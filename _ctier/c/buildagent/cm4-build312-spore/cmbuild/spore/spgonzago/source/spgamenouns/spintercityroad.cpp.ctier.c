/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c40f10 @ 0x00c40f10 (SporeApp(V2).c:1327618) [reloc_const_scaled]
undefined4 * FUN_00c40f10(undefined4 *param_1)
{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0146ce60;
  param_1[1] = &PTR_LAB_0146ce4c;
  param_1[0xd] = &PTR_LAB_0146cd88;
  param_1[0x42] = &_Src_01667bac;
  param_1[0x43] = &_Src_01667bac;
  param_1[0x44] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0x3f800000;
  pwVar1 = ((wchar_t *)GIMG(0x146cd60));
  do {
    pwVar2 = pwVar1;
    pwVar1 = pwVar2 + 1;
  } while (*pwVar1 != L'\0');
  FUN_00423650(param_1 + 0x42,((wchar_t *)GIMG(0x146cd60)),
               ((wchar_t *)GIMG(0x146cd60)) + ((int)(pwVar2 + -(int)(((uint)GIMG(0x146cd60) - 0x2u) / 2u)) >> 1));
  return param_1;
}

// FUN_00c41360 @ 0x00c41360 (SporeApp(V2).c:1327825) [frame, vcall_this]
void FUN_00c41360(int param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined **ppuVar16;
  float **ppfVar17;
  float fVar18;
  float fVar19;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define pfStack_50 GHIDRA_FVAR(float *, 0x50)
#define pfStack_4c GHIDRA_FVAR(float *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  FUN_0050f740((void *)(param_1 + 0x128),*(undefined4 **)(param_1 + 0x128),
               *(undefined4 **)(param_1 + 300));
  uVar11 = 0;
  if ((((*(int **)(param_1 + 0x11c) != (int *)0x0) &&
       (iVar4 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c))), iVar4 != 0)) &&
      (*(int **)(param_1 + 0x120) != (int *)0x0)) &&
     (iVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120))), iVar4 != 0)) {
    piVar2 = *(int **)(param_1 + 0x11c);
    pfStack_50 = (float *)0x0;
    pfStack_4c = (float *)0x0;
    uStack_48 = 0;
    iVar4 = 0;
    pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
    pfVar7 = &fStack_5c;
    pvVar6 = (void *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    pfVar7 = FUN_00bec660(pvVar6,pfVar7,pfVar5,iVar4);
    fStack_68 = *pfVar7;
    piVar2 = *(int **)(param_1 + 0x120);
    fStack_64 = pfVar7[1];
    fStack_60 = pfVar7[2];
    iVar4 = 0;
    pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
    pfVar7 = &fStack_5c;
    pvVar6 = (void *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    pfVar7 = FUN_00bec660(pvVar6,pfVar7,pfVar5,iVar4);
    fStack_74 = *pfVar7;
    fStack_70 = pfVar7[1];
    fStack_6c = pfVar7[2];
    uVar8 = FUN_004232c0(&fStack_68,(float *)&DAT_0168e690);
    if ((char)uVar8 != '\0') {
      iVar4 = 5;
      pfVar7 = &fStack_5c;
      pvVar6 = (void *)(**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c)));
      pfVar7 = FUN_00bec2d0(pvVar6,pfVar7,iVar4);
      fStack_68 = *pfVar7;
      fStack_64 = pfVar7[1];
      fStack_60 = pfVar7[2];
    }
    uVar8 = FUN_004232c0(&fStack_74,(float *)&DAT_0168e690);
    if ((char)uVar8 != '\0') {
      iVar4 = 5;
      pfVar7 = &fStack_5c;
      pvVar6 = (void *)(**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120)));
      pfVar7 = FUN_00bec2d0(pvVar6,pfVar7,iVar4);
      fStack_74 = *pfVar7;
      fStack_70 = pfVar7[1];
      fStack_6c = pfVar7[2];
    }
    fVar19 = 1.0;
    ppfVar17 = &pfStack_50;
    pfVar7 = &fStack_74;
    fVar18 = 0.0;
    pfVar5 = &fStack_68;
    ppuVar16 = &PTR_s_landAvoidCities_01565b54;
    pvVar6 = (void *)FUN_00b3d290();
    CAStar_findPath(pvVar6,(int *)ppuVar16,(int *)pfVar5,(int *)pfVar7,(int)ppfVar17,fVar18,fVar19);
    iVar4 = (int)pfStack_4c - (int)pfStack_50 >> 0x1f;
    if (((int)pfStack_4c - (int)pfStack_50) / 0x3c + iVar4 != iVar4) {
      iVar4 = 0;
      do {
        pfVar5 = (float *)((int)pfStack_50 + iVar4);
        pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
        fStack_5c = *pfVar5 - *pfVar7;
        fStack_58 = pfVar5[1] - pfVar7[1];
        fStack_54 = pfVar5[2] - pfVar7[2];
        iVar9 = (**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120)));
        if (SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c) <
            *(float *)(iVar9 + 0x25c) + 1.0) {
          FUN_00ac4570(&pfStack_50,pfStack_50 + uVar11 * 0xf,pfStack_4c);
          break;
        }
        uVar11 = uVar11 + 1;
        iVar4 = iVar4 + 0x3c;
      } while (uVar11 < (uint)(((int)pfStack_4c - (int)pfStack_50) / 0x3c));
    }
    iVar4 = ((int)pfStack_4c - (int)pfStack_50) / 0x3c;
    if (iVar4 != 0) {
      iVar9 = iVar4 * 0x3c;
      do {
        pfVar7 = (float *)(iVar9 + -0x3c + (int)pfStack_50);
        pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
        fStack_5c = *pfVar7 - *pfVar5;
        fStack_58 = pfVar7[1] - pfVar5[1];
        fStack_54 = pfVar7[2] - pfVar5[2];
        iVar10 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c)));
        if (SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c) <
            *(float *)(iVar10 + 0x25c) + 1.0) {
          FUN_00ac4570(&pfStack_50,pfStack_50,pfStack_50 + iVar4 * 0xf);
          break;
        }
        iVar4 = iVar4 + -1;
        iVar9 = iVar9 + -0x3c;
      } while (iVar4 != 0);
    }
    pfVar7 = pfStack_50;
    if (pfStack_50 != pfStack_4c) {
      pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
      fStack_5c = *pfVar7 - *pfVar5;
      fStack_58 = pfVar7[1] - pfVar5[1];
      fStack_54 = pfVar7[2] - pfVar5[2];
      iVar4 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c)));
      if (*(float *)(iVar4 + 0x25c) + 3.0 <
          SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c)) {
        iVar4 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c)));
        pfVar7 = pfStack_50;
        fVar19 = *(float *)(iVar4 + 0x25c) + 1.0;
        pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
        fVar15 = *pfVar7 - *pfVar5;
        fVar14 = pfVar7[2] - pfVar5[2];
        fVar13 = pfVar7[1] - pfVar5[1];
        fVar18 = 1.0 / SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15);
        fStack_5c = fVar18 * fVar15 * fVar19;
        fStack_58 = fVar13 * fVar18 * fVar19;
        fStack_54 = fVar14 * fVar18 * fVar19;
        pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
        fStack_5c = *pfVar7 + fStack_5c;
        fStack_58 = pfVar7[1] + fStack_58;
        fStack_54 = pfVar7[2] + fStack_54;
        uStack_3c = DAT_0168e690;
        uStack_38 = DAT_0168e694;
        uStack_34 = DAT_0168e698;
        uStack_30 = 0x3f800000;
        uStack_2c = 0;
        uStack_4 = 0;
        FUN_00c41190(&pfStack_50,pfStack_50,&uStack_3c);
        *pfStack_50 = fStack_5c;
        pfStack_50[1] = fStack_58;
        pfStack_50[2] = fStack_54;
      }
      pfVar7 = pfStack_4c;
      pfVar12 = pfStack_4c + -0xf;
      pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
      fStack_5c = *pfVar12 - *pfVar5;
      fStack_58 = pfVar7[-0xe] - pfVar5[1];
      fStack_54 = pfVar7[-0xd] - pfVar5[2];
      iVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120)));
      if (*(float *)(iVar4 + 0x25c) + 3.0 <
          SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c)) {
        iVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120)));
        pfVar7 = pfStack_4c;
        fVar19 = *(float *)(iVar4 + 0x25c) + 1.0;
        pfVar12 = pfStack_4c + -0xf;
        pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
        fVar15 = *pfVar12 - *pfVar5;
        fVar14 = pfVar7[-0xd] - pfVar5[2];
        fVar13 = pfVar7[-0xe] - pfVar5[1];
        fVar18 = 1.0 / SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15);
        fStack_5c = fVar18 * fVar15 * fVar19;
        fStack_58 = fVar13 * fVar18 * fVar19;
        fStack_54 = fVar14 * fVar18 * fVar19;
        pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
        fStack_5c = fStack_5c + *pfVar7;
        fStack_54 = pfVar7[2] + fStack_54;
        fStack_58 = pfVar7[1] + fStack_58;
        FUN_00c410e0(&pfStack_50);
        pfStack_4c[-0xf] = fStack_5c;
        pfStack_4c[-0xe] = fStack_58;
        pfStack_4c[-0xd] = fStack_54;
      }
    }
    iVar4 = ((int)pfStack_4c - (int)pfStack_50) / 0x3c;
    pfVar7 = pfStack_50;
    if (iVar4 != 0) {
      iVar9 = 0;
      do {
        puVar3 = *(undefined4 **)(param_1 + 300);
        puVar1 = (undefined4 *)(iVar9 + (int)pfVar7);
        if (puVar3 < *(undefined4 **)(param_1 + 0x130)) {
          *(undefined4 **)(param_1 + 300) = puVar3 + 3;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar1;
            puVar3[1] = puVar1[1];
            puVar3[2] = puVar1[2];
            pfVar7 = pfStack_50;
          }
        }
        else {
          FUN_004b5ad0((void *)(param_1 + 0x128),puVar3,puVar1);
          pfVar7 = pfStack_50;
        }
        iVar9 = iVar9 + 0x3c;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((pfVar7 != (float *)0x0) && (pfVar7[-1] != 0.0)) {
      FUN_00f47380((int)pfVar7);
    }
  }
  return;
}
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef pfStack_50
#undef pfStack_4c
#undef uStack_48
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_4

// FUN_0133a0f0 @ 0x0133a0f0 (SporeApp(V2).c:2457433) [code_label, frame]
void FUN_0133a0f0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mpCity1";
  local_3c[1] = (char *)0x418d5cc;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ae9e00;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x11c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015740d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpCity2";
  local_3c[1] = (char *)0x418d5cd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ae9e00;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x120;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574114;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRoadType";
  local_3c[1] = (char *)0x418d5ce;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x124;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574150;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mWidth";
  local_3c[1] = (char *)0x418d5cf;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x13c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157418c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPathData";
  local_3c[1] = (char *)0x418d5d0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c41210;
  local_14 = FUN_00c40e80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c41b00;
  local_3c[2] = (char *)0x128;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015741c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
