/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b969e0 @ 0x00b969e0 (SporeApp(V2).c:1214026) [ci_lift, frame]
#undef _DAT_0168887c
#undef _DAT_01688880
#define _DAT_0168887c (*(undefined4 *)GIMG(0x168887c))
#define _DAT_01688880 (*(undefined4 *)GIMG(0x1688880))
void FUN_00b969e0_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  float fVar1;
  float10 fVar2;
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0x18657795,(int *)0x24a4f5a);
  fVar1 = (float)FUN_00b3d350();
  fVar2 = FUN_00b7ec50(fVar1);
  FUN_007f25c0(local_94,(byte *)"water_fraction",(float)fVar2);
  FUN_007f2500((int)local_94);
  fVar2 = FUN_007f2590(local_94,(byte *)"population_min");
  DAT_01688888 = (int)fVar2;
  fVar2 = FUN_007f2590(local_94,(byte *)"population_max");
  DAT_01688884 = (int)fVar2;
  fVar2 = FUN_007f2590(local_94,(byte *)"wealth_min");
  _DAT_01688880 = (float)fVar2;
  fVar2 = FUN_007f2590(local_94,(byte *)"wealth_max");
  _DAT_0168887c = (float)fVar2;
  FUN_007f1d90(local_94);
  return;
}
#undef local_94
#undef _DAT_0168887c
#undef _DAT_01688880

// FUN_00b96aa0 @ 0x00b96aa0 (SporeApp(V2).c:1214053) [ci_lift, frame]
void FUN_00b96aa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  void *this;
  uint *puVar2;
  float10 fVar3;
  float10 fVar4;
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0xa1ed6e3c,(int *)0x24a4f5a);
  FUN_007f2500((int)local_94);
  fVar3 = FUN_007f2590(local_94,(byte *)"num_tribes");
  iVar1 = (int)fVar3;
  fVar3 = FUN_007f2590(local_94,(byte *)"tribe_pop");
  fVar4 = FUN_007f2590(local_94,(byte *)"tribe_food");
  if (0 < iVar1) {
    do {
      this = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator/cTribeData",0);
      if (this == (void *)0x0) {
        puVar2 = (uint *)0x0;
      }
      else {
        puVar2 = FUN_00ff06a0(this,(int)fVar3,(int)fVar4);
      }
      FUN_00b8ef00(param_1,puVar2);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_007f1d90(local_94);
  return;
}
#undef local_94

// FUN_00b96d40 @ 0x00b96d40 (SporeApp(V2).c:1214149) [ci_lift, frame]
void FUN_00b96d40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xb8);
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  float10 fVar9;
  uint uVar10;
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FARR(undefined1, [12], 0xb0)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0x9dd95c4,(int *)0x24a4f5a);
  FUN_007f2500((int)local_94);
  bVar1 = FUN_00c6fe50((int)param_1);
  if (bVar1) {
    fVar9 = FUN_007f2590(local_94,(byte *)"num_cities_in_home_planet");
  }
  else {
    fVar9 = FUN_007f2590(local_94,(byte *)"num_cities_in_colony");
  }
  local_b4 = (int)fVar9;
  uVar10 = 0x100;
  uVar2 = FUN_00b8d8f0((int)param_1);
  pvVar3 = (void *)FUN_00b3d2a0();
  pvVar3 = (void *)FUN_00ba6d80(pvVar3,uVar2);
  bVar1 = FUN_00bb9af0(pvVar3,uVar10);
  if (bVar1) {
    local_b4 = 1;
  }
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x50,"Simulator/cCivData",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00ff3440(piVar4);
  }
  iVar5 = FUN_00b8de30((int)param_1);
  uVar6 = FUN_00b1fdb0(iVar5);
  FUN_0097d160(piVar4,uVar6);
  iVar5 = FUN_00b8de30((int)param_1);
  if (iVar5 != 0) {
    uVar2 = FUN_00b1fdb0(iVar5);
    pvVar3 = (void *)FUN_00b3d2a0();
    pvVar3 = (void *)FUN_00ba9370(pvVar3,uVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_00c352f0(pvVar3,local_b0);
      FUN_00ff3190(piVar4,(int)local_b0);
      sym_1_DoNukeSubtree_12a3b0(local_a4);
    }
  }
  if (0 < local_b4) {
    do {
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = FUN_00ff1cb0(puVar7);
      }
      uVar10 = 0x100;
      uVar2 = FUN_00b8d8f0((int)param_1);
      pvVar3 = (void *)FUN_00b3d2a0();
      pvVar3 = (void *)FUN_00ba6d80(pvVar3,uVar2);
      bVar1 = FUN_00bb9af0(pvVar3,uVar10);
      if (bVar1) {
        FUN_009879d0(puVar7,2);
      }
      else {
        FUN_009879d0(puVar7,4);
        puVar7[0xb] = 0x96;
      }
      iVar5 = FUN_00b8de30((int)param_1);
      iVar5 = FUN_00b1fdb0(iVar5);
      iVar8 = FUN_00b3d2a0();
      iVar8 = FUN_00885c90(iVar8);
      if (iVar5 == iVar8) {
        uVar6 = 0x280852f1;
      }
      else {
        uVar6 = 0xfd701f6f;
      }
      SetCanvas_120320(puVar7,uVar6);
      FUN_00ff2c70(piVar4,(int)puVar7);
      local_b4 = local_b4 + -1;
    } while (local_b4 != 0);
  }
  FUN_00b8eec0(param_1,piVar4);
  FUN_007f1d90(local_94);
  return;
}
#undef local_b4
#undef local_b0
#undef local_a4
#undef local_94

// FUN_00b96fa0 @ 0x00b96fa0 (SporeApp(V2).c:1214276) [ci_lift, frame]
#undef DAT_01688890
#define DAT_01688890 (*(float *)GIMG(0x1688890))
void FUN_00b96fa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa0);
  undefined4 uVar1;
  int *piVar2;
  void *this;
  void *this_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0x18657795,(int *)0x24a4f5a);
  FUN_007f2500((int)local_94);
  FUN_007f2590(local_94,(byte *)"num_harvesters");
  fVar6 = FUN_007f2590(local_94,(byte *)"num_offensive_vehicles");
  local_9c = 0;
  piVar2 = (int *)FUN_00c71000((int)param_1);
  iVar4 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar4) {
    do {
      this = (void *)FUN_00c71030(param_1,local_9c);
      if (((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) != 0) &&
         (uVar1 = *(undefined4 *)(**(int **)((int)this + 0x3c) + 0x34), iVar5 = (int)fVar6,
         0 < (int)fVar6)) {
        do {
          this_00 = (void *)DoAllocateBuckets_e68c90(0x14,"Simulator/cVehicleData",0);
          if (this_00 == (void *)0x0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_00ff0df0(this_00,&DAT_01688890,2,uVar1);
          }
          FUN_00ff2d20(this,uVar3);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      local_9c = local_9c + 1;
    } while (local_9c < iVar4);
  }
  FUN_007f1d90(local_94);
  return;
}
#undef local_9c
#undef local_94
#undef DAT_01688890
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))

// FUN_00b9bed0 @ 0x00b9bed0 (SporeApp(V2).c:1217621) [ci_lift, code_label, frame]
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
void FUN_00b9bed0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b9c0bd();
  extern uint LAB_00b9c0d0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 uVar6;
  void *this;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  pvVar2 = (void *)FUN_00b3d300();
  if (pvVar2 != (void *)0x0) {
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    iVar8 = *(int *)(pcVar3 + 8);
    iVar9 = *(int *)(pcVar3 + 4);
    pvVar2 = (void *)FUN_00b3d350();
    if (pvVar2 != (void *)0x0) {
      FUN_007f1e60(local_94);
      FUN_007f2240(0xa1ed6e3c,(int *)0x24a4f5a);
      FUN_007f2500((int)local_94);
      fVar11 = FUN_007f2590(local_94,(byte *)"num_tribes_near_water");
      local_a8 = (float)fVar11;
      fVar11 = FUN_007f2590(local_94,(byte *)"min_dist_to_neighbor_tribe");
      local_ac = (float)fVar11;
      fVar11 = FUN_007f2590(local_94,(byte *)"max_dist_to_neighbor_tribe");
      local_a4 = (float)fVar11;
      fVar11 = FUN_007f2590(local_94,(byte *)"max_tribe_location_slope");
      local_b0 = (float)fVar11;
      piVar4 = (int *)FUN_00c71010((int)param_1);
      iVar7 = *piVar4;
      if (0 < iVar8 - iVar9 >> 2) {
        iVar7 = iVar7 + 4;
      }
      if (iVar7 != piVar4[1]) {
        do {
          local_bc = DAT_01688890;
          local_b8 = DAT_01688894;
          bVar10 = false;
          iVar8 = iVar7 - *piVar4 >> 2;
          local_b4 = DAT_01688898;
          iVar9 = 0;
          do {
            if (bVar10) goto LAB_00b9c0d0;
            pfVar5 = (float *)FUN_00b81720(pvVar2,local_a0);
            local_bc = *pfVar5;
            local_b8 = pfVar5[1];
            local_b4 = pfVar5[2];
            uVar6 = FUN_00b7e3e0(pvVar2,&local_bc);
            bVar10 = (char)uVar6 != '\0';
            if (local_a8 <= (float)iVar8) {
              if (!bVar10) {
                cVar1 = FUN_00b94670(param_1,&local_bc,3.4028235e+38,3.4028235e+38,local_ac,local_a4
                                     ,local_b0);
                goto LAB_00b9c0b5;
              }
LAB_00b9c0bd: ;
              bVar10 = false;
            }
            else {
              if (bVar10) goto LAB_00b9c0bd;
              cVar1 = FUN_00b94420(param_1,&local_bc,3.4028235e+38,local_ac,local_b0);
LAB_00b9c0b5: ;
              if (cVar1 == '\0') goto LAB_00b9c0bd;
              bVar10 = true;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 500);
          if (bVar10) {
LAB_00b9c0d0: ;
            this = (void *)FUN_00c71110(param_1,iVar8);
            FUN_00980c20(this,&local_bc);
          }
          iVar7 = iVar7 + 4;
        } while (iVar7 != piVar4[1]);
      }
      iVar9 = 0;
      iVar8 = FUN_00c71120((int)param_1);
      if (0 < iVar8) {
        do {
          pfVar5 = (float *)FUN_006e64f0(*(int *)(*piVar4 + iVar9 * 4));
          if (((*pfVar5 == DAT_01688890) && (pfVar5[1] == DAT_01688894)) &&
             (pfVar5[2] == DAT_01688898)) {
            FUN_00c71140(param_1,iVar9);
          }
          else {
            iVar9 = iVar9 + 1;
          }
          iVar8 = FUN_00c71120((int)param_1);
        } while (iVar9 < iVar8);
      }
      FUN_007f1d90(local_94);
    }
  }
  return;
}
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_94
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))

// FUN_00b9fa40 @ 0x00b9fa40 (SporeApp(V2).c:1219975) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0156c084
#undef DAT_016888ec
#define DAT_0156c084 (*(uint *)GIMG(0x156c084))
#define DAT_016888ec (*(undefined4 *)GIMG(0x16888ec))
void FUN_00b9fa40_ghidra(void)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  undefined *puVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  float *pfVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined **ppuVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define afStack_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(void *, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  pvVar4 = (void *)FUN_00b3d350();
  if (pvVar4 != (void *)0x0) {
    local_d4 = pvVar4;
    FUN_007f1e60(local_94);
    FUN_007f2240(0x18657795,(int *)0x24a4f5a);
    fVar16 = FUN_00b7ec50(ghidra_p2f((void *)(pvVar4)));
    FUN_007f25c0(local_94,(byte *)"water_fraction",(float)fVar16);
    FUN_007f2500((int)local_94);
    fVar16 = FUN_007f2590(local_94,(byte *)"num_cities");
    local_c8 = (int)fVar16;
    fVar17 = FUN_007f2590(local_94,(byte *)"num_cities_near_water");
    iVar5 = (int)fVar17;
    iVar14 = (int)fVar16 - iVar5;
    local_f4 = 0;
    local_fc = 0;
    local_100 = 0;
    FUN_00b992c0();
    pvVar4 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    FUN_00b93c60(&local_a8,*(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2);
    FUN_00829110((int *)&local_e4,*(int **)(pcVar6 + 4),*(int **)(pcVar6 + 8),(int)local_a8);
    piVar15 = local_e4;
    local_a4 = local_e4;
    FUN_00b96130((int)local_a8,local_e4,&DAT_016888e8);
    local_cc = local_a8;
    if (local_a8 != piVar15) {
      do {
        local_cc = local_a8;
        if ((0 >= iVar5) && (0 >= iVar14)) break;
        iVar11 = *local_a8;
        if ((*(int *)(iVar11 + 0x108) == -0x6e01ae85) &&
           ((*(int *)(iVar11 + 0x110) == -0x27398fde || (*(int *)(iVar11 + 0x110) == -0x512f722c))))
        {
          pfVar7 = (float *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
          uVar8 = (**(code **)(*(int *)(iVar11 + 0x34) + 0x30))((void *)(iVar11 + 0x34));
          fStack_d0 = *pfVar7;
          fStack_b4 = ABS(fStack_d0);
          fStack_d8 = pfVar7[1];
          fVar18 = (float)(int)DAT_0156c084 * 0.5;
          fStack_c4 = ABS(fStack_d8);
          fVar1 = pfVar7[2];
          fStack_ac = ABS(fVar1);
          if ((fStack_ac < fStack_b4) || (fStack_ac < fStack_c4)) {
            if (fStack_c4 < fStack_b4) {
              fStack_dc = (fStack_d8 / fStack_d0 + 1.0) * fVar18;
              uVar9 = (uint)fStack_dc;
              fStack_e0 = (pfVar7[2] / fStack_b4 + 1.0) * fVar18;
              uVar10 = (uint)fStack_e0;
              uVar13 = 2;
              if (*pfVar7 < 0.0) {
                uVar13 = 3;
              }
            }
            else {
              fStack_b0 = (fVar1 / fStack_d8 + 1.0) * fVar18;
              uVar9 = (uint)fStack_b0;
              fStack_b8 = (*pfVar7 / fStack_c4 + 1.0) * fVar18;
              uVar10 = (uint)fStack_b8;
              if (pfVar7[1] < 0.0) {
                uVar13 = 5;
              }
              else {
                uVar13 = 4;
              }
            }
          }
          else {
            fStack_c0 = (fStack_d0 / fVar1 + 1.0) * fVar18;
            uVar9 = (uint)fStack_c0;
            fStack_bc = (pfVar7[1] / fStack_ac + 1.0) * fVar18;
            uVar10 = (uint)fStack_bc;
            if (pfVar7[2] < 0.0) {
              uVar13 = 1;
            }
            else {
              uVar13 = 0;
            }
          }
          if (uVar9 == DAT_0156c084) {
            uVar9 = uVar9 - 1;
          }
          if (uVar10 == DAT_0156c084) {
            uVar10 = uVar10 - 1;
          }
          uVar9 = Cell907A0_F(&DAT_0156c060,uVar13,uVar9,uVar10);
          piVar15 = local_e4;
          if ((uVar9 & 0x77) == 0) {
            cVar3 = FUN_00b8bb70(local_d4,pfVar7,70.0,afStack_f0);
            piVar15 = local_e4;
            if (cVar3 == '\0') {
              if (0 < iVar14) {
                FUN_00b94090(pfVar7,uVar8,0x36be27e,(undefined4 *)0xd18d25cd,'\0');
                piVar15 = local_e4;
              }
            }
            else if (0 < iVar5) {
              FUN_00b94090(pfVar7,uVar8,0x36be27e,(undefined4 *)0xd18d25cd,'\0');
              piVar15 = local_e4;
            }
          }
        }
        local_a8 = local_cc + 1;
        local_cc = local_a8;
      } while (local_a8 != piVar15);
    }
    FUN_00ae6970((int *)&local_a8);
    fStack_e0 = -4.0880788e+30;
    fStack_dc = -2.3342387e-17;
    ppuVar12 = (undefined **)PTR_LOOP_0156c048;
    if ((undefined **)PTR_LOOP_0156c048 != &PTR_LOOP_0156c044) {
      while (local_f4 < local_c8) {
        if (ppuVar12[4][*(int *)((int)local_d4 + 100)] != '\0') {
          puVar2 = ppuVar12[5];
          if ((local_fc < iVar5) &&
             (iVar11 = FUN_00b9d640((float *)((int)puVar2 * 0x34 + DAT_016888ec),(uint *)&fStack_e0,
                                    &local_f4,(int *)0x0), iVar11 != 0)) {
            local_fc = local_fc + 1;
          }
          else if ((local_100 < iVar14) &&
                  (iVar11 = FUN_00b9d640((float *)((int)puVar2 * 0x34 + DAT_016888ec),
                                         (uint *)&fStack_dc,&local_f4,(int *)0x0), iVar11 != 0)) {
            local_100 = local_100 + 1;
          }
        }
        ppuVar12 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar12);
        if (ppuVar12 == &PTR_LOOP_0156c044) {
          FUN_007f1d90(local_94);
          return;
        }
      }
    }
    FUN_007f1d90(local_94);
  }
  return;
}
#undef local_100
#undef local_fc
#undef local_f4
#undef afStack_f0
#undef local_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef local_d4
#undef fStack_d0
#undef local_cc
#undef local_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef local_a8
#undef local_a4
#undef local_94
#undef DAT_0156c084
#undef DAT_016888ec
#define DAT_0156c084 (*(int *)GIMG(0x156c084))
#define DAT_016888ec (*(int *)GIMG(0x16888ec))

// FUN_00ba0080 @ 0x00ba0080 (SporeApp(V2).c:1220214) [ci_lift, code_label, frame, vcall_this]
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
#define DAT_01688924 (*(float *)GIMG(0x1688924))
void FUN_00ba0080_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  void *this;
  int **ppiVar7;
  void *pvVar8;
  float *pfVar9;
  undefined *puVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  float *pfVar18;
  float *pfVar19;
#define piStack_130 GHIDRA_FVAR(int *, 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define piStack_128 GHIDRA_FVAR(int *, 0x128)
#define afStack_124 GHIDRA_FARR(float, [6], 0x124)
#define uStack_10c GHIDRA_FVAR(ushort, 0x10c)
#define sStack_10a GHIDRA_FVAR(short, 0x10a)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define auStack_f8 GHIDRA_FARR(undefined4, [9], 0xf8)
#define afStack_d4 GHIDRA_FARR(float, [7], 0xd4)
#define local_b8 GHIDRA_FARR(undefined4, [37], 0xb8)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar3 = FUN_00b3d300();
  if ((iVar3 != 0) && (iVar3 = FUN_00b3d350(), iVar3 != 0)) {
    FUN_007f1e60(local_b8);
    FUN_007f2240(0x9dd95c4,(int *)0x24a4f5a);
    FUN_007f2500((int)local_b8);
    uVar4 = (**(code **)(*(int *)((int)param_1 + 0xd4) + 0x4c))((void *)((int)param_1 + 0xd4));
    pvVar5 = (void *)FUN_00b3d2a0();
    pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
    if (pvVar5 == (void *)0x0) {
      FUN_007f1d90(local_b8);
      return;
    }
    iVar3 = *(int *)((int)param_1 + 0x13c);
    iVar6 = FUN_00c31730(pvVar5);
    piStack_12c = (int *)FUN_00b3d430();
    this = (void *)FUN_00c71030(param_1,0);
    piVar16 = (int *)(*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2);
    if (iVar6 != iVar3) {
      piStack_130 = piVar16;
      piStack_12c = (int *)ghidra_f2p(FUN_00bbe470(0.0));
      ppiVar7 = &piStack_12c;
      if ((int)piVar16 <= (int)piStack_12c) {
        ppiVar7 = &piStack_130;
      }
      piVar16 = *ppiVar7;
    }
    piStack_130 = piVar16;
    pvVar8 = (void *)FUN_01021300();
    if ((pvVar5 == pvVar8) || (bVar1 = FUN_00c308b0((int)pvVar5), !bVar1)) {
      pfVar9 = FUN_00c32cd0(pvVar5,afStack_124 + 3);
      puVar10 = FUN_00b6e3d0(pfVar9);
    }
    else {
      puVar10 = (undefined *)0x53dbcf9;
    }
    FUN_00fcc200(this,puVar10);
    FUN_00b9fa40();
    pvVar5 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e)
    ;
    piStack_12c = *(int **)(pcVar11 + 4);
    piStack_128 = *(int **)(pcVar11 + 8);
    iVar3 = 0;
    if (piStack_12c != piStack_128) {
      do {
        if ((int)piVar16 <= iVar3) break;
        iVar6 = *piStack_12c;
        if (*(int *)(iVar6 + 0x108) == -0x2e72da33) {
          pvVar5 = *(void **)(*(int *)((int)this + 0x3c) + iVar3 * 4);
          iVar3 = iVar3 + 1;
          iVar12 = FUN_00b93550((int)pvVar5,(int)param_1);
          piVar16 = piStack_130;
          if (iVar12 != 0) {
            FUN_009879d0(pvVar5,iVar12);
            puVar13 = (undefined4 *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
            FUN_00ff0430(pvVar5,puVar13);
            iVar6 = FUN_00c70e00((int)param_1);
            if (iVar6 == 5) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_00a68fb0(&DAT_01601760,3);
            }
            uVar14 = FUN_00bef920(iVar6);
            FUN_00bfc460(pvVar5,uVar14);
            piVar16 = piStack_130;
          }
        }
        piStack_12c = piStack_12c + 1;
      } while (piStack_12c != piStack_128);
    }
    iVar3 = 0x36be27e;
    pvVar5 = (void *)FUN_00b3d300();
    FUN_00b22650(pvVar5,iVar3);
    iVar3 = 0;
    if (0 < (int)(*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU)) {
      do {
        pfVar9 = (float *)FUN_00572590(*(undefined4 *)(*(int *)((int)this + 0x3c) + iVar3 * 4));
        if (((*pfVar9 == DAT_01688890) && (pfVar9[1] == DAT_01688894)) &&
           (pfVar9[2] == DAT_01688898)) {
          FUN_00ff1fb0(this,iVar3);
        }
        else {
          iVar3 = iVar3 + 1;
        }
      } while (iVar3 < *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2);
    }
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      iVar3 = FUN_00b3d350();
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))((void *)(*(int *)(iVar3 + 0x24)));
      piStack_128 = (int *)ghidra_f2p((*(float *)(iVar3 + 0x3c) * *(float *)(iVar3 + 0x38) +
                           *(float *)(iVar3 + 0x34)));
      fStack_108 = DAT_01688890;
      fStack_104 = DAT_01688894;
      uStack_10c = 0;
      fStack_100 = DAT_01688898;
      sStack_10a = 0;
      uStack_fc = 0x3f800000;
      FUN_0041cb40(auStack_f8,&DAT_01688924);
      fStack_104 = ghidra_p2f((void *)(piStack_128)) + 10.0;
      uStack_10c = uStack_10c | 4;
      fStack_108 = 0.0;
      pfVar9 = afStack_124;
      pfVar19 = afStack_d4;
      fStack_100 = 0.0;
      pfVar18 = afStack_d4 + 3;
      afStack_124[0] = 1.0;
      afStack_124[1] = 1.0;
      afStack_124[2] = 1.0;
      sStack_10a = sStack_10a + 1;
      afStack_d4[0] = 0.0;
      afStack_d4[1] = 600.0;
      afStack_d4[2] = 0.0;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b7f250(pvVar5,pfVar18,pfVar19,pfVar9);
      puVar13 = FUN_0059c190(auStack_24,afStack_d4 + 3);
      puVar17 = auStack_f8;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar17 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar17 = puVar17 + 1;
      }
      uStack_10c = uStack_10c | 2;
      sStack_10a = sStack_10a + 1;
      piStack_130 = (int *)0x0;
      piVar15 = (int *)PropertyManager();
      piVar16 = piStack_130;
      if (piStack_130 != (int *)0x0) {
        piStack_130 = (int *)0x0;
        (**(code **)(*piVar16 + 4))((void *)(piVar16));
      }
      cVar2 = (**(code **)(*piVar15 + 0x2c))((void *)(piVar15), 0xbb1951ef,0x40828100,&piStack_130);
      if (cVar2 != '\0') {
        iVar3 = FUN_00b3d350();
        (**(code **)(**(int **)(iVar3 + 0x24) + 0x54))((void *)(*(int *)(iVar3 + 0x24)), &uStack_10c,piStack_130);
      }
      puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        puVar13 = FUN_00ff1cb0(puVar13);
      }
      FUN_00ff2c70(this,(int)puVar13);
      SetCanvas_120320(puVar13,0xfd701f6f);
      FUN_009879d0(puVar13,2);
      afStack_124[3] = 0.0;
      afStack_124[4] = 600.0;
      afStack_124[5] = 0.0;
      FUN_00ff0430(puVar13,afStack_124 + 3);
      iVar3 = FUN_00a68fb0(&DAT_01601760,3);
      uVar14 = FUN_00bef920(iVar3);
      FUN_00bfc460(puVar13,uVar14);
      if (piStack_130 != (int *)0x0) {
        (**(code **)(*piStack_130 + 4))((void *)(piStack_130));
      }
    }
    FUN_007f1d90(local_b8);
  }
  return;
}
#undef piStack_130
#undef piStack_12c
#undef piStack_128
#undef afStack_124
#undef uStack_10c
#undef sStack_10a
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef uStack_fc
#undef auStack_f8
#undef afStack_d4
#undef local_b8
#undef auStack_24
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))
#define DAT_01688924 (*(undefined4 *)GIMG(0x1688924))
