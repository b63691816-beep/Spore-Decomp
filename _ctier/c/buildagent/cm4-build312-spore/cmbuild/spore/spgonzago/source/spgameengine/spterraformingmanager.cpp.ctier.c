/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bbd0a0 @ 0x00bbd0a0 (SporeApp(V2).c:1243063)
void FUN_00bbd0a0(void *this, int param_1)
{
  FUN_00b3d350();
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + param_1;
  if (2000 < *(int *)((int)this + 100)) {
    *(undefined4 *)((int)this + 100) = 2000;
    return;
  }
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 100);
  return;
}

// FUN_00bc0180 @ 0x00bc0180 (SporeApp(V2).c:1245338) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00bc0180_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x80);
  char param_1 = (char)param_1_;
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  void *pvVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined **ppuVar13;
  undefined4 *puVar14;
  void *this_00;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  float10 fVar21;
  char unaff_retaddr;
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(char *, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [5], 0x2c)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  puVar1 = *(undefined4 **)((int)this + 0x6c);
  local_6c = this;
  for (puVar14 = *(undefined4 **)((int)this + 0x68); puVar14 != puVar1; puVar14 = puVar14 + 1) {
    piVar10 = (int *)*puVar14;
    pvVar7 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar7,piVar10);
  }
  FUN_00e25bd0((void *)((int)this + 0x68),*(int **)((int)this + 0x68),*(int **)((int)this + 0x6c));
  if (param_1 == '\0') {
    pvVar7 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
    iVar9 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
    if (iVar9 == 0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)DoAllocateBuckets_e68c90(iVar9 * 4,"Simulator",0);
    }
    FUN_00829110((int *)&local_68,*(int **)(pcVar8 + 4),*(int **)(pcVar8 + 8),(int)piVar10);
    piVar4 = local_68;
    for (piVar18 = piVar10; piVar2 = piVar10, piVar18 != piVar4; piVar18 = piVar18 + 1) {
      piVar2 = *(int **)((int)this + 0x6c);
      if (piVar2 < *(int **)((int)this + 0x70)) {
        *(int **)((int)this + 0x6c) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          puVar14 = (undefined4 *)*piVar18;
          *piVar2 = (int)puVar14;
          if (puVar14 != (undefined4 *)0x0) {
            (**(code **)*puVar14)((void *)(puVar14));
          }
        }
      }
      else {
        FUN_00aea5d0((void *)((int)this + 0x68),piVar2,piVar18);
      }
    }
    for (; piVar2 < piVar4; piVar2 = piVar2 + 1) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
    }
    if ((piVar10 != (int *)0x0) && (piVar10[-1] != 0)) {
      FUN_00f47380((int)piVar10);
    }
  }
  PropertyManager();
  uVar20 = 0;
  local_7c = 0;
  iVar9 = FUN_00b3d350();
  iVar9 = (**(code **)(**(int **)(iVar9 + 0x24) + 0xb0))((void *)(*(int *)(iVar9 + 0x24)), &local_7c);
  iVar19 = 0;
  local_7c = 0;
  uVar5 = local_7c;
  iStack_60 = iVar9;
  if (0 < iVar9) {
    do {
      iVar11 = *(int *)(iStack_80 + iVar19 * 4);
      if ((((iVar11 != 0) && (piVar10 = *(int **)(iVar11 + 0x90), piVar10 != (int *)0x0)) &&
          (cVar6 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10), 0x3f6d22a,&local_6c), cVar6 != '\0')) &&
         (*(short *)(local_6c + 0x12) == 1)) {
        pcVar8 = local_6c;
        if ((local_6c[0x10] & 0x30U) != 0) {
          pcVar8 = *(char **)local_6c;
        }
        if (*pcVar8 != '\0') {
          uVar20 = uVar20 + 1;
        }
      }
      iVar19 = iVar19 + 1;
      uVar5 = uVar20;
    } while (iVar19 < iVar9);
  }
  local_7c = uVar5;
  iVar19 = FUN_010212a0();
  iVar11 = FUN_01021370();
  if (iVar19 == iVar11) {
    local_7c = 1000;
  }
  else {
    iVar19 = FUN_00b8de30(iVar19);
    uVar12 = png_get_error_ptr_240dc0(iVar19);
    iVar19 = SP_GetStarTypeIndex(uVar12);
    ppuVar13 = FUN_0102f810();
    fVar21 = FUN_0102f8c0((int)ppuVar13,iVar19);
    local_6c = (char *)ghidra_f2p((float)fVar21);
    iVar19 = 2;
    ppuVar13 = FUN_0102f810();
    fVar21 = FUN_0102f8c0((int)ppuVar13,iVar19);
    local_7c = (uint)ROUND((float)(((float10)ghidra_p2f((void *)(local_6c)) / fVar21) * (float10)(int)local_7c));
  }
  local_6c = (char *)0x0;
  if (0 < iVar9) {
    do {
      iVar9 = *(int *)(iStack_80 + (int)local_6c * 4);
      if (((iVar9 != 0) && (*(int **)(iVar9 + 0x90) != (int *)0x0)) &&
         ((cVar6 = (**(code **)(**(int **)(iVar9 + 0x90) + 0x24))((void *)(*(int *)(iVar9 + 0x90)), 0x3f6d22a,&local_68),
          iVar19 = iStack_70, cVar6 != '\0' && (*(short *)((int)local_68 + 0x12) == 1)))) {
        piVar10 = local_68;
        if ((*(byte *)(local_68 + 4) & 0x30) != 0) {
          piVar10 = (int *)*local_68;
        }
        if ((char)*piVar10 != '\0') {
          if (unaff_retaddr == '\0') {
            piVar10 = *(int **)(iStack_70 + 0x68);
            piStack_74 = *(int **)(iStack_70 + 0x6c);
            bVar3 = false;
            if (piVar10 != piStack_74) {
              do {
                if (bVar3) break;
                pfVar16 = (float *)(**(code **)(*(int *)(*piVar10 + 0x34) + 0x2c))((void *)(*piVar10 + 0x34));
                pfVar15 = local_5c;
                pvVar7 = (void *)FUN_00b3d350();
                pfVar17 = (float *)FUN_00b81630(pvVar7,pfVar15,pfVar16);
                pfVar15 = &fStack_50;
                pfVar16 = (float *)(iVar9 + 0xc);
                pvVar7 = (void *)FUN_00b3d350();
                pfVar15 = (float *)FUN_00b81630(pvVar7,pfVar15,pfVar16);
                if (((ABS(*pfVar15 - *pfVar17) <= 0.006) && (ABS(pfVar15[1] - pfVar17[1]) <= 0.006))
                   && (ABS(pfVar15[2] - pfVar17[2]) <= 0.006)) {
                  (**(code **)(*(int *)(*piVar10 + 0x34) + 0x38))((void *)(*piVar10 + 0x34), (float *)(iVar9 + 0xc));
                  iVar19 = *piVar10;
                  pfVar15 = FUN_00472b80(afStack_18,(float *)(iVar9 + 0x1c),0.0);
                  fStack_38 = *pfVar15;
                  fStack_34 = pfVar15[1];
                  fStack_30 = pfVar15[2];
                  afStack_2c[0] = pfVar15[3];
                  (**(code **)(*(int *)(iVar19 + 0x34) + 0x3c))((void *)(iVar19 + 0x34), &fStack_38);
                  FUN_00bfeaf0((void *)*piVar10,iVar9);
                  bVar3 = true;
                }
                piVar10 = piVar10 + 1;
              } while (piVar10 != piStack_74);
            }
          }
          else {
            pvVar7 = (void *)(iStack_70 + 0x68);
            if ((uint)(*(int *)(iStack_70 + 0x6c) - *(int *)(iStack_70 + 0x68) >> 2) < local_7c) {
              uStack_78 = *(undefined4 *)(iVar9 + 0x6c);
              if (((((*(uint *)(iVar9 + 4) >> 0x11 & 1) == 0) &&
                   (*(int **)(iVar9 + 0x90) != (int *)0x0)) &&
                  (cVar6 = (**(code **)(**(int **)(iVar9 + 0x90) + 0x24))((void *)(*(int *)(iVar9 + 0x90)), 0x254cf89,&puStack_64),
                  cVar6 != '\0')) && (*(short *)((int)puStack_64 + 0x12) == 0xd)) {
                puVar14 = puStack_64;
                if ((*(byte *)(puStack_64 + 4) & 0x30) != 0) {
                  puVar14 = (undefined4 *)*puStack_64;
                }
                uStack_78 = *puVar14;
              }
              this_00 = (void *)FUN_00b3d300();
              piVar10 = FUN_00b20c60(this_00,0x403df5c);
              if (piVar10 == (int *)0x0) {
                piVar10 = (int *)0x0;
              }
              else {
                piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x403df5f);
              }
              piStack_74 = piVar10;
              if (piVar10 != (int *)0x0) {
                (**(code **)*piVar10)((void *)(piVar10));
              }
              (**(code **)(piVar10[0xd] + 0x40))((void *)(piVar10 + 0xd), uStack_78);
              (**(code **)(piVar10[0xd] + 0x38))((void *)(piVar10 + 0xd), iVar9 + 0xc);
              pfVar15 = FUN_00472b80(afStack_2c,(float *)(iVar9 + 0x1c),0.0);
              fStack_4c = *pfVar15;
              fStack_48 = pfVar15[1];
              fStack_44 = pfVar15[2];
              fStack_40 = pfVar15[3];
              (**(code **)(piVar10[0xd] + 0x3c))((void *)(piVar10 + 0xd), &fStack_4c);
              FUN_00bfeaf0(piVar10,iVar9);
              piVar18 = *(int **)(iVar19 + 0x6c);
              if (piVar18 < *(int **)(iVar19 + 0x70)) {
                *(int **)(iVar19 + 0x6c) = piVar18 + 1;
                if (piVar18 != (int *)0x0) {
                  *piVar18 = (int)piVar10;
                  (**(code **)*piVar10)((void *)(piVar10));
                }
              }
              else {
                FUN_00aea5d0(pvVar7,piVar18,(int *)&piStack_74);
              }
              if (piStack_74 != (int *)0x0) {
                (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
              }
            }
          }
        }
      }
      local_6c = local_6c + 1;
    } while ((int)local_6c < iStack_60);
  }
  if ((unaff_retaddr != '\0') && (pvVar7 = (void *)FUN_01021260(), pvVar7 != (void *)0x0)) {
    piVar10 = (int *)FUN_00c71020((int)pvVar7);
    if (*piVar10 == piVar10[1]) {
      FUN_00bbfeb0(pvVar7);
      iVar9 = FUN_00c70e00((int)pvVar7);
      if (iVar9 == 4) {
        FUN_00bc0000(pvVar7);
        return;
      }
    }
    else {
      FUN_00bbff40((int)pvVar7);
    }
  }
  return;
}
#undef iStack_80
#undef local_7c
#undef uStack_78
#undef piStack_74
#undef iStack_70
#undef local_6c
#undef local_68
#undef puStack_64
#undef iStack_60
#undef local_5c
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef afStack_18
