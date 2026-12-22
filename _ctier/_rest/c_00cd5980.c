/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cd5980 @ 0x00cd5980 (SporeApp(V2).c:1418996) [vcall_this]
void FUN_00cd5980(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 3);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 2) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar6;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)puVar6[1];
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00cd5a3c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00cd5a40 @ 0x00cd5a40 (SporeApp(V2).c:1419034) [vcall_this]
undefined4 * FUN_00cd5a40(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = &PTR_FUN_014774bc;
      param_3[1] = *(undefined4 *)(param_1 + 4);
      puVar1 = *(undefined4 **)(param_1 + 8);
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 0xc);
    }
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd5a90 @ 0x00cd5a90 (SporeApp(V2).c:1419061) [vcall_this]
int FUN_00cd5a90(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    piVar1 = *(int **)(param_1 + 8);
    piVar2 = *(int **)(param_3 + 8);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + 8) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined1 *)(param_3 + 0xc) = *(undefined1 *)(param_1 + 0xc);
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd5af0 @ 0x00cd5af0 (SporeApp(V2).c:1419092) [vcall_this]
int FUN_00cd5af0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -0x10;
    iVar4 = param_3 + -0x10;
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = *(int **)(param_3 + -8);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + -8) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined1 *)(param_3 + -4) = *(undefined1 *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = iVar4;
  } while (iVar3 != param_1);
  return iVar4;
}

// FUN_00cd5b50 @ 0x00cd5b50 (SporeApp(V2).c:1419127) [vcall_this]
undefined4 * FUN_00cd5b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014774bc;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cd5b80 @ 0x00cd5b80 (SporeApp(V2).c:1419142) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cd5b80_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  undefined *puVar12;
  int *piVar13;
  void *this;
  int iVar14;
  float10 fVar15;
  float fVar16;
  int iVar17;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00bfc5f0(iVar10);
  iVar10 = FUN_00c00650(iVar10);
  if (iVar10 != 0) {
    pfVar11 = (float *)(**(code **)(*(int *)(iVar10 + 0xc0) + 0x2c))((void *)(iVar10 + 0xc0));
    fVar1 = *pfVar11;
    fVar2 = pfVar11[1];
    fVar3 = pfVar11[2];
    pfVar11 = (float *)(**(code **)(*(int *)(iVar10 + 0xc0) + 0x30))((void *)(iVar10 + 0xc0));
    fStack_1c = *pfVar11;
    fStack_18 = pfVar11[1];
    fStack_14 = pfVar11[2];
    fStack_10 = pfVar11[3];
    puVar12 = FUN_00d1e660();
    iVar10 = *(int *)(puVar12 + 0x24);
    fVar15 = FUN_004e1c70(*(int **)(iVar10 + 0x130),0xb2aa8e19,10.0);
    fVar8 = (float)fVar15;
    fVar15 = FUN_004e1c70(*(int **)(iVar10 + 0x130),0xed219018,5.0);
    fVar9 = (float)fVar15;
    iStack_38 = (int)(longlong)ROUND(fVar8);
    iVar10 = FUN_00a68fb0(&DAT_01601760,0x400 - iStack_38);
    pfVar11 = (float *)FUN_0059aed0(&fStack_c,(float *)&DAT_0169b360,&fStack_1c);
    fVar4 = *pfVar11;
    fVar5 = pfVar11[1];
    fVar6 = pfVar11[2];
    pfVar11 = (float *)FUN_0059aed0(&fStack_c,(float *)&DAT_0169b36c,&fStack_1c);
    fStack_1c = *pfVar11;
    fStack_18 = pfVar11[1];
    fStack_14 = pfVar11[2];
    iVar14 = 0;
    if (0.0 < fVar8) {
      pfVar11 = (float *)(&DAT_01559bdc + iVar10 * 8);
      do {
        iVar17 = 3;
        iVar10 = FUN_00b3d2b0();
        piVar13 = (int *)FUN_00ac79d0(iVar10);
        fVar16 = DAT_015812dc;
        this = (void *)FUN_00b3d2b0();
        piVar13 = FUN_00ac7ab0(this,fVar16,piVar13,iVar17);
        if (piVar13 != (int *)0x0) {
          fVar16 = pfVar11[-1];
          fVar7 = *pfVar11;
          fStack_4 = fVar7 * fStack_14 * fVar9 + fVar16 * fVar6 * fVar9 + fVar3;
          fStack_c = fVar7 * fStack_1c * fVar9 + fVar16 * fVar4 * fVar9 + fVar1;
          fStack_8 = fVar7 * fStack_18 * fVar9 + fVar16 * fVar5 * fVar9 + fVar2;
          (**(code **)(piVar13[0xd] + 0x38))((void *)(piVar13 + 0xd), &fStack_c);
          (**(code **)(*(int *)piVar13[0x4a] + 0x30))(piVar13);
          piVar13[0x4c] = 1;
          *(undefined1 *)(piVar13 + 0x49) = 1;
        }
        iVar14 = iVar14 + 1;
        pfVar11 = pfVar11 + 2;
      } while ((float)iVar14 < fVar8);
    }
  }
  return;
}
#undef iStack_38
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cd5e40 @ 0x00cd5e40 (SporeApp(V2).c:1419232) [regvars, vcall_this]
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 FUN_00cd5e40(int param_1)
{
  int *piVar1;
  int iVar2;
  uint3 extraout_var;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)(param_1 + 0x1cc);
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x1d0),*(int *)(param_1 + 0x1d4),
                 *(uint *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1dc));
    iVar3 = (uint)extraout_var << 8;
  }
  if (*(int *)(param_1 + 0x254) != 0) {
    iVar3 = FUN_007b1950(*(int *)(param_1 + 0x254));
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      iVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(char *)(param_1 + 0x228) != '\0') {
    *(undefined1 *)(param_1 + 0x228) = 0;
    if (DAT_0169b054 == (int *)0x0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator/SimSingleton",0);
      if (puVar4 == (undefined4 *)0x0) {
        DAT_0169b054 = (int *)0x0;
      }
      else {
        DAT_0169b054 = FUN_00cc5a70(puVar4);
      }
    }
    iVar3 = (**(code **)(*DAT_0169b054 + 0x20))((void *)(DAT_0169b054));
    if (*(int **)(param_1 + 0x23c) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x23c) + 8))((void *)(*(int *)(param_1 + 0x23c)));
      if (*(undefined4 **)(param_1 + 0x23c) != (undefined4 *)0x0) {
        iVar3 = (**(code **)**(undefined4 **)(param_1 + 0x23c))((void *)(*(int *)(param_1 + 0x23c)), 1);
      }
      *(undefined4 *)(param_1 + 0x23c) = 0;
    }
    if (*(int *)(param_1 + 0x240) != 0) {
      FUN_00ccd050(*(int *)(param_1 + 0x240));
      iVar2 = *(int *)(param_1 + 0x240);
      iVar3 = 0;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x240) = 0;
        iVar3 = (**(code **)(*(int *)(iVar2 + 0x3c) + 4))((void *)(iVar2 + 0x3c));
      }
    }
    if (*(int *)(param_1 + 0x1c8) != 0) {
      iVar3 = FUN_00bc21c0(*(int *)(param_1 + 0x1c8));
      piVar1 = *(int **)(param_1 + 0x1c8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        iVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cd6040 @ 0x00cd6040 (SporeApp(V2).c:1419357) [ci_lift, frame, vcall_this]
void FUN_00cd6040_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00bfc5f0(iVar2);
  local_4 = (int *)0x0;
  bVar1 = FUN_00c8e870(iVar2);
  if (bVar1) {
    bVar1 = FUN_00c8e850(iVar2);
    if (bVar1) {
      piVar3 = (int *)PropertyManager();
      piVar4 = local_4;
      if (local_4 != (int *)0x0) {
        local_4 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      uVar5 = 0x96986124;
    }
    else {
      piVar3 = (int *)PropertyManager();
      piVar4 = local_4;
      if (local_4 != (int *)0x0) {
        local_4 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      uVar5 = 0xed8aab2c;
    }
  }
  else {
    piVar3 = (int *)PropertyManager();
    piVar4 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    uVar5 = 0xcb0b8413;
  }
  ppiStack_10 = &local_4;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar5,0xf71fa311);
  if (ppiStack_10 != (int **)0x0) {
    piVar4 = FUN_00b3d520();
    if (piVar4 != (int *)0x0) {
      piVar4 = FUN_00b3d520();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), ppiStack_10,3);
    }
    if (ppiStack_10 != (int **)0x0) {
      (*(code *)local_4[1])();
    }
  }
  return;
}
#undef ppiStack_10
#undef local_4

// FUN_00cd6560 @ 0x00cd6560 (SporeApp(V2).c:1419622) [ci_lift, regvars]
void * FUN_00cd6560_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x60,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x60;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00b5d1b0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00cd6610 @ 0x00cd6610 (SporeApp(V2).c:1419657)
void FUN_00cd6610(void *param_1)
{
  FUN_00a1b6c0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  return;
}

// FUN_00cd6630 @ 0x00cd6630 (SporeApp(V2).c:1419667)
undefined4 FUN_00cd6630(undefined4 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_2 + 4);
  iVar3 = *piVar2;
  piVar4 = piVar2;
  if (iVar3 == 0) {
    piVar4 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != piVar2[*(int *)(param_2 + 8)]) {
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_00cd6710 @ 0x00cd6710 (SporeApp(V2).c:1419700)
int FUN_00cd6710(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 7;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd6760 @ 0x00cd6760 (SporeApp(V2).c:1419721)
undefined4 * FUN_00cd6760(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00423650(param_3,(void *)*param_1,(undefined2 *)param_1[1]);
    }
    puVar1 = param_1 + 7;
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_3 = param_3 + 7;
    param_1 = puVar1;
  } while (puVar1 != param_2);
  return param_3;
}

// FUN_00cd67b0 @ 0x00cd67b0 (SporeApp(V2).c:1419745)
undefined4 * FUN_00cd67b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -7;
    this = param_3 + -7;
    if (puVar1 != this) {
      FUN_00423650(this,(void *)*puVar1,(undefined2 *)param_2[-6]);
    }
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00cd68d0 @ 0x00cd68d0 (SporeApp(V2).c:1419818) [vcall_this]
void FUN_00cd68d0(int param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0067caf0();
  FUN_0067a120(iVar2);
  FUN_00bc3170(param_1 + 0x1a8);
  iVar2 = FUN_00b3d280();
  if (iVar2 != 0) {
    iVar2 = FUN_00b3d280();
    *(undefined1 *)(iVar2 + 0x390) = 0;
  }
  if (*(int **)(param_1 + 0x398) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x398) + 0xc))((void *)(*(int *)(param_1 + 0x398)), 1);
    piVar1 = *(int **)(param_1 + 0x398);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x398) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar4 = 0;
  pvVar3 = (void *)FUN_00b3d240();
  FUN_00b33ce0(pvVar3,uVar4);
  uVar4 = 0;
  pvVar3 = (void *)FUN_00b3d240();
  FUN_00b33cf0(pvVar3,uVar4);
  iVar2 = FUN_00b3d280();
  if (iVar2 != 0) {
    FUN_00b3d280();
  }
  *(undefined1 *)(param_1 + 0x24a) = 0;
  piVar1 = *(int **)(param_1 + 0x250);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x250) = 0;
                    // WARNING: Could not recover jumptable at 0x00cd6970. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00cd6e40 @ 0x00cd6e40 (SporeApp(V2).c:1420083) [frame]
bool FUN_00cd6e40(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0xa8),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xac) + *(int *)((int)this + 0xb0) * 4)) {
    return *(int *)(local_8[0] + 4) != 0;
  }
  return false;
}
#undef local_8

// FUN_00cd6e90 @ 0x00cd6e90 (SporeApp(V2).c:1420097)
void FUN_00cd6e90(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xac);
  iVar2 = *piVar3;
  if (iVar2 == 0) {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    while (iVar2 == 0) {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
    iVar2 = *piVar3;
  }
  if (iVar2 != *(int *)(*(int *)(param_1 + 0xac) + *(int *)(param_1 + 0xb0) * 4)) {
    do {
      *(undefined4 *)(iVar2 + 4) = 0;
      iVar2 = *(int *)(iVar2 + 8);
      while (iVar2 == 0) {
        piVar1 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        iVar2 = *piVar1;
      }
    } while (iVar2 != *(int *)(*(int *)(param_1 + 0xac) + *(int *)(param_1 + 0xb0) * 4));
  }
  return;
}

// FUN_00cd6ef0 @ 0x00cd6ef0 (SporeApp(V2).c:1420131) [frame]
bool FUN_00cd6ef0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  char cVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (*(char *)((int)this + 0x198) == '\0') {
    cVar2 = FUN_0064f350(DAT_01581288,0x1ccfdbe6,0);
    if (cVar2 != '\0') {
      iVar1 = *(int *)(*(int *)((int)this + 0xac) + *(int *)((int)this + 0xb0) * 4);
      piVar3 = (int *)sym_1_find_082850((void *)((int)this + 0xa8),local_8,&param_1);
      return *piVar3 != iVar1;
    }
  }
  return true;
}
#undef local_8

// FUN_00cd6fd0 @ 0x00cd6fd0 (SporeApp(V2).c:1420152)
void FUN_00cd6fd0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 7) {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00cd7010 @ 0x00cd7010 (SporeApp(V2).c:1420168)
undefined4 * FUN_00cd7010(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_00cd7080 @ 0x00cd7080 (SporeApp(V2).c:1420197)
int * FUN_00cd7080(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00473460((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_00cd70c0 @ 0x00cd70c0 (SporeApp(V2).c:1420212)
void * FUN_00cd70c0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00cd7010(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd7100 @ 0x00cd7100 (SporeApp(V2).c:1420230) [ci_lift]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd7100_ghidra(uint param_1)
{
  bool bVar1;
  void *this;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 1: ;
    uVar2 = 0x1f530f73;
    break;
  case 2: ;
    uVar2 = 0x87257c01;
    break;
  case 3: ;
    uVar2 = 0xcbaf7ee2;
    break;
  case 4: ;
    uVar2 = 0xd3a34498;
    break;
  case 5: ;
    uVar2 = 0xbd7ce41e;
    break;
  case 6: ;
    uVar2 = 0xeb39fbd9;
    break;
  case 7: ;
    uVar2 = 0xa0d49e3a;
    break;
  case 8: ;
    uVar2 = 0x666686ef;
    break;
  case 9: ;
    uVar2 = 0x97ada627;
    break;
  default: ;
    goto switchD_00cd710d_default;
  }
  bVar1 = FUN_00cd6ef0(DAT_0169b2c8,param_1);
  if (!bVar1) {
    uVar3 = 0x182cd6ce;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8640(this,uVar2,uVar3);
  }
switchD_00cd710d_default: ;
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd7c70 @ 0x00cd7c70 (SporeApp(V2).c:1420653)
void FUN_00cd7c70(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)this;
    FUN_00cd5a40((int)puVar2,(int)puVar1,puVar4);
    SP_cUIMissionButton(puVar2,puVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 4;
  }
  return;
}

// FUN_00cd7d60 @ 0x00cd7d60 (SporeApp(V2).c:1420686)
void FUN_00cd7d60(void *param_1, int param_2, int *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00473460(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x14);
  }
  return;
}

// FUN_00cd91e0 @ 0x00cd91e0 (SporeApp(V2).c:1420949) [ci_lift, frame]
void * FUN_00cd91e0_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x5c,0x60,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xbc;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00cd6560(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b5d220(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00cd92b0 @ 0x00cd92b0 (SporeApp(V2).c:1420983)
void FUN_00cd92b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_00b535d0(this,puVar1,param_1);
  }
  return;
}

// FUN_00cd92f0 @ 0x00cd92f0 (SporeApp(V2).c:1421006) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00cd92f0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00cd93f4();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 8) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00cd93f4: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00675990(param_1,(LPCWSTR)0x0,iVar6 + 4,((int)GIMG(0x1401158)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00cd93f4;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00cd9440 @ 0x00cd9440 (SporeApp(V2).c:1421080) [vcall_this]
void FUN_00cd9440(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00cd5a90(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 4) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - param_1 >> 4) * -0x10;
  return;
}

// FUN_00cd9490 @ 0x00cd9490 (SporeApp(V2).c:1421097) [vcall_this]
void FUN_00cd9490(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_014774bc;
      puVar1[1] = puVar1[-3];
      puVar5 = (undefined4 *)puVar1[-2];
      puVar1[2] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)((void *)(puVar5));
      }
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(puVar1 + -1);
    }
    FUN_00cd5af0((int)param_1,*(int *)((int)this + 4) + -0x10,*(int *)((int)this + 4));
    param_1[1] = param_2[1];
    piVar2 = (int *)param_2[2];
    piVar3 = (int *)param_1[2];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[2] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00cd958b;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,"Simulator",0);
LAB_00cd958b: ;
  puVar1 = *(undefined4 **)this;
  puVar5 = FUN_00cd5a40((int)puVar1,(int)param_1,local_8);
  SP_cUIMissionButton(puVar1,param_1,(int)local_8);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = &PTR_FUN_014774bc;
    puVar5[1] = param_2[1];
    puVar1 = (undefined4 *)param_2[2];
    puVar5[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(param_2 + 3);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar6 = FUN_00cd5a40((int)param_1,(int)puVar1,puVar5 + 4);
  SP_cUIMissionButton(param_1,puVar1,(int)(puVar5 + 4));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar6;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_00cd9630 @ 0x00cd9630 (SporeApp(V2).c:1421182)
void FUN_00cd9630(void *param_1, void *param_2, uint *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_00473500(param_1,param_3);
  }
  return;
}

// FUN_00cd9660 @ 0x00cd9660 (SporeApp(V2).c:1421193) [frame, vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd9660(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  void *this;
  undefined4 *puVar8;
  uint uVar9;
  void *this_00;
  uint uVar10;
  uint uVar11;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar4 = FUN_00b3d300();
  local_10 = FUN_00bfc5f0(iVar4);
  iVar4 = DAT_0169b2c8;
  this_00 = (void *)(DAT_0169b2c8 + 0xa8);
  if ((param_1 != (int *)0x0) && (cVar2 = FUN_0064f350(DAT_01581288,0x1ccfdbe6,0), cVar2 != '\0')) {
    piVar5 = (int *)(**(code **)(*param_1 + 0xbc))((void *)(param_1));
    uVar9 = 0;
    uStack_c = piVar5[1] - *piVar5 >> 2;
    if (uStack_c != 0) {
      do {
        uVar6 = (**(code **)(**(int **)(*piVar5 + uVar9 * 4) + 0x58))((void *)(*(int *)(*piVar5 + uVar9 * 4)));
        iVar1 = *(int *)(*(int *)(iVar4 + 0xac) + *(int *)(iVar4 + 0xb0) * 4);
        uStack_14 = uVar6;
        piVar7 = (int *)sym_1_find_082850(this_00,auStack_8,&uStack_14);
        if ((*piVar7 == iVar1) && ((uVar6 != 7 || (bVar3 = FUN_00c8e850(local_10), bVar3)))) {
          FUN_00cd7100(uVar6);
          uVar10 = 0x6722bd6;
          uVar11 = uVar6;
          this = (void *)FUN_00b3d3f0();
          FUN_00e19350(this,uVar10,uVar11);
          uStack_14 = uVar6;
          puVar8 = (undefined4 *)FUN_00b54750(this_00,&uStack_14);
          *puVar8 = 1;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uStack_c);
    }
  }
  return;
}
#undef uStack_14
#undef local_10
#undef uStack_c
#undef auStack_8
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd9760 @ 0x00cd9760 (SporeApp(V2).c:1421247) [ci_lift, frame, regvars]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd9760_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  void *this;
  undefined4 unaff_EDI;
  int iVar9;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00bfc5f0(iVar3);
  piVar7 = (int *)0x860ed457;
  bVar2 = FUN_00c8e850(iVar3);
  if (bVar2) {
    bVar2 = FUN_00c8e870(iVar3);
    if (bVar2) {
      iVar9 = 0x5ece4770;
      iVar3 = -0x4621ea0e;
    }
    else {
      iVar9 = -0x57139067;
      iVar3 = -0x2ea626f;
    }
  }
  else {
    iVar9 = -0x304fe46d;
    iVar3 = 0x17e5ef84;
  }
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00f67d90(iVar4);
  iVar8 = 0;
  if (*(int *)(iVar4 + 0x1100) != 0) {
    iVar3 = *(int *)(iVar4 + 0x1100);
  }
  if (iVar9 == -0x57139067) {
    if (iVar3 == -0x4621ea0e) {
      piVar7 = (int *)0x3e975c0e;
    }
    else if (iVar3 == -0x2ea626f) {
      piVar7 = (int *)0x4583fe5c;
    }
    else if (iVar3 == 0x17e5ef84) {
      piVar7 = (int *)0xb382eefd;
    }
  }
  else if (iVar9 == -0x304fe46d) {
    if (iVar3 == -0x4621ea0e) {
      piVar7 = (int *)0xfd5b6dd5;
    }
    else if (iVar3 == -0x2ea626f) {
      piVar7 = (int *)0xc7568ce9;
    }
    else if (iVar3 == 0x17e5ef84) {
      piVar7 = (int *)0x848b06d8;
    }
  }
  else if ((iVar9 == 0x5ece4770) && (iVar3 != -0x4621ea0e)) {
    if (iVar3 == -0x2ea626f) {
      piVar7 = (int *)0x786b78cb;
    }
    else if (iVar3 == 0x17e5ef84) {
      piVar7 = (int *)0xf09edb26;
    }
  }
  local_10 = 0;
  uVar5 = FUN_006a0840(DAT_01581288,piVar7,(int)&local_10,&local_c,unaff_EDI);
  iVar3 = DAT_0169b2c8;
  if ((((char)uVar5 != '\0') && (0 < local_10)) &&
     (this = (void *)(DAT_0169b2c8 + 0xa8), 0 < local_10)) {
    do {
      iVar9 = *(int *)(*(int *)(iVar3 + 0xac) + *(int *)(iVar3 + 0xb0) * 4);
      puVar1 = (uint *)(local_c + iVar8 * 4);
      piVar7 = (int *)sym_1_find_082850(this,local_8,puVar1);
      if (*piVar7 == iVar9) {
        puVar6 = (undefined4 *)FUN_00b54750(this,puVar1);
        *puVar6 = 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd9cc0 @ 0x00cd9cc0 (SporeApp(V2).c:1421508)
undefined4 * FUN_00cd9cc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cd7d90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cd9da0 @ 0x00cd9da0 (SporeApp(V2).c:1421593) [ci_lift, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0167ea54
#undef DAT_01687a00
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
void FUN_00cd9da0_ghidra(void)
{
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffd0;
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  void *this;
  char *pcVar8;
  float10 fVar9;
  undefined4 uVar10;
  float *pfVar11;
  float fVar12;
  wchar_t *pwVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  FUN_00b71480(&DAT_01687a00,-0x8e05cef);
  fVar9 = FUN_00ce68f0(((int)GIMG(0x1581208)),3);
  fVar16 = (float)fVar9;
  fVar9 = FUN_00ce68f0(((int)GIMG(0x1581208)),2);
  fVar15 = (float)fVar9;
  fVar9 = FUN_00ce68f0(((int)GIMG(0x1581208)),1);
  fVar14 = (float)fVar9;
  fVar9 = FUN_00ce68f0(((int)GIMG(0x1581208)),0);
  fVar12 = (float)fVar9;
  pvVar1 = (void *)FUN_00b3d380();
  FUN_00b316d0(pvVar1,fVar12,fVar14,fVar15,fVar16);
  piVar2 = (int *)FUN_00b3d250();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  pcVar8 = "TriggerConfigWASD";
  piVar2 = (int *)FUN_0067de40();
  pwVar13 = L"fr-fr";
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  uVar4 = IsTracing(puVar3,(int *)pwVar13);
  if ((char)uVar4 != '\0') {
    pcVar8 = "TriggerConfigWASD_fr-fr";
  }
  piVar2 = (int *)FUN_00b3d250();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), pcVar8);
  piVar2 = DAT_0167ea54;
  uVar5 = EA_Hash_FNV1_String8((byte *)"Planet_Tribe",0x811c9dc5,1);
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar5);
  piVar2 = (int *)FUN_0067ddc0();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), DAT_0167ea54);
    piVar6 = FUN_00b3d520();
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar6,3);
    piVar6 = (int *)SP_ModelManager();
    iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x3fbae24);
    if (iVar7 != 0) {
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), iVar7,0);
    }
    iVar7 = *piVar2;
    uVar10 = 0x20007;
    uVar4 = FUN_0067de00();
    (**(code **)(iVar7 + 0x1c))(uVar4,uVar10);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 1);
  }
  uVar4 = 0xe3057616;
  FUN_00b3d230();
  FUN_00b5cde0(uVar4);
  pvVar1 = (void *)FUN_00b3d280();
  pfVar11 = (float *)&stack0xffffffb8;
  *(undefined4 *)((int)pvVar1 + 0x380) = DAT_01581280;
  *(undefined4 *)((int)pvVar1 + 900) = 0x3e9;
  this = (void *)FUN_00b3d350();
  FUN_00b81720(this,pfVar11);
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00bfc5f0(iVar7);
  if (iVar7 != 0) {
    (**(code **)(*(int *)(iVar7 + 0x120) + 0x2c))((void *)(iVar7 + 0x120));
  }
  FUN_00b146a0(pvVar1,(float *)&stack0xffffffb8,1.4013e-45,1);
  FUN_00b10760(pvVar1,1.5,0.4,16.0);
  FUN_00b11870(pvVar1,-0x30f588e5);
  FUN_00b84a60(&stack0xffffffd0,0xd);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  iVar7 = 0;
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &stack0xffffffd0,1);
  if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
    FUN_00f47380(iVar7);
  }
  return;
}
#undef DAT_0167ea54
#undef DAT_01687a00
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00cdafb0 @ 0x00cdafb0 (SporeApp(V2).c:1422263) [vcall_this]
void FUN_00cdafb0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_014774bc;
      puVar1[1] = param_1[1];
      puVar2 = (undefined4 *)param_1[2];
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 3);
      return;
    }
  }
  else {
    FUN_00cd9490(this,puVar1,param_1);
  }
  return;
}

// FUN_00cdb000 @ 0x00cdb000 (SporeApp(V2).c:1422292) [frame, vcall_this]
void FUN_00cdb000(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int *this;
  int *piVar3;
#define ppuStack_10 GHIDRA_FVAR(undefined **, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  this = param_2;
  piVar2 = param_1;
  FUN_00cd9440(param_2,*param_2,param_2[1]);
  param_2 = (int *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00cd7c70(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    do {
      ppuStack_10 = &PTR_FUN_014774bc;
      piStack_8 = (int *)0x0;
      uStack_c = 0;
      uStack_4 = 0;
      FUN_00cd3ee0(&ppuStack_10,piVar2);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = (int)(puVar1 + 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = &PTR_FUN_014774bc;
          puVar1[1] = uStack_c;
          puVar1[2] = piStack_8;
          if (piStack_8 != (int *)0x0) {
            (**(code **)*piStack_8)((void *)(piStack_8));
          }
          *(undefined1 *)(puVar1 + 3) = uStack_4;
        }
      }
      else {
        FUN_00cd9490(this,puVar1,&ppuStack_10);
      }
      ppuStack_10 = &PTR_FUN_014774bc;
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00cdb103. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef ppuStack_10
#undef uStack_c
#undef piStack_8
#undef uStack_4

// FUN_00cdb190 @ 0x00cdb190 (SporeApp(V2).c:1422351)
undefined4 * FUN_00cdb190(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00cd6760(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00cd6fd0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_00cdb1f0 @ 0x00cdb1f0 (SporeApp(V2).c:1422367)
void FUN_00cdb1f0(void *this, int *param_1, int *param_2)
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
      param_2 = param_2 + 7;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00cd7010(piVar1,piVar1 + -7);
    }
    FUN_00cd67b0(param_1,*(undefined4 **)((int)this + 4) + -7,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00423650(param_1,(void *)*param_2,(undefined2 *)param_2[1]);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00cdb2c8;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00cdb2c8: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00cd70c0(piVar1,param_1,local_8);
  FUN_00cd6710(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00cd7010(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00cd70c0(param_1,piVar1,(void *)((int)this_00 + 0x1c));
  FUN_00cd6710(param_1,piVar1,(int)this_00 + 0x1c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x1c);
  return;
}

// FUN_00cdb3a0 @ 0x00cdb3a0 (SporeApp(V2).c:1422447) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00cdb3a0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(undefined **, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  if (*(float *)(iVar1 + 0x10f0) <= *(float *)(iVar1 + 0x10f4) &&
      *(float *)(iVar1 + 0x10f4) != *(float *)(iVar1 + 0x10f0)) {
    puVar2 = FUN_00cd4720(local_10,param_1,param_2);
    FUN_00cdafb0((void *)((int)this + 0x40),puVar2);
    local_10[0] = &PTR_FUN_014774bc;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    *(float *)(iVar1 + 0x10f0) = *(float *)(iVar1 + 0x10f0) + 1.0;
    FUN_00bc3130((int)this + 0x58);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_8

// FUN_00cdb430 @ 0x00cdb430 (SporeApp(V2).c:1422473) [frame]
void FUN_00cdb430(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 7;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)&_Src_01667bac;
      piVar1[1] = (int)&_Src_01667bac;
      piVar1[2] = (int)&DAT_01667bae;
      piVar1[5] = 0;
      piVar1[6] = 0;
      return;
    }
  }
  else {
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    local_8 = 0;
    local_4 = 0;
    FUN_00cdb1f0(param_1,piVar1,(int *)&local_1c);
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0))
    {
      FUN_00f47380((int)local_1c);
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_8
#undef local_4

// FUN_00cdb4c0 @ 0x00cdb4c0 (SporeApp(V2).c:1422512) [code_label, frame, vcall_this]
void FUN_00cdb4c0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00cdb5bc();
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *this;
  int *piVar5;
  int iVar6;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_00530c80(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar4 = param_1;
  param_2 = (undefined4 *)0x0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,(uint *)&param_2,1,0);
  puStack_c = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,(uint *)&param_1,1,0);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,&uStack_10,1,0);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      puVar1 = (uint *)this[1];
      uStack_4 = uStack_10;
      puVar2 = (uint *)*this;
      piStack_8 = param_1;
      iVar6 = (int)puVar1 - (int)puVar2 >> 3;
      while (iVar3 = iVar6, 0 < iVar3) {
        iVar6 = iVar3 >> 1;
        if ((int *)puVar2[iVar6 * 2] < param_1) {
          puVar2 = puVar2 + iVar6 * 2 + 2;
          iVar6 = iVar3 + (-1 - iVar6);
        }
      }
      if (puVar2 == puVar1) {
LAB_00cdb5bc: ;
        if (puVar1 == (uint *)this[2]) {
LAB_00cdb5da: ;
          FUN_00567e70(this,puVar2,&piStack_8);
        }
        else {
          this[1] = puVar1 + 2;
          if (puVar1 != (uint *)0x0) {
            *puVar1 = (uint)param_1;
            puVar1[1] = uStack_10;
          }
        }
      }
      else {
        if (param_1 < (int *)*puVar2) {
          if (puVar2 == puVar1) goto LAB_00cdb5bc;
          goto LAB_00cdb5da;
        }
        puVar2[1] = uStack_10;
      }
      puStack_c = (undefined4 *)((int)puStack_c + 1);
    } while (puStack_c < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00cdb611. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  return;
}
#undef uStack_10
#undef puStack_c
#undef piStack_8
#undef uStack_4

// FUN_00cdb6a0 @ 0x00cdb6a0 (SporeApp(V2).c:1422589) [frame]
void FUN_00cdb6a0(void *this, uint *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  size_t sVar6;
  uint *puVar7;
  uint *puVar8;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  pvVar4 = param_2;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    uVar2 = iVar1 + (int)param_2;
    if ((uint)(iVar1 + (int)param_2) < uVar5) {
      uVar2 = uVar5;
    }
    if (uVar2 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar2 * 0x14,"Simulator",0);
    }
    puVar8 = param_1;
    sVar6 = (int)param_1 - (int)*(void **)this;
    pvVar3 = memcpy(param_2,*(void **)this,sVar6);
    pvVar3 = (void *)((int)pvVar3 + ((int)sVar6 / 0x14) * 0x14);
    FUN_00cd7d60(pvVar3,(int)pvVar4,param_3);
    sVar6 = *(int *)((int)this + 4) - (int)puVar8;
    pvVar4 = memcpy((void *)((int)pvVar3 + (int)pvVar4 * 0x14),puVar8,sVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar6 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar2 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    FUN_00473460(local_14,param_3);
    puVar8 = *(uint **)((int)this + 4);
    pvVar3 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x14);
    if (pvVar4 < pvVar3) {
      FUN_00cd7080((int *)&param_3,(int *)(puVar8 + (int)pvVar4 * -5),(int *)puVar8,(int)puVar8);
      puVar7 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar4 * 0x14;
      FUN_00b85980(param_1,puVar8 + (int)pvVar4 * -5,puVar8);
      puVar8 = puVar7 + (int)pvVar4 * 5;
    }
    else {
      FUN_00cd7d60(puVar8,(int)pvVar4 - (int)pvVar3,(int *)local_14);
      puVar7 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar4 - (int)pvVar3) * 0x14;
      FUN_00cd7080((int *)&param_1,(int *)param_1,(int *)puVar8,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar3 * 0x14;
    }
    FUN_00cd9630(puVar7,puVar8,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] - 4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00cdb8b0 @ 0x00cdb8b0 (SporeApp(V2).c:1422663) [ci_lift, code_label, frame, vcall_this]
float10 FUN_00cdb8b0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  char *pcVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  float10 fVar12;
  float fVar13;
  int *piVar14;
  int iVar15;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  iVar5 = FUN_00b3d2c0();
  local_18 = *(float *)(iVar5 + 0x10);
  iVar5 = FUN_00b3d2c0();
  fVar13 = *(float *)(iVar5 + 0x1c);
  local_1c = (void *)FUN_01021260();
  local_28 = 0.0;
  if (local_1c != (void *)0x0) {
    local_14 = FUN_00ac8fa0(DAT_01581288,0xc9ce093a,5);
    local_28 = 0.0;
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00bfc5f0(iVar5);
    pvVar7 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    piVar1 = *(int **)(pcVar8 + 8);
    for (piVar11 = *(int **)(pcVar8 + 4); piVar11 != piVar1; piVar11 = piVar11 + 1) {
      piVar2 = (int *)*piVar11;
      if (piVar2 != piVar6) {
        uStack_20 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        cVar4 = FUN_00c744e0(local_1c,&uStack_20);
        if (cVar4 != '\0') {
          piVar14 = (int *)0x0;
          piVar9 = (int *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          pfVar10 = (float *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
          pvVar7 = (void *)FUN_00b3d2c0();
          fVar12 = FUN_00d05a20(pvVar7,pfVar10,piVar9,piVar14);
          fStack_10 = (float)fVar12;
          if ((float)fVar12 <= local_18) {
            fStack_10 = local_18;
          }
          if (fVar13 <= fStack_10) {
            fStack_10 = fVar13;
          }
          local_28 = fStack_10 + local_28;
        }
      }
    }
    fVar3 = (float)local_14;
    if (local_14 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_28 = -local_28 / (fVar3 * fVar13);
  }
  iVar5 = FUN_00b3d410();
  if (iVar5 == 0) {
    fVar12 = (float10)local_28;
  }
  else {
    iVar15 = -0x52a9f7f4;
    iVar5 = FUN_00b3d410();
    fVar12 = FUN_00e3f7a0(iVar5,iVar15);
    fVar12 = fVar12 + (float10)local_28;
  }
  fVar13 = (float)fVar12;
  if ((float)fVar12 <= -1.0) {
    fVar13 = -1.0;
  }
  if (1.0 <= fVar13) {
    fVar13 = 1.0;
  }
  return (float10)fVar13;
}
#undef local_28
#undef uStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10

// FUN_00cdba50 @ 0x00cdba50 (SporeApp(V2).c:1422752)
undefined4 FUN_00cdba50(void)
{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = FUN_00cdb8b0();
  if ((float10)0.33333334 <= fVar2) {
    return 0xcac124d;
  }
  uVar1 = 0xc2ca9495;
  if ((float)fVar2 < -0.33333334) {
    uVar1 = 0x60a78928;
  }
  return uVar1;
}

// FUN_00cdc8b0 @ 0x00cdc8b0 (SporeApp(V2).c:1423275) [code_label, frame, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 * *)GIMG(0x15d9c6c))
void FUN_00cdc8b0(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  short sVar1;
  int *piVar2;
  char cVar3;
  void *this;
  void *this_00;
  char *pcVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined *puVar13;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((DAT_01581288 == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0x80e984f,&local_c), cVar3 == '\0')) {
    puVar9 = (undefined4 *)0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)local_c + 0x12);
    if ((sVar1 == 0xd) || (puVar9 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_c + 4) & 0x30) == 0) {
        puVar9 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_c);
      }
      else {
        puVar9 = *(undefined4 **)*local_c;
      }
    }
  }
  if ((DAT_01581288 == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0x22748972,&local_c), cVar3 == '\0')) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    sVar1 = *(short *)((int)local_c + 0x12);
    if ((sVar1 == 0xd) || (puVar10 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_c + 4) & 0x30) == 0) {
        puVar10 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_c);
      }
      else {
        puVar10 = *(undefined4 **)*local_c;
      }
    }
  }
  if ((DAT_01581288 == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0xaf5e325,&local_c), cVar3 == '\0')) {
    puVar11 = (undefined4 *)0x41200000;
  }
  else {
    sVar1 = *(short *)((int)local_c + 0x12);
    if ((sVar1 == 0xd) || (puVar11 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_c + 4) & 0x30) == 0) {
        puVar11 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_c);
      }
      else {
        puVar11 = *(undefined4 **)*local_c;
      }
    }
  }
  local_c = puVar11;
  this = (void *)FUN_00b3d350();
  this_00 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  piVar7 = *(int **)(pcVar4 + 4);
  piStack_4 = *(int **)(pcVar4 + 8);
  if (piVar7 != piStack_4) {
    do {
      piVar2 = (int *)*piVar7;
      pfVar5 = (float *)(**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48));
      fVar8 = (float10)(**(code **)(*piVar2 + 0x60))((void *)(piVar2));
      fStack_8 = (float)fVar8;
      FUN_00b83c40(this,pfVar5,(float)(fVar8 * (float10)ghidra_p2f((void *)(puVar9))),0x4000000,(undefined *)0x0);
      FUN_00b81020(this,pfVar5,fStack_8 * ghidra_p2f((void *)(puVar10)),0x4000000);
      if (piVar2[0x98] != 0) {
        uVar12 = 0x4000000;
        fVar8 = (float10)(**(code **)(*(int *)(piVar2[0x98] + 0x34) + 0x74))((void *)(piVar2[0x98] + 0x34));
        FUN_00b81020(this,pfVar5,(float)fVar8,uVar12);
      }
      iVar6 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
      puVar13 = (undefined *)0x0;
      uVar12 = 0x10000000;
      puVar11 = local_c;
      pfVar5 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
      FUN_00b83c40(this,pfVar5,ghidra_p2f((void *)(puVar11)),uVar12,puVar13);
      piVar7 = piVar7 + 1;
    } while (piVar7 != piStack_4);
  }
  return;
}
#undef local_c
#undef fStack_8
#undef piStack_4
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00cdd960 @ 0x00cdd960 (SporeApp(V2).c:1424007) [code_label]
char * FUN_00cdd960(void)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00bfc5f0(iVar2);
  this = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  puVar1 = *(undefined4 **)(pcVar4 + 8);
  pcVar5 = pcVar4 + 4;
  for (puVar6 = *(undefined4 **)(pcVar4 + 4); puVar6 != puVar1; puVar6 = puVar6 + 1) {
    pcVar5 = (char *)FUN_00cd4770((int *)*puVar6,piVar3);
  }
  return pcVar5;
}

// FUN_00cddcf0 @ 0x00cddcf0 (SporeApp(V2).c:1424180) [code_label, frame, vcall_this]
char * FUN_00cddcf0(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  float fVar2;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  float *pfVar6;
  int *piVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  byte bVar11;
  uint uVar12;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar2 = DAT_0158125c;
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar1 = *(int **)(pcVar4 + 8);
  pcVar5 = pcVar4 + 4;
  for (piVar7 = *(int **)(pcVar4 + 4); piVar7 != piVar1; piVar7 = piVar7 + 1) {
    pcVar5 = (char *)*piVar7;
    if (*(int *)(pcVar5 + 0x108) == 0x57f09e5e) {
      uVar12 = 5;
      bVar11 = 1;
      fVar10 = 1.0;
      pfVar9 = local_c;
      fVar8 = fVar2;
      pfVar6 = (float *)(**(code **)(*(int *)(pcVar5 + 0x34) + 0x2c))((void *)(pcVar5 + 0x34));
      pvVar3 = (void *)FUN_00b3d350();
      pcVar5 = (char *)FUN_00b88770(pvVar3,pfVar6,fVar8,pfVar9,fVar10,bVar11,uVar12);
      if ((char)pcVar5 != '\0') {
        pcVar5 = (char *)FUN_00c9afb0(local_c);
      }
    }
  }
  return pcVar5;
}
#undef local_c

// FUN_00cddda0 @ 0x00cddda0 (SporeApp(V2).c:1424223) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cddda0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00cde054();
  extern uint LAB_00d3d420();
  int *this;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  void *pvVar8;
  char *pcVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define apiStack_14 GHIDRA_FARR(int *, [5], 0x14)
  
  if (*(int *)(param_1 + 0x240) != 0) {
    FUN_00ccd050(*(int *)(param_1 + 0x240));
    iVar4 = *(int *)(param_1 + 0x240);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x240) = 0;
      (**(code **)(*(int *)(iVar4 + 0x3c) + 4))((void *)(iVar4 + 0x3c));
    }
  }
  iVar4 = FUN_00b3d300();
  piVar5 = (int *)FUN_00bfc5f0(iVar4);
  piStack_28 = piVar5;
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)FUN_00b30d70();
    iVar4 = *piVar6;
    uVar7 = (**(code **)(*piVar5 + 0x94))((void *)(piVar5));
    (**(code **)(iVar4 + 0x58))(uVar7);
  }
  puStack_24 = &_Src_01667bac;
  puStack_20 = &_Src_01667bac;
  puStack_1c = &DAT_01667bae;
  pvVar8 = (void *)FUN_00c8e820(piVar5,0);
  FUN_004da330(pvVar8,(int *)&puStack_24);
  fStack_30 = 0.0;
  pvVar8 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  FUN_00b93c60(apiStack_14,*(int *)(pcVar9 + 8) - *(int *)(pcVar9 + 4) >> 2);
  piStack_38 = apiStack_14[0];
  FUN_00829110((int *)&piStack_34,*(int **)(pcVar9 + 4),*(int **)(pcVar9 + 8),(int)apiStack_14[0]);
  piVar6 = piStack_38;
  piVar14 = piStack_38;
  piVar13 = piStack_34;
  if (piStack_38 != piStack_34) {
    do {
      piVar6 = (int *)*piStack_38;
      piVar5 = piVar6 + 0x48;
      pfVar10 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5), pfVar10);
      fStack_30 = *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2];
      cVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
      if (cVar3 != '\0') {
        piStack_34 = (int *)ghidra_f2p(SQRT(fStack_30));
      }
      puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x90))((void *)(piVar6));
      piVar6 = (int *)*puVar11;
      piVar14 = (int *)puVar11[1];
      cVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
      for (; piVar6 != piVar14; piVar6 = piVar6 + 1) {
        if (((int *)*piVar6 != (int *)0x0) &&
           (piVar5 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0x4f176642), piVar5 != (int *)0x0))
        {
          if (cVar3 == '\0') {
            uVar7 = FUN_00b6f0c0();
            (**(code **)(*piVar5 + 0xe4))((void *)(piVar5), uVar7);
          }
          else {
            (**(code **)(*piVar5 + 0xe4))((void *)(piVar5), &DAT_0157ef54);
          }
          FUN_00c0d950(piVar5,cVar3 == '\0');
        }
      }
      piStack_38 = piStack_38 + 1;
      piVar6 = apiStack_14[0];
      piVar14 = apiStack_14[0];
      piVar5 = piStack_28;
      piVar13 = piStack_34;
    } while (piStack_38 != piStack_34);
  }
  do {
    piStack_34 = piVar6;
    if (piStack_34 == piVar13) {
      FUN_00cdd9c0();
      for (piVar5 = piVar14; piVar5 < piVar13; piVar5 = piVar5 + 1) {
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
        }
      }
      if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
        FUN_00f47380((int)piVar14);
      }
      if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
         (puStack_24 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_24);
      }
      return;
    }
    this = (int *)*piStack_34;
    FUN_00c99550(this);
    FUN_00c951d0((int)this);
    FUN_00c998c0(this,'\x01');
    FUN_00b6f380(this + 0x8c,&puStack_24);
    piVar6 = this + 0x8f;
    piVar2 = (int *)this[0x91];
    piVar12 = piVar6;
    if (this == piVar5) {
      while (piVar1 = piVar2, piVar1 != (int *)0x0) {
        if ((uint)piVar1[4] < 0xe) {
          piVar2 = (int *)*piVar1;
        }
        else {
          piVar2 = (int *)piVar1[1];
          piVar12 = piVar1;
        }
      }
      if (piVar12 == piVar6) goto LAB_00cde054;
      bVar15 = (uint)piVar12[4] < 0xe;
      bVar16 = piVar12[4] == 0xe;
LAB_00cde052: ;
      if (!bVar15 && !bVar16) goto LAB_00cde054;
    }
    else {
      while (piVar1 = piVar2, piVar1 != (int *)0x0) {
        piVar12 = piVar1;
        piVar2 = (int *)piVar1[1];
      }
      if (piVar12 != piVar6) {
        bVar15 = false;
        bVar16 = piVar12[4] == 0;
        goto LAB_00cde052;
      }
LAB_00cde054: ;
      piVar12 = piVar6;
    }
    (**(code **)this[0xd])((void *)(this + 0xd), piVar12[5]);
    piVar6 = piStack_34 + 1;
  } while( true );
}
#undef piStack_38
#undef piStack_34
#undef fStack_30
#undef piStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef apiStack_14

// FUN_00cde0e0 @ 0x00cde0e0 (SporeApp(V2).c:1424381) [frame]
void FUN_00cde0e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar1 = *(uint **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x14) < param_1) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00cdb6a0(this,puVar1,(void *)(param_1 - ((int)puVar1 - iVar2) / 0x14),local_14);
    return;
  }
  FUN_00b9a5e0(this,(void *)(iVar2 + param_1 * 0x14),puVar1);
  return;
}
#undef local_14

// FUN_00cde5b0 @ 0x00cde5b0 (SporeApp(V2).c:1424531)
void FUN_00cde5b0(int param_1)
{
  void *pvVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  
  pvVar1 = *(void **)(param_1 + 0x2c);
  puVar2 = *(uint **)(param_1 + 0x30);
  piVar3 = FUN_00b969a0(puVar2,puVar2,pvVar1);
  FUN_01023030(piVar3,*(int **)(param_1 + 0x30));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  FUN_00cde2f0();
  return;
}

// FUN_00cde600 @ 0x00cde600 (SporeApp(V2).c:1424551) [vcall_this]
void FUN_00cde600(int *param_1)
{
  void *pvVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  
  pvVar1 = (void *)param_1[0xb];
  puVar2 = (uint *)param_1[0xc];
  piVar3 = FUN_00b969a0(puVar2,puVar2,pvVar1);
  FUN_01023030(piVar3,(int *)param_1[0xc]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  param_1[0xc] = param_1[0xc] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  FUN_00cde2f0();
                    // WARNING: Could not recover jumptable at 0x00cde653. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x44))((void *)(param_1));
  return;
}

// FUN_00cdfe40 @ 0x00cdfe40 (SporeApp(V2).c:1424845) [vcall_this]
undefined4 FUN_00cdfe40(int *param_1)
{
  char cVar1;
  
  if ((((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1)), cVar1 == '\0')) &&
      (*(char *)((int)param_1 + 0x135) != '\0')) &&
     ((*(char *)((int)param_1 + 0xb5e) == '\0' &&
      ((*(uint *)(param_1[0x2d3] + 0x1cc) & 0x2000000) == 0)))) {
    return 0;
  }
  return 1;
}

// FUN_00cdfef0 @ 0x00cdfef0 (SporeApp(V2).c:1424877) [ci_lift, regvars]
float10 FUN_00cdfef0_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
  
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar1 = (undefined4 *)
           FUN_00d99420(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x1d0,
                        *(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar1,in_stack_00000014);
  return (float10)1;
}

// FUN_00cdff70 @ 0x00cdff70 (SporeApp(V2).c:1424898) [vcall_this]
int * FUN_00cdff70(int *param_1)
{
  int *piVar1;
  char cVar2;
  
  do {
    *param_1 = *param_1 + 4;
    if ((int *)*param_1 == (int *)param_1[1]) {
      return param_1;
    }
    piVar1 = *(int **)*param_1;
  } while ((((piVar1 == (int *)0x0) || (cVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1)), cVar2 != '\0')) ||
           (*(char *)((int)piVar1 + 0x135) == '\0')) ||
          ((*(char *)((int)piVar1 + 0xb5e) != '\0' ||
           ((*(uint *)(piVar1[0x2d3] + 0x1cc) & 0x2000000) != 0))));
  return param_1;
}

// FUN_00cdffc0 @ 0x00cdffc0 (SporeApp(V2).c:1424919) [vcall_this]
undefined4 * FUN_00cdffc0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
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
  *(undefined1 *)((int)this + 0x3c) = *(undefined1 *)(param_1 + 0xf);
  puVar1 = (undefined4 *)param_1[0x10];
  *(undefined4 **)((int)this + 0x40) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00ce0040 @ 0x00ce0040 (SporeApp(V2).c:1424950)
void FUN_00ce0040(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x12];
        puVar1[0x12] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00ce00f0 @ 0x00ce00f0 (SporeApp(V2).c:1424987)
int * FUN_00ce00f0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x58,"Simulator",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x58 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00ce0b20 @ 0x00ce0b20 (SporeApp(V2).c:1425322)
int * FUN_00ce0b20(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  puVar2 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar2;
  if (puVar1 != puVar2) {
    uVar3 = FUN_00cdfea0((int *)*puVar1);
    if ((char)uVar3 == '\0') {
      FUN_00cdff70(this);
    }
  }
  return this;
}

// FUN_00ce0bf0 @ 0x00ce0bf0 (SporeApp(V2).c:1425381) [code_label]
void FUN_00ce0bf0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00ce0c29();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x12]) {
    if (*param_2 == *local_8) goto LAB_00ce0c29;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00ce0c29: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00ce0c50 @ 0x00ce0c50 (SporeApp(V2).c:1425406) [frame]
void FUN_00ce0c50(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x4c,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00cdffc0(puVar5 + 1,param_2 + 1);
      }
      puVar5[0x12] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ce0040(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0x12] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[0x12];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00ce0d40 @ 0x00ce0d40 (SporeApp(V2).c:1425457) [vcall_this]
void FUN_00ce0d40(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x48);
        if (*(int **)(iVar2 + 0x44) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x44) + 4))((void *)(*(int *)(iVar2 + 0x44)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00ce0d90 @ 0x00ce0d90 (SporeApp(V2).c:1425485) [vcall_this]
int FUN_00ce0d90(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    do {
      piVar1 = *(int **)(param_1 + 0x20);
      for (piVar3 = *(int **)(param_1 + 0x1c); piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 0x58;
      param_3 = param_3 + 0x58;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00ce0e00 @ 0x00ce0e00 (SporeApp(V2).c:1425514) [vcall_this]
void FUN_00ce0e00(uint param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x58) {
    piVar1 = *(int **)(param_1 + 0x20);
    for (piVar3 = *(int **)(param_1 + 0x1c); piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00ce0ed0 @ 0x00ce0ed0 (SporeApp(V2).c:1425559) [frame, vcall_this]
int FUN_00ce0ed0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
#define local_98 GHIDRA_FARR(uint, [3], 0x98)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FARR(undefined1, [64], 0x88)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00ce0bf0(this,local_98,param_1);
  if (local_98[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_98[0] + 4;
  }
  local_8c = *param_1;
  local_4 = 0;
  FUN_00cdffc0(local_88,local_44);
  local_98[0] = local_98[0] & 0xffffff00;
  FUN_00ce0c50(this,local_98,&local_8c);
  iVar1 = local_98[0] + 4;
  if (local_48 != (int *)0x0) {
    (**(code **)(*local_48 + 4))((void *)(local_48));
  }
  return iVar1;
}
#undef local_98
#undef local_8c
#undef local_88
#undef local_48
#undef local_44
#undef local_4

// FUN_00ce1810 @ 0x00ce1810 (SporeApp(V2).c:1425984) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00ce1810_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  float10 fVar7;
  uint *in_stack_00000018;
  float in_stack_00000020;
  int *piVar8;
  float fVar9;
  
  piVar1 = (int *)*param_1;
  iVar2 = FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  piVar3 = (int *)0x0;
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00ce0e60((void *)param_1[1],*in_stack_00000018,in_stack_00000018[1]);
    if ((piVar3 != (int *)0x0) && (*(int **)(iVar2 + 0x28) != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0x28) + 0xc))((void *)(*(int *)(iVar2 + 0x28)), 0x4f396a66);
      if ((piVar3 != (int *)0x0) && (DAT_01581374 != '\0')) {
        piVar8 = (int *)&DAT_00000001;
        piVar3 = (int *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar5 = (void *)FUN_00b3d2c0();
        fVar7 = FUN_00d00a10(pvVar5,pfVar4,piVar3,piVar8);
        fVar9 = (float)fVar7;
        pvVar5 = (void *)FUN_00b3d2c0();
        piVar3 = (int *)FUN_00d00780(pvVar5,fVar9);
        if (1 < (int)piVar3) return (uint)piVar3 & 0xffffff00;
      }
    }
  }
  fVar9 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar9 - in_stack_00000020);
  if (0.0 < fVar9 - in_stack_00000020) {
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  in_stack_00000018[2] = 0x40000000;
  if (iVar2 != 0) {
    uVar6 = FUN_00ce0b60(0,8);
    return uVar6;
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00ce1a20 @ 0x00ce1a20 (SporeApp(V2).c:1426101) [ci_lift, regvars]
undefined4 FUN_00ce1a20_ghidra(int param_1)
{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint *in_stack_00000018;
  float in_stack_00000020;
  
  fVar1 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar1 - in_stack_00000020);
  if (0.0 < fVar1 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[2] = 0x40000000;
  iVar2 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if (iVar2 != 0) {
    iVar2 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]);
    uVar3 = FUN_00ce0b60(iVar2,9);
    return uVar3;
  }
  return 0;
}

// FUN_00ce20d0 @ 0x00ce20d0 (SporeApp(V2).c:1426443) [ci_lift, regvars]
undefined4 FUN_00ce20d0_ghidra(int param_1)
{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint *in_stack_00000018;
  float in_stack_00000020;
  
  fVar1 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar1 - in_stack_00000020);
  if (0.0 < fVar1 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[2] = 0x40000000;
  iVar2 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if (iVar2 != 0) {
    iVar2 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]);
    uVar3 = FUN_00ce0b60(iVar2,2);
    return uVar3;
  }
  return 0;
}

// FUN_00ce2140 @ 0x00ce2140 (SporeApp(V2).c:1426470) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce2140_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *in_stack_00000018;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define uStack_4 GHIDRA_FVAR(ushort, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar10 = param_1;
  iVar9 = *param_1;
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar5 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if (puVar5 != (uint *)0x0) {
    uVar2 = *puVar5;
    *in_stack_00000018 = uVar2;
    sVar1 = *(short *)((int)puVar5 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar5 + 0x49) & 0x30) == 0) {
        puVar6 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar5 + 0x39));
      }
      else {
        puVar6 = *(uint **)((int)puVar5 + 0x39);
      }
    }
    else {
      puVar6 = &DAT_015d1164;
    }
    uVar3 = *puVar6;
    in_stack_00000018[1] = uVar3;
    iVar7 = FUN_00ce0e60((void *)piVar10[1],uVar2,uVar3);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 4) = 4;
      param_1 = (int *)&DAT_00000004;
      FUN_00427fd0((void *)((int)puVar5 + 0x4d),&param_1);
      in_stack_00000018[2] = 0;
      piVar8 = (int *)FUN_00c8fe20(iVar9);
      local_20 = *piVar8;
      local_1c = piVar8[1];
      local_18 = (int *)piVar8[2];
      if ((piVar10[6] == 2) && ((int *)piVar10[8] != (int *)0x0)) {
        iVar9 = (**(code **)(*(int *)piVar10[8] + 0xc))(0x4f396a66);
        piVar8 = (int *)0x0;
        if (iVar9 != 0) {
          piVar10 = (int *)FUN_00c8fe20(iVar9);
          local_20 = *piVar10;
          local_1c = piVar10[1];
          piVar8 = (int *)piVar10[2];
          local_18 = piVar8;
        }
      }
      puVar4 = *(undefined4 **)(iVar7 + 0x20);
      for (puVar11 = *(undefined4 **)(iVar7 + 0x1c); puVar11 != puVar4; puVar11 = puVar11 + 1) {
        piVar10 = (int *)*puVar11;
        piVar8 = (int *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
        if ((char)piVar8 == '\0') {
          uStack_4 = 0;
          uStack_2 = 0;
          FUN_006a3570(auStack_14,&local_20);
          piVar8 = FUN_00c275b0(piVar10,1,(int *)0x0,auStack_14);
          if ((uStack_4 & 4) != 0) {
            piVar8 = (int *)FUN_0093db80(auStack_14,'\0');
          }
        }
      }
      return CONCAT31((int3)((uint)piVar8 >> 8),1);
    }
  }
  return 0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef auStack_14
#undef uStack_4
#undef uStack_2

// FUN_00ce22c0 @ 0x00ce22c0 (SporeApp(V2).c:1426557) [ci_lift, regvars]
undefined4 FUN_00ce22c0_ghidra(int param_1)
{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint *in_stack_00000018;
  float in_stack_00000020;
  
  fVar1 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar1 - in_stack_00000020);
  if (0.0 < fVar1 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[2] = 0x40000000;
  iVar2 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if (iVar2 != 0) {
    iVar2 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]);
    uVar3 = FUN_00ce0b60(iVar2,1);
    return uVar3;
  }
  return 0;
}

// FUN_00ce27a0 @ 0x00ce27a0 (SporeApp(V2).c:1426692) [vcall_this]
void FUN_00ce27a0(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_004e0880(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00ce2870. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00ce2880 @ 0x00ce2880 (SporeApp(V2).c:1426741)
undefined4 * FUN_00ce2880(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(int *)((int)this + 0x1c) = (int)this + 0x34;
  *(int *)((int)this + 0x20) = (int)this + 0x34;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(int *)((int)this + 0x24) = (int)this + 0x54;
  FUN_01011cc0((int *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  return this;
}

// FUN_00ce28e0 @ 0x00ce28e0 (SporeApp(V2).c:1426762)
undefined4 * FUN_00ce28e0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  FUN_01011cc0((void *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  return this;
}

// FUN_00ce2930 @ 0x00ce2930 (SporeApp(V2).c:1426779)
undefined4 * FUN_00ce2930(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 0xd;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-0xc] = param_1[1];
        puVar1[-0xb] = param_1[2];
        puVar1[-10] = param_1[3];
        puVar1[-9] = param_1[4];
        puVar1[-8] = param_1[5];
        *(undefined1 *)(puVar1 + -7) = *(undefined1 *)(param_1 + 6);
        puVar1[-1] = 0;
        puVar1[-6] = puVar1;
        puVar1[-5] = puVar1;
        puVar1[-4] = puVar1 + 8;
        FUN_01011cc0(puVar1 + -6,param_1 + 7);
        puVar1[8] = param_1[0x15];
      }
      param_1 = param_1 + 0x16;
      param_3 = param_3 + 0x16;
      puVar1 = puVar1 + 0x16;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00ce29c0 @ 0x00ce29c0 (SporeApp(V2).c:1426813)
int * FUN_00ce29c0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x16) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_2 + 6);
      puVar1[7] = puVar1 + 0xd;
      puVar1[8] = puVar1 + 0xd;
      puVar1[9] = puVar1 + 0x15;
      puVar1[0xc] = 0;
      FUN_01011cc0(puVar1 + 7,param_2 + 7);
      puVar1[0x15] = param_2[0x15];
    }
    *param_1 = *param_1 + 0x58;
  }
  return param_1;
}

// FUN_00ce2a50 @ 0x00ce2a50 (SporeApp(V2).c:1426843)
void FUN_00ce2a50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_3 + 6);
      FUN_01011cc0(param_1 + 7,param_3 + 7);
      param_1[0x15] = param_3[0x15];
      param_1 = param_1 + 0x16;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00ce2ab0 @ 0x00ce2ab0 (SporeApp(V2).c:1426865)
void FUN_00ce2ab0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_1 + 0x34;
    do {
      if (iVar1 != 0x34) {
        *(undefined4 *)(iVar1 + -0x34) = *param_3;
        *(undefined4 *)(iVar1 + -0x30) = param_3[1];
        *(undefined4 *)(iVar1 + -0x2c) = param_3[2];
        *(undefined4 *)(iVar1 + -0x28) = param_3[3];
        *(undefined4 *)(iVar1 + -0x24) = param_3[4];
        *(undefined4 *)(iVar1 + -0x20) = param_3[5];
        *(undefined1 *)(iVar1 + -0x1c) = *(undefined1 *)(param_3 + 6);
        *(undefined4 *)(iVar1 + -4) = 0;
        *(int *)(iVar1 + -0x18) = iVar1;
        *(int *)(iVar1 + -0x14) = iVar1;
        *(int *)(iVar1 + -0x10) = iVar1 + 0x20;
        FUN_01011cc0((int *)(iVar1 + -0x18),param_3 + 7);
        *(undefined4 *)(iVar1 + 0x20) = param_3[0x15];
      }
      param_2 = param_2 + -1;
      iVar1 = iVar1 + 0x58;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00ce2b30 @ 0x00ce2b30 (SporeApp(V2).c:1426897)
undefined4 * FUN_00ce2b30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 6);
    FUN_01011cc0(param_3 + 7,param_1 + 7);
    param_3[0x15] = param_1[0x15];
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x16;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ce2ba0 @ 0x00ce2ba0 (SporeApp(V2).c:1426921)
undefined4 * FUN_00ce2ba0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x58;
    puVar2 = param_3 + -0x16;
    *puVar2 = *(undefined4 *)(param_2 + -0x58);
    param_3[-0x15] = *(undefined4 *)(param_2 + -0x54);
    param_3[-0x14] = *(undefined4 *)(param_2 + -0x50);
    param_3[-0x13] = *(undefined4 *)(param_2 + -0x4c);
    param_3[-0x12] = *(undefined4 *)(param_2 + -0x48);
    param_3[-0x11] = *(undefined4 *)(param_2 + -0x44);
    *(undefined1 *)(param_3 + -0x10) = *(undefined1 *)(param_2 + -0x40);
    FUN_01011cc0(param_3 + -0xf,(int *)(param_2 + -0x3c));
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00ce2c10 @ 0x00ce2c10 (SporeApp(V2).c:1426950)
int FUN_00ce2c10(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00ce0e00(*(uint *)(param_1 + 4),*(uint *)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ce2c70 @ 0x00ce2c70 (SporeApp(V2).c:1426972)
void FUN_00ce2c70(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x18) {
    FUN_00ce0e00(*(uint *)(param_1 + 4),*(uint *)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00ce2cc0 @ 0x00ce2cc0 (SporeApp(V2).c:1426989)
int FUN_00ce2cc0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x58,"Simulator",0);
  }
  FUN_00ce29c0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00ce2f00 @ 0x00ce2f00 (SporeApp(V2).c:1427112)
uint FUN_00ce2f00(int param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int local_4;
  
  puVar7 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
  puVar3 = (uint *)FUN_00612db0(*(int *)(*(int *)(param_1 + 4) + 0x14),(int)puVar7,&param_2);
  puVar4 = puVar7;
  if (((puVar3 != puVar7) && (*puVar3 <= param_2)) && (puVar3 != puVar3 + 6)) {
    puVar4 = puVar3;
  }
  if (puVar4 != puVar7) {
    iVar2 = (int)(puVar4[2] - puVar4[1]) >> 0x1f;
    iVar5 = (int)(puVar4[2] - puVar4[1]) / 0x58 + iVar2;
    uVar6 = 0;
    if (iVar5 != iVar2) {
      local_4 = 0;
      do {
        puVar7 = (uint *)(puVar4[1] + local_4);
        if (puVar7[0x15] == 0) {
          puVar3 = FUN_00ce2d20(*puVar7);
          puVar7[0x15] = (uint)puVar3;
        }
        uVar1 = puVar7[0x15];
        if (((((puVar7[2] == 0xffffffff) || (puVar7[2] != 0)) && ((char)puVar7[6] != '\0')) &&
            (((*(int *)(uVar1 + 0x28) == -1 && (*(int *)(uVar1 + 0x2c) == -1)) ||
             ((*(int *)(uVar1 + 0x28) <= *(int *)(param_1 + 0x18) &&
              (*(int *)(param_1 + 0x18) <= *(int *)(uVar1 + 0x2c))))))) &&
           ((((((*(uint *)(uVar1 + 0x18) <= *(uint *)(param_1 + 0xc) ||
                (*(uint *)(param_1 + 0x10) < *(uint *)(uVar1 + 0x18))) &&
               (*(int *)(uVar1 + 0x34) <= *(int *)(param_1 + 0x14))) &&
              (((*(uint *)(param_1 + 8) & *(uint *)(uVar1 + 0x10)) == *(uint *)(uVar1 + 0x10) &&
               (*(uint *)(uVar1 + 0x20) <= *(uint *)(param_1 + 0x1c))))) &&
             (*(uint *)(param_1 + 0x1c) <= *(uint *)(uVar1 + 0x24))) || (param_3 == '\0')))) {
          return uVar6;
        }
        local_4 = local_4 + 0x58;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar5 - iVar2));
    }
  }
  return 0xffffffff;
}

// FUN_00ce3560 @ 0x00ce3560 (SporeApp(V2).c:1427244) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
float10 FUN_00ce3560_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 unaff_EBP;
  int *piVar10;
  float10 fVar11;
  ulonglong uVar12;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar9 = (int *)*param_1;
  iVar2 = FUN_00c8f370((int)piVar9);
  if (iVar2 == 0) {
    return (float10)0;
  }
  uVar3 = FUN_00ce2f00((int)param_1,8,'\0');
  if (uVar3 != 0xffffffff) {
    local_34 = 0;
    uVar4 = FUN_00c904b0(piVar9,&local_34);
    if (((char)uVar4 != '\0') && (local_34 != 0)) {
      piVar5 = FUN_00c8f6e0(piVar9,local_34);
      if (piVar5 != (int *)0x0) {
        iVar2 = FUN_008e7f80((int)(piVar5 + 0x48));
        if (iVar2 == 2) {
          puVar6 = (uint *)FUN_00ce0e60((void *)param_1[1],8,uVar3);
          uVar3 = FUN_00ce2ee0(puVar6);
          fVar11 = FUN_004e1c70(*(int **)(uVar3 + 0x40),0xbff61edb,30.0);
          local_30 = (float)fVar11;
          fVar11 = FUN_00c9d1c0((int)piVar5);
          if ((float10)local_30 <= fVar11) {
            puVar7 = (undefined4 *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
            uStack_28 = *puVar7;
            uStack_24 = puVar7[1];
            aiStack_20[0] = puVar7[2];
            puVar7 = (undefined4 *)(**(code **)(piVar5[0xd] + 0x30))((void *)(piVar5 + 0xd));
            uStack_10 = *puVar7;
            uStack_c = puVar7[1];
            uStack_8 = puVar7[2];
            uStack_4 = puVar7[3];
            iVar2 = FUN_00c9cec0(local_34);
            uVar12 = FUN_00c9cfd0((int)piVar5);
            local_30 = (float)(*(int *)(iVar2 + 0x38) - (int)uVar12);
            fStack_2c = 0.0;
            pfVar8 = &local_30;
            if ((int)local_30 < 1) {
              pfVar8 = &fStack_2c;
            }
            FUN_00c8f660(piVar9,(int)*pfVar8);
            (**(code **)(*piVar9 + 0xb8))((void *)(piVar9), piVar5);
            FUN_00c8f660(piVar9,-*(int *)(iVar2 + 0x38));
            piVar5 = (int *)(**(code **)(*piVar9 + 0xb4))((void *)(piVar9), unaff_EBP);
            (**(code **)(*piVar5 + 100))((void *)(piVar5), piVar9);
            piVar10 = piVar5 + 0xd;
            (**(code **)(piVar5[0xd] + 0x38))((void *)(piVar5 + 0xd), &local_34);
            (**(code **)(*piVar10 + 0x3c))((void *)(piVar10), aiStack_20);
            FUN_00c998c0(piVar9,'\0');
            piVar9 = (int *)FUN_00b3d240();
            iVar1 = *piVar9;
            uVar4 = (**(code **)(*piVar10 + 0x5c))((void *)(piVar10), &local_30);
            uVar4 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), uVar4);
            (**(code **)(iVar1 + 0x60))(0x14fc194,uVar4);
            *(int *)(aiStack_20[0] + 0x14) = *(int *)(aiStack_20[0] + 0x14) - *(int *)(iVar2 + 0x38)
            ;
          }
        }
      }
      return (float10)0;
    }
  }
  return (float10)0;
}
#undef local_34
#undef local_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef aiStack_20
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ce4810 @ 0x00ce4810 (SporeApp(V2).c:1427803) [ci_lift, regvars]
uint FUN_00ce4810_ghidra(int param_1)
{
  float fVar1;
  short sVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if ((puVar4 != (uint *)0x0) && (*(int *)(param_1 + 0xc) != 0)) {
    sVar2 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar2 == 10) || (sVar2 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar2 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    puVar4 = (uint *)FUN_00ce0e60(*(void **)(param_1 + 4),*puVar4,*puVar5);
    if (puVar4[0x15] == 0) {
      puVar5 = FUN_00ce2d20(*puVar4);
      puVar4[0x15] = (uint)puVar5;
    }
    fVar1 = *in_stack_00000018;
    *in_stack_00000018 = fVar1 - in_stack_00000020;
    if (fVar1 - in_stack_00000020 < 0.0) {
      *in_stack_00000018 = 2.0;
      piVar6 = (int *)puVar4[7];
      piVar3 = (int *)puVar4[8];
      while( true ) {
        if (piVar6 == piVar3) {
          return (uint)in_stack_00000018 & 0xffffff00;
        }
        in_stack_00000018 = (float *)FUN_00bca2c0(*(int *)(*piVar6 + 0xb4c));
        if (in_stack_00000018 != (float *)0x0) break;
        piVar6 = piVar6 + 1;
        in_stack_00000018 = (float *)0x0;
      }
    }
    return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
  }
  return (uint)puVar4 & 0xffffff00;
}

// FUN_00ce48f0 @ 0x00ce48f0 (SporeApp(V2).c:1427857) [frame, vcall_this]
void FUN_00ce48f0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *this_00;
  uint *puVar11;
  int *piVar12;
  float10 fVar13;
  float fVar14;
  ulonglong uVar15;
  undefined4 uVar16;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((*(int *)((int)this + 0x74) != 0) && (*(char *)(*(int *)((int)this + 0x74) + 0x556) == '\0'))
  {
    iVar4 = FUN_00b3d4d0();
    if ((*(int *)(iVar4 + 0x2c) != 1) &&
       ((*(int *)(iVar4 + 0x2c) != 2 && (iVar4 = FUN_00b3d380(), (*(byte *)(iVar4 + 0x48) & 1) == 0)
        ))) {
      iVar4 = FUN_00b3d380();
      uVar15 = FUN_00b316c0(iVar4);
      fVar13 = (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
               (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001 +
               (float10)*(float *)((int)this + 0x78);
      *(float *)((int)this + 0x78) = (float)fVar13;
      if ((float10)1 <= fVar13) {
        *(float *)((int)this + 0x78) = (float)fVar13 - 1.0;
        param_1 = *(uint *)(*(int *)((int)this + 0x10) + 0x5fc);
        iVar4 = FUN_00bc9980((void *)(*(int *)((int)this + 0x10) + 8),(float)(float10)1);
        iVar5 = FUN_00bca2c0(*(int *)((int)this + 0x10));
        if (iVar5 != 0) {
          param_1 = param_1 | 2;
        }
        piVar8 = *(int **)((int)this + 0x18);
        for (piVar12 = *(int **)((int)this + 0x14); piVar12 != piVar8; piVar12 = piVar12 + 6) {
          iVar5 = 0;
          fVar14 = *(float *)(*(int *)((int)this + 0x2c) + *piVar12 * 4) - 1.0;
          *(float *)(*(int *)((int)this + 0x2c) + *piVar12 * 4) = fVar14;
          if (fVar14 < 0.0) {
            for (iVar1 = (piVar12[2] - piVar12[1]) / 0x58; iVar1 != 0; iVar1 = iVar1 + -1) {
              puVar11 = (uint *)(piVar12[1] + iVar5);
              if (puVar11[1] != 4) {
                fVar14 = (float)puVar11[3] - 1.0;
                puVar11[3] = (uint)fVar14;
                *(bool *)(puVar11 + 6) = fVar14 < 0.0;
                if (fVar14 < 0.0) {
                  param_1 = param_1 | 1;
                  if (puVar11[0x15] == 0) {
                    puVar6 = FUN_00ce2d20(*puVar11);
                    puVar11[0x15] = (uint)puVar6;
                  }
                  puVar11[3] = *(uint *)(puVar11[0x15] + 4);
                }
              }
              iVar5 = iVar5 + 0x58;
            }
          }
        }
        local_24 = *(int **)((int)this + 0x74);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_4 = (int *)0x0;
        local_20 = this;
        puVar7 = (undefined4 *)(**(code **)(*local_24 + 0xbc))((void *)(local_24));
        piVar12 = (int *)puVar7[1];
        for (piVar8 = (int *)*puVar7; piVar8 != piVar12; piVar8 = piVar8 + 1) {
          piVar2 = (int *)*piVar8;
          iVar5 = FUN_008e7f80((int)(piVar2 + 0x48));
          if (iVar5 != 2) {
            bVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
            local_1c = local_1c | 1 << (bVar3 & 0x1f);
          }
        }
        local_14 = FUN_00c8eae0(*(int *)((int)this + 0x74));
        local_18 = FUN_00c8f370(*(int *)((int)this + 0x74));
        local_10 = (**(code **)(**(int **)((int)this + 0x74) + 0xa4))((void *)(*(int *)((int)this + 0x74)));
        uStack_c = 0xffffffff;
        iStack_8 = 0;
        iVar5 = FUN_00b3d300();
        piVar8 = (int *)FUN_00bfc5f0(iVar5);
        if (piVar8 != (int *)0x0) {
          piVar12 = *(int **)((int)this + 0x74);
          uVar16 = 1;
          uVar9 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
          uVar10 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
          this_00 = (void *)FUN_00b3d2c0();
          uStack_c = FUN_00d00a70(this_00,uVar10,uVar9,uVar16);
          iStack_8 = FUN_00c8f370((int)piVar8);
          piVar12 = local_4;
          if ((piVar8 != local_4) &&
             ((**(code **)*piVar8)((void *)(piVar8)), local_4 = piVar8, piVar12 != (int *)0x0)) {
            (**(code **)(*piVar12 + 4))((void *)(piVar12));
          }
        }
        puVar7 = *(undefined4 **)((int)this + 0x10);
        FUN_00bc8ff0(0x3f800000,
                     (double)((-(float10)(longlong)((uVar15 >> 0x20 & 0x80000000) << 0x20) +
                              (float10)(uVar15 & 0x7fffffffffffffff)) * (float10)0.001),
                     (int *)*puVar7,&local_24,puVar7 + 0x74,puVar7[0x17a],param_1,iVar4);
        if (local_4 != (int *)0x0) {
          (**(code **)(*local_4 + 4))((void *)(local_4));
          return;
        }
      }
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef uStack_c
#undef iStack_8
#undef local_4

// FUN_00ce4c40 @ 0x00ce4c40 (SporeApp(V2).c:1427987)
int * FUN_00ce4c40(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00ce00f0(this,(param_1[1] - *param_1) / 0x58);
  FUN_00ce29c0((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00ce4ca0 @ 0x00ce4ca0 (SporeApp(V2).c:1428001)
int * FUN_00ce4ca0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar3 = param_1;
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      puVar4 = param_2;
      puVar1 = (undefined4 *)*piVar3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
        iVar2 = (int)(param_2[2] - param_2[1]) / 0x58;
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = DoAllocateBuckets_e68c90(iVar2 * 0x58,"Simulator",0);
        }
        puVar1[1] = iVar5;
        puVar1[2] = iVar5;
        puVar1[3] = iVar2 * 0x58 + iVar5;
        FUN_00ce29c0((int *)&param_1,(undefined4 *)puVar4[1],(undefined4 *)puVar4[2],iVar5);
        puVar1[2] = param_1;
      }
      *piVar3 = *piVar3 + 0x18;
      param_2 = param_2 + 6;
    } while (param_2 != param_3);
  }
  return piVar3;
}

// FUN_00ce4d60 @ 0x00ce4d60 (SporeApp(V2).c:1428040)
void FUN_00ce4d60(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = param_3;
  if (param_2 != 0) {
    piVar5 = (int *)(param_1 + 8);
    iVar4 = param_2;
    do {
      if (piVar5 != (int *)&DAT_00000008) {
        piVar5[-2] = *piVar2;
        iVar1 = (piVar2[2] - piVar2[1]) / 0x58;
        if (iVar1 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x58,"Simulator",0);
        }
        piVar5[1] = iVar1 * 0x58 + iVar3;
        piVar5[-1] = iVar3;
        *piVar5 = iVar3;
        FUN_00ce29c0(&param_2,(undefined4 *)piVar2[1],(undefined4 *)piVar2[2],iVar3);
        *piVar5 = param_2;
      }
      iVar4 = iVar4 + -1;
      piVar5 = piVar5 + 6;
    } while (iVar4 != 0);
  }
  return;
}

// FUN_00ce4e10 @ 0x00ce4e10 (SporeApp(V2).c:1428078)
undefined4 * FUN_00ce4e10(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    piVar3 = param_3 + 2;
    puVar4 = param_3;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *param_1;
        iVar1 = (int)(param_1[2] - param_1[1]) / 0x58;
        if (iVar1 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = DoAllocateBuckets_e68c90(iVar1 * 0x58,"Simulator",0);
        }
        piVar3[1] = iVar1 * 0x58 + iVar2;
        piVar3[-1] = iVar2;
        *piVar3 = iVar2;
        FUN_00ce29c0((int *)&param_3,(undefined4 *)param_1[1],(undefined4 *)param_1[2],iVar2);
        *piVar3 = (int)param_3;
      }
      param_1 = param_1 + 6;
      puVar4 = puVar4 + 6;
      piVar3 = piVar3 + 6;
    } while (param_1 != param_2);
    return puVar4;
  }
  return param_3;
}

// FUN_00ce4ed0 @ 0x00ce4ed0 (SporeApp(V2).c:1428116) [ci_lift, vcall_unknown_this]
void FUN_00ce4ed0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_FUN_01477978;
  param_1[2] = &PTR_FUN_01477954;
  if (iVar1 != 0) {
    FUN_00bcae90(iVar1);
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ce2c70(param_1[5],param_1[6]);
  if (param_1[5] != 0) {
    FUN_00f47380(param_1[5]);
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}

// FUN_00ce4f90 @ 0x00ce4f90 (SporeApp(V2).c:1428146)
void FUN_00ce4f90(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x58) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x58,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00ce2930(puVar1,puVar2,puVar4);
    FUN_00ce0d90((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x58) * 0x16;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 0x16;
  }
  return;
}

// FUN_00ce5050 @ 0x00ce5050 (SporeApp(V2).c:1428179)
uint * FUN_00ce5050(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x58;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x58) < uVar3) {
      iVar6 = FUN_00ce2cc0(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_00ce0e00(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x58 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x58 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x58;
    if (uVar4 < uVar3) {
      FUN_00ce2b30(puVar7,puVar7 + uVar4 * 0x16,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00ce29c0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x58) * 0x58 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x58 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00ce2b30(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_00ce0e00((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x58 + *(int *)this;
  }
  return this;
}

// FUN_00ce55a0 @ 0x00ce55a0 (SporeApp(V2).c:1428400)
undefined4 * FUN_00ce55a0(undefined4 *param_1)
{
  int *this;
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01477978;
  param_1[2] = &PTR_FUN_01477954;
  this = param_1 + 0xb;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *this = (int)(param_1 + 0x11);
  param_1[0xc] = param_1 + 0x11;
  param_1[0x10] = 0;
  param_1[0xd] = param_1 + 0x1d;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00bcb2a0(puVar1);
    param_1[4] = puVar1;
    FUN_004afc80(this,0xc);
    return param_1;
  }
  param_1[4] = 0;
  FUN_004afc80(this,0xc);
  return param_1;
}

// FUN_00ce5630 @ 0x00ce5630 (SporeApp(V2).c:1428433)
undefined4 * FUN_00ce5630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ce4ed0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ce5650 @ 0x00ce5650 (SporeApp(V2).c:1428445)
undefined4 * FUN_00ce5650(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00ce2b30(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00ce0e00((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x58;
  return param_1;
}

// FUN_00ce56a0 @ 0x00ce56a0 (SporeApp(V2).c:1428460)
void FUN_00ce56a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x16;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00ce2880(puVar1,puVar1 + -0x16);
    }
    FUN_00ce2ba0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x16),
                 *(undefined4 **)((int)this + 4));
    FUN_00ce28e0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x58;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x58;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00ce5752;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x58,"Simulator",0);
LAB_00ce5752: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00ce2930(puVar1,param_1,local_8);
  FUN_00ce0d90((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00ce2880(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00ce2930(param_1,puVar1,this_00 + 0x16);
  FUN_00ce0d90((int)param_1,(int)puVar1,(int)(this_00 + 0x16));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x16;
  return;
}

// FUN_00ce57e0 @ 0x00ce57e0 (SporeApp(V2).c:1428518) [frame]
void FUN_00ce57e0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_58 GHIDRA_FARR(undefined4, [7], 0x58)
#define local_3c GHIDRA_FARR(int, [15], 0x3c)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x58) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x58;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x58,"Simulator",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00ce2930(puVar6,param_1,puVar4);
    FUN_00ce0d90((int)puVar6,(int)puVar2,(int)puVar4);
    FUN_00ce2ab0((int)param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0x16;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00ce2930(puVar2,param_1,puVar6);
    FUN_00ce0d90((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 0x16;
  }
  else if (param_2 != 0) {
    FUN_00ce2880(local_58,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x58;
    if (uVar5 <= uVar3) {
      FUN_00ce2ab0((int)puVar4,uVar3 - uVar5,local_58);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x58;
      FUN_00ce29c0((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x58;
      FUN_00ce2a50(puVar6,puVar4,local_58);
      FUN_00ae6970(local_3c);
      return;
    }
    FUN_00ce29c0((int *)&param_3,puVar4 + uVar3 * -0x16,puVar4,(int)puVar4);
    puVar6 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x58;
    FUN_00ce2ba0((int)param_1,(int)(puVar4 + uVar3 * -0x16),puVar4);
    FUN_00ce2a50(puVar6,puVar6 + uVar3 * 0x16,local_58);
    FUN_00ae6970(local_3c);
    return;
  }
  return;
}
#undef local_58
#undef local_3c

// FUN_00ce5a00 @ 0x00ce5a00 (SporeApp(V2).c:1428591)
undefined4 * FUN_00ce5a00(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00ce5050(param_3 + 1,param_1 + 1);
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ce5a40 @ 0x00ce5a40 (SporeApp(V2).c:1428608)
undefined4 * FUN_00ce5a40(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    FUN_00ce5050(param_3 + -5,(uint *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00ce5a80 @ 0x00ce5a80 (SporeApp(V2).c:1428630) [frame]
void FUN_00ce5a80(void *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0x16;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      *(undefined1 *)(puVar1 + 6) = 0;
      puVar1[7] = puVar1 + 0xd;
      puVar1[8] = puVar1 + 0xd;
      puVar1[0xc] = 0;
      puVar1[9] = puVar1 + 0x15;
      puVar1[0x15] = 0;
      return;
    }
  }
  else {
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_28 = 0;
    local_3c = local_24;
    local_4 = 0;
    local_34 = &local_4;
    local_4c = 0;
    local_44 = 0;
    local_38 = local_3c;
    FUN_00ce56a0(param_1,puVar1,&local_58);
    FUN_00ae6970((int *)&local_3c);
  }
  return;
}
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
#undef local_28
#undef local_24
#undef local_4
