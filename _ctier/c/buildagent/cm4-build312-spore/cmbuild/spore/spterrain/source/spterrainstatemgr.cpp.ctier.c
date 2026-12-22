/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b35860 @ 0x00b35860 (SporeApp(V2).c:1152251) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0167ea58
#define DAT_0167ea58 (*(int *)GIMG(0x167ea58))
void FUN_00b35860_ghidra(int param_1)
{
  extern uint LAB_00eb9968();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  void *this;
  int unaff_ESI;
  uint uVar7;
  uint uVar8;
  char cVar9;
  
  iVar1 = FUN_00b3d470();
  FUN_010364b0(iVar1);
  piVar2 = FUN_00b3d520();
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xc);
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xd);
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x14);
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x1a);
    (**(code **)(*piVar2 + 0x134))((void *)(piVar2), 0);
    piVar3 = (int *)SP_ModelManager();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
  }
  if (DAT_0167ea58 != 0) {
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xe);
  }
  if (*(int **)(param_1 + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x134))((void *)(*(int *)(param_1 + 0xe4)), 0);
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xf);
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x134))((void *)(*(int *)(param_1 + 0xe8)), 0);
  }
  piVar3 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x54))((void *)(piVar3), &LAB_00eb9968);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 2);
    piVar4 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4), 0);
    piVar4 = (int *)FUN_0067ddd0();
    iVar1 = (**(code **)(*piVar4 + 0xa0))((void *)(piVar4));
    uVar7 = DAT_0167ea60 ^ 0x80000000;
    uVar8 = DAT_0167ea64 ^ 0x80000000;
    *(uint *)(iVar1 + 0xd8) = DAT_0167ea5c ^ 0x80000000;
    *(uint *)(iVar1 + 0xdc) = uVar7;
    *(uint *)(iVar1 + 0xe0) = uVar8;
    *(undefined4 *)(iVar1 + 0xe4) = 0;
  }
  piVar4 = (int *)FUN_0067ddd0();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4), 0x23541242);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 2);
  }
  piVar5 = (int *)FUN_0067de00();
  (**(code **)(*piVar5 + 0x88))((void *)(piVar5), 0);
  iVar1 = FUN_00b3d350();
  if ((iVar1 != 0) && (piVar5 = *(int **)(iVar1 + 0x24), param_1 = unaff_ESI, piVar5 != (int *)0x0))
  {
    iVar1 = *piVar5;
    uVar6 = SP_Renderer();
    cVar9 = (char)uVar6;
    (**(code **)(iVar1 + 0x90))();
    this = (void *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0);
    param_1 = unaff_ESI;
    FUN_00fc3f00(this,cVar9);
    unaff_ESI = param_1;
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 0xec));
    iVar1 = *(int *)(param_1 + 0xec);
    if (iVar1 != 0) {
      FUN_007c4000(iVar1);
      FUN_00f47380(iVar1);
    }
    *(undefined4 *)(unaff_ESI + 0xec) = 0;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00b35ae7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef DAT_0167ea58
#define DAT_0167ea58 (*(undefined4 *)GIMG(0x167ea58))

// FUN_00fb9870 @ 0x00fb9870 (SporeApp(V2).c:1861166)
float10 FUN_00fb9870(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)*param_1;
  iVar3 = param_1[1] - (int)pfVar1 >> 3;
  local_8 = 0.0;
  local_c = 0.0;
  local_4 = 0.0;
  if (iVar3 != 0) {
    if (param_2 <= *pfVar1) {
      return (float10)pfVar1[1];
    }
    if (pfVar1[iVar3 * 2 + -2] <= param_2) {
      return (float10)pfVar1[iVar3 * 2 + -1];
    }
    iVar2 = 0;
    pfVar4 = pfVar1;
    if (0 < iVar3 + -1) {
      while ((param_2 < *pfVar4 || (pfVar4[2] <= param_2))) {
        iVar2 = iVar2 + 1;
        pfVar4 = pfVar4 + 2;
        if (iVar3 + -1 <= iVar2) {
          return ((float10)0.0 - (float10)0.0) * (float10)0.0 + (float10)0.0;
        }
      }
      local_8 = pfVar1[iVar2 * 2 + 1];
      local_c = pfVar1[iVar2 * 2 + 3];
      local_4 = (param_2 - pfVar1[iVar2 * 2]) / (pfVar1[iVar2 * 2 + 2] - pfVar1[iVar2 * 2]);
    }
  }
  return ((float10)local_c - (float10)local_8) * (float10)local_4 + (float10)local_8;
}

// FUN_00fba330 @ 0x00fba330 (SporeApp(V2).c:1861823) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fba330_ghidra(void)
{
  GHIDRA_FRAME(0x1d0);
  undefined4 stack0xfffffeb0;
  undefined4 stack0xfffffec8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
#define piStack_1cc GHIDRA_FVAR(int *, 0x1cc)
#define iStack_1c8 GHIDRA_FVAR(int, 0x1c8)
#define puStack_1c4 GHIDRA_FVAR(undefined4 *, 0x1c4)
#define ppiStack_1c0 GHIDRA_FVAR(int **, 0x1c0)
#define uStack_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define uStack_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define piStack_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define uStack_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define puStack_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define ppiStack_1a8 GHIDRA_FVAR(int **, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define piStack_19c GHIDRA_FVAR(int *, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define puStack_194 GHIDRA_FVAR(undefined4 *, 0x194)
#define ppiStack_190 GHIDRA_FVAR(int **, 0x190)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define piStack_184 GHIDRA_FVAR(int *, 0x184)
#define uStack_180 GHIDRA_FVAR(undefined4, 0x180)
#define puStack_17c GHIDRA_FVAR(undefined1 *, 0x17c)
#define ppiStack_178 GHIDRA_FVAR(int **, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define piStack_16c GHIDRA_FVAR(int *, 0x16c)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
#define puStack_164 GHIDRA_FVAR(undefined1 *, 0x164)
#define ppiStack_160 GHIDRA_FVAR(int **, 0x160)
#define uStack_15c GHIDRA_FVAR(undefined4, 0x15c)
#define uStack_158 GHIDRA_FVAR(undefined4, 0x158)
#define piStack_154 GHIDRA_FVAR(int *, 0x154)
#define piStack_13c GHIDRA_FVAR(int *, 0x13c)
  
  piVar2 = (int *)FUN_0067dd60();
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ab8;
  if ((DAT_016d6ab8 != (int *)0x0) && (DAT_016d6ab8 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ab4;
  if ((DAT_016d6ab4 != (int *)0x0) && (DAT_016d6ab4 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6abc;
  if ((DAT_016d6abc != (int *)0x0) && (DAT_016d6abc = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ac0;
  if ((DAT_016d6ac0 != (int *)0x0) && (DAT_016d6ac0 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ac4;
  if ((DAT_016d6ac4 != (int *)0x0) && (DAT_016d6ac4 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ac8;
  if ((DAT_016d6ac8 != (int *)0x0) && (DAT_016d6ac8 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6aa8,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6aa0,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a78,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a7c,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a80,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a8c,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a90,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a94,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a98,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a9c,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piStack_13c = (int *)0xfba6d4;
  FUN_00576650(&DAT_016d6a84,iVar4);
  piStack_13c = (int *)0x0;
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a88,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piStack_154 = (int *)0xfba70a;
  FUN_00576650(&DAT_016d6aa4,iVar4);
  piVar3 = piStack_13c;
  if (piStack_13c != (int *)0x0) {
    piStack_13c = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  piStack_154 = (int *)0x0;
  uStack_158 = 0;
  uStack_15c = 0;
  ppiStack_160 = &piStack_13c;
  puStack_164 = &stack0xfffffec8;
  uStack_168 = 0xfba749;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_154;
  piVar3 = DAT_016d6ab0;
  if (piStack_154 != DAT_016d6ab0) {
    if (piStack_154 != (int *)0x0) {
      uStack_168 = 0xfba763;
      (**(code **)*piStack_154)((void *)(piStack_154));
    }
    DAT_016d6ab0 = piVar2;
    if (piVar3 != (int *)0x0) {
      uStack_168 = 0xfba77a;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_154;
  if (piStack_154 != (int *)0x0) {
    piStack_154 = (int *)0x0;
    uStack_168 = 0xfba79d;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_168 = 0xfba7a2;
  piVar3 = (int *)FUN_0067dcd0();
  uStack_168 = 0;
  piStack_16c = (int *)0x0;
  uStack_170 = 0;
  uStack_174 = 0;
  ppiStack_178 = &piStack_154;
  puStack_17c = &stack0xfffffeb0;
  uStack_180 = 0xfba7b9;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_16c;
  piVar3 = DAT_016d698c;
  if (piStack_16c != DAT_016d698c) {
    if (piStack_16c != (int *)0x0) {
      uStack_180 = 0xfba7d3;
      (**(code **)*piStack_16c)((void *)(piStack_16c));
    }
    DAT_016d698c = piVar2;
    if (piVar3 != (int *)0x0) {
      uStack_180 = 0xfba7ea;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_16c;
  uStack_168 = 0xc74bc5b0;
  if (piStack_16c != (int *)0x0) {
    piStack_16c = (int *)0x0;
    uStack_180 = 0xfba805;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_180 = 0xfba80a;
  piVar3 = (int *)FUN_0067dcd0();
  uStack_180 = 0;
  piStack_184 = (int *)0x0;
  uStack_188 = 0;
  uStack_18c = 0;
  ppiStack_190 = &piStack_16c;
  puStack_194 = &uStack_168;
  uStack_198 = 0xfba821;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_184;
  piVar3 = DAT_016d6990;
  if (piStack_184 != DAT_016d6990) {
    if (piStack_184 != (int *)0x0) {
      uStack_198 = 0xfba83b;
      (**(code **)*piStack_184)((void *)(piStack_184));
    }
    DAT_016d6990 = piVar2;
    if (piVar3 != (int *)0x0) {
      uStack_198 = 0xfba852;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_184;
  uStack_180 = 0x9c751f5e;
  if (piStack_184 != (int *)0x0) {
    piStack_184 = (int *)0x0;
    uStack_198 = 0xfba86d;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_198 = 0xfba872;
  piVar3 = (int *)FUN_0067dcd0();
  uStack_198 = 0;
  piStack_19c = (int *)0x0;
  uStack_1a0 = 0;
  uStack_1a4 = 0;
  ppiStack_1a8 = &piStack_184;
  puStack_1ac = &uStack_180;
  uStack_1b0 = 0xfba889;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_19c;
  piVar3 = DAT_016d6994;
  if (piStack_19c != DAT_016d6994) {
    if (piStack_19c != (int *)0x0) {
      uStack_1b0 = 0xfba8a3;
      (**(code **)*piStack_19c)((void *)(piStack_19c));
    }
    DAT_016d6994 = piVar2;
    if (piVar3 != (int *)0x0) {
      uStack_1b0 = 0xfba8ba;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_19c;
  uStack_198 = 0xd1830e14;
  if (piStack_19c != (int *)0x0) {
    piStack_19c = (int *)0x0;
    uStack_1b0 = 0xfba8d5;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_1b0 = 0xfba8da;
  piVar3 = (int *)FUN_0067dcd0();
  uStack_1b0 = 0;
  piStack_1b4 = (int *)0x0;
  uStack_1b8 = 0;
  uStack_1bc = 0;
  ppiStack_1c0 = &piStack_19c;
  puStack_1c4 = &uStack_198;
  iStack_1c8 = 0xfba8f1;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_1b4;
  piVar3 = DAT_016d6998;
  if (piStack_1b4 != DAT_016d6998) {
    if (piStack_1b4 != (int *)0x0) {
      iStack_1c8 = 0xfba90b;
      (**(code **)*piStack_1b4)((void *)(piStack_1b4));
    }
    DAT_016d6998 = piVar2;
    if (piVar3 != (int *)0x0) {
      iStack_1c8 = 0xfba922;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_1b4;
  uStack_1b0 = 0x54633685;
  if (piStack_1b4 != (int *)0x0) {
    piStack_1b4 = (int *)0x0;
    iStack_1c8 = 0xfba93d;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iStack_1c8 = 0xfba942;
  piVar3 = (int *)FUN_0067dcd0();
  iStack_1c8 = 0;
  piStack_1cc = (int *)0x0;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &uStack_1b0,&piStack_1b4,0,0);
  piVar2 = piStack_1cc;
  piVar3 = DAT_016d6974;
  if (piStack_1cc != DAT_016d6974) {
    if (piStack_1cc != (int *)0x0) {
      (**(code **)*piStack_1cc)((void *)(piStack_1cc));
    }
    DAT_016d6974 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  uVar5 = 0;
  do {
    piVar3 = piStack_1cc;
    iStack_1c8 = uVar5 + 0x5359c50;
    if (piStack_1cc != (int *)0x0) {
      piStack_1cc = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &iStack_1c8,&piStack_1cc,0,0,0,0);
    piVar6 = piStack_1cc;
    piVar2 = DAT_016d698c;
    piVar3 = (int *)(&DAT_016d6d30)[uVar5];
    if (cVar1 == '\0') {
      if (DAT_016d698c != piVar3) {
        if (DAT_016d698c != (int *)0x0) {
          (**(code **)*DAT_016d698c)((void *)(DAT_016d698c));
        }
        (&DAT_016d6d30)[uVar5] = piVar2;
        goto joined_r0x00fbaa14;
      }
    }
    else if (piStack_1cc != piVar3) {
      if (piStack_1cc != (int *)0x0) {
        (**(code **)*piStack_1cc)((void *)(piStack_1cc));
      }
      (&DAT_016d6d30)[uVar5] = piVar6;
joined_r0x00fbaa14: ;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  uVar5 = 0;
  do {
    piVar3 = piStack_1cc;
    iStack_1c8 = uVar5 + 0x536dd50;
    if (piStack_1cc != (int *)0x0) {
      piStack_1cc = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &iStack_1c8,&piStack_1cc,0,0,0,0);
    piVar6 = piStack_1cc;
    piVar2 = DAT_016d6974;
    piVar3 = (int *)(&DAT_016d6d70)[uVar5];
    if (cVar1 == '\0') {
      if (DAT_016d6974 != piVar3) {
        if (DAT_016d6974 != (int *)0x0) {
          (**(code **)*DAT_016d6974)((void *)(DAT_016d6974));
        }
        (&DAT_016d6d70)[uVar5] = piVar2;
        goto joined_r0x00fbaab4;
      }
    }
    else if (piStack_1cc != piVar3) {
      if (piStack_1cc != (int *)0x0) {
        (**(code **)*piStack_1cc)((void *)(piStack_1cc));
      }
      (&DAT_016d6d70)[uVar5] = piVar6;
joined_r0x00fbaab4: ;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uVar5 = uVar5 + 1;
    if (0xf < uVar5) {
      iStack_1c8 = 0x1fa9ab84;
      puStack_1c4 = (undefined4 *)0x2cb4f2f;
      ppiStack_1c0 = (int **)0x0;
      piVar2 = (int *)FUN_0067dcd0();
      piVar3 = piStack_1cc;
      if (piStack_1cc != (int *)0x0) {
        piStack_1cc = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar6 = (int *)0x0;
      cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &iStack_1c8,&piStack_1cc,0,0,0,0);
      piVar3 = DAT_016d6acc;
      piVar2 = piVar6;
      if ((cVar1 != '\0') && (piVar6 != DAT_016d6acc)) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        DAT_016d6acc = piVar6;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      return;
    }
  } while( true );
}
#undef piStack_1cc
#undef iStack_1c8
#undef puStack_1c4
#undef ppiStack_1c0
#undef uStack_1bc
#undef uStack_1b8
#undef piStack_1b4
#undef uStack_1b0
#undef puStack_1ac
#undef ppiStack_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef piStack_19c
#undef uStack_198
#undef puStack_194
#undef ppiStack_190
#undef uStack_18c
#undef uStack_188
#undef piStack_184
#undef uStack_180
#undef puStack_17c
#undef ppiStack_178
#undef uStack_174
#undef uStack_170
#undef piStack_16c
#undef uStack_168
#undef puStack_164
#undef ppiStack_160
#undef uStack_15c
#undef uStack_158
#undef piStack_154
#undef piStack_13c

// FUN_00fbc130 @ 0x00fbc130 (SporeApp(V2).c:1863059) [ci_lift, frame, regvars]
void FUN_00fbc130_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (int *)0x0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = (void *)0x0;
    uVar1 = FUN_006a1250(param_1,0x3b4f7c6,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      FUN_00fba2f0((int)this + 800,local_18,local_14,local_10);
    }
    uVar1 = FUN_006a1250(param_1,0x3b4f7c9,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      FUN_00fba2f0((int)this + 0x300,local_18,local_14,local_10);
    }
    uVar1 = FUN_006a1250(param_1,0x3b4f7cb,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      FUN_00fba2f0((int)this + 0x304,local_18,local_14,local_10);
    }
    uVar1 = FUN_006a1250(param_1,0x3b4f7cc,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      FUN_00fba2f0((int)this + 0x31c,local_18,local_14,local_10);
    }
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    uVar1 = FUN_006a1250(param_1,0x3b5ec4a,&local_c,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      *(undefined4 *)((int)this + 0x80) = local_c;
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fbcc20 @ 0x00fbcc20 (SporeApp(V2).c:1863370) [code_label, vcall_this]
void FUN_00fbcc20(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00fbcd60();
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  
  fVar1 = *(float *)((int)this + 0x620) + param_1;
  if (ABS(*(float *)((int)this + 0x30) - fVar1) < 0.001) {
    return;
  }
  uVar3 = FUN_00fc1fd0(*(float *)((int)this + 0x30));
  *(float *)((int)this + 0x30) = fVar1;
  if (fVar1 <= 0.75) {
    *(undefined4 *)(*(int *)((int)this + 0x348) + 0x1c) = *(undefined4 *)((int)this + 0x1ec);
  }
  else {
    *(undefined4 *)(*(int *)((int)this + 0x348) + 0x1c) = *(undefined4 *)((int)this + 0x1f0);
  }
  uVar4 = FUN_00fc1fd0(*(float *)((int)this + 0x30));
  if (uVar4 != uVar3) {
    if (((uVar4 & 2) == 0) || ((uVar3 & 2) == 0)) {
      if (((uVar4 & 4) == 0) || ((uVar3 & 4) == 0)) goto LAB_00fbcd60;
      uVar7 = 0xfaa5e99d;
      if ((uVar4 & 1) == 0) {
        uVar7 = 0x71909b82;
      }
    }
    else if ((uVar4 & 1) == 0) {
      uVar7 = 0xf3439d25;
    }
    else {
      uVar7 = 0x9c1ed904;
    }
    piVar8 = (int *)((int)this + 0x5fc);
    if (*(int **)((int)this + 0x5fc) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x5fc) + 0xc))((void *)(*(int *)((int)this + 0x5fc)), 0);
      piVar5 = (int *)*piVar8;
      if (piVar5 != (int *)0x0) {
        *piVar8 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = (int *)FUN_0067ddd0();
    piVar6 = (int *)(**(code **)(*piVar5 + 0x54))((void *)(piVar5), 0x3fbae24);
    piVar5 = (int *)*piVar8;
    if (piVar5 != (int *)0x0) {
      *piVar8 = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    cVar2 = (**(code **)(*piVar6 + 8))((void *)(piVar6), uVar7,0,piVar8);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar8 + 8))((void *)(*piVar8), 0);
    }
  }
LAB_00fbcd60: ;
                    // WARNING: Could not recover jumptable at 0x00fbcd74. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)this + 0x48))((void *)(*(int *)this));
  return;
}

// FUN_00fbd880 @ 0x00fbd880 (SporeApp(V2).c:1863819)
void FUN_00fbd880(void *this, int param_1, int param_2)
{
  *(int *)((int)this + 8) = param_1;
  *(int *)((int)this + 0xc) = param_2;
  FUN_00fbbc00((int)this);
  FUN_00fb8a10(*(int *)this);
  return;
}

// FUN_00fbdc60 @ 0x00fbdc60 (SporeApp(V2).c:1864007) [ci_lift, regvars, vcall_this, vcall_this_var]
void FUN_00fbdc60_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  uint extraout_EAX;
  uint uVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  piVar4 = (int *)FUN_0067ddd0();
  uVar8 = param_1[0xd];
  uVar1 = param_1[0xe];
  uVar2 = param_1[0xf];
  iVar5 = (**(code **)(*piVar4 + 0xa0))((void *)(piVar4));
  *(undefined4 *)(iVar5 + 0xf4) = uVar8;
  *(undefined4 *)(iVar5 + 0xf8) = uVar1;
  *(undefined4 *)(iVar5 + 0xfc) = uVar2;
  if (*(char *)(param_1 + 0x1ef) != '\0') {
    fVar7 = FUN_00fbd8b0(param_1,(float)param_1[6]);
    if (0.05 < (float)fVar7) {
      uVar8 = 1;
      goto LAB_00fbdcca;
    }
  }
  uVar8 = 0;
LAB_00fbdcca: ;
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 5,uVar8);
  pcVar3 = *(code **)(*piVar4 + 0x98);
  if ((float)param_1[0x22] <= 1.0 - (float)param_1[0xb]) {
    if ((float)param_1[0x24] <= 1.0 - (float)param_1[0xb]) {
      (*pcVar3)((void *)(piVar4), 0xd,0);
      (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xe,0);
      uVar8 = 1;
    }
    else {
      (*pcVar3)((void *)(piVar4), 0xd,0);
      (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xe,1);
      uVar8 = 0;
    }
  }
  else {
    (*pcVar3)((void *)(piVar4), 0xd,1);
    (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xe,0);
    uVar8 = 0;
  }
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xf,uVar8);
  fVar7 = FUN_00fc2ab0();
  if ((fVar7 < (float10)21600.0) || (64800.0 < (float)fVar7)) {
    uVar6 = 1;
  }
  else {
    uVar6 = extraout_EAX & 0xffffff00;
  }
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x15,uVar6);
  return;
}

// FUN_00fbddb0 @ 0x00fbddb0 (SporeApp(V2).c:1864070) [vcall_this]
void FUN_00fbddb0(void *this, double param_1_, double param_2_, int param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 0.0;
  if (0.0 <= param_1) {
    fVar2 = param_1;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar3 = 0.0;
  if (0.0 <= param_2) {
    fVar3 = param_2;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  fVar4 = (1.0 - fVar2) - *(float *)((int)this + 0x624);
  if (0.001 < ABS(*(float *)((int)this + 0x2c) - fVar4)) {
    *(float *)((int)this + 0x2c) = fVar4;
    (**(code **)(**(int **)this + 0x48))((void *)(*(int *)this), 2);
  }
  FUN_00fbcc20(this,fVar3);
  fVar1 = FUN_00fc2040(fVar2,fVar3);
  if ((float10)0.001 < ABS((float10)*(float *)((int)this + 0x28) - fVar1)) {
    *(float *)((int)this + 0x28) = (float)fVar1;
  }
  if (param_3 != '\0') {
    fVar1 = FUN_00fc2300(fVar2,fVar3,*(float *)((int)this + 0x600));
    FUN_00fbdaa0(this,(float)fVar1);
  }
  *(undefined1 *)((int)this + 0x5ad) = 1;
  return;
}

// FUN_00fbe4f0 @ 0x00fbe4f0 (SporeApp(V2).c:1864365) [vcall_this]
void FUN_00fbe4f0(int param_1)
{
  int *piVar1;
  int iVar2;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0x158);
  local_4 = 4;
  do {
    iVar2 = (int)((ulonglong)((longlong)(piVar1[1] - *piVar1) * -0x2aaaaaab) >> 0x20);
    piVar1[1] = piVar1[1] + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
    piVar1 = piVar1 + 5;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  *(int *)(param_1 + 0x1ac) =
       *(int *)(param_1 + 0x1ac) + (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8) >> 3) * -8
  ;
  iVar2 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) * -0x2aaaaaab) >>
               0x20);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
  *(int *)(param_1 + 0x1d4) =
       *(int *)(param_1 + 0x1d4) + (*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1d0) >> 3) * -8
  ;
  if (*(int *)(param_1 + 0x328) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x328) + 8);
    *(undefined4 *)(param_1 + 0x328) = 0;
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
  if (*(int *)(param_1 + 0x304) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x304) + 8);
    *(undefined4 *)(param_1 + 0x304) = 0;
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
  if (*(int *)(param_1 + 0x31c) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x31c) + 8);
    *(undefined4 *)(param_1 + 0x31c) = 0;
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
  if (*(int *)(param_1 + 800) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 800) + 8);
    *(undefined4 *)(param_1 + 800) = 0;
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
  piVar1 = *(int **)(param_1 + 0x32c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x32c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0x300) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x300) + 8);
    *(undefined4 *)(param_1 + 0x300) = 0;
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
  if (*(int **)(param_1 + 0x5fc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5fc) + 0xc))((void *)(*(int *)(param_1 + 0x5fc)), 0);
    piVar1 = *(int **)(param_1 + 0x5fc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5fc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_0067de00();
  (**(code **)(*piVar1 + 0xbc))((void *)(piVar1), 0x3f800000);
  if (*(int *)(param_1 + 0x5f8) != 0) {
    piVar1 = *(int **)(param_1 + 0x5f8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5f8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x23541242);
  }
  return;
}

// FUN_00fbe7d0 @ 0x00fbe7d0 (SporeApp(V2).c:1864524) [ci_lift, frame, regvars, reloc_const, vcall_this]
void FUN_00fbe7d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *this;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x257035a,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1f8) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x2570386,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1fc) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x2570391,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x200) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x257039b,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x204) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x25703a4,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x208) = *puVar2;
    }
  }
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x25703ad;
  FUN_006a1110(piVar4,0x25703ad,param_1 + 0x21c,unaff_EDI,unaff_ESI);
  piVar5 = *(int **)(param_1 + 0x5b0);
  uVar6 = 0x25703b9;
  FUN_006a1110(piVar5,0x25703b9,param_1 + 0x228,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x25703c1;
  FUN_006a1110(piVar4,0x25703c1,param_1 + 0x234,piVar5,uVar6);
  piVar5 = *(int **)(param_1 + 0x5b0);
  uVar6 = 0x25703cc;
  FUN_006a1110(piVar5,0x25703cc,param_1 + 0x240,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x25703d6;
  FUN_006a1110(piVar4,0x25703d6,param_1 + 0x24c,piVar5,uVar6);
  FUN_006a1110(*(int **)(param_1 + 0x5b0),0x25703e1,param_1 + 600,piVar4,uVar7);
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x23227bd,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1ec) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x60ae1385,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1f0) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x1c387e7,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x120) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x1c387f2,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x124) = *puVar2;
    }
  }
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x87c2473f;
  FUN_006a1110(piVar4,0x87c2473f,param_1 + 200,unaff_EDI,unaff_ESI);
  piVar5 = *(int **)(param_1 + 0x5b0);
  uVar6 = 0x7cb9e01a;
  FUN_006a1110(piVar5,0x7cb9e01a,param_1 + 0xe0,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0xdafa9ed3;
  FUN_006a1110(piVar4,0xdafa9ed3,param_1 + 0xf8,piVar5,uVar6);
  piVar5 = *(int **)(param_1 + 0x5b0);
  uVar6 = 0x1331b443;
  FUN_006a1110(piVar5,0x1331b443,param_1 + 0xd4,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0xe5ac96bc;
  FUN_006a1110(piVar4,0xe5ac96bc,param_1 + 0xec,piVar5,uVar6);
  FUN_006a1110(*(int **)(param_1 + 0x5b0),0x1ce679bf,param_1 + 0x104,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x54b6d2b6;
  FUN_006a1160(piVar4,0x54b6d2b6,param_1 + 0x110,unaff_EDI,unaff_ESI);
  FUN_006a1160(*(int **)(param_1 + 0x5b0),0x31e1d79,param_1 + 0xb4,piVar4,uVar7);
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0xa14ad299,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0xc0) = *puVar2;
    }
  }
  uVar3 = FUN_006a10c0(*(int **)(param_1 + 0x5b0),0x10ebd9e,&uStack_8,unaff_EDI,unaff_ESI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)(param_1 + 0x13c) = uStack_8;
    *(undefined4 *)(param_1 + 0x140) = uStack_4;
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x17eda5f,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x148) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x17eda6b,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x144) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x2c66e2c5,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x14c) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x2c66e2c6,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x150) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x58d751bc,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x154) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x6b3936a8,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1e8) = *puVar2;
    }
  }
  puVar2 = &DAT_014911b0;
  this = (void *)(param_1 + 0x158);
  do {
    uVar7 = FUN_006a0990(*(int **)(param_1 + 0x5b0),(int *)*puVar2,(int)&iStack_18,&puStack_10,
                         unaff_EBP);
    if ((char)uVar7 != '\0') {
      FUN_0056fee0(this,puStack_10,puStack_10 + iStack_18 * 3);
    }
    puVar2 = puVar2 + 1;
    this = (void *)((int)this + 0x14);
  } while ((int)puVar2 < ((int)GIMG(0x14911c0)));
  uVar7 = FUN_006a0920(*(int **)(param_1 + 0x5b0),(int *)0xecdf0df2,(int)&iStack_18,&puStack_14,
                       unaff_EBP);
  if ((char)uVar7 != '\0') {
    FUN_00fbdf80((void *)(param_1 + 0x1a8),puStack_14,puStack_14 + iStack_18 * 2);
  }
  uVar7 = FUN_006a0990(*(int **)(param_1 + 0x5b0),(int *)0x8e35c36e,(int)&iStack_18,&puStack_10,
                       unaff_EDI);
  if ((char)uVar7 != '\0') {
    FUN_0056fee0((void *)(param_1 + 0x1bc),puStack_10,puStack_10 + iStack_18 * 3);
  }
  uVar7 = FUN_006a0920(*(int **)(param_1 + 0x5b0),(int *)0x57a0c0c2,(int)&iStack_18,&puStack_14,
                       unaff_EDI);
  if ((char)uVar7 != '\0') {
    FUN_00fbdf80((void *)(param_1 + 0x1d0),puStack_14,puStack_14 + iStack_18 * 2);
  }
  uVar7 = FUN_006a0920(*(int **)(param_1 + 0x5b0),(int *)0x7578caba,(int)&iStack_18,&puStack_14,
                       unaff_EDI);
  if ((char)uVar7 != '\0') {
    FUN_00fbdf80((void *)(param_1 + 0x128),puStack_14,puStack_14 + iStack_18 * 2);
  }
  return;
}
#undef iStack_18
#undef puStack_14
#undef puStack_10
#undef local_c
#undef uStack_8
#undef uStack_4

// FUN_00fbf570 @ 0x00fbf570 (SporeApp(V2).c:1865032) [ci_lift, frame, reloc_const, vcall_this]
#undef _DAT_016d6708
#define _DAT_016d6708 (*(undefined4 *)GIMG(0x16d6708))
void FUN_00fbf570_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x120);
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define afStack_48 GHIDRA_FARR(float, [17], 0x48)
  
  if (*(char *)((int)this + 0x5ac) == '\0') {
    return;
  }
  iVar8 = *(int *)((int)this + 0x5b0);
  iVar6 = *(int *)(iVar8 + 0x30);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_006237a0(iVar6);
  }
  if (*(int *)((int)this + 0x5b4) != *(int *)(iVar8 + 0x34) + iVar6) {
    FUN_00fbe7d0((int)this);
    iVar8 = *(int *)((int)this + 0x5b0);
    iVar6 = *(int *)(iVar8 + 0x30);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_006237a0(iVar6);
    }
    *(int *)((int)this + 0x5b4) = *(int *)(iVar8 + 0x34) + iVar6;
  }
  uVar7 = FUN_00685520(2);
  if ((char)uVar7 != '\0') {
    iVar8 = *(int *)((int)this + 0x5b8);
    iVar6 = *(int *)(iVar8 + 0x30);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_006237a0(iVar6);
    }
    if (*(int *)((int)this + 0x5bc) != *(int *)(iVar8 + 0x34) + iVar6) {
      FUN_00fb8ae0(this);
      iVar8 = *(int *)((int)this + 0x5b8);
      iVar6 = *(int *)(iVar8 + 0x30);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_006237a0(iVar6);
      }
      *(int *)((int)this + 0x5bc) = *(int *)(iVar8 + 0x34) + iVar6;
    }
  }
  *(undefined4 *)((int)this + 0x4fc) = *(undefined4 *)((int)this + 0x30);
  *(float *)((int)this + 0x500) = 1.0 - *(float *)((int)this + 0x2c);
  if (*(char *)((int)this + 0x7bc) != '\0') {
    FUN_00fbd8b0(this,*(float *)((int)this + 0x18));
  }
  *(undefined4 *)((int)this + 0x504) = *(undefined4 *)((int)this + 0x28);
  fVar13 = FUN_00fb88d0((int)this);
  *(float *)((int)this + 0x44c) = (float)fVar13;
  *(undefined4 *)((int)this + 0x618) = 0;
  FUN_00f924f0(*(void **)((int)this + 4),*(undefined4 *)((int)this + 0x61c));
  local_fc = 0.0;
  local_f8 = 500.0;
  local_f4 = 0.0;
  if (param_1 != 0) {
    local_fc = *(float *)(param_1 + 0x30);
    local_f8 = *(float *)(param_1 + 0x34);
    local_f4 = *(float *)(param_1 + 0x38);
  }
  iVar8 = *(int *)((int)this + 4);
  local_e8 = *(float *)(iVar8 + 0x34);
  local_104 = *(float *)(iVar8 + 0x38);
  local_f0 = (*(float *)(iVar8 + 0x40) + *(float *)(iVar8 + 0x3c)) * *(float *)(iVar8 + 0x38);
  local_100 = (*(float *)(iVar8 + 0x44) + *(float *)(iVar8 + 0x3c)) * *(float *)(iVar8 + 0x38);
  local_ec = SQRT(local_f8 * local_f8 + local_f4 * local_f4 + local_fc * local_fc);
  iVar8 = FUN_00f48a70();
  cVar5 = FUN_00f678a0(iVar8);
  if (cVar5 != '\0') {
    local_ec = 1000.0;
  }
  if (*(char *)((int)this + 0x264) == '\0') {
    piVar9 = (int *)FUN_0067dd10();
    puVar10 = (undefined *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
    if (puVar10 != &DAT_01654c10) {
      fStack_108 = (float)(*(int *)(*(int *)((int)this + 500) + 0x1c) + -1);
      fVar14 = (float)(int)fStack_108;
      if ((int)fStack_108 < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      fVar14 = fVar14 * *(float *)((int)this + 0x30);
      iVar8 = (int)ROUND(fVar14);
      if (fVar14 < (float)iVar8) {
        iVar8 = iVar8 + -1;
      }
      iVar2 = *(int *)(*(int *)((int)this + 500) + 0x28);
      iVar6 = iVar2 + iVar8 * 4;
      *(float *)((int)this + 0x434) = (float)*(byte *)(iVar2 + iVar8 * 4) * 0.003921569;
      *(float *)((int)this + 0x430) = (float)*(byte *)(iVar6 + 1) * 0.003921569;
      *(float *)((int)this + 0x42c) = (float)*(byte *)(iVar6 + 2) * 0.003921569;
      *(float *)((int)this + 0x438) = (float)*(byte *)(iVar6 + 3) * 0.003921569;
      goto LAB_00fbf848;
    }
  }
  *(undefined4 *)((int)this + 0x42c) = *(undefined4 *)((int)this + 0x280);
  *(undefined4 *)((int)this + 0x430) = *(undefined4 *)((int)this + 0x284);
  *(undefined4 *)((int)this + 0x438) = 0x3f800000;
  *(undefined4 *)((int)this + 0x434) = *(undefined4 *)((int)this + 0x288);
LAB_00fbf848: ;
  *(undefined4 *)((int)this + 0x43c) = 0;
  *(float *)((int)this + 0x444) = local_100;
  *(undefined4 *)((int)this + 0x440) = *(undefined4 *)((int)this + 0x1e8);
  *(float *)((int)this + 0x448) = local_f0;
  fStack_e4 = local_ec - local_e8;
  fStack_118 = fStack_e4 / *(float *)((int)this + 0x1f8);
  local_f0 = 0.0;
  local_100 = 1.0;
  if (fStack_118 <= 0.0) {
    fStack_118 = 0.0;
  }
  if (1.0 <= fStack_118) {
    fStack_118 = 1.0;
  }
  FUN_00fbc770(this,fStack_118 * 0.6 + 0.39,0.0);
  fVar13 = FUN_00fb9870((undefined4 *)((int)this + 0x128),1.0 - *(float *)((int)this + 0x2c));
  fVar13 = fVar13 * (float10)*(float *)(*(int *)((int)this + 4) + 0x38);
  local_f0 = (float)fVar13;
  *(float *)((int)this + 0x45c) = local_fc;
  *(float *)((int)this + 0x460) = local_f8;
  *(float *)((int)this + 0x464) = local_f4;
  *(undefined4 *)((int)this + 0x468) = 0x3f800000;
  *(undefined4 *)((int)this + 0x46c) = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x470) = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x474) = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x478) = 0;
  puVar11 = (undefined4 *)((int)this + 0x40);
  puVar12 = (undefined4 *)((int)this + 0x47c);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  *(float *)((int)this + 0x4c4) = (float)fVar13;
  *(float *)((int)this + 0x4bc) = local_e8;
  *(float *)((int)this + 0x4c0) = local_104;
  fVar15 = fStack_e4 / (local_f0 + 1e-06);
  fVar14 = 0.0;
  if (0.0 <= fVar15) {
    fVar14 = fVar15;
  }
  if (1.0 <= fVar14) {
    fVar14 = 1.0;
  }
  *(float *)((int)this + 0x4c8) = ((1.0 - fVar14) + 1.0) * 0.5;
  *(float *)((int)this + 0x4cc) = local_ec;
  *(float *)((int)this + 0x4d0) = fStack_e4;
  *(undefined4 *)((int)this + 0x4d4) = 0;
  *(undefined4 *)((int)this + 0x4d8) = 0;
  *(undefined4 *)((int)this + 0x4dc) = *(undefined4 *)((int)this + 0x13c);
  *(undefined4 *)((int)this + 0x4e0) = *(undefined4 *)((int)this + 0x140);
  *(undefined4 *)((int)this + 0x4e4) = *(undefined4 *)((int)this + 0x148);
  *(undefined4 *)((int)this + 0x4e8) = *(undefined4 *)((int)this + 0x144);
  *(undefined4 *)((int)this + 0x35c) = *(undefined4 *)((int)this + 200);
  *(undefined4 *)((int)this + 0x360) = *(undefined4 *)((int)this + 0xcc);
  *(undefined4 *)((int)this + 0x364) = *(undefined4 *)((int)this + 0xd0);
  *(undefined4 *)((int)this + 0x36c) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)((int)this + 0x368) = 0;
  *(undefined4 *)((int)this + 0x370) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 0x374) = *(undefined4 *)((int)this + 0xe8);
  *(undefined4 *)((int)this + 0x37c) = *(undefined4 *)((int)this + 0xf8);
  *(undefined4 *)((int)this + 0x378) = 0;
  *(undefined4 *)((int)this + 0x380) = *(undefined4 *)((int)this + 0xfc);
  *(undefined4 *)((int)this + 900) = *(undefined4 *)((int)this + 0x100);
  *(undefined4 *)((int)this + 0x38c) = *(undefined4 *)((int)this + 0xd4);
  *(undefined4 *)((int)this + 0x388) = 0;
  *(undefined4 *)((int)this + 0x390) = *(undefined4 *)((int)this + 0xd8);
  *(undefined4 *)((int)this + 0x394) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)((int)this + 0x39c) = *(undefined4 *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0x398) = 0;
  *(undefined4 *)((int)this + 0x3a0) = *(undefined4 *)((int)this + 0xf0);
  *(undefined4 *)((int)this + 0x3a4) = *(undefined4 *)((int)this + 0xf4);
  *(undefined4 *)((int)this + 0x3a8) = 0;
  fStack_118 = *(float *)((int)this + 0x104);
  local_104 = fStack_e4;
  fStack_114 = *(float *)((int)this + 0x108);
  *(float *)((int)this + 0x3ac) = fStack_118;
  uStack_110 = *(undefined4 *)((int)this + 0x10c);
  *(float *)((int)this + 0x3b0) = fStack_114;
  *(undefined4 *)((int)this + 0x3b4) = uStack_110;
  *(undefined4 *)((int)this + 0x3bc) = *(undefined4 *)((int)this + 0x110);
  fStack_10c = 0.0;
  *(undefined4 *)((int)this + 0x3b8) = 0;
  *(undefined4 *)((int)this + 0x3c0) = *(undefined4 *)((int)this + 0x114);
  *(undefined4 *)((int)this + 0x3c4) = *(undefined4 *)((int)this + 0x118);
  *(undefined4 *)((int)this + 0x34c) = *(undefined4 *)((int)this + 0xb4);
  *(undefined4 *)((int)this + 0x350) = *(undefined4 *)((int)this + 0xb8);
  *(undefined4 *)((int)this + 0x3c8) = *(undefined4 *)((int)this + 0x11c);
  *(undefined4 *)((int)this + 0x354) = *(undefined4 *)((int)this + 0xbc);
  *(undefined4 *)((int)this + 0x358) = *(undefined4 *)((int)this + 0xc0);
  FUN_00fb9610(this,&fStack_118,fStack_e4,param_3);
  fVar13 = FUN_00fc2ab0();
  fVar13 = FUN_00fb9740((int)this,(float)fVar13);
  fStack_108 = (float)fVar13;
  local_100 = 1.0 - *(float *)((int)this + 0x2c);
  FUN_00fb9950(&fStack_e0,(undefined4 *)((int)this + 0x1bc),local_100);
  fVar13 = FUN_00fb9870((undefined4 *)((int)this + 0x1d0),local_104);
  *(float *)((int)this + 0x4ec) =
       -(((*(float *)((int)this + 0x150) - *(float *)((int)this + 0x14c)) * local_100 +
         *(float *)((int)this + 0x14c)) * fStack_114 * *(float *)((int)this + 0x4c8) * fStack_dc);
  *(undefined4 *)((int)this + 0x4f0) = *(undefined4 *)((int)this + 0x1fc);
  fVar14 = *(float *)((int)this + 0x154) * fStack_118 + (float)fVar13 * fStack_108 +
           fStack_e0 * (float)fVar13;
  *(float *)((int)this + 0x4f4) = fVar14;
  if (fVar14 < 0.0) {
    *(undefined4 *)((int)this + 0x4f4) = 0;
  }
  fVar14 = *(float *)((int)this + 0x34);
  fVar15 = *(float *)((int)this + 0x38);
  fVar1 = *(float *)((int)this + 0x3c);
  local_104 = 0.0;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + fVar15 * fVar15 + fVar14 * fVar14 + 1e-08);
  fVar4 = 1.0 / SQRT(local_f8 * local_f8 + local_f4 * local_f4 + local_fc * local_fc + 1e-08);
  local_100 = fVar4 * local_fc * fVar3 * fVar14 + fVar4 * local_f4 * fVar3 * fVar1 +
              fVar4 * local_f8 * fVar3 * fVar15;
  fStack_118 = fStack_e4 / local_f0;
  if (fStack_e4 / local_f0 <= 0.0) {
    fStack_118 = 0.0;
  }
  if (1.0 <= fStack_118) {
    fStack_118 = 1.0;
  }
  fStack_108 = fStack_118;
  piVar9 = (int *)FUN_0067de00();
  (**(code **)(*piVar9 + 0xc0))((void *)(piVar9), fStack_118);
  fVar14 = fStack_10c;
  if (local_104 < 0.0) {
    fVar14 = ABS(local_104) + fStack_11c;
  }
  fStack_108 = 0.0;
  fStack_10c = 1.0;
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  if (1.0 <= fVar14) {
    fVar14 = 1.0;
  }
  piVar9 = (int *)FUN_0067de00();
  (**(code **)(*piVar9 + 0xbc))((void *)(piVar9), fVar14);
  FUN_00fbdc60(this);
  if ((_DAT_016d6708 & 1) == 0) {
    _DAT_016d6708 = _DAT_016d6708 | 1;
  }
  DAT_016d66f8 = *(undefined4 *)((int)this + 0x34);
  DAT_016d66fc = *(undefined4 *)((int)this + 0x38);
  DAT_016d6700 = *(undefined4 *)((int)this + 0x3c);
  fVar13 = (float10)fcos((float10)*(float *)((int)this + 0x3c4) * (float10)0.017453292);
  DAT_016d6704 = (float)fVar13;
  FUN_00777ae0(0x24b,((int)GIMG(0x16d66f8)),'\x01');
  FUN_00777ae0(0x23d,(int)this + 0x4fc,'\x01');
  FUN_00777ae0(0x252,(int)this + 0x40,'\x01');
  piVar9 = (int *)SP_LightingManager();
  if (piVar9 != (int *)0x0) {
    fVar14 = *(float *)((int)this + 0x404) * *(float *)((int)this + 0x400);
    *(float *)((int)this + 0x5c8) = fVar14 * *(float *)((int)this + 0x3cc);
    *(float *)((int)this + 0x5cc) = *(float *)((int)this + 0x3d0) * fVar14;
    *(float *)((int)this + 0x5d0) = *(float *)((int)this + 0x3d4) * fVar14;
    *(float *)((int)this + 0x5d4) = *(float *)((int)this + 0x3d8) * fVar14;
    *(undefined4 *)((int)this + 0x5d4) = *(undefined4 *)((int)this + 0x3fc);
    fVar14 = *(float *)((int)this + 0x414) * *(float *)((int)this + 0x410);
    *(float *)((int)this + 0x5d8) = *(float *)((int)this + 0x3dc) * fVar14;
    *(float *)((int)this + 0x5dc) = *(float *)((int)this + 0x3e0) * fVar14;
    *(float *)((int)this + 0x5e0) = *(float *)((int)this + 0x3e4) * fVar14;
    *(float *)((int)this + 0x5e4) = *(float *)((int)this + 1000) * fVar14;
    *(undefined4 *)((int)this + 0x5e4) = *(undefined4 *)((int)this + 0x40c);
    fVar14 = *(float *)((int)this + 0x424) * *(float *)((int)this + 0x420);
    *(float *)((int)this + 0x5e8) = *(float *)((int)this + 0x3ec) * fVar14;
    *(float *)((int)this + 0x5ec) = *(float *)((int)this + 0x3f0) * fVar14;
    *(float *)((int)this + 0x5f0) = *(float *)((int)this + 0x3f4) * fVar14;
    *(float *)((int)this + 0x5f4) = *(float *)((int)this + 0x3f8) * fVar14;
    *(undefined4 *)((int)this + 0x5f4) = *(undefined4 *)((int)this + 0x41c);
    FUN_00fbc290(this,afStack_48,0.0);
    (**(code **)(*piVar9 + 0x28))((void *)(piVar9), &DAT_016d66f8,3,afStack_48);
    uStack_58 = *(undefined4 *)((int)this + 0x1fc);
    local_e8 = *(float *)((int)this + 0x4ec);
    local_ec = *(float *)((int)this + 0x4f4);
    fStack_e4 = 1.0 - *(float *)((int)this + 0x2c);
    fStack_e0 = *(float *)((int)this + 0x4c4) + *(float *)((int)this + 0x4bc);
    fStack_dc = local_100 - (local_104 + local_fc);
    uStack_88 = *(undefined4 *)((int)this + 0x3fc);
    uStack_d4 = 0x3efae148;
    uStack_d8 = 0x3edc28f6;
    uStack_d0 = 0x3f800000;
    uStack_c8 = DAT_016d66f8;
    uStack_cc = 0x3f800000;
    uStack_c4 = DAT_016d66fc;
    uStack_b8 = *(undefined4 *)((int)this + 0x3cc);
    fStack_bc = DAT_016d6704;
    uStack_b0 = *(undefined4 *)((int)this + 0x3d4);
    uStack_c0 = DAT_016d6700;
    uStack_b4 = *(undefined4 *)((int)this + 0x3d0);
    uStack_ac = *(undefined4 *)((int)this + 0x3d8);
    uStack_a4 = *(undefined4 *)((int)this + 0x3e0);
    uStack_a8 = *(undefined4 *)((int)this + 0x3dc);
    uStack_a0 = *(undefined4 *)((int)this + 0x3e4);
    uStack_98 = *(undefined4 *)((int)this + 0x3ec);
    uStack_84 = *(undefined4 *)((int)this + 0x40c);
    uStack_9c = *(undefined4 *)((int)this + 1000);
    uStack_94 = *(undefined4 *)((int)this + 0x3f0);
    uStack_8c = *(undefined4 *)((int)this + 0x3f8);
    uStack_80 = *(undefined4 *)((int)this + 0x41c);
    uStack_90 = *(undefined4 *)((int)this + 0x3f4);
    uStack_7c = 0;
    fStack_78 = *(float *)((int)this + 0x404) * *(float *)((int)this + 0x400) * 10.0;
    fStack_74 = *(float *)((int)this + 0x414) * *(float *)((int)this + 0x410) * 10.0;
    fStack_70 = *(float *)((int)this + 0x424) * *(float *)((int)this + 0x420) * 10.0;
    uStack_6c = 0;
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), &local_ec);
  }
  return;
}
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef uStack_110
#undef fStack_10c
#undef fStack_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef fStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef uStack_6c
#undef uStack_58
#undef afStack_48
#undef _DAT_016d6708
