/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005ca9f0 @ 0x005ca9f0 (SporeApp(V2).c:225595) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_005ca9f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_005caa8f();
  undefined4 stack0xffffffa8;
  uint uVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define pfStack_70 GHIDRA_FVAR(float *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
  
  uVar1 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48);
  if ((uVar1 & 0xfffffffc) != 0) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2 != 0) {
      do {
        if (uVar1 / 9 == *(uint *)(param_1 + 0x60)) {
          piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + uVar1 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x48) + uVar1 * 4)));
        }
        else {
          piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + uVar1 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x48) + uVar1 * 4)));
        }
        fStack_60 = 1.4013e-45;
        fStack_64 = 8.509975e-39;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2));
    }
    uVar10 = 0;
    iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
    if (0 < iVar3) {
      piVar2 = *(int **)(param_1 + 0x34);
      do {
        if (*piVar2 == *(int *)(param_1 + 100)) goto LAB_005caa8f;
        uVar10 = uVar10 + 1;
        piVar2 = piVar2 + 1;
      } while ((int)uVar10 < iVar3);
    }
    uVar10 = 0xffffffff;
LAB_005caa8f: ;
    uVar1 = uVar10 * 0x38e38e39;
    if (uVar10 / 9 == *(uint *)(param_1 + 0x60)) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        fStack_60 = 1.4013e-45;
        fStack_64 = 8.510255e-39;
        uVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)));
      }
      if (((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x18) != 0)) &&
         (*(int *)(param_1 + 0x20) != 0)) {
        fStack_60 = 1.4013e-45;
        fStack_64 = 8.510322e-39;
        (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x20) + 4));
        fStack_64 = 1.4013e-45;
        uStack_68 = 1;
        puStack_6c = (undefined4 *)0x5cab5f;
        (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)));
        puStack_6c = (undefined4 *)0x1;
        pfStack_70 = (float *)0x1;
        uStack_74 = 0x5cab6d;
        (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)));
        uStack_74 = 0x5cab74;
        iVar3 = FUN_005ca9c0(param_1);
        uStack_74 = 0x5cab83;
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + iVar3 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x48) + iVar3 * 4)));
        uStack_74 = 0x5cab8e;
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        fStack_60 = (pfVar4[2] - *pfVar4) + 3.0;
        uStack_74 = 0x5cabb3;
        piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x10))((void *)(*(int *)(param_1 + 0x14)));
        uStack_74 = 0x5cabbe;
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        uStack_78 = 0xc0400000;
        uStack_74 = 0;
        puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0xc0))((void *)(piVar2), &stack0xffffffa8);
        pfVar4 = &fStack_64;
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0xc4))((void *)(piVar5), pfVar4,*puVar7,puVar7[1]);
        pfStack_70 = (float *)*puVar7;
        puVar7 = &uStack_68;
        puVar8 = (undefined4 *)(**(code **)(*piVar2 + 0xc0))((void *)(piVar2), puVar7,uStack_78,0);
        pfVar9 = (float *)(**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &uStack_74,*puVar8,puVar8[1]);
        fVar11 = *pfVar9;
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x34))((void *)(*(int *)(param_1 + 0x14)));
        uStack_74 = *(undefined4 *)(iVar3 + 4);
        puStack_6c = *(undefined4 **)(iVar3 + 0xc);
        uStack_78 = 0;
        pfStack_70 = pfVar4;
        (**(code **)(**(int **)(param_1 + 0x14) + 0x60))((void *)(*(int *)(param_1 + 0x14)), &uStack_78);
        iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x34))((void *)(*(int *)(param_1 + 0x18)));
        uStack_68 = *(undefined4 *)(iVar3 + 4);
        fStack_60 = *(float *)(iVar3 + 0xc);
        fStack_64 = pfVar6[2] - *pfVar6;
        puStack_6c = puVar7;
        (**(code **)(**(int **)(param_1 + 0x18) + 0x60))((void *)(*(int *)(param_1 + 0x18)), &puStack_6c);
        (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x34))((void *)(*(int *)(param_1 + 0x20) + 4));
        fStack_60 = fVar11;
        uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x60))((void *)(*(int *)(param_1 + 0x20) + 4), &fStack_60);
      }
      if (*(void **)(param_1 + 100) == (void *)0x0) {
        return uVar1;
      }
      fStack_60 = 8.511152e-39;
      uVar1 = FUN_005c2ec0(*(void **)(param_1 + 100),1);
      return uVar1;
    }
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    fStack_60 = 1.4013e-45;
    fStack_64 = 8.510098e-39;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    fStack_60 = 1.4013e-45;
    fStack_64 = 8.510126e-39;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    fStack_60 = 1.4013e-45;
    fStack_64 = 8.510154e-39;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    fStack_60 = 1.4013e-45;
    fStack_64 = 8.510188e-39;
    uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x20) + 4));
  }
  if (*(void **)(param_1 + 100) == (void *)0x0) {
    return uVar1;
  }
  fStack_60 = 8.510216e-39;
  uVar1 = FUN_005c2ec0(*(void **)(param_1 + 100),0);
  return uVar1;
}
#undef uStack_78
#undef uStack_74
#undef pfStack_70
#undef puStack_6c
#undef uStack_68
#undef fStack_64
#undef fStack_60

// FUN_005cadb0 @ 0x005cadb0 (SporeApp(V2).c:225741) [vcall_this]
void FUN_005cadb0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(int *)((int)this + 0x60) = param_1;
  iVar1 = *(int *)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x48);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aec4b8,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0 < param_1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aec4b9,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,param_1 + 1 < (int)(((iVar1 - iVar2 >> 2) + 8U) / 9));
  }
  FUN_005ca9f0((int)this);
  return;
}

// SP_cSPPaletteUI_GetCategoryUI @ 0x005cae30 (SporeApp(V2).c:225765)
undefined4 SP_cSPPaletteUI_GetCategoryUI(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2)) {
    return *(undefined4 *)(*(int *)((int)this + 0x34) + param_1 * 4);
  }
  return 0;
}

// FUN_005cae60 @ 0x005cae60 (SporeApp(V2).c:225776) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005cae60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x4c))) {
    pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
    fVar7 = pfVar2[2] - *pfVar2;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
    fVar8 = *(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4);
    piVar4 = (int *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x48) + 0x10))();
    pfVar2 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    fStack_24 = pfVar2[2] - *pfVar2;
    piVar4 = (int *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x48) + 0x10))();
    iVar3 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    fVar9 = *(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4);
    uVar6 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
    if (9 < uVar6) {
      uVar6 = 9;
    }
    fVar1 = (float)(int)uVar6;
    if ((int)uVar6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (fVar7 < fVar1 * fStack_24) {
      fVar10 = fVar7 / (fVar1 * fStack_24);
      fStack_24 = fVar10 * fStack_24;
      fVar9 = fVar10 * fVar9;
    }
    if (fVar8 < fVar9) {
      fStack_24 = (fVar8 / fVar9) * fStack_24;
      fVar9 = (fVar8 / fVar9) * fVar9;
    }
    fVar10 = (float)(int)(uVar6 + 1);
    if ((int)(uVar6 + 1) < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    fVar8 = (fVar8 - fVar9) * 0.5;
    iVar3 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
    uVar5 = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + uVar5 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x48) + uVar5 * 4)));
        (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
        fStack_10 = (float)(int)(uVar5 % uVar6 + 1) * ((fVar7 - fVar1 * fStack_24) / fVar10) +
                    (float)(int)(uVar5 % uVar6) * fStack_24;
        fStack_8 = fStack_10 + fStack_24;
        fStack_c = fVar8;
        fStack_4 = fVar8 + fVar9;
        (**(code **)(*piVar4 + 0x60))((void *)(piVar4), &fStack_10);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar3);
    }
  }
  return;
}
#undef fStack_24
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005cb1b0 @ 0x005cb1b0 (SporeApp(V2).c:225912) [frame]
undefined4 * FUN_005cb1b0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  *param_1 = 0;
  param_1[1] = DAT_015168c0;
  param_1[2] = DAT_015168c4;
  param_1[3] = DAT_015168c8;
  param_1[4] = DAT_015168c0;
  param_1[5] = DAT_015168c4;
  param_1[6] = DAT_015168c8;
  if (*(void **)((int)this + 100) != (void *)0x0) {
    puVar1 = FUN_005c2d30(*(void **)((int)this + 100),local_1c);
    puVar3 = param_1;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_1;
}
#undef local_1c

// FUN_005cb240 @ 0x005cb240 (SporeApp(V2).c:225941) [ci_lift, vcall_this]
void FUN_005cb240_ghidra(void *this, uint param_1)
{
  void *this_00;
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  if ((-1 < (int)param_1) &&
     ((int)param_1 < *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2)) {
    bVar3 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2 != 0;
    if (*(int *)((int)this + 100) != 0) {
      if ((bVar3) && (iVar1 = FUN_005ca9c0((int)this), iVar1 != -1)) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x48) + iVar1 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x48) + iVar1 * 4)), 4,0);
      }
      SP_cSPPaletteCategoryUI_SetVisibility(*(void **)((int)this + 100),0);
    }
    this_00 = *(void **)(*(int *)((int)this + 0x34) + param_1 * 4);
    *(void **)((int)this + 100) = this_00;
    SP_cSPPaletteCategoryUI_SetVisibility(this_00,1);
    if (bVar3) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x48) + param_1 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x48) + param_1 * 4)), 4,1);
      (**(code **)(**(int **)((int)this + 0x20) + 0x88))((void *)(*(int *)((int)this + 0x20)));
    }
    FUN_005cadb0(this,param_1 / 9);
    FUN_004a88d0(0x38eb66f8);
    FUN_00435f40(0x1d6253c0,0x3597e2da,(float)(int)param_1,0);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x44ef2b8,this,0);
    DAT_015ed22c = (float)(DAT_015ed22c == 0.0);
    FUN_005ca880();
    FUN_005cb060(this,1);
  }
  return;
}

// FUN_005cb3b0 @ 0x005cb3b0 (SporeApp(V2).c:225993) [ci_lift, unknown_ret]
undefined4 FUN_005cb3b0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f8458;
  param_1[1] = &PTR_LAB_013f8448;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005cb5a0 @ 0x005cb5a0 (SporeApp(V2).c:226060) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005cb5a0_ghidra(void *this, int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  short *psVar7;
  int *piVar8;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar2 = *(int **)((int)this + 0x2c);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x2c) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)this + 0x30);
  if (param_4 != piVar2) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)((int)this + 0x30) = param_4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar4 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  aiStack_c[0] = param_1[8];
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  uVar3 = cSPUILayout_Init(*(void **)((int)this + 0xc),aiStack_c,'\x01',0x5b598fa);
  if ((char)uVar3 != '\0') {
    FUN_008121b0(*(void **)((int)this + 0xc),param_2,'\x01',0x5b598fa);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-1,'\x01');
    *(int **)((int)this + 0x28) = piVar2;
    if (piVar2 != (int *)0x0) {
      FUN_00806bf0(piVar2);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x49afe6a1,'\x01');
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = piVar2 + -1;
    }
    *(int **)((int)this + 0x20) = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(piVar2[1] + 0x7c))((void *)(piVar2 + 1), 1);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-0x457c3b9f,'\x01');
    *(int **)((int)this + 0x14) = piVar2;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-0x6f2b5524,'\x01');
    *(int **)((int)this + 0x18) = piVar2;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aeff7f,'\x01');
    *(int **)((int)this + 0x1c) = piVar2;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x72df4cee,'\x01');
    *(int **)((int)this + 0x10) = piVar2;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-0x6cfe6244,'\x01');
    *(int **)((int)this + 0x24) = piVar2;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aec4b8,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aec4b9,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7bce6e8,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2));
  }
  iStack_10 = *(int *)(*(int *)((int)this + 0x2c) + 0x10) -
              *(int *)(*(int *)((int)this + 0x2c) + 0xc) >> 2;
  iStack_1c = 0;
  if (0 < iStack_10) {
    do {
      piVar2 = (int *)FUN_005c5de0(*(void **)((int)this + 0x2c),iStack_1c);
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xfc,"Editor",0);
      if (puVar1 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005c3e00(puVar1);
      }
      piStack_14 = piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      FUN_005c53c0(piVar4,piVar2,*(int **)((int)this + 0x24),param_4);
      piVar5 = *(int **)((int)this + 0x38);
      if (piVar5 < *(int **)((int)this + 0x3c)) {
        *(int **)((int)this + 0x38) = piVar5 + 1;
        if ((piVar5 != (int *)0x0) && (*piVar5 = (int)piVar4, piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
      }
      else {
        FUN_005c9f20((void *)((int)this + 0x34),piVar5,(int *)&piStack_14);
      }
      if ((*(int *)((int)this + 0x10) != 0) && (1 < iStack_10)) {
        if (piVar2[0x22] == 0) {
          piVar4 = FUN_00807a50((float *)(piVar2 + 0x1f),3);
        }
        else {
          piVar4 = FUN_00808930((float *)piVar2[0x22],3);
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
          piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x104))((void *)(piVar5), this);
          piVar5 = (int *)FUN_009512c0();
          puVar6 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar5);
          if (puVar6 == (uint *)0x0) {
            puVar1 = (undefined4 *)0x0;
          }
          else {
            psVar7 = (short *)SP_cString_c_str((int)(piVar2 + 0x17));
            puVar1 = FUN_00835e30(puVar6,L"Tooltips",0x3754e6c,psVar7,&piStack_14,1,
                                  (short *)&DAT_013f8444,0);
            if (puVar1 != (undefined4 *)0x0) {
              (**(code **)*puVar1)((void *)(puVar1));
            }
          }
          piVar2 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar2 + 0x104))((void *)(piVar2), puVar1);
          piVar2 = (int *)FUN_009512c0();
          puVar6 = FUN_009512d0(0x60,8,"UI/Category Fade",piVar2);
          if (puVar6 == (uint *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = FUN_0096f060(puVar6);
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
            }
          }
          (**(code **)(piVar2[3] + 0x20))((void *)(piVar2 + 3), 1);
          (**(code **)(piVar2[3] + 0x18))((void *)(piVar2 + 3), 0x3e99999a);
          piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x104))((void *)(piVar5), piVar2);
          piVar8 = piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
          piVar5 = *(int **)((int)this + 0x4c);
          if (piVar5 < *(int **)((int)this + 0x50)) {
            *(int **)((int)this + 0x4c) = piVar5 + 1;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar4;
              (**(code **)*piVar4)((void *)(piVar4));
            }
          }
          else {
            piVar4 = piVar8;
            FUN_006650c0((void *)((int)this + 0x48),piVar5,(int *)&stack0xffffffd0);
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          if (param_2 != (int *)0x0) {
            (**(code **)(*param_2 + 4))((void *)(param_2));
          }
        }
      }
      if (piStack_14 != (int *)0x0) {
        (**(code **)(*piStack_14 + 0xc))((void *)(piStack_14));
      }
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < iStack_10);
  }
  FUN_005cae60((int)this);
  *(undefined4 *)((int)this + 0x60) = 0;
  uVar3 = *(uint *)(*(int *)((int)this + 0x2c) + 0x38);
  if (uVar3 == 0xffffffff) {
    uVar3 = 0;
  }
  FUN_005cb240(this,uVar3);
  if (*(void **)((int)this + 100) != (void *)0x0) {
    SP_cSPPaletteCategoryUI_SetVisibility(*(void **)((int)this + 100),1);
  }
  return;
}
#undef iStack_1c
#undef piStack_14
#undef iStack_10
#undef aiStack_c

// FUN_005cba90 @ 0x005cba90 (SporeApp(V2).c:226271) [vcall_this]
void FUN_005cba90(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      FUN_005c4e40(*(int *)(*piVar1 + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_00663430(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x38));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5aec4b8,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5aec4b9,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    }
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x005cbb67. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
