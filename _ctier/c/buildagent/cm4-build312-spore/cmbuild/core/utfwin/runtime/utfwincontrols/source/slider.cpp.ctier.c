/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00983ac0 @ 0x00983ac0 (SporeApp(V2).c:885617) [vcall_this]
void FUN_00983ac0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fb34,0);
  return;
}

// FUN_00983b40 @ 0x00983b40 (SporeApp(V2).c:885641)
int FUN_00983b40(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0xf00a8a0) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_00983ba0 @ 0x00983ba0 (SporeApp(V2).c:885658) [vcall_this]
void FUN_00983ba0(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  (**(code **)(*(int *)((int)this + -0x208) + 0xb0))((void *)((int)this + -0x208), uVar1);
  *(undefined1 *)((int)this + 0x1a) = 1;
  return;
}

// FUN_00983cc0 @ 0x00983cc0 (SporeApp(V2).c:885676) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00983cc0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  uint in_EAX;
  undefined4 uVar3;
  int *piVar4;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_4 == 8) {
    local_24 = param_2;
    uVar3 = (**(code **)(*(int *)this + 0x94))((void *)(this), param_1);
    *(char *)((int)this + 0x225) = (char)uVar3;
    if ((char)uVar3 != -1) {
      *(undefined4 *)((int)this + 0x210) = *(undefined4 *)((int)this + 0x214);
      piVar1 = (int *)((int)this + 4);
      (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), &local_24);
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
      if (piVar4 != piVar1) {
        (**(code **)(**(int **)((int)this + 0x34) + 0x58))((void *)(*(int *)((int)this + 0x34)), 1,piVar1);
      }
      if (*(char *)((int)this + 0x225) == '\x02') {
        iVar2 = *(int *)((int)this + 0x20c);
        uVar3 = (**(code **)(*(int *)this + 0x98))((void *)(this), uStack_c,uStack_8,1);
        (**(code **)(iVar2 + 0x1c))(uVar3);
      }
      uVar3 = (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_24
#undef uStack_c
#undef uStack_8

// FUN_00983dd0 @ 0x00983dd0 (SporeApp(V2).c:885715) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
undefined4 FUN_00983dd0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  GHIDRA_FRAME(0x28);
  byte param_4 = (byte)param_4_;
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint in_EAX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  if (((param_4 & 8) == 0) && (*(char *)((int)this + 0x225) != -1)) {
    uStack_28 = 1;
    piVar1 = (int *)((int)this + 4);
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)));
    if (piVar4 == piVar1) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x34)), 1,piVar1);
    }
    pcVar2 = *(code **)(*(int *)this + 0x94);
    *(undefined1 *)((int)this + 0x225) = 0xff;
    uVar3 = (*pcVar2)((void *)(this), unaff_retaddr,param_1);
    *(undefined1 *)((int)this + 0x224) = uVar3;
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    uVar5 = (**(code **)(*piVar1 + 0x114))((void *)(piVar1), &uStack_28);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_28

// FUN_00983ea0 @ 0x00983ea0 (SporeApp(V2).c:885748) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00983ea0_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 4;
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
  if (iVar1 == iVar2) {
    iVar2 = *(byte *)((int)this + 0x225) - 1;
    if (iVar2 == 0) {
      iVar2 = *(int *)((int)this + 0x20c);
      uVar3 = (**(code **)(*(int *)this + 0x98))((void *)(this), unaff_retaddr,param_1,1);
      uVar3 = (**(code **)(iVar2 + 0x1c))(uVar3);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x94))((void *)(this), unaff_retaddr,param_1);
    if (*(char *)((int)this + 0x224) != (char)iVar2) {
      *(char *)((int)this + 0x224) = (char)iVar2;
      iVar2 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_009840e0 @ 0x009840e0 (SporeApp(V2).c:885784) [vcall_this]
void FUN_009840e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01444bf4;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_009842e0 @ 0x009842e0 (SporeApp(V2).c:885881) [vcall_this]
undefined4 FUN_009842e0(void *this, void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x1e0) != 0) {
    (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,0);
    (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,2);
    uVar1 = (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_00960310(this,param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00984340 @ 0x00984340 (SporeApp(V2).c:885898) [frame, vcall_this]
void FUN_00984340(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x1e0) != 0) {
    local_8 = *(undefined4 *)((int)this + 0x1dc);
    local_4 = *(undefined4 *)((int)this + 0x1d8);
    local_10 = 0;
    local_c = param_2;
    if (*(byte *)((int)this + 0x224) == param_2) {
      if (*(byte *)((int)this + 0x225) == param_2) {
        local_10 = 3;
      }
      else if (*(byte *)((int)this + 0x224) == param_2) {
        local_10 = 2;
      }
    }
    uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
    if ((uVar1 & 2) == 0) {
      local_10 = 1;
    }
    if (*(int *)((int)this + 0x220) == 2) {
      local_10 = local_10 | 0x80;
    }
    if (*(byte *)((int)this + 0x224) == param_2) {
      local_10 = local_10 | 2;
    }
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
              ((void *)(*(int *)((int)this + 0x1e0)), param_1,param_2 * 0x10 + 0x228 + (int)this,&local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009844c0 @ 0x009844c0 (SporeApp(V2).c:885938) [ci_lift, frame, vcall_this]
void FUN_009844c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  if (*(int **)(param_1 + 0x1e0) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1e0) + 0xc))((void *)(*(int *)(param_1 + 0x1e0)), 0x4f00a9eb);
  }
  if ((*(char *)(param_1 + 0x226) != '\0') && (iVar2 != 0)) {
    *(undefined1 *)(param_1 + 0x226) = 0;
    if (*(int *)(param_1 + 0x21c) < *(int *)(param_1 + 0x214)) {
      *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x21c);
    }
    if (*(int *)(param_1 + 0x214) < *(int *)(param_1 + 0x218)) {
      *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x218);
    }
    uVar5 = 0;
    do {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x1e0) + 0x18))
                        ((void *)(*(int *)(param_1 + 0x1e0)), &fStack_20,(*(int *)(param_1 + 0x220) != 2) - 1U & 0x80,uVar5);
      if (cVar1 == '\0') {
        pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x38))((void *)(param_1 + 4));
        if (*(int *)(param_1 + 0x220) == 1) {
          fStack_30 = (pfVar3[2] - *pfVar3) * 0.5;
          fStack_2c = pfVar3[3] - pfVar3[1];
          pfVar4 = &fStack_30;
          if (pfVar3[3] - pfVar3[1] <= fStack_30) {
            pfVar4 = &fStack_2c;
          }
          fStack_20 = *pfVar4;
          fStack_1c = pfVar3[3] - pfVar3[1];
        }
        else {
          fStack_20 = pfVar3[2] - *pfVar3;
          fStack_28 = (pfVar3[3] - pfVar3[1]) * 0.5;
          fStack_24 = pfVar3[2] - *pfVar3;
          pfVar4 = &fStack_28;
          if (pfVar3[2] - *pfVar3 <= fStack_28) {
            pfVar4 = &fStack_24;
          }
          fStack_1c = *pfVar4;
        }
      }
      afStack_18[uVar5 * 2] = fStack_20;
      afStack_18[uVar5 * 2 + 1] = fStack_1c;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 3);
    if (*(int *)(param_1 + 0x220) == 1) {
      fVar6 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - afStack_18[1]) * 0.5;
      *(float *)(param_1 + 0x22c) = fVar6;
      *(float *)(param_1 + 0x234) = afStack_18[1] + fVar6;
      fVar6 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - afStack_18[3]) * 0.5;
      *(float *)(param_1 + 0x23c) = fVar6;
      *(float *)(param_1 + 0x244) = fVar6 + afStack_18[3];
      fVar6 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - afStack_18[5]) * 0.5;
      *(float *)(param_1 + 0x24c) = fVar6;
      *(float *)(param_1 + 0x254) = afStack_18[5] + fVar6;
    }
    else {
      fVar6 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - afStack_18[0]) * 0.5;
      *(float *)(param_1 + 0x228) = fVar6;
      *(float *)(param_1 + 0x230) = afStack_18[0] + fVar6;
      fVar6 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - afStack_18[2]) * 0.5;
      *(float *)(param_1 + 0x238) = fVar6;
      *(float *)(param_1 + 0x240) = fVar6 + afStack_18[2];
      fVar6 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - afStack_18[4]) * 0.5;
      *(float *)(param_1 + 0x248) = fVar6;
      *(float *)(param_1 + 0x250) = afStack_18[4] + fVar6;
    }
    if (*(int *)(param_1 + 0x220) == 1) {
      *(undefined4 *)(param_1 + 0x248) = 0;
      *(float *)(param_1 + 0x250) = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
      fVar6 = (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - afStack_18[2];
    }
    else {
      *(undefined4 *)(param_1 + 0x24c) = 0;
      *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
      fVar6 = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - afStack_18[3];
    }
    fVar7 = ((float)(*(int *)(param_1 + 0x214) - *(int *)(param_1 + 0x218)) /
            (float)(*(int *)(param_1 + 0x21c) - *(int *)(param_1 + 0x218))) * fVar6;
    if (*(int *)(param_1 + 0x220) == 1) {
      fVar7 = fVar7 + *(float *)(param_1 + 0x248);
      *(float *)(param_1 + 0x238) = fVar7;
      *(float *)(param_1 + 0x240) = fVar7 + afStack_18[2];
    }
    else {
      fVar6 = (fVar6 - fVar7) + *(float *)(param_1 + 0x24c);
      *(float *)(param_1 + 0x23c) = fVar6;
      *(float *)(param_1 + 0x244) = fVar6 + afStack_18[3];
    }
                    // WARNING: Could not recover jumptable at 0x00984872. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
    return;
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18

// FUN_00984880 @ 0x00984880 (SporeApp(V2).c:886055) [vcall_this]
int FUN_00984880(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  if (*(int *)((int)this + 0x220) == 1) {
    fVar3 = *(float *)((int)this + 0x240) - *(float *)((int)this + 0x238);
    fVar1 = param_1 - (*(float *)((int)this + 0x240) - *(float *)((int)this + 0x238)) * 0.5;
    fVar2 = *(float *)((int)this + 0x250) - *(float *)((int)this + 0x248);
  }
  else {
    fVar3 = *(float *)((int)this + 0x244) - *(float *)((int)this + 0x23c);
    fVar1 = param_2 - (*(float *)((int)this + 0x244) - *(float *)((int)this + 0x23c)) * 0.5;
    fVar2 = *(float *)((int)this + 0x254) - *(float *)((int)this + 0x24c);
  }
  fVar2 = fVar2 - fVar3;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  if (fVar2 < fVar1) {
    fVar1 = fVar2;
  }
  if (*(int *)((int)this + 0x220) == 1) {
    return *(int *)((int)this + 0x218) +
           (int)ROUND((float)(*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) *
                      (fVar1 / fVar2));
  }
  return *(int *)((int)this + 0x21c) -
         (int)ROUND((float)(*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) *
                    (fVar1 / fVar2));
}

// FUN_009849d0 @ 0x009849d0 (SporeApp(V2).c:886107) [vcall_this]
void FUN_009849d0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01444c80;
  param_1[1] = &PTR_LAB_01444c68;
  param_1[3] = &PTR_FUN_01444c50;
  piVar2 = param_1 + 4;
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00984a70 @ 0x00984a70 (SporeApp(V2).c:886133) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00984a70_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x348);
  undefined4 stack0xfffffcb4;
  uint uVar1;
  int *piVar2;
  int iVar3;
  float unaff_EDI;
  float fVar4;
  float ***pppfVar5;
  undefined4 ****ppppuVar6;
  undefined4 *****pppppuVar7;
  undefined4 *****pppppuVar8;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  undefined4 ****ppppuVar11;
  float ****ppppfVar12;
  float **ppfVar13;
  float ***pppfVar14;
  float **ppfVar15;
  float ***pppfVar16;
  float **ppfVar17;
  undefined4 ***pppuVar18;
  float *pfVar19;
  float **ppfVar20;
  undefined4 **ppuVar21;
  float *pfVar22;
  undefined4 uVar23;
#define fStack_348 GHIDRA_FVAR(float, 0x348)
#define fStack_344 GHIDRA_FVAR(float, 0x344)
#define fStack_340 GHIDRA_FVAR(float, 0x340)
#define fStack_334 GHIDRA_FVAR(float, 0x334)
#define fStack_330 GHIDRA_FVAR(float, 0x330)
#define fStack_32c GHIDRA_FVAR(float, 0x32c)
#define fStack_328 GHIDRA_FVAR(float, 0x328)
#define fStack_324 GHIDRA_FVAR(float, 0x324)
#define fStack_320 GHIDRA_FVAR(float, 0x320)
#define fStack_314 GHIDRA_FVAR(float, 0x314)
#define fStack_310 GHIDRA_FVAR(float, 0x310)
#define puStack_30c GHIDRA_FVAR(undefined4 *, 0x30c)
#define fStack_308 GHIDRA_FVAR(float, 0x308)
#define fStack_304 GHIDRA_FVAR(float, 0x304)
#define pfStack_300 GHIDRA_FVAR(float *, 0x300)
#define ppuStack_2fc GHIDRA_FVAR(undefined4 **, 0x2fc)
#define pfStack_2f8 GHIDRA_FVAR(float *, 0x2f8)
#define fStack_2f4 GHIDRA_FVAR(float, 0x2f4)
#define ppuStack_2f0 GHIDRA_FVAR(undefined4 **, 0x2f0)
#define ppuStack_2ec GHIDRA_FVAR(undefined4 **, 0x2ec)
#define uStack_2e8 GHIDRA_FVAR(undefined4, 0x2e8)
#define pppuStack_2e0 GHIDRA_FVAR(undefined4 ***, 0x2e0)
#define ppfStack_2dc GHIDRA_FVAR(float **, 0x2dc)
#define ppppuStack_2d4 GHIDRA_FVAR(undefined4 ****, 0x2d4)
#define pppuStack_2d0 GHIDRA_FVAR(undefined4 ***, 0x2d0)
#define ppuStack_2cc GHIDRA_FVAR(undefined4 **, 0x2cc)
#define pppuStack_2c4 GHIDRA_FVAR(undefined4 ***, 0x2c4)
#define pppfStack_2c0 GHIDRA_FVAR(float ***, 0x2c0)
#define ppppuStack_2b8 GHIDRA_FVAR(undefined4 ****, 0x2b8)
#define ppppuStack_2b4 GHIDRA_FVAR(undefined4 ****, 0x2b4)
#define ppfStack_2b0 GHIDRA_FVAR(float **, 0x2b0)
#define pppfStack_2a8 GHIDRA_FVAR(float ***, 0x2a8)
#define ppppuStack_2a4 GHIDRA_FVAR(undefined4 ****, 0x2a4)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define ppppuStack_298 GHIDRA_FVAR(undefined4 ****, 0x298)
#define pppuStack_294 GHIDRA_FVAR(undefined4 ***, 0x294)
#define fStack_290 GHIDRA_FVAR(float, 0x290)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_280 GHIDRA_FVAR(float, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define fStack_274 GHIDRA_FVAR(float, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_264 GHIDRA_FVAR(float, 0x264)
#define fStack_260 GHIDRA_FVAR(float, 0x260)
#define fStack_254 GHIDRA_FVAR(float, 0x254)
#define fStack_250 GHIDRA_FVAR(float, 0x250)
#define fStack_244 GHIDRA_FVAR(float, 0x244)
#define fStack_240 GHIDRA_FVAR(float, 0x240)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define ppuStack_218 GHIDRA_FVAR(undefined4 **, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define pppuStack_1e8 GHIDRA_FVAR(undefined4 ***, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define puStack_1d8 GHIDRA_FVAR(undefined4 *, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define pppuStack_1c4 GHIDRA_FVAR(undefined4 ***, 0x1c4)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define ppppuStack_1b8 GHIDRA_FVAR(undefined4 ****, 0x1b8)
#define ppppuStack_1b4 GHIDRA_FVAR(undefined4 ****, 0x1b4)
#define pppfStack_1b0 GHIDRA_FVAR(float ***, 0x1b0)
#define ppfStack_1ac GHIDRA_FVAR(float **, 0x1ac)
#define pppuStack_1a8 GHIDRA_FVAR(undefined4 ***, 0x1a8)
#define ppuStack_19c GHIDRA_FVAR(undefined4 **, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define pppfStack_138 GHIDRA_FVAR(float ***, 0x138)
#define pppuStack_134 GHIDRA_FVAR(undefined4 ***, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define ppfStack_124 GHIDRA_FVAR(float **, 0x124)
#define ppfStack_120 GHIDRA_FVAR(float **, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define ppuStack_118 GHIDRA_FVAR(undefined4 **, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define ppfStack_110 GHIDRA_FVAR(float **, 0x110)
#define ppuStack_10c GHIDRA_FVAR(undefined4 **, 0x10c)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define pfStack_fc GHIDRA_FVAR(float *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define ppppuStack_d4 GHIDRA_FVAR(undefined4 ****, 0xd4)
#define pppfStack_d0 GHIDRA_FVAR(float ***, 0xd0)
#define ppppuStack_c8 GHIDRA_FVAR(undefined4 ****, 0xc8)
#define ppfStack_c4 GHIDRA_FVAR(float **, 0xc4)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define pfStack_98 GHIDRA_FVAR(float *, 0x98)
#define pfStack_90 GHIDRA_FVAR(float *, 0x90)
#define ppfStack_8c GHIDRA_FVAR(float **, 0x8c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [5], 0x2c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar2 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffffffff);
  iVar3 = param_3[1] - 1;
  pppuVar18 = *(undefined4 ****)((int)this + iVar3 * 4 + 0x14);
  if (iVar3 == 0) {
    uVar1 = *param_3;
    if (pppuVar18 != (undefined4 ***)0x0) {
      afStack_2c[4] = 0.0;
      switch(uVar1 & 7) {
      case 0: ;
        if ((uVar1 & 8) == 0) {
          afStack_2c[4] = 0.25;
          break;
        }
      case 3: ;
        afStack_2c[4] = 0.75;
        break;
      case 1: ;
        afStack_2c[4] = 0.0;
        break;
      case 2: ;
        afStack_2c[4] = 0.5;
      }
      fStack_14 = afStack_2c[4] + 0.25;
      uStack_18 = 0;
      uStack_10 = 0x3f800000;
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_2,pppuVar18,afStack_2c + 4);
      return;
    }
    if ((char)(uVar1 & 7) == '\x03') {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffece9d8);
      fStack_1f4 = param_2[3] - 1.0;
      pppuStack_1e8 = (undefined4 ***)ghidra_f2p((*param_2 + 1.0));
      fStack_1f8 = param_2[2] - 1.0;
      fStack_1e4 = param_2[1] + 1.0;
      ppuStack_118 = pppuStack_1e8;
      fStack_114 = fStack_1f4;
      fStack_68 = fStack_1f8;
      fStack_64 = fStack_1e4;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppuStack_1e8,&fStack_68,&fStack_1f8,&ppuStack_118);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xff716f64);
      fStack_330 = param_2[1];
      fStack_334 = *param_2;
      pppuStack_1e8 = (undefined4 ***)ghidra_f2p((fStack_330 + 1.0));
      fStack_1ec = param_2[2] - 1.0;
      fStack_11c = fStack_334;
      ppuStack_118 = pppuStack_1e8;
      fStack_ac = fStack_1ec;
      fStack_a8 = fStack_330;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_334,&fStack_ac,&fStack_1ec,&fStack_11c);
      fStack_1cc = *param_2;
      puStack_1d8 = (undefined4 *)ghidra_f2p((param_2[3] - 1.0));
      fStack_1dc = fStack_1cc + 1.0;
      fStack_1c8 = param_2[1] + 1.0;
      fStack_11c = fStack_1cc;
      ppuStack_118 = (undefined4 **)puStack_1d8;
      fStack_74 = fStack_1dc;
      fStack_70 = fStack_1c8;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_1cc,&fStack_74,&fStack_1dc,&fStack_11c);
      fStack_344 = param_2[2];
      fStack_340 = param_2[3] - 1.0;
      fStack_324 = fStack_344 - 1.0;
      fStack_330 = param_2[1];
      fStack_334 = fStack_344;
      fStack_320 = fStack_330;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_324,&fStack_334,&fStack_344,&stack0xfffffcb4);
      fStack_320 = param_2[3];
      fStack_324 = *param_2;
      fStack_314 = param_2[2];
      pfStack_300 = (float *)ghidra_f2p((fStack_320 - 1.0));
      fStack_310 = fStack_320;
      fStack_304 = fStack_314;
      fStack_2f4 = fStack_324;
      ppuStack_2f0 = (undefined4 **)pfStack_300;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_2f4,&fStack_304,&fStack_314,&fStack_324);
      return;
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2), (-(uint)((uVar1 & 2) != 0) & 0xf1221) - 0x131628);
    fStack_29c = param_2[3] - 2.0;
    fStack_2a0 = *param_2 + 2.0;
    fStack_290 = param_2[2] - 2.0;
    fStack_27c = param_2[1] + 2.0;
    fStack_28c = fStack_29c;
    fStack_280 = fStack_290;
    fStack_270 = fStack_2a0;
    fStack_26c = fStack_27c;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_270,&fStack_280,&fStack_290,&fStack_2a0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xfff1efe2);
    fStack_250 = param_2[1];
    fStack_274 = *param_2;
    fStack_270 = fStack_250 + 1.0;
    fStack_264 = param_2[2] - 1.0;
    fStack_260 = fStack_270;
    fStack_254 = fStack_264;
    fStack_244 = fStack_274;
    fStack_240 = fStack_250;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_244,&fStack_254,&fStack_264,&fStack_274);
    fStack_244 = *param_2;
    fStack_240 = param_2[3] - 1.0;
    fStack_234 = fStack_244 + 1.0;
    fStack_220 = param_2[1] + 1.0;
    fStack_230 = fStack_240;
    fStack_224 = fStack_234;
    fStack_214 = fStack_244;
    fStack_210 = fStack_220;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_214,&fStack_224,&fStack_234,&fStack_244);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffffffff);
    ppuStack_218 = (undefined4 **)ghidra_f2p((*param_2 + 1.0));
    fStack_214 = param_2[1] + 2.0;
    fStack_208 = param_2[2] - 2.0;
    fStack_1f4 = param_2[1] + 1.0;
    fStack_204 = fStack_214;
    fStack_1f8 = fStack_208;
    pppuStack_1e8 = (undefined4 ***)ppuStack_218;
    fStack_1e4 = fStack_1f4;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppuStack_1e8,&fStack_1f8,&fStack_208,&ppuStack_218);
    pppuStack_1e8 = (undefined4 ***)ghidra_f2p((*param_2 + 1.0));
    puStack_1d8 = (undefined4 *)ghidra_f2p((*param_2 + 2.0));
    fStack_1e4 = param_2[3] - 2.0;
    pppuStack_1c4 = (undefined4 ***)ghidra_f2p((param_2[1] + 2.0));
    fStack_1d4 = fStack_1e4;
    fStack_1c8 = ghidra_p2f((void *)(puStack_1d8));
    ppppuStack_1b8 = (undefined4 ****)pppuStack_1e8;
    ppppuStack_1b4 = (undefined4 ****)pppuStack_1c4;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppppuStack_1b8,&fStack_1c8,&puStack_1d8,&pppuStack_1e8);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xff716f64);
    ppfStack_1ac = (float **)ghidra_f2p(param_2[2]);
    ppppuStack_1b8 = (undefined4 ****)ghidra_f2p((param_2[3] - 1.0));
    fStack_1bc = ghidra_p2f((void *)(ppfStack_1ac)) - 1.0;
    fStack_198 = param_2[1];
    pppuStack_1a8 = ppppuStack_1b8;
    ppuStack_19c = ppfStack_1ac;
    fStack_18c = fStack_1bc;
    fStack_188 = fStack_198;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_18c,&ppuStack_19c,&ppfStack_1ac,&fStack_1bc);
    fStack_188 = param_2[3];
    fStack_18c = *param_2;
    fStack_17c = param_2[2];
    fStack_168 = fStack_188 - 1.0;
    fStack_178 = fStack_188;
    fStack_16c = fStack_17c;
    fStack_15c = fStack_18c;
    fStack_158 = fStack_168;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_15c,&fStack_16c,&fStack_17c,&fStack_18c);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffaca899);
    fStack_160 = param_2[2] - 2.0;
    fStack_15c = param_2[3] - 2.0;
    fStack_150 = param_2[2] - 1.0;
    fStack_13c = param_2[1] + 1.0;
    fStack_14c = fStack_15c;
    fStack_140 = fStack_150;
    fStack_130 = fStack_160;
    fStack_12c = fStack_13c;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_130,&fStack_140,&fStack_150,&fStack_160);
    ppuStack_10c = (undefined4 **)ghidra_f2p((param_2[3] - 2.0));
    fStack_130 = *param_2 + 1.0;
    fStack_12c = param_2[3] - 1.0;
    ppfStack_120 = (float **)ghidra_f2p((param_2[2] - 1.0));
    fStack_11c = fStack_12c;
    ppfStack_110 = ppfStack_120;
    fStack_100 = fStack_130;
    pfStack_fc = (float *)ppuStack_10c;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_100,&ppfStack_110,&ppfStack_120,&fStack_130);
  }
  else if (iVar3 == 1) {
    if (pppuVar18 == (undefined4 ***)0x0) {
      if ((*param_3 & 0x80) == 0) {
        fStack_344 = param_2[2] - *param_2;
        fStack_340 = (param_2[3] - param_2[1]) * 0.33333334;
        fStack_348 = ((param_2[3] - param_2[1]) - fStack_340) * 0.5;
        fStack_340 = fStack_348 + fStack_340;
        fVar4 = 0.0;
      }
      else {
        fStack_344 = (param_2[2] - *param_2) * 0.33333334;
        fVar4 = ((param_2[2] - *param_2) - fStack_344) * 0.5;
        fStack_344 = fVar4 + fStack_344;
        fStack_340 = param_2[3] - param_2[1];
        fStack_348 = 0.0;
      }
      uVar23 = 0xffece9d8;
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffece9d8);
      pfVar22 = &fStack_1c8;
      fStack_340 = fStack_344 - 2.0;
      ppuVar21 = (undefined4 **)&fStack_60;
      ppfVar20 = (float **)&puStack_e8;
      fStack_324 = unaff_EDI + 2.0;
      fStack_328 = fStack_348 - 2.0;
      fStack_32c = fVar4 + 2.0;
      pfVar19 = &fStack_308;
      fStack_308 = fStack_324;
      fStack_304 = fStack_32c;
      fStack_1c8 = fStack_324;
      pppuStack_1c4 = (undefined4 ***)ghidra_f2p(fStack_340);
      puStack_e8 = (undefined4 *)ghidra_f2p(fStack_328);
      fStack_e4 = fStack_32c;
      fStack_60 = fStack_328;
      fStack_5c = fStack_340;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), pfVar19,ppfVar20,ppuVar21,pfVar22);
      pppuVar18 = (undefined4 ***)0xff716f64;
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xff716f64);
      pppfVar5 = &ppfStack_1ac;
      ppfVar17 = (float **)&puStack_30c;
      puStack_30c = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(pfVar22)) - 1.0));
      fStack_308 = ghidra_p2f((void *)(ppuVar21)) + 1.0;
      ppuStack_2fc = ppfVar20;
      pfStack_2f8 = (float *)ppuVar21;
      ppfStack_1ac = ppfVar20;
      pppuStack_1a8 = (undefined4 ***)ghidra_f2p(fStack_308);
      puStack_9c = puStack_30c;
      pfStack_98 = (float *)ppuVar21;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppuStack_2fc,&puStack_9c,ppfVar17,pppfVar5);
      pfStack_2f8 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar19)) - 1.0));
      ppuStack_2fc = (undefined4 **)ghidra_f2p((ghidra_p2f((void *)(ppfVar17)) + 1.0));
      pppfVar16 = &ppfStack_1ac;
      ppfVar15 = &pfStack_fc;
      pppfVar14 = (float ***)&ppuStack_2ec;
      ppuStack_2ec = ppfVar17;
      uStack_2e8 = uVar23;
      ppfStack_1ac = ppfVar17;
      pppuStack_1a8 = (undefined4 ***)pfStack_2f8;
      pfStack_fc = (float *)ppuStack_2fc;
      uStack_f8 = uVar23;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), pppfVar14,ppfVar15,&ppuStack_2fc,pppfVar16);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffaca899);
      ppppuVar6 = (undefined4 ****)&ppuStack_2f0;
      ppfVar13 = &pfStack_90;
      ppuStack_2f0 = ppuVar21;
      ppuStack_2ec = ppfVar20;
      pppuStack_2e0 = pppfVar5;
      ppfStack_2dc = (float **)pppuVar18;
      pppfStack_1b0 = pppfVar5;
      ppfStack_1ac = ppfVar20;
      pfStack_90 = (float *)ppuVar21;
      ppfStack_8c = (float **)pppuVar18;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppuStack_2e0,ppfVar13,ppppuVar6,&pppfStack_1b0);
      ppppfVar12 = &pppfStack_1b0;
      ppppuVar11 = &pppuStack_2e0;
      ppppuVar10 = &pppuStack_2d0;
      pppuStack_2e0 = pppuVar18;
      ppfStack_2dc = ppfVar15;
      pppuStack_2d0 = pppfVar16;
      ppuStack_2cc = ppfVar17;
      pppfStack_1b0 = pppfVar16;
      ppfStack_1ac = ppfVar15;
      ppfStack_110 = (float **)pppuVar18;
      ppuStack_10c = ppfVar17;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), ppppuVar10,&ppfStack_110,ppppuVar11,ppppfVar12);
      pppuVar18 = (undefined4 ***)0xfff1efe2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xfff1efe2);
      pppppuVar9 = &ppppuStack_2d4;
      pppppuVar8 = &ppppuStack_d4;
      ppppuStack_2d4 = ppppfVar12;
      pppuStack_2d0 = pppfVar14;
      pppuStack_2c4 = ppppuVar6;
      pppfStack_2c0 = (float ***)ppppuVar11;
      ppppuStack_1b4 = ppppuVar6;
      pppfStack_1b0 = pppfVar14;
      ppppuStack_d4 = ppppfVar12;
      pppfStack_d0 = (float ***)ppppuVar11;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppuStack_2c4,pppppuVar8,pppppuVar9,&ppppuStack_1b4);
      pppppuVar7 = &ppppuStack_1b4;
      ppppuVar6 = &pppuStack_2c4;
      pppfVar5 = &ppfStack_124;
      pppuStack_2c4 = pppuVar18;
      pppfStack_2c0 = (float ***)ppppuVar10;
      ppppuStack_2b4 = pppppuVar9;
      ppfStack_2b0 = ppfVar13;
      ppppuStack_1b4 = pppppuVar9;
      pppfStack_1b0 = (float ***)ppppuVar10;
      ppfStack_124 = (float **)pppuVar18;
      ppfStack_120 = ppfVar13;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppppuStack_2b4,pppfVar5,ppppuVar6,pppppuVar7);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffffffff);
      ppppuStack_2b8 = pppppuVar9;
      ppppuStack_2b4 = pppppuVar8;
      pppfStack_2a8 = (float ***)ppppuVar11;
      ppppuStack_2a4 = (undefined4 ****)pppuVar18;
      ppppuStack_1b8 = ppppuVar11;
      ppppuStack_1b4 = pppppuVar8;
      ppppuStack_c8 = pppppuVar9;
      ppfStack_c4 = (float **)pppuVar18;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppfStack_2a8,&ppppuStack_c8,&ppppuStack_2b8,&ppppuStack_1b8);
      pppfStack_2a8 = (float ***)ppppuVar6;
      ppppuStack_2a4 = pppppuVar8;
      ppppuStack_298 = pppppuVar7;
      pppuStack_294 = pppfVar5;
      ppppuStack_1b8 = pppppuVar7;
      ppppuStack_1b4 = pppppuVar8;
      pppfStack_138 = (float ***)ppppuVar6;
      pppuStack_134 = pppfVar5;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppppuStack_298,&pppfStack_138,&pppfStack_2a8,&ppppuStack_1b8);
      return;
    }
    fStack_3c = 0.5 - 0.5 / (float)(int)pppuVar18[7];
    fStack_34 = 0.5 / (float)(int)pppuVar18[7] + 0.5;
    fStack_38 = 0.5 - 0.5 / (float)(int)pppuVar18[8];
    fStack_30 = 0.5 / (float)(int)pppuVar18[8] + 0.5;
    afStack_2c[0] = 0.0;
    afStack_2c[1] = 0.0;
    afStack_2c[2] = 1.0;
    afStack_2c[3] = 1.0;
    FUN_0095d000(piVar2,param_2,afStack_2c,pppuVar18,&fStack_3c,1.0,1.0);
    return;
  }
  return;
}
#undef fStack_348
#undef fStack_344
#undef fStack_340
#undef fStack_334
#undef fStack_330
#undef fStack_32c
#undef fStack_328
#undef fStack_324
#undef fStack_320
#undef fStack_314
#undef fStack_310
#undef puStack_30c
#undef fStack_308
#undef fStack_304
#undef pfStack_300
#undef ppuStack_2fc
#undef pfStack_2f8
#undef fStack_2f4
#undef ppuStack_2f0
#undef ppuStack_2ec
#undef uStack_2e8
#undef pppuStack_2e0
#undef ppfStack_2dc
#undef ppppuStack_2d4
#undef pppuStack_2d0
#undef ppuStack_2cc
#undef pppuStack_2c4
#undef pppfStack_2c0
#undef ppppuStack_2b8
#undef ppppuStack_2b4
#undef ppfStack_2b0
#undef pppfStack_2a8
#undef ppppuStack_2a4
#undef fStack_2a0
#undef fStack_29c
#undef ppppuStack_298
#undef pppuStack_294
#undef fStack_290
#undef fStack_28c
#undef fStack_280
#undef fStack_27c
#undef fStack_274
#undef fStack_270
#undef fStack_26c
#undef fStack_264
#undef fStack_260
#undef fStack_254
#undef fStack_250
#undef fStack_244
#undef fStack_240
#undef fStack_234
#undef fStack_230
#undef fStack_224
#undef fStack_220
#undef ppuStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_208
#undef fStack_204
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1ec
#undef pppuStack_1e8
#undef fStack_1e4
#undef fStack_1dc
#undef puStack_1d8
#undef fStack_1d4
#undef fStack_1cc
#undef fStack_1c8
#undef pppuStack_1c4
#undef fStack_1bc
#undef ppppuStack_1b8
#undef ppppuStack_1b4
#undef pppfStack_1b0
#undef ppfStack_1ac
#undef pppuStack_1a8
#undef ppuStack_19c
#undef fStack_198
#undef fStack_18c
#undef fStack_188
#undef fStack_17c
#undef fStack_178
#undef fStack_16c
#undef fStack_168
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_150
#undef fStack_14c
#undef fStack_140
#undef fStack_13c
#undef pppfStack_138
#undef pppuStack_134
#undef fStack_130
#undef fStack_12c
#undef ppfStack_124
#undef ppfStack_120
#undef fStack_11c
#undef ppuStack_118
#undef fStack_114
#undef ppfStack_110
#undef ppuStack_10c
#undef fStack_100
#undef pfStack_fc
#undef uStack_f8
#undef puStack_e8
#undef fStack_e4
#undef ppppuStack_d4
#undef pppfStack_d0
#undef ppppuStack_c8
#undef ppfStack_c4
#undef fStack_ac
#undef fStack_a8
#undef puStack_9c
#undef pfStack_98
#undef pfStack_90
#undef ppfStack_8c
#undef fStack_74
#undef fStack_70
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef uStack_18
#undef fStack_14
#undef uStack_10

// FUN_00985ad0 @ 0x00985ad0 (SporeApp(V2).c:886602)
undefined4 * FUN_00985ad0(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_014085f0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  *param_1 = &PTR_thunk_FUN_0095f990_01444b58;
  param_1[1] = &PTR_LAB_01444a38;
  param_1[0x83] = &PTR_LAB_01444ca0;
  param_1[0x87] = 0x100;
  param_1[0x88] = 2;
  *(undefined1 *)(param_1 + 0x89) = 0xff;
  *(undefined1 *)((int)param_1 + 0x225) = 0xff;
  *(undefined1 *)((int)param_1 + 0x226) = 1;
  FUN_00961760(param_1 + 1,8,'\x01');
  return param_1;
}
