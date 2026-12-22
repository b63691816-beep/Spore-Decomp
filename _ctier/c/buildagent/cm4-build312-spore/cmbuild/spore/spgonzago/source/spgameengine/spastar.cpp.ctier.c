/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ac5c00 @ 0x00ac5c00 (SporeApp(V2).c:1083417) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_01565b14
#undef DAT_0167a224
#undef DAT_0167a228
#undef DAT_0167a22c
#undef DAT_0167a230
#define DAT_01565b14 (*(char *)GIMG(0x1565b14))
#define DAT_0167a224 (*(undefined4 *)GIMG(0x167a224))
#define DAT_0167a228 (*(undefined4 *)GIMG(0x167a228))
#define DAT_0167a22c (*(undefined4 *)GIMG(0x167a22c))
#define DAT_0167a230 (*(undefined4 *)GIMG(0x167a230))
undefined4 FUN_00ac5c00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x490);
  extern uint LAB_00ac6362();
  undefined4 stack0x00000000;
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  void *pvVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  bool bVar17;
  float10 fVar18;
  float *pfVar19;
#define local_48c GHIDRA_FVAR(float, 0x48c)
#define local_488 GHIDRA_FVAR(float, 0x488)
#define local_484 GHIDRA_FVAR(uint *, 0x484)
#define local_480 GHIDRA_FVAR(float, 0x480)
#define local_47c GHIDRA_FVAR(float, 0x47c)
#define local_478 GHIDRA_FVAR(float, 0x478)
#define local_474 GHIDRA_FVAR(int, 0x474)
#define local_470 GHIDRA_FVAR(void *, 0x470)
#define local_46c GHIDRA_FARR(float, [3], 0x46c)
#define local_460 GHIDRA_FVAR(uint, 0x460)
#define local_45c GHIDRA_FVAR(uint, 0x45c)
#define local_458 GHIDRA_FVAR(uint, 0x458)
#define local_454 GHIDRA_FVAR(undefined4, 0x454)
#define local_450 GHIDRA_FVAR(undefined4, 0x450)
#define local_428 GHIDRA_FVAR(undefined1, 0x428)
#define local_424 GHIDRA_FARR(float, [3], 0x424)
#define local_418 GHIDRA_FVAR(float *, 0x418)
#define local_414 GHIDRA_FVAR(float *, 0x414)
#define local_400 GHIDRA_FARR(float, [256], 0x400)
  
  if (DAT_01565b14 != '\0') {
    DAT_01565b14 = '\0';
  }
  local_470 = param_1;
  iVar6 = FUN_00b3d350();
  FUN_00b88420(iVar6);
  puVar12 = *(uint **)((int)param_1 + 0x28);
  iVar6 = *(int *)((int)param_1 + 0x40);
  piVar1 = (int *)((int)param_1 + 0x28);
  local_474 = iVar6;
  if (puVar12 == *(uint **)((int)param_1 + 0x2c)) {
    DAT_0167a228 = 0;
    DAT_0167a22c = 0;
    DAT_0167a230 = DAT_0167a230 & 0xffffff00;
    DAT_0167a224 = 0;
    pfVar19 = (float *)(iVar6 + 0x10);
    cVar5 = (**(code **)(iVar6 + 0x38))
                      (pfVar19,iVar6 + 0x1c,*(undefined4 *)(iVar6 + 0x28),
                       *(undefined4 *)(iVar6 + 0x2c));
    puVar11 = DAT_0167a298;
    if (cVar5 != '\0') {
      if (*(int *)(iVar6 + 0x48) != *(int *)((int)param_1 + 0x4c)) {
        *(int *)((int)param_1 + 0x4c) = *(int *)(iVar6 + 0x48);
        FUN_006b6570(*(int *)((int)param_1 + 0x54),*(uint *)((int)param_1 + 0x58));
        *(undefined4 *)((int)param_1 + 0x5c) = 0;
      }
      FUN_00ac1490(*(undefined4 **)((int)param_1 + 0x20),0xe0000,0x18000);
      FUN_00ac1490(*(undefined4 **)((int)param_1 + 0x24),0x7f7fffff,0x18000);
      erase_0a5f80(piVar1,(undefined4 *)*piVar1,*(undefined4 **)((int)param_1 + 0x2c));
      GlyphVec_resize(piVar1,9);
      local_480 = *pfVar19;
      local_48c = ABS(local_480);
      local_488 = *(float *)(iVar6 + 0x14);
      local_47c = ABS(local_488);
      local_484 = *(uint **)(iVar6 + 0x18);
      local_478 = ABS(ghidra_p2f((void *)(local_484)));
      if ((local_478 < local_48c) || (local_478 < local_47c)) {
        if (local_47c < local_48c) {
          uVar7 = (uint)((local_488 / local_480 + 1.0) * 64.0);
          local_48c = (*(float *)(iVar6 + 0x18) / local_48c + 1.0) * 64.0;
          uVar8 = (uint)local_48c;
          iVar6 = 2;
          if (*pfVar19 < 0.0) {
            iVar6 = 3;
          }
        }
        else {
          uVar7 = (uint)((ghidra_p2f((void *)(local_484)) / local_488 + 1.0) * 64.0);
          local_48c = (*pfVar19 / local_47c + 1.0) * 64.0;
          uVar8 = (uint)local_48c;
          if (*(float *)(iVar6 + 0x14) < 0.0) {
            iVar6 = 5;
          }
          else {
            iVar6 = 4;
          }
        }
      }
      else {
        uVar7 = (uint)((local_480 / ghidra_p2f((void *)(local_484)) + 1.0) * 64.0);
        local_478 = (*(float *)(iVar6 + 0x14) / local_478 + 1.0) * 64.0;
        uVar8 = (uint)local_478;
        if (*(float *)(iVar6 + 0x18) < 0.0) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
      }
      if (uVar7 == 0x80) {
        uVar7 = 0x7f;
      }
      if (uVar8 == 0x80) {
        uVar8 = 0x7f;
      }
      local_460 = (uVar8 & 0xff | iVar6 << 9) << 8 | (uint)local_48c & 0x10000 | uVar7 & 0xff;
      FUN_00ac12f0(local_460,(int *)&local_45c);
      local_484 = &local_460;
      local_47c = -ghidra_nanf;
      uVar7 = 0;
      do {
        uVar8 = *local_484;
        fVar15 = (float)uVar7;
        if (uVar8 != 0xe0000) {
          iVar6 = ((uVar8 >> 8 & 0xff) + (uVar8 >> 0x11) * 0x80) * 0x80 + (uVar8 & 0xff);
          fVar18 = (float10)(**(code **)(local_474 + 0x40))(local_474 + 0x10,uVar8);
          local_480 = (float)fVar18;
          *(undefined4 *)(*(int *)((int)local_470 + 0x20) + iVar6 * 4) = 0xc0000;
          *(float *)(*(int *)((int)local_470 + 0x24) + iVar6 * 4) = local_480;
          fVar18 = (float10)(**(code **)(local_474 + 0x44))
                                      (*local_484,local_474 + 0x1c,*(undefined4 *)(local_474 + 0x28)
                                       ,*(undefined4 *)(local_474 + 0x2c));
          local_488 = (float)(fVar18 + (float10)local_480);
          if (4 < (int)uVar7) {
            pfVar19 = (float *)(*piVar1 + 8 + (uVar7 & 3) * 8);
            pfVar9 = (float *)(*piVar1 + 8 + (uVar7 - 1 & 3) * 8);
            if ((uint)*pfVar19 < (uint)*pfVar9) {
              pfVar9 = pfVar19;
            }
            if (local_488 < *pfVar9) {
              local_488 = *pfVar9;
            }
          }
          *(float *)(*piVar1 + uVar7 * 8) = local_488;
          *(uint *)(*piVar1 + 4 + uVar7 * 8) = uVar8;
          fVar15 = local_47c;
        }
        local_47c = fVar15;
        uVar7 = uVar7 + 1;
        local_484 = local_484 + 1;
      } while ((int)uVar7 < 9);
      if (local_47c != -ghidra_nanf) {
        iVar6 = *(int *)((int)local_470 + 0x2c);
        iVar2 = *piVar1;
        *(undefined4 *)(iVar2 + (int)local_47c * 8) = *(undefined4 *)(iVar6 + -8);
        *(undefined4 *)(iVar2 + 4 + (int)local_47c * 8) = *(undefined4 *)(iVar6 + -4);
        *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + -8;
      }
      FUN_00ac3fa0(*piVar1,*(int *)((int)local_470 + 0x2c));
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0167a230 = DAT_0167a230 & 0xffffff00;
    puVar4 = DAT_0167a298 + 5;
    if (puVar4 == DAT_0167a2a0) {
      FUN_00ac4390(&DAT_0167a280,&DAT_0167a220);
      puVar4 = DAT_0167a298;
    }
    else if (DAT_0167a298 != (undefined4 *)0x0) {
      *DAT_0167a298 = DAT_0167a220;
      DAT_0167a298 = puVar4;
      puVar11[1] = DAT_0167a224;
      puVar11[2] = DAT_0167a228;
      puVar11[3] = DAT_0167a22c;
      puVar11[4] = DAT_0167a230;
      puVar4 = DAT_0167a298;
    }
    DAT_0167a298 = puVar4;
    puVar11 = *(undefined4 **)(iVar6 + 0xc);
    if (puVar11 != (undefined4 *)0x0) {
      FUN_00ac4570(puVar11,(undefined4 *)*puVar11,(undefined4 *)puVar11[1]);
    }
    piVar1 = *(int **)(iVar6 + 8);
    FUN_00ac4ef0(param_1,(int)piVar1);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), 0);
    return GHIDRA_UNKNOWN_RET;
  }
  uVar7 = puVar12[1];
  if ((*puVar12 <=
       *(uint *)(*(int *)((int)param_1 + 0x24) +
                (((uVar7 >> 8 & 0xff) + (uVar7 >> 0x11) * 0x80) * 0x80 + (uVar7 & 0xff)) * 4)) ||
     (FUN_00ac4ff0((int)param_1), puVar11 = DAT_0167a298, *piVar1 == *(int *)((int)param_1 + 0x2c)))
  {
    bVar17 = *piVar1 != *(int *)((int)param_1 + 0x2c);
    puVar11 = *(undefined4 **)(iVar6 + 0xc);
    local_478 = (float)CONCAT31(GHIDRA_PART(uint3, local_478, 1),bVar17);
    if (bVar17) {
      if (puVar11 != (undefined4 *)0x0) {
        FUN_00ac4570(puVar11,(undefined4 *)*puVar11,(undefined4 *)puVar11[1]);
        fVar15 = (float)(*(uint *)(*piVar1 + 4) & 0xfffeffff);
        local_488 = fVar15;
        local_418 = local_400;
        local_414 = local_400;
        if (*(char *)(iVar6 + 0x30) != '\0') {
          Rec3C_Rec3C(&local_460,(undefined4 *)(iVar6 + 0x1c));
          FUN_00ac4de0(*(void **)(iVar6 + 0xc),&local_460);
        }
        while (fVar15 != 1.102026e-39) {
          if (local_414 < &stack0x00000000) {
            pfVar19 = local_414 + 1;
            if (local_414 != (float *)0x0) {
              *local_414 = fVar15;
            }
          }
          else {
            FUN_00ac4850(&local_418,local_414,&local_488);
            fVar15 = local_488;
            pfVar19 = local_414;
          }
          local_414 = pfVar19;
          if (*(int *)((int)param_1 + 0x4c) != 0) {
            FUN_006758a0((void *)((int)param_1 + 0x50),local_46c,(uint *)&local_488);
            fVar15 = local_488;
          }
          fVar15 = (float)(*(uint *)(*(int *)((int)param_1 + 0x20) +
                                    ((((uint)fVar15 >> 8 & 0xff) + ((uint)fVar15 >> 0x11) * 0x80) *
                                     0x80 + ((uint)fVar15 & 0xff)) * 4) & 0xfffeffff);
          local_488 = fVar15;
        }
        fVar15 = (float)((int)local_414 - (int)local_418 >> 2);
        local_47c = 0.0;
        local_488 = fVar15;
        if (0 < (int)fVar15) {
          fVar3 = *local_418;
          FUN_00ac1510((uint)fVar3 >> 0x11,(uint)fVar3 & 0xff,(uint)fVar3 >> 8 & 0xff,(int)local_46c
                      );
          pfVar19 = local_46c;
          pfVar9 = local_424;
          pvVar10 = (void *)FUN_00b3d350();
          puVar11 = (undefined4 *)FUN_00b81630(pvVar10,pfVar9,pfVar19);
          Rec3C_Rec3C(&local_460,puVar11);
          FUN_00ac4de0(*(void **)(iVar6 + 0xc),&local_460);
          local_484 = (uint *)0x2;
          if (2 < (int)fVar15) {
            local_480 = 5.60519e-45;
            do {
              fVar15 = local_418[(int)local_47c];
              uVar7 = *(uint *)((int)local_418 + (int)local_480);
              uVar8 = *(uint *)((int)local_418 + (int)local_480 + 4);
              if ((((int)local_484 - (int)local_47c < 5) && ((uint)fVar15 >> 0x11 == uVar7 >> 0x11))
                 && (uVar7 >> 0x11 == uVar8 >> 0x11)) {
                uVar16 = uVar7 & 0xff;
                if ((((uint)fVar15 & 0xff) != uVar16) || (uVar16 != (uVar8 & 0xff))) {
                  uVar13 = uVar7 >> 8 & 0xff;
                  uVar14 = (uint)fVar15 >> 8 & 0xff;
                  if (((uVar14 != uVar13) || (uVar13 != (uVar8 >> 8 & 0xff))) &&
                     ((((uint)fVar15 & 0xff) - uVar16 != uVar16 - (uVar8 & 0xff) ||
                      (uVar14 - uVar13 != uVar13 - (uVar8 >> 8 & 0xff))))) goto LAB_00ac6362;
                }
              }
              else {
LAB_00ac6362: ;
                local_47c = (float)((int)local_484 + -1);
                FUN_00ac1510(uVar7 >> 0x11,uVar7 & 0xff,uVar7 >> 8 & 0xff,(int)local_46c);
                pfVar19 = local_46c;
                pfVar9 = local_424;
                pvVar10 = (void *)FUN_00b3d350();
                puVar12 = (uint *)FUN_00b81630(pvVar10,pfVar9,pfVar19);
                local_460 = *puVar12;
                local_45c = puVar12[1];
                local_458 = puVar12[2];
                local_454 = 0x3f800000;
                local_450 = 0;
                local_428 = 0;
                FUN_00ac4de0(*(void **)(local_474 + 0xc),&local_460);
              }
              local_484 = (uint *)((int)local_484 + 1);
              local_480 = (float)((int)local_480 + 4);
              iVar6 = local_474;
              fVar15 = local_488;
              param_1 = local_470;
            } while ((int)local_484 < (int)local_488);
          }
          if (1 < (int)fVar15) {
            fVar15 = local_414[-1];
            FUN_00ac1510((uint)fVar15 >> 0x11,(uint)fVar15 & 0xff,(uint)fVar15 >> 8 & 0xff,
                         (int)local_46c);
            pfVar19 = local_46c;
            pfVar9 = local_424;
            pvVar10 = (void *)FUN_00b3d350();
            puVar12 = (uint *)FUN_00b81630(pvVar10,pfVar9,pfVar19);
            local_460 = *puVar12;
            local_45c = puVar12[1];
            local_458 = puVar12[2];
            local_454 = 0x3f800000;
            local_450 = 0;
            local_428 = 0;
            FUN_00ac4de0(*(void **)(iVar6 + 0xc),&local_460);
          }
        }
        FUN_00ac4970((undefined4 *)**(undefined4 **)(iVar6 + 0xc),(*(undefined4 **)(iVar6 + 0xc))[1]
                    );
        DAT_0167a22c = ((*(int **)(iVar6 + 0xc))[1] - **(int **)(iVar6 + 0xc)) / 0x3c;
        if (DAT_01565bf8 != '\0') {
          FUN_00ac5590(*(int **)(iVar6 + 0xc),iVar6 + 0x34);
        }
        if ((local_418 != (float *)0x0) && (local_418 != local_400)) {
          FUN_00f47380((int)local_418);
        }
      }
      DAT_0167a230 = CONCAT31(GHIDRA_PART(uint3, DAT_0167a230, 1),1);
    }
    else {
      if (puVar11 != (undefined4 *)0x0) {
        FUN_00ac4570(puVar11,(undefined4 *)*puVar11,(undefined4 *)puVar11[1]);
      }
      DAT_0167a230 = DAT_0167a230 & 0xffffff00;
    }
    piVar1 = *(int **)(iVar6 + 8);
    FUN_00ac4ef0(param_1,(int)piVar1);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), local_478);
    puVar4 = DAT_0167a298;
    puVar11 = DAT_0167a298 + 5;
    if (puVar11 == DAT_0167a2a0) {
      FUN_00ac4390(&DAT_0167a280,&DAT_0167a220);
      puVar11 = DAT_0167a298;
    }
    else if (DAT_0167a298 != (undefined4 *)0x0) {
      *DAT_0167a298 = DAT_0167a220;
      DAT_0167a298 = puVar11;
      puVar4[1] = DAT_0167a224;
      puVar4[2] = DAT_0167a228;
      puVar4[3] = DAT_0167a22c;
      puVar4[4] = DAT_0167a230;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  DAT_0167a298 = puVar11;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48c
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_460
#undef local_45c
#undef local_458
#undef local_454
#undef local_450
#undef local_428
#undef local_424
#undef local_418
#undef local_414
#undef local_400
#undef DAT_01565b14
#undef DAT_0167a224
#undef DAT_0167a228
#undef DAT_0167a22c
#undef DAT_0167a230
#define DAT_01565b14 (*(undefined1 *)GIMG(0x1565b14))
#define DAT_0167a224 (*(int *)GIMG(0x167a224))
#define DAT_0167a228 (*(uint *)GIMG(0x167a228))
#define DAT_0167a22c (*(int *)GIMG(0x167a22c))
#define DAT_0167a230 (*(uint *)GIMG(0x167a230))
