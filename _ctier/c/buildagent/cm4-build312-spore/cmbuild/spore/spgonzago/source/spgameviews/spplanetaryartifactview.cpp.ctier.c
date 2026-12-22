/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e90e00 @ 0x00e90e00 (SporeApp(V2).c:1679480) [ci_lift, frame, vcall_this]
void FUN_00e90e00_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float *pfVar12;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar2 = param_2;
  fVar1 = param_1;
  iVar3 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (iVar3 == 0) {
    fVar9 = 1.0;
  }
  else {
    fVar9 = *(float *)(iVar3 + 0x18);
  }
  FUN_00e92ca0(this);
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x2dd8c33);
  }
  if (iVar3 != 0) {
    param_2 = 1.0;
    if (0.0 < *(float *)(iVar4 + 0x648)) {
      param_2 = *(float *)(iVar4 + 0x648);
    }
    if (*(char *)(iVar4 + 0x65d) != '\0') {
      iVar5 = FUN_00fd9c60();
      fVar10 = *(float *)(iVar5 + 0x138);
      iVar5 = FUN_00fd9c60();
      param_1 = *(float *)(iVar5 + 0x13c);
      if (0.0 < *(float *)(iVar4 + 0x644)) {
        param_1 = *(float *)(iVar4 + 0x644);
      }
      piVar6 = (int *)FUN_0067dd10();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      pvVar7 = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
      if (pvVar7 != (void *)0x0) {
        FUN_007c3d30(pvVar7,&fStack_1c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
      }
      pfVar8 = &fStack_1c;
      pfVar12 = afStack_10;
      pvVar7 = (void *)FUN_00b3d350();
      pfVar8 = (float *)FUN_00b815a0(pvVar7,pfVar12,pfVar8);
      if (fVar10 < SQRT((fStack_18 - pfVar8[1]) * (fStack_18 - pfVar8[1]) +
                        (fStack_14 - pfVar8[2]) * (fStack_14 - pfVar8[2]) +
                        (fStack_1c - *pfVar8) * (fStack_1c - *pfVar8))) {
        param_2 = param_1 * param_2;
      }
    }
    if (0.0 <= *(float *)(iVar4 + 0x660)) {
      param_2 = *(float *)(iVar4 + 0x660) * param_2;
    }
    fVar10 = fVar9;
    if (fVar9 != param_2) {
      fVar10 = (float)(int)fVar1;
      if ((int)fVar1 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      afStack_10[0] = fVar10 * 0.008;
      if (fVar10 * 0.008 <= 0.0) {
        afStack_10[0] = 0.0;
      }
      if (1.0 <= afStack_10[0]) {
        afStack_10[0] = 1.0;
      }
      fVar10 = param_2;
      if (afStack_10[0] != 1.0) {
        fVar10 = (param_2 - fVar9) * afStack_10[0] + fVar9;
      }
    }
    *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
    *(float *)(iVar3 + 0x18) = fVar10;
    if (*(int *)(iVar4 + 0x640) != 0) {
      iVar5 = FUN_00b3d380();
      uVar11 = FUN_00b316c0(iVar5);
      uVar11 = __aulldiv((uint)uVar11,(uint)((ulonglong)uVar11 >> 0x20),1000,0);
      if ((*(uint *)(iVar4 + 0x640) < (uint)uVar11) &&
         (0x128 < (uint)uVar11 - *(uint *)(iVar4 + 0x640))) {
        fVar1 = (float)(int)fVar2;
        if ((int)fVar2 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *(float *)(iVar3 + 0x58) = *(float *)(iVar3 + 0x58) - fVar1 * 0.001 * 0.33333334;
      }
    }
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00e91060 @ 0x00e91060 (SporeApp(V2).c:1679587) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e91060_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffd4;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *this_00;
  float *pfVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cToolObjectView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    local_10 = 0x3f800000;
    piVar1[6] = 0x3f800000;
    piVar1[7] = 0x3f800000;
    *piVar1 = (int)&PTR_FUN_014869b4;
    piVar1[8] = 0x3f800000;
  }
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x98))((void *)(iVar2 + 0x34));
      local_10 = *piVar3;
      iStack_c = piVar3[1];
      iStack_8 = piVar3[2];
      iVar2 = *piVar1;
      piVar1[9] = local_10;
      piVar1[10] = iStack_c;
      iVar6 = (int)this + 0x18;
      piVar3 = &local_10;
      piVar1[0xb] = iStack_8;
      piVar4 = FUN_00b3d520();
      (**(code **)(iVar2 + 0x28))(param_1,piVar4,piVar3,iVar6);
      iVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      if (iVar2 != 0) {
        *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
        pfVar5 = (float *)&stack0xffffffd4;
        *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 4;
        this_00 = (void *)FUN_01021300();
        pfVar5 = FUN_00c32cd0(this_00,pfVar5);
        *(float *)(iVar2 + 0x4c) = *pfVar5;
        *(float *)(iVar2 + 0x50) = pfVar5[1];
        *(float *)(iVar2 + 0x54) = pfVar5[2];
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}
#undef local_10
#undef iStack_c
#undef iStack_8

// FUN_00e911f0 @ 0x00e911f0 (SporeApp(V2).c:1679655) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e911f0_ghidra(int *param_1)
{
  undefined4 stack0xffffff84;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  int *piVar6;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cPlanetaryArtifactView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    piVar1[6] = 0x3f800000;
    piVar1[7] = 0x3f800000;
    *piVar1 = (int)&PTR_FUN_014869e8;
    piVar1[8] = 0x3f800000;
  }
  if ((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), iVar2 != 0)) {
    piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x98))((void *)(iVar2 + 0x34));
    iVar4 = *piVar1;
    piVar6 = piVar1 + 9;
    *piVar6 = *piVar3;
    piVar1[10] = piVar3[1];
    iVar5 = unaff_EBP + 0x18;
    piVar1[0xb] = piVar3[2];
    piVar3 = FUN_00b3d520();
    (**(code **)(iVar4 + 0x28))(unaff_retaddr,piVar3,piVar6,iVar5);
    iVar4 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if (iVar4 != 0) {
      *(short *)(iVar4 + 10) = *(short *)(iVar4 + 10) + 1;
      *(undefined4 *)(iVar4 + 0x18) = 0x3f800000;
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 2;
    }
    if ((*(char *)(iVar2 + 0x65c) == '\0') && (*(int *)(iVar2 + 0x658) - 4U < 2)) {
      FUN_006a1250(*(int **)(iVar2 + 0x63c),0x4ff6215,&stack0xffffff84,unaff_retaddr,piVar3);
    }
    return piVar1;
  }
  return (int *)0x0;
}
