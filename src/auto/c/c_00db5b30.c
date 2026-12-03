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

// FUN_00db5e80 @ 0x00db5e80 (SporeApp(V2).c:1545057) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(undefined * *)GIMG(0x169b41c))
char FUN_00db5e80_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int *this;
  int *this_00;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int **ppiVar12;
  undefined4 uVar13;
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_2;
  local_14 = 0xab6fe2a9;
  local_15 = '\0';
  piVar2 = (int *)FUN_00c8fee0((int)param_2);
  this = param_1;
  if (piVar2 == (int *)0x0) {
    FUN_00c8fef0(this_00);
    piVar2 = (int *)FUN_00c8fee0((int)this_00);
    if (piVar2 == (int *)0x0) goto LAB_00db60c2;
  }
  piVar3 = (int *)FUN_00c04590((int)this);
  if (piVar3 != piVar2) {
    piVar3 = (int *)piVar2[0x10];
    param_2 = (int *)0x0;
    local_15 = '\x01';
    if (piVar3 != (int *)piVar2[0x11]) {
      do {
        if ((*(char *)(*piVar3 + 0xb5e) == '\0') &&
           (param_2 = (int *)((int)param_2 + 1), *(int *)(*piVar3 + 0xb20) == this[0x2c8])) {
          local_15 = '\0';
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != (int *)piVar2[0x11]);
      if (local_15 == '\0') {
        local_14 = 0xbea77fd3;
        goto LAB_00db60c2;
      }
    }
    if (DAT_01581270 <= param_2) {
      local_14 = 0xab6fe2a9;
      goto LAB_00db60c2;
    }
    local_14 = 0x4f7d2332;
    FUN_00c0d3a0((int)this);
    ppiVar12 = &param_1;
    iVar4 = FUN_00c04590((int)this);
    FUN_00acca00((int *)(iVar4 + 0x40),(int *)ppiVar12);
    FUN_00c045a0(this,piVar2);
    local_10 = this;
    if (this != (int *)0x0) {
      (**(code **)*this)((void *)(this));
    }
    piVar3 = (int *)piVar2[0x11];
    if (piVar3 < (int *)piVar2[0x12]) {
      piVar2[0x11] = (int)(piVar3 + 1);
      piVar2 = this;
      if (piVar3 == (int *)0x0) goto LAB_00db5fc0;
      *piVar3 = (int)this;
      if (this != (int *)0x0) {
        (**(code **)*this)((void *)(this));
        goto LAB_00db5fc0;
      }
    }
    else {
      FUN_00aea5d0(piVar2 + 0x10,piVar3,(int *)&local_10);
      piVar2 = local_10;
  LAB_00db5fc0: ;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00c042e0(this);
    uVar9 = FUN_00b6f0c0();
    (**(code **)(*this + 0xe4))((void *)(this), uVar9);
    FUN_00c0d950(this,1);
    iVar4 = *this;
    uVar9 = (**(code **)(*this_00 + 0x4c))((void *)(this_00));
    (**(code **)(iVar4 + 0x48))(uVar9);
    uVar10 = 0x84f037b0;
    pvVar8 = (void *)FUN_00cd40b0();
    FUN_00cd6980(pvVar8,uVar10);
    cVar1 = (**(code **)(this_00[0x48] + 0x58))((void *)(this_00 + 0x48));
    if (cVar1 != '\0') {
      uVar10 = 0x9073fca4;
      pvVar8 = (void *)FUN_00675250();
      uVar10 = FUN_006766e0(pvVar8,uVar10);
      if (uVar10 <= (int)param_2 + 1U) {
        uVar10 = 0x9073fca4;
        pvVar8 = (void *)FUN_00675250();
        FUN_00676710(pvVar8,uVar10);
      }
      iVar4 = this_00[0x8d];
      uVar13 = 0;
      uVar9 = 0;
      puVar7 = &uStack_c;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      puVar5 = (uint *)FUN_00c0bc00((int)this);
      iVar6 = FUN_00c8e820(this_00,0);
      FUN_00e398e0(0x7a7d8111,(uint *)(iVar6 + 0x504),puVar5,puVar7,iVar4,uVar9,uVar13);
      iVar4 = FUN_00c0bbd0((int)this);
      puVar7 = (undefined4 *)(iVar4 + 0x504);
      puVar11 = (undefined4 *)0x3110f7cf;
      pvVar8 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar8,puVar11,puVar7);
    }
  }
LAB_00db60c2: ;
  cVar1 = (**(code **)(this_00[0x48] + 0x58))((void *)(this_00 + 0x48));
  if (cVar1 != '\0') {
    FUN_00fcc200(DAT_0169b41c,this[0x2c8]);
    (**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30), 0,1,0);
    uVar9 = 0x182cd6ce;
    pvVar8 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar8,local_14,uVar9);
  }
  return local_15;
}
#undef local_15
#undef local_14
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00db6130 @ 0x00db6130 (SporeApp(V2).c:1545193) [ci_lift, frame, regvars, stackref, vcall_this]
float * FUN_00db6130_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  undefined3 extraout_var;
  float *pfVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float10 fVar18;
  float fVar19;
  ulonglong uVar20;
  undefined4 *in_stack_00000014;
  float *in_stack_00000018;
  uint uVar21;
  undefined4 uVar22;
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define pfStack_6c GHIDRA_FVAR(float *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define pfStack_64 GHIDRA_FVAR(float *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define pfStack_5c GHIDRA_FVAR(float *, 0x5c)
#define pfStack_58 GHIDRA_FVAR(float *, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  piVar5 = (int *)FUN_00c22f50(param_1);
  cVar2 = FUN_00c8e7c0((int)piVar5);
  if (cVar2 != '\0') {
    return (float *)CONCAT31(extraout_var,cVar2);
  }
  cVar2 = FUN_00feba90((int)(piVar5 + 0x9c));
  if (cVar2 != '\0') {
    uVar20 = FUN_00bc3190((int)(piVar5 + 0x9c));
    uVar21 = (uint)(uVar20 >> 0x20);
    pfStack_5c = (float *)(uVar21 & 0x80000000);
    local_60 = 0;
    if ((-(float10)(longlong)(((ulonglong)uVar21 & 0x80000000) << 0x20) +
        (float10)(uVar20 & 0x7fffffffffffffff)) * (float10)0.001 < (float10)60.0) {
      return pfStack_5c;
    }
  }
  pfVar6 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
  fVar18 = (float10)(**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  fStack_68 = (float)fVar18;
  fStack_74 = fStack_68 * fStack_68;
  pfStack_58 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  if ((pfStack_58[1] - pfVar6[1]) * (pfStack_58[1] - pfVar6[1]) +
      (pfStack_58[2] - pfVar6[2]) * (pfStack_58[2] - pfVar6[2]) +
      (*pfStack_58 - *pfVar6) * (*pfStack_58 - *pfVar6) <= fStack_74) {
    iVar8 = piVar5[0x9b];
    if (iVar8 == -1) {
      cVar2 = '\0';
      uVar21 = 0x55172d5;
      pvVar7 = (void *)FUN_00b3d4e0();
      pfStack_58 = (float *)FUN_00bc7610(pvVar7,uVar21,cVar2);
      if (*pfStack_58 != pfStack_58[1]) {
        pfVar17 = pfVar6;
        pfStack_64 = pfStack_58;
        pvVar7 = (void *)FUN_00bc30b0();
        iVar8 = FUN_00bc2b80(pvVar7,pfVar17);
        local_60 = 2 - (uint)(iVar8 != 0);
        fVar18 = FUN_00fc7f80();
        fStack_68 = (float)fVar18;
        iStack_78 = 0;
        piVar9 = (int *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
        pfVar17 = (float *)*piVar9;
        pfStack_58 = (float *)piVar9[1];
        pfStack_6c = pfStack_58;
        if (pfVar17 != pfStack_58) {
          do {
            fVar19 = *pfVar17;
            bVar3 = FUN_00c0b770((int)fVar19);
            pfStack_58 = (float *)CONCAT31(extraout_var_00,bVar3);
            if (((bVar3) && (*(char *)((int)fVar19 + 0x135) != '\0')) &&
               (*(char *)((int)fVar19 + 0xb5e) == '\0')) {
              cVar2 = FUN_00c24560((int)fVar19);
              pfStack_58 = (float *)CONCAT31(extraout_var_01,cVar2);
              if (((cVar2 != '\0') && ((*(byte *)((int)fVar19 + 0xb58) & 0x10) == 0)) &&
                 (pfStack_58 = (float *)(**(code **)(*(int *)((int)fVar19 + 0xc0) + 0x2c))((void *)((int)fVar19 + 0xc0)),
                 (pfStack_58[2] - pfVar6[2]) * (pfStack_58[2] - pfVar6[2]) +
                 (pfStack_58[1] - pfVar6[1]) * (pfStack_58[1] - pfVar6[1]) +
                 (*pfStack_58 - *pfVar6) * (*pfStack_58 - *pfVar6) < fStack_74)) {
                iStack_78 = iStack_78 + 1;
              }
            }
            pfVar17 = pfVar17 + 1;
          } while (pfVar17 != pfStack_6c);
          if (0 < iStack_78) {
            iVar8 = -1;
            iStack_70 = -1;
            uVar10 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
            iVar11 = FUN_00b3d300();
            piVar9 = (int *)FUN_00bfc5f0(iVar11);
            if ((piVar9 != (int *)0x0) && (piVar9 != piVar5)) {
              uVar12 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
              uVar22 = 1;
              pvVar7 = (void *)FUN_00b3d2c0();
              iVar8 = FUN_00d00a70(pvVar7,uVar10,uVar12,uVar22);
              iStack_70 = iVar8;
            }
            uVar21 = 0;
            pfStack_6c = (float *)0x0;
            puVar13 = (undefined4 *)(**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
            puVar1 = (undefined4 *)puVar13[1];
            pfVar6 = pfStack_6c;
            fVar19 = fStack_68;
            pfVar17 = pfStack_64;
            for (puVar13 = (undefined4 *)*puVar13; fStack_68 = fVar19, pfStack_64 = pfVar17,
                puVar13 != puVar1; puVar13 = puVar13 + 1) {
              bVar4 = (**(code **)(*(int *)*puVar13 + 0x58))((void *)(*puVar13));
              uVar21 = uVar21 | 1 << (bVar4 & 0x1f);
              pfVar6 = (float *)uVar21;
              fVar19 = fStack_68;
              pfVar17 = pfStack_64;
            }
            pfStack_58 = (float *)(((int)pfVar17[1] - (int)*pfVar17) * 0x42776e9b);
            iVar11 = ((int)pfVar17[1] - (int)*pfVar17) / 0x7b4;
            fStack_74 = 0.0;
            pfVar15 = afStack_40;
            pfStack_6c = pfVar6;
            pfVar6 = afStack_40;
            pfStack_54 = afStack_40;
            if (0 < iVar11) {
              do {
                pfStack_58 = pfVar6;
                iVar14 = (int)fStack_74 * 0x7b4 + (int)*pfVar17;
                pfVar16 = pfVar15;
                if ((((*(float *)(iVar14 + 0x78c) <= fVar19) &&
                     (fVar19 < *(float *)(iVar14 + 0x790) || fVar19 == *(float *)(iVar14 + 0x790)))
                    && ((*(int *)(iVar14 + 0x7a0) == 0 || (*(int *)(iVar14 + 0x7a0) == local_60))))
                   && (((((*(int *)(iVar14 + 0x7a4) == -1 || (iVar8 == -1)) ||
                         (*(int *)(iVar14 + 0x7a4) == iVar8)) && (*(int *)(iVar14 + 4) <= iStack_78)
                        ) && ((*(int *)(iVar14 + 0x7ac) == 0 ||
                              ((*(uint *)(iVar14 + 0x7ac) & (uint)pfStack_6c) ==
                               *(uint *)(iVar14 + 0x7ac))))))) {
                  if (pfVar15 < &stack0x00000000) {
                    pfStack_54 = pfVar15 + 1;
                    pfVar16 = pfStack_54;
                    if (pfVar15 != (float *)0x0) {
                      *pfVar15 = fStack_74;
                    }
                  }
                  else {
                    FUN_004281d0(&pfStack_58,pfVar15,&fStack_74);
                    pfVar16 = pfStack_54;
                    fVar19 = fStack_68;
                  }
                }
                fStack_74 = (float)((int)fStack_74 + 1);
                pfVar15 = pfVar16;
                iVar8 = iStack_70;
                pfVar6 = pfStack_58;
              } while ((int)fStack_74 < iVar11);
              if (pfStack_58 != pfVar16) {
                pfVar6 = (float *)FUN_00a68fb0(&DAT_01601760,(int)pfVar16 - (int)pfStack_58 >> 2);
                fVar19 = pfStack_58[(int)pfVar6];
                if (in_stack_00000014 != (undefined4 *)0x0) {
                  pfVar6 = (float *)FUN_00d997e0(in_stack_00000014);
                }
                in_stack_00000014[6] = fVar19;
                in_stack_00000014[7] = 0x55172d5;
                *(undefined1 *)in_stack_00000018 = 1;
                if ((pfStack_58 != (float *)0x0) && (pfStack_58 != afStack_40)) {
                  pfVar6 = (float *)FUN_00f47380((int)pfStack_58);
                }
                return pfVar6;
              }
              if ((pfStack_58 != (float *)0x0) && (pfStack_58 != afStack_40)) {
                pfStack_58 = (float *)FUN_00f47380((int)pfStack_58);
              }
            }
          }
        }
      }
    }
    else {
      pvVar7 = (void *)FUN_00b3d4e0();
      pfStack_58 = (float *)FUN_00bc3db0(pvVar7,iVar8);
      if (0 < (int)pfStack_58) {
        if (in_stack_00000014 != (undefined4 *)0x0) {
          FUN_00d997e0(in_stack_00000014);
        }
        in_stack_00000014[6] = 0;
        in_stack_00000014[7] = 0;
        *(undefined1 *)in_stack_00000018 = 1;
        return in_stack_00000018;
      }
    }
  }
  return pfStack_58;
}
#undef iStack_78
#undef fStack_74
#undef iStack_70
#undef pfStack_6c
#undef fStack_68
#undef pfStack_64
#undef local_60
#undef pfStack_5c
#undef pfStack_58
#undef pfStack_54
#undef afStack_40

// FUN_00db6c50 @ 0x00db6c50 (SporeApp(V2).c:1545665) [ci_lift]
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(float *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(float *)GIMG(0x169f3c0))
undefined4 * FUN_00db6c50_ghidra(undefined4 *param_1)
{
  VtblObj_VtblObj(param_1);
  *param_1 = &PTR_FUN_0147c2bc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = param_1 + 0xd;
  param_1[8] = param_1 + 0xd;
  param_1[9] = param_1 + 0x15;
  param_1[0xc] = 0;
  FUN_00db5c20(param_1 + 0x15);
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = DAT_0169f3b8;
  param_1[0x66] = DAT_0169f3bc;
  param_1[0x67] = DAT_0169f3c0;
  param_1[0x68] = DAT_0169f3b8;
  param_1[0x69] = DAT_0169f3bc;
  param_1[0x6a] = DAT_0169f3c0;
  param_1[0x6c] = 0x3e800000;
  param_1[0x6f] = 0x3fc00000;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0x3f800000;
  param_1[0x6e] = 0x3f800000;
  param_1[0x70] = 0x37800000;
  param_1[0x71] = 0x3f800000;
  param_1[0x72] = 0;
  param_1[0x73] = 1;
  *(undefined1 *)(param_1 + 0x74) = 1;
  *(undefined1 *)((int)param_1 + 0x1d1) = 1;
  FUN_00afba10(param_1 + 0x75);
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  param_1[0x92] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 1;
  return param_1;
}
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(undefined4 *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(undefined4 *)GIMG(0x169f3c0))

// FUN_00db6db0 @ 0x00db6db0 (SporeApp(V2).c:1545708) [ci_lift, vcall_unknown_this]
void FUN_00db6db0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0147c2bc;
  FUN_00afbad0((int)(param_1 + 0x75));
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 0xc0))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 0xc0))();
  }
  FUN_005941f0(param_1 + 0x15,param_1[0x16],param_1[0x17]);
  puVar1 = (undefined4 *)param_1[0x16];
  param_1[0x18] = 0;
  if ((1 < (uint)param_1[0x17]) && (puVar1 != (undefined4 *)param_1[0x21])) {
    if ((puVar1 < (undefined4 *)param_1[0x1e]) || ((undefined4 *)param_1[0x1f] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x1c];
      param_1[0x1c] = puVar1;
    }
  }
  FUN_00ad92d0(param_1 + 7);
  iVar2 = param_1[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  cPathFinderHandle_dtor_cPathFinderHandle(param_1);
  return;
}

// FUN_00db6ef0 @ 0x00db6ef0 (SporeApp(V2).c:1545745) [code_label, frame, vcall_this]
void FUN_00db6ef0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00db6f57();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar3 = param_1;
  local_10 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x20);
  if (piVar1 < *(int **)((int)this + 0x24)) {
    *(int **)((int)this + 0x20) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00db6f57;
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
  }
  else {
    FUN_00bab900((void *)((int)this + 0x1c),piVar1,(int *)&local_10);
    piVar3 = local_10;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
  }
LAB_00db6f57: ;
  uStack_c = 0;
  uStack_8 = 0;
  puVar2 = (undefined4 *)FUN_00db5cf0((void *)((int)this + 0x54),(uint *)&param_1);
  *puVar2 = uStack_c;
  puVar2[1] = uStack_8;
  puVar2[2] = 0xffffffff;
  *(undefined1 *)((int)this + 0x1d0) = 1;
  *(undefined4 *)((int)this + 0x1cc) = 1;
  return;
}
#undef local_10
#undef uStack_c
#undef uStack_8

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

// FUN_00db7d60 @ 0x00db7d60 (SporeApp(V2).c:1546228) [ci_lift, frame, vcall_this]
float * FUN_00db7d60_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0xbb0);
  int *this_00;
  int *piVar1;
  int iVar2;
  void *this_01;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
#define fStack_bac GHIDRA_FVAR(float, 0xbac)
#define fStack_ba8 GHIDRA_FVAR(float, 0xba8)
#define fStack_ba4 GHIDRA_FVAR(float, 0xba4)
#define pvStack_ba0 GHIDRA_FVAR(void *, 0xba0)
#define fStack_b9c GHIDRA_FVAR(float, 0xb9c)
#define fStack_b98 GHIDRA_FVAR(float, 0xb98)
#define fStack_b94 GHIDRA_FVAR(float, 0xb94)
#define fStack_b90 GHIDRA_FVAR(float, 0xb90)
#define afStack_b8c GHIDRA_FARR(float, [3], 0xb8c)
#define afStack_b80 GHIDRA_FARR(float, [3], 0xb80)
#define puStack_b74 GHIDRA_FVAR(undefined1 *, 0xb74)
#define puStack_b70 GHIDRA_FVAR(undefined1 *, 0xb70)
#define puStack_b6c GHIDRA_FVAR(undefined1 *, 0xb6c)
#define puStack_b64 GHIDRA_FVAR(undefined1 *, 0xb64)
#define auStack_b5c GHIDRA_FARR(undefined1, [2904], 0xb5c)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  piVar1 = (int *)FUN_00c23290(*(int *)((int)this + 0x14));
  iVar2 = (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fStack_b9c = (float)iVar2 * 0.3;
  piVar1 = (int *)FUN_00c22f50(*(int *)((int)this + 0x14));
  iVar2 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  if (iVar2 != 0) {
    this_01 = (void *)FUN_00b3d350();
    pfVar6 = param_2;
    pvStack_ba0 = this_01;
    if (param_2 == (float *)0x0) {
      fVar7 = fStack_b9c + 2.0;
      fVar8 = 0.0;
      pfVar6 = (float *)FUN_00c91190(piVar1,&fStack_bac,0);
      pfVar6 = (float *)FUN_00b81780(this_01,afStack_b8c,pfVar6,fVar8,fVar7);
    }
    fStack_b98 = *pfVar6;
    fStack_b94 = pfVar6[1];
    fStack_b90 = pfVar6[2];
    if (*(int *)((int)this + 4) != -1) {
      iVar2 = FUN_00c22f50(*(int *)((int)this + 0x14));
      FUN_00cc7f90(iVar2 + 0x558);
      *(undefined4 *)((int)this + 4) = 0xffffffff;
    }
    puStack_b74 = auStack_b5c;
    puStack_b6c = auStack_4;
    this_00 = piVar1 + 0x156;
    puStack_b70 = puStack_b74;
    puStack_b64 = puStack_b74;
    FUN_00cc8670(this_00,&fStack_b98,&puStack_b74,4);
    puVar3 = (undefined4 *)FUN_0098f5a0((int)this_00);
    FUN_00cc7fa0((int *)&puStack_b74,puVar3);
    puVar3 = (undefined4 *)SP_cCastingManager_SetCinematicBasedVignetteID((int)this_00);
    FUN_00cc7fa0((int *)&puStack_b74,puVar3);
    if (puStack_b74 == puStack_b70) {
      if (param_2 != (float *)0x0) {
        *param_1 = *param_2;
        param_1[1] = param_2[1];
        param_1[2] = param_2[2];
LAB_00db7eca: ;
        if (puStack_b74 == (undefined1 *)0x0) {
          return param_1;
        }
        if (puStack_b74 == puStack_b64) {
          return param_1;
        }
        FUN_00f47380((int)puStack_b74);
        return param_1;
      }
    }
    else {
      uVar4 = FUN_00cc79d0(this_00,(int *)&puStack_b74,&fStack_b98);
      if ((uVar4 != 0xffffffff) && (uVar5 = FUN_00cc8140(this_00,uVar4), (char)uVar5 != '\0')) {
        pfVar6 = (float *)FUN_00cc78f0(this_00,(int)afStack_b8c,uVar4);
        pfVar6 = (float *)FUN_00b815a0(pvStack_ba0,afStack_b80,pfVar6);
        fStack_bac = *pfVar6;
        fStack_ba8 = pfVar6[1];
        fStack_ba4 = pfVar6[2];
        *(uint *)((int)this + 4) = uVar4;
        *param_1 = fStack_bac;
        param_1[1] = fStack_ba8;
        param_1[2] = fStack_ba4;
        goto LAB_00db7eca;
      }
    }
    if ((puStack_b74 != (undefined1 *)0x0) && (puStack_b74 != puStack_b64)) {
      FUN_00f47380((int)puStack_b74);
    }
  }
  FUN_00c91190(piVar1,param_1,0);
  return param_1;
}
#undef fStack_bac
#undef fStack_ba8
#undef fStack_ba4
#undef pvStack_ba0
#undef fStack_b9c
#undef fStack_b98
#undef fStack_b94
#undef fStack_b90
#undef afStack_b8c
#undef afStack_b80
#undef puStack_b74
#undef puStack_b70
#undef puStack_b6c
#undef puStack_b64
#undef auStack_b5c
#undef auStack_4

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

// FUN_00db86a0 @ 0x00db86a0 (SporeApp(V2).c:1546574) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
void FUN_00db86a0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *pfVar8;
  void *pvVar9;
  int iVar10;
  char *this_00;
  int *piVar11;
  void *pvVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined **ppuVar18;
  undefined4 *this_01;
  int iVar19;
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define pvStack_68 GHIDRA_FVAR(void *, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar14 = *(float *)((int)this + 0x1ac) - param_1;
  *(float *)((int)this + 0x1ac) = fVar14;
  if (((fVar14 < 0.0) || (*(char *)((int)this + 0x1d1) != '\0')) &&
     (*(int *)((int)this + 0x1c) != *(int *)((int)this + 0x20))) {
    *(undefined4 *)((int)this + 0x1ac) = *(undefined4 *)((int)this + 0x1b0);
    if (*(char *)((int)this + 0x1d0) != '\0') {
      FUN_00daad10((int)this);
      *(undefined1 *)((int)this + 0x1d0) = 0;
    }
    piVar5 = *(int **)((int)this + 400);
    if (piVar5 != (int *)0x0) {
      if (*(char *)((int)piVar5 + 0x75) == '\0') {
        if (piVar5 == (int *)0x0) {
          return;
        }
        *(undefined4 *)((int)this + 400) = 0;
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
        return;
      }
      if (((piVar5 == (int *)0x0) ||
          (piVar5 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b), piVar5 == (int *)0x0)) ||
         (cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5)), cVar3 == '\0')) {
        pfVar6 = (float *)(**(code **)(**(int **)((int)this + 400) + 0x2c))((void *)(*(int *)((int)this + 400)));
        fStack_94 = *pfVar6;
        fStack_90 = pfVar6[1];
        fStack_8c = pfVar6[2];
        pfVar6 = (float *)((int)this + 0x194);
        uVar7 = FUN_0041dd30(pfVar6,&fStack_94);
        if ((char)uVar7 != '\0') {
          fVar14 = *(float *)((int)this + 0x1bc);
          *pfVar6 = fStack_94;
          *(float *)((int)this + 0x198) = fStack_90;
          *(float *)((int)this + 0x19c) = fStack_8c;
          if (fVar14 <= 0.0) {
            fVar14 = 100.0;
          }
          else {
            fVar14 = fVar14 * fVar14;
          }
          fVar17 = *(float *)((int)this + 0x1a8) - *(float *)((int)this + 0x19c);
          fVar16 = *(float *)((int)this + 0x1a4) - *(float *)((int)this + 0x198);
          fVar15 = *(float *)((int)this + 0x1a0) - *pfVar6;
          bVar2 = fVar14 < fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15;
          *(bool *)((int)this + 0x1d1) = bVar2;
          if (bVar2) {
            *(float *)((int)this + 0x1a0) = fStack_94;
            *(float *)((int)this + 0x1a4) = fStack_90;
            *(float *)((int)this + 0x1a8) = fStack_8c;
          }
        }
      }
    }
    fVar14 = *(float *)((int)this + 0x1b4) * 2.0;
    local_88 = (undefined4 *)ghidra_f2p(
               SQRT(fVar14 * (float)(*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 2) *
                             fVar14));
    bVar2 = *(float *)((int)this + 0x1c4) < ghidra_p2f((void *)(local_88));
    if (bVar2) {
      *(undefined4 **)((int)this + 0x1c4) = local_88;
    }
    fVar14 = fVar14 + *(float *)((int)this + 0x1c4);
    if (*(char *)((int)this + 0x1d1) != '\0') {
      this_01 = (undefined4 *)((int)this + 8);
      *(undefined4 *)((int)this + 0x240) = 0;
      FUN_00ac4570(this_01,(undefined4 *)*this_01,*(undefined4 **)((int)this + 0xc));
      pfVar6 = (float *)((int)this + 0x194);
      pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0x18c) + 0x2c))((void *)(*(int *)((int)this + 0x18c)));
      fVar16 = pfVar8[2] - *(float *)((int)this + 0x19c);
      fVar15 = pfVar8[1] - *(float *)((int)this + 0x198);
      if (fVar16 * fVar16 + fVar15 * fVar15 + (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6) <= 10000.0)
      {
        fStack_48 = *pfVar6;
        fStack_44 = *(float *)((int)this + 0x198);
        fStack_40 = *(float *)((int)this + 0x19c);
        fStack_3c = 1.0;
        fStack_38 = 0.0;
        uStack_10 = 0;
        FUN_00ac4de0(this_01,&fStack_48);
      }
      else {
        pvVar12 = this;
        pvVar9 = (void *)FUN_00b3d290();
        FUN_00ac4ef0(pvVar9,(int)pvVar12);
        piVar5 = *(int **)((int)this + 0x18c);
        iVar19 = 0;
        cVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
        fVar15 = *(float *)((int)this + 0x1bc);
        fVar16 = *(float *)((int)this + 0x1b8);
        pvVar12 = this;
        piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        ppuVar18 = &PTR_s_landAvoidCitiesForCreatures_01565b68;
        pvVar9 = (void *)FUN_00b3d290();
        FUN_00ac65d0(pvVar9,(int *)ppuVar18,piVar5,(int *)pfVar6,fVar16,fVar15,(int)this_01,
                     (int)pvVar12,cVar3,iVar19);
      }
      *(undefined1 *)((int)this + 0x1d1) = 0;
      *(undefined4 *)((int)this + 0x1cc) = 1;
    }
    iVar19 = *(int *)((int)this + 8);
    if (iVar19 != *(int *)((int)this + 0xc)) {
      iVar1 = *(int *)((int)this + 0x240);
      fStack_84 = *(float *)(iVar19 + iVar1 * 0x3c);
      iVar10 = iVar19 + iVar1 * 0x3c;
      fStack_80 = *(float *)(iVar10 + 4);
      fStack_7c = *(float *)(iVar10 + 8);
      bVar13 = iVar1 == (*(int *)((int)this + 0xc) - iVar19) / 0x3c + -1;
      if (bVar13) {
        fStack_84 = *(float *)((int)this + 0x194);
        fStack_80 = *(float *)((int)this + 0x198);
        fStack_7c = *(float *)((int)this + 0x19c);
      }
      else {
        pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x18c) + 0x2c))((void *)(*(int *)((int)this + 0x18c)));
        if ((*pfVar6 - fStack_84) * (*pfVar6 - fStack_84) +
            (pfVar6[2] - fStack_7c) * (pfVar6[2] - fStack_7c) +
            (pfVar6[1] - fStack_80) * (pfVar6[1] - fStack_80) < fVar14 * fVar14) {
          *(int *)((int)this + 0x240) = *(int *)((int)this + 0x240) + 1;
          pfVar6 = (float *)(*(int *)((int)this + 8) + *(int *)((int)this + 0x240) * 0x3c);
          fStack_84 = *pfVar6;
          fStack_80 = pfVar6[1];
          fStack_7c = pfVar6[2];
          *(undefined4 *)((int)this + 0x1cc) = 1;
        }
      }
      pvStack_68 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvStack_68,&fStack_64,&fStack_84);
      FUN_0059c190(&fStack_48,&fStack_64);
      pvVar12 = (void *)((int)this + 0x1d4);
      uVar7 = FUN_00af9ee0((int)pvVar12);
      if (((char)uVar7 == '\0') || (bVar2)) {
        FUN_00af9d60(pvVar12,&fStack_84,&fStack_64,fVar14);
        FUN_00afef10(pvVar12,0,*(float *)((int)this + 0x1b4));
      }
      else {
        fStack_94 = fStack_84;
        fStack_90 = fStack_80;
        *(float *)((int)this + 0x1e8) = fStack_84;
        fStack_8c = fStack_7c;
        *(float *)((int)this + 0x1ec) = fStack_80;
        *(float *)((int)this + 0x200) = fStack_64;
        *(float *)((int)this + 0x1f0) = fStack_7c;
        *(undefined4 *)((int)this + 0x204) = uStack_60;
        *(undefined4 *)((int)this + 0x208) = uStack_5c;
        *(undefined4 *)((int)this + 0x20c) = uStack_58;
      }
      if ((*(int **)((int)this + 0x18c) == (int *)0x0) ||
         (iVar19 = (**(code **)(**(int **)((int)this + 0x18c) + 0xb8))((void *)(*(int *)((int)this + 0x18c)), 0xce9f6639), iVar19 == 0)) {
        iVar10 = 2;
        cVar3 = '\0';
      }
      else {
        iVar10 = FUN_00c0c2f0(iVar19);
        cVar3 = *(char *)(iVar19 + 0xf90);
      }
      if ((*(int *)((int)this + 0x238) == 0) ||
         (((cVar4 = (**(code **)(**(int **)((int)this + 0x18c) + 0x58))((void *)(*(int *)((int)this + 0x18c))), cVar4 == '\0' &&
           (iVar10 != 2)) && ((cVar3 == '\0' || (iVar10 != 1)))))) {
        FUN_00afafd0((int)this + 0x1d4);
      }
      else {
        (**(code **)((int)this + 0x238))(this,(int)this + 0x1d4,1);
      }
      if ((*(int *)((int)this + 0x1cc) == 2) || (*(int *)((int)this + 0x1cc) == 1)) {
        FUN_00db80c0(this,&fStack_48);
        *(undefined4 *)((int)this + 0x1cc) = 0;
      }
      *(undefined4 *)((int)this + 0x1c8) = 0;
      fStack_78 = DAT_01572070;
      fStack_74 = DAT_0157206c;
      if (bVar13) {
        pfVar6 = (float *)((int)this + 0x1bc);
        if (1.5258789e-05 < *(float *)((int)this + 0x1bc)) {
          pfVar8 = pfVar6;
          if (*(float *)((int)this + 0x1bc) <= DAT_01572070) {
            pfVar8 = &fStack_78;
          }
          fStack_78 = *pfVar8;
          if (*pfVar6 <= DAT_0157206c) {
            pfVar6 = &fStack_74;
          }
          fStack_74 = *pfVar6;
        }
      }
      local_88 = *(undefined4 **)((int)this + 0x1c);
      puStack_6c = *(undefined4 **)((int)this + 0x20);
      if (local_88 != puStack_6c) {
        do {
          piVar5 = (int *)*local_88;
          if (piVar5 == (int *)0x0) {
            local_98 = (int *)0x0;
          }
          else {
            local_98 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b);
          }
          piStack_70 = piVar5;
          pfVar6 = (float *)FUN_00db5cf0((void *)((int)this + 0x54),(uint *)&piStack_70);
          fStack_94 = *(float *)((int)this + 0x194);
          fStack_90 = *(float *)((int)this + 0x198);
          fStack_8c = *(float *)((int)this + 0x19c);
          fVar14 = pfVar6[2];
          if (fVar14 == -ghidra_nanf) {
            pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
            fVar14 = *pfVar8 - *(float *)((int)this + 0x194);
            fVar16 = pfVar8[2] - *(float *)((int)this + 0x19c);
            fVar15 = pfVar8[1] - *(float *)((int)this + 0x198);
            *(float *)((int)this + 0x1c8) =
                 fVar14 * fVar14 + fVar16 * fVar16 + fVar15 * fVar15 + *(float *)((int)this + 0x1c8)
            ;
LAB_00db8f71: ;
            if ((*pfVar6 <= 1.5258789e-05 && *pfVar6 != 1.5258789e-05) &&
               ((piVar11 = (int *)FUN_00c41ec0((int)piVar5), piVar11[0x17] == 0 ||
                (pfVar6 = (float *)FUN_00c423c0(piVar11),
                fStack_78 * fStack_78 <
                (*pfVar6 - fStack_94) * (*pfVar6 - fStack_94) +
                (pfVar6[2] - fStack_8c) * (pfVar6[2] - fStack_8c) +
                (pfVar6[1] - fStack_90) * (pfVar6[1] - fStack_90))))) {
              pvVar12 = (void *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0xce9f6639);
              if (pvVar12 == (void *)0x0) {
                (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), &fStack_94,fStack_78,fStack_74,0);
              }
              else {
                FUN_00c1c1d0(pvVar12,2,&fStack_94,fStack_78,fStack_74);
              }
            }
            uVar7 = FUN_00c42e20(piVar5);
            if (((char)uVar7 != '\0') && (bVar13)) {
              piStack_70 = piVar5;
              pfVar6 = (float *)FUN_00db5cf0((void *)((int)this + 0x54),(uint *)&piStack_70);
              *pfVar6 = *pfVar6 + param_1;
            }
          }
          else if (((int)fVar14 < 0) ||
                  (this_00 = (char *)FUN_00af9ff0((void *)((int)this + 0x1d4),(uint)fVar14),
                  this_00 == (char *)0x0)) {
            (**(code **)(*piVar5 + 0xec))((void *)(piVar5));
            *(undefined4 *)((int)this + 0x1cc) = 2;
          }
          else {
            if ((*this_00 == '\0') ||
               ((*(int *)(this_00 + 8) == 0 &&
                (piVar11 = (int *)EA_XML_XmlReader_GetResultCode((int)this_00), piVar11 == local_98)))) {
              FUN_00afa030(this_00,local_98);
              fVar14 = *(float *)(this_00 + 0x10);
              fVar15 = *(float *)(this_00 + 0x14);
              fVar16 = *(float *)(this_00 + 0xc);
              fStack_54 = fVar15 * fStack_30 + fVar14 * fStack_3c + fVar16 * fStack_48 + fStack_84;
              fStack_50 = fVar16 * fStack_44 + fVar15 * fStack_2c + fVar14 * fStack_38 + fStack_80;
              fStack_4c = fVar16 * fStack_40 + fVar15 * fStack_28 + fVar14 * fStack_34 + fStack_7c;
              pfVar8 = (float *)FUN_00b815a0(pvStack_68,afStack_c,&fStack_54);
              fStack_94 = *pfVar8;
              fStack_90 = pfVar8[1];
              fStack_8c = pfVar8[2];
              pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
              fVar14 = (*pfVar8 - fStack_94) * (*pfVar8 - fStack_94) +
                       (pfVar8[2] - fStack_8c) * (pfVar8[2] - fStack_8c) +
                       (pfVar8[1] - fStack_90) * (pfVar8[1] - fStack_90);
              pfVar6[1] = fVar14;
              *(float *)((int)this + 0x1c8) = fVar14 + *(float *)((int)this + 0x1c8);
              goto LAB_00db8f71;
            }
            (**(code **)(*piVar5 + 0xec))((void *)(piVar5));
            pfVar6[2] = -ghidra_nanf;
            *(undefined4 *)((int)this + 0x1cc) = 2;
            *(undefined4 *)((int)this + 0x1ac) = 0;
          }
          local_88 = local_88 + 1;
        } while (local_88 != puStack_6c);
      }
      iVar19 = *(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 2;
      fVar14 = (float)iVar19;
      if (iVar19 < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      *(float *)((int)this + 0x1c8) = *(float *)((int)this + 0x1c8) / fVar14;
    }
  }
  return;
}
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef piStack_70
#undef puStack_6c
#undef pvStack_68
#undef fStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_10
#undef afStack_c
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00db90c0 @ 0x00db90c0 (SporeApp(V2).c:1546911)
#undef DAT_0159d548
#undef DAT_0159d54c
#define DAT_0159d548 (*(int *)GIMG(0x159d548))
#define DAT_0159d54c (*(uint * *)GIMG(0x159d54c))
void FUN_00db90c0(double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = DAT_0159d54c;
  puVar3 = DAT_0159d54c;
  if (DAT_0159d55c < 0x3fffffff) {
    puVar3 = (uint *)(DAT_0159d55c * 0x250 + DAT_0159d548);
  }
  do {
    if (puVar2 == puVar3) {
      return;
    }
    FUN_00db86a0(puVar3 + 1,param_1);
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 0x94;
      if ((uVar1 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar3 < 0);
  } while( true );
}
#undef DAT_0159d548
#undef DAT_0159d54c
#define DAT_0159d548 (*(undefined4 *)GIMG(0x159d548))
#define DAT_0159d54c (*(int *)GIMG(0x159d54c))

// FUN_00db9130 @ 0x00db9130 (SporeApp(V2).c:1546938) [ci_lift, frame, vcall_this]
void FUN_00db9130_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_1[1] != -1) {
    iVar3 = FUN_00c22f50(param_1[5]);
    FUN_00cc7f90(iVar3 + 0x558);
    param_1[1] = 0xffffffff;
  }
  FUN_00c14750((void *)param_1[5],'\x01');
  cVar2 = (**(code **)(*(int *)(param_1[5] + 0xc0) + 0x58))((void *)(param_1[5] + 0xc0));
  if (cVar2 != '\0') {
    piVar4 = (int *)FUN_00c22f50(param_1[5]);
    fVar7 = (float10)(**(code **)(*(int *)(param_1[5] + 0xc0) + 0x74))((void *)(param_1[5] + 0xc0));
    fVar8 = (float10)(**(code **)(*piVar4 + 0x60))((void *)(piVar4));
    fVar1 = (float)(fVar8 + (float10)(float)fVar7 + (float10)5.0);
    pfVar5 = (float *)(**(code **)(piVar4[0x48] + 0x2c))((void *)(piVar4 + 0x48));
    pfVar6 = (float *)(**(code **)(*(int *)(param_1[5] + 0xc0) + 0x2c))((void *)(param_1[5] + 0xc0));
    if ((*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) +
        (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
        (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) < fVar1 * fVar1) {
      pfVar5 = (float *)(**(code **)(*(int *)(param_1[5] + 0xc0) + 0x2c))((void *)(param_1[5] + 0xc0));
      goto LAB_00db9242;
    }
  }
  pfVar5 = (float *)0x0;
LAB_00db9242: ;
  uVar10 = 0x40000000;
  uVar9 = 0x3f800000;
  pfVar5 = FUN_00db7d60(param_1,afStack_c,pfVar5);
  FUN_00c1c1d0((void *)param_1[5],2,pfVar5,uVar9,uVar10);
  *param_1 = 2;
  return;
}
#undef afStack_c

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

// FUN_00dbb840 @ 0x00dbb840 (SporeApp(V2).c:1547682) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01581338
#undef DAT_01581378
#undef DAT_0169b41c
#define DAT_01581338 (*(float *)GIMG(0x1581338))
#define DAT_01581378 (*(undefined4 *)GIMG(0x1581378))
#define DAT_0169b41c (*(undefined * *)GIMG(0x169b41c))
uint FUN_00dbb840_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00dbbefa();
  extern uint LAB_00dbc624();
  undefined4 stack0x00000018;
  uint *puVar1;
  void *pvVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined3 extraout_var_02;
  undefined4 uVar15;
  undefined3 extraout_var_03;
  void *pvVar16;
  undefined3 extraout_var_04;
  int *piVar17;
  char *pcVar18;
  float10 fVar19;
  float fVar20;
  float unaff_retaddr;
  uint *in_stack_00000018;
  float in_stack_00000020;
  int *piVar21;
  uint uVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  int *piVar26;
  undefined4 uVar27;
  undefined4 uVar28;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  puVar3 = in_stack_00000018;
  iVar9 = *(int *)(param_1[0x2d3] + 0x600);
  pfVar11 = (float *)(iVar9 + 0x1a4);
  if ((((*in_stack_00000018 != 1) && (*(int *)(iVar9 + 0x1d4) != 0)) &&
      (*(int *)(*(int *)(*(int *)(iVar9 + 0x1d4) + 0xb4c) + 0x1d8) != -0x2a65c4a0)) ||
     (*(char *)(in_stack_00000018[2] + 0x556) != '\0')) goto switchD_00dbb92e_caseD_0;
  in_stack_00000018[0xd] = (uint)((float)in_stack_00000018[0xd] - in_stack_00000020);
  (**(code **)(*(int *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34) + 0x2c))((void *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34));
  fVar19 = (float10)(**(code **)(*(int *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34) + 0x74))((void *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34));
  in_stack_00000018 = (uint *)ghidra_f2p((float)fVar19);
  iVar6 = FUN_00c22f50((int)param_1);
  in_stack_00000018 = (uint *)ghidra_f2p((*(float *)(iVar6 + 0x268) + ghidra_p2f((void *)(in_stack_00000018))));
  if (*(int *)(iVar9 + 0x1d4) != 0) {
    iVar6 = FUN_00c22f50(*(int *)(iVar9 + 0x1d4));
    iVar7 = FUN_00c22f50((int)param_1);
    in_stack_00000018 = (uint *)ghidra_f2p((*(float *)(iVar7 + 0x268) + *(float *)(iVar6 + 0x268)));
  }
  pvVar16 = (void *)*puVar3;
  switch((int)(pvVar16)) {
  case 0x1: ;
    *puVar3 = 2;
    return CONCAT31((int3)((uint)pvVar16 >> 8),1);
  case 0x2: ;
    piVar17 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(iVar9);
    if (piVar17 == param_1) {
      iVar9 = FUN_00cee330((int)(param_1 + 0xd));
      if ((iVar9 == 0) || (iVar9 = FUN_00cee330((int)(param_1 + 0xd)), *(int *)(iVar9 + 300) != 5))
      {
        cVar4 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
        if (cVar4 == '\0') {
          FUN_00c14750(param_1,'\x01');
          uVar15 = (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
          *puVar3 = 4;
          return CONCAT31((int3)((uint)uVar15 >> 8),1);
        }
        uVar15 = FUN_00c12310(param_1,(int *)0x2c39200);
        *puVar3 = 6;
        return CONCAT31((int3)((uint)uVar15 >> 8),1);
      }
LAB_00dbbcec: ;
      *puVar3 = 0xc;
      return CONCAT31((int3)((uint)iVar9 >> 8),1);
    }
    goto LAB_00dbb9ea;
  case 0x3: ;
    FUN_00c25480(param_1,0,(int *)0x0);
    pvVar16 = (void *)((uint)extraout_var << 8);
    if (*(char *)(iVar9 + 0x1c4) != '\0') {
      *puVar3 = 0xd;
      return CONCAT31(extraout_var,1);
    }
    break;
  case 0x4: ;
    FUN_00c25480(param_1,0,(int *)0x0);
    pvVar16 = (void *)FUN_00dba630((int)param_1,1.82169e-44);
    puVar3[9] = (uint)pvVar16;
    if (pvVar16 != (void *)0xffffffff) {
      *puVar3 = 5;
      return CONCAT31((int3)((uint)pvVar16 >> 8),1);
    }
    break;
  case 0x5: ;
    bVar5 = FUN_00c25480(param_1,0,(int *)0x0);
    pvVar16 = (void *)CONCAT31(extraout_var_00,bVar5);
    if ((!bVar5) || (pvVar16 = (void *)FUN_00c42e20(param_1 + 0x30), (char)pvVar16 == '\0')) break;
    uVar8 = puVar3[9];
    uVar22 = 0xd;
    pvVar16 = (void *)FUN_00c22f50((int)param_1);
    FUN_00c98750(pvVar16,uVar22,uVar8);
    puVar3[9] = 0xffffffff;
    piVar17 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(*(int *)(param_1[0x2d3] + 0x600));
    if (param_1 == piVar17) {
      if (puVar3[4] == 0) {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = (int *)(puVar3[4] + 0x34);
      }
      iVar9 = FUN_00c14940(param_1,(int *)0x2796b30,piVar17);
      *puVar3 = 6;
      return CONCAT31((int3)((uint)iVar9 >> 8),1);
    }
LAB_00dbb9ea: ;
    *puVar3 = 3;
    return CONCAT31((int3)((uint)piVar17 >> 8),1);
  case 0x6: ;
    cVar4 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    pvVar16 = (void *)FUN_00c14ef0(param_1,(-(uint)(cVar4 != '\0') & 0xbdcff7a2) + 0xbfa50b5a,
                                   &stack0x00000018,-1,0);
    if ((char)pvVar16 == '\0') break;
    FUN_00c24f40(param_1,0,(int *)0xffffffff);
    fVar19 = FUN_004e1c70(DAT_0158128c,0xfd444753,10.0);
    fVar20 = (float)fVar19;
    iVar6 = FUN_00c22f50((int)param_1);
    if (iVar6 != 0) {
      iVar6 = FUN_00c22f50((int)param_1);
      fVar19 = FUN_00cee380(iVar6 + 0x20c);
      if ((float10)fVar20 <= fVar19) {
        iVar6 = FUN_00c22f50((int)param_1);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = iVar6 + 0x20c;
        }
        piVar17 = (int *)0x0;
        FUN_00b3d2b0();
        fVar19 = FUN_00ac7d10(fVar20,iVar6,piVar17);
        piVar17 = param_1 + 0xd;
        iVar6 = 5;
        fVar20 = (float)fVar19;
        puVar14 = puVar3 + 1;
        pvVar16 = (void *)FUN_00b3d2b0();
        piVar17 = FUN_00ac7ab0(pvVar16,fVar20,piVar17,iVar6);
        FUN_00b5f950(puVar14,piVar17);
        fVar20 = -(float)fVar19;
        pvVar16 = (void *)FUN_00c22f50((int)param_1);
        FUN_00c94b50(pvVar16,fVar20);
        (**(code **)(*(int *)(*puVar14 + 0x34) + 0x40))((void *)(*puVar14 + 0x34), 0x3ecccccd);
        FUN_00c88530((void *)(*puVar14 + 0x34),DAT_01581338);
        *(undefined1 *)(iVar9 + 0x1c4) = 1;
        pfVar11 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
        fStack_58 = *pfVar11;
        fStack_54 = pfVar11[1];
        fStack_50 = pfVar11[2];
        iVar6 = FUN_00cd40b0();
        iVar6 = FUN_00bc2240(*(int *)(iVar6 + 0x1c8));
        *(int *)(iVar9 + 0x1cc) = iVar6;
        iVar9 = (**(code **)(*(int *)(puVar3[2] + 0x120) + 0x58))((void *)(puVar3[2] + 0x120));
        if ((char)iVar9 != '\0') {
          uVar15 = FUN_00c22f50((int)param_1);
          uVar27 = 0x182cd6ce;
          uVar28 = 0xa52deb66;
          *(undefined4 *)(DAT_0169b41c + 0x1c) = uVar15;
          pvVar16 = (void *)FUN_00b3d3e0();
          FUN_00dd8640(pvVar16,uVar28,uVar27);
          FUN_00435e90();
          iVar9 = FUN_00571f80();
        }
        goto LAB_00dbbcec;
      }
    }
  case 0x0: ;
switchD_00dbb92e_caseD_0: ;
    uVar8 = FUN_00da6270(param_1,9);
    return uVar8;
  case 0x7: ;
    pvVar16 = (void *)FUN_00c42e20(param_1 + 0x30);
    if ((char)pvVar16 != '\0') {
      uVar8 = FUN_00da6270(param_1,9);
      return uVar8;
    }
    break;
  case 0x8: ;
    bVar5 = FUN_00c25480(param_1,0,(int *)0x0);
    pvVar16 = (void *)CONCAT31(extraout_var_01,bVar5);
    if (bVar5) {
      uVar15 = FUN_00c42e20(param_1 + 0x30);
      if ((char)uVar15 != '\0') {
        (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
        uVar15 = FUN_00c12190(param_1,(int *)0x5937cda);
        *(int *)(iVar9 + 0x1bc) = *(int *)(iVar9 + 0x1bc) + 1;
        *puVar3 = 0x12;
        return CONCAT31((int3)((uint)uVar15 >> 8),1);
      }
      pvVar16 = (void *)FUN_00c0e0c0((int)param_1);
      if ((char)pvVar16 == '\0') goto LAB_00dbbefa;
    }
    break;
  case 0x9: ;
    iVar9 = FUN_00c22f50((int)param_1);
    uVar28 = 0x41a00000;
    uVar15 = 0x41a00000;
    puVar13 = (undefined4 *)(**(code **)(*(int *)(iVar9 + 0x120) + 0x2c))((void *)(iVar9 + 0x120));
    uVar15 = FUN_00c1c1d0(param_1,2,puVar13,uVar15,uVar28);
    *puVar3 = 7;
    return CONCAT31((int3)((uint)uVar15 >> 8),1);
  case 0xc: ;
    FUN_00c25480(param_1,0,(int *)0x0);
    SP_FIGHT_memory_block_GetPrimaryAgent(iVar9);
    fStack_3c = *pfVar11 - *(float *)(iVar9 + 0x1b0) * ghidra_p2f((void *)(in_stack_00000018));
    fStack_38 = *(float *)(iVar9 + 0x1a8) - *(float *)(iVar9 + 0x1b4) * ghidra_p2f((void *)(in_stack_00000018));
    pfVar11 = &fStack_3c;
    pfVar12 = &fStack_48;
    fStack_34 = *(float *)(iVar9 + 0x1ac) - *(float *)(iVar9 + 0x1b8) * ghidra_p2f((void *)(in_stack_00000018));
    pvVar16 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar16,pfVar12,pfVar11);
    if (*(int *)(iVar9 + 0x1d4) == 0) {
      uVar15 = FUN_00c1c5c0(param_1,2,&fStack_48,(float *)(iVar9 + 0x1b0),in_stack_00000018,
                            in_stack_00000018);
      *puVar3 = 0xf;
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    uVar15 = FUN_00c1c5c0(param_1,2,&fStack_48,(float *)(iVar9 + 0x1b0),0x3f800000,0x40000000);
    *puVar3 = 0xf;
    return CONCAT31((int3)((uint)uVar15 >> 8),1);
  case 0xd: ;
    uVar8 = FUN_00afa5d0(*(void **)(iVar9 + 0x1c8),pfVar11);
    if (uVar8 == 0xffffffff) {
      iVar6 = FUN_00c22f50((int)param_1);
      fVar20 = *(float *)(iVar6 + 0x268) * 0.5;
      pfVar12 = &fStack_30;
      pfVar23 = &fStack_48;
      fVar20 = SQRT((float)*(int *)(iVar9 + 0x18) * fVar20 * fVar20);
      fStack_30 = *pfVar11 - *(float *)(iVar9 + 0x1b0) * fVar20;
      fStack_2c = *(float *)(iVar9 + 0x1a8) - *(float *)(iVar9 + 0x1b4) * fVar20;
      fStack_28 = *(float *)(iVar9 + 0x1ac) - *(float *)(iVar9 + 0x1b8) * fVar20;
      pvVar16 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar16,pfVar23,pfVar12);
      fVar19 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      fVar20 = (float)(fVar19 + (float10)fVar20 + (float10)ghidra_p2f((void *)(in_stack_00000018)));
      fVar19 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      pfVar11 = &fStack_48;
      fVar24 = (float)(fVar19 + (float10)fVar20);
    }
    else {
      pvVar16 = (void *)FUN_00af9ff0(*(void **)(iVar9 + 0x1c8),uVar8);
      FUN_00afa030(pvVar16,param_1);
      fVar24 = 2.0;
      pfVar11 = (float *)((int)pvVar16 + 0xc);
      fVar20 = 1.0;
    }
    FUN_00c1c5c0(param_1,2,pfVar11,(float *)(iVar9 + 0x1b0),fVar20,fVar24);
    *puVar3 = 8;
LAB_00dbbefa: ;
    uVar15 = FUN_00c12190(param_1,(int *)0x5937838);
    return CONCAT31((int3)((uint)uVar15 >> 8),1);
  case 0xf: ;
    piVar17 = param_1 + 0x30;
    uVar15 = FUN_00c42e20(piVar17);
    if ((char)uVar15 == '\0') {
      pfVar11 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      fVar20 = *pfVar11;
      fVar24 = pfVar11[1];
      fVar25 = pfVar11[2];
      iVar6 = FUN_00cd40b0();
      uVar15 = FUN_00bc23d0(*(void **)(iVar6 + 0x1c8),*(int *)(iVar9 + 0x1cc),fVar20,fVar24,fVar25);
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    cVar4 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17));
    if (((cVar4 != '\0') && (puVar3[9] == 0xffffffff)) && (*(int *)(iVar9 + 0x1d4) == 0)) {
      uVar8 = FUN_00c27dd0(param_1,*(float *)(puVar3[2] + 0x260));
      puVar3[9] = uVar8;
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
    (**(code **)(*piVar17 + 0xec))((void *)(piVar17));
    cVar4 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17));
    if (cVar4 == '\0') {
      piVar21 = (int *)0x2c0ca83;
      (**(code **)(*(int *)(puVar3[1] + 0x34) + 0x70))((void *)(puVar3[1] + 0x34));
      (**(code **)(*piVar17 + 0x74))((void *)(piVar17));
      pfVar11 = (float *)(**(code **)(*piVar17 + 0x5c))((void *)(piVar17), auStack_18);
      fStack_4c = *pfVar11 * unaff_retaddr;
      fStack_48 = pfVar11[1] * unaff_retaddr;
      fStack_44 = pfVar11[2] * unaff_retaddr;
      pfVar11 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      fStack_54 = fStack_48 + *pfVar11;
      fStack_4c = pfVar11[2] + fStack_40;
      fStack_50 = pfVar11[1] + fStack_44;
    }
    else {
      piVar21 = (int *)0x2c0ca82;
      pfVar11 = (float *)(**(code **)(*(int *)(*(int *)(puVar3[2] + 0x260) + 0x34) + 0x2c))((void *)(*(int *)(puVar3[2] + 0x260) + 0x34));
      fStack_54 = *pfVar11;
      fStack_50 = pfVar11[1];
      fStack_4c = pfVar11[2];
    }
    iVar9 = FUN_00c14910(param_1,piVar21,&fStack_54);
    *puVar3 = 0x10;
    return CONCAT31((int3)((uint)iVar9 >> 8),1);
  case 0x10: ;
    pvVar16 = (void *)FUN_00c14ef0(param_1,-0x405af4a6,&fStack_58,-1,0);
    if ((char)pvVar16 != '\0') {
      in_stack_00000018 = (uint *)0x0;
      if (*(int *)(iVar9 + 0x18) != 0) {
        pcVar18 = (char *)(iVar9 + 0x20);
        do {
          if (*pcVar18 != '\0') {
            FUN_00da61e0(*(int *)(pcVar18 + 4),9);
          }
          in_stack_00000018 = (uint *)((int)in_stack_00000018 + 1);
          pcVar18 = pcVar18 + 0xc;
        } while (in_stack_00000018 < *(uint *)(iVar9 + 0x18));
      }
      FUN_005ca880();
      iVar6 = FUN_00cd40b0();
      FUN_00bc2180(*(void **)(iVar6 + 0x1c8),*(int *)(iVar9 + 0x1cc));
      piVar17 = param_1 + 0x30;
      *(undefined4 *)(iVar9 + 0x1cc) = 0;
      cVar4 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17));
      if ((cVar4 == '\0') || (*(int *)(iVar9 + 0x1d4) != 0)) {
        pvVar16 = (void *)0x0;
        if (puVar3[1] == 0) break;
        *(undefined1 *)(puVar3[1] + 0xa4) = 1;
        piVar21 = (int *)puVar3[1];
        iVar6 = FUN_00b3d2b0();
        piVar10 = (int *)FUN_00ac79d0(iVar6);
        FUN_00b3d2b0();
        FUN_00ac7de0(piVar21,piVar10);
        uVar8 = puVar3[1];
        (**(code **)(*piVar17 + 0x74))((void *)(piVar17));
        (**(code **)(*(int *)(uVar8 + 0x34) + 0x70))((void *)(uVar8 + 0x34));
        pfVar11 = (float *)(**(code **)(*piVar17 + 0x5c))((void *)(piVar17), auStack_c);
        fStack_4c = *pfVar11 * unaff_retaddr;
        fStack_48 = pfVar11[1] * unaff_retaddr;
        fStack_44 = pfVar11[2] * unaff_retaddr;
        pfVar11 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
        fStack_58 = fStack_4c + *pfVar11;
        fStack_50 = pfVar11[2] + fStack_44;
        fStack_54 = pfVar11[1] + fStack_48;
        (**(code **)(*(int *)(puVar3[1] + 0x34) + 0x38))((void *)(puVar3[1] + 0x34), &fStack_58);
        pvVar16 = (void *)0x0;
        if (*(int *)(iVar9 + 0x1d4) != 0) {
          puVar14 = FUN_00bc97f0((void *)(*(int *)(*(int *)(iVar9 + 0x1d4) + 0xb4c) + 8),0x100000,0,
                                 0x7f7fffff,(int *)puVar3[1]);
          uVar8 = FUN_00c22f50(*(int *)(iVar9 + 0x1d4));
          puVar14[3] = uVar8;
          *puVar3 = 0x11;
          return CONCAT31((int3)(uVar8 >> 8),1);
        }
      }
      else {
        piVar17 = (int *)puVar3[1];
        FUN_00c36300((int)piVar17);
        uVar15 = FUN_00c8e930((void *)puVar3[2],(int)piVar17);
        if ((char)uVar15 == '\0') {
          iVar9 = FUN_00c8e990(puVar3[2]);
          piVar17[0x4b] = iVar9;
        }
        FUN_00c94b50((void *)puVar3[2],(float)piVar17[0x4d]);
        if (puVar3[2] == 0) {
          piVar21 = (int *)0x0;
        }
        else {
          piVar21 = (int *)(puVar3[2] + 0x20c);
        }
        pvVar16 = (void *)FUN_00b3d2b0();
        FUN_00ac7eb0(pvVar16,piVar17,piVar21);
        piVar21 = (int *)FUN_00c22f50((int)param_1);
        piVar17 = (int *)puVar3[2];
        pvVar16 = (void *)FUN_00cd3440();
        FUN_00cd3bf0(pvVar16,piVar17);
        piVar17 = (int *)puVar3[2];
        piVar26 = (int *)0x0;
        piVar10 = (int *)(**(code **)(*piVar21 + 0x4c))((void *)(piVar21));
        pfVar11 = (float *)(**(code **)(*piVar17 + 0x4c))((void *)(piVar17));
        pvVar16 = (void *)FUN_00b3d2c0();
        fVar19 = FUN_00d05a20(pvVar16,pfVar11,piVar10,piVar26);
        fVar20 = (float)fVar19;
        pvVar16 = (void *)FUN_00b3d2c0();
        iVar9 = FUN_00d00780(pvVar16,fVar20);
        if ((iVar9 < 2) && (fVar20 = -(float)fVar19, 0.0 < fVar20)) {
          piVar17 = (int *)puVar3[2];
          uVar8 = 0x530cf06;
          pfVar11 = (float *)(**(code **)(*piVar21 + 0x4c))((void *)(piVar21));
          pfVar12 = (float *)(**(code **)(*piVar17 + 0x4c))((void *)(piVar17));
          pvVar16 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar16,pfVar12,pfVar11,uVar8,fVar20);
        }
        cVar4 = (**(code **)(piVar21[0x48] + 0x58))((void *)(piVar21 + 0x48));
        if ((cVar4 != '\0') && (DAT_01581374 != '\0')) {
          *(undefined4 *)(puVar3[2] + 0x2cc) = DAT_01581378;
          puVar13 = (undefined4 *)(**(code **)(*piVar21 + 0x90))((void *)(piVar21));
          puVar1 = (uint *)puVar13[1];
          for (puVar14 = (uint *)*puVar13; puVar14 != puVar1; puVar14 = puVar14 + 1) {
            in_stack_00000018 = (uint *)*puVar14;
            FUN_00da63e0((int)in_stack_00000018,puVar3[2]);
            FUN_00bc97f0((void *)(*(int *)((int)in_stack_00000018 + 0xb4c) + 8),0,0x400000,
                         0x40a00000,(int *)puVar3[2]);
          }
          puVar13 = (undefined4 *)(**(code **)(*(int *)puVar3[2] + 0x90))();
          puVar1 = (uint *)puVar13[1];
          for (puVar14 = (uint *)*puVar13; puVar14 != puVar1; puVar14 = puVar14 + 1) {
            in_stack_00000018 = (uint *)*puVar14;
            FUN_00da63e0((int)in_stack_00000018,(int)piVar21);
            FUN_00bc97f0((void *)(*(int *)((int)in_stack_00000018 + 0xb4c) + 8),0,0x400000,
                         0x40a00000,piVar21);
          }
        }
        uVar15 = *(undefined4 *)(puVar3[2] + 0x234);
        iVar9 = FUN_00c22f50((int)param_1);
        uVar27 = 0;
        uVar28 = *(undefined4 *)(iVar9 + 0x234);
        puVar13 = &uStack_24;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        iVar9 = FUN_00c8e820((void *)puVar3[2],0);
        puVar14 = (uint *)(iVar9 + 0x504);
        iVar9 = 0;
        pvVar16 = (void *)FUN_00c22f50((int)param_1);
        iVar9 = FUN_00c8e820(pvVar16,iVar9);
        pvVar16 = FUN_00e398e0(0x14bb1d7e,(uint *)(iVar9 + 0x504),puVar14,puVar13,uVar28,uVar15,
                               uVar27);
      }
      *puVar3 = 0x11;
    }
    break;
  case 0x11: ;
    bVar5 = thunk_FUN_00c0e170(param_1,0);
    pvVar16 = (void *)CONCAT31(extraout_var_02,bVar5);
    if (bVar5) {
      *(int *)(iVar9 + 0x1bc) = *(int *)(iVar9 + 0x1bc) + 1;
      uVar15 = FUN_00c12190(param_1,(int *)0x567db56);
      *puVar3 = 0x12;
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    break;
  case 0x12: ;
    piVar17 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(iVar9);
    bVar5 = thunk_FUN_00c0e170(param_1,0);
    pvVar16 = (void *)CONCAT31(extraout_var_03,bVar5);
    if (bVar5) {
      if (param_1 == piVar17) {
        piVar21 = (int *)0x567db56;
      }
      else {
        iVar6 = FUN_00a68fb0(&DAT_01601760,3);
        piVar21 = (int *)((-(uint)(iVar6 != 0) & 0x4a2) + 0x5937838);
      }
      pvVar16 = (void *)FUN_00c12190(param_1,piVar21);
    }
    if (*(float *)(iVar9 + 0x1c0) <= 0.0) {
      pvVar16 = (void *)FUN_00c12310(param_1,(int *)0x567db60);
      *puVar3 = 0x13;
    }
    if (param_1 != piVar17) break;
    if (puVar3[1] == 0) {
LAB_00dbc624: ;
      pvVar16 = (void *)FUN_00c12310(param_1,(int *)0x567db60);
      *puVar3 = 0x13;
      *(undefined4 *)(iVar9 + 0x1c0) = 0;
    }
    else {
      pvVar2 = *(void **)(puVar3[1] + 0x128);
      iVar6 = FUN_00b3d2b0();
      pvVar16 = (void *)FUN_00ac79d0(iVar6);
      if (pvVar2 != pvVar16) goto LAB_00dbc624;
    }
    if (*(int *)(iVar9 + 0x1bc) == *(int *)(iVar9 + 0x10)) {
      *(undefined1 *)(iVar9 + 0x1c4) = 0;
    }
    if ((*(char *)(iVar9 + 0x1c4) == '\0') && (0.0 < *(float *)(iVar9 + 0x1c0))) {
      *(float *)(iVar9 + 0x1c0) = *(float *)(iVar9 + 0x1c0) - in_stack_00000020;
      return CONCAT31((int3)((uint)pvVar16 >> 8),1);
    }
    break;
  case 0x13: ;
    bVar5 = thunk_FUN_00c0e170(param_1,0);
    pvVar16 = (void *)CONCAT31(extraout_var_04,bVar5);
    if (bVar5) {
      piVar17 = (int *)(**(code **)(*(int *)(puVar3[2] + 0x120) + 0x58))((void *)(puVar3[2] + 0x120));
      if (((char)piVar17 != '\0') &&
         (piVar17 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(*(int *)(param_1[0x2d3] + 0x600)), param_1 == piVar17)) {
        piVar17 = (int *)FUN_005ca880();
      }
      *puVar3 = 9;
      return CONCAT31((int3)((uint)piVar17 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)pvVar16 >> 8),1);
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef auStack_18
#undef auStack_c
#undef DAT_01581338
#undef DAT_01581378
#undef DAT_0169b41c
#define DAT_01581338 (*(undefined4 *)GIMG(0x1581338))
#define DAT_01581378 (*(int *)GIMG(0x1581378))
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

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

// FUN_00dc40a0 @ 0x00dc40a0 (SporeApp(V2).c:1550262) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00dc40a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00dc3250();
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *in_stack_00000014;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  iVar1 = FUN_00c38b80((int)param_1);
  if (iVar1 == 0) {
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    FUN_00b93c60(local_14,*(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2);
    FUN_00829110((int *)&local_24,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),(int)local_14[0]);
    piVar11 = param_1 + 0xd;
    puVar4 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    FUN_00dc3170(local_14[0],local_24,*puVar4,puVar4[1],puVar4[2]);
    piStack_28 = (int *)0x0;
    iVar1 = FUN_010212a0();
    uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    uVar6 = FUN_01029a10(uVar5,iVar1);
    piVar10 = local_14[0];
    if (local_14[0] != local_24) {
      do {
        piStack_20 = (int *)*piVar10;
        if ((char)uVar6 != '\0') {
          piStack_1c = *(int **)((int)piStack_20 + 0x74c);
          piVar7 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
          if ((piStack_1c == piVar7) && (100.0 <= *(float *)((int)piStack_20 + 0x748))) break;
        }
        if (*(int *)((int)piStack_20 + 0x228) < DAT_0159d584) {
          piStack_28 = (int *)((int)piStack_20 + 0x120);
          break;
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != local_24);
    }
    param_1 = (int *)0x7f7fffff;
    if (piStack_28 != (int *)0x0) {
      pfVar8 = (float *)(**(code **)(*piStack_28 + 0x2c))((void *)(piStack_28));
      pfVar9 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
      param_1 = (int *)ghidra_f2p(SQRT((pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                            (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                            (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8)));
    }
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00dc3250,&LAB_00b1e500,0x4e3fab5);
    piStack_20 = *(int **)(pcVar3 + 4);
    piStack_18 = *(int **)(pcVar3 + 8);
    piVar10 = piStack_28;
    if (piStack_20 != piStack_18) {
      do {
        if (*(int *)(*piStack_20 + 0x638) < DAT_0159d588) {
          piVar7 = (int *)(*piStack_20 + 0x34);
          pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
          pfVar9 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
          piStack_1c = (int *)ghidra_f2p(SQRT((pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                                   (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                                   (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8)));
          piVar10 = piStack_28;
          if (ghidra_p2f((void *)(piStack_1c)) < ghidra_p2f((void *)(param_1))) {
            piVar10 = piVar7;
            param_1 = piStack_1c;
            piStack_28 = piVar7;
          }
        }
        piStack_20 = piStack_20 + 1;
      } while (piStack_20 != piStack_18);
    }
    piVar11 = local_14[0];
    if (piVar10 != (int *)0x0) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      uVar6 = (**(code **)(*piVar10 + 0xb8))((void *)(piVar10), 0x17f243b);
      in_stack_00000014[2] = uVar6;
      *(undefined1 *)in_stack_00000014 = 1;
      for (; piVar11 < piStack_28; piVar11 = piVar11 + 1) {
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
        }
      }
      if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
        FUN_00f47380((int)local_14[0]);
      }
      return (float10)1;
    }
    for (; piVar11 < local_24; piVar11 = piVar11 + 1) {
      if ((int *)*piVar11 != (int *)0x0) {
        (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
      }
    }
    if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
      FUN_00f47380((int)local_14[0]);
    }
  }
  return (float10)0;
}
#undef piStack_28
#undef local_24
#undef piStack_20
#undef piStack_1c
#undef piStack_18
#undef local_14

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

// FUN_00dc4d40 @ 0x00dc4d40 (SporeApp(V2).c:1550635) [frame, regvars, vcall_this]
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(undefined4 *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(undefined4 *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(undefined4 *)GIMG(0x169fa70))
uint FUN_00dc4d40(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  float *pfVar5;
  void *pvVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)((int)param_1 + 0xb1c);
  if (iVar1 == 0) {
    pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    pvVar6 = (void *)FUN_00b3d350();
    uVar2 = FUN_00b88590(pvVar6,pfVar5);
    pfVar5 = (float *)(**(code **)(*(int *)(param_2 + 0x120) + 0x2c))((void *)(param_2 + 0x120));
    pvVar6 = (void *)FUN_00b3d350();
    uVar3 = FUN_00b88590(pvVar6,pfVar5);
    return CONCAT31((int3)((uint)CONCAT22(extraout_var_00,uVar3) >> 8),
                    CONCAT22(extraout_var_00,uVar3) == CONCAT22(extraout_var,uVar2));
  }
  if (iVar1 == 1) {
    pfVar5 = (float *)FUN_00fa0e00(param_2);
    local_c = *pfVar5;
    local_8 = pfVar5[1];
    local_4 = pfVar5[2];
    if (((local_c != DAT_0169fa68) || (local_8 != DAT_0169fa6c)) ||
       (uVar4 = (uint)CONCAT21((short)((uint)pfVar5 >> 0x10),
                               (local_4 == DAT_0169fa70) << 6 |
                               (NAN(local_4) || NAN(DAT_0169fa70)) << 2 | 2U |
                               local_4 < DAT_0169fa70) << 8, local_4 != DAT_0169fa70)) {
      uVar4 = FUN_00c9e960(param_1,&local_c);
      return uVar4;
    }
  }
  else {
    uVar4 = iVar1 - 2;
    if (uVar4 == 0) {
      return 1;
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(float *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(float *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(float *)GIMG(0x169fa70))

// FUN_00dc4e20 @ 0x00dc4e20 (SporeApp(V2).c:1550686) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00dc4e20_ghidra(undefined4 param_1, int *param_2)
{
  uint in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_retaddr;
  
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x17f243b);
  if (piVar1 != (int *)0x0) {
    in_EAX = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if ((char)in_EAX != '\0') return in_EAX & 0xffffff00;
  }
  in_EAX = FUN_008e7f80((int)param_2);
  if (in_EAX == 2) return in_EAX & 0xffffff00;
  iVar2 = (**(code **)(*unaff_retaddr + 0x10))((void *)(unaff_retaddr));
  iVar3 = (**(code **)(*param_2 + 0x10))((void *)(param_2));
  if (iVar3 == iVar2) {
    uVar4 = (**(code **)(*unaff_retaddr + 0x10))((void *)(unaff_retaddr));
    if (uVar4 != 0xffffffff) return uVar4 & 0xffffff00;
  }
  iVar2 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x403df5f);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar4 = (**(code **)(*(int *)(iVar2 + 0x108) + 0x10))((void *)(iVar2 + 0x108));
    if ((uVar4 == 0xffffffff) || (100.0 <= *(float *)(iVar2 + 0x224))) {
      return uVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}

// FUN_00dc4ed0 @ 0x00dc4ed0 (SporeApp(V2).c:1550727) [code_label, vcall_this]
void FUN_00dc4ed0(float *param_1, float *param_2, int param_3, int *param_4)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  int iVar2;
  bool bVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar2 = param_3;
  bVar3 = *(int *)(param_3 + 0xb1c) == 2;
  GHIDRA_PART(uchar, param_3, 0) = false;
  if (param_4 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_4 + 0xb8))((void *)(param_4), &LAB_0137e8e0);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb1c) == 2)) {
      GHIDRA_PART(uchar, param_3, 0) = true;
    }
  }
  if (bVar3 != GHIDRA_PART(uchar, param_3, 0)) {
    if (!bVar3) {
      iVar2 = iVar1;
    }
    fVar4 = FUN_00c9eb80(iVar2);
    if (*param_2 <= (float)fVar4) {
      *param_2 = 10.0;
      *param_1 = 0.0;
      return;
    }
    fVar5 = (float10)*param_2;
    fVar4 = SQRT(fVar5 * fVar5 - fVar4 * fVar4);
    *param_2 = (float)fVar4;
    if (fVar4 < (float10)*param_1) {
      *param_1 = (float)fVar4;
    }
  }
  return;
}

// SP_VehicleTree_AttackUnitOrder_Tick @ 0x00dc4f90 (SporeApp(V2).c:1550770) [vcall_this]
undefined4 SP_VehicleTree_AttackUnitOrder_Tick(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = FUN_00ca71d0((int)param_1);
  if ((int *)*piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), &PTR_LAB_013f94d4);
    if (piVar1 != (int *)0x0) {
      if (param_1 == (void *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)param_1 + 0x508;
      }
      uVar2 = FUN_00dc4e20(iVar3,piVar1);
      if ((char)uVar2 != '\0') {
        iVar3 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0x50))((void *)((int)param_1 + 0x34));
        if ((char)iVar3 != '\0') {
          iVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
          *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x800;
        }
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      FUN_00ca7250(param_1,"(2) Invalid target.");
      uVar4 = FUN_00caa900((int)param_1);
      return uVar4 & 0xffffff00;
    }
  }
  FUN_00ca7250(param_1,"(1) No target.");
  uVar4 = FUN_00caa900((int)param_1);
  return uVar4 & 0xffffff00;
}

// FUN_00dc5050 @ 0x00dc5050 (SporeApp(V2).c:1550809) [ci_lift, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(undefined4 *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(undefined4 *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(undefined4 *)GIMG(0x169fa70))
undefined4 FUN_00dc5050_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float *pfVar2;
  void *this;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = *(int *)((int)param_1 + 0xb1c);
  if (iVar4 == 1) {
    pfVar1 = (float *)FUN_00fa0e00((int)param_2);
    local_c = *pfVar1;
    local_8 = pfVar1[1];
    local_4 = pfVar1[2];
    if (((local_c == DAT_0169fa68) && (local_8 == DAT_0169fa6c)) && (local_4 == DAT_0169fa70)) {
      return GHIDRA_UNKNOWN_RET;
    }
    fVar3 = 8.0;
    (**(code **)(*(int *)((int)param_1 + 0x34) + 0xe8))((void *)((int)param_1 + 0x34), &local_c,0x40800000);
  }
  else {
    pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    pfVar1 = &local_c;
    this = (void *)(**(code **)(*param_2 + 0x6c))((void *)(param_2));
    FUN_00bec660(this,pfVar1,pfVar2,iVar4);
    if (((local_c == DAT_0169fa68) && (local_8 == DAT_0169fa6c)) && (local_4 == DAT_0169fa70)) {
      return GHIDRA_UNKNOWN_RET;
    }
    fVar3 = 8.0;
    (**(code **)(*(int *)((int)param_1 + 0x34) + 0xe8))((void *)((int)param_1 + 0x34), &local_c,0x40800000);
  }
  return (undefined4)FUN_00c9fb40(param_1,fVar3,unaff_EDI,unaff_ESI,0x40800000,0x41000000);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(float *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(float *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(float *)GIMG(0x169fa70))

// FUN_00dc51c0 @ 0x00dc51c0 (SporeApp(V2).c:1550852) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(undefined4 *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(undefined4 *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(undefined4 *)GIMG(0x169fa70))
void FUN_00dc51c0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  void *this;
  float *pfVar1;
  void *pvVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = param_1;
  if (*(int *)((int)param_1 + 0xb1c) == 1) {
    pfVar1 = (float *)FUN_00fa0e00((int)param_2);
    local_24 = *pfVar1;
    local_20 = pfVar1[1];
    local_1c = pfVar1[2];
    if (((local_24 == DAT_0169fa68) && (local_20 == DAT_0169fa6c)) && (local_1c == DAT_0169fa70)) {
      return;
    }
    param_1 = (void *)0x41a00000;
    do {
      pfVar1 = (float *)FUN_00bd9480(param_2,local_18);
      fVar5 = local_24 - *pfVar1;
      fVar6 = local_20 - pfVar1[1];
      fVar7 = local_1c - pfVar1[2];
      local_38 = fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 + 1e-08;
      local_34 = SQRT(local_38);
      pfVar1 = &local_30;
      pfVar8 = local_c;
      fVar4 = 1.0 / local_34;
      local_2c = local_20 + fVar4 * fVar6 * ghidra_p2f((void *)(param_1));
      local_30 = fVar4 * fVar5 * ghidra_p2f((void *)(param_1)) + local_24;
      local_28 = local_1c + fVar4 * fVar7 * ghidra_p2f((void *)(param_1));
      pvVar2 = (void *)FUN_00b3d350();
      pfVar1 = (float *)FUN_00b81630(pvVar2,pfVar8,pfVar1);
      local_30 = *pfVar1;
      param_1 = (void *)ghidra_f2p((ghidra_p2f((void *)(param_1)) - 2.0));
      local_2c = pfVar1[1];
      local_28 = pfVar1[2];
      pfVar1 = &local_30;
      pvVar2 = (void *)FUN_00b3d350();
      uVar3 = FUN_00b7e3e0(pvVar2,pfVar1);
      if ((char)uVar3 != '\0') break;
    } while (0.0 < ghidra_p2f((void *)(param_1)));
  }
  else {
    iVar9 = 5;
    pfVar1 = &local_30;
    pvVar2 = (void *)(**(code **)(*param_2 + 0x6c))((void *)(param_2));
    FUN_00bec2d0(pvVar2,pfVar1,iVar9);
    pfVar1 = (float *)FUN_00bd9480(param_2,local_c);
    fVar6 = local_2c - pfVar1[1];
    fVar5 = local_30 - *pfVar1;
    fVar7 = local_28 - pfVar1[2];
    pfVar1 = &local_30;
    pfVar8 = local_c;
    fVar4 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
    local_30 = fVar4 * fVar5 * 20.0 + local_30;
    local_2c = local_2c + fVar4 * fVar6 * 20.0;
    local_28 = local_28 + fVar4 * fVar7 * 20.0;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = (float *)FUN_00b815a0(pvVar2,pfVar8,pfVar1);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
  }
  (**(code **)(*(int *)((int)this + 0x34) + 0xe8))((void *)((int)this + 0x34), &local_30,0x40800000,0x41000000);
  FUN_00c9fb40(this,unaff_ESI,local_38,local_34,0x40800000,0x41000000);
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(float *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(float *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(float *)GIMG(0x169fa70))

// FUN_00dc54e0 @ 0x00dc54e0 (SporeApp(V2).c:1550940) [code_label, vcall_this]
float10 FUN_00dc54e0(int param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  piVar4 = (int *)FUN_00c9fee0(param_1);
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x17f243b);
    if (piVar5 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      if (cVar3 != '\0') return (float10)0;
    }
    if ((*(byte *)(param_1 + 0x2a4) & 6) == 0) {
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      fVar12 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar2 = pfVar6[2];
      pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      fVar9 = *pfVar6 - fVar12;
      fVar10 = pfVar6[1] - fVar1;
      fVar11 = pfVar6[2] - fVar2;
      fVar9 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
      fVar8 = FUN_00bfc400((int *)(param_1 + 0x508));
      iVar7 = FUN_00c41ec0(param_1 + 0x34);
      if (*(int *)(iVar7 + 0x5c) == 0) {
        fVar12 = -1.0;
      }
      else {
        pfVar6 = (float *)FUN_00c421f0(param_1 + 0x34);
        fVar12 = *pfVar6 - fVar12;
        fVar1 = pfVar6[1] - fVar1;
        fVar2 = pfVar6[2] - fVar2;
        fVar12 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar12 * fVar12);
      }
      if ((((float)fVar8 < fVar9) && (((float)fVar8 < fVar12 || (fVar12 == -1.0)))) ||
         ((fVar9 < 16.0 && ((fVar12 < 16.0 || (fVar12 == -1.0)))))) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00dc57a0 @ 0x00dc57a0 (SporeApp(V2).c:1550997) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00dc57a0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffc8;
  int *piVar1;
  int *this;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  void *this_00;
  float *extraout_EAX;
  undefined4 uVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float fVar9;
  float *in_stack_00000018;
  float in_stack_00000020;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  fVar9 = param_1;
  piVar3 = (int *)FUN_00c9f3d0((int)param_1);
  pfVar4 = (float *)0x0;
  if ((piVar3 != (int *)0x0) &&
     (pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), (char)pfVar4 == '\0')) {
    fVar2 = *(float *)((int)param_1 + 0x540);
    this = (int *)((int)param_1 + 0x508);
    pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0x508) + 0x58))((void *)((int)param_1 + 0x508));
    if ((float10)fVar2 < extraout_ST0) {
      pfVar5 = (float *)(**(code **)(*this + 0x10))((void *)(this));
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      if (pfVar4 == pfVar5) {
        piVar1 = (int *)((int)param_1 + 0x34);
        pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        pfVar4 = (float *)FUN_00bd9480(piVar3,&fStack_30);
        if (SQRT((pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                 (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                 (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5)) <= 120.0) {
          fVar2 = *(float *)((int)param_1 + 0x540);
          fVar8 = (float10)(**(code **)(*this + 0x58))((void *)(this));
          param_1 = (float)(fVar8 * (float10)in_stack_00000020 * (float10)0.01 + (float10)fVar2);
          fVar8 = (float10)(**(code **)(*this + 0x58))((void *)(this));
          if (fVar8 < (float10)param_1) {
            fVar8 = (float10)(**(code **)(*this + 0x58))((void *)(this));
            param_1 = (float)fVar8;
            iVar6 = (**(code **)(*this + 0x10))((void *)(this));
            this_00 = (void *)FUN_00b3d300();
            piVar3 = FUN_00b25f40(this_00,iVar6);
            *(undefined1 *)((int)piVar3 + 0x431) = 1;
          }
          pfVar4 = (float *)FUN_00f924e0(this,param_1);
          if ((*(char *)((int)fVar9 + 0xbcf) != '\0') &&
             (fVar8 = FUN_00bfc490(this), pfVar4 = extraout_EAX, (float10)0.75 < fVar8)) {
            *(undefined1 *)((int)fVar9 + 0xbcf) = 0;
          }
          if (*in_stack_00000018 <= 0.0) {
            piVar3 = (int *)FUN_00b3d240();
            iVar6 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), auStack_18);
            fStack_30 = (*(float *)(iVar6 + 0x10) + *(float *)(iVar6 + 4)) * 0.5;
            fStack_2c = (*(float *)(iVar6 + 0x14) + *(float *)(iVar6 + 8)) * 0.5;
            iVar6 = *piVar3;
            uVar7 = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_28);
            pfVar4 = (float *)(**(code **)(iVar6 + 0x60))(0x498da10,&stack0xffffffc8,uVar7);
            fVar9 = *in_stack_00000018;
            do {
              fVar9 = fVar9 + 1.5;
            } while (fVar9 <= 0.0);
            *in_stack_00000018 = fVar9;
          }
          *in_stack_00000018 = *in_stack_00000018 - in_stack_00000020;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)pfVar4 >> 8),1);
}
#undef fStack_30
#undef fStack_2c
#undef auStack_28
#undef auStack_18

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

// FUN_00dc6530 @ 0x00dc6530 (SporeApp(V2).c:1551256) [vcall_this]
void FUN_00dc6530(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    piVar1 = (int *)FUN_00b3d240();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x9c));
    piVar1 = *(int **)(param_1 + 0x9c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      FUN_00a05270(piVar1);
    }
  }
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 0);
    piVar1 = *(int **)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0xa4) = 0;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dc65a0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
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

// FUN_00dc67d0 @ 0x00dc67d0 (SporeApp(V2).c:1551420) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00dc67d0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00dc6989();
  extern uint LAB_0137e8e0();
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvVar9;
  int *this;
  undefined3 extraout_var;
  int *unaff_EBP;
  undefined4 unaff_retaddr;
  int *piVar10;
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0x142;
  }
  uVar2 = FUN_00dc4e20(piVar3,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (param_2 == (int *)0x0) {
    return uVar2 & 0xffffff00;
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x17f243b);
  uVar2 = 0;
  if (piVar3 == (int *)0x0) return uVar2 & 0xffffff00;
  iVar4 = (**(code **)(param_1[0x142] + 0x10))((void *)(param_1 + 0x142));
  uVar5 = FUN_00bfcc40(param_2,iVar4);
  piVar10 = (int *)CONCAT31((int3)((uint)unaff_retaddr >> 8),(char)uVar5);
  piVar6 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), &LAB_0137e8e0);
  piVar7 = piVar3;
  if (piVar6 != (int *)0x0) {
    if (((char)param_2 != '\0') && (cStack_4 == '\0')) return (uint)piVar6 & 0xffffff00;
    if (param_1 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      piVar6 = (int *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      if (piVar6 != piVar7) return (uint)piVar6 & 0xffffff00;
    }
    uVar5 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar9 = (void *)FUN_00b3d2c0();
    piVar6 = (int *)FUN_00d00a70(pvVar9,uVar8,uVar5,1);
    if (((int)piVar6 < 2) || (piVar7 = unaff_EBP, cStack_4 != '\0')) goto LAB_00dc6989;
  }
  this = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x436f315);
  if (this != (int *)0x0) {
    piVar6 = this;
    if (((param_1[0x2c8] == 1) && (piVar6 = (int *)FUN_00bd3550(this,param_1), (char)piVar6 != '\0')
        ) || ((cStack_8 = (char)piVar3, (char)param_1 != '\0' && (cStack_8 == '\0'))))
    return (uint)piVar6 & 0xffffff00;
    if (piVar10 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
      piVar6 = (int *)(**(code **)(*this + 0x4c))((void *)(this));
      if (piVar6 != piVar3) return (uint)piVar6 & 0xffffff00;
    }
    uVar5 = (**(code **)(*piVar7 + 0x4c))((void *)(piVar7));
    uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar9 = (void *)FUN_00b3d2c0();
    bVar1 = FUN_00ae2e20(pvVar9,uVar8,uVar5);
    piVar6 = (int *)CONCAT31(extraout_var,bVar1);
    if ((bVar1) || (cStack_8 != '\0')) goto LAB_00dc6989;
  }
  iVar4 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), 0xce9f6639);
  piVar6 = (int *)0x0;
  if ((iVar4 != 0) &&
     (((piVar6 = (int *)FUN_00c0c0e0(iVar4), (char)piVar6 != '\0' && ((char)param_1 == '\0')) &&
      ((char)unaff_EBP != '\0')))) {
LAB_00dc6989: ;
    return CONCAT31((int3)((uint)piVar6 >> 8),1);
  }
  return (uint)piVar6 & 0xffffff00;
}
#undef cStack_8
#undef cStack_4

// FUN_00dc69a0 @ 0x00dc69a0 (SporeApp(V2).c:1551507) [ci_lift, regvars, vcall_this]
int * FUN_00dc69a0_ghidra(int *param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char in_stack_00000014;
  
  puVar3 = (undefined4 *)FUN_00c9e860((int)param_1);
  puVar5 = (undefined4 *)*puVar3;
  puVar3 = (undefined4 *)puVar3[1];
  while( true ) {
    if (puVar5 == puVar3) {
      return (int *)0x0;
    }
    piVar1 = (int *)*puVar5;
    uVar4 = FUN_00dc67d0(param_1,piVar1);
    if (((char)uVar4 != '\0') &&
       ((in_stack_00000014 == '\0' ||
        (cVar2 = (**(code **)(param_1[0x142] + 0x40))((void *)(param_1 + 0x142), piVar1), cVar2 != '\0')))) break;
    puVar5 = puVar5 + 1;
  }
  return piVar1;
}

// FUN_00dc6a20 @ 0x00dc6a20 (SporeApp(V2).c:1551536) [vcall_this]
#undef DAT_016a0058
#define DAT_016a0058 (*(undefined4 *)GIMG(0x16a0058))
void FUN_00dc6a20(void)
{
  void *this;
  int *piVar1;
  
  if (DAT_016a0058 != DAT_016a005c) {
    do {
      piVar1 = (int *)DAT_016a005c[-1];
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar1);
      DAT_016a005c = DAT_016a005c + -1;
      if ((int *)*DAT_016a005c != (int *)0x0) {
        (**(code **)(*(int *)*DAT_016a005c + 4))((void *)(*DAT_016a005c));
      }
    } while (DAT_016a0058 != DAT_016a005c);
  }
  return;
}
#undef DAT_016a0058
#define DAT_016a0058 (*(int * *)GIMG(0x16a0058))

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

// FUN_00dc7390 @ 0x00dc7390 (SporeApp(V2).c:1551632) [ci_lift, regvars, vcall_this]
undefined4 FUN_00dc7390_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *extraout_EAX;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x2000,0);
  if ((puVar1 != (uint *)0x0) &&
     (1.5258789e-05 < (float)puVar1[2] || (float)puVar1[2] == 1.5258789e-05)) {
    piVar2 = (int *)FUN_00c9fee0(param_1);
    if (((piVar2 == (int *)0x0) ||
        (iVar3 = (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), &PTR_LAB_013f94d4), iVar3 == 0)) ||
       (piVar2 = (int *)FUN_008e7f80(iVar3), piVar2 == (int *)0x2)) {
      piVar4 = (int *)(**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
      piVar2 = (int *)FUN_00c420d0(param_1 + 0x34);
      piVar9 = (int *)*piVar2;
      piVar2 = (int *)piVar2[1];
      if (piVar9 != piVar2) {
        piVar8 = (int *)0x0;
        do {
          if ((int *)*piVar9 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), 0x17f243b);
          }
          piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
          if (((char)piVar5 == '\0') && ((int *)*piVar9 != (int *)0x0)) {
            piVar6 = (int *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), &PTR_LAB_013f94d4);
            piVar5 = (int *)0x0;
            if (((piVar6 != (int *)0x0) &&
                (piVar5 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6)), piVar5 == piVar4)) &&
               ((piVar8 == (int *)0x0 ||
                (fVar10 = FUN_009360d0((int *)&DAT_01601760), piVar5 = extraout_EAX,
                fVar10 < (float10)0.5)))) {
              piVar8 = piVar6;
            }
          }
          piVar9 = piVar9 + 1;
        } while (piVar9 != piVar2);
        piVar2 = piVar5;
        if (piVar8 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar8 + 8))((void *)(piVar8));
          piVar9 = *(int **)(param_1 + 0xb7c);
          piVar2 = piVar4;
          if (piVar4 != piVar9) {
            if (piVar4 != (int *)0x0) {
              piVar2 = (int *)(**(code **)(*piVar4 + 0xbc))((void *)(piVar4));
            }
            *(int **)(param_1 + 0xb7c) = piVar4;
            if (piVar9 != (int *)0x0) {
              piVar2 = (int *)(**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
            }
          }
        }
      }
    }
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  uVar7 = (**(code **)(*(int *)(param_1 + 0x508) + 0x50))((void *)(param_1 + 0x508), 0);
  return uVar7 & 0xffffff00;
}

// FUN_00dc7540 @ 0x00dc7540 (SporeApp(V2).c:1551706) [ci_lift, vcall_unknown_this]
void FUN_00dc7540_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + -4);
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar1);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -4;
      if ((int *)**(int **)(param_1 + 0x14) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)(param_1 + 0x14) + 4))();
      }
    } while (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14));
  }
  return;
}

// FUN_00dc7590 @ 0x00dc7590 (SporeApp(V2).c:1551728) [ci_lift, code_label, frame, partial_var, vcall_unknown_this]
void FUN_00dc7590_ghidra(int *param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  extern uint LAB_0137e8e0();
  float fVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  void *this;
  int iVar5;
  undefined4 uVar6;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3 != '\0') {
    FUN_00afafd0(param_2);
  }
  if (*param_1 != param_1[1]) {
    pfVar2 = (float *)(**(code **)(*(int *)param_1[0x18] + 0x2c))();
    fStack_c = *pfVar2;
    fStack_8 = pfVar2[1];
    fStack_4 = pfVar2[2];
    if (*(int **)*param_1 == (int *)0x0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)(**(code **)(**(int **)*param_1 + 0xb8))(&LAB_0137e8e0);
    }
    iVar4 = (*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x50)) / 0x18;
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        fStack_18 = *(float *)(*(int *)(param_2 + 0x50) + 0xc + iVar5);
        this = (void *)(*(int *)(param_2 + 0x50) + iVar5);
        fStack_14 = *(float *)((int)this + 0x10);
        fStack_10 = *(float *)((int)this + 0x14);
        uVar3 = FUN_00c9e960(param_3,&fStack_18);
        if ((char)uVar3 == '\0') {
          uVar6 = 1;
LAB_00dc76b9: ;
          FUN_00afa070(this,uVar6);
        }
        else {
          fVar1 = SQRT((fStack_4 - fStack_10) * (fStack_4 - fStack_10) +
                       (fStack_8 - fStack_14) * (fStack_8 - fStack_14) +
                       (fStack_c - fStack_18) * (fStack_c - fStack_18));
          if (((float)param_1[0x20] < fVar1) || (fVar1 < (float)param_1[0x1f])) {
            uVar6 = 2;
            goto LAB_00dc76b9;
          }
        }
        iVar5 = iVar5 + 0x18;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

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

// FUN_00dc77d0 @ 0x00dc77d0 (SporeApp(V2).c:1551845) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00dc77d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar6 = FUN_00c9f1c0(param_1);
  if (*(int **)(iVar6 + 0x4c4) == (int *)0xffffffff) {
    return (int *)0x0;
  }
  iVar10 = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),*(int **)(iVar6 + 0x4c4),(int *)&local_14);
  if (local_14 != local_10) {
    pfVar7 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    iVar6 = (int)local_10 - (int)local_14 >> 2;
    piVar11 = (int *)0x0;
    fStack_24 = 3.4028235e+38;
    piVar9 = local_14;
    piVar8 = local_14;
    piVar4 = local_10;
    if (0 < iVar6) {
      do {
        if (((int *)piVar9[iVar10] != (int *)0x0) &&
           (piVar8 = (int *)(**(code **)(*(int *)piVar9[iVar10] + 0xc))(0x1186577),
           piVar9 = local_14, piVar8 != (int *)0x0)) {
          pfVar7 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          fVar12 = (pfVar7[1] - fVar2) * (pfVar7[1] - fVar2) +
                   (pfVar7[2] - fVar3) * (pfVar7[2] - fVar3) + (*pfVar7 - fVar1) * (*pfVar7 - fVar1)
          ;
          piVar9 = local_14;
          if (fVar12 < fStack_24) {
            piVar11 = piVar8;
            fStack_24 = fVar12;
          }
        }
        iVar10 = iVar10 + 1;
        piVar8 = piVar9;
        piVar4 = local_10;
      } while (iVar10 < iVar6);
    }
    for (; piVar5 = local_10, piVar9 < local_10; piVar9 = piVar9 + 1) {
      local_10 = piVar4;
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
      }
      piVar8 = local_14;
      piVar4 = local_10;
      local_10 = piVar5;
    }
    if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
      local_10 = piVar4;
      FUN_00f47380((int)piVar8);
    }
    return piVar11;
  }
  FUN_00ae6970((int *)&local_14);
  return (int *)0x0;
}
#undef fStack_24
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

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

// FUN_00dc7d70 @ 0x00dc7d70 (SporeApp(V2).c:1552103)
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
undefined4 * FUN_00dc7d70(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0147c460;
  param_1[2] = &PTR_FUN_0147c43c;
  DAT_01699ab8 = param_1;
  FUN_00b5b6f0(param_1);
  *param_1 = &PTR_FUN_0147c4d0;
  param_1[2] = &PTR_FUN_0147c4ac;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return param_1;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dc7e00 @ 0x00dc7e00 (SporeApp(V2).c:1552127) [vcall_this]
void FUN_00dc7e00(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  SP_tVehicleOrders_operator((void *)((int)this + 100),param_1);
  iVar2 = FUN_00b3d290();
  uVar3 = FUN_00ac15e0(iVar2);
  *(undefined4 *)((int)this + 0x90) = uVar3;
  if ((int *)*param_1 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x3d5c477);
  }
  piVar1 = *(int **)((int)this + 0x94);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x94) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x98) = param_1[5];
  FUN_00bdf6d0(*(void **)((int)this + 0x94),*(int *)((int)this + 0x78));
  piVar4 = *(int **)((int)this + 0x9c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x9c) = 0;
    FUN_00a05270(piVar4);
  }
  *(undefined1 *)((int)this + 0xac) = 0;
  return;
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

// FUN_00dc8c00 @ 0x00dc8c00 (SporeApp(V2).c:1552258) [frame, vcall_this]
void FUN_00dc8c00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_c = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  FUN_00eb62c0((void *)((int)this + 0x34),local_8,(uint *)&local_c);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}
#undef local_c
#undef local_8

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

// FUN_00dc8f30 @ 0x00dc8f30 (SporeApp(V2).c:1552428) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_0169fa3c
#undef _DAT_0169fa50
#undef _DAT_0169fa5c
#define _DAT_0169fa3c (*(undefined4 *)GIMG(0x169fa3c))
#define _DAT_0169fa50 (*(undefined4 *)GIMG(0x169fa50))
#define _DAT_0169fa5c (*(undefined4 *)GIMG(0x169fa5c))
undefined4 FUN_00dc8f30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00dc93f4();
  extern uint LAB_0137e8e0();
  extern uint LAB_013c5940();
  extern uint LAB_013c5970();
  undefined4 stack0xffffff08;
  undefined4 stack0xffffff18;
  int *piVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 uVar10;
  uint uVar11;
  float unaff_EBX;
  float unaff_EBP;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  float fVar18;
  int iVar19;
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define iStack_ac GHIDRA_FVAR(int, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define auStack_7c GHIDRA_FARR(undefined4, [20], 0x7c)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pfStack_10 GHIDRA_FVAR(float *, 0x10)
  
  piVar1 = (int *)((int)param_1 + 0x34);
  fVar13 = (float10)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x74))((void *)((int)param_1 + 0x34));
  fStack_a8 = (float)fVar13;
  FUN_00c9e8a0(param_1,&fStack_d0,&fStack_90,&fStack_a4);
  if ((_DAT_0169fa5c & 1) == 0) {
    _DAT_0169fa5c = _DAT_0169fa5c | 1;
    DAT_0169fa48 = (int *)0x0;
    DAT_0169fa4c = (int *)0x0;
    _DAT_0169fa50 = 0;
    _atexit((_func_4879 *)&LAB_013c5970);
  }
  piVar7 = (int *)FUN_00b3d240();
  (**(code **)(*piVar7 + 0x48))((void *)(piVar7), &fStack_d0,fStack_a4,&DAT_0169fa48,0);
  FUN_00afba10(auStack_7c);
  pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if (SQRT((unaff_EBX - pfVar8[1]) * (unaff_EBX - pfVar8[1]) +
           (fStack_e0 - pfVar8[2]) * (fStack_e0 - pfVar8[2]) +
           (unaff_EBP - *pfVar8) * (unaff_EBP - *pfVar8)) <= 0.1) {
    pfVar8 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &fStack_b8);
  }
  else {
    pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar16 = unaff_EBP - *pfVar8;
    fVar15 = fStack_e0 - pfVar8[2];
    fVar14 = unaff_EBX - pfVar8[1];
    pfVar8 = &fStack_cc;
    fVar18 = 1.0 / SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16 + 1e-08);
    fStack_cc = fVar18 * fVar16;
    fStack_c8 = fVar14 * fVar18;
    fStack_c4 = fVar15 * fVar18;
  }
  fStack_94 = *pfVar8;
  fStack_90 = pfVar8[1];
  fStack_8c = pfVar8[2];
  fVar13 = FUN_00c9eb80((int)param_1);
  FUN_00af9cf0(auStack_7c,(undefined4 *)&stack0xffffff18,uStack_bc,&fStack_94,(float)fVar13);
  FUN_00afef10(auStack_7c,0,fStack_c0);
  if ((_DAT_0169fa5c & 2) == 0) {
    _DAT_0169fa5c = _DAT_0169fa5c | 2;
    DAT_0169fa34 = 0;
    DAT_0169fa38 = 0;
    _DAT_0169fa3c = 0;
    _atexit((_func_4879 *)&LAB_013c5940);
  }
  piVar7 = &DAT_0169fa34;
  pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  FUN_00afeff0(auStack_7c,pfVar8,piVar7);
  if (DAT_0169fa32 != '\0') {
    sys_gui();
  }
  iVar12 = DAT_0169fa38 - DAT_0169fa34 >> 2;
  iVar19 = 0;
  iStack_ac = iVar12;
  if (iVar12 < 1) {
LAB_00dc93f4: ;
    FUN_00b48e40(&DAT_0169fa48,DAT_0169fa48,DAT_0169fa4c);
    uVar11 = FUN_00afbad0((int)auStack_7c);
    return uVar11 & 0xffffff00;
  }
while (true) {
    iVar2 = *(int *)(DAT_0169fa34 + iVar19 * 4);
    fVar18 = *(float *)(iStack_2c + 0xc + iVar2 * 0x18);
    iVar2 = iStack_2c + 0xc + iVar2 * 0x18;
    fVar14 = *(float *)(iVar2 + 4);
    fStack_a0 = fVar18 - unaff_EBP;
    fVar15 = *(float *)(iVar2 + 8);
    fStack_9c = fVar14 - unaff_EBX;
    fStack_98 = fVar15 - fStack_e0;
    if ((fStack_a8 <= SQRT(fStack_9c * fStack_9c + fStack_98 * fStack_98 + fStack_a0 * fStack_a0)) &&
       (cVar6 = FUN_00c9e940(param_1,(float *)&stack0xffffff08), piVar1 = DAT_0169fa4c, cVar6 != '\0')
       ) {
      piVar7 = DAT_0169fa48;
      if (DAT_0169fa48 != DAT_0169fa4c) {
        do {
          piVar3 = (int *)*piVar7;
          if ((piVar3 != (int *)0x0) &&
             (pvVar9 = (void *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), &LAB_0137e8e0), pvVar9 != (void *)0x0)) {
            FUN_00c9fdc0(pvVar9,&fStack_d8);
            fVar13 = FUN_00c9eb80((int)pvVar9);
            fStack_b0 = (float)fVar13;
            pfVar8 = &fStack_d8;
            pfVar17 = afStack_88;
            fStack_a4 = 1.0 / SQRT(fStack_d4 * fStack_d4 +
                                   fStack_d0 * fStack_d0 + fStack_d8 * fStack_d8 + 1e-08);
            fStack_b8 = fStack_a4 * fStack_d8 * fStack_b0;
            fStack_b4 = fStack_d4 * fStack_a4 * fStack_b0;
            fStack_b0 = fStack_d0 * fStack_a4 * fStack_b0;
            pvVar9 = (void *)FUN_00b3d350();
            pfVar8 = (float *)FUN_00b81630(pvVar9,pfVar17,pfVar8);
            fStack_d0 = pfVar8[2] + fStack_b0;
            fStack_d4 = pfVar8[1] + fStack_b4;
            fStack_d8 = *pfVar8 + fStack_b8;
            fStack_c4 = fStack_d0 - fVar15;
            fStack_c8 = fStack_d4 - fVar14;
            fVar16 = fStack_c4 * fStack_c4;
            fStack_cc = fStack_d8 - fVar18;
            fVar5 = fStack_c8 * fStack_c8;
            fVar4 = fStack_cc * fStack_cc;
            fVar13 = (float10)(**(code **)(*piVar3 + 0x70))((void *)(piVar3));
            if ((float10)SQRT(fVar4 + fVar5 + fVar16) < fVar13 + (float10)fStack_c0)
            goto LAB_00dc93d4;
          }
          piVar7 = piVar7 + 1;
          if (piVar7 == piVar1) break;
        } while( true );
      }
      goto LAB_00dc9389;
    }
    goto LAB_00dc93e7;
  LAB_00dc93d4: ;
    param_1 = pvStack_14;
    iVar12 = iStack_ac;
    if (piVar7 == piVar1) {
  LAB_00dc9389: ;
      *pfStack_10 = fVar18;
      pfStack_10[1] = fVar14;
      pfStack_10[2] = fVar15;
      FUN_00b48e40(&DAT_0169fa48,DAT_0169fa48,DAT_0169fa4c);
      uVar10 = FUN_00afbad0((int)auStack_7c);
      return CONCAT31((int3)((uint)uVar10 >> 8),1);
    }
  LAB_00dc93e7: ;
    iVar19 = iVar19 + 1;
    if (iVar12 <= iVar19) goto LAB_00dc93f4;
}
}
#undef fStack_e0
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef uStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef iStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef afStack_88
#undef auStack_7c
#undef iStack_2c
#undef pvStack_14
#undef pfStack_10
#undef _DAT_0169fa3c
#undef _DAT_0169fa50
#undef _DAT_0169fa5c

// FUN_00dc9430 @ 0x00dc9430 (SporeApp(V2).c:1552608) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00dc9430_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0137e8e0();
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  longlong lVar13;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = FUN_00c9e9d0((int)param_1);
  cVar2 = FUN_00feba90(iVar3);
  if (cVar2 != '\0') {
    lVar13 = FUN_00bc3190(iVar3);
    if (((int)((ulonglong)lVar13 >> 0x20) == 0) && ((uint)lVar13 < 0xfb)) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  uVar4 = FUN_00dc8f30(param_1);
  if ((char)uVar4 == '\0') {
    FUN_00bc3130(iVar3);
    if ((*(byte *)((int)param_1 + 0x2a4) & 2) != 0) {
      FUN_00c9fdc0(param_1,&local_18);
      puVar5 = (undefined4 *)FUN_00c420d0((int)param_1 + 0x34);
      piVar1 = (int *)puVar5[1];
      for (piVar7 = (int *)*puVar5; piVar7 != piVar1; piVar7 = piVar7 + 1) {
        if (((int *)*piVar7 != (int *)0x0) &&
           (iVar3 = (**(code **)(*(int *)*piVar7 + 0xb8))((void *)(*piVar7), &LAB_0137e8e0), iVar3 != 0)) {
          pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
          fVar12 = pfVar6[2] - fStack_10;
          fVar11 = pfVar6[1] - fStack_14;
          fVar10 = *pfVar6 - local_18;
          fVar8 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
          fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x74))((void *)((int)param_1 + 0x34));
          if ((float10)SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12) <
              fVar9 + (float10)(float)fVar8) {
            FUN_00c9eea0(iVar3);
          }
        }
      }
    }
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00bc3110(iVar3);
  iVar3 = FUN_00c41ec0((int)param_1 + 0x34);
  (**(code **)(*(int *)((int)param_1 + 0x34) + 0xe4))((void *)((int)param_1 + 0x34), local_c,*(undefined4 *)(iVar3 + 0x20));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef local_c

// FUN_00dc95b0 @ 0x00dc95b0 (SporeApp(V2).c:1552670)
undefined4 FUN_00dc95b0(void *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)param_1 + 0x2a4);
  if ((uVar2 & 2) != 0) {
    uVar1 = FUN_00dc9430(param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  if ((uVar2 & 4) != 0) {
    uVar2 = FUN_00cacbe0(param_1);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00dc95e0 @ 0x00dc95e0 (SporeApp(V2).c:1552689) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00dc95e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
  void *this;
  float *pfVar3;
  float10 fVar4;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_1;
  if ((*(byte *)((int)param_1 + 0x2a4) & 4) == 0) {
    piVar1 = (int *)((int)param_1 + 0x34);
    fVar4 = (float10)(**(code **)(*(int *)((int)param_1 + 0x34) + 200))((void *)((int)param_1 + 0x34));
    if (fVar4 <= (float10)0) {
      FUN_00c9e8a0(this,&fStack_c,&param_1,&fStack_10);
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fVar2 = SQRT((pfVar3[2] - fStack_4) * (pfVar3[2] - fStack_4) +
                   (pfVar3[1] - fStack_8) * (pfVar3[1] - fStack_8) +
                   (*pfVar3 - fStack_c) * (*pfVar3 - fStack_c));
      if ((fVar2 < ghidra_p2f((void *)(param_1))) || (fStack_10 < fVar2)) {
        FUN_00dc9430(this);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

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

// EstablishTradeRouteOrder_Tick @ 0x00dca100 (SporeApp(V2).c:1552789) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint EstablishTradeRouteOrder_Tick_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  char unaff_DI;
  bool bVar18;
  bool bVar19;
  float10 fVar20;
  float10 fVar21;
  longlong lVar22;
  int *in_stack_00000018;
  float in_stack_00000020;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  undefined4 *puVar26;
  char *pcVar27;
  undefined4 uVar28;
  int *piVar29;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(byte *)(param_1 + 0xa9) & 8) == 0) {
    piVar6 = FUN_00ca71d0((int)param_1);
    if ((((int *)*piVar6 != (int *)0x0) &&
        (piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0xee9b2232), piVar6 != (int *)0x0)) &&
       (cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar4 == '\0')) {
      iVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar8 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      if (iVar7 != iVar8) {
        if (*in_stack_00000018 == 0) {
          iStack_24 = FUN_00c42e20(param_1 + 0xd);
          if ((char)iStack_24 == '\0') {
            if (((char)in_stack_00000018[2] == '\0') &&
               (uVar11 = FUN_00c42210(param_1 + 0xd,150.0), (char)uVar11 != '\0')) {
              *(undefined1 *)(in_stack_00000018 + 2) = 1;
              FUN_00bdb3b0(piVar6,(int)param_1,1);
            }
            uVar11 = FUN_00dc95b0(param_1);
            return uVar11;
          }
          in_stack_00000018[1] = 0;
          *in_stack_00000018 = 1;
        }
        else {
          if (*in_stack_00000018 != 1) {
            pcVar27 = "(36) TR: unknown exit";
            goto LAB_00dca78b;
          }
          iVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
          iVar8 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          bVar18 = iVar8 == iVar7;
          cVar4 = (**(code **)(piVar6[0x48] + 0x58))((void *)(piVar6 + 0x48));
          if ((cVar4 == '\0') || (bVar2 = true, bVar18)) {
            bVar2 = false;
          }
          cVar4 = (**(code **)(piVar6[0x48] + 0x58))((void *)(piVar6 + 0x48));
          if ((cVar4 != '\0') || (bVar3 = true, bVar18)) {
            bVar3 = false;
          }
          piVar16 = param_1 + 0x142;
          bVar19 = false;
          iStack_24 = -1;
          iVar7 = (**(code **)(param_1[0x142] + 0x10))((void *)(param_1 + 0x142));
          pvVar9 = (void *)FUN_00b3d300();
          piVar10 = FUN_00b25f40(pvVar9,iVar7);
          piStack_20 = piVar10;
          if (0.0 < (float)in_stack_00000018[1]) {
            if (((bVar2) && (bVar5 = FUN_00bef7e0((int)piVar10), bVar5)) &&
               ((iStack_24 = piVar10[0x10d], iStack_24 == 1 || (iStack_24 == 2)))) {
              bVar19 = iStack_24 == 1;
              piVar10[0x10d] = -1;
              piVar10[0x10e] = 0;
            }
          }
          else {
            (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
            FUN_00dc4560();
            iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
            uVar11 = FUN_00bdb200(piVar6,iVar7);
            if ((char)uVar11 == '\x01') {
              pcVar27 = "(34) TR: already exists";
              goto LAB_00dca27c;
            }
            if ((bVar2) && (bVar5 = FUN_00bef7e0((int)piVar10), !bVar5)) {
              FUN_00bf0330(piVar10,piVar6);
            }
          }
          fVar1 = (float)in_stack_00000018[1];
          in_stack_00000018[1] = (int)(fVar1 + in_stack_00000020);
          if ((((bVar3) || (bVar18)) && (3.0 < fVar1 + in_stack_00000020)) ||
             ((iStack_24 == 1 || (iStack_24 == 2)))) {
            in_stack_00000018[1] = 0;
            FUN_00ca80e0(param_1,0x13);
            FUN_00bc3130((int)(piVar10 + 0x4a));
            iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
            uVar11 = FUN_00bdb200(piVar6,iVar7);
            if ((char)uVar11 != '\x01') {
              piVar10 = param_1 + 0xd;
              cVar4 = (**(code **)(param_1[0xd] + 0x58))((void *)(param_1 + 0xd));
              if (cVar4 != '\0') {
                puVar12 = (undefined4 *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
                uVar11 = *puVar12;
                puVar26 = (undefined4 *)0x2;
                uVar23 = puVar12[1];
                uVar28 = puVar12[2];
                FUN_00b26930();
                FUN_00ae37c0(puVar26,uVar11,uVar23,uVar28);
              }
              pvVar9 = (void *)FUN_00b3d300();
              iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
              piVar13 = FUN_00b25f40(pvVar9,iVar7);
              piVar29 = (int *)&DAT_00000001;
              piVar15 = piVar13;
              piVar14 = (int *)FUN_00bd9bf0((int)piVar6);
              pvVar9 = (void *)FUN_00b3d2c0();
              FUN_00d00d60(pvVar9,piVar14,piVar15,piVar29);
              fVar20 = FUN_00ceee30(piVar6,piVar13);
              if ((((!bVar2) || (!bVar19)) &&
                  ((!bVar3 ||
                   (fVar21 = FUN_009360d0((int *)&DAT_01601760), (float10)(float)fVar20 <= fVar21)))
                  ) && (!bVar18)) {
                (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
                FUN_00dc4560();
                cVar4 = (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
                if (cVar4 != '\0') {
                  piVar16 = piVar6 + 0x1ca;
                  lVar22 = FUN_00bc3190((int)piVar16);
                  if (((int)((ulonglong)lVar22 >> 0x20) != 0) || (40000 < (uint)lVar22)) {
                    iVar7 = FUN_00bd9bf0((int)piVar6);
                    uStack_10 = *(undefined4 *)(iVar7 + 0xc4);
                    pvStack_c = *(void **)(iVar7 + 200);
                    uStack_8 = *(undefined4 *)(iVar7 + 0xcc);
                    uStack_4 = 0x3f800000;
                    (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), &uStack_10,0,0);
                    uVar23 = 0xaa9a8ed7;
                    uVar11 = 0x8b24acc6;
                    piVar10 = piVar6;
                    FUN_00cf74c0();
                    SP_cCivModeStrategy_PostFeedbackEvent(piVar10,uVar11,uVar23);
                    iVar7 = FUN_01021260();
                    iVar25 = 0;
                    iVar24 = 0x26546f31;
                    iVar8 = -0x240c7a41;
                    iVar7 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar7 + 0x13c));
                    piVar10 = piVar6;
                    pvVar9 = (void *)FUN_00b3d4a0();
                    FUN_00aeb760(pvVar9,piVar6,piVar10,iVar7,iVar8,iVar24,iVar25);
                    FUN_00bc3130((int)piVar16);
                  }
                }
                uVar11 = FUN_00caa900((int)param_1);
                if (bVar2) {
                  uVar11 = FUN_00bef8c0((int)piStack_20);
                }
                return CONCAT31((int3)((uint)uVar11 >> 8),1);
              }
              (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
              FUN_00dc4560();
              iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
              FUN_00be1820(piVar6,iVar7);
              piVar15 = (int *)FUN_00b3d240();
              iVar7 = *piVar15;
              uVar11 = (**(code **)(*piVar10 + 0x5c))((void *)(piVar10), &iStack_1c);
              uVar11 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), uVar11);
              (**(code **)(iVar7 + 0x60))(0x4288913,uVar11);
              uVar17 = FUN_00cac000(pvStack_c,piVar6,5,0);
              if (unaff_DI == '\0') {
                cVar4 = (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
                if (cVar4 != '\0') {
                  iVar7 = FUN_00bd9bf0((int)piVar6);
                  piStack_20 = *(int **)(iVar7 + 0xc4);
                  iStack_1c = *(int *)(iVar7 + 200);
                  iStack_18 = *(undefined4 *)(iVar7 + 0xcc);
                  uStack_14 = 0x3f800000;
                  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), &piStack_20,0,0);
                  uVar23 = 0xaa9a8ed7;
                  uVar11 = 0xb327dc63;
                  piVar16 = piVar6;
                  FUN_00cf74c0();
                  SP_cCivModeStrategy_PostFeedbackEvent(piVar16,uVar11,uVar23);
                  iVar7 = FUN_01021260();
                  iVar25 = 0;
                  iVar24 = -0x631352d4;
                  iVar8 = -0x240c7a41;
                  iVar7 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar7 + 0x13c));
                  piVar16 = piVar6;
                  pvVar9 = (void *)FUN_00b3d4a0();
                  uVar11 = FUN_00aeb760(pvVar9,piVar6,piVar16,iVar7,iVar8,iVar24,iVar25);
                  return CONCAT31((int3)((uint)uVar11 >> 8),1);
                }
                uVar17 = (**(code **)(piVar6[0x48] + 0x58))((void *)(piVar6 + 0x48));
                if ((char)uVar17 != '\0') {
                  iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
                  pvVar9 = (void *)FUN_00b3d300();
                  piVar16 = FUN_00b25f40(pvVar9,iVar7);
                  piStack_20 = (int *)piVar16[0x31];
                  iStack_1c = piVar16[0x32];
                  iStack_18 = piVar16[0x33];
                  uStack_14 = 0x3f800000;
                  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), &piStack_20,0,0);
                  uVar23 = 0xaa9a8ed7;
                  uVar11 = 0xe1f6430a;
                  FUN_00cf74c0();
                  uVar17 = SP_cCivModeStrategy_PostFeedbackEvent(piVar6,uVar11,uVar23);
                }
              }
              return CONCAT31((int3)(uVar17 >> 8),1);
            }
            pcVar27 = "(35) TR: already exists";
LAB_00dca27c: ;
            FUN_00ca7250(param_1,pcVar27);
            uVar17 = FUN_00cac000(param_1,piVar6,5,0);
            return uVar17 & 0xffffff00;
          }
        }
        return CONCAT31((int3)((uint)iStack_24 >> 8),1);
      }
    }
    pcVar27 = "(32) TR: bad city";
  }
  else {
    pcVar27 = "(31) TR: path failure";
  }
LAB_00dca78b: ;
  FUN_00ca7250(param_1,pcVar27);
  uVar17 = FUN_00caa900((int)param_1);
  return uVar17 & 0xffffff00;
}
#undef iStack_24
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef uStack_8
#undef uStack_4

// FUN_00dcb6e0 @ 0x00dcb6e0 (SporeApp(V2).c:1553044) [ci_lift, frame, regvars, vcall_this]
uint FUN_00dcb6e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int in_EAX;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *in_stack_00000018;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  *in_stack_00000018 = *in_stack_00000018 + -1;
  if (*in_stack_00000018 < 1) {
    uVar1 = FUN_00dc8f30(param_1);
    if ((char)uVar1 != '\0') {
      uVar2 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0xe4))((void *)((int)param_1 + 0x34), local_c,0x3f800000);
      return uVar2 & 0xffffff00;
    }
    iVar3 = FUN_00a68fb0(&DAT_01601760,6);
    in_EAX = iVar3 + 2;
    *in_stack_00000018 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c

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

// FUN_00dcc350 @ 0x00dcc350 (SporeApp(V2).c:1553212) [code_label, frame, vcall_this]
void FUN_00dcc350(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00dcc413();
  int iVar1;
  int *this_00;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  this_00 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x34),(int *)&local_4,(uint *)&param_1);
  iVar1 = *piVar2;
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  if (iVar1 == (int)this + 0x38) {
    return;
  }
  piVar2 = *(int **)((int)this + 0x54);
  piVar3 = *(int **)((int)this + 0x50);
  if (piVar3 != piVar2) {
    do {
      if ((int *)*piVar3 == this_00) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar2);
    if (piVar3 != piVar2) {
      return;
    }
  }
  param_1 = this_00;
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  piVar2 = *(int **)((int)this + 0x54);
  if (piVar2 < *(int **)((int)this + 0x58)) {
    *(int **)((int)this + 0x54) = piVar2 + 1;
    piVar3 = this_00;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)this_00;
      if (this_00 == (int *)0x0) goto LAB_00dcc413;
      (**(code **)*this_00)((void *)(this_00));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x50),piVar2,(int *)&param_1);
    piVar3 = param_1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
LAB_00dcc413: ;
  FUN_00ca0000(this_00,this);
  FUN_00c9ee20(this_00,*(undefined4 *)((int)this + 0x90));
  return;
}
#undef local_4

// FUN_00dcc440 @ 0x00dcc440 (SporeApp(V2).c:1553274) [frame, vcall_this]
int * FUN_00dcc440(void *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  local_1c = (int *)0x0;
  iVar3 = (**(code **)(*(int *)((int)param_1 + 0x508) + 0x10))((void *)((int)param_1 + 0x508));
  pvVar4 = (void *)FUN_00b3d300();
  piVar5 = FUN_00b25f40(pvVar4,iVar3);
  if (piVar5 != (int *)0x0) {
    pvVar4 = (void *)FUN_00b3d350();
    pfVar6 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    FUN_00b88590(pvVar4,pfVar6);
    piVar5 = (int *)FUN_00bef6c0((int)piVar5);
    FUN_00b93c60(&piStack_14,piVar5[1] - *piVar5 >> 2);
    FUN_00829110((int *)&piStack_18,(int *)*piVar5,(int *)piVar5[1],(int)piStack_14);
    piStack_10 = piStack_18;
    puVar7 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    FUN_00dc3170(piStack_14,piStack_18,*puVar7,puVar7[1],puVar7[2]);
    for (piVar5 = piStack_14; piVar1 = piStack_14, piVar5 != piStack_18; piVar5 = piVar5 + 1) {
      piVar1 = (int *)*piVar5;
      if (((piVar1 != param_3) && (cVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1)), cVar2 == '\0')) &&
         (uVar8 = FUN_00dc4d40(param_1,(int)piVar1), (char)uVar8 != '\0')) {
        if ((param_2 == -1) || (iVar3 = FUN_00bd81d0((int)piVar1), iVar3 == param_2)) {
          FUN_00ae6970((int *)&piStack_14);
          return piVar1;
        }
        if (local_1c == (int *)0x0) {
          local_1c = piVar1;
        }
      }
    }
    for (; piVar1 < piStack_18; piVar1 = piVar1 + 1) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
    }
    if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
      FUN_00f47380((int)piStack_14);
    }
  }
  return local_1c;
}
#undef local_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10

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

// FUN_00dcc610 @ 0x00dcc610 (SporeApp(V2).c:1553353) [ci_lift, unknown_ret, vcall_this]
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
undefined4 FUN_00dcc610_ghidra(int param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x34) + 0x58))((void *)(param_1 + 0x34));
  if (cVar1 != '\0') {
    iVar6 = 0;
    puVar2 = FUN_00ca71d0(param_1);
    if (puVar2[4] == 1) {
      piVar3 = (int *)FUN_00c9fee0(param_1);
      if (((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xd0036e08), iVar4 != 0)
          ) && (uVar5 = FUN_00c0c0e0(iVar4), (char)uVar5 != '\0')) {
        iVar6 = 1;
      }
    }
    else if (puVar2[4] == 8) {
      iVar6 = (**(code **)(*(int *)*puVar2 + 0x20))((void *)(*puVar2));
      iVar6 = (iVar6 != 0x403df5c) + 2;
    }
    iVar4 = *(int *)(param_1 + 0xb20);
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar2);
      }
    }
    FUN_00dcc300(DAT_01699ab8,*(int *)(&DAT_0147c70c + (iVar4 + iVar6 * 3) * 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dcc6e0 @ 0x00dcc6e0 (SporeApp(V2).c:1553395) [vcall_this]
undefined4 FUN_00dcc6e0(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = FUN_00ca71d0(param_1);
  if ((int *)*piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2), 0x1186577);
  }
  piVar1 = *(int **)(param_1 + 0xb7c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)(param_1 + 0xb7c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  uVar3 = FUN_00dcc610(param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// TradeWithCityOrder_Tick @ 0x00dcc830 (SporeApp(V2).c:1553425) [ci_lift, code_label, frame, regvars, vcall_this]
uint TradeWithCityOrder_Tick_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00dccdac();
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar8;
  int *piVar6;
  float *pfVar7;
  float10 fVar9;
  float10 fVar10;
  undefined4 *in_stack_00000018;
  float in_stack_00000020;
  float fVar11;
  float fVar12;
  int *piVar13;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if ((*(byte *)(param_1 + 0xa9) & 8) != 0) {
    FUN_00ca7250(param_1,"(22) trade: path failure");
    uVar2 = FUN_00caa900((int)param_1);
    return uVar2 & 0xffffff00;
  }
  piVar3 = FUN_00ca71d0((int)param_1);
  if ((((int *)*piVar3 == (int *)0x0) ||
      (piVar3 = (int *)(**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3), 0xee9b2232), piVar3 == (int *)0x0)) ||
     (cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar1 != '\0')) {
LAB_00dccdac: ;
    FUN_00ca7250(param_1,"(23) trade: bad foreign city");
    FUN_00dcc5c0((int)param_1);
    uVar2 = FUN_00caa900((int)param_1);
    return uVar2 & 0xffffff00;
  }
  iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uVar5 = FUN_00bdb200(piVar3,iVar4);
  if ((char)uVar5 == '\0') goto LAB_00dccdac;
  uVar8 = (undefined2)((uint)*in_stack_00000018 >> 0x10);
  switch(*in_stack_00000018) {
  case 0: ;
    iVar4 = FUN_00c42e20(param_1 + 0xd);
    if ((char)iVar4 == '\0') {
      if ((*(char *)(in_stack_00000018 + 2) == '\0') &&
         (uVar5 = FUN_00c42210(param_1 + 0xd,150.0), (char)uVar5 != '\0')) {
        *(undefined1 *)(in_stack_00000018 + 2) = 1;
        piVar3 = (int *)FUN_00c9f3d0((int)param_1);
        if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar1 == '\0')) {
          FUN_00bdb3b0(piVar3,(int)param_1,0);
        }
      }
      uVar5 = FUN_00dc95b0(param_1);
      return uVar5;
    }
    *in_stack_00000018 = 1;
    goto LAB_00dcc8db;
  case 1: ;
    fVar11 = (float)in_stack_00000018[1];
    iVar4 = (uint)CONCAT21(uVar8,(fVar11 == 0.0) << 6 | NAN(fVar11) << 2 | 2U | fVar11 < 0.0) << 8;
    if ((fVar11 == 0.0) && (param_1[0x2ca] == 2)) {
      iVar4 = FUN_00ca80e0(param_1,0x17);
    }
    fVar11 = (float)in_stack_00000018[1];
    in_stack_00000018[1] = fVar11 + in_stack_00000020;
    if (2.0 < fVar11 + in_stack_00000020) {
      in_stack_00000018[1] = 0;
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (cVar1 != '\0') {
        FUN_00ca7250(param_1,"(24) trade: bad foreign city");
        uVar2 = FUN_00caa900((int)param_1);
        return uVar2 & 0xffffff00;
      }
      piVar6 = (int *)FUN_00c9f3d0((int)param_1);
      if ((piVar6 != (int *)0x0) && (cVar1 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar1 == '\0')) {
        if (param_1[0x2ca] == 2) {
          piVar3 = (int *)FUN_00bd9bf0((int)piVar3);
          fVar11 = (float)param_1[0x2d6];
        }
        else {
          piVar3 = (int *)FUN_00bd9bf0((int)piVar3);
          fVar11 = 0.0;
        }
        piVar13 = param_1;
        iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        fVar9 = (float10)SP_cCity_DoTrade(piVar6,iVar4,fVar11,(int)piVar13);
        param_1[0x2d6] = (int)(float)fVar9;
        param_1[0x2ca] = 1;
        *in_stack_00000018 = 2;
        *(undefined1 *)(in_stack_00000018 + 2) = 0;
        fVar9 = (float10)(**(code **)(param_1[0xd] + 0x74))((void *)(param_1 + 0xd));
        fVar11 = (float)((float10)4.0 * fVar9);
        fVar12 = (float)(fVar9 + fVar9);
        pfVar7 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
        FUN_00c9fb40(param_1,*pfVar7,pfVar7[1],pfVar7[2],fVar12,fVar11);
        uVar5 = FUN_00dc8f30(param_1);
        if ((char)uVar5 != '\0') {
          (**(code **)(param_1[0xd] + 0xe4))((void *)(param_1 + 0xd), auStack_c,0x3f800000);
        }
        uVar5 = FUN_00ca80e0(param_1,0x14);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      FUN_00ca7250(param_1,"(25) trade: bad domestic city");
      param_1[0x2d6] = 0;
      uVar2 = FUN_00caa900((int)param_1);
      return uVar2 & 0xffffff00;
    }
    break;
  case 2: ;
    uVar5 = FUN_00c42e20(param_1 + 0xd);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00dc5050(param_1,piVar3);
      *in_stack_00000018 = 3;
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 3: ;
    iVar4 = FUN_00c42e20(param_1 + 0xd);
    if ((char)iVar4 == '\0') {
      if ((*(char *)(in_stack_00000018 + 2) == '\0') &&
         (uVar5 = FUN_00c42210(param_1 + 0xd,150.0), (char)uVar5 != '\0')) {
        *(undefined1 *)(in_stack_00000018 + 2) = 1;
        FUN_00bdb3b0(piVar3,(int)param_1,0);
      }
      iVar4 = FUN_00dc95b0(param_1);
      if ((char)iVar4 == '\0') {
        FUN_00ca7250(param_1,"(26) trade: foreign city move failure");
        uVar2 = FUN_00caa900((int)param_1);
        return uVar2 & 0xffffff00;
      }
      break;
    }
    *in_stack_00000018 = 4;
LAB_00dcc8db: ;
    in_stack_00000018[1] = 0;
    break;
  case 4: ;
    fVar11 = (float)in_stack_00000018[1];
    iVar4 = (uint)CONCAT21(uVar8,(fVar11 == 0.0) << 6 | NAN(fVar11) << 2 | 2U | fVar11 < 0.0) << 8;
    if ((fVar11 == 0.0) && (param_1[0x2ca] == 1)) {
      iVar4 = FUN_00ca80e0(param_1,0x16);
    }
    fVar11 = (float)in_stack_00000018[1];
    in_stack_00000018[1] = fVar11 + in_stack_00000020;
    if (2.0 < fVar11 + in_stack_00000020) {
      in_stack_00000018[1] = 0;
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (cVar1 != '\0') {
        FUN_00ca7250(param_1,"(27) trade: bad foreign city");
        uVar2 = FUN_00caa900((int)param_1);
        return uVar2 & 0xffffff00;
      }
      piVar6 = param_1 + 0xd;
      cVar1 = (**(code **)(param_1[0xd] + 0x58))((void *)(param_1 + 0xd));
      if ((cVar1 != '\0') && (iVar4 = FUN_00a68fb0(&DAT_01601760,3), iVar4 == 0)) {
        (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        FUN_00435e90();
        FUN_00571f80();
      }
      fVar11 = (float)param_1[0x2d6];
      piVar13 = param_1;
      iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      fVar9 = (float10)SP_cCity_DoTrade(piVar3,iVar4,fVar11,(int)piVar13);
      fVar11 = (float)param_1[0x314];
      iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      fVar10 = (float10)FUN_00bd9440(piVar3,fVar11);
      FUN_00bdd120(piVar3,(float)fVar10,iVar4);
      param_1[0x2d6] = (int)(float)fVar9;
      param_1[0x2ca] = 2;
      *(undefined1 *)(in_stack_00000018 + 2) = 0;
      FUN_00ca80e0(param_1,0x15);
      fVar9 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
      fVar11 = (float)((float10)4.0 * fVar9);
      fVar12 = (float)(fVar9 + fVar9);
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      FUN_00c9fb40(param_1,*pfVar7,pfVar7[1],pfVar7[2],fVar12,fVar11);
      uVar5 = FUN_00dc8f30(param_1);
      if ((char)uVar5 != '\0') {
        uVar5 = (**(code **)(*piVar6 + 0xe4))((void *)(piVar6), auStack_c,0x3f800000);
      }
      *in_stack_00000018 = 5;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 5: ;
    iVar4 = FUN_00c42e20(param_1 + 0xd);
    if ((char)iVar4 != '\0') {
      piVar3 = FUN_00dcc440(param_1,2,piVar3);
      if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar1 == '\0')) {
        uVar5 = FUN_00dc5050(param_1,piVar3);
        *in_stack_00000018 = 0;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      FUN_00ca7250(param_1,"(28) trade: bad domestic city");
      uVar2 = FUN_00caa900((int)param_1);
      return uVar2 & 0xffffff00;
    }
    break;
  default: ;
    FUN_00ca7250(param_1,"(29) trade: unknown exit");
    uVar2 = FUN_00caa900((int)param_1);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef auStack_c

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

// FUN_00dcd430 @ 0x00dcd430 (SporeApp(V2).c:1553737) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00dcd430_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)((int)this + 0x14);
  for (piVar5 = *(int **)((int)this + 0x10); piVar5 != piVar4; piVar5 = piVar5 + 1) {
    piVar1 = (int *)*piVar5;
    uVar2 = FUN_00c9fb10(piVar1 + 0x19,param_1);
    if ((char)uVar2 != '\0') {
      return piVar1;
    }
  }
  if (param_1[4] == 2) {
    pvVar3 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b20c60(pvVar3,0x2e9ae6c);
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    uVar2 = 0x2e9ae69;
  }
  else {
    if (param_1[4] != 3) {
      return (int *)0x0;
    }
    pvVar3 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b20c60(pvVar3,0x3df2cc5);
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    uVar2 = 0x3df2cb9;
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar2);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4), param_1);
    (**(code **)*piVar4)((void *)(piVar4));
    piVar5 = *(int **)((int)this + 0x14);
    if (piVar5 < *(int **)((int)this + 0x18)) {
      *(int **)((int)this + 0x14) = piVar5 + 1;
      if (piVar5 != (int *)0x0) {
        *piVar5 = (int)piVar4;
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 0x10),piVar5,(int *)&stack0xfffffffc);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return piVar4;
}

// FUN_00dcd530 @ 0x00dcd530 (SporeApp(V2).c:1553797) [ci_lift, vcall_unknown_this]
void FUN_00dcd530_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145efd8;
  param_1[1] = &PTR_LAB_0145efc8;
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x27]);
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  FUN_00b22180(param_1);
  return;
}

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

// FUN_00dcd720 @ 0x00dcd720 (SporeApp(V2).c:1553890) [code_label, frame, regvars, vcall_this]
int FUN_00dcd720(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  ushort uVar1;
  ushort uVar2;
  float *pfVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined2 extraout_var;
  float *pfVar8;
  undefined2 extraout_var_00;
  void *this;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  float10 fVar13;
  float fVar14;
  int iVar15;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  pfVar3 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
  iStack_24 = 0;
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  piVar12 = (int *)(pcVar5 + 4);
  iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar4 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b25f40(pvVar4,iVar6);
  if ((piVar7 != (int *)0x0) && (*piVar12 != *(int *)(pcVar5 + 8))) {
    fStack_1c = 3.4028235e+38;
    pvVar4 = (void *)FUN_00b3d350();
    if (pvVar4 != (void *)0x0) {
      uVar1 = FUN_00b88590(pvVar4,pfVar3);
      iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar10 = -1;
      uVar9 = *(int *)(pcVar5 + 8) - *piVar12 >> 2;
      iStack_28 = 0;
      do {
        uVar11 = 0;
        if (uVar9 != 0) {
          do {
            pfVar8 = (float *)(**(code **)(*(int *)(*(int *)(*piVar12 + uVar11 * 4) + 0x34) + 0x2c))
                                        ((void *)(*(int *)(*piVar12 + uVar11 * 4) + 0x34));
            fStack_c = *pfVar8;
            fStack_8 = pfVar8[1];
            fStack_4 = pfVar8[2];
            uVar2 = FUN_00b88590(pvVar4,&fStack_c);
            if ((CONCAT22(extraout_var_00,uVar2) == CONCAT22(extraout_var,uVar1)) &&
               (((iStack_28 != 0 ||
                 (iVar10 = (**(code **)(**(int **)(*piVar12 + uVar11 * 4) + 0x4c))((void *)(*(int *)(*piVar12 + uVar11 * 4))), iVar10 == -1))
                || (iVar10 == iVar6)))) {
              fVar13 = FUN_00b81470((int)pvVar4,&fStack_c,pfVar3);
              fVar14 = (float)fVar13;
              if (param_2 != '\0') {
                fVar13 = FUN_00bfdea0(*(int *)(*piVar12 + uVar11 * 4));
                fVar14 = (float)((float10)fVar14 / (fVar13 * fVar13 * (float10)4.0 + (float10)1.0));
                if (iVar10 != -1) {
                  iVar15 = iVar10;
                  this = (void *)FUN_00b3d300();
                  piVar7 = FUN_00b25f40(this,iVar15);
                  if ((piVar7 != (int *)0x0) &&
                     (fVar14 = fVar14 * 4.0, *(char *)((int)piVar7 + 0x8a) == '\0')) {
                    fVar14 = fVar14 * 2.0;
                  }
                }
              }
              if (fVar14 < fStack_1c) {
                iStack_24 = *(int *)(*piVar12 + uVar11 * 4);
                fStack_1c = fVar14;
              }
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar9);
          if (iStack_24 != 0) {
            return iStack_24;
          }
        }
        iStack_28 = iStack_28 + 1;
        if (1 < iStack_28) {
          return iStack_24;
        }
      } while( true );
    }
  }
  return 0;
}
#undef iStack_28
#undef iStack_24
#undef fStack_1c
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dce330 @ 0x00dce330 (SporeApp(V2).c:1553990) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00dce330_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *this;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined3 extraout_var;
  float10 fVar7;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar2 = FUN_00c42e20(param_1 + 0xd);
  if ((char)uVar2 == '\0') {
    piVar5 = (int *)param_1[0xa9];
    if (((uint)piVar5 & 2) != 0) {
      uVar2 = FUN_00dc9430(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (((uint)piVar5 & 4) != 0) {
      piVar5 = (int *)FUN_00cacbe0(param_1);
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    this = (void *)FUN_00b3d300();
    piVar4 = FUN_00b25f40(this,iVar3);
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)FUN_00bef6c0((int)piVar4);
      if ((uint)(piVar5[1] - *piVar5 >> 2) < 2) {
        fVar7 = FUN_009360d0((int *)&DAT_01601760);
        if ((float10)0.5 <= fVar7) {
          iVar3 = FUN_00dcd720(param_1,'\x01');
          piVar5 = (int *)0x0;
          if (iVar3 != 0) {
            pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
            fStack_c = *pfVar6;
            fStack_8 = pfVar6[1];
            fStack_4 = pfVar6[2];
            FUN_00c9fb40(param_1,fStack_c,fStack_8,fStack_4,0x41400000,0x42400000);
            uVar2 = (**(code **)(param_1[0xd] + 0xe8))((void *)(param_1 + 0xd), &fStack_c,0x41400000,0x41c00000);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          goto LAB_00dce4bc;
        }
      }
      iVar3 = FUN_00a68fb0(&DAT_01601760,piVar5[1] - *piVar5 >> 2);
      piVar4 = *(int **)(*piVar5 + iVar3 * 4);
      piVar5 = (int *)FUN_00c9f3d0((int)param_1);
      if (piVar5 != piVar4) {
        bVar1 = FUN_00ca8340(param_1,piVar4);
        piVar5 = (int *)CONCAT31(extraout_var,bVar1);
        if (bVar1) {
          piVar5 = (int *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
          if ((char)piVar5 == '\0') {
            uVar2 = FUN_00dc5050(param_1,piVar4);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
      }
    }
  }
LAB_00dce4bc: ;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dce4d0 @ 0x00dce4d0 (SporeApp(V2).c:1554063) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00dce4d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  void *this;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  float unaff_ESI;
  float10 fVar9;
  undefined4 *in_stack_00000018;
  float in_stack_00000020;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar8 = *in_stack_00000018;
  switch(uVar8) {
  case 0: ;
    piVar6 = in_stack_00000018 + 1;
    if ((in_stack_00000018[1] == 0) ||
       (fVar9 = FUN_009360d0((int *)&DAT_01601760), fVar9 < (float10)0.3)) {
      FUN_00dc4c60(piVar6);
      piVar3 = (int *)FUN_00dcd720(param_1,'\x01');
      FUN_00b5f950(piVar6,piVar3);
    }
    if (*piVar6 != 0) {
      FUN_00dc4d00(param_1,(int *)(*piVar6 + 0x34));
      pfVar4 = (float *)(**(code **)(*(int *)(*piVar6 + 0x34) + 0x2c))((void *)(*piVar6 + 0x34));
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      FUN_00c9fb40(param_1,fStack_c,fStack_8,fStack_4,0x41400000,0x42400000);
      uVar8 = (**(code **)(param_1[0xd] + 0xe8))((void *)(param_1 + 0xd), &fStack_c,0x41400000,0x41c00000);
      *in_stack_00000018 = 1;
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    FUN_00ca7250(param_1,"(50) HR: no spice target found");
    break;
  case 1: ;
    if ((*(byte *)(param_1 + 0xa9) & 8) != 0) {
      FUN_00ca7250(param_1,"(45) HR: path failure");
      uVar7 = FUN_00caa900((int)param_1);
      return uVar7 & 0xffffff00;
    }
    uVar8 = FUN_00c42e20(param_1 + 0xd);
    if ((char)uVar8 == '\0') {
      uVar8 = FUN_00dc95b0(param_1);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    (**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
    (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    uVar8 = FUN_00bff140((void *)in_stack_00000018[1],param_1);
    *in_stack_00000018 = 2;
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  case 2: ;
    piVar6 = (int *)FUN_00bfec10(in_stack_00000018[1]);
    if (piVar6 != param_1) {
      uVar8 = FUN_00dc95e0(param_1);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    pfVar4 = (float *)(**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
    fStack_c = *pfVar4;
    fStack_8 = pfVar4[1];
    fStack_4 = pfVar4[2];
    (**(code **)(param_1[0xd] + 0xe4))((void *)(param_1 + 0xd), &fStack_c,0x3fc00000);
    FUN_00c9fb40(param_1,unaff_ESI,unaff_EBX,fStack_c,0,0x3fc00000);
    *in_stack_00000018 = 3;
    uVar8 = EA_XHTML_Layout_PickingContext_RemoveCompletedFloats(param_1,2);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  case 3: ;
    uVar8 = FUN_00c42e20(param_1 + 0xd);
    if ((char)uVar8 != '\0') {
      *in_stack_00000018 = 4;
      in_stack_00000018[2] = 0;
      uVar8 = FUN_00ca80e0(param_1,0xc);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    goto LAB_00dce761;
  case 4: ;
    fVar1 = (float)in_stack_00000018[2];
    in_stack_00000018[2] = fVar1 + in_stack_00000020;
    if (fVar1 + in_stack_00000020 <= 5.0) goto switchD_00dce4e5_default;
    FUN_00ca80e0(param_1,0xd);
    FUN_00ca80e0(param_1,0xf);
    EA_XHTML_Layout_PickingContext_RemoveCompletedFloats(param_1,3);
    *in_stack_00000018 = 5;
    FUN_00bff290((void *)in_stack_00000018[1],(int)param_1);
    iVar5 = (**(code **)(param_1[0x142] + 0x10))((void *)(param_1 + 0x142));
    this = (void *)FUN_00b3d300();
    piVar6 = FUN_00b25f40(this,iVar5);
    uVar7 = 0;
    if ((piVar6 == (int *)0x0) || (uVar7 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), (char)uVar7 != '\0'))
    goto LAB_00dce543;
    piVar6 = FUN_00dcc440(param_1,-1,(int *)0x0);
    if ((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar2 == '\0')) {
      uVar8 = FUN_00dc5050(param_1,piVar6);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    break;
  case 5: ;
    uVar8 = FUN_00c42e20(param_1 + 0xd);
    if ((char)uVar8 != '\0') {
      *in_stack_00000018 = 6;
      in_stack_00000018[2] = 0;
      uVar8 = FUN_00ca80e0(param_1,0x10);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
LAB_00dce761: ;
    uVar8 = FUN_00dc95b0(param_1);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  case 6: ;
    fVar1 = (float)in_stack_00000018[2];
    in_stack_00000018[2] = fVar1 + in_stack_00000020;
    if (1.5 < fVar1 + in_stack_00000020) {
      *in_stack_00000018 = 0;
      FUN_00ca80e0(param_1,0x11);
      uVar8 = EA_XHTML_Layout_PickingContext_RemoveCompletedFloats(param_1,1);
    }
  default: ;
switchD_00dce4e5_default: ;
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  uVar7 = FUN_00caa900((int)param_1);
LAB_00dce543: ;
  return uVar7 & 0xffffff00;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dce970 @ 0x00dce970 (SporeApp(V2).c:1554198) [vcall_this]
void FUN_00dce970(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar2 = param_1;
  SP_tVehicleOrders_operator((void *)((int)this + 100),param_1);
  iVar3 = FUN_00b3d290();
  uVar4 = FUN_00ac15e0(iVar3);
  *(undefined4 *)((int)this + 0x90) = uVar4;
  if ((int *)*piVar2 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2), 0xee9b2232);
  }
  piVar1 = *(int **)((int)this + 0x94);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x94) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x98) = piVar2[5];
  SP_tVehicleOrders_operator((void *)((int)this + 100),piVar2);
  piVar2 = *(int **)((int)this + 0xa0);
  iVar3 = *(int *)((int)this + 0x9c);
  if ((uint)((int)piVar2 - iVar3 >> 2) < 3) {
    param_1 = (int *)0x0;
    FUN_00dc8d10((void *)((int)this + 0x9c),piVar2,(void *)(3 - ((int)piVar2 - iVar3 >> 2)),
                 (int *)&param_1);
  }
  else {
    FUN_00ae6e70((void *)((int)this + 0x9c),(int *)(iVar3 + 0xc),piVar2);
  }
  piVar2 = *(int **)((int)this + 0xb4);
  iVar3 = *(int *)((int)this + 0xb0);
  if ((uint)((int)piVar2 - iVar3 >> 2) < 3) {
    param_1 = (int *)0x0;
    FUN_00dc8d10((void *)((int)this + 0xb0),piVar2,(void *)(3 - ((int)piVar2 - iVar3 >> 2)),
                 (int *)&param_1);
    return;
  }
  FUN_00ae6e70((void *)((int)this + 0xb0),(int *)(iVar3 + 0xc),piVar2);
  return;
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

// FUN_00dcedb0 @ 0x00dcedb0 (SporeApp(V2).c:1554423) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00dcedb0_ghidra(void *this, uint param_1, uint param_2)
{
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  void *_Dst;
  char cVar7;
  undefined *puVar8;
  int *piVar9;
  void *pvVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  int local_20;
  
  uVar2 = *(uint *)((int)this + 0x54);
  uVar3 = *(uint *)((int)this + 0x50);
  if ((param_2 < uVar2) || ((param_2 == uVar2 && (param_1 <= uVar3)))) {
    *(uint *)((int)this + 0x50) = uVar3 - param_1;
    *(uint *)((int)this + 0x54) = (uVar2 - param_2) - (uint)(uVar3 < param_1);
  }
  else {
    FUN_00dceca0((int)this);
    *(undefined4 *)((int)this + 0x50) = 1000;
    *(undefined4 *)((int)this + 0x54) = 0;
  }
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c04) {
    piVar9 = (int *)FUN_00b3d300();
    piVar9 = FUN_00b25fb0(piVar9);
    *(undefined1 *)(piVar9 + 0x10c) = 0;
  }
  pvVar10 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar15 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
  local_20 = 0;
  fVar1 = (float)((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001);
  if (0 < iVar15) {
    do {
      piVar9 = *(int **)(*(int *)(pcVar11 + 4) + local_20 * 4);
      FUN_00cac710((int)piVar9);
      FUN_00c9f2d0(piVar9,param_1);
      SP_cVehicle_UpdateEventStates((int)piVar9);
      FUN_00c9e700((int)piVar9);
      iVar12 = (**(code **)(piVar9[0x174] + 0x20))((void *)(piVar9 + 0x174));
      if ((iVar12 == 0) && (*(int *)piVar9[700] != 0)) {
        iVar12 = FUN_00bc9980((int *)piVar9[700] + 2,fVar1);
        iVar13 = FUN_00b3d380();
        uVar16 = FUN_00b316c0(iVar13);
        puVar4 = (undefined4 *)piVar9[700];
        FUN_00bc8ff0(fVar1,(-(double)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                           (double)(uVar16 & 0x7fffffffffffffff)) * 0.0010000000474974513,
                     (int *)*puVar4,piVar9,puVar4 + 0x74,puVar4[0x17a],puVar4[0x17f],iVar12);
      }
      FUN_00c9f5c0(piVar9);
      FUN_00ca31f0((int)piVar9);
      local_20 = local_20 + 1;
    } while (local_20 < iVar15);
  }
  FUN_00dc6a20();
  iVar15 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 2;
  param_1 = 0;
  local_20 = iVar15;
  if (0 < iVar15) {
    do {
      iVar12 = param_1 * 4;
      cVar7 = (**(code **)(**(int **)(iVar12 + *(int *)((int)this + 0x10)) + 0x54))((void *)(*(int *)(iVar12 + *(int *)((int)this + 0x10))), fVar1);
      if (cVar7 == '\0') {
        piVar9 = *(int **)(iVar12 + *(int *)((int)this + 0x10));
        pvVar10 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar10,piVar9);
        iVar15 = *(int *)((int)this + 0x10);
        piVar9 = *(int **)(iVar15 + iVar12);
        piVar5 = *(int **)(*(int *)((int)this + 0x14) + -4);
        if (piVar5 != piVar9) {
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)((void *)(piVar5));
          }
          *(int **)(iVar15 + iVar12) = piVar5;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -4;
        if ((int *)**(int **)((int)this + 0x14) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x14) + 4))();
        }
        param_1 = param_1 - 1;
        iVar15 = local_20 + -1;
        local_20 = iVar15;
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 < iVar15);
  }
  if (*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28)) {
    param_1 = 0;
    iVar15 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2;
    if (0 < iVar15) {
      do {
        piVar9 = (int *)EA_Audio_GetSystemAT();
        if (piVar9 == (int *)0x0) {
          uVar14 = 0;
        }
        else {
          uVar14 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        }
        uVar6 = *(undefined4 *)(*(int *)((int)this + 0x24) + param_1 * 4);
        piVar9 = (int *)EA_Audio_GetSystemAT();
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3475365);
          (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x3475381,uVar6);
          (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x3475385,uVar14);
          (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
        }
        param_1 = param_1 + 1;
      } while ((int)param_1 < iVar15);
    }
    pvVar10 = *(void **)((int)this + 0x28);
    _Dst = *(void **)((int)this + 0x24);
    memcpy(_Dst,pvVar10,0);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + ((int)pvVar10 - (int)_Dst >> 2) * -4;
  }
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

// FUN_00dcfc90 @ 0x00dcfc90 (SporeApp(V2).c:1554655) [ci_lift, code_label, frame, vcall_this]
int FUN_00dcfc90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_0137e8e0();
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *this_00;
  float10 fVar13;
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  cVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0x2c))((void *)(*(int *)((int)this + 0x94)));
  if ((cVar2 != '\0') || (*(int *)((int)this + 0x50) == *(int *)((int)this + 0x54))) {
    return 0;
  }
  piVar3 = (int *)FUN_00bd9bf0(*(int *)((int)this + 0x94));
  iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  if (iVar4 == *(int *)((int)this + 0x98)) {
    return 0;
  }
  this_00 = (int *)(*(int *)((int)this + 0x9c) + param_1[0x2c7] * 4);
  piVar3 = (int *)(*(int *)((int)this + 0xb0) + param_1[0x2c7] * 4);
  if ((int *)*this_00 != (int *)0x0) {
    uVar5 = FUN_00dc4e20(param_1 + 0x142,(int *)*this_00);
    if ((char)uVar5 != '\0') {
      if ((int *)*this_00 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*(int *)*this_00 + 0x5c))((void *)(*this_00), 0xe9cb8ba);
      }
      if ((int *)*this_00 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(*(int *)*this_00 + 0x5c))((void *)(*this_00), &LAB_0137e8e0);
      }
      if (piVar6 == (int *)0x0) {
        if ((iVar4 == 0) ||
           (cVar2 = (**(code **)(param_1[0x142] + 0x40))((void *)(param_1 + 0x142), iVar4 + 0x508), cVar2 != '\0'))
        goto LAB_00dd0165;
      }
      else {
        iVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x1007ae63);
        if (((iVar4 == 0) || (iVar4 = FUN_00bd9bb0(*(int *)((int)this + 0x94)), iVar4 < 2)) &&
           ((iVar4 = FUN_00bd9b70(*(int *)((int)this + 0x94)), iVar4 < 1 &&
            (piVar6 = (int *)FUN_00c9e860((int)param_1), *piVar6 == piVar6[1])))) goto LAB_00dd0165;
      }
    }
  }
  piVar6 = (int *)*this_00;
  *this_00 = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 100))((void *)(piVar6));
  }
  FUN_00dcf110((void *)((int)this + 0x7c),*(void **)((int)this + 0x7c),*(int **)((int)this + 0x80));
  if ((((int *)*piVar3 == (int *)0x0) ||
      (uVar5 = FUN_00dc4e20(param_1 + 0x142,(int *)*piVar3), (char)uVar5 == '\0')) ||
     ((piVar6 = (int *)FUN_00cb4630(piVar3), piVar6 != (int *)0x0 &&
      (((iVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x1007ae63), iVar4 != 0 &&
        (iVar4 = FUN_00bd9bb0(*(int *)((int)this + 0x94)), 1 < iVar4)) ||
       (iVar4 = FUN_00bd9b70(*(int *)((int)this + 0x94)), 0 < iVar4)))))) {
    FUN_00ae6670(piVar3);
    fStack_ac = 3.4028235e+38;
    puVar7 = (undefined4 *)FUN_00c8e810(*(int *)((int)this + 0x94));
    piVar12 = (int *)puVar7[1];
    for (piVar6 = (int *)*puVar7; piVar6 != piVar12; piVar6 = piVar6 + 1) {
      piVar10 = (int *)*piVar6;
      iVar4 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x1007ae63);
      if (iVar4 == 0) {
        uVar5 = FUN_00dc4e20(param_1 + 0x142,piVar10 + 0x48);
        if ((char)uVar5 != '\0') {
          pfVar8 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
          pfVar9 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
          fVar1 = SQRT((pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                       (pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                       (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8));
          if (fVar1 < fStack_ac) {
            FUN_00ae6690(piVar3,piVar10 + 0x48);
            fStack_ac = fVar1;
          }
        }
      }
    }
    if (*piVar3 == 0) {
      iVar4 = FUN_00bd9b40(*(int *)((int)this + 0x94));
      if (iVar4 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(iVar4 + 0x120);
      }
      FUN_00ae6690(piVar3,piVar6);
    }
  }
  piStack_98 = aiStack_80;
  iStack_a8 = 0;
  fStack_9c = 3.4028235e+38;
  piStack_94 = piStack_98;
  FUN_00be5700(*(void **)((int)this + 0x94),&piStack_98);
  piVar6 = piStack_94;
  piVar12 = piStack_98;
  if (piStack_98 != piStack_94) {
    do {
      iVar4 = *piVar12;
      if (iVar4 == 0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)(iVar4 + 0x588);
      }
      uVar5 = FUN_00dc4e20(param_1 + 0x142,piVar10);
      if ((char)uVar5 != '\0') {
        piVar10 = (int *)(**(code **)(*(int *)(iVar4 + 0x588) + 8))((void *)(iVar4 + 0x588));
        pfVar8 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
        pfVar9 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
        fVar1 = SQRT((pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                     (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                     (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8));
        fVar13 = FUN_00bfc400((int *)(iVar4 + 0x588));
        if (((float10)fVar1 < fVar13 + (float10)5.0) && (fVar1 < fStack_9c)) {
          iStack_a8 = iVar4;
          fStack_9c = fVar1;
        }
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != piVar6);
    if (iStack_a8 != 0) {
      piVar12 = (int *)*this_00;
      piVar6 = (int *)(iStack_a8 + 0x588);
      if (piVar6 != piVar12) {
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
        }
        *this_00 = (int)piVar6;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 100))((void *)(piVar12));
        }
      }
    }
  }
  FUN_008e2b20((int *)&piStack_98);
  if (*this_00 == 0) {
    iVar4 = *(int *)((int)this + 0x94);
    iVar11 = FUN_00c9f3d0((int)param_1);
    if (iVar11 == iVar4) {
      FUN_00bd9bf0(*(int *)((int)this + 0x94));
      piVar6 = FUN_00dc69a0(param_1);
      if ((piVar6 != (int *)0x0) &&
         (iVar4 = (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &LAB_0137e8e0), iVar4 != 0)) {
        FUN_00ae6690(this_00,(int *)(iVar4 + 0x508));
      }
    }
    if ((*this_00 == 0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
      *this_00 = (int)piVar3;
    }
  }
LAB_00dd0165: ;
  return *this_00;
}
#undef fStack_ac
#undef iStack_a8
#undef fStack_9c
#undef piStack_98
#undef piStack_94
#undef aiStack_80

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

// SP_VehicleTree_AttackCityOrder_Activate @ 0x00dd0230 (SporeApp(V2).c:1554873) [ci_lift, regvars, vcall_this]
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
undefined4 SP_VehicleTree_AttackCityOrder_Activate_ghidra(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *in_stack_00000018;
  
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
  }
  piVar1 = FUN_00ca71d0((int)param_1);
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar2);
    }
  }
  piVar1 = FUN_00dcd430(DAT_01699ab8,piVar1);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2e9ae69), piVar1 != (int *)0x0)) {
    FUN_00dc8c00(piVar1,param_1);
    FUN_00dcc350(piVar1,param_1);
    piVar3 = (int *)*in_stack_00000018;
    if (piVar1 != piVar3) {
      (**(code **)*piVar1)((void *)(piVar1));
      *in_stack_00000018 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar1 = (int *)FUN_00dcfc90(piVar1,param_1);
    if (piVar1 != (int *)0x0) {
      if (param_1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_1 + 0x142;
      }
      uVar4 = FUN_00dc4e20(piVar3,piVar1);
      if ((char)uVar4 != '\0') {
        piVar1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
        FUN_00dc4d00(param_1,piVar1);
        uVar4 = FUN_00dcc610((int)param_1);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    piVar1 = (int *)param_1[0x2df];
    if (piVar1 != (int *)0x0) {
      param_1[0x2df] = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    FUN_00ca7250(param_1,"(3.1) No target");
    uVar5 = FUN_00caa900((int)param_1);
    return uVar5 & 0xffffff00;
  }
  FUN_00ca7250(param_1,"(3) No attack order");
  uVar5 = FUN_00caa900((int)param_1);
  return uVar5 & 0xffffff00;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dd0380 @ 0x00dd0380 (SporeApp(V2).c:1554941) [code_label, vcall_this]
uint FUN_00dd0380(void *param_1)
{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  float *pfVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  float10 fVar19;
  
  piVar11 = *(int **)((int)param_1 + 0x50);
  if (((piVar11 != *(int **)((int)param_1 + 0x54)) && (*(int **)((int)param_1 + 0x94) != (int *)0x0)
      ) && (piVar11 = (int *)(**(code **)(**(int **)((int)param_1 + 0x94) + 0x2c))((void *)(*(int *)((int)param_1 + 0x94))),
           (char)piVar11 == '\0')) {
    piVar11 = (int *)FUN_00bd9bf0(*(int *)((int)param_1 + 0x94));
    piVar11 = (int *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    if ((char)piVar11 == '\0') {
      FUN_00cf74c0();
      uVar12 = FUN_00cf7a90();
      if ((char)uVar12 != '\0') {
        piVar11 = (int *)FUN_00b3d300();
        piVar11 = FUN_00b25fb0(piVar11);
        if (piVar11[0x113] == *(int *)((int)param_1 + 0x94)) return (uint)piVar11 & 0xffffff00;
      }
      piVar11 = (int *)FUN_00bd9bf0(*(int *)((int)param_1 + 0x94));
      piVar11 = (int *)(**(code **)(*piVar11 + 0x4c))((void *)(piVar11));
      if (piVar11 != *(int **)((int)param_1 + 0x98)) {
        puVar8 = *(undefined4 **)((int)param_1 + 0x54);
        puVar18 = *(undefined4 **)((int)param_1 + 0x50);
        bVar9 = false;
        bVar10 = false;
        puVar17 = puVar8;
        if (puVar18 != puVar8) {
          do {
            piVar11 = (int *)*puVar18;
            piVar13 = (int *)FUN_00dcfc90(param_1,piVar11);
            if (piVar13 == (int *)0x0) {
              piVar13 = (int *)piVar11[0x2df];
              if (piVar13 != (int *)0x0) {
                piVar11[0x2df] = 0;
                (**(code **)(*piVar13 + 0xc0))((void *)(piVar13));
              }
            }
            else {
              piVar14 = (int *)(**(code **)(*piVar13 + 8))((void *)(piVar13));
              FUN_00dc4d00(piVar11,piVar14);
              if (piVar11[0x2c7] != 2) {
                piVar14 = (int *)(**(code **)(*piVar13 + 8))((void *)(piVar13));
                pfVar15 = (float *)(**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
                pfVar16 = (float *)(**(code **)(piVar11[0xd] + 0x2c))((void *)(piVar11 + 0xd));
                fVar2 = *pfVar16;
                fVar3 = *pfVar15;
                fVar4 = pfVar16[1];
                fVar5 = pfVar15[1];
                fVar6 = pfVar16[2];
                fVar7 = pfVar15[2];
                fVar19 = FUN_00bfc400(piVar11 + 0x142);
                if ((float10)SQRT((fVar6 - fVar7) * (fVar6 - fVar7) +
                                  (fVar4 - fVar5) * (fVar4 - fVar5) +
                                  (fVar2 - fVar3) * (fVar2 - fVar3)) < fVar19) {
                  (**(code **)(piVar11[0x142] + 0x50))((void *)(piVar11 + 0x142), piVar13);
                }
              }
              bVar9 = true;
            }
            puVar17 = (undefined4 *)(**(code **)(piVar11[0xd] + 0x50))((void *)(piVar11 + 0xd));
            if ((char)puVar17 != '\0') {
              bVar10 = true;
            }
            puVar18 = puVar18 + 1;
          } while (puVar18 != puVar8);
          if (bVar9) {
            if (bVar10) {
              puVar17 = (undefined4 *)(*(int *)((int)param_1 + 0x94) + 0x120);
              puVar1 = (uint *)(*(int *)((int)param_1 + 0x94) + 0x170);
              *puVar1 = *puVar1 | 0x800;
            }
            return CONCAT31((int3)((uint)puVar17 >> 8),1);
          }
        }
        return (uint)puVar17 & 0xffffff00;
      }
    }
  }
  return (uint)piVar11 & 0xffffff00;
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
