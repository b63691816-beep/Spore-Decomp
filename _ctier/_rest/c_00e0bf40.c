/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e0c490 @ 0x00e0c490 (SporeApp(V2).c:1594098) [vcall_this]
undefined4 FUN_00e0c490(void *this, int *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  *(int *)((int)this + 0x304) = *param_1;
  *(int *)((int)this + 0x308) = param_1[1];
  *(int *)((int)this + 0x30c) = param_1[2];
  fVar1 = *(float *)((int)this + 0x304);
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x308) * *(float *)((int)this + 0x308) +
                     *(float *)((int)this + 0x30c) * *(float *)((int)this + 0x30c) + 1e-08);
  *(float *)((int)this + 0x304) = fVar1 * fVar2;
  *(float *)((int)this + 0x308) = fVar2 * *(float *)((int)this + 0x308);
  *(float *)((int)this + 0x30c) = fVar2 * *(float *)((int)this + 0x30c);
  *(int *)((int)this + 0x310) = *param_2;
  *(int *)((int)this + 0x314) = param_2[1];
  *(int *)((int)this + 0x318) = param_2[2];
  fVar1 = *(float *)((int)this + 0x310);
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x314) * *(float *)((int)this + 0x314) +
                     *(float *)((int)this + 0x318) * *(float *)((int)this + 0x318) + 1e-08);
  *(float *)((int)this + 0x310) = fVar1 * fVar2;
  *(float *)((int)this + 0x314) = *(float *)((int)this + 0x314) * fVar2;
  *(float *)((int)this + 0x318) = *(float *)((int)this + 0x318) * fVar2;
  (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  uVar3 = (**(code **)(*(int *)this + 0x8c))((void *)(this));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e0c610 @ 0x00e0c610 (SporeApp(V2).c:1594130) [vcall_this]
undefined4 * FUN_00e0c610(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  *(undefined4 *)((int)this + 8) = param_2[1];
  *(undefined4 *)((int)this + 0xc) = param_2[2];
  *(undefined4 *)((int)this + 0x10) = param_2[3];
  *(undefined4 *)((int)this + 0x14) = param_2[4];
  puVar1 = (undefined4 *)param_2[5];
  *(undefined4 **)((int)this + 0x18) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x1c) = param_2[6];
  *(undefined4 *)((int)this + 0x20) = param_2[7];
  *(undefined4 *)((int)this + 0x24) = param_2[8];
  return this;
}

// FUN_00e0c670 @ 0x00e0c670 (SporeApp(V2).c:1594154) [vcall_this]
undefined4 * FUN_00e0c670(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 2);
  puVar1 = (undefined4 *)param_1[3];
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = (undefined4 *)param_1[4];
  *(undefined4 **)((int)this + 0x10) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00e0c6b0 @ 0x00e0c6b0 (SporeApp(V2).c:1594177) [vcall_this]
undefined4 * FUN_00e0c6b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  puVar1 = (undefined4 *)param_1[6];
  *(undefined4 **)((int)this + 0x18) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  return this;
}

// FUN_00e0c710 @ 0x00e0c710 (SporeApp(V2).c:1594201) [vcall_this]
undefined4 * FUN_00e0c710(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar2 = param_1 + 3;
    piVar3 = param_3 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        piVar3[-2] = piVar2[-2];
        *(char *)(piVar3 + -1) = (char)piVar2[-1];
        puVar1 = (undefined4 *)*piVar2;
        *piVar3 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        puVar1 = (undefined4 *)piVar2[1];
        piVar3[1] = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
      }
      param_1 = param_1 + 5;
      piVar2 = piVar2 + 5;
      param_3 = param_3 + 5;
      piVar3 = piVar3 + 5;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00e0c780 @ 0x00e0c780 (SporeApp(V2).c:1594239) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00e0c780_ghidra(int param_1, int param_2, int param_3)
{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0xc);
    do {
      if ((int *)piVar1[1] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[1] + 4))();
      }
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
      param_1 = param_1 + 0x14;
      piVar1 = piVar1 + 5;
      param_3 = param_3 + 0x14;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00e0c7d0 @ 0x00e0c7d0 (SporeApp(V2).c:1594264) [vcall_this]
undefined4 * FUN_00e0c7d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x210) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x210) + 4))((void *)(*(int *)((int)this + 0x210)));
  }
  if (*(int **)((int)this + 0x20c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20c) + 4))((void *)(*(int *)((int)this + 0x20c)));
  }
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e0d100 @ 0x00e0d100 (SporeApp(V2).c:1594601) [frame, regvars, vcall_this]
#undef _DAT_015a4be4
#define _DAT_015a4be4 (*(undefined4 *)GIMG(0x15a4be4))
void FUN_00e0d100(void *this, int *param_1, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  uint3 uVar1;
  int *piVar2;
  undefined *puVar3;
  float *pfVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar6;
  int iVar5;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int *)((int)this + 0x98c) != 0) {
    if (param_2 == 0.0) {
      ResetWindowScale(param_1);
      uVar6 = extraout_var_01;
    }
    else {
      piVar2 = (int *)FUN_0067dd10();
      puVar3 = (undefined *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      FUN_00e0bf40(this,param_3,*(int **)((int)this + 0x98c),'\0');
      (**(code **)(*(int *)((int)this + 4) + 0xec))((void *)((int)this + 4), *(undefined4 *)((int)this + 0x98c));
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x98c) + 0x38))((void *)(*(int *)((int)this + 0x98c)));
      fVar7 = (float10)fsin((float10)ghidra_p2f((void *)(param_1)));
      fVar8 = (float10)fcos((float10)ghidra_p2f((void *)(param_1)));
      fVar9 = DAT_015a4be8;
      if (puVar3 == &DAT_01654c10) {
        fVar9 = DAT_015a4bec;
      }
      fStack_24 = -(fVar9 * (float)fVar8);
      fStack_18 = pfVar4[3] + -(fVar9 * (float)fVar7);
      fStack_1c = pfVar4[2] + fStack_24;
      fStack_20 = pfVar4[1] + -(fVar9 * (float)fVar7);
      fStack_24 = fStack_24 + *pfVar4;
      (**(code **)(**(int **)((int)this + 0x98c) + 0x6c))((void *)(*(int *)((int)this + 0x98c)), &fStack_24);
      FUN_00807340(*(int **)((int)this + 0x98c));
      param_2 = (float)fVar8 - DAT_015a4bfc;
      afStack_10[0] = 0.0;
      afStack_10[1] = 0.0;
      afStack_10[2] = 1.0;
      afStack_10[3] = param_2;
      FUN_00808230(*(int **)((int)this + 0x98c),afStack_10);
      uVar6 = extraout_var;
      if (puVar3 != &DAT_01654c10) {
        FUN_00808210(param_1,_DAT_015a4be4);
        uVar6 = extraout_var_00;
      }
    }
    uVar1 = CONCAT21(uVar6,(param_2 == 0.0) << 6 | NAN(param_2) << 2 | 2U | param_2 < 0.0);
    if (param_2 == 0.0) {
      iVar5 = (uint)uVar1 << 8;
    }
    else {
      iVar5 = CONCAT31(uVar1,1);
    }
    (**(code **)(**(int **)((int)this + 0x98c) + 0x7c))((void *)(*(int *)((int)this + 0x98c)), 1,iVar5);
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_10
#undef _DAT_015a4be4

// FUN_00e0de40 @ 0x00e0de40 (SporeApp(V2).c:1595031) [frame, vcall_this]
uint FUN_00e0de40(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  void *pvVar4;
  float *pfVar5;
  int *piVar6;
  float10 fVar7;
  float *pfVar8;
  float fVar9;
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)((int)this_00 + 0x24);
  }
  pvVar4 = this_00;
  if (piVar6 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    pvVar4 = (void *)0x0;
    if (iVar1 != 0) {
      fVar7 = FUN_00e0a9e0((int)this,*param_1,param_1[1]);
      pfVar3 = (float *)((int)this + 0x344);
      pfVar5 = (float *)((int)this + 0x338);
      pfVar8 = &fStack_14;
      fStack_10 = param_1[1] / (float)*(int *)((int)this + 0x240);
      fStack_14 = (float)(fVar7 / (float10)*(int *)((int)this + 0x23c));
      fVar9 = *(float *)((int)this + 0x350);
      uVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
      pfVar3 = FUN_00e0cea0(afStack_c,uVar2,pfVar8,pfVar5,pfVar3,fVar9);
      *param_2 = *pfVar3;
      param_2[1] = pfVar3[1];
      param_2[2] = pfVar3[2];
      pfVar3 = (float *)FUN_00b815a0(this_00,afStack_c,param_2);
      *param_2 = *pfVar3;
      param_2[1] = pfVar3[1];
      fVar9 = pfVar3[2];
      param_2[2] = fVar9;
      return CONCAT31((int3)((uint)fVar9 >> 8),1);
    }
  }
  return (uint)pvVar4 & 0xffffff00;
}
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00e0df30 @ 0x00e0df30 (SporeApp(V2).c:1595085) [ci_lift, frame, regvars, stackref]
int FUN_00e0df30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00((void *)(param_1 + 0x31c),&local_4,(uint *)&stack0x00000004);
  if (local_4 != param_1 + 800) {
    return local_4 + 0x14;
  }
  return 0;
}
#undef local_4

// FUN_00e0e9a0 @ 0x00e0e9a0 (SporeApp(V2).c:1595521) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00e0e9a0_ghidra(uint param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 < param_2) {
    piVar2 = (int *)(param_1 + 0xc);
    uVar1 = (param_2 - param_1) - 1;
    param_1 = uVar1 * -0x33333333;
    iVar3 = uVar1 / 0x14 + 1;
    do {
      if ((int *)piVar2[1] != (int *)0x0) {
        param_1 = (**(code **)(*(int *)piVar2[1] + 4))();
      }
      if ((int *)*piVar2 != (int *)0x0) {
        param_1 = (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar2 = piVar2 + 5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return param_1;
}

// FUN_00e0e9f0 @ 0x00e0e9f0 (SporeApp(V2).c:1595549)
int FUN_00e0e9f0(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0x14;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 0x14) < *param_3) {
        param_1 = param_1 + iVar1 * 0x14 + 0x14;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00e0ea40 @ 0x00e0ea40 (SporeApp(V2).c:1595571) [vcall_this]
undefined4 * FUN_00e0ea40(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined1 *)((int)this + 4) = *(undefined1 *)(param_1 + 1);
  piVar1 = *(int **)((int)this + 8);
  piVar2 = (int *)param_1[2];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 8) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[3];
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0xc) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00e0ef00 @ 0x00e0ef00 (SporeApp(V2).c:1595612) [ci_lift, unknown_ret]
undefined4 FUN_00e0ef00_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00e0c6b0(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e0ef80 @ 0x00e0ef80 (SporeApp(V2).c:1595638) [code_label]
undefined4 * FUN_00e0ef80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e0efd5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e0efd5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e0efd5: ;
  FUN_00e0ef00(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e0f010 @ 0x00e0f010 (SporeApp(V2).c:1595681)
undefined4 * FUN_00e0f010(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00e0ea40(param_3 + 1,param_1 + 1);
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e0f050 @ 0x00e0f050 (SporeApp(V2).c:1595698) [vcall_this]
undefined4 * FUN_00e0f050(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != param_1) {
    piVar3 = param_3 + 3;
    piVar5 = param_2 + 3;
    do {
      param_2 = param_2 + -5;
      param_3 = param_3 + -5;
      *param_3 = *param_2;
      piVar4 = piVar3 + -5;
      piVar3[-7] = piVar5[-7];
      *(char *)(piVar3 + -6) = (char)piVar5[-6];
      piVar1 = (int *)piVar5[-5];
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar1 = (int *)piVar5[-4];
      piVar2 = (int *)piVar3[-4];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        piVar3[-4] = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar3 = piVar4;
      piVar5 = piVar5 + -5;
    } while (param_2 != param_1);
  }
  return param_3;
}

// FUN_00e0f100 @ 0x00e0f100 (SporeApp(V2).c:1595748) [frame]
void FUN_00e0f100(void *this, double param_1_, double param_2_, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar1 = FUN_00e0aa80((int)this,param_1,param_2);
  local_14 = (float)fVar1;
  local_10 = param_2;
  FUN_00e0de40(this,&local_14,local_c);
  FUN_00e0b990(this,local_c,param_3,param_4,'\0');
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00e0f160 @ 0x00e0f160 (SporeApp(V2).c:1595766) [ci_lift, vcall_unknown_this]
void FUN_00e0f160_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e0f160((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00e0f1a0 @ 0x00e0f1a0 (SporeApp(V2).c:1595785) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00e0f1a0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[10] != (int *)0x0) {
    (**(code **)(*(int *)param_2[10] + 4))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e0f1f0 @ 0x00e0f1f0 (SporeApp(V2).c:1595803) [frame]
undefined4 * FUN_00e0f1f0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00e0ef00(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e0ef00(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e0ef00(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e0ef80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e0fb90 @ 0x00e0fb90 (SporeApp(V2).c:1596174) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e0fb90_ghidra(void *this, uint param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)((int)this + 0x324);
  if (piVar5 != (int *)((int)this + 800)) {
    do {
      iVar4 = piVar5[4];
      if ((piVar5[9] & param_1) == 0) {
        piVar3 = eastl_RBTreeIncrement(piVar5);
      }
      else {
        piVar1 = (int *)((int)this + 4);
        iVar2 = (**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), iVar4,0);
        if (iVar2 != 0) {
          (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar2);
        }
        *(int *)((int)this + 0x330) = *(int *)((int)this + 0x330) + -1;
        piVar3 = eastl_RBTreeIncrement(piVar5);
        RBTreeErase(piVar5,(int *)((int)this + 800));
        if ((int *)piVar5[10] != (int *)0x0) {
          (**(code **)(*(int *)piVar5[10] + 4))();
        }
        FUN_00f47380((int)piVar5);
        iVar2 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar4 + 1,0);
        if (iVar2 != 0) {
          (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar2);
        }
        iVar4 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar4 + 3,0);
        if (iVar4 != 0) {
          (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar4);
        }
      }
      piVar5 = piVar3;
    } while (piVar3 != (int *)((int)this + 800));
  }
  return;
}

// FUN_00e0ff60 @ 0x00e0ff60 (SporeApp(V2).c:1596312)
undefined4 * FUN_00e0ff60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e0f810(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e0ff80 @ 0x00e0ff80 (SporeApp(V2).c:1596324) [frame, vcall_this]
int * FUN_00e0ff80(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x50);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [24], 0x28)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0xbf800000;
    local_3c = 1;
    local_38 = (int *)0x0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    puVar3 = FUN_00e0c610(local_28,param_1,&local_4c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00e0f1f0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))((void *)(local_38));
    }
  }
  return (int *)(puVar4 + 5);
}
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
#undef local_10

// FUN_00e100e0 @ 0x00e100e0 (SporeApp(V2).c:1596384)
void FUN_00e100e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 5;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00e0c670(puVar1,puVar1 + -5);
    }
    FUN_00e0f050(param_1,*(undefined4 **)((int)this + 4) + -5,*(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00e0ea40(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00e1019c;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00e1019c: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00e0c710(puVar1,param_1,local_8);
  FUN_00e0c780((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00e0c670(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_00e0c710(param_1,puVar1,this_00 + 5);
  FUN_00e0c780((int)param_1,(int)puVar1,(int)(this_00 + 5));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_00e10c10 @ 0x00e10c10 (SporeApp(V2).c:1596841)
int FUN_00e10c10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x14;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 5;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00e0c670(this_00,param_2);
      return *(int *)this + iVar1 * 0x14;
    }
  }
  else {
    FUN_00e100e0(this,param_1,param_2);
  }
  return *(int *)this + iVar1 * 0x14;
}

// FUN_00e10c80 @ 0x00e10c80 (SporeApp(V2).c:1596864) [vcall_this]
#undef DAT_016a204c
#define DAT_016a204c (*(undefined4 *)GIMG(0x16a204c))
void FUN_00e10c80(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0x224);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x224) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x228),*(int *)(param_1 + 0x22c),
                 *(uint *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x234));
  }
  piVar1 = *(int **)(param_1 + 0x24c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x250);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x250) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 600);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 600) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x244);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x244) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x248);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x248) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x27c) = 0;
  piVar1 = *(int **)(param_1 + 0x254);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x254) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e0f160(*(undefined4 **)(param_1 + 0x328));
  iVar5 = param_1 + 800;
  *(int *)iVar5 = iVar5;
  *(int *)(param_1 + 0x324) = iVar5;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined1 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  piVar1 = *(int **)(param_1 + 0x988);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x988) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0050f740((void *)(param_1 + 0x368),*(undefined4 **)(param_1 + 0x368),
               *(undefined4 **)(param_1 + 0x36c));
  puVar3 = DAT_016a2050;
  puVar2 = DAT_016a204c;
  puVar4 = FUN_00e0f010(DAT_016a2050,DAT_016a2050,DAT_016a204c);
  FUN_00e0e9a0((uint)puVar4,(uint)DAT_016a2050);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x66666667) >> 0x20);
  DAT_016a2050 = DAT_016a2050 + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 5;
  piVar1 = *(int **)(param_1 + 0x980);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x980) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x984);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x984) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00961e80(param_1);
  return;
}
#undef DAT_016a204c
#define DAT_016a204c (*(undefined4 * *)GIMG(0x16a204c))

// FUN_00e118b0 @ 0x00e118b0 (SporeApp(V2).c:1597232)
int * FUN_00e118b0(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00e0e9f0(*(int *)this,(int)puVar1,param_2);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_2)) {
    *param_1 = (int)puVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  iVar3 = FUN_00e10c10(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e11910 @ 0x00e11910 (SporeApp(V2).c:1597254) [frame, vcall_this]
uint * FUN_00e11910(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar4 = (uint *)FUN_00e0e9f0(*(int *)this,(int)puVar1,&param_1);
  uVar3 = param_1;
  if (((puVar4 == puVar1) || (param_1 < *puVar4)) || (puVar4 == puVar4 + 5)) {
    puVar4 = puVar1;
  }
  if (puVar4 == puVar1) {
    local_14[0] = param_1;
    local_14[1] = 0;
    local_c = 1;
    local_8 = (int *)0x0;
    local_4 = (int *)0x0;
    piVar5 = FUN_00e118b0(this,local_1c,local_14);
    iVar2 = *piVar5;
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    *(uint *)(iVar2 + 4) = uVar3;
    *(undefined1 *)(iVar2 + 8) = 1;
    return (uint *)(iVar2 + 4);
  }
  return puVar4 + 1;
}
#undef local_1c
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00e12fa0 @ 0x00e12fa0 (SporeApp(V2).c:1597359) [vcall_this]
void FUN_00e12fa0(int *param_1, undefined4 param_2)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 2,param_2);
  }
  return;
}

// FUN_00e12fc0 @ 0x00e12fc0 (SporeApp(V2).c:1597370) [vcall_this]
void FUN_00e12fc0(int *param_1, undefined4 param_2)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x80))((void *)(param_1), param_2);
  }
  return;
}

// FUN_00e13000 @ 0x00e13000 (SporeApp(V2).c:1597381)
void FUN_00e13000(int param_1)
{
  uint uVar1;
  
  FUN_00805080();
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_007f6340(*(int *)(param_1 + 0x28));
    if ((char)uVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x11) = 1;
      FUN_007f63b0(*(int *)(param_1 + 0x28));
      return;
    }
  }
  return;
}

// FUN_00e130b0 @ 0x00e130b0 (SporeApp(V2).c:1597400) [vcall_this]
uint FUN_00e130b0(void *this, undefined4 param_1, int param_2)
{
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  
  if (*(int *)(param_2 + 8) == 0xc) {
    (**(code **)(*(int *)this + 0x24))((void *)(this));
  }
  uVar2 = *(uint *)(param_2 + 0xc);
  if (uVar2 == 0x5235138) {
    if (*(int *)(param_2 + 8) == 0x287259f6) {
      uVar2 = 0xfffffff4;
      this_00 = (void *)FUN_00b3d3f0();
      uVar2 = FUN_00e18dd0(this_00,uVar2,this);
    }
  }
  else {
    if (uVar2 != 0x5235aa8) {
      return uVar2 & 0xffffff00;
    }
    if (*(int *)(param_2 + 8) == 0x287259f6) {
      uVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00e13210 @ 0x00e13210 (SporeApp(V2).c:1597479) [ci_lift, vcall_unknown_this]
void FUN_00e13210_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e132c0 @ 0x00e132c0 (SporeApp(V2).c:1597522) [vcall_this]
void FUN_00e132c0(int param_1)
{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 0x24) + 0x108))((void *)(*(int *)(param_1 + 0x24)), param_1);
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0(*(void **)(param_1 + 0x1c),'\x01');
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))((void *)(*(int *)(param_1 + 0x28)), 1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00e2ed40(*(int *)(param_1 + 0x20));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
                    // WARNING: Could not recover jumptable at 0x00e1334e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e13360 @ 0x00e13360 (SporeApp(V2).c:1597567) [vcall_this]
void FUN_00e13360(void *this, undefined4 param_1)
{
  if (*(void **)((int)this + 0x1c) != (void *)0x0) {
    FUN_00810590(*(void **)((int)this + 0x1c),param_1);
    if (*(int **)((int)this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,param_1);
    }
  }
  return;
}

// SP_cUICard_FindWindowByID @ 0x00e13390 (SporeApp(V2).c:1597581) [ci_lift, unknown_ret, vcall_this]
undefined4 SP_cUICard_FindWindowByID_ghidra(void *this, undefined4 param_1)
{
  (**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), param_1,1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e13b50 @ 0x00e13b50 (SporeApp(V2).c:1597831) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e13b50_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00e13dcf();
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  float10 fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define auStack_88 GHIDRA_FARR(undefined4, [31], 0x88)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if (*(int *)((int)this + 0x30) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x38) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x3c) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x44) == 0) {
    return;
  }
  fVar10 = FUN_00805080();
  local_b0 = (float)fVar10;
  FUN_007f8f00(*(int *)((int)this + 0x28));
  auStack_88[0] = (**(code **)(**(int **)((int)this + 0x38) + 0x38))((void *)(*(int *)((int)this + 0x38)));
  fStack_b8 = (float)(**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
  fVar4 = (float)(**(code **)(**(int **)((int)this + 0x44) + 0x38))((void *)(*(int *)((int)this + 0x44)));
  fStack_9c = fVar4;
  FUN_00806e40(*(int **)((int)this + 0x30),0);
  iVar5 = (**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
  fStack_a8 = *(float *)(iVar5 + 4);
  fStack_a0 = *(float *)(iVar5 + 0xc);
  puVar6 = (undefined *)FUN_00b5b800();
  fVar12 = fStack_a0;
  if (puVar6 == &DAT_01654c10) {
    piVar7 = (int *)SP_cUICard_FindWindowByID(this,0x7f453b8);
    piVar8 = (int *)SP_cUICard_FindWindowByID(this,0x7f5abd0);
    (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    iVar5 = (**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
    fStack_bc = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
    iVar5 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    bVar3 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4) < fStack_bc;
    fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),bVar3);
    sSetVisible(piVar7,fStack_bc);
    sSetVisible(*(int **)((int)this + 0x30),(uint)!bVar3);
    fVar12 = fStack_a0;
    if (bVar3) {
      iVar5 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      fStack_a8 = *(float *)(iVar5 + 4);
      fVar12 = *(float *)(iVar5 + 0xc);
    }
  }
  piVar7 = (int *)((int)this + 0x2c);
  fStack_c0 = (fVar12 - fStack_a8) + fStack_a8;
  if ((*(int **)((int)this + 0x2c) != (int *)0x0) &&
     (iVar5 = (**(code **)(**(int **)((int)this + 0x2c) + 0x3c))((void *)(*(int *)((int)this + 0x2c))), iVar5 != 0)) {
    iVar5 = *(int *)*piVar7;
    puVar9 = (undefined4 *)(**(code **)(iVar5 + 0x38))();
    (**(code **)(iVar5 + 0x70))(*puVar9,fStack_c0);
    piVar8 = (int *)FUN_005e1fd0(piVar7);
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 1);
    iVar5 = (**(code **)(*(int *)*piVar7 + 0x38))((void *)(*piVar7));
    fStack_c0 = (*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4)) + fStack_c0;
    fVar4 = fStack_9c;
  }
  if (param_2 == 1) {
    uVar13 = 0x574efda;
  }
  else {
    if (param_2 != 2) goto LAB_00e13dcf;
    uVar13 = 0xf5a74bec;
  }
  piVar7 = (int *)SP_cUICard_FindWindowByID(this,uVar13);
  if (piVar7 != (int *)0x0) {
    puVar9 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fVar12 = (float)puVar9[3] - (float)puVar9[1];
    if (fStack_c0 - fStack_a8 < fVar12) {
      fStack_c0 = (fVar12 - (fStack_c0 - fStack_a8)) + fStack_c0;
    }
    (**(code **)(*piVar7 + 0x70))
              ((void *)(piVar7), *puVar9,((fStack_c0 - fStack_a8) * 0.5 + fStack_a8) - fVar12 * 0.5);
  }
LAB_00e13dcf: ;
  fStack_94 = *(float *)((int)this + 0x6c);
  fStack_98 = *(float *)((int)this + 0x68);
  fStack_ac = *(float *)((int)this + 0x88);
  fStack_a8 = *(float *)((int)this + 0x8c);
  fStack_90 = (*(float *)((int)this + 0x70) - fStack_98) + fStack_98;
  fStack_8c = ABS((fStack_c0 + 8.0) - *(float *)((int)this + 0x6c)) + fStack_94;
  fStack_a4 = (*(float *)((int)this + 0x90) - fStack_ac) + fStack_ac;
  uVar14 = 1;
  fStack_a0 = (fStack_8c - *(float *)((int)this + 0x74)) +
              (*(float *)((int)this + 0x94) - fStack_a8) + fStack_a8;
  uVar13 = 0x35b08191;
  piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x35b08191,1);
  puVar6 = (undefined *)FUN_00b5b800();
  fVar12 = fStack_94 - fStack_9c;
  if (cStack_4 == '\0') {
    (**(code **)(**(int **)((int)this + 0x38) + 0x68))((void *)(*(int *)((int)this + 0x38)), fStack_98 - fStack_a0,fVar12);
    if (puVar6 != &DAT_01654c10) {
      (**(code **)(**(int **)((int)this + 0x3c) + 0x68))
                ((void *)(*(int *)((int)this + 0x3c)), *(float *)((int)this + 0x80) - *(float *)((int)this + 0x78),
                 *(float *)((int)this + 0x84) - *(float *)((int)this + 0x7c));
    }
    fVar4 = local_b0 - fStack_b8;
    fVar12 = fStack_b4 - fStack_bc;
    (**(code **)(**(int **)((int)this + 0x44) + 0x68))((void *)(*(int *)((int)this + 0x44)), fVar12,fVar4);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x68))((void *)(piVar7), unaff_ESI,unaff_EBX,uVar13,uVar14,fVar4,fVar12);
    }
  }
  else {
    pfVar1 = (float *)((int)fStack_90 + 0xc);
    piVar8 = *(int **)((int)this + 0x38);
    pfVar2 = (float *)((int)fStack_90 + 4);
    fStack_90 = fStack_98 - fStack_a0;
    iVar5 = 0;
    fStack_a4 = fVar12;
    fStack_8c = fVar12;
    puVar9 = SPUICreateWindowAnimationTargetSize(auStack_88,piVar8,(int *)&fStack_90,fStack_b8,
                          (undefined **)ghidra_f2p((ABS(fVar12 - (*pfVar1 - *pfVar2)) * 0.002)),1);
    FUN_007f8d10(*(void **)((int)this + 0x28),(int)puVar9,piVar8,iVar5);
    FUN_0059a1e0(auStack_88);
    if (puVar6 != &DAT_01654c10) {
      piVar8 = *(int **)((int)this + 0x3c);
      pfVar1 = (float *)((int)fStack_c0 + 0xc);
      pfVar2 = (float *)((int)fStack_c0 + 4);
      fStack_c0 = *(float *)((int)this + 0x80) - *(float *)((int)this + 0x78);
      iVar5 = 0;
      fStack_bc = *(float *)((int)this + 0x84) - *(float *)((int)this + 0x7c);
      puVar9 = SPUICreateWindowAnimationTargetSize(auStack_88,piVar8,(int *)&fStack_c0,fStack_b8,
                            (undefined **)ghidra_f2p(
                            (ABS((*(float *)((int)this + 0x84) - *(float *)((int)this + 0x7c)) -
                                 (*pfVar1 - *pfVar2)) * 0.002)),1);
      FUN_007f8d10(*(void **)((int)this + 0x28),(int)puVar9,piVar8,iVar5);
      FUN_0059a1e0(auStack_88);
    }
    fVar12 = fStack_a8 - local_b0;
    piVar8 = *(int **)((int)this + 0x44);
    fVar11 = fStack_ac - fStack_b4;
    iVar5 = 0;
    fStack_c0 = fVar11;
    fStack_bc = fVar12;
    puVar9 = SPUICreateWindowAnimationTargetSize(auStack_88,piVar8,(int *)&fStack_c0,fStack_b8,
                          (undefined **)ghidra_f2p(
                          (ABS(fVar12 - (*(float *)((int)fVar4 + 0xc) - *(float *)((int)fVar4 + 4)))
                          * 0.002)),1);
    FUN_007f8d10(*(void **)((int)this + 0x28),(int)puVar9,piVar8,iVar5);
    FUN_0059a1e0(auStack_88);
    if (piVar7 != (int *)0x0) {
      iVar5 = 0;
      fStack_c0 = fVar11;
      fStack_bc = fVar12;
      puVar9 = SPUICreateWindowAnimationTargetSize(auStack_88,piVar7,(int *)&fStack_c0,fStack_b8,
                            (undefined **)ghidra_f2p(
                            (ABS(fVar12 - (*(float *)((int)fVar4 + 0xc) - *(float *)((int)fVar4 + 4)
                                          )) * 0.002)),1);
      FUN_007f8d10(*(void **)((int)this + 0x28),(int)puVar9,piVar7,iVar5);
      FUN_0059a1e0(auStack_88);
    }
  }
  piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5397388,1);
  if ((piVar7 != (int *)0x0) && (piVar7 = (int *)FUN_005ca960(piVar7), piVar7 != (int *)0x0)) {
    uStack_8 = 0;
    uStack_c = 4;
                    // WARNING: Could not recover jumptable at 0x00e1416f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    return;
  }
  return;
}
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef auStack_88
#undef uStack_c
#undef uStack_8
#undef cStack_4

// FUN_00e141a0 @ 0x00e141a0 (SporeApp(V2).c:1598035) [ci_lift, unknown_ret]
undefined4 FUN_00e141a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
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
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0147fe0c;
  param_1[1] = &PTR_LAB_0147fdfc;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e14220 @ 0x00e14220 (SporeApp(V2).c:1598065) [vcall_this]
void FUN_00e14220(int param_1)
{
  void *this;
  int *piVar1;
  
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    this = (void *)(**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 0x2aa5ada);
    if (this != (void *)0x0) {
      FUN_00c44ed0(this,'\0');
    }
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x94a4a6ea,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x54bf5692,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x5397388,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  }
  FUN_00e132c0(param_1);
  return;
}

// FUN_00e14360 @ 0x00e14360 (SporeApp(V2).c:1598131) [ci_lift, code_label, regvars, stackref, vcall_this]
uint FUN_00e14360_ghidra(void *this, int *param_1, int param_2)
{
  extern uint LAB_00e1456c();
  undefined4 stack0xffffffb4;
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 8) == 0xc) {
    (**(code **)(*(int *)this + 0x24))((void *)(this));
  }
  if ((((*(int *)(param_2 + 8) == 10) && (*(int *)(param_2 + 0xc) == 1)) &&
      ((iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar1 == 0x54bf5692 ||
       (iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar1 == 0x5397388)))) &&
     ((*(int **)((int)this + 0x9c) != (int *)0x0 &&
      (pvVar2 = (void *)(**(code **)(**(int **)((int)this + 0x9c) + 0xc))((void *)(*(int *)((int)this + 0x9c)), 0x2aa5ada),
      pvVar2 != (void *)0x0)))) {
    FUN_00c44ed0(pvVar2,param_1 == *(int **)(param_2 + 0x18));
  }
  uVar5 = *(uint *)(param_2 + 0xc);
  if (uVar5 == 0xf4e6882f) {
    if ((*(int *)(param_2 + 8) == 0x287259f6) && (*(int **)((int)this + 0x9c) != (int *)0x0)) {
      iVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0xc))((void *)(*(int *)((int)this + 0x9c)), 0x7406a570);
      uVar5 = 0;
      if (iVar1 != 0) {
        FUN_00644b10((undefined4 *)&stack0xffffffb4);
        uVar3 = FUN_00b5b800();
        switch(uVar3) {
        case 0x1654c00: ;
          break;
        case 0x1654c01: ;
          break;
        case 0x1654c02: ;
          break;
        case 0x1654c04: ;
          break;
        case 0x1654c05: ;
        }
        FUN_00c2e780(iVar1);
        FUN_0064a990((int *)&stack0xffffffb4);
        uVar5 = FUN_00644b60((int)&stack0xffffffb4);
      }
    }
  }
  else if (uVar5 == 0x5235138) {
    if ((*(int *)(param_2 + 8) == 0x287259f6) &&
       ((puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c04 ||
        (uVar5 = FUN_00cf74c0(), *(char *)(uVar5 + 0x148) == '\0')))) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c02) {
        FUN_00cd40b0();
        uVar5 = FUN_00cd44a0();
        if ((char)uVar5 != '\0') goto LAB_00e1456c;
      }
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c05) {
        iVar1 = FUN_010666a0();
        uVar5 = FUN_01065e20(iVar1);
        if ((char)uVar5 != '\0') goto LAB_00e1456c;
      }
      uVar3 = *(undefined4 *)((int)this + 0x9c);
      uVar5 = 0xfffffff2;
      pvVar2 = (void *)FUN_00b3d3f0();
      uVar3 = FUN_00e18dd0(pvVar2,uVar5,uVar3);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    if (uVar5 != 0x5235aa8) {
      return uVar5 & 0xffffff00;
    }
    if (*(int *)(param_2 + 8) == 0x287259f6) {
      uVar3 = (**(code **)(*(int *)this + 0x20))((void *)(this));
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
LAB_00e1456c: ;
  return CONCAT31((int3)(uVar5 >> 8),1);
}

// FUN_00e145b0 @ 0x00e145b0 (SporeApp(V2).c:1598214) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00e145b0_ghidra(int param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EDI;
  
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x574efda,1);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7591f955,1);
  if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    cVar2 = (**(code **)(*unaff_EDI + 100))((void *)(unaff_EDI));
    if (cVar2 == '\0') {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xffffffff);
      if (*(int **)(param_1 + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))((void *)(*(int *)(param_1 + 0x44)), 1,1);
        iVar1 = **(int **)(param_1 + 0x44);
        uVar5 = (**(code **)(iVar1 + 0x30))();
        (**(code **)(iVar1 + 0x5c))(uVar5 & 0xffffff);
      }
    }
    else {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0x55ffffff);
      if (*(int **)(param_1 + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))((void *)(*(int *)(param_1 + 0x44)), 1,1);
        iVar1 = **(int **)(param_1 + 0x44);
        uVar5 = (**(code **)(iVar1 + 0x30))();
        (**(code **)(iVar1 + 0x5c))(uVar5 | 0x99000000);
        return;
      }
    }
  }
  return;
}

// FUN_00e14690 @ 0x00e14690 (SporeApp(V2).c:1598255) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00e14690_ghidra(int param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EDI;
  
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0xf5a74bec,1);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7591f955,1);
  if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    cVar2 = (**(code **)(*unaff_EDI + 0x68))((void *)(unaff_EDI));
    if (cVar2 == '\0') {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xffffffff);
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x35b08191,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        iVar1 = *piVar3;
        uVar5 = (**(code **)(iVar1 + 0x30))();
        (**(code **)(iVar1 + 0x5c))(uVar5 & 0xffffff);
      }
    }
    else {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0x55ffffff);
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x35b08191,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        iVar1 = *piVar3;
        uVar5 = (**(code **)(iVar1 + 0x30))();
        (**(code **)(iVar1 + 0x5c))(uVar5 | 0x99000000);
        return;
      }
    }
  }
  return;
}

// FUN_00e147a0 @ 0x00e147a0 (SporeApp(V2).c:1598298) [ci_lift, unknown_ret]
undefined4 FUN_00e147a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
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
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0147fe58;
  param_1[1] = &PTR_LAB_0147fe48;
  param_1[0x26] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e14810 @ 0x00e14810 (SporeApp(V2).c:1598327)
undefined4 * FUN_00e14810(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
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
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0147fea4;
  param_1[1] = &PTR_LAB_0147fe94;
  param_1[0x26] = 0;
  FUN_0093a560(param_1 + 0x2c,5,'\0');
  FUN_0093a480(param_1 + 0x2c,0,'\0');
  FUN_0093a560(param_1 + 0x34,4,'\0');
  FUN_0093a480(param_1 + 0x34,0,'\0');
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  return param_1;
}

// FUN_00e148d0 @ 0x00e148d0 (SporeApp(V2).c:1598362) [vcall_this]
void FUN_00e148d0(int param_1)
{
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    FUN_00810590(*(void **)(param_1 + 0x1c),1);
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 1,1);
    }
  }
  *(undefined4 *)(param_1 + 0xf0) = 1;
  return;
}

// FUN_00e14900 @ 0x00e14900 (SporeApp(V2).c:1598377) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e14900_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
#define auStack_2c GHIDRA_FARR(uint, [3], 0x2c)
  
  if (*(int *)(param_1 + 0xf0) != 1) {
    iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
    auStack_2c[2] = 0xe1492b;
    iVar2 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
    auStack_2c[2] = 1;
    auStack_2c[1] = 0x74b5328;
    auStack_2c[0] = 0xe14941;
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)));
    if (piVar3 != (int *)0x0) {
      auStack_2c[0] = (uint)(0 < iVar1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2);
    }
    auStack_2c[0] = 1;
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x74b5329);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,iVar1 < iVar2 + -1);
    }
    SP_cString_cString_df0910(auStack_2c + 2,0x21851ebe,0x74bb7ec);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x74b6990,1);
    uVar4 = SP_cString_c_str((int)auStack_2c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), uVar4);
    }
    SP_cString_cString((int *)auStack_2c);
  }
  return;
}
#undef auStack_2c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e149e0 @ 0x00e149e0 (SporeApp(V2).c:1598416) [vcall_this]
void FUN_00e149e0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15028,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15027,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  return;
}

// FUN_00e14a30 @ 0x00e14a30 (SporeApp(V2).c:1598430) [vcall_this]
uint FUN_00e14a30(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  void *this_00;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 < 0x1d) {
    if (uVar1 == 0x1c) {
      if ((*(int *)(param_2 + 0xc) == 1) &&
         (uVar1 = (**(code **)(**(int **)(param_2 + 0x18) + 0x1c))((void *)(*(int *)(param_2 + 0x18))), uVar1 == 0x5397388)) {
        uVar1 = FUN_00834c60(*(void **)((int)this + 0xf4),'\0');
        return uVar1 & 0xffffff00;
      }
    }
    else {
      if (uVar1 == 0xc) {
        uVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this));
        return uVar1 & 0xffffff00;
      }
      if (((uVar1 == 0x1b) && (*(int *)(param_2 + 0xc) == 1)) &&
         (uVar1 = (**(code **)(**(int **)(param_2 + 0x18) + 0x1c))((void *)(*(int *)(param_2 + 0x18))), uVar1 == 0x5397388)) {
        uVar1 = FUN_00834a00(*(void **)((int)this + 0xf4),0);
        return uVar1 & 0xffffff00;
      }
    }
  }
  else if (uVar1 == 0x287259f6) {
    if (*(int *)(param_2 + 0xc) == 0x5235138) {
      uVar1 = 0xfffffff4;
      this_00 = (void *)FUN_00b3d3f0();
      uVar2 = FUN_00e18dd0(this_00,uVar1,this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (*(int *)(param_2 + 0xc) == 0x5235aa8) {
      if (*(char *)((int)this + 0x10) == '\0') {
        uVar2 = FUN_00435e90();
        uVar3 = 0x6e649e21;
      }
      else {
        uVar2 = FUN_00435e90();
        uVar3 = 0xcc089e57;
      }
      FUN_00435ed0(uVar3,uVar2);
      uVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e14b30 @ 0x00e14b30 (SporeApp(V2).c:1598485) [vcall_this]
void FUN_00e14b30(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0xf4) != (void *)0x0) {
    FUN_00834e30(*(void **)(param_1 + 0xf4));
    piVar1 = *(int **)(param_1 + 0xf4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00e132c0(param_1);
  return;
}

// FUN_00e14c70 @ 0x00e14c70 (SporeApp(V2).c:1598565) [frame, vcall_this]
undefined4 FUN_00e14c70(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(int *)(param_1 + 0x54) == 0) {
    local_c[0] = 0x2ac364a7;
    local_c[2] = 0x40464100;
    local_c[1] = 0x510a95b;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar1 = *(int **)(param_1 + 0x54);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)(param_1 + 0x54) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    cSPUILayout_Init(*(void **)(param_1 + 0x54),local_c,'\0',0x5b598fa);
  }
  return *(undefined4 *)(param_1 + 0x54);
}
#undef local_c

// FUN_00e14d00 @ 0x00e14d00 (SporeApp(V2).c:1598601) [vcall_this]
void FUN_00e14d00(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)((int)this + 0x3c) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa4,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00e4a6e0(puVar2);
    }
    piVar1 = *(int **)((int)this + 0x3c);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      *(int **)((int)this + 0x3c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
    SP_cSpaceRelationshipTuning_HandleMessage(*(void **)((int)this + 0x3c),(int *)0x0);
  }
  FUN_00e4a790(*(void **)((int)this + 0x3c),param_1,param_2,param_3);
  return;
}

// FUN_00e14d90 @ 0x00e14d90 (SporeApp(V2).c:1598634) [vcall_this]
void FUN_00e14d90(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (uVar6 = FUN_00e13160(piVar1,(int *)piVar4[-1]), (char)uVar6 != '\0'))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00e14e60 @ 0x00e14e60 (SporeApp(V2).c:1598687) [vcall_this]
void FUN_00e14e60(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    uVar6 = FUN_00e13160(piVar1,(int *)param_1[-1]);
    cVar5 = (char)uVar6;
    piVar4 = param_1;
    while (cVar5 != '\0') {
      piVar2 = (int *)piVar4[-1];
      piVar3 = (int *)*piVar4;
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      uVar6 = FUN_00e13160(piVar1,(int *)piVar4[-2]);
      piVar4 = piVar4 + -1;
      cVar5 = (char)uVar6;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00e14f30 @ 0x00e14f30 (SporeApp(V2).c:1598740) [ci_lift]
undefined4 * FUN_00e14f30_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00e13160((int *)*param_1,(int *)*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00e13160((int *)*param_1,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00e13160((int *)*param_2,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00e13160((int *)*param_2,(int *)*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00e13160((int *)*param_1,(int *)*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00e14fb0 @ 0x00e14fb0 (SporeApp(V2).c:1598771) [ci_lift, vcall_this]
void FUN_00e14fb0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    uVar4 = FUN_00e13160(*(int **)(param_1 + param_3 * 4),param_4);
    if ((char)uVar4 == '\0') break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e15056. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00e15430 @ 0x00e15430 (SporeApp(V2).c:1598991) [vcall_this]
undefined4 * FUN_00e15430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x9c) + 4))((void *)(*(int *)((int)this + 0x9c)));
  }
  FUN_00e13210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e15470 @ 0x00e15470 (SporeApp(V2).c:1599006)
undefined4 * FUN_00e15470(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e13210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e15490 @ 0x00e15490 (SporeApp(V2).c:1599018) [vcall_this]
undefined4 * FUN_00e15490(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xf4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xf4) + 8))((void *)(*(int *)((int)this + 0xf4)));
  }
  FUN_00e13210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e154d0 @ 0x00e154d0 (SporeApp(V2).c:1599033) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e154d0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_34;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15028,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15027,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15027,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x792f6d1,1);
  uVar2 = (**(code **)(*piVar1 + 0xa4))((void *)(piVar1));
  uStack_34 = FUN_00f19bc0(*(int *)(DAT_016c7aa4 + 0x78));
  if (0 < uStack_34) {
    iVar3 = 0x792dcc5;
    do {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), iVar3 + 0x41,1);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), iVar3,1);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 1,uVar2);
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), iVar3 + 0x101b8b,1);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
      iVar3 = iVar3 + 1;
      uStack_34 = uStack_34 + -1;
    } while (uStack_34 != 0);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e15620 @ 0x00e15620 (SporeApp(V2).c:1599070) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e15620(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15028,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15027,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15028,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  this = *(void **)(DAT_016c7aa4 + 0x78);
  iVar7 = (uint)(*(int *)(DAT_016c7aa4 + 0xd0) == 0) << 0x18;
  uVar5 = 0;
  iVar2 = FUN_00f19bc0((int)this);
  iVar8 = iVar2;
  if (0 < iVar2) {
    do {
      uVar3 = FUN_00f19be0(this,uVar5);
      if (((char)uVar3 != '\0') || ((char)((uint)iVar7 >> 0x18) != '\0')) {
        uVar4 = FUN_00f19c80(this,uVar5);
        if ((char)uVar4 == '\0') {
          piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), uVar5 + 0x792dd06,1);
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
          piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), uVar5 + 0x7a286d0,1);
          iVar2 = iVar8;
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
          iVar8 = iVar2;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar2);
  }
  fVar6 = FUN_00f19160((int)this);
  if (fVar6 <= (float10)0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x754f66e,1);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
    }
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xffff0000);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e15780 @ 0x00e15780 (SporeApp(V2).c:1599127) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e15780(void *this, undefined4 param_1)
{
  uint uVar1;
  void *this_00;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  
  uVar2 = SP_cUICard_Init(this,param_1);
  if ((char)uVar2 != '\0') {
    *(undefined2 *)((int)this + 0xa8) = 0;
    *(undefined1 *)((int)this + 0xaa) = 0;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = 0;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x792dcc5,1);
    iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    *(float *)((int)this + 0x98) = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
    if (*(int *)(DAT_016c7aa4 + 0xd0) != 0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x796d0f0,1);
      puVar5 = (uint *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      uVar1 = puVar5[1];
      *(uint *)((int)this + 0x14) = *puVar5 ^ 0x80000000;
      *(uint *)((int)this + 0x18) = uVar1 ^ 0x80000000;
      (**(code **)(**(int **)((int)this + 0x24) + 0x70))
                ((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x14),uVar1 ^ 0x80000000);
    }
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUITextZoom",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_008345c0(puVar6);
    }
    piVar7 = *(int **)((int)this + 0xf4);
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xf4) = piVar3;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x52350c8,1);
    piVar3 = *(int **)((int)this + 0x24);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xf15f4bd);
    }
    this_00 = *(void **)((int)this + 0xf4);
    iVar4 = 0;
    uVar8 = 0;
    piVar9 = (int *)0x0;
    piVar10 = (int *)0x0;
    uVar2 = 0;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    FUN_00834fa0(this_00,piVar7,piVar3,uVar2,uVar8,iVar4,piVar9,piVar10);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e15910 @ 0x00e15910 (SporeApp(V2).c:1599200) [ci_lift, vcall_unknown_this]
void FUN_00e15910_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_LAB_0147ffe0;
  param_1[1] = &PTR_LAB_0147ffd8;
  param_1[7] = &PTR_LAB_0147ffc8;
  param_1[9] = &PTR_LAB_0147ffc0;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    FUN_00571db0(piVar1,param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14]);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 0xc))();
  }
  FUN_00ae6970(param_1 + 10);
  param_1[9] = &PTR_FUN_013eb394;
  param_1[7] = &PTR_FUN_013ec458;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00e159e0 @ 0x00e159e0 (SporeApp(V2).c:1599229) [vcall_this]
int FUN_00e159e0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 1;
    (*(code *)**(undefined4 **)(param_1 + 0x1c))((void *)(param_1 + 0x1c), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00e15a10 @ 0x00e15a10 (SporeApp(V2).c:1599246) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e15a10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EBX;
  int iVar5;
  int *unaff_EBP;
  undefined4 *unaff_ESI;
  uint uVar6;
  int *unaff_EDI;
#define ppiStack_1c GHIDRA_FVAR(int **, 0x1c)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  uVar6 = 0;
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x24;
  }
  ppiStack_1c = (int **)0xe15a2b;
  piVar2 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x40) = piVar2;
  *(int *)(param_1 + 0x44) = iVar5;
  *(undefined4 **)(param_1 + 0x48) = &DAT_0147fdc8;
  *(undefined4 *)(param_1 + 0x4c) = 3;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((piVar2 != (int *)0x0) && (iVar5 != 0)) {
    do {
      ppiStack_1c = *(int ***)((int)&DAT_0147fdc8 + uVar6);
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar5);
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  local_8[0] = (int *)0x0;
  ppiStack_1c = (int **)0xe15a74;
  piVar3 = (int *)PropertyManager();
  piVar2 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_1c = (int **)0xe15a89;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  ppiStack_1c = local_8;
  piVar2 = (int *)0x5c770db7;
  cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar1 != '\0') {
    if (unaff_EBP == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xedf3b85e,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x58) = *puVar4;
    }
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x59d87305,&stack0xffffffec);
    if ((cVar1 != '\0') && (*(short *)((int)ppiStack_1c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppiStack_1c);
      *(undefined4 *)(param_1 + 0x60) = *puVar4;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x296a0412,&ppiStack_1c);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)(param_1 + 0x5c) = *puVar4;
    }
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef ppiStack_1c
#undef local_8

// FUN_00e15b60 @ 0x00e15b60 (SporeApp(V2).c:1599329)
void FUN_00e15b60(void *param_1)
{
  FUN_00e14c10(param_1,0);
  return;
}

// FUN_00e15b70 @ 0x00e15b70 (SporeApp(V2).c:1599338)
void FUN_00e15b70(void *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b2f740();
  if ((char)uVar1 == '\0') {
    FUN_00e14c10(param_1,1);
  }
  return;
}

// FUN_00e15de0 @ 0x00e15de0 (SporeApp(V2).c:1599507) [ci_lift]
void FUN_00e15de0_ghidra(int param_1)
{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  bVar2 = false;
  iVar4 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  iVar5 = 0;
  bVar3 = false;
  if (0 < iVar4) {
    do {
      bVar2 = bVar3;
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar5 * 4);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x11) != '\0')) {
        bVar2 = true;
        *(undefined1 *)(iVar1 + 0x11) = 0;
      }
      iVar5 = iVar5 + 1;
      bVar3 = bVar2;
    } while (iVar5 < iVar4);
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    FUN_00e49f80(*(void **)(param_1 + 0x3c));
  }
  if (bVar2) {
    FUN_00e14b70(param_1);
  }
  return;
}

// FUN_00e15f20 @ 0x00e15f20 (SporeApp(V2).c:1599583) [vcall_this, vcall_this_explicit]
void FUN_00e15f20(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    uVar3 = FUN_00e13160(*(int **)(param_1 + param_4 * 4),*(int **)(param_1 + -4 + param_4 * 4));
    if ((char)uVar3 != '\0') {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)*param_5)(param_5,param_6);
  }
  FUN_00e14fb0(param_1,param_2,iVar4,piVar5);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e15ff3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_00e16000 @ 0x00e16000 (SporeApp(V2).c:1599644) [vcall_this]
void FUN_00e16000(int *param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00e15f20((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1607e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e16a70 @ 0x00e16a70 (SporeApp(V2).c:1600040) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#undef _DAT_015a4cd8
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_015a4cd8 (*(undefined4 *)GIMG(0x15a4cd8))
void FUN_00e16a70_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x88);
  char param_1 = (char)param_1_;
  extern uint LAB_00e16c22();
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  void *unaff_ESI;
  void *this_00;
  float unaff_EDI;
  float10 fVar10;
  char cVar11;
  int iVar12;
  void *this_01;
  uint uVar13;
  undefined4 uVar14;
  void *pvVar15;
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
  
  local_58 = (int *)&_Src_01667bac;
  local_54 = &_Src_01667bac;
  local_50 = &DAT_01667bae;
  local_78 = *(void **)(DAT_016c7aa4 + 0x78);
  uStack_84 = (float)CONCAT13(*(int *)(DAT_016c7aa4 + 0xd0) == 0,(undefined3)uStack_84);
  if (param_1 == '\0') {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x52350c8,1);
    if (piVar2 != (int *)0x0) {
      FUN_00f1b9b0(local_78,&local_58);
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), local_58);
    }
    if (*(int *)((int)this + 0x30) != 0) {
      FUN_00f1ba00(local_78,&local_58);
      (**(code **)(**(int **)((int)this + 0x30) + 0x80))((void *)(*(int *)((int)this + 0x30)), local_58);
      piVar2 = piStack_5c;
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x7f5abd0,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piVar2);
      }
    }
    if (*(int *)((int)this + 0x34) != 0) {
      uVar14 = 0x792f6d0;
      uStack_6c = 0;
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x792f6d0,1);
      iStack_3c = (**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
      uVar13 = 1;
      this_01 = (void *)0x792f6d1;
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
      uStack_40 = (**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
      iVar12 = 0x7d78b80;
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x7d78b80,1);
      fVar4 = (float)(**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
      this_00 = (void *)0x0;
      pvVar15 = (void *)0x0;
      piStack_60 = (int *)FUN_00f19bc0((int)local_78);
      local_78 = (void *)((int)this + 0x9c);
      do {
        iVar8 = (int)this_00 + 0x792dcc5;
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))
                                  ((void *)(*(int *)((int)this + 0x24)), (int)this_00 + 0x795a200,1);
        local_58 = piVar2;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
        }
        if ((int)this_00 < (int)piStack_60) {
          uVar5 = FUN_00f19be0(unaff_ESI,(int)this_00);
          uVar14 = CONCAT13((char)((uint)uVar14 >> 0x18),CONCAT12(1,(short)uVar14));
          if ((char)uVar5 == '\0') goto LAB_00e16c22;
        }
        else {
LAB_00e16c22: ;
          uVar14 = CONCAT13((char)((uint)uVar14 >> 0x18),(uint3)(ushort)uVar14);
        }
        if (((int)this_00 < (int)piStack_60) &&
           (((char)((uint)uVar14 >> 0x10) != '\0' || ((char)((uint)uVar14 >> 0x18) != '\0')))) {
          fStack_7c = (float)CONCAT31(GHIDRA_PART(uint3, fStack_7c, 1),1);
        }
        else {
          fStack_7c = (float)((uint)GHIDRA_PART(uint3, fStack_7c, 1) << 8);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,fStack_7c);
        }
        if (GHIDRA_PART(uchar, fStack_7c, 0) != '\0') {
          piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), iVar8,1);
          if (piVar3 == (int *)0x0) {
            piVar6 = (int *)0x0;
            this_00 = pvVar15;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
            this_00 = pvVar15;
          }
          if (((char)((uint)this_01 >> 0x18) != '\0') && ((char)((uint)this_01 >> 0x10) == '\0')) {
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 0,unaff_EDI);
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 4,uVar14);
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 5,this_01);
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 6,iVar12);
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 7,iVar8);
          }
          puStack_4c = &_Src_01667bac;
          puStack_48 = &_Src_01667bac;
          puStack_44 = &DAT_01667bae;
          FUN_00f1ba50(this_00,uVar13,&puStack_4c);
          uVar7 = FUN_00f19cc0(this_00,uVar13);
          this_01 = (void *)CONCAT13((char)((uint)this_01 >> 0x18),
                                     CONCAT12((char)uVar7,(short)this_01));
          uVar7 = FUN_00f19c80(this_00,uVar13);
          uVar14 = CONCAT13((char)uVar7,(int3)uVar14);
          if ((char)uVar7 == '\0') {
            *(undefined1 *)(uVar13 + 0xa8 + (int)this) = 0;
          }
          else if (((char)((uint)this_01 >> 0x10) == '\0') &&
                  (*(char *)(uVar13 + 0xa8 + (int)this) == '\0')) {
            *(undefined1 *)(uVar13 + 0xa8 + (int)this) = 1;
            FUN_00e154d0((int)this);
            FUN_0093a480((void *)((int)this + 0xb0),DAT_015a4cc8,'\x01');
          }
          iVar8 = FUN_00f19c20(this_00,uVar13);
          if ((iVar8 != *piStack_80) && (*piStack_80 = iVar8, piVar2 != (int *)0x0)) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
          }
          unaff_ESI = (void *)0x0;
          if (piVar6 != (int *)0x0) {
            if (((char)((uint)this_01 >> 0x18) == '\0') || ((char)((uint)uVar14 >> 0x18) != '\0')) {
              uVar1 = 0;
            }
            else {
              uVar1 = 1;
            }
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar1);
            piVar2 = piStack_5c;
            if ((char)unaff_ESI == '\0') {
              piVar2 = local_58;
            }
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 1,piVar2);
            pfVar9 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
            fStack_74 = pfVar9[3] - pfVar9[1];
            fStack_68 = pfVar9[2] - *pfVar9;
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piStack_5c);
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 1);
            fStack_74 = pfVar9[3] - pfVar9[1];
            pfVar9 = (float *)((int)this + 0x98);
            if (*(float *)((int)this + 0x98) <= fStack_74 &&
                fStack_74 != *(float *)((int)this + 0x98)) {
              pfVar9 = &fStack_74;
            }
            unaff_EDI = *pfVar9;
            piVar2 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
            (**(code **)(*piVar2 + 0x74))((void *)(piVar2), uStack_70,unaff_EDI);
            unaff_ESI = (void *)ghidra_f2p((fStack_7c - fStack_64));
            piVar2 = piStack_60;
          }
          piVar6 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          iStack_3c = *piVar6;
          fStack_30 = ((float)piVar6[3] - (float)piVar6[1]) + ghidra_p2f((void *)(unaff_ESI)) + fVar4;
          piVar3 = &iStack_3c;
          iStack_34 = piVar6[2];
          fStack_38 = fVar4;
          (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), piVar3);
          cVar11 = (char)((uint)piVar3 >> 0x18);
          piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))
                                    ((void *)(*(int *)((int)this + 0x24)), (int)this_01 + 0x792dd06,1);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,unaff_EDI);
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,cVar11 == '\0');
            if (SUB41(unaff_EDI,0) != '\0') {
              iVar8 = FUN_00f19c00(this_01,iVar12);
              FUN_00edcac0(&fStack_38,iVar8);
              SetWindowIconFromResource(piVar2,&fStack_38,0);
            }
          }
          piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), iVar12 + 0x7a2f850,1);
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,(char)uVar14 == '\0');
          uStack_84 = ((float)piVar6[3] - (float)piVar6[1]) + uStack_84;
          if ((2 < (int)(iStack_3c - (int)puStack_44 & 0xfffffffeU)) &&
             (puStack_44 != (undefined2 *)0x0)) {
            FUN_00f47380((int)puStack_44);
          }
        }
        local_78 = (void *)((int)local_78 + 4);
        this_00 = (void *)((int)this_00 + 1);
        pvVar15 = this_00;
      } while ((int)this_00 < 3);
      piVar2 = *(int **)((int)this + 0x34);
      pfVar9 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x74))((void *)(piVar2), pfVar9[2] - *pfVar9,uStack_84);
    }
  }
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x754f66e,1);
  if (piVar2 != (int *)0x0) {
    uVar14 = FUN_00f19b80((int)local_78);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    if ((char)uVar14 != '\0') {
      FUN_00f1dc50(&piStack_60);
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), piStack_60);
      fVar10 = FUN_00f19160((int)local_78);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,fVar10 < (float10)_DAT_015a4cd8);
    }
  }
  if ((2 < (int)((int)local_58 - (int)piStack_60 & 0xfffffffeU)) && (piStack_60 != (int *)0x0)) {
    FUN_00f47380((int)piStack_60);
  }
  return;
}
#undef uStack_84
#undef piStack_80
#undef fStack_7c
#undef local_78
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef piStack_60
#undef piStack_5c
#undef local_58
#undef local_54
#undef local_50
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef uStack_40
#undef iStack_3c
#undef fStack_38
#undef iStack_34
#undef fStack_30
#undef DAT_016c7aa4
#undef _DAT_015a4cd8
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e170f0 @ 0x00e170f0 (SporeApp(V2).c:1600273) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e170f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  void *this;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (param_1[0x2c] != 0 || param_1[0x2d] != 0) {
    QueryPerformanceCounter(&local_8);
    bVar7 = (int)((param_1[0x33] - GHIDRA_PART(uint, local_8, 4)) - (uint)((uint)param_1[0x32] < local_8.s.LowPart))
            < 0;
    if ((param_1[0x33] - GHIDRA_PART(uint, local_8, 4) == (uint)((uint)param_1[0x32] < local_8.s.LowPart) || bVar7)
       && (bVar7)) {
      FUN_0093a2e0((uint *)(param_1 + 0x2c));
      FUN_00e149e0((int)param_1);
    }
  }
  switch(param_1[0x3c]) {
  case 1: ;
    piVar4 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x7a15027,1);
    uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    if ((uVar5 & 1) == 0) {
      if ((int *)param_1[9] != (int *)0x0) {
        (**(code **)(*(int *)param_1[9] + 0x7c))(2,0);
      }
      FUN_0093a480(param_1 + 0x34,DAT_015a4ccc,'\x01');
      param_1[0x3c] = 2;
    }
    break;
  case 2: ;
    if ((param_1[0x34] != 0 || param_1[0x35] != 0) &&
       (uVar2 = FUN_005ff1c0((int)(param_1 + 0x34)), (char)uVar2 != '\0')) {
      FUN_00e12fa0((int *)param_1[9],1);
      FUN_00e14900((int)param_1);
      FUN_00e16a70(param_1,'\0');
      FUN_00e133b0(param_1);
      (**(code **)(*param_1 + 0x2c))((void *)(param_1), 0);
      FUN_0093a480(param_1 + 0x34,DAT_015a4ccc,'\x01');
      param_1[0x3c] = 3;
    }
    break;
  case 3: ;
    if ((param_1[0x34] != 0 || param_1[0x35] != 0) &&
       (uVar2 = FUN_005ff1c0((int)(param_1 + 0x34)), (char)uVar2 != '\0')) {
      FUN_0093a480(param_1 + 0x34,DAT_015a4cd0,'\x01');
      param_1[0x3c] = 4;
    }
    break;
  case 4: ;
    if ((param_1[0x34] != 0 || param_1[0x35] != 0) &&
       (uVar2 = FUN_005ff1c0((int)(param_1 + 0x34)), (char)uVar2 != '\0')) {
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 1);
      FUN_0093a480(param_1 + 0x34,DAT_015a4cd4,'\x01');
      param_1[0x3c] = 5;
    }
    break;
  case 5: ;
    if ((param_1[0x34] != 0 || param_1[0x35] != 0) &&
       (uVar2 = FUN_005ff1c0((int)(param_1 + 0x34)), (char)uVar2 != '\0')) {
      iVar1 = *(int *)(DAT_016c7aa4 + 0xd0);
      this = *(void **)(DAT_016c7aa4 + 0x78);
      iVar6 = 0;
      iVar3 = FUN_00f19bc0((int)this);
      if (0 < iVar3) {
        do {
          uVar2 = FUN_00f19be0(this,iVar6);
          if (((char)uVar2 != '\0') || (iVar1 == 0)) {
            piVar4 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(iVar6 + 0x795a200,1);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
            }
            break;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
      }
      FUN_0093a2e0((uint *)(param_1 + 0x34));
      param_1[0x3c] = 0;
    }
  }
  FUN_00805080();
  if ((param_1[10] != 0) && (uVar5 = FUN_007f6340(param_1[10]), (char)uVar5 == '\0')) {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    FUN_007f63b0(param_1[10]);
    return;
  }
  return;
}
#undef local_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e173d0 @ 0x00e173d0 (SporeApp(V2).c:1600370)
undefined4 * FUN_00e173d0(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013ec458;
  param_1[8] = 0;
  param_1[9] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_0147ffe0;
  param_1[1] = &PTR_LAB_0147ffd8;
  param_1[7] = &PTR_LAB_0147ffc8;
  param_1[9] = &PTR_LAB_0147ffc0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x41200000;
  param_1[0x17] = 0x40a00000;
  param_1[0x18] = 0x40a00000;
  return param_1;
}

// FUN_00e17450 @ 0x00e17450 (SporeApp(V2).c:1600399)
undefined4 * FUN_00e17450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e15910(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e17470 @ 0x00e17470 (SporeApp(V2).c:1600411) [ci_lift, vcall_this]
void FUN_00e17470_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar3 * 4);
      if (((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eef), iVar2 != 0))
         && (*(int *)(iVar2 + 0x98) == param_1)) {
        FUN_00e16800(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}

// FUN_00e174d0 @ 0x00e174d0 (SporeApp(V2).c:1600436) [vcall_this]
void FUN_00e174d0(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00e15f20(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00e17520 @ 0x00e17520 (SporeApp(V2).c:1600462)
void FUN_00e17520(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00e16000(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00e17aa0 @ 0x00e17aa0 (SporeApp(V2).c:1600692) [ci_lift, vcall_this]
int * FUN_00e17aa0_ghidra(int *param_1, int *param_2, int *param_3)
{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  while( true ) {
    while (uVar2 = FUN_00e13160((int *)*param_1,param_3), (char)uVar2 != '\0') {
      param_1 = param_1 + 1;
    }
    uVar2 = FUN_00e13160(param_3,(int *)param_2[-1]);
    cVar1 = (char)uVar2;
    piVar3 = param_2;
    while (param_2 = piVar3 + -1, cVar1 != '\0') {
      uVar2 = FUN_00e13160(param_3,(int *)piVar3[-2]);
      piVar3 = param_2;
      cVar1 = (char)uVar2;
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00e17b30 @ 0x00e17b30 (SporeApp(V2).c:1600723) [vcall_this]
void FUN_00e17b30(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_00e174d0((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    uVar3 = FUN_00e13160((int *)*piVar4,(int *)*param_1);
    if ((char)uVar3 != '\0') {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar5 = (int *)*param_1;
      piVar2 = (int *)*piVar4;
      if (piVar5 != piVar2) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar4 = (int)piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar5 = piVar1;
      uVar3 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00e15f20((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar5,uVar3);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00e17520(param_1,(int)param_2,param_4);
  return;
}

// FUN_00e17ea0 @ 0x00e17ea0 (SporeApp(V2).c:1600943) [vcall_this_explicit]
void FUN_00e17ea0(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_00e14f30(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = FUN_00e17aa0(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00e17ea0(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00e17b30(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00e18050 @ 0x00e18050 (SporeApp(V2).c:1601045)
void FUN_00e18050(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_00e17ea0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00e14d90(param_1,param_1 + 0x1c);
      FUN_00e14e60(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00e14d90(param_1,param_2);
  }
  return;
}

// FUN_00e180d0 @ 0x00e180d0 (SporeApp(V2).c:1601071) [vcall_this]
void FUN_00e180d0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      (**(code **)(**(int **)(*piVar1 + iVar2 * 4) + 0x1c))((void *)(*(int *)(*piVar1 + iVar2 * 4)));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_00e25bd0(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x2c));
  if (*(void **)(param_1 + 0x54) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x54),'\x01');
    piVar1 = *(int **)(param_1 + 0x54);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_00e492d0(*(int *)(param_1 + 0x3c));
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x00e18147. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e18340 @ 0x00e18340 (SporeApp(V2).c:1601230)
void FUN_00e18340(int param_1)
{
  int *piVar1;
  
  FUN_00e180d0(param_1);
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x44),*(int *)(param_1 + 0x48),
                 *(uint *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
  }
  return;
}

// FUN_00e18600 @ 0x00e18600 (SporeApp(V2).c:1601310) [regvars, vcall_this]
undefined4 FUN_00e18600(void *this, int param_1, int param_2)
{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_EAX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (((param_1 == 0x65ff54a) && (*(int *)((int)this + 0xc) != 0)) &&
     (in_EAX = param_2, *(int *)(param_2 + 0x10) == 0x40464100)) {
    uVar2 = *(uint *)(param_2 + 0x18);
    piVar1 = (int *)((int)this + -0xc);
    uVar5 = (**(code **)(*(int *)((int)this + -0xc) + 0x30))((void *)((int)this + -0xc), *(undefined4 *)((int)this + 4));
    if (uVar2 == uVar5) {
      uVar8 = *(undefined4 *)((int)this + 8);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = FUN_00810570(*(int *)((int)this + 0xc));
      uVar4 = *(undefined4 *)((int)this + 0x10);
      uVar7 = FUN_00810070(*(int *)((int)this + 0xc));
      if ((char)uVar7 != '\0') {
        (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      }
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      uVar8 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar3,uVar8,uVar6,uVar4);
      if ((char)uVar7 != '\0') {
        uVar8 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0);
      }
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    return uVar5 & 0xffffff00;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e186d0 @ 0x00e186d0 (SporeApp(V2).c:1601351) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e186d0_ghidra(void *this, int param_1, int *param_2)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  void *this_00;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  (**(code **)(*(int *)this + 0x30))((void *)(this), param_1);
  *(int *)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0x14) = param_1;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x18) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0x18),(int *)&stack0xfffffff0,'\0',0x5b598fa);
  if ((char)uVar4 == '\0') {
    FUN_00811ad0(*(void **)((int)this + 0x18),'\x01');
    piVar3 = *(int **)((int)this + 0x18);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x18) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  FUN_008121b0(*(void **)((int)this + 0x18),param_2,'\x01',0x5b598fa);
  FUN_00810590(*(void **)((int)this + 0x18),0);
  this_00 = *(void **)((int)this + 0x18);
  iVar5 = (**(code **)(*(int *)this + 0x34))((void *)(this), param_1,1);
  piVar3 = cSPUILayout_FindWindowByID(this_00,iVar5,(char)param_1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
  }
  piVar3 = *(int **)((int)this + 0x1c);
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x1c) = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}

// FUN_00e18810 @ 0x00e18810 (SporeApp(V2).c:1601414) [vcall_this]
void FUN_00e18810(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x18),'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return;
}

// FUN_00e18860 @ 0x00e18860 (SporeApp(V2).c:1601438) [ci_lift]
void FUN_00e18860_ghidra(int param_1)
{
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00810590(*(void **)(param_1 + 0x18),1);
    return;
  }
  return;
}

// FUN_00e18890 @ 0x00e18890 (SporeApp(V2).c:1601450) [ci_lift, vcall_this]
void FUN_00e18890_ghidra(int param_1)
{
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1889f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))((void *)(*(int *)(param_1 + 0x1c)));
    return;
  }
  return;
}

// FUN_00e188b0 @ 0x00e188b0 (SporeApp(V2).c:1601464) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e188b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x30);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x30) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = param_1;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0x30),local_c,'\x01',0x8b96f855);
  piVar3 = *(int **)((int)this + 0x30);
  if ((char)uVar4 != '\0') {
    FUN_00810590(piVar3,0);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-1,'\x01');
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
    return GHIDRA_UNKNOWN_RET;
  }
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x30) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00e18980 @ 0x00e18980 (SporeApp(V2).c:1601510) [ci_lift, vcall_unknown_this]
void FUN_00e18980_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_014800b4;
  param_1[2] = &PTR_FUN_01480098;
  param_1[3] = &PTR_LAB_01480090;
  puVar3 = (undefined4 *)param_1[0xd];
  while (puVar3 != param_1 + 0xd) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    param_1[8] = 0;
    FUN_00571db0(piVar2,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  param_1[3] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00e18a30 @ 0x00e18a30 (SporeApp(V2).c:1601545)
void FUN_00e18a30(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = FUN_00b3d3f0();
  FUN_00e30a60(*(void **)(iVar4 + 0x5c),*(int *)(param_1 + 0x14));
  iVar4 = FUN_00b3d3f0();
  FUN_00e30ae0(*(void **)(iVar4 + 0x5c),-0xba08288);
  puVar1 = (undefined4 *)(param_1 + 0x34);
  puVar3 = *(undefined4 **)(param_1 + 0x34);
  while (puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00810590(*(void **)(param_1 + 0x18),0);
  }
  return;
}

// FUN_00e18ac0 @ 0x00e18ac0 (SporeApp(V2).c:1601574) [ci_lift, vcall_unknown_this]
void FUN_00e18ac0_ghidra(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x58) != (void *)0x0) {
    FUN_00e30990(*(void **)((int)this + 0x58),param_2);
  }
  for (piVar1 = *(int **)((int)this + 0x40); piVar1 != (int *)((int)this + 0x3c);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    (**(code **)(*(int *)piVar1[5] + 0x18))(param_1);
  }
  return;
}

// FUN_00e18b10 @ 0x00e18b10 (SporeApp(V2).c:1601591) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00e18b10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00((void *)(param_1 + 0x3c),&local_4,(uint *)&stack0x00000004);
  if (param_1 + 0x40 != local_4) {
    return *(undefined4 *)(local_4 + 0x14);
  }
  return 0;
}
#undef local_4

// FUN_00e18b50 @ 0x00e18b50 (SporeApp(V2).c:1601606) [ci_lift, vcall_unknown_this]
void FUN_00e18b50_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    FUN_00e30a60(*(void **)(param_1 + 0x5c),0x6244208);
  }
  puVar1 = (undefined4 *)(param_1 + 0x74);
  puVar3 = *(undefined4 **)(param_1 + 0x74);
  while (puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x78) = puVar1;
  for (piVar4 = *(int **)(param_1 + 0x44); piVar4 != (int *)(param_1 + 0x40);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    (**(code **)(*(int *)piVar4[5] + 0x2c))();
  }
  return;
}

// FUN_00e18bb0 @ 0x00e18bb0 (SporeApp(V2).c:1601635) [frame, vcall_this]
undefined4 * FUN_00e18bb0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014800b4;
  param_1[2] = &PTR_FUN_01480098;
  param_1[3] = &PTR_LAB_01480090;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 3;
  puVar2 = param_1 + 0xd;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *puVar2 = puVar2;
  param_1[0xe] = puVar2;
  local_4 = 0x65ff54a;
  piVar3 = (int *)SP_MessageServer();
  param_1[8] = piVar3;
  param_1[9] = puVar1;
  param_1[10] = &local_4;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  if ((piVar3 != (int *)0x0) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), puVar1,local_4);
  }
  return param_1;
}
#undef local_4

// FUN_00e18c50 @ 0x00e18c50 (SporeApp(V2).c:1601677)
undefined4 * FUN_00e18c50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e18980(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e18c70 @ 0x00e18c70 (SporeApp(V2).c:1601689) [ci_lift, regvars]
uint FUN_00e18c70_ghidra(void *this, int param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (*(int *)((int)this + 0x30) != 0) {
    in_EAX = FUN_00810070(*(int *)((int)this + 0x30));
    if ((char)in_EAX != '\0') {
      if (param_1 != 0) {
        iVar1 = FUN_00e18b10((int)this);
        if (iVar1 != *(int *)((int)this + 0x38)) {
          return 0;
        }
      }
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e18cb0 @ 0x00e18cb0 (SporeApp(V2).c:1601712) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e18cb0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar2 = param_1;
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x3c),(int *)&local_4,&param_1);
  if (((void *)((int)this + 0x40) != local_4) &&
     (piVar1 = *(int **)((int)local_4 + 0x14), piVar1 != (int *)0x0)) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),uVar2,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    }
    *(uint *)((int)this + 0x34) = uVar2;
    piVar3 = *(int **)((int)this + 0x38);
    if (piVar1 != piVar3) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      *(int **)((int)this + 0x38) = piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00e18d40 @ 0x00e18d40 (SporeApp(V2).c:1601745) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e18d40_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    piVar1 = (int *)param_3[1];
    piVar2[5] = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e18dd0 @ 0x00e18dd0 (SporeApp(V2).c:1601777) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e18dd0_ghidra(void *this, uint param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  
  iVar4 = FUN_00b3d4d0();
  if ((*(int *)(iVar4 + 0x2c) != 1) && (*(int *)(iVar4 + 0x2c) != 2)) {
    piVar5 = (int *)WindowManager();
    iVar4 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
    if (iVar4 != 0) {
      piVar5 = (int *)WindowManager();
      piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-1,'\x01');
      piVar5 = (int *)(**(code **)(*piVar5 + 0x84))((void *)(piVar5));
      if (piVar6 != piVar5) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    if (((*(int *)((int)this + 0x30) == 0) ||
        (uVar7 = FUN_00810070(*(int *)((int)this + 0x30)), (char)uVar7 == '\0')) || (param_1 == 0))
    {
      if (*(int *)((int)this + 0x30) != 0) {
        if ((*(void **)((int)this + 0x5c) != (void *)0x0) &&
           (uVar8 = FUN_00e2f3c0(*(void **)((int)this + 0x5c),0x6244208), (char)uVar8 == '\0')) {
          FUN_00e18b50((int)this);
        }
        FUN_00810590(*(void **)((int)this + 0x30),1);
        piVar5 = (int *)EA_Audio_GetSystemAT();
        if (piVar5 == (int *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        }
        FUN_00435ed0(0xea8555f2,uVar7);
        if (param_1 != 0) {
          FUN_00e18cb0(this,param_1);
        }
        if (*(int **)((int)this + 0x38) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), param_2);
        }
        piVar5 = *(int **)((int)this + 0x44);
        if (piVar5 != (int *)((int)this + 0x40)) {
          do {
            piVar6 = (int *)piVar5[5];
            piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),piVar5[4],'\x01');
            if (piVar9 != (int *)0x0) {
              iVar4 = *piVar9;
              uVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
              (**(code **)(iVar4 + 0x7c))(2,uVar2);
            }
            piVar5 = eastl_RBTreeIncrement(piVar5);
          } while (piVar5 != (int *)((int)this + 0x40));
        }
        piVar6 = (int *)FUN_0067ddd0();
        piVar5 = *(int **)((int)this + 0x58);
        puVar1 = (undefined4 *)((int)this + 0x58);
        if (piVar5 != (int *)0x0) {
          *puVar1 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x4c4ba0a9,0,puVar1);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
        }
        if (*(undefined **)((int)this + 0x2c) != &DAT_01654c05) {
          cVar3 = '\x01';
          uVar7 = 0;
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-1,'\x01');
          FUN_008099a0(piVar5,uVar7,cVar3);
        }
        piVar5 = (int *)WindowManager();
        iVar4 = *piVar5;
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-1,'\x01');
        (**(code **)(iVar4 + 0x4c))(0,piVar5);
        iVar4 = FUN_00b3d380();
        FUN_00b32220(iVar4);
        for (puVar1 = *(undefined4 **)((int)this + 0x74); puVar1 != (undefined4 *)((int)this + 0x74)
            ; puVar1 = (undefined4 *)*puVar1) {
          FUN_00e30e20(*(void **)((int)this + 0x5c),puVar1[2],(int *)0x6244208,0xce0a0762,1,
                       0x68b5a48);
        }
      }
    }
    else {
      if (*(int **)((int)this + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x38) + 0x20))((void *)(*(int *)((int)this + 0x38)));
      }
      FUN_00e18cb0(this,param_1);
      if (*(int **)((int)this + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), param_2);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e19010 @ 0x00e19010 (SporeApp(V2).c:1601884) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e19010_ghidra(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = FUN_00810070(*(int *)(param_1 + 0x30));
    if ((char)uVar1 != '\0') {
      FUN_00e18b50(param_1);
      uVar1 = 0;
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),-1,'\x01');
      FUN_00809c50(piVar2,uVar1);
      if (*(int **)(param_1 + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x58) + 0xc))((void *)(*(int *)(param_1 + 0x58)), 1);
        piVar2 = *(int **)(param_1 + 0x58);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x58) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0x5dc7f7a6,uVar1);
      FUN_00810590(*(void **)(param_1 + 0x30),0);
      if (*(int **)(param_1 + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x38) + 0x20))((void *)(*(int *)(param_1 + 0x38)));
      }
      iVar3 = FUN_00b3d380();
      FUN_00b32250(iVar3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e190c0 @ 0x00e190c0 (SporeApp(V2).c:1601927) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e190c0_ghidra(void *this, uint param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  if (((*(int *)((int)this + 0x30) != 0) &&
      (uVar1 = FUN_00810070(*(int *)((int)this + 0x30)), (char)uVar1 != '\0')) &&
     ((param_1 == 0 || (iVar2 = FUN_00e18b10((int)this), iVar2 == *(int *)((int)this + 0x38))))) {
    return (undefined4)FUN_00e19010((int)this);
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if ((puVar3 == &DAT_01654c04) && (iVar2 = FUN_00cf74c0(), *(char *)(iVar2 + 0x148) != '\0')) {
    return GHIDRA_UNKNOWN_RET;
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    FUN_00cd40b0();
    uVar1 = FUN_00cd44a0();
    if ((char)uVar1 != '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    iVar2 = FUN_010666a0();
    iVar2 = FUN_01065e20(iVar2);
    if ((char)iVar2 != '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return (undefined4)FUN_00e18dd0(this,param_1,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e19160 @ 0x00e19160 (SporeApp(V2).c:1601966) [ci_lift, vcall_unknown_this]
void FUN_00e19160_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e19160((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00e191a0 @ 0x00e191a0 (SporeApp(V2).c:1601985) [code_label]
undefined4 * FUN_00e191a0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e191f5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e191f5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e191f5: ;
  FUN_00e18d40(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}
