/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cf2fd0 @ 0x00cf2fd0 (SporeApp(V2).c:1438335)
void FUN_00cf2fd0(int param_1)
{
  int iVar1;
  void *this;
  char cVar2;
  
  if (*(int *)(param_1 + 0x13c) == 1) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    FUN_00cf28f0();
    FUN_00dd1840('\x01');
    return;
  }
  cVar2 = '\x01';
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  iVar1 = FUN_00cf74c0();
  this = (void *)GetThreadStackSize(iVar1);
  FUN_00ce96b0(this,cVar2);
  *(undefined4 *)(param_1 + 0x13c) = 1;
  FUN_00cf2b70();
  FUN_00dd17f0('\x01');
  return;
}

// FUN_00cf3040 @ 0x00cf3040 (SporeApp(V2).c:1438361)
void FUN_00cf3040(int param_1)
{
  int iVar1;
  void *this;
  char cVar2;
  
  if (*(int *)(param_1 + 0x13c) == 2) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    FUN_00cf28f0();
    FUN_00e09a50('\x01');
    return;
  }
  cVar2 = '\x01';
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  iVar1 = FUN_00cf74c0();
  this = (void *)GetThreadStackSize(iVar1);
  FUN_00ce96b0(this,cVar2);
  *(undefined4 *)(param_1 + 0x13c) = 2;
  FUN_00cf2d60();
  FUN_00e099d0('\x01');
  return;
}

// FUN_00cf30b0 @ 0x00cf30b0 (SporeApp(V2).c:1438387)
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#define DAT_0169cc8c (*(float *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(float *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(float *)GIMG(0x169cc94))
void FUN_00cf30b0(void *this, int *param_1, double param_2_, double param_3_, double param_4_, int param_5)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = (int *)((int)this + 0xe8);
  if (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec)) {
    iVar2 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 2;
    if (1 < iVar2) {
      iVar1 = FUN_00b3d290();
      FUN_00ac15e0(iVar1);
      if (((param_2 != DAT_0169cc8c) || (param_3 != DAT_0169cc90)) || (param_4 != DAT_0169cc94)) {
        FUN_00cf2440((int *)*this_00,*(int **)((int)this + 0xec),param_2,param_3,param_4);
      }
    }
    iVar1 = 0;
    if (param_5 == 6) {
      if (0 < iVar2) {
        do {
          FUN_00cac0e0(*(void **)(*this_00 + iVar1 * 4),param_2,param_3,param_4,(9 < iVar1) + 1);
          FUN_00c9ee30(*(void **)(*this_00 + iVar1 * 4),0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
    }
    else if (0 < iVar2) {
      do {
        FUN_00cac000(*(void **)(*this_00 + iVar1 * 4),param_1,param_5,(9 < iVar1) + 1);
        FUN_00c9ee30(*(void **)(*this_00 + iVar1 * 4),0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
    FUN_00e25bd0(this_00,(int *)*this_00,*(int **)((int)this + 0xec));
  }
  return;
}
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#define DAT_0169cc8c (*(undefined4 *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(undefined4 *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(undefined4 *)GIMG(0x169cc94))

// FUN_00cf31f0 @ 0x00cf31f0 (SporeApp(V2).c:1438429) [code_label, frame, vcall_this]
undefined4 FUN_00cf31f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0137e8e0();
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  void *this_00;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  float10 fVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar20 = (int)param_1 - 0x321;
  if (uVar20 < 0xf) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x110) + 0x30))((void *)(*(int *)((int)this + 0x110)));
    if (piVar2 == (int *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232);
    }
    this_00 = (void *)FUN_00bd9bf0((int)pvVar3);
    iVar4 = GetVehicleResourceTag((int)uVar20 / 5,(int)uVar20 % 5);
    piVar2 = (int *)FUN_00bf9770(this_00,iVar4);
    FUN_00bddda0(pvVar3,(int)uVar20 / 5,(int)uVar20 % 5,*piVar2,piVar2[1],piVar2[2]);
  }
  if (0x37eaf27 < (int)param_1) {
    if ((int)param_1 < 0x39a6153) {
      if (param_1 == (int *)0x39a6152) {
        if (*(int *)((int)this + 0x118) == 0) goto switchD_00cf3469_default;
        iVar4 = FUN_00bce5c0(*(int *)((int)this + 0x118));
        pvVar3 = (void *)FUN_00bd9bf0(iVar4);
        if (pvVar3 == (void *)0x0) goto switchD_00cf3469_default;
        fVar11 = (float10)FUN_00bd0110(*(int **)((int)this + 0x118));
        param_1 = (int *)ghidra_f2p((float)fVar11);
        if ((float10)*(float *)((int)pvVar3 + 0x98) < fVar11) goto switchD_00cf3469_default;
        piVar2 = (int *)(*(int *)((int)this + 0x118) + 0x588);
      }
      else {
        if (param_1 == (int *)0x37eaf29) {
          piVar2 = *(int **)((int)this + 0x10c);
          cVar18 = '\0';
          iVar19 = 0;
          iVar13 = 0;
          iVar15 = 0;
          iVar17 = 0;
          iVar4 = 0x2def34f;
          piVar9 = (int *)(**(code **)(piVar2[0xd] + 0x98))((void *)(piVar2 + 0xd));
          SP_Editor_Launch(-0x27e8329d,piVar9,iVar4,piVar2,iVar19,iVar13,iVar15,iVar17,cVar18);
          goto switchD_00cf3469_default;
        }
        if (param_1 != (int *)0x37eaf2a) {
          if (param_1 != (int *)0x37eaf2b) goto switchD_00cf3469_default;
          piVar2 = *(int **)((int)this + 0x10c);
          piVar9 = (int *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
          pvVar3 = (void *)FUN_00ac86d0(piVar9);
          goto LAB_00cf38ae;
        }
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x30))((void *)(*(int *)((int)this + 0x10c)));
        iVar4 = FUN_00ac86d0(piVar2);
        pvVar3 = (void *)FUN_00bd9bf0(iVar4);
        fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x10c) + 0x60))((void *)(*(int *)((int)this + 0x10c)));
        param_1 = (int *)ghidra_f2p((float)fVar11);
        if ((float10)*(float *)((int)pvVar3 + 0x98) < fVar11) {
          uVar10 = FUN_00435e90();
          FUN_00435ed0(0x594303b7,uVar10);
          goto switchD_00cf3469_default;
        }
        piVar2 = (int *)(*(int *)((int)this + 0x10c) + 0x120);
      }
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
      FUN_00bef710(pvVar3,ghidra_p2f((void *)(param_1)));
      goto switchD_00cf3469_default;
    }
    if (param_1 == (int *)0x46ee610) {
      pvVar3 = (void *)FUN_00b3d4a0();
      iVar4 = FUN_01021260();
      iVar19 = -0x6bd4046d;
    }
    else {
      if (param_1 == (int *)0x51b40a4) {
        piStack_14 = (int *)0x0;
        piStack_10 = (int *)0x0;
        uStack_c = 0;
        piVar2 = (int *)FUN_00b30d70();
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
        if ((piStack_14 != piStack_10) && (*(int *)((int)this + 0x11c) != 0)) {
          piVar2 = (int *)((int)this + 0xe8);
          FUN_00e25bd0(piVar2,*(int **)((int)this + 0xe8),*(int **)((int)this + 0xec));
          piVar6 = piStack_10;
          for (piVar9 = piStack_14; piVar9 != piVar6; piVar9 = piVar9 + 1) {
            if ((int *)*piVar9 == (int *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5 = (undefined4 *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), &LAB_0137e8e0);
            }
            if ((puVar5[0x2c8] == 2) &&
               (uVar20 = FUN_00c9fe40(puVar5,*(int *)((int)this + 0x11c)), (char)uVar20 != '\0')) {
              FUN_00572660(&param_1,puVar5);
              FUN_00e1c7f0(piVar2,(int *)&param_1);
              if (param_1 != (int *)0x0) {
                (**(code **)(*param_1 + 4))((void *)(param_1));
              }
            }
          }
          if (*piVar2 != *(int *)((int)this + 0xec)) {
            iVar4 = 0xb;
            pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x11c) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x11c) + 0x34));
            FUN_00cf30b0(this,*(int **)((int)this + 0x11c),*pfVar7,pfVar7[1],pfVar7[2],iVar4);
            uVar10 = 0xd15f2608;
            goto LAB_00cf3444;
          }
        }
        goto LAB_00cf344c;
      }
      if (param_1 != (int *)0x51b4174) goto switchD_00cf3469_default;
      pvVar3 = (void *)FUN_00b3d4a0();
      iVar4 = FUN_01021260();
      iVar19 = -0x11b07081;
    }
    iVar15 = 0;
    piVar2 = *(int **)((int)this + 0x10c);
    iVar13 = -0x240c7a41;
    iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar4 + 0x13c));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    piVar9 = FUN_00bcd630(*(int **)((int)this + 0x10c));
    FUN_00aeb760(pvVar3,piVar9,piVar2,iVar4,iVar13,iVar19,iVar15);
    goto switchD_00cf3469_default;
  }
  if (param_1 == (int *)0x37eaf27) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x30))((void *)(*(int *)((int)this + 0x10c)));
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232);
    }
    piVar2 = *(int **)((int)this + 0x10c);
    cVar18 = '\0';
    FUN_00cf74c0();
    fVar11 = FUN_00cf7a50();
    param_1 = (int *)ghidra_f2p((float)fVar11);
    fVar11 = (float10)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
    fVar12 = (float)(fVar11 * (float10)ghidra_p2f((void *)(param_1)));
    pvVar3 = (void *)FUN_00bd9bf0(iVar4);
    FUN_00befd80(pvVar3,fVar12,cVar18);
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x30))((void *)(*(int *)((int)this + 0x10c)));
    if (piVar2 == (int *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232);
    }
    piVar2 = *(int **)((int)this + 0x10c);
LAB_00cf38ae: ;
    FUN_00be33e0(pvVar3,piVar2);
    *(undefined4 *)((int)this + 0x10c) = 0;
    goto switchD_00cf3469_default;
  }
  if ((int)param_1 < 0x37e95ba) {
    if (param_1 != (int *)0x37e95b9) {
      if ((param_1 == (int *)0x38b) && (*(int **)((int)this + 0x10c) != (int *)0x0)) {
        iVar4 = 0;
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x30))((void *)(*(int *)((int)this + 0x10c)));
        pvVar3 = (void *)FUN_00ac86d0(piVar2);
        FUN_00be1820(pvVar3,iVar4);
      }
      goto switchD_00cf3469_default;
    }
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
    if ((((piStack_14 != piStack_10) && (*(int **)((int)this + 0x10c) != (int *)0x0)) &&
        (iVar4 = FUN_00cf1090(*(int **)((int)this + 0x10c)), iVar4 != 0)) &&
       ((iVar4 = FUN_00ae6740(*(int **)((int)this + 0x10c)), iVar4 != 0 &&
        (iVar4 = FUN_008e7f80(iVar4), piVar9 = piStack_10, piVar2 = piStack_14, iVar4 != 2)))) {
      for (; piVar2 != piVar9; piVar2 = piVar2 + 1) {
        puVar5 = (undefined4 *)FUN_00bd8440(piVar2);
        if ((puVar5 != (undefined4 *)0x0) && (puVar5[0x2c8] == 0)) {
          piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
          bVar1 = FUN_00ca8340(puVar5,piVar6);
          if (bVar1) {
            FUN_00572660(&param_1,puVar5);
            FUN_00e1c7f0((void *)((int)this + 0xe8),(int *)&param_1);
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))((void *)(param_1));
            }
          }
        }
      }
      if (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec)) {
        iVar4 = (**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        iVar19 = 2;
        pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
        fVar12 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar16 = pfVar7[2];
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        FUN_00cf30b0(this,piVar2,fVar12,fVar14,fVar16,iVar19);
        uVar20 = 0x52da1f6;
        iVar4 = FUN_00b3d300();
        pvVar3 = (void *)FUN_00f67d90(iVar4);
        FUN_00c77bf0(pvVar3,uVar20);
        uVar10 = 0x940e34ee;
        goto LAB_00cf3444;
      }
    }
    goto LAB_00cf344c;
  }
  switch((int)(param_1)) {
  case 0x37e95ba: ;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
    if ((piStack_14 != piStack_10) && (*(int *)((int)this + 0x10c) != 0)) {
      piVar2 = (int *)((int)this + 0xe8);
      FUN_00e25bd0(piVar2,*(int **)((int)this + 0xe8),*(int **)((int)this + 0xec));
      piVar6 = piStack_10;
      for (piVar9 = piStack_14; piVar9 != piVar6; piVar9 = piVar9 + 1) {
        puVar5 = (undefined4 *)FUN_00bd8440(piVar9);
        if (puVar5[0x2c8] == 1) {
          piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
          bVar1 = FUN_00ca8340(puVar5,piVar8);
          if (bVar1) {
            FUN_00572660(&param_1,puVar5);
            FUN_00e1c7f0(piVar2,(int *)&param_1);
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))((void *)(param_1));
            }
          }
        }
      }
      if (*piVar2 != *(int *)((int)this + 0xec)) {
        iVar4 = (**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        iVar19 = 3;
        pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
        fVar12 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar16 = pfVar7[2];
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        FUN_00cf30b0(this,piVar2,fVar12,fVar14,fVar16,iVar19);
        uVar10 = 0x9ab713eb;
LAB_00cf3444: ;
        FUN_00435ed0(uVar10,0x37fd5b2);
      }
    }
    break;
  case 0x37e95bb: ;
    piVar2 = *(int **)((int)this + 0x10c);
    FUN_00b3d300();
    iVar4 = FUN_00b1f9d0();
    pvVar3 = (void *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    uVar10 = FUN_00bd7fc0(pvVar3,iVar4);
    if ((char)uVar10 != '\0') {
      piVar2 = *(int **)((int)this + 0x10c);
      FUN_00b3d300();
      iVar4 = FUN_00b1f9d0();
      iVar19 = (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
      fVar11 = FUN_00be9250(iVar19,iVar4);
      fVar12 = (float)fVar11;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
      piVar9 = (int *)FUN_00b3d300();
      piVar9 = FUN_00b25fb0(piVar9);
      FUN_00bf03e0(piVar9,piVar2,fVar12);
      uVar20 = 0x52da1f7;
      iVar4 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar3,uVar20);
    }
    goto switchD_00cf3469_default;
  case 0x37e95bc: ;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
    if ((piStack_14 != piStack_10) && (*(int *)((int)this + 0x10c) != 0)) {
      piVar2 = (int *)((int)this + 0xe8);
      FUN_00e25bd0(piVar2,*(int **)((int)this + 0xe8),*(int **)((int)this + 0xec));
      piVar6 = piStack_10;
      for (piVar9 = piStack_14; piVar9 != piVar6; piVar9 = piVar9 + 1) {
        puVar5 = (undefined4 *)FUN_00bd8440(piVar9);
        if (puVar5[0x2c8] == 2) {
          piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
          bVar1 = FUN_00ca8340(puVar5,piVar8);
          if (bVar1) {
            FUN_00572660(&param_1,puVar5);
            FUN_00e1c7f0(piVar2,(int *)&param_1);
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))((void *)(param_1));
            }
          }
        }
      }
      if (*piVar2 != *(int *)((int)this + 0xec)) {
        iVar4 = (**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        iVar19 = 9;
        pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
        fVar12 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar16 = pfVar7[2];
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        FUN_00cf30b0(this,piVar2,fVar12,fVar14,fVar16,iVar19);
        uVar20 = 0x52da1f4;
        iVar4 = FUN_00b3d300();
        pvVar3 = (void *)FUN_00f67d90(iVar4);
        FUN_00c77bf0(pvVar3,uVar20);
        uVar10 = 0xca345816;
        goto LAB_00cf3444;
      }
    }
    break;
  case 0x37e95bd: ;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
    piVar2 = piStack_10;
    if ((piStack_14 != piStack_10) && (piVar9 = piStack_14, *(int *)((int)this + 0x10c) != 0)) {
      do {
        pvVar3 = (void *)FUN_00bd8440(piVar9);
        if (*(int *)((int)pvVar3 + 0xb20) == 2) {
          piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
          bVar1 = FUN_00ca8340(pvVar3,piVar6);
          if (bVar1) {
            uVar10 = 1;
            iVar4 = 5;
            piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
            FUN_00cac000(pvVar3,piVar6,iVar4,uVar10);
          }
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != piVar2);
      FUN_00ad92d0((int *)&piStack_14);
      goto switchD_00cf3469_default;
    }
    break;
  default: ;
    goto switchD_00cf3469_default;
  }
LAB_00cf344c: ;
  FUN_00ad92d0((int *)&piStack_14);
switchD_00cf3469_default: ;
  uVar10 = FUN_00b7c810('\x01');
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}
#undef piStack_14
#undef piStack_10
#undef uStack_c

// FUN_00cf3bf0 @ 0x00cf3bf0 (SporeApp(V2).c:1438831) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00cf3bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00cf409c();
  extern uint LAB_00cf42f0();
  extern uint LAB_0137e8e0();
  extern int iRam4f176702;
  extern int * piRam0037e9c8;
  extern int * piRam0037e9cc;
  extern int * piRam0037e9d0;
  undefined4 stack0xffffffb4;
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *this;
  uint uVar8;
  int *piVar9;
  void *pvVar10;
  void *this_00;
  float *pfVar11;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar12;
  int *unaff_EBX;
  int *piVar13;
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
  
  if (param_1 != (int *)0x0) {
    piStack_50 = (int *)0xd0036e08;
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if ((piVar4 != (int *)0x0) && (iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x1007ae63), iVar5 != 0)) {
      piVar4 = (int *)0x0;
    }
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee02c7);
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    local_30 = (undefined4 *)0x0;
    uStack_2c = 0;
    piStack_28 = (int *)0x0;
    piVar6 = (int *)FUN_00b30d70();
    (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &local_30);
    if ((puStack_34 == local_30) ||
       (iVar5 = (**(code **)(*(int *)*puStack_34 + 0xb8))((void *)(*puStack_34), &LAB_0137e8e0), iVar5 == 0)) {
      FUN_00ad92d0((int *)&puStack_34);
    }
    else {
      piStack_5c = (int *)0x37e8e0;
      pvVar7 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x436f315);
      (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x403df5f);
      iVar5 = FUN_00b3d290();
      piStack_50 = (int *)FUN_00ac15e0(iVar5);
      piVar13 = (int *)((int)pvVar7 + 0xe8);
      pvVar10 = pvVar7;
      FUN_00e25bd0(piVar13,*(int **)((int)pvVar7 + 0xe8),*(int **)((int)pvVar7 + 0xec));
      for (piVar6 = piVar3; piVar6 != piStack_38; piVar6 = piVar6 + 1) {
        if (((int *)*piVar6 != (int *)0x0) &&
           (this = (int *)(**(code **)(*(int *)*piVar6 + 0xb8))((void *)(*piVar6), &LAB_0137e8e0), this != (int *)0x0))
        {
          if ((this[0x2c8] == 0) || (this[0x2c8] == 1)) {
            if (piVar4 == (int *)0x0) {
              piVar9 = (int *)FUN_00bce5c0(0x37e8e0);
            }
            else {
              piVar9 = (int *)(**(code **)(*piVar4 + 0x84))((void *)(piVar4));
            }
            if ((this[0x2c7] != 0) || (bVar1 = FUN_00ca8340(this,piVar9), bVar1)) {
              (**(code **)*this)((void *)(this));
              FUN_00e1c7f0(piVar13,(int *)&stack0xffffffb4);
              goto LAB_00cf4091;
            }
          }
          else if ((this[0x2c8] == 0) || (this[0x2c8] == 1)) {
            if (this[0x2c7] == 0) {
              pfVar11 = (float *)(**(code **)(iRam4f176702 + 0x2c))();
              uVar8 = FUN_00c9e960(this,pfVar11);
              if ((char)uVar8 == '\0') goto LAB_00cf409c;
            }
            FUN_00572660(&piStack_50,this);
            FUN_00e1c7f0(piVar13,(int *)&piStack_50);
            this = piStack_50;
LAB_00cf4091: ;
            if (this != (int *)0x0) {
              (**(code **)(*this + 4))((void *)(this));
            }
          }
        }
LAB_00cf409c: ;
      }
      if ((*piVar13 != *(int *)((int)pvVar7 + 0xec)) &&
         (piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577), piVar6 != (int *)0x0)) {
        iVar5 = 1;
        pfVar11 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        FUN_00cf30b0(pvVar10,param_1,*pfVar11,pfVar11[1],pfVar11[2],iVar5);
        uVar8 = 0x57fbc60;
        iVar5 = FUN_00b3d300();
        pvVar10 = (void *)FUN_00f67d90(iVar5);
        FUN_00c77bf0(pvVar10,uVar8);
        piVar6 = piVar4;
        if (piVar4 == (int *)0x0) {
          piVar6 = piStack_5c;
        }
        iVar5 = (**(code **)(piVar6[0xd] + 0x2c))((void *)(piVar6 + 0xd));
        unaff_EBX = *(int **)(iVar5 + 8);
        piVar6 = (int *)EA_Audio_GetSystemAT();
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        }
        FUN_00571f80();
        if (piVar4 != (int *)0x0) {
          FUN_00bd1ab0(piVar4,2);
        }
      }
      pvVar10 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
      if (pvVar10 != (void *)0x0) {
        pvVar7 = pvVar10;
        FUN_00e25bd0((void *)0x37e9c8,piRam0037e9c8,piRam0037e9cc);
        for (piVar4 = unaff_EBX; piVar4 != piVar3; piVar4 = piVar4 + 1) {
          if ((((int *)*piVar4 != (int *)0x0) &&
              (piVar6 = (int *)(**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4), &LAB_0137e8e0),
              piVar6 != (int *)0x0)) && (piVar6[0x2c8] != 2)) {
            if (((piVar6[0x2c7] == 0) && (*(int *)((int)pvVar10 + 0xb1c) == 0)) &&
               (pvVar10 = pvVar7, this_00 = (void *)FUN_00b3d350(), param_1 = piStack_28,
               pvVar7 = pvVar10, this_00 != (void *)0x0)) {
              pfVar11 = (float *)(**(code **)(*(int *)((int)pvVar10 + 0x34) + 0x2c))((void *)((int)pvVar10 + 0x34));
              uVar2 = FUN_00b88590(this_00,pfVar11);
              piStack_50 = (int *)CONCAT22(extraout_var,uVar2);
              pfVar11 = (float *)(**(code **)(piVar6[0xd] + 0x2c))((void *)(piVar6 + 0xd));
              uVar2 = FUN_00b88590(this_00,pfVar11);
              param_1 = piStack_28;
              pvVar7 = pvVar10;
              if ((int *)CONCAT22(extraout_var_00,uVar2) != piStack_50) goto LAB_00cf42f0;
            }
            piStack_50 = piVar6;
            (**(code **)*piVar6)((void *)(piVar6));
            if (piRam0037e9cc < piRam0037e9d0) {
              piVar13 = piRam0037e9cc + 1;
              if (piRam0037e9cc != (int *)0x0) {
                *piRam0037e9cc = (int)piVar6;
                piRam0037e9cc = piVar13;
                (**(code **)*piVar6)((void *)(piVar6));
                piVar13 = piRam0037e9cc;
              }
            }
            else {
              FUN_00aea5d0((void *)0x37e9c8,piRam0037e9cc,(int *)&piStack_50);
              piVar6 = piStack_50;
              piVar13 = piRam0037e9cc;
            }
            piRam0037e9cc = piVar13;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
LAB_00cf42f0: ;
        }
        if (piRam0037e9c8 != piRam0037e9cc) {
          pfVar11 = (float *)(**(code **)(*(int *)((int)pvVar10 + 0x34) + 0x2c))((void *)((int)pvVar10 + 0x34));
          FUN_00cf30b0((void *)0x37e8e0,param_1,*pfVar11,pfVar11[1],pfVar11[2],1);
          FUN_00ca80e0(pvVar10,0xb);
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00571f80();
        }
      }
      pvVar10 = (void *)FUN_00cf74c0();
      uVar12 = FUN_00cf7830(0x64e667b);
      piVar4 = unaff_EBX;
      if ((char)uVar12 != '\0') {
        FUN_00cfa990(pvVar10,(int *)0x64e667d,'\x01');
      }
      for (; piVar4 < piVar3; piVar4 = piVar4 + 1) {
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
        }
      }
      if ((unaff_EBX != (int *)0x0) && (unaff_EBX[-1] != 0)) {
        FUN_00f47380((int)unaff_EBX);
        return 0;
      }
    }
  }
  return 0;
}
#undef piStack_5c
#undef piStack_50
#undef piStack_38
#undef puStack_34
#undef local_30
#undef uStack_2c
#undef piStack_28

// FUN_00cf4440 @ 0x00cf4440 (SporeApp(V2).c:1439024) [vcall_this]
bool FUN_00cf4440(void *this, undefined4 param_1, int *param_2)
{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_00cf31f0(this,param_2);
  if ((((((param_2 != (int *)0x1f6) && (param_2 != (int *)0x37e95bb)) &&
        (param_2 != (int *)0x37e95b9)) &&
       ((param_2 != (int *)0x37e95ba && (param_2 != (int *)0x37e95bc)))) &&
      ((param_2 != (int *)0x37e95bd &&
       ((param_2 != (int *)0x51b40a4 && (param_2 != (int *)0x46ee610)))))) &&
     (param_2 != (int *)0x51b4174)) {
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  return (char)uVar1 == '\0';
}

// FUN_00cf44c0 @ 0x00cf44c0 (SporeApp(V2).c:1439045) [ci_lift, code_label, vcall_this]
#undef DAT_0167a60c
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0169cc8c (*(float *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(float *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(float *)GIMG(0x169cc94))
undefined4 FUN_00cf44c0_ghidra(void *this, undefined4 *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined *puVar12;
  
  uVar7 = param_1[1];
  uVar9 = param_1[2];
  uVar11 = *param_1;
  iVar2 = FUN_00fd9c60();
  *(undefined4 *)(iVar2 + 0x7c) = uVar11;
  *(undefined4 *)(iVar2 + 0x80) = uVar7;
  *(undefined4 *)(iVar2 + 0x84) = uVar9;
  FUN_00e35350(*(int *)((int)this + 0xe4));
  iVar2 = FUN_00b3d380();
  FUN_00b32250(iVar2);
  iVar2 = FUN_00b3d380();
  iVar2 = FUN_00b320d0(iVar2);
  if (0 < iVar2) {
    iVar2 = FUN_00b3d380();
    FUN_00b32280(iVar2);
  }
  iVar2 = FUN_00b3d250();
  *(int *)(iVar2 + 0x110) = *(int *)(iVar2 + 0x110) + -1;
  iVar2 = FUN_00b3d280();
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x364) = 1;
  }
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar2 = *(int *)(pcVar4 + 4);
  uVar8 = 0;
  if (*(int *)(pcVar4 + 8) - iVar2 >> 2 != 0) {
    do {
      iVar2 = *(int *)(iVar2 + uVar8 * 4);
      cVar1 = (**(code **)(*(int *)(iVar2 + 0x120) + 0x58))((void *)(iVar2 + 0x120));
      if (cVar1 != '\0') {
        FUN_00bd9bb0(iVar2);
      }
      iVar2 = *(int *)(pcVar4 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(pcVar4 + 8) - iVar2 >> 2));
  }
  uVar7 = DAT_0169cc8c;
  uVar9 = DAT_0169cc90;
  uVar11 = DAT_0169cc94;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar5 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar5);
    }
  }
  FUN_00ae37c0((undefined4 *)&DAT_0000000a,uVar7,uVar9,uVar11);
  piVar6 = (int *)FUN_00b3d300();
  piVar6 = FUN_00b25fb0(piVar6);
  iVar2 = FUN_00bef950((int)piVar6);
  puVar5 = (undefined4 *)(iVar2 + 0x504);
  puVar10 = (undefined4 *)0x3d1afc95;
  pvVar3 = (void *)FUN_0067cb30();
  FUN_0060d860(pvVar3,puVar10,puVar5);
  puVar12 = &DAT_01654c05;
  pvVar3 = (void *)FUN_00b3d320();
  uVar7 = FUN_00b1e410(pvVar3,puVar12);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef DAT_0167a60c
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0169cc8c (*(undefined4 *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(undefined4 *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(undefined4 *)GIMG(0x169cc94))

// SP_cCityInputStrategy_Init @ 0x00cf4660 (SporeApp(V2).c:1439126) [ci_lift, frame, vcall_this]
void SP_cCityInputStrategy_Init_ghidra(int param_1)
{
  GHIDRA_FRAME(0x168);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
#define pcStack_168 GHIDRA_FVAR(char *, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define pcStack_160 GHIDRA_FVAR(char *, 0x160)
#define uStack_15c GHIDRA_FVAR(undefined4, 0x15c)
#define pcStack_158 GHIDRA_FVAR(char *, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define pcStack_150 GHIDRA_FVAR(char *, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define pcStack_148 GHIDRA_FVAR(char *, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define pcStack_140 GHIDRA_FVAR(char *, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define pcStack_138 GHIDRA_FVAR(char *, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define pcStack_130 GHIDRA_FVAR(char *, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define pcStack_128 GHIDRA_FVAR(char *, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define pcStack_120 GHIDRA_FVAR(char *, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define pcStack_118 GHIDRA_FVAR(char *, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define pcStack_110 GHIDRA_FVAR(char *, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define pcStack_108 GHIDRA_FVAR(char *, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define pcStack_100 GHIDRA_FVAR(char *, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define pcStack_f8 GHIDRA_FVAR(char *, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define pcStack_f0 GHIDRA_FVAR(char *, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define pcStack_e8 GHIDRA_FVAR(char *, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define pcStack_e0 GHIDRA_FVAR(char *, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define pcStack_d8 GHIDRA_FVAR(char *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define pcStack_d0 GHIDRA_FVAR(char *, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define pcStack_c8 GHIDRA_FVAR(char *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define pcStack_c0 GHIDRA_FVAR(char *, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define pcStack_b8 GHIDRA_FVAR(char *, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define pcStack_b0 GHIDRA_FVAR(char *, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define pcStack_a8 GHIDRA_FVAR(char *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define pcStack_a0 GHIDRA_FVAR(char *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define pcStack_98 GHIDRA_FVAR(char *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define pcStack_90 GHIDRA_FVAR(char *, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define pcStack_88 GHIDRA_FVAR(char *, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define pcStack_80 GHIDRA_FVAR(char *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define pcStack_78 GHIDRA_FVAR(char *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define pcStack_70 GHIDRA_FVAR(char *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define pcStack_68 GHIDRA_FVAR(char *, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define pcStack_60 GHIDRA_FVAR(char *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define pcStack_58 GHIDRA_FVAR(char *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define pcStack_50 GHIDRA_FVAR(char *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define pcStack_48 GHIDRA_FVAR(char *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define pcStack_40 GHIDRA_FVAR(char *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pcStack_38 GHIDRA_FVAR(char *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define pcStack_28 GHIDRA_FVAR(char *, 0x28)
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x48) = 1;
    if (*(int *)(param_1 + 0xe4) != 0) {
      piVar3 = (int *)FUN_00b3d230();
      pcStack_28 = (char *)0xcf4696;
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_00b3d250();
    if (piVar3 != (int *)0x0) {
      pcStack_28 = "CityBuildRoad";
      uStack_2c = 4000;
      pcStack_30 = (char *)0xcf46ba;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_30 = "CityAttackTribe";
      uStack_34 = 0x132;
      pcStack_38 = (char *)0xcf46cd;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_38 = "CityBuyVehicle";
      uStack_3c = 0x37e8514;
      pcStack_40 = (char *)0xcf46e0;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_40 = "CommunityEditorActivate";
      uStack_44 = 0x37ea1bd;
      pcStack_48 = (char *)0xcf46f3;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_48 = "AccessoryEditorActivate";
      uStack_4c = 0x4d2b5fd;
      pcStack_50 = (char *)0xcf4706;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_50 = "CityBuyShopping";
      uStack_54 = 0x37e851a;
      pcStack_58 = (char *)0xcf4719;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_58 = "CityCancelBuyShopping";
      uStack_5c = 0x37e851b;
      pcStack_60 = (char *)0xcf472c;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_60 = "CityTradeWithCity";
      uStack_64 = 0x37e95bd;
      pcStack_68 = (char *)0xcf473f;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_68 = "CityCreateTradeRoute";
      uStack_6c = 0x37e95bc;
      pcStack_70 = (char *)0xcf4752;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_70 = "CityCultureAttack";
      uStack_74 = 0x37e95ba;
      pcStack_78 = (char *)0xcf4765;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_78 = "VehicleAttack";
      uStack_7c = 0x37e95b9;
      pcStack_80 = (char *)0xcf4778;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_80 = "CityHighestPrice";
      uStack_84 = 0x3e9;
      pcStack_88 = (char *)0xcf478b;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_88 = "CityClosestBuyer";
      uStack_8c = 0x3ea;
      pcStack_90 = (char *)0xcf479e;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_90 = "CityFavoriteTribe";
      uStack_94 = 0x3eb;
      pcStack_98 = (char *)0xcf47b1;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_98 = "CitySave";
      uStack_9c = 0x1f7;
      pcStack_a0 = (char *)0xcf47c4;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_a0 = "CityRecruitTribe";
      uStack_a4 = 0x12d;
      pcStack_a8 = (char *)0xcf47d7;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_a8 = "CityRaid";
      uStack_ac = 0x12e;
      pcStack_b0 = (char *)0xcf47ea;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_b0 = "CitySellFood";
      uStack_b4 = 0x12f;
      pcStack_b8 = (char *)0xcf47fd;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_b8 = "CityBuyFood";
      uStack_bc = 0x130;
      pcStack_c0 = (char *)0xcf4810;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_c0 = "CityGiveGift";
      uStack_c4 = 0x131;
      pcStack_c8 = (char *)0xcf4823;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_c8 = "CityEat";
      uStack_cc = 0x1f5;
      pcStack_d0 = (char *)0xcf4836;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_d0 = "CitySave";
      uStack_d4 = 0x1f7;
      pcStack_d8 = (char *)0xcf4849;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_d8 = "CitySellBundle";
      uStack_dc = 0x1f6;
      pcStack_e0 = (char *)0xcf485c;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_e0 = "CityAttackCreature";
      uStack_e4 = 0x7d1;
      pcStack_e8 = (char *)0xcf486f;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_e8 = "CityRecruitCreature";
      uStack_ec = 0x7d2;
      pcStack_f0 = (char *)0xcf4882;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_f0 = "CitySellBuilding";
      uStack_f4 = 0x37eaf27;
      pcStack_f8 = (char *)0xcf4895;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_f8 = "CityTurnBuildingOff";
      uStack_fc = 0x37eaf28;
      pcStack_100 = (char *)0xcf48a8;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_100 = "CityTurnBuildingOn";
      uStack_104 = 0x37eaf28;
      pcStack_108 = (char *)0xcf48bb;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_108 = "CityEditBuilding";
      uStack_10c = 0x37eaf29;
      pcStack_110 = (char *)0xcf48ce;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_110 = "CityForceTradeRoute";
      uStack_114 = 0x38b;
      pcStack_118 = (char *)0xcf48e1;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_118 = "CityPosseSelect";
      uStack_11c = 0x406d0d8;
      pcStack_120 = (char *)0xcf48f4;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_120 = "BuyCity";
      uStack_124 = 0x37e95bb;
      pcStack_128 = (char *)0xcf4907;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_128 = "GiveGift";
      uStack_12c = 0x51b4174;
      pcStack_130 = (char *)0xcf491a;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_130 = "Contact";
      uStack_134 = 0x46ee610;
      pcStack_138 = (char *)0xcf492d;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_138 = "BribeNode";
      uStack_13c = 0x51b40a4;
      pcStack_140 = (char *)0xcf4940;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_140 = "CivBanContent";
      uStack_144 = 0x49363f1;
      pcStack_148 = (char *)0xcf4953;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_148 = "CivInspectContent";
      uStack_14c = 0x6264b4d;
      pcStack_150 = (char *)0xcf4966;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_150 = "CommandDestroyPlayerUnitFromPosseUI";
      uStack_154 = 0x4e54bb3;
      pcStack_158 = (char *)0xcf4979;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_158 = "CommandDestroyPlayerUnitConfirm";
      uStack_15c = 0x4e540ec;
      pcStack_160 = (char *)0xcf498c;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_160 = "CommandDestroyPlayerUnitCancel";
      uStack_164 = 0x4e540ed;
      pcStack_168 = (char *)0xcf499f;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_168 = "PieMenuAbort";
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x4518450);
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x58b3913,"SuperweaponActivate");
      piVar3 = (int *)FUN_00b30d70();
      (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0);
      iVar1 = param_1 + 0x3c;
      piVar3 = (int *)SP_MessageServer();
      *(int **)(param_1 + 0x6c) = piVar3;
      *(int *)(param_1 + 0x70) = iVar1;
      *(undefined4 **)(param_1 + 0x74) = &DAT_014782e8;
      *(undefined4 *)(param_1 + 0x78) = 0x4a;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
        do {
          (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,*(undefined4 *)((int)&DAT_014782e8 + uVar6));
          uVar6 = uVar6 + 4;
        } while (uVar6 < 0x128);
      }
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x2fc,"Simulator/cCommunityEditor",0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00d0d200(puVar4);
      }
      piVar2 = *(int **)(param_1 + 0x80);
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
        *(int **)(param_1 + 0x80) = piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        }
      }
      if (*(void **)(param_1 + 0x80) != (void *)0x0) {
        FUN_00d0a760(*(void **)(param_1 + 0x80),&DAT_0169d248,0x5b9c8704,0,'\0');
      }
      *(undefined4 *)(param_1 + 0x130) = 0;
      FUN_00b1b830(*(undefined4 **)(param_1 + 0x90));
      iVar1 = param_1 + 0x88;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(param_1 + 0x8c) = iVar1;
      *(undefined1 *)(param_1 + 0x94) = 0;
      FUN_00e4b990(*(undefined4 **)(param_1 + 0xac));
      iVar1 = param_1 + 0xa4;
      *(int *)iVar1 = iVar1;
      *(int *)(param_1 + 0xa8) = iVar1;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined1 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      FUN_00b198d0(&pcStack_168,param_1 + 0x84);
      FUN_00b1b410(&pcStack_168,(LPCWSTR)"UIMachineCityCivEditor");
      FUN_00b19b60((int)&pcStack_168);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 0x50) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 0x54) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 0x60) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 100) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 != (undefined4 *)0x0) {
        uVar5 = FUN_00b7d170(puVar4);
        *(undefined4 *)(param_1 + 0x68) = uVar5;
        FUN_0083c750(&pcStack_168);
        return;
      }
      *(undefined4 *)(param_1 + 0x68) = 0;
      FUN_0083c750(&pcStack_168);
    }
  }
  return;
}
#undef pcStack_168
#undef uStack_164
#undef pcStack_160
#undef uStack_15c
#undef pcStack_158
#undef uStack_154
#undef pcStack_150
#undef uStack_14c
#undef pcStack_148
#undef uStack_144
#undef pcStack_140
#undef uStack_13c
#undef pcStack_138
#undef uStack_134
#undef pcStack_130
#undef uStack_12c
#undef pcStack_128
#undef uStack_124
#undef pcStack_120
#undef uStack_11c
#undef pcStack_118
#undef uStack_114
#undef pcStack_110
#undef uStack_10c
#undef pcStack_108
#undef uStack_104
#undef pcStack_100
#undef uStack_fc
#undef pcStack_f8
#undef uStack_f4
#undef pcStack_f0
#undef uStack_ec
#undef pcStack_e8
#undef uStack_e4
#undef pcStack_e0
#undef uStack_dc
#undef pcStack_d8
#undef uStack_d4
#undef pcStack_d0
#undef uStack_cc
#undef pcStack_c8
#undef uStack_c4
#undef pcStack_c0
#undef uStack_bc
#undef pcStack_b8
#undef uStack_b4
#undef pcStack_b0
#undef uStack_ac
#undef pcStack_a8
#undef uStack_a4
#undef pcStack_a0
#undef uStack_9c
#undef pcStack_98
#undef uStack_94
#undef pcStack_90
#undef uStack_8c
#undef pcStack_88
#undef uStack_84
#undef pcStack_80
#undef uStack_7c
#undef pcStack_78
#undef uStack_74
#undef pcStack_70
#undef uStack_6c
#undef pcStack_68
#undef uStack_64
#undef pcStack_60
#undef uStack_5c
#undef pcStack_58
#undef uStack_54
#undef pcStack_50
#undef uStack_4c
#undef pcStack_48
#undef uStack_44
#undef pcStack_40
#undef uStack_3c
#undef pcStack_38
#undef uStack_34
#undef pcStack_30
#undef uStack_2c
#undef pcStack_28

// FUN_00cf4c00 @ 0x00cf4c00 (SporeApp(V2).c:1439499) [frame]
void FUN_00cf4c00(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char *pcVar2;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  FUN_00b1b830(*(undefined4 **)((int)this + 0x10));
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00e4b990(*(undefined4 **)((int)this + 0x2c));
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_00b198d0(local_14,(int)this + 4);
  FUN_00b1b410(local_14,(LPCWSTR)"UIMachineCityCiv");
  if ((param_1 == 0) || (param_1 != 1)) {
    pcVar2 = "UIMachineCivTranslate";
  }
  else {
    pcVar2 = "UIMachineCivRotate";
  }
  FUN_00b1b410(local_14,(LPCWSTR)pcVar2);
  FUN_00b19b60((int)local_14);
  FUN_0083c750(local_14);
  return;
}
#undef local_14

// FUN_00cf4ca0 @ 0x00cf4ca0 (SporeApp(V2).c:1439536) [vcall_this]
undefined4 * FUN_00cf4ca0(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined ***)((int)this + 0x3c) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 0x40) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x4c) = param_1;
  *(undefined ***)this = &PTR_FUN_014787b4;
  *(undefined ***)((int)this + 0x3c) = &PTR_LAB_014787a4;
  *(undefined ***)((int)this + 0x40) = &PTR_LAB_01478794;
  *(undefined1 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  iVar1 = (int)this + 0x88;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x8c) = iVar1;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined1 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  iVar1 = (int)this + 0xa4;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xa8) = iVar1;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined1 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  FUN_0093a560((void *)((int)this + 0xc0),4,'\0');
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined1 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e34f40(puVar2);
  }
  *(int **)((int)this + 0xe4) = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0x100) = 0xffffffff;
  *(undefined4 *)((int)this + 0x140) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined1 *)((int)this + 0x134) = 0;
  *(undefined1 *)((int)this + 0x135) = 0;
  *(undefined1 *)((int)this + 0x136) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined **)((int)this + 0x138) = &DAT_01510d07;
  return this;
}

// FUN_00cf4ea0 @ 0x00cf4ea0 (SporeApp(V2).c:1439643) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cf4ea0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x14];
  *param_1 = &PTR_FUN_014787b4;
  param_1[0xf] = &PTR_LAB_014787a4;
  param_1[0x10] = &PTR_LAB_01478794;
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x18];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x39];
  if (piVar1 != (int *)0x0) {
    param_1[0x39] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_00ae6970(param_1 + 0x3a);
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 8))();
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))();
  }
  FUN_00e4b990((undefined4 *)param_1[0x2b]);
  FUN_00b1b830((undefined4 *)param_1[0x24]);
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 0xc))();
  }
  piVar1 = (int *)param_1[0x1b];
  if (piVar1 != (int *)0x0) {
    param_1[0x1b] = 0;
    FUN_00571db0(piVar1,param_1[0x1c],param_1[0x1d],param_1[0x1e],param_1[0x1f]);
  }
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0xf] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}

// FUN_00cf50c0 @ 0x00cf50c0 (SporeApp(V2).c:1439738)
undefined4 * FUN_00cf50c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cf4ea0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cf50e0 @ 0x00cf50e0 (SporeApp(V2).c:1439750) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00cf50e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *this;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int *unaff_ESI;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
  
  if (param_1 != (int *)0x0) {
    uStack_28 = 0xd0036e08;
    piStack_2c = (int *)0xcf5101;
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    piStack_2c = (int *)0xe9cb8ba;
    uStack_30 = 0xcf5111;
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    uStack_30 = 0xee02c7;
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116d858);
    iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x629baec);
    this = (void *)FUN_01021260();
    if (piVar2 != (int *)0x0) {
      puVar6 = (uint *)FUN_00c0bc00((int)piVar2);
      cVar1 = FUN_00c73ea0(this,puVar6);
      if (cVar1 == '\0') {
        uStack_30 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00f67d90(iVar7);
        puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),&uStack_30);
        puVar8 = (uint *)FUN_00c0bc00((int)piVar2);
        puVar6 = FUN_00ba4520(puVar6 + 2,puVar8);
        *(undefined1 *)puVar6 = 1;
        FUN_00ba5e10(piVar2,1);
        piVar2 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar2);
      }
    }
    if (piVar3 != (int *)0x0) {
      puVar6 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
      cVar1 = FUN_00c741a0(this,puVar6);
      if (cVar1 == '\0') {
        uStack_30 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00f67d90(iVar7);
        puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),&uStack_30);
        puVar8 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
        puVar6 = FUN_00ba4520(puVar6 + 0xe,puVar8);
        *(undefined1 *)puVar6 = 1;
        FUN_00ba57a0(piVar3,1);
        piVar2 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar2);
      }
    }
    if (unaff_ESI != (int *)0x0) {
      iVar7 = FUN_008e7f80((int)(unaff_ESI + 0x48));
      if (iVar7 != 2) {
        puVar6 = (uint *)(**(code **)(unaff_ESI[0xd] + 0x98))((void *)(unaff_ESI + 0xd));
        cVar1 = FUN_00c73f10(this,puVar6);
        if (cVar1 == '\0') {
          uStack_30 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),&uStack_30);
          puVar8 = (uint *)(**(code **)(unaff_ESI[0xd] + 0x98))((void *)(unaff_ESI + 0xd));
          puVar6 = FUN_00ba4520(puVar6 + 8,puVar8);
          *(undefined1 *)puVar6 = 1;
          FUN_00ba57a0(unaff_ESI,1);
          piVar2 = (int *)FUN_00b3d4f0();
          FUN_00e30d20(piVar2);
        }
      }
    }
    if (piStack_2c != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piStack_2c + 0x58))((void *)(piStack_2c));
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        cVar1 = FUN_00c744e0(this,(uint *)&stack0xffffffe8);
        if (cVar1 == '\0') {
          piStack_2c = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&piStack_2c);
          puVar6 = FUN_00c735e0(puVar6 + 0x1a,(uint *)&stack0xffffffe8);
          *(undefined1 *)puVar6 = 1;
          FUN_00ba58e0(piVar2,1);
          piVar2 = (int *)FUN_00b3d4f0();
          FUN_00e30d20(piVar2);
        }
      }
    }
    if (uStack_28 != 0) {
      piVar2 = (int *)FUN_00c9d9e0(uStack_28);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        cVar1 = FUN_00c744e0(this,(uint *)&stack0xffffffe8);
        if (cVar1 == '\0') {
          uStack_28 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),&uStack_28);
          puVar6 = FUN_00c735e0(puVar6 + 0x1a,(uint *)&stack0xffffffe8);
          *(undefined1 *)puVar6 = 1;
          FUN_00ba58e0(piVar2,1);
          piVar2 = (int *)FUN_00b3d4f0();
          FUN_00e30d20(piVar2);
        }
      }
    }
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_00c22f50(iVar4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        cVar1 = FUN_00c744e0(this,(uint *)&stack0xffffffe8);
        if (cVar1 == '\0') {
          XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
          iVar4 = FUN_00b3d300();
          iVar4 = FUN_00f67d90(iVar4);
          puVar6 = FUN_00ba4e60((void *)(iVar4 + 0x11c0),(uint *)&stack0xffffffdc);
          puVar6 = FUN_00c735e0(puVar6 + 0x1a,(uint *)&stack0xffffffe8);
          *(undefined1 *)puVar6 = 1;
          FUN_00ba58e0(piVar2,1);
          piVar2 = (int *)FUN_00b3d4f0();
          FUN_00e30d20(piVar2);
        }
      }
    }
    if ((iVar5 != 0) && (piVar2 = *(int **)(iVar5 + 0x10c), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
      cVar1 = FUN_00c744e0(this,(uint *)&stack0xffffffe8);
      if (cVar1 == '\0') {
        XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00f67d90(iVar4);
        puVar6 = FUN_00ba4e60((void *)(iVar4 + 0x11c0),(uint *)&stack0xffffffe8);
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        puVar6 = FUN_00c735e0(puVar6 + 0x1a,(uint *)&stack0xffffffe8);
        *(undefined1 *)puVar6 = 1;
        FUN_00ba58e0(piVar2,1);
        piVar2 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar2);
      }
    }
    return 0;
  }
  return 0;
}
#undef uStack_30
#undef piStack_2c
#undef uStack_28

// FUN_00cf6dc0 @ 0x00cf6dc0 (SporeApp(V2).c:1439909)
void FUN_00cf6dc0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1168) = *param_1;
  *(undefined4 *)((int)this + 0x116c) = param_1[1];
  *(undefined4 *)((int)this + 0x1170) = param_1[2];
  return;
}

// FUN_00cf6e30 @ 0x00cf6e30 (SporeApp(V2).c:1439920) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00cf6e30_ghidra(void)
{
  bool bVar1;
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    return (undefined4)EA_Hash_FNV1_String8((byte *)"CVG-CamRotate-MAC",0x811c9dc5,1);
  }
  return (undefined4)EA_Hash_FNV1_String8((byte *)"CVG-CamRotate",0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00cf6e70 @ 0x00cf6e70 (SporeApp(V2).c:1439936) [float_local]
float10 FUN_00cf6e70(void)
{
  float fVar1;
  float fVar2;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float local_10;
  
  local_10 = 0.0;
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  if (piVar3 != (int *)0x0) {
    fVar4 = FUN_00bf1880(piVar3,8.7541334e-33);
    fVar5 = (float)fVar4;
    fVar4 = FUN_00bf1880(piVar3,1.4240445e+26);
    fVar1 = (float)fVar4;
    fVar4 = FUN_00bf1880(piVar3,5.2258198e-08);
    fVar2 = (float)fVar4;
    if ((fVar4 < (float10)fVar5) && (fVar2 < fVar1)) {
      fVar6 = (fVar1 / (fVar1 + fVar5)) * 2.0 * 0.33333334 + 0.6666667;
      if (1.0 < fVar6) {
        return (float10)((fVar2 / (fVar2 + fVar1 + fVar5)) * 0.33333334 + (fVar6 - 2.0));
      }
      return (float10)(fVar6 - (fVar2 / (fVar2 + fVar1 + fVar5)) * 0.33333334);
    }
    if ((fVar1 < fVar5) && (fVar1 < fVar2)) {
      fVar6 = (fVar5 / (fVar2 + fVar5)) * 2.0 * 0.33333334;
      fVar5 = (fVar1 / (fVar2 + fVar1 + fVar5)) * 0.33333334;
      if (0.33333334 < fVar6) {
        return (float10)(fVar5 + fVar6);
      }
      return (float10)(fVar6 - fVar5);
    }
    if ((fVar5 < fVar1) && (fVar5 < fVar2)) {
      fVar6 = -((fVar1 / (fVar2 + fVar1)) * 2.0 * 0.33333334);
      fVar5 = (fVar5 / (fVar2 + fVar1 + fVar5)) * 0.33333334;
      if (fVar6 < -0.33333334) {
        return (float10)(fVar6 - fVar5);
      }
      return (float10)(fVar5 + fVar6);
    }
    if (0.0 < fVar5) {
      return (float10)0.6666667;
    }
    if (0.0 < fVar1) {
      local_10 = -0.6666667;
    }
  }
  return (float10)local_10;
}

// FUN_00cf7090 @ 0x00cf7090 (SporeApp(V2).c:1439992) [frame]
float10 FUN_00cf7090(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = 0.5;
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    fVar4 = FUN_00bf1880(piVar1,8.7541334e-33);
    local_8 = (float)fVar4;
    fVar4 = FUN_00bf1880(piVar1,1.4240445e+26);
    local_c = (float)fVar4;
    fVar4 = FUN_00bf1880(piVar1,5.2258198e-08);
    local_4 = (float)fVar4;
    pfVar2 = &local_c;
    if (local_c <= local_8) {
      pfVar2 = &local_8;
    }
    local_10 = *pfVar2;
    pfVar3 = &local_4;
    if (local_4 <= *pfVar2) {
      pfVar3 = &local_10;
    }
    local_10 = *pfVar3;
    if (0.0 < local_10) {
      local_10 = local_10 / (local_4 + local_c + local_8);
    }
  }
  return (float10)local_10;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// SP_ShowBehaviorStatsWindow @ 0x00cf7150 (SporeApp(V2).c:1440033) [ci_lift]
void FUN_00cf7150_ghidra(void)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pvVar1 = (void *)FUN_00b3d300();
  pvVar1 = (void *)FUN_00b25c30(pvVar1);
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  iVar3 = FUN_00b3d300();
  iVar4 = FUN_00f67d90(iVar3);
  iVar3 = *(int *)(iVar4 + 0x115c);
  uVar8 = *(undefined4 *)(iVar4 + 0x1160);
  uVar9 = *(undefined4 *)(iVar4 + 0x1164);
  iVar7 = 0;
  iVar4 = FUN_00bd81d0((int)pvVar1);
  FUN_00bddda0(pvVar1,iVar4,iVar7,iVar3,uVar8,uVar9);
  piVar5 = (int *)FUN_00bd81d0((int)pvVar1);
  fVar6 = FUN_00bf2170(piVar2,piVar5);
  FUN_00bef710(piVar2,(float)fVar6);
  return;
}

// FUN_00cf71d0 @ 0x00cf71d0 (SporeApp(V2).c:1440068) [vcall_this]
#undef _DAT_0169cb78
#undef _DAT_0169cb7c
#undef _DAT_0169cb80
#undef _DAT_0169cb84
#define _DAT_0169cb78 (*(undefined4 *)GIMG(0x169cb78))
#define _DAT_0169cb7c (*(undefined4 *)GIMG(0x169cb7c))
#define _DAT_0169cb80 (*(undefined4 *)GIMG(0x169cb80))
#define _DAT_0169cb84 (*(undefined4 *)GIMG(0x169cb84))
void FUN_00cf71d0(void *this, undefined *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (*(int *)((int)this + 0xe8) == 0) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x148,"Simulator/cCityInputStrategy",0);
    if (pvVar1 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00cf4ca0(pvVar1,this);
    }
    *(undefined4 **)((int)this + 0xe8) = puVar2;
  }
  if (*(int **)((int)this + 0xe8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xe8) + 4))((void *)(*(int *)((int)this + 0xe8)));
    if (param_1 == &DAT_00dbdba1) {
      FUN_00cf14d0(*(int *)((int)this + 0xe8));
    }
    piVar3 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x679b873);
    FUN_00cf4c00(*(void **)((int)this + 0xe8),iVar4);
  }
  piVar3 = (int *)FUN_00b3d250();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), *(int *)((int)this + 0xe8) + 4,0,0);
  iVar4 = FUN_00b3d300();
  FUN_00b22960(iVar4);
  if (*(int *)((int)this + 0xec) == 0) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x120,"Simulator/cCityDisplayStrategy",0);
    if (pvVar1 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00ceb090(pvVar1,this);
    }
    *(undefined4 **)((int)this + 0xec) = puVar2;
    FUN_00cea090((int)puVar2);
  }
  if (param_1 != &DAT_00dbdba1) {
    FUN_00cf1500(*(void **)((int)this + 0xe8),1);
  }
  uVar7 = 0x1002;
  pvVar1 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar1,uVar7);
  uVar8 = 0xe3057616;
  FUN_00b3d230();
  FUN_00b5cde0(uVar8);
  iVar4 = FUN_00b3d280();
  *(undefined4 *)(iVar4 + 0x380) = 0x42c80000;
  iVar4 = FUN_00b3d280();
  *(undefined4 *)(iVar4 + 900) = 0x3e9;
  FUN_00cf28f0();
  uVar8 = _DAT_0169cb78;
  uVar5 = _DAT_0169cb7c;
  uVar6 = _DAT_0169cb80;
  uVar9 = _DAT_0169cb84;
  pvVar1 = (void *)FUN_00b3d380();
  FUN_00b316d0(pvVar1,uVar8,uVar5,uVar6,uVar9);
  return;
}
#undef _DAT_0169cb78
#undef _DAT_0169cb7c
#undef _DAT_0169cb80
#undef _DAT_0169cb84

// FUN_00cf7470 @ 0x00cf7470 (SporeApp(V2).c:1440140)
void FUN_00cf7470(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xf0) = param_1;
  return;
}

// FUN_00cf7480 @ 0x00cf7480 (SporeApp(V2).c:1440149)
undefined1 FUN_00cf7480(int param_1)
{
  return *(undefined1 *)(param_1 + 0xf0);
}

// FUN_00cf74c0 @ 0x00cf74c0 (SporeApp(V2).c:1440157)
undefined4 FUN_00cf74c0(void)
{
  return DAT_0169d2c8;
}

// FUN_00cf74d0 @ 0x00cf74d0 (SporeApp(V2).c:1440165) [vcall_this]
void FUN_00cf74d0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 100))((void *)(piVar1), 0x406d0d8,0);
  return;
}

// GetThreadPriority_4c08ac @ 0x00cf74f0 (SporeApp(V2).c:1440177)
undefined4 GetThreadPriority_4c08ac(int param_1)
{
  return *(undefined4 *)(param_1 + 0xe8);
}

// GetThreadStackSize @ 0x00cf7500 (SporeApp(V2).c:1440185)
undefined4 GetThreadStackSize(int param_1)
{
  return *(undefined4 *)(param_1 + 0xec);
}

// FUN_00cf7510 @ 0x00cf7510 (SporeApp(V2).c:1440193)
void FUN_00cf7510(int param_1)
{
  FUN_00cf0eb0(param_1);
  return;
}

// FUN_00cf7520 @ 0x00cf7520 (SporeApp(V2).c:1440202) [ci_lift]
void FUN_00cf7520_ghidra(void)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  
  iVar1 = FUN_00b3d380();
  FUN_00b32220(iVar1);
  piVar12 = (int *)0x0;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0xbf800000;
  uVar8 = 0xbf800000;
  piVar7 = (int *)0x0;
  ppuVar6 = &PTR_PTR_01581bcc;
  uVar3 = DAT_01581bb4;
  uVar4 = DAT_01581bb8;
  uVar5 = DAT_01581bbc;
  pvVar2 = (void *)FUN_0067caf0();
  FUN_0067aaf0(pvVar2,uVar3,uVar4,uVar5,ppuVar6,piVar7,uVar8,uVar9,uVar10,uVar11,piVar12);
  piVar12 = (int *)0x0;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0xbf800000;
  uVar8 = 0xbf800000;
  piVar7 = (int *)0x0;
  ppuVar6 = &PTR_PTR_01581bd0;
  uVar3 = DAT_01581bc0;
  uVar4 = DAT_01581bc4;
  uVar5 = DAT_01581bc8;
  pvVar2 = (void *)FUN_0067caf0();
  FUN_0067aaf0(pvVar2,uVar3,uVar4,uVar5,ppuVar6,piVar7,uVar8,uVar9,uVar10,uVar11,piVar12);
  return;
}

// FUN_00cf75d0 @ 0x00cf75d0 (SporeApp(V2).c:1440249)
bool FUN_00cf75d0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    return 3 < piVar1[0xa6];
  }
  return false;
}

// FUN_00cf7600 @ 0x00cf7600 (SporeApp(V2).c:1440264)
bool FUN_00cf7600(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    return 2 < piVar1[0xa6];
  }
  return false;
}

// FUN_00cf7630 @ 0x00cf7630 (SporeApp(V2).c:1440279)
void FUN_00cf7630(void)
{
  bool bVar1;
  int *piVar2;
  void *this;
  int iVar3;
  void *this_00;
  uint uVar4;
  
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  this = (void *)FUN_00675250();
  iVar3 = FUN_00bf01f0(piVar2,0,'\0');
  FUN_00676e90(this,0x256ed7f6,iVar3);
  iVar3 = FUN_00bf01f0(piVar2,1,'\0');
  FUN_00676e90(this,0x78d05a36,iVar3);
  iVar3 = FUN_00bf01f0(piVar2,2,'\0');
  FUN_00676e90(this,0xc15fda9b,iVar3);
  FUN_00676e90(this,0xb2352dc5,1);
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  if (*(uint *)(iVar3 + 0x128c) < 3600000) {
    FUN_00676710(this,0x6a5c80e9);
  }
  uVar4 = 0x5dd433e;
  iVar3 = FUN_00b3d300();
  this_00 = (void *)FUN_00f67d90(iVar3);
  bVar1 = FUN_00c772c0(this_00,uVar4);
  if (!bVar1) {
    FUN_00676710(this,0x9d649052);
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar3 = FUN_00c75420(iVar3);
  if (iVar3 == 2) {
    FUN_00676710(this,0xa7b1c920);
  }
  return;
}

// FUN_00cf77f0 @ 0x00cf77f0 (SporeApp(V2).c:1440322) [ci_lift, frame, unknown_ret]
undefined4 FUN_00cf77f0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    FUN_00c78420(this,local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00cf7830 @ 0x00cf7830 (SporeApp(V2).c:1440342) [frame]
undefined4 FUN_00cf7830(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
  undefined4 uVar2;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    uVar2 = FUN_00c77c50(this,local_c);
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}
#undef local_c

// FUN_00cf7880 @ 0x00cf7880 (SporeApp(V2).c:1440366) [code_label]
uint FUN_00cf7880(int param_1)
{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = cConfigManagerS_Unnamed9C0(*(undefined4 **)(param_1 + 0x110));
  if ((char)uVar1 == '\0') {
    uVar2 = checkPtr(*(undefined4 **)(param_1 + 0x110));
    if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
  }
  uVar2 = cConfigManagerS_Unnamed9C0(*(undefined4 **)(param_1 + 0x114));
  if ((char)uVar2 == '\0') {
    uVar2 = checkPtr(*(undefined4 **)(param_1 + 0x114));
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00cf78d0 @ 0x00cf78d0 (SporeApp(V2).c:1440390)
undefined4 FUN_00cf78d0(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  iVar1 = piVar3[0x113];
  uVar4 = FUN_00bd81d0(iVar1);
  iVar2 = *(int *)(iVar1 + 0x29c);
  if ((((iVar2 != 0) || (uVar4 == 0)) && ((iVar2 != 1 || (uVar4 == 1)))) &&
     ((iVar2 != 2 || (uVar4 == 2)))) {
    return uVar4 & 0xffffff00;
  }
  uVar5 = FUN_00bd91e0(iVar1);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00cf7920 @ 0x00cf7920 (SporeApp(V2).c:1440414) [ci_lift, frame, vcall_this]
void FUN_00cf7920_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = 0x6307841;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  if ((pvVar2 != (void *)0x0) && (uVar3 = FUN_00c77c50(pvVar2,local_c), (char)uVar3 != '\0')) {
    return;
  }
  local_c[0] = 0x6307841;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_00c78420(pvVar2,local_c);
  }
  piVar4 = (int *)FUN_0067dd30();
  iVar1 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x4ea96cb);
  if (iVar1 != 0) {
    iVar1 = FUN_00b3d380();
    FUN_00b32220(iVar1);
    piVar12 = (int *)0x0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0xbf800000;
    uVar8 = 0xbf800000;
    piVar4 = (int *)0x0;
    ppuVar7 = &PTR_PTR_01581bd0;
    uVar3 = DAT_01581b48;
    uVar5 = DAT_01581b4c;
    uVar6 = DAT_01581b50;
    pvVar2 = (void *)FUN_0067caf0();
    FUN_0067aaf0(pvVar2,uVar3,uVar5,uVar6,ppuVar7,piVar4,uVar8,uVar9,uVar10,uVar11,piVar12);
  }
  return;
}
#undef local_c

// FUN_00cf7a10 @ 0x00cf7a10 (SporeApp(V2).c:1440470)
void FUN_00cf7a10(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x11c) = 0xfa;
  *(undefined4 *)((int)this + 0x118) = param_1;
  return;
}

// FUN_00cf7a30 @ 0x00cf7a30 (SporeApp(V2).c:1440480)
void FUN_00cf7a30(int param_1)
{
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}

// FUN_00cf7a40 @ 0x00cf7a40 (SporeApp(V2).c:1440490)
bool FUN_00cf7a40(int param_1)
{
  return *(int *)(param_1 + 0xb4) != 10;
}

// FUN_00cf7a50 @ 0x00cf7a50 (SporeApp(V2).c:1440500)
#undef _DAT_0169ca84
#undef _DAT_0169ca88
#undef _DAT_0169ca8c
#define _DAT_0169ca84 (*(undefined4 *)GIMG(0x169ca84))
#define _DAT_0169ca88 (*(undefined4 *)GIMG(0x169ca88))
#define _DAT_0169ca8c (*(undefined4 *)GIMG(0x169ca8c))
float10 FUN_00cf7a50(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  iVar1 = FUN_00c75420(iVar1);
  if (iVar1 == 0) {
    return (float10)_DAT_0169ca84;
  }
  if ((iVar1 != 1) && (iVar1 == 2)) {
    return (float10)_DAT_0169ca8c;
  }
  return (float10)_DAT_0169ca88;
}
#undef _DAT_0169ca84
#undef _DAT_0169ca88
#undef _DAT_0169ca8c

// FUN_00cf7a90 @ 0x00cf7a90 (SporeApp(V2).c:1440519) [code_label]
undefined4 FUN_00cf7a90(void)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00b3d4d0();
  uVar2 = *(uint *)(iVar1 + 0x2c);
  if ((uVar2 != 1) && (uVar2 != 2)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = FUN_00b3d4d0();
  if (*(int *)(uVar2 + 0x148) != 0x5fdca7a2) {
    uVar2 = FUN_00b3d4d0();
    if (*(int *)(uVar2 + 0x148) != -0x4e158896) return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00cf7ad0 @ 0x00cf7ad0 (SporeApp(V2).c:1440541) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00cf7ad0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  *(undefined1 *)(param_1 + 0x148) = 0;
  iVar2 = FUN_00b3d380();
  for (iVar2 = FUN_00b320d0(iVar2); 0 < iVar2; iVar2 = FUN_00b320d0(iVar2)) {
    iVar2 = FUN_00b3d380();
    FUN_00b32250(iVar2);
    iVar2 = FUN_00b3d380();
  }
  iVar2 = FUN_00b3d4f0();
  for (iVar2 = *(int *)(iVar2 + 0x54); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
    cVar5 = '\0';
    pvVar3 = (void *)FUN_00b3d4f0();
    FUN_00e2f270(pvVar3,cVar5);
    iVar2 = FUN_00b3d4f0();
  }
  local_c[0] = 0x64e6666;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e666f;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6671;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6673;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6674;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6676;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6678;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6679;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    pcVar6 = "CVG-CamRotate-MAC";
  }
  else {
    pcVar6 = "CVG-CamRotate";
  }
  uVar4 = EA_Hash_FNV1_String8((byte *)pcVar6,0x811c9dc5,1);
  cVar5 = '\x01';
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,uVar4,cVar5);
  cVar5 = '\x01';
  iVar2 = 0x5f011813;
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,iVar2,cVar5);
  cVar5 = '\x01';
  iVar2 = -0x24a0e6a6;
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,iVar2,cVar5);
  cVar5 = '\x01';
  iVar2 = -0x6fc7d534;
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,iVar2,cVar5);
  return;
}
#undef local_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00cf7d20 @ 0x00cf7d20 (SporeApp(V2).c:1440658) [vcall_this]
undefined4 FUN_00cf7d20(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1007ae63);
    return uVar1;
  }
  return 0;
}

// FUN_00cf7d40 @ 0x00cf7d40 (SporeApp(V2).c:1440672) [vcall_this]
undefined4 FUN_00cf7d40(int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  uVar4 = piVar3[0x2d] - piVar3[0x2c] >> 2;
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      iVar1 = *(int *)(piVar3[0x2c] + uVar5 * 4);
      if ((*(int *)(iVar1 + 0xb1c) == 0) &&
         ((param_1 == '\0' ||
          (cVar2 = (**(code **)(*(int *)(iVar1 + 0x34) + 0x50))((void *)(iVar1 + 0x34)), cVar2 == '\x01')))) break;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  iVar1 = piVar3[0x2c];
  if (uVar5 < (uint)(piVar3[0x2d] - iVar1 >> 2)) {
    return *(undefined4 *)(iVar1 + uVar5 * 4);
  }
  return 0;
}

// FUN_00cf8160 @ 0x00cf8160 (SporeApp(V2).c:1440703) [ci_lift, frame, vcall_this]
void FUN_00cf8160_ghidra(void)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  void *this;
  float10 fVar7;
  char *pcVar8;
  char cVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FARR(float, [4], 0x78)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define auStack_60 GHIDRA_FARR(undefined1, [32], 0x60)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    fVar7 = FUN_00bf1880(piVar1,8.7541334e-33);
    local_64 = (float)fVar7;
    fVar7 = FUN_00bf1880(piVar1,5.2258198e-08);
    local_68 = (float)fVar7;
    fVar7 = FUN_00bf1880(piVar1,1.4240445e+26);
    local_78[3] = (float)fVar7;
    if ((local_64 <= local_68) || (local_64 <= local_78[3])) {
      if ((local_68 <= local_78[3]) || (local_68 <= local_64)) {
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        *(undefined4 *)(iVar2 + 0x1108) = 0x6aeb96a1;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        uVar15 = 0;
        iVar2 = piVar3[0x10];
        uVar13 = 0;
        pfVar11 = local_90;
        pfVar10 = local_78;
        local_90[0] = 0.0;
        local_90[1] = 0.0;
        local_90[2] = 0.0;
        local_78[0] = 0.0;
        local_78[1] = 0.0;
        local_78[2] = 0.0;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        iVar4 = FUN_00bef950((int)piVar3);
        puVar5 = (uint *)(iVar4 + 0x504);
        iVar4 = -0x23568930;
      }
      else {
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        *(undefined4 *)(iVar2 + 0x1108) = 0x3360727f;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        uVar15 = 0;
        iVar2 = piVar3[0x10];
        uVar13 = 0;
        pfVar11 = local_90;
        pfVar10 = local_78;
        local_90[0] = 0.0;
        local_90[1] = 0.0;
        local_90[2] = 0.0;
        local_78[0] = 0.0;
        local_78[1] = 0.0;
        local_78[2] = 0.0;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        iVar4 = FUN_00bef950((int)piVar3);
        puVar5 = (uint *)(iVar4 + 0x504);
        iVar4 = -0x55095554;
      }
    }
    else {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      *(undefined4 *)(iVar2 + 0x1108) = 0xa35d0f5;
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      uVar15 = 0;
      iVar2 = piVar3[0x10];
      uVar13 = 0;
      pfVar11 = local_78;
      pfVar10 = local_90;
      local_78[0] = 0.0;
      local_78[1] = 0.0;
      local_78[2] = 0.0;
      local_90[0] = 0.0;
      local_90[1] = 0.0;
      local_90[2] = 0.0;
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      iVar4 = FUN_00bef950((int)piVar3);
      puVar5 = (uint *)(iVar4 + 0x504);
      iVar4 = -0x660f2e26;
    }
    FUN_00e3c7c0(iVar4,puVar5,(uint *)pfVar10,pfVar11,iVar2,uVar13,uVar15);
    iVar2 = FUN_00bef950((int)piVar1);
    local_90[3] = *(float *)(iVar2 + 0x504);
    local_80 = *(undefined4 *)(iVar2 + 0x508);
    local_7c = *(undefined4 *)(iVar2 + 0x50c);
    uVar13 = FUN_006419f0(local_90 + 3);
    if ((char)uVar13 != '\0') {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      if (*(int *)(iVar2 + 0x1108) != 0) {
        SP_W1G2_55_SummarizeVehiclePart(local_90 + 3,*(int *)(iVar2 + 0x1108));
      }
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x73e46f6,local_90 + 3,0);
    }
    FUN_00bf9790((int)piVar1);
  }
  pvVar6 = (void *)FUN_00b3d300();
  pvVar6 = (void *)FUN_00b25c30(pvVar6);
  if (pvVar6 != (void *)0x0) {
    iVar2 = FUN_00bd9b40((int)pvVar6);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(iVar2 + 0x34);
    }
    FUN_00ad7a30(auStack_30,piVar1);
    iVar2 = 0;
    puVar14 = auStack_30;
    puVar12 = (undefined4 *)0x115fa309;
    this = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(this,puVar12,puVar14,iVar2);
    FUN_00bd7f70(pvVar6,local_90 + 3,local_78 + 3);
    pfVar11 = local_90 + 3;
    pfVar10 = local_90;
    pvVar6 = (void *)FUN_00b3d350();
    puVar12 = (undefined4 *)FUN_00b815a0(pvVar6,pfVar10,pfVar11);
    local_90[3] = (float)*puVar12;
    local_80 = puVar12[1];
    local_7c = puVar12[2];
    puVar12 = (undefined4 *)FUN_00ad7b70((int)auStack_30);
    FUN_00ad79d0(auStack_60,local_90 + 3,puVar12);
    iVar2 = 0;
    puVar14 = auStack_60;
    puVar12 = (undefined4 *)0xb3393b83;
    fStack_40 = local_78[3];
    pvVar6 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar6,puVar12,puVar14,iVar2);
    puVar12 = (undefined4 *)0x0;
    cVar9 = '\x01';
    pcVar8 = "CVG_UnlockUFO";
    pvVar6 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar6,(int)pcVar8,cVar9,puVar12);
    FUN_00ad7ad0((int)auStack_60);
    FUN_00ad7ad0((int)auStack_30);
  }
  return;
}
#undef local_90
#undef local_80
#undef local_7c
#undef local_78
#undef local_68
#undef local_64
#undef auStack_60
#undef fStack_40
#undef auStack_30

// FUN_00cf84a0 @ 0x00cf84a0 (SporeApp(V2).c:1440874) [ci_lift, vcall_this]
undefined4 FUN_00cf84a0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  piVar1 = (int *)0x0;
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_00cf7830(0x627160a);
    if ((char)piVar1 == '\0') {
      piVar1 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar1);
      piVar1 = piVar3 + 0x2c;
      if (piVar3[0x2c] != piVar3[0x2d]) {
        FUN_00cf77f0(0x627160a);
        iVar2 = FUN_00b3d380();
        FUN_00b32220(iVar2);
        piVar3 = (int *)0x0;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0xbf800000;
        uVar8 = 0xbf800000;
        piVar1 = (int *)0x0;
        ppuVar7 = &PTR_PTR_01581bd8;
        uVar4 = DAT_01581b90;
        uVar5 = DAT_01581b94;
        uVar6 = DAT_01581b98;
        this = (void *)FUN_0067caf0();
        uVar4 = FUN_0067aaf0(this,uVar4,uVar5,uVar6,ppuVar7,piVar1,uVar8,uVar9,uVar10,uVar11,piVar3)
        ;
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00cf8560 @ 0x00cf8560 (SporeApp(V2).c:1440925) [vcall_this]
#undef DAT_0167a60c
#undef DAT_0167a690
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
void FUN_00cf8560(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar2);
    }
  }
  FUN_00dced90((int)DAT_01699ab8);
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar2);
    }
  }
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), DAT_01699ab8);
  if (DAT_0167a60c == (int *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a60c = (int *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar2);
    }
  }
  (**(code **)(*DAT_0167a60c + 0x1c))((void *)(DAT_0167a60c));
  if (DAT_0167a60c == (int *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a60c = (int *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar2);
    }
  }
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), DAT_0167a60c);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar2);
    }
  }
  FUN_00ae7350((int)DAT_0167a690);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar2);
    }
  }
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), DAT_0167a690);
  *(undefined1 *)(param_1 + 0xe0) = 1;
  return;
}
#undef DAT_0167a60c
#undef DAT_0167a690
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00cf86d0 @ 0x00cf86d0 (SporeApp(V2).c:1440998) [vcall_this]
#undef DAT_0167a60c
#undef DAT_0167a690
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
void FUN_00cf86d0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  if (*(char *)(param_1 + 0xe0) != '\0') {
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar2);
      }
    }
    FUN_00dcc2c0((int)DAT_01699ab8);
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar2);
      }
    }
    (**(code **)(*piVar1 + 0x54))((void *)(piVar1), DAT_01699ab8);
    if (DAT_0167a60c == (int *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a60c = (int *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar2);
      }
    }
    (**(code **)(*DAT_0167a60c + 0x20))((void *)(DAT_0167a60c));
    if (DAT_0167a60c == (int *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a60c = (int *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar2);
      }
    }
    (**(code **)(*piVar1 + 0x54))((void *)(piVar1), DAT_0167a60c);
    if (DAT_0167a690 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a690 = (undefined4 *)0x0;
      }
      else {
        DAT_0167a690 = FUN_00ae6a70(puVar2);
      }
    }
    (**(code **)(*piVar1 + 0x54))((void *)(piVar1), DAT_0167a690);
    if (DAT_0167a690 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a690 = (undefined4 *)0x0;
      }
      else {
        DAT_0167a690 = FUN_00ae6a70(puVar2);
      }
    }
    FUN_00ae6570((int)DAT_0167a690);
    *(undefined1 *)(param_1 + 0xe0) = 0;
  }
  return;
}
#undef DAT_0167a60c
#undef DAT_0167a690
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00cf8860 @ 0x00cf8860 (SporeApp(V2).c:1441073) [code_label, vcall_this]
void FUN_00cf8860(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  int *piVar2;
  void *this_00;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
      if ((piVar1 != (int *)0x0) && (*(void **)((int)this + 0xec) != (void *)0x0)) {
        FUN_00ceae70(*(void **)((int)this + 0xec),piVar1);
        return;
      }
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      if ((piVar2 != (int *)0x0) &&
         (this_00 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232), this_00 != (void *)0x0)) {
        FUN_00be34e0(this_00,(int)piVar1);
      }
    }
  }
  return;
}

// FUN_00cf88e0 @ 0x00cf88e0 (SporeApp(V2).c:1441102)
void FUN_00cf88e0(void)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = (int *)FUN_00b25ca0(pvVar1);
  iVar4 = 0;
  iVar3 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar3) {
    do {
      FUN_00bf59d0(*(int *)(*piVar2 + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}

// FUN_00cf8920 @ 0x00cf8920 (SporeApp(V2).c:1441125) [vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf8920(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar8 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar8);
    }
  }
  iVar7 = (int)(DAT_0167a60c[6] - DAT_0167a60c[5]) / 100;
  local_20 = 100;
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00f67d90(iVar9);
  iVar9 = FUN_00c75420(iVar9);
  if (iVar9 == 0) {
    local_20 = 100;
  }
  else if (iVar9 == 1) {
    local_20 = 0x96;
  }
  else if (iVar9 == 2) {
    local_20 = 200;
  }
  local_8 = 4;
  puVar8 = DAT_0167a60c;
  do {
    local_c = -1;
    local_14 = 0;
    local_18 = 1;
    if (1 < iVar7) {
      local_10 = 100;
      do {
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x0;
            DAT_0167a60c = puVar8;
          }
          else {
            puVar8 = FUN_00ae5c30(puVar8);
            DAT_0167a60c = puVar8;
          }
        }
        iVar9 = puVar8[5];
        if (*(char *)(local_10 + 0x25 + iVar9) != '\0') {
          iVar14 = 0;
          iVar13 = 0;
          iVar15 = 0;
          iVar12 = 0;
          if (0 < iVar7) {
            iVar10 = 0;
            do {
              if ((local_18 != iVar14) &&
                 (*(int *)(iVar10 + 0x20 + iVar9) == *(int *)(local_10 + 0x20 + iVar9))) {
                if (*(char *)(iVar10 + 0x25 + iVar9) == '\0') {
                  iVar15 = iVar15 + 1;
                  if (*(char *)(iVar10 + 0x24 + iVar9) != '\0') {
                    iVar12 = iVar12 + 1;
                  }
                }
                else {
                  iVar13 = iVar13 + 1;
                }
              }
              iVar14 = iVar14 + 1;
              iVar10 = iVar10 + 100;
            } while (iVar14 < iVar7);
          }
          iVar12 = (((iVar12 * local_20) / 100 + 1 + iVar13) * 10000) / (iVar15 + 1);
          if (iVar15 == 0) {
            iVar12 = iVar12 * 10;
          }
          iVar9 = FUN_00b993c0(*(int *)(local_10 + iVar9));
          pfVar11 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
          fVar1 = *pfVar11;
          fVar2 = *param_1;
          fVar3 = pfVar11[1];
          fVar4 = param_1[1];
          fVar5 = pfVar11[2];
          fVar6 = param_1[2];
          iVar9 = FUN_00a68fb0(&DAT_01601760,100);
          iVar12 = iVar12 + iVar9 + (int)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                              (fVar3 - fVar4) * (fVar3 - fVar4) +
                                              (fVar1 - fVar2) * (fVar1 - fVar2));
          puVar8 = DAT_0167a60c;
          if (local_14 < iVar12) {
            local_c = local_18;
            local_14 = iVar12;
          }
        }
        local_18 = local_18 + 1;
        local_10 = local_10 + 100;
      } while (local_18 < iVar7);
      if (local_c != -1) {
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x0;
            DAT_0167a60c = puVar8;
          }
          else {
            puVar8 = FUN_00ae5c30(puVar8);
            DAT_0167a60c = puVar8;
          }
        }
        *(undefined1 *)(puVar8[5] + 0x25 + local_c * 100) = 0;
        puVar8 = DAT_0167a60c;
      }
    }
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf8ba0 @ 0x00cf8ba0 (SporeApp(V2).c:1441266) [code_label]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf8ba0(int param_1)
{
  extern uint LAB_00cf8c9a();
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  int local_4;
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar3);
    }
  }
  iVar2 = (int)(DAT_0167a60c[6] - DAT_0167a60c[5]) / 100;
  local_4 = 0;
  puVar3 = DAT_0167a60c;
  do {
    if (0 < iVar2) {
      iVar8 = 0;
      iVar6 = iVar2;
      do {
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
            DAT_0167a60c = puVar3;
          }
          else {
            puVar3 = FUN_00ae5c30(puVar3);
            DAT_0167a60c = puVar3;
          }
        }
        iVar7 = puVar3[5] + iVar8;
        if (*(char *)(iVar7 + 0x24) == '\0') {
          fVar9 = FUN_009360d0((int *)&DAT_01601760);
          fVar1 = (float)fVar9;
          if (*(char *)(iVar7 + 0x25) == '\x01') {
            fVar10 = DAT_0169cc54;
            if (DAT_0169cc50 <= fVar1) {
LAB_00cf8c9a: ;
              iVar4 = 1;
              if (fVar10 <= fVar1) {
                iVar4 = 2;
              }
            }
            else {
              iVar4 = 0;
            }
          }
          else {
            fVar10 = DAT_0169cc4c;
            if (DAT_0169cc48 <= fVar1) goto LAB_00cf8c9a;
            iVar4 = 0;
          }
          uVar5 = FUN_00bef920(iVar4);
          *(undefined4 *)(iVar7 + 0x28) = uVar5;
          puVar3 = DAT_0167a60c;
        }
        iVar8 = iVar8 + 100;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    do {
      local_4 = local_4 + 1;
      if (0x1d < local_4) {
        return;
      }
      iVar6 = 0;
    } while (iVar2 < 1);
    iVar8 = 0;
    do {
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
          DAT_0167a60c = puVar3;
        }
        else {
          puVar3 = FUN_00ae5c30(puVar3);
          DAT_0167a60c = puVar3;
        }
      }
      iVar7 = puVar3[5] + iVar8;
      if (((*(char *)(iVar7 + 0x24) == '\0') && (*(int *)(iVar7 + 0x28) == 0)) &&
         (*(int *)(iVar7 + 0x20) == param_1)) {
        return;
      }
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 100;
    } while (iVar6 < iVar2);
  } while( true );
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf8d50 @ 0x00cf8d50 (SporeApp(V2).c:1441372)
void FUN_00cf8d50(void *this, float *param_1)
{
  FUN_00ce9380(*(void **)((int)this + 0xec),param_1);
  return;
}

// FUN_00cf8d60 @ 0x00cf8d60 (SporeApp(V2).c:1441381)
void FUN_00cf8d60(void *this, int *param_1, int param_2_, uint param_3_)
{
  char param_2 = (char)param_2_;
  byte param_3 = (byte)param_3_;
  FUN_00ce9b70(*(void **)((int)this + 0xec),param_1,param_2,param_3);
  return;
}

// FUN_00cf8d70 @ 0x00cf8d70 (SporeApp(V2).c:1441390) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00cf8d70_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  float *pfVar2;
  int *unaff_retaddr;
  float fVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0xe3057616);
  if (piVar1 != (int *)0x0) {
    this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed);
    if ((this != (void *)0x0) && (unaff_retaddr != (int *)0x0)) {
      uVar4 = 1;
      fVar3 = 1.4013e-45;
      pfVar2 = (float *)(**(code **)(*unaff_retaddr + 0x2c))((void *)(unaff_retaddr));
      FUN_00b146a0(this,pfVar2,fVar3,uVar4);
    }
  }
  piVar1 = *(int **)(param_1 + 0xf4);
  if (unaff_retaddr != piVar1) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 0xbc))((void *)(unaff_retaddr));
    }
    *(int **)(param_1 + 0xf4) = unaff_retaddr;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cf8e00 @ 0x00cf8e00 (SporeApp(V2).c:1441427)
void FUN_00cf8e00(int param_1)
{
  FUN_00e042d0(*(void **)(*(int *)(param_1 + 0xec) + 100),1);
  return;
}

// FUN_00cf8e20 @ 0x00cf8e20 (SporeApp(V2).c:1441436)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
float10 FUN_00cf8e20(void)
{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)FUN_00bef6c0((int)piVar2);
    iVar4 = piVar2[1] - *piVar2 >> 2;
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar3 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar3);
      }
    }
    if ((float)(int)DAT_0167a60c[0x2b] != 0.0) {
      return (float10)fVar1 / (float10)(int)DAT_0167a60c[0x2b];
    }
  }
  return (float10)0;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf8ec0 @ 0x00cf8ec0 (SporeApp(V2).c:1441471) [frame, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf8ec0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar5 = 1;
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  iVar1 = FUN_00c75420(iVar1);
  if (iVar1 == 0) {
    iVar5 = 5;
  }
  else if (iVar1 == 1) {
    iVar5 = 3;
  }
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  if (pvVar2 != (void *)0x0) {
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    iVar1 = FUN_00bf0c50((int)piVar3);
    if (iVar5 < iVar1) {
      local_c[0] = 0x521f703;
      local_c[1] = 0;
      local_c[2] = 0xaa9a8ed7;
      FUN_00c78420(pvVar2,local_c);
    }
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  uVar6 = *puVar4;
  uVar7 = puVar4[1];
  uVar8 = puVar4[2];
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar4);
    }
  }
  pvVar2 = FUN_00ae37c0((undefined4 *)0x0,uVar6,uVar7,uVar8);
  FUN_007eb820(pvVar2,0xb);
  *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x24) = *(undefined4 *)(param_1 + 0xb20);
  *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x28) = *(undefined4 *)(param_1 + 0xb1c);
  return;
}
#undef local_c
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf8fd0 @ 0x00cf8fd0 (SporeApp(V2).c:1441529) [vcall_this]
void FUN_00cf8fd0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00d004c0(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x108);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x108) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
                    // WARNING: Could not recover jumptable at 0x00cf9035. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x108) + 0x1c))((void *)(*(int *)(param_1 + 0x108)));
  return;
}

// SP_cCivModeStrategy_PostFeedbackEvent @ 0x00cf9040 (SporeApp(V2).c:1441561) [ci_lift]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
uint FUN_00cf9040_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  void *this;
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  
  this = DAT_0169d3c8;
  uVar1 = FUN_00cfe790(DAT_0169d3c8,param_1);
  this_00 = (void *)FUN_00b3d3e0();
  uVar2 = FUN_00dd8640(this_00,param_2,param_3);
  FUN_00cfe790(this,uVar1);
  return uVar2;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cf90a0 @ 0x00cf90a0 (SporeApp(V2).c:1441579) [ci_lift, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
uint FUN_00cf90a0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3)
{
  void *this;
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  
  this = DAT_0169d3c8;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
  }
  uVar1 = FUN_00cfe780(this,uVar1);
  this_00 = (void *)FUN_00b3d3e0();
  uVar2 = FUN_00dd8640(this_00,param_2,param_3);
  FUN_00cfe780(this,uVar1);
  return uVar2;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cf9110 @ 0x00cf9110 (SporeApp(V2).c:1441603) [ci_lift, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
uint FUN_00cf9110_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  void *this_00;
  uint uVar3;
  
  this = DAT_0169d3c8;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
  }
  uVar1 = FUN_00cfe780(this,uVar1);
  uVar2 = FUN_00cfe790(this,param_2);
  this_00 = (void *)FUN_00b3d3e0();
  uVar3 = FUN_00dd8640(this_00,param_3,param_4);
  FUN_00cfe780(this,uVar1);
  FUN_00cfe790(this,uVar2);
  return uVar3;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cf9190 @ 0x00cf9190 (SporeApp(V2).c:1441630)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf9190(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  W2_f(*(void **)(param_1 + 0x110),0xa19b0182,0);
  W2_f(*(void **)(param_1 + 0x110),0xce12fd0a,0);
  W2_f(*(void **)(param_1 + 0x110),0xce12fd09,0);
  W2_f(*(void **)(param_1 + 0x110),0xce12fd08,0);
  W2_f(*(void **)(param_1 + 0x110),0x243b0adb,0);
  W2_f(*(void **)(param_1 + 0x110),0xb25afc86,0);
  W2_f(*(void **)(param_1 + 0x110),0xbba461,0);
  W2_f(*(void **)(param_1 + 0x110),0x8b23aea,0);
  W2_f(*(void **)(param_1 + 0x110),0x51538f55,0);
  W2_f(*(void **)(param_1 + 0x110),0x495700b5,0);
  W2_f(*(void **)(param_1 + 0x110),0x5da27201,0);
  W2_f(*(void **)(param_1 + 0x110),0xd9f9374b,0);
  W2_f(*(void **)(param_1 + 0x110),0xddf6a600,0);
  W2_f(*(void **)(param_1 + 0x110),0x8f732b53,0);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar1);
    }
  }
  uVar2 = FUN_00ae3ed0(DAT_0167a60c,'\x01');
  if ((char)uVar2 != '\0') {
    W2_f(*(void **)(param_1 + 0x114),0,0);
    W2_f(*(void **)(param_1 + 0x114),0,0);
  }
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf9310 @ 0x00cf9310 (SporeApp(V2).c:1441669)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf9310(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  W_clear(*(undefined4 **)(param_1 + 0x114));
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar1);
    }
  }
  uVar2 = FUN_00ae3ed0(DAT_0167a60c,'\0');
  if ((char)uVar2 != '\0') {
    W2_f(*(void **)(param_1 + 0x114),0,0);
    W2_f(*(void **)(param_1 + 0x114),0,0);
  }
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf93b0 @ 0x00cf93b0 (SporeApp(V2).c:1441695) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00cf93b0_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *this;
  void *pvVar4;
  char *pcVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FARR(undefined4, [3], 0x6c)
#define local_60 GHIDRA_FARR(undefined1, [32], 0x60)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  pvVar4 = (void *)piVar2[0x113];
  iVar3 = FUN_00bd9b40((int)pvVar4);
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(iVar3 + 0x34);
  }
  FUN_00ad7a30(local_30,piVar2);
  iVar3 = 0;
  puVar8 = local_30;
  puVar7 = (undefined4 *)0x115fa309;
  this = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(this,puVar7,puVar8,iVar3);
  FUN_00bd7f70(pvVar4,local_6c,&local_70);
  puVar7 = (undefined4 *)FUN_00ad7b70((int)local_30);
  FUN_00ad79d0(local_60,local_6c,puVar7);
  iVar3 = 0;
  puVar8 = local_60;
  puVar7 = (undefined4 *)0x3f04cafe;
  local_40 = local_70;
  pvVar4 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar4,puVar7,puVar8,iVar3);
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  bVar1 = FUN_00c772c0(pvVar4,0x50a2e65);
  if (!bVar1) {
    FUN_00c77bf0(pvVar4,0x50a2e65);
    puVar7 = (undefined4 *)0x0;
    cVar6 = '\x01';
    pcVar5 = "CVG_UnlockAir";
    pvVar4 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar4,(int)pcVar5,cVar6,puVar7);
  }
  FUN_00ad7ad0((int)local_60);
  return (undefined4)FUN_00ad7ad0((int)local_30);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_70
#undef local_6c
#undef local_60
#undef local_40
#undef local_30

// FUN_00cf94b0 @ 0x00cf94b0 (SporeApp(V2).c:1441756)
undefined4 FUN_00cf94b0(int param_1)
{
  int iVar1;
  bool bVar2;
  
  if ((*(int *)(param_1 + 0xe8) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + 0x80), iVar1 != 0)) {
    bVar2 = FUN_00d09660(iVar1);
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}

// FUN_00cf94e0 @ 0x00cf94e0 (SporeApp(V2).c:1441774)
void FUN_00cf94e0(undefined4 *param_1, int param_2, int param_3, undefined *param_4, undefined4 param_5)
{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    (*(code *)param_4)();
  }
  *param_1 = param_4;
  param_1[1] = param_5;
  return;
}

// cCivModeStrategy_cCivModeStrategy @ 0x00cf98b0 (SporeApp(V2).c:1441788)
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(int *)GIMG(0x169d2c8))
undefined4 * cCivModeStrategy_cCivModeStrategy(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01477528;
  FUN_00b5b960(param_1 + 1);
  param_1[8] = &PTR_purecall_01442690;
  param_1[9] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01478a20;
  param_1[1] = &PTR_LAB_014789d0;
  param_1[2] = &PTR_LAB_014789c8;
  param_1[8] = &PTR_LAB_014789ac;
  param_1[9] = &PTR_LAB_0147899c;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_00697960(param_1 + 0x1a);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0xffffffff;
  param_1[0x2f] = 0xffffffff;
  param_1[0x30] = 0;
  FUN_0093a560(param_1 + 0x32,4,'\0');
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((int)param_1 + 0xf1) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined1 *)((int)param_1 + 0x122) = 0;
  *(undefined1 *)((int)param_1 + 0x123) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x125) = 0;
  FUN_00b63890(param_1 + 0x4a);
  *(undefined1 *)(param_1 + 0x52) = 0;
  DAT_0169d2c8 = param_1;
  return param_1;
}
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(undefined4 *)GIMG(0x169d2c8))

// FUN_00cf9a80 @ 0x00cf9a80 (SporeApp(V2).c:1441849) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(int *)GIMG(0x169d2c8))
void FUN_00cf9a80_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01478a20;
  param_1[1] = &PTR_LAB_014789d0;
  param_1[2] = &PTR_LAB_014789c8;
  param_1[8] = &PTR_LAB_014789ac;
  param_1[9] = &PTR_LAB_0147899c;
  DAT_0169d2c8 = 0;
  FUN_00b638b0(param_1 + 0x4a);
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 4))();
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 8))();
  }
  puVar1 = (undefined4 *)param_1[0x41];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 8))();
  }
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 0xc0))();
  }
  iVar2 = param_1[0x15];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x10];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xb];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[9] = &PTR_FUN_013eb394;
  param_1[8] = &PTR_purecall_013eb938;
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(undefined4 *)GIMG(0x169d2c8))

// FUN_00cf9ba0 @ 0x00cf9ba0 (SporeApp(V2).c:1441904) [ci_lift, regvars, stackref, vcall_this]
void FUN_00cf9ba0_ghidra(int param_1)
{
  undefined4 stack0xffffffcc;
  undefined *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  char cVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int *piVar18;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 == &DAT_01654c04) && (pvVar2 = (void *)FUN_00d004b0(), pvVar2 != (void *)0x0)) {
    piVar3 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x4ea96cb);
    if ((iVar4 != 0) && (uVar5 = FUN_00cf94b0(param_1), (char)uVar5 == '\0')) {
      uVar5 = FUN_00cf7830(0x64e666f);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00cf7830(0x64e6666);
        if ((char)uVar5 == '\0') {
          *(undefined1 *)(param_1 + 0x148) = 1;
          FUN_00cf77f0(0x64e6666);
          iVar4 = FUN_00b3d380();
          FUN_00b32220(iVar4);
        }
        iVar4 = FUN_00cf6e30();
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar4);
        return;
      }
      uVar5 = FUN_00cf7830(0x64e6673);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00cf7830(0x64e6671);
        if ((char)uVar5 == '\0') {
          FUN_00cf77f0(0x64e6671);
          iVar4 = FUN_00b3d380();
          FUN_00b32220(iVar4);
        }
        iVar4 = 0x5f011813;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar4);
        return;
      }
      uVar5 = FUN_00cf7830(0x64e6676);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00cf7830(0x64e6674);
        if ((char)uVar5 == '\0') {
          FUN_00cf77f0(0x64e6674);
          iVar4 = FUN_00b3d380();
          FUN_00b32220(iVar4);
        }
        iVar4 = -0x24a0e6a6;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar4);
        return;
      }
      uVar5 = FUN_00cf7830(0x64e6679);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00cf7830(0x64e6678);
        if ((char)uVar5 == '\0') {
          FUN_00cf77f0(0x64e6678);
          iVar4 = FUN_00b3d380();
          FUN_00b32220(iVar4);
        }
        iVar4 = -0x6fc7d534;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar4);
        return;
      }
      uVar5 = FUN_00cf7830(0x65cbcb4);
      if ((char)uVar5 == '\0') {
        FUN_00cf77f0(0x65cbcb4);
        *(undefined1 *)(param_1 + 0x148) = 0;
        piVar3 = (int *)FUN_00cf7d40('\0');
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)FUN_00b18e00(piVar3);
          FUN_00ad7a30(&stack0xffffffcc,piVar3);
          iVar4 = 0;
          puVar16 = &stack0xffffffcc;
          puVar14 = (undefined4 *)0x9e430ff6;
          pvVar2 = (void *)FUN_00b3d4d0();
          FUN_00ae09b0(pvVar2,puVar14,puVar16,iVar4);
          puVar14 = (undefined4 *)0x0;
          cVar11 = '\x01';
          pcVar10 = "CVG_SendVehicleToCommodity";
          pvVar2 = (void *)FUN_00b3d4d0();
          FUN_00ae0930(pvVar2,(int)pcVar10,cVar11,puVar14);
          FUN_00ad7ad0((int)&stack0xffffffcc);
          return;
        }
      }
      else {
        uVar5 = FUN_00cf7830(0x308f4ce8);
        if ((char)uVar5 == '\0') {
          FUN_00b706a0(pvVar2,(int *)0x308f4ce8);
          uVar5 = FUN_00cf7830(0x6302c60);
          if ((char)uVar5 == '\0') {
            FUN_00cf77f0(0x6302c60);
            iVar4 = FUN_00b3d380();
            FUN_00b32220(iVar4);
            piVar18 = (int *)0x0;
            uVar17 = 0;
            uVar15 = 0;
            uVar13 = 0xbf800000;
            uVar12 = 0xbf800000;
            piVar3 = (int *)0x0;
            ppuVar9 = &PTR_PTR_01581bd4;
            uVar5 = DAT_01581b78;
            uVar7 = DAT_01581b7c;
            uVar8 = DAT_01581b80;
            pvVar2 = (void *)FUN_0067caf0();
            FUN_0067aaf0(pvVar2,uVar5,uVar7,uVar8,ppuVar9,piVar3,uVar12,uVar13,uVar15,uVar17,piVar18
                        );
            return;
          }
        }
        else {
          uVar5 = FUN_00cf7830(0x34646619);
          if ((char)uVar5 == '\0') {
            FUN_00b706a0(pvVar2,(int *)0x34646619);
            uVar5 = FUN_00cf7830(0x654da12);
            if ((char)uVar5 == '\0') {
              FUN_00cf77f0(0x654da12);
              cVar11 = '\x01';
              pvVar2 = (void *)FUN_00b3d300();
              pvVar2 = (void *)FUN_00b25c30(pvVar2);
              FUN_00bdc4a0(pvVar2,cVar11);
            }
            uVar5 = FUN_00cf7830(0x65509c9);
            if ((char)uVar5 == '\0') {
              FUN_00cf77f0(0x65509c9);
              iVar4 = FUN_00b3d380();
              FUN_00b32220(iVar4);
              piVar18 = (int *)0x0;
              uVar17 = 0;
              uVar15 = 0;
              uVar13 = 0xbf800000;
              uVar12 = 0xbf800000;
              piVar3 = (int *)0x0;
              ppuVar9 = &PTR_PTR_01581bd0;
              uVar5 = DAT_01581b54;
              uVar7 = DAT_01581b58;
              uVar8 = DAT_01581b5c;
              pvVar2 = (void *)FUN_0067caf0();
              FUN_0067aaf0(pvVar2,uVar5,uVar7,uVar8,ppuVar9,piVar3,uVar12,uVar13,uVar15,uVar17,
                           piVar18);
              return;
            }
          }
          else {
            uVar5 = FUN_00cf7830(0xbb7368ed);
            if ((char)uVar5 == '\0') {
              FUN_00b706a0(pvVar2,(int *)0xbb7368ed);
              return;
            }
            uVar5 = FUN_00cf7830(0x6d3814ed);
            if ((char)uVar5 == '\0') {
              iVar4 = 1;
              piVar3 = (int *)FUN_00b3d300();
              piVar3 = FUN_00b25fb0(piVar3);
              iVar4 = FUN_00bf0260(piVar3,iVar4);
              if (0 < iVar4) {
                FUN_00b706a0(pvVar2,(int *)0x6d3814ed);
                return;
              }
            }
            uVar5 = FUN_00cf7830(0xced8b9d4);
            if ((char)uVar5 == '\0') {
              iVar4 = 2;
              piVar3 = (int *)FUN_00b3d300();
              piVar3 = FUN_00b25fb0(piVar3);
              iVar4 = FUN_00bf0260(piVar3,iVar4);
              if (0 < iVar4) {
                FUN_00b706a0(pvVar2,(int *)0xced8b9d4);
                return;
              }
            }
            iVar4 = FUN_00b26930();
            iVar4 = *(int *)(iVar4 + 0xac);
            iVar6 = FUN_00b26930();
            iVar4 = iVar4 - *(int *)(iVar6 + 0xb0);
            piVar3 = (int *)FUN_00b3d300();
            piVar3 = FUN_00b25fb0(piVar3);
            iVar6 = FUN_00bf0f40((int)piVar3);
            if (iVar6 == 0) {
              uVar5 = FUN_00cf7830(0xe9b77b0b);
              if ((char)uVar5 == '\0') {
                if (iVar4 < 2) {
                  return;
                }
                FUN_00b706a0(pvVar2,(int *)0xe9b77b0b);
                return;
              }
            }
            else if (iVar6 == 1) {
              uVar5 = FUN_00cf7830(0x92a23f21);
              if ((char)uVar5 == '\0') {
                if (iVar4 < 2) {
                  return;
                }
                FUN_00b706a0(pvVar2,(int *)0x92a23f21);
                return;
              }
            }
            else {
              if (iVar6 != 2) {
                return;
              }
              uVar5 = FUN_00cf7830(0x9a2cac7f);
              if ((char)uVar5 == '\0') {
                if (iVar4 < 2) {
                  return;
                }
                FUN_00b706a0(pvVar2,(int *)0x9a2cac7f);
                return;
              }
            }
            uVar5 = FUN_00cf7830(0x3120767d);
            if ((char)uVar5 == '\0') {
              FUN_00b706a0(pvVar2,(int *)0x3120767d);
            }
          }
        }
      }
    }
  }
  return;
}

// FUN_00cfa0c0 @ 0x00cfa0c0 (SporeApp(V2).c:1442146) [regvars]
undefined4 FUN_00cfa0c0(void)
{
  bool bVar1;
  int iVar2;
  void *this;
  int *piVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  uVar4 = 0;
  if ((piVar3 != (int *)0x0) &&
     (uVar4 = CONCAT31((int3)((uint)piVar3 >> 8),2 < piVar3[0xa6]), 2 < piVar3[0xa6])) {
    bVar1 = FUN_00c772c0(this,0x50a2e65);
    uVar4 = CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      uVar5 = FUN_00cf93b0();
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

// anon_cParticleTextureCommand_Execute @ 0x00cfa120 (SporeApp(V2).c:1442176) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00cfa120_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  int *unaff_EDI;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  iVar6 = piVar3[0x12f];
  uVar4 = FUN_00befab0((int)piVar3);
  if ((int)uVar4 <= iVar6) {
    return uVar4 & 0xffffff00;
  }
  local_4 = (int *)0x0;
  piVar5 = (int *)FUN_0067ddd0();
  piVar1 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x9abfe031,0,&local_4);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
  }
  iVar6 = param_1[0x3b];
  if (*(int *)(iVar6 + 100) != 0) {
    iVar6 = FUN_00bef980(0x36213c6a);
    cVar2 = FUN_00bef970(piVar3,iVar6);
    iVar6 = CONCAT31(extraout_var,cVar2);
    if (cVar2 == '\0') {
      iVar6 = FUN_00bef980(-0x7ed667fb);
      cVar2 = FUN_00bef970(piVar3,iVar6);
      iVar6 = CONCAT31(extraout_var_00,cVar2);
      if (cVar2 == '\0') {
        iVar6 = FUN_00bef980(-0x38e956c);
        cVar2 = FUN_00bef970(piVar3,iVar6);
        iVar6 = CONCAT31(extraout_var_01,cVar2);
        if (cVar2 == '\0') {
          iVar6 = FUN_00bef980(0x8226d0);
          cVar2 = FUN_00bef970(piVar3,iVar6);
          iVar6 = CONCAT31(extraout_var_02,cVar2);
          if (cVar2 == '\0') {
            iVar6 = FUN_00bef980(-0x2fa5493);
            cVar2 = FUN_00bef970(piVar3,iVar6);
            iVar6 = CONCAT31(extraout_var_03,cVar2);
            if (cVar2 == '\0') {
              iVar6 = FUN_00bef980(0x8a91f1e);
              cVar2 = FUN_00bef970(piVar3,iVar6);
              iVar6 = CONCAT31(extraout_var_04,cVar2);
              if (cVar2 == '\0') {
                iVar6 = FUN_00bef980(0x2cdbd6a1);
                cVar2 = FUN_00bef970(piVar3,iVar6);
                iVar6 = CONCAT31(extraout_var_05,cVar2);
                if (cVar2 == '\0') {
                  iVar6 = FUN_00bef980(0x4a78672c);
                  cVar2 = FUN_00bef970(piVar3,iVar6);
                  iVar6 = CONCAT31(extraout_var_06,cVar2);
                  if (cVar2 == '\0') {
                    iVar6 = FUN_00bef980(0x3221e759);
                    cVar2 = FUN_00bef970(piVar3,iVar6);
                    iVar6 = CONCAT31(extraout_var_07,cVar2);
                    if (cVar2 == '\0') {
                      iVar6 = FUN_00bef980(0x756d422);
                      cVar2 = FUN_00bef970(piVar3,iVar6);
                      iVar6 = CONCAT31(extraout_var_08,cVar2);
                      if (cVar2 == '\0') {
                        iVar6 = FUN_00bef980(0x45cdf1a);
                        cVar2 = FUN_00bef970(piVar3,iVar6);
                        iVar6 = CONCAT31(extraout_var_09,cVar2);
                        if (cVar2 == '\0') {
                          iVar6 = FUN_00bef980(-0x3f9e84d1);
                          cVar2 = FUN_00bef970(piVar3,iVar6);
                          iVar6 = CONCAT31(extraout_var_10,cVar2);
                          if (cVar2 == '\0') goto LAB_00cfa2fa;
                        }
                      }
                      *(undefined1 *)((int)param_1 + 0x122) = 1;
                      goto LAB_00cfa2fa;
                    }
                  }
                }
                *(undefined1 *)((int)param_1 + 0x123) = 1;
                goto LAB_00cfa2fa;
              }
            }
          }
          *(undefined1 *)(param_1 + 0x49) = 1;
          goto LAB_00cfa2fa;
        }
      }
    }
    *(undefined1 *)((int)param_1 + 0x125) = 1;
  }
LAB_00cfa2fa: ;
  if (unaff_EDI != (int *)0x0) {
    iVar6 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_4

// FUN_00cfa320 @ 0x00cfa320 (SporeApp(V2).c:1442297) [vcall_this]
void FUN_00cfa320(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x150,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = cCivModeStrategy_cCivModeStrategy(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c04,"Game_Civ");
  return;
}

// FUN_00cfa3b0 @ 0x00cfa3b0 (SporeApp(V2).c:1442315) [ci_lift]
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(int *)GIMG(0x169d2c8))
void FUN_00cfa3b0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_00b3d380();
  FUN_00b32250(iVar2);
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  iVar2 = piVar3[0x113];
  iVar4 = FUN_00bd81d0(iVar2);
  iVar1 = *(int *)(iVar2 + 0x29c);
  if ((((iVar1 != 0) || (iVar4 == 0)) && ((iVar1 != 1 || (iVar4 == 1)))) &&
     ((iVar1 != 2 || (iVar4 == 2)))) {
    anon_cParticleTextureCommand_Execute(DAT_0169d2c8);
    return;
  }
  FUN_00bd91e0(iVar2);
  return;
}
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(undefined4 *)GIMG(0x169d2c8))

// FUN_00cfa410 @ 0x00cfa410 (SporeApp(V2).c:1442341) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169d2bc
#define DAT_0169d2bc (*(char *)GIMG(0x169d2bc))
void FUN_00cfa410_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffa8;
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  int **ppiVar10;
  int *piVar11;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define auStack_40 GHIDRA_FARR(undefined4, [6], 0x40)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  pvVar2 = (void *)FUN_00b3d280();
  if (pvVar2 != (void *)0x0) {
    FUN_00b12dd0(pvVar2,(float *)&DAT_0169d2cc,(float *)&DAT_015819b4,1);
    FUN_00b10340(pvVar2,0.0,0.0,0.0);
    FUN_00b10540(pvVar2,0.0,0.0,0.0);
  }
  DAT_0169d2bc = 1;
  FUN_00401090();
  iVar3 = FUN_01021230();
  local_48 = (int *)0x0;
  if (iVar3 != 0) {
    iVar4 = FUN_00c8b370(iVar3);
    if (iVar4 != 0) {
      piVar5 = (int *)PropertyManager();
      piVar11 = local_48;
      if (local_48 != (int *)0x0) {
        local_48 = (int *)0x0;
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
      iVar4 = *piVar5;
      ppiVar10 = &local_48;
      uVar9 = 0xe38475d9;
      uVar6 = FUN_00c8b370(iVar3);
      cVar1 = (**(code **)(iVar4 + 0x2c))(uVar6,uVar9,ppiVar10);
      if (cVar1 != '\0') {
        pvVar2 = (void *)FUN_01021260();
        piVar11 = (int *)&DAT_00000001;
        cVar1 = '\x01';
        puVar7 = (undefined4 *)FUN_00c713e0((int)pvVar2);
        pvVar8 = (void *)FUN_00b3d350();
        FUN_00b8d8a0(pvVar8,puVar7,cVar1,piVar11);
        iStack_44 = 0;
        uVar6 = FUN_004af210(local_48,0xe01c9c03,&iStack_44);
        if (((char)uVar6 == '\0') || (iStack_44 == 0)) {
          FUN_00c71560(pvVar2,0xfffffff7);
          FUN_00c73310((int)pvVar2);
          FUN_00c73330((int)pvVar2);
          piVar11 = (int *)0x0;
          pvVar8 = (void *)FUN_00b3d2a0();
          cStarManager_UpdateStarItemTarget(pvVar8,(int)pvVar2,piVar11);
        }
        else {
          FUN_00d1c610(iStack_44,'\0');
        }
        iVar3 = FUN_00b3d350();
        (**(code **)(*(int *)(iVar3 + 4) + 0x18))((void *)(iVar3 + 4), 0x2ccd1d2);
        piVar11 = (int *)FUN_00b3d430();
        (**(code **)(*piVar11 + 0x18))((void *)(piVar11), 0x2ccd1d2,&DAT_01654c04);
        iVar3 = FUN_00b3d3b0();
        (**(code **)(*(int *)(iVar3 + 4) + 0x18))((void *)(iVar3 + 4), 0x2ccd1d2,&DAT_01654c04);
        FUN_00ba1c60(&DAT_01654c04);
        iVar3 = FUN_00b3d300();
        FUN_00b22960(iVar3);
        DAT_0169d2bc = 0;
        uStack_28 = 0x1c3d2e0;
        LOCK();
        UNLOCK();
        uStack_20 = 0;
        piVar11 = (int *)GetServer();
        (**(code **)(*piVar11 + 0x14))((void *)(piVar11), uStack_28,&stack0xffffffa8,0);
        FUN_00421cf0(auStack_40);
      }
    }
    if (local_48 != (int *)0x0) {
      (**(code **)(*local_48 + 4))((void *)(local_48));
    }
  }
  return;
}
#undef local_48
#undef iStack_44
#undef auStack_40
#undef uStack_28
#undef uStack_20
#undef DAT_0169d2bc
#define DAT_0169d2bc (*(undefined1 *)GIMG(0x169d2bc))

// FUN_00cfa970 @ 0x00cfa970 (SporeApp(V2).c:1442433)
undefined4 * FUN_00cfa970(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cf9a80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cfa990 @ 0x00cfa990 (SporeApp(V2).c:1442445) [ci_lift]
void FUN_00cfa990_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  char cVar5;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c04) {
    return;
  }
  uVar2 = FUN_00cf7830((uint)param_1);
  if ((char)uVar2 != '\0') {
    return;
  }
  pvVar3 = (void *)FUN_00d004b0();
  if (pvVar3 == (void *)0x0) {
    return;
  }
  switch((int)(param_1)) {
  case 0x64e666f: ;
    cVar5 = '\x01';
    iVar4 = FUN_00cf6e30();
    break;
  default: ;
    FUN_00b706a0(pvVar3,param_1);
    FUN_00b707a0(pvVar3,(uint)param_1);
    goto LAB_00cfaa6b;
  case 0x64e6673: ;
    cVar5 = '\x01';
    iVar4 = 0x5f011813;
    break;
  case 0x64e6676: ;
    cVar5 = '\x01';
    iVar4 = -0x24a0e6a6;
    break;
  case 0x64e6679: ;
    cVar5 = '\x01';
    iVar4 = -0x6fc7d534;
    break;
  case 0x64e667d: ;
    cVar5 = '\x01';
    iVar4 = 0x178f5417;
    pvVar3 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar3,iVar4,cVar5);
    iVar4 = FUN_00b3d380();
    FUN_00b32250(iVar4);
    cVar5 = '\0';
    pvVar3 = (void *)FUN_00b3d4f0();
    FUN_00e2f270(pvVar3,cVar5);
    goto LAB_00cfaa6b;
  }
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,iVar4,cVar5);
  iVar4 = FUN_00b3d380();
  FUN_00b32250(iVar4);
LAB_00cfaa6b: ;
  FUN_00cf77f0((uint)param_1);
  if (param_2 != '\0') {
    FUN_00cf9ba0((int)this);
  }
  return;
}

// FUN_00cfab90 @ 0x00cfab90 (SporeApp(V2).c:1442513) [ci_lift, code_label, vcall_this]
undefined4 FUN_00cfab90_ghidra(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_00cfabb1();
  extern uint LAB_00cface5();
  extern uint LAB_00cfad31();
  extern uint LAB_00cfadcf();
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  void *pvVar8;
  
  piVar3 = (int *)FUN_00b3d250();
  uVar4 = (**(code **)(*piVar3 + 0x44))((void *)(piVar3), param_1,param_2);
  if ((char)uVar4 != '\0') {
LAB_00cfabb1: ;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (((param_1 == 0xc0) || (param_1 == 0x50)) && (*(int *)((int)this + 0xe8) != 0)) {
    uVar4 = FUN_00cf1540(*(int *)((int)this + 0xe8));
    if ((char)uVar4 != '\0') goto LAB_00cfabb1;
  }
  piVar3 = (int *)FUN_00b3d250();
  if (piVar3 != (int *)0x0) {
    piVar5 = (int *)FUN_0067dd30();
    iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
    if (!((iVar6 == 0) || (*(int *)((int)this + 0xe8) == 0))) {
      bVar1 = FUN_00d09660(*(int *)(*(int *)((int)this + 0xe8) + 0x80));
      if (!bVar1) {
        uVar4 = FUN_00cf7830(0x64e6671);
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_00cf7830(0x64e6673);
          if ((char)uVar4 == '\0') {
            cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 1);
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 2);
              if (cVar2 == '\0') {
                cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 3);
                if (cVar2 == '\0') {
                  cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 4);
                  if (cVar2 == '\0') goto LAB_00cface5;
                }
              }
            }
            puVar7 = (undefined *)FUN_00b5b800();
            if (puVar7 == &DAT_01654c04) {
              uVar4 = FUN_00cf7830(0x64e6673);
              if ((char)uVar4 == '\0') {
                iVar6 = FUN_00d004b0();
                if (iVar6 != 0) {
                  cVar2 = '\x01';
                  iVar6 = 0x5f011813;
                  pvVar8 = (void *)FUN_0067cac0();
                  FUN_0067c8c0(pvVar8,iVar6,cVar2);
                  iVar6 = FUN_00b3d380();
                  FUN_00b32250(iVar6);
                  FUN_00cf77f0(0x64e6673);
                  FUN_00cf9ba0((int)this);
                }
              }
            }
          }
        }
      LAB_00cface5: ;
        uVar4 = FUN_00cf7830(0x64e6666);
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_00cf7830(0x64e666f);
          if ((char)uVar4 == '\0') {
            cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x11);
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x12);
              if (cVar2 == '\0') goto LAB_00cfad31;
            }
            FUN_00cfa990(this,(int *)0x64e666f,'\x01');
          }
        }
      LAB_00cfad31: ;
        uVar4 = FUN_00cf7830(0x64e6674);
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_00cf7830(0x64e6676);
          if ((char)uVar4 == '\0') {
            cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 9);
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x10);
              if (cVar2 == '\0') goto LAB_00cfadcf;
            }
            puVar7 = (undefined *)FUN_00b5b800();
            if (puVar7 == &DAT_01654c04) {
              uVar4 = FUN_00cf7830(0x64e6676);
              if ((char)uVar4 == '\0') {
                iVar6 = FUN_00d004b0();
                if (iVar6 != 0) {
                  cVar2 = '\x01';
                  iVar6 = -0x24a0e6a6;
                  pvVar8 = (void *)FUN_0067cac0();
                  FUN_0067c8c0(pvVar8,iVar6,cVar2);
                  iVar6 = FUN_00b3d380();
                  FUN_00b32250(iVar6);
                  FUN_00cf77f0(0x64e6676);
                  FUN_00cf9ba0((int)this);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00cfadcf: ;
  piVar3 = (int *)FUN_00b3d250();
  uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), param_1,param_2);
  return uVar4;
}

// FUN_00cfadf0 @ 0x00cfadf0 (SporeApp(V2).c:1442626) [ci_lift, frame, regvars, reloc_const]
undefined4 FUN_00cfadf0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint3 extraout_var;
  undefined *puVar9;
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FARR(int, [4], 0x30)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pvVar1 = (void *)((int)this + -4);
  local_38 = pvVar1;
  sym_1_find_082850(&DAT_0152d69c,local_30,(uint *)&local_38);
  uVar5 = param_1;
  if (local_30[0] == *(int *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = (void *)FUN_00694e60(pvVar6,pvVar1);
    }
    local_20 = (uint *)&_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    local_38 = pvVar6;
    FUN_0041e050(&local_20,L" @ 0x%08x");
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    FUN_00579a90(local_30,L"cCivModeStrategy");
    puVar7 = FUN_00688f00(local_10,local_30,(int *)&local_20);
    if (puVar7 != (undefined4 *)((int)pvVar6 + 0x2c)) {
      FUN_00423650((undefined4 *)((int)pvVar6 + 0x2c),(void *)*puVar7,(undefined2 *)puVar7[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((2 < (int)(local_30[2] - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    uVar5 = param_1;
    piVar2 = *(int **)(param_1 + 8);
    if (piVar2 < *(int **)(param_1 + 0xc)) {
      *(int **)(param_1 + 8) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)pvVar6;
      }
    }
    else {
      DoInsertValue_0232a0((void *)(param_1 + 4),piVar2,&local_38);
      pvVar6 = local_38;
    }
    puVar8 = *(uint **)((int)pvVar6 + 0x1c);
    param_1 = uVar5;
    if (puVar8 < *(uint **)((int)pvVar6 + 0x20)) {
      *(uint **)((int)pvVar6 + 0x1c) = puVar8 + 1;
      if (puVar8 != (uint *)0x0) {
        *puVar8 = uVar5;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)pvVar6 + 0x18),puVar8,&param_1);
    }
    param_1 = param_1 & 0xffffff00;
    local_38 = pvVar1;
    local_34 = pvVar6;
    FUN_007c3990(&DAT_0152d69c,local_30,(uint *)&local_38);
    puVar8 = local_20;
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (uint *)0x0)) {
      puVar8 = (uint *)FUN_00f47380((int)local_20);
    }
  }
  else {
    pvVar6 = *(void **)(local_30[0] + 4);
    piVar2 = (int *)(local_30[0] + 4);
    piVar3 = *(int **)(param_1 + 8);
    if (piVar3 < *(int **)(param_1 + 0xc)) {
      *(int **)(param_1 + 8) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar2;
      }
    }
    else {
      DoInsertValue_0232a0((void *)(param_1 + 4),piVar3,piVar2);
    }
    iVar4 = *piVar2;
    puVar8 = *(uint **)(iVar4 + 0x1c);
    param_1 = uVar5;
    if (puVar8 < *(uint **)(iVar4 + 0x20)) {
      *(uint **)(iVar4 + 0x1c) = puVar8 + 1;
      if (puVar8 != (uint *)0x0) {
        *puVar8 = uVar5;
      }
    }
    else {
      puVar8 = (uint *)DoInsertValue_0232a0((void *)(iVar4 + 0x18),puVar8,&param_1);
    }
  }
  if (pvVar6 != (void *)0x0) {
    puVar9 = &DAT_0168caf0;
    do {
      FUN_00695b40(pvVar6,(uint)puVar9,((int)GIMG(0x156fa30)),L"cCultureSet");
      puVar8 = (uint *)((uint)extraout_var << 8);
      puVar9 = puVar9 + 0x1c;
    } while ((int)puVar9 < ((int)GIMG(0x168cb44)));
  }
  return CONCAT31((int3)((uint)puVar8 >> 8),1);
}
#undef local_38
#undef local_34
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// SP_cCivModeStrategy_ExitBakingMode @ 0x00cfb040 (SporeApp(V2).c:1442750) [vcall_this]
void SP_cCivModeStrategy_ExitBakingMode(int param_1)
{
  void *_Dst;
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x2b) != '\0') {
    iVar3 = 0;
    do {
      if (*(char *)(iVar3 + *(int *)(param_1 + 0x2c)) != '\0') {
        piVar1 = (int *)SP_Renderer();
        (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), iVar3,1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x1c);
    pvVar2 = *(void **)(param_1 + 0x30);
    _Dst = *(void **)(param_1 + 0x2c);
    memcpy(_Dst,pvVar2,0);
    *(int *)(param_1 + 0x30) = (int)_Dst + (*(int *)(param_1 + 0x30) - (int)pvVar2);
    uVar4 = 0x1002;
    *(undefined1 *)(param_1 + 0x2b) = 0;
    pvVar2 = (void *)FUN_0067cab0();
    FUN_00801bb0(pvVar2,uVar4);
  }
  return;
}

// FUN_00cfb0b0 @ 0x00cfb0b0 (SporeApp(V2).c:1442782) [frame, vcall_this]
void FUN_00cfb0b0(uint param_1)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)(param_1 + 0x2c);
  pvVar3 = *(void **)(param_1 + 0x30);
  if ((uint)((int)pvVar3 - iVar4) < 0x1c) {
    uStack_4 = param_1 & 0xffffff;
    FUN_005151b0((int *)(param_1 + 0x2c),pvVar3,(iVar4 - (int)pvVar3) + 0x1c,
                 (char *)((int)&uStack_4 + 3));
  }
  else {
    uStack_4 = param_1;
    memcpy((void *)(iVar4 + 0x1c),pvVar3,0);
    *(int *)(param_1 + 0x30) = iVar4 + 0x1c + (*(int *)(param_1 + 0x30) - (int)pvVar3);
  }
  iVar4 = 0;
  do {
    piVar2 = (int *)SP_Renderer();
    pbVar5 = (byte *)(*(int *)(param_1 + 0x2c) + iVar4);
    bVar1 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar4,1);
    iVar4 = iVar4 + 1;
    *pbVar5 = bVar1 & 1;
  } while (iVar4 < 0x1c);
  uVar6 = 0x1003;
  pvVar3 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar3,uVar6);
  *(undefined1 *)(param_1 + 0x2b) = 1;
  return;
}
#undef uStack_4

// FUN_00cfb140 @ 0x00cfb140 (SporeApp(V2).c:1442822) [ci_lift, code_label, frame, vcall_this]
void FUN_00cfb140_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  FUN_00bd7f70((void *)**(undefined4 **)(pcVar2 + 4),local_c,&local_2c);
  iVar6 = 1;
  iVar5 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  if (1 < iVar5) {
    do {
      pvVar1 = (void *)FUN_00b3d300();
      piVar3 = FUN_00b20c60(pvVar1,0x49cec61);
      if (piVar3 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x49cec5c);
      }
      pfVar8 = local_c;
      pfVar7 = &local_24;
      fVar9 = 0.0;
      fVar10 = local_2c;
      pvVar1 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar1,pfVar7,pfVar8,fVar9,fVar10);
      fStack_28 = 1.0 / SQRT(local_24 * local_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c +
                             1e-08);
      fStack_18 = local_24 - fStack_28 * local_24 * 2.0;
      fStack_14 = fStack_20 - fStack_20 * fStack_28 * 2.0;
      fStack_10 = fStack_1c - fStack_1c * fStack_28 * 2.0;
      (**(code **)(*(int *)(iVar4 + 0x34) + 0x38))((void *)(iVar4 + 0x34), &fStack_18);
      FUN_00bd9b40(*(int *)(*(int *)(pcVar2 + 4) + iVar6 * 4));
      FUN_00cb6dc0(iVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}
#undef local_2c
#undef fStack_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c

// FUN_00cfb610 @ 0x00cfb610 (SporeApp(V2).c:1442882) [code_label]
undefined4 FUN_00cfb610(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *this;
  char *pcVar1;
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  if (param_1 < *(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2) {
    return *(undefined4 *)(*(int *)(pcVar1 + 4) + param_1 * 4);
  }
  return 0;
}

// FUN_00cfb660 @ 0x00cfb660 (SporeApp(V2).c:1442900) [ci_lift, code_label, frame]
#undef _DAT_0169d2cc
#undef _DAT_0169d2d0
#undef _DAT_0169d2d4
#define _DAT_0169d2cc (*(undefined4 *)GIMG(0x169d2cc))
#define _DAT_0169d2d0 (*(undefined4 *)GIMG(0x169d2d0))
#define _DAT_0169d2d4 (*(undefined4 *)GIMG(0x169d2d4))
int * FUN_00cfb660_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  void *this;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_18[0] = 0xff10521;
  local_18[1] = 0x1a55e4d;
  local_18[2] = 0xecade42;
  iVar12 = 0;
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  puVar1 = *(undefined4 **)(pcVar3 + 8);
  for (puVar8 = *(undefined4 **)(pcVar3 + 4); puVar8 != puVar1; puVar8 = puVar8 + 1) {
    pvVar2 = (void *)*puVar8;
    iVar4 = FUN_00bd9b50((int)pvVar2);
    iVar5 = FUN_00bd8a00((int)pvVar2);
    if (iVar4 < iVar5) {
      do {
        FUN_00be7370(pvVar2,local_18[iVar12]);
        iVar12 = (iVar12 + 1) % 3;
        iVar4 = FUN_00bd9b50((int)pvVar2);
        iVar5 = FUN_00bd8a00((int)pvVar2);
      } while (iVar4 < iVar5);
    }
  }
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar12 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  pvVar2 = (void *)FUN_00b3d300();
  piVar6 = (int *)FUN_00b25ca0(pvVar2);
  iVar4 = piVar6[1] - *piVar6 >> 2;
  local_2c = 0;
  local_30 = iVar12;
  piVar7 = piVar6;
  for (local_28 = 0; (iVar12 < 0x32 && (piVar7 = piVar6, local_28 < 1000)); local_28 = local_28 + 1)
  {
    pvVar2 = *(void **)(*piVar6 + local_2c * 4);
    piVar7 = (int *)FUN_00bef6c0((int)pvVar2);
    if (*piVar7 != piVar7[1]) {
      puVar8 = (undefined4 *)FUN_00bef6c0((int)pvVar2);
      this = *(void **)*puVar8;
      iVar9 = FUN_00a68fb0(&DAT_01601760,3);
      iVar10 = FUN_00a68fb0(&DAT_01601760,3);
      iVar12 = GetVehicleResourceTag(iVar9,iVar10);
      piVar7 = (int *)FUN_00bf9770(pvVar2,iVar12);
      local_18[1] = piVar7[1];
      local_18[2] = piVar7[2];
      iVar5 = *piVar7;
      pfVar11 = FUN_00bdca30(this,local_c,iVar10);
      if (((*pfVar11 != _DAT_0169d2cc) || (pfVar11[1] != _DAT_0169d2d0)) ||
         (iVar12 = local_30, pfVar11[2] != _DAT_0169d2d4)) {
        piVar7 = FUN_00bddda0(this,iVar9,iVar10,iVar5,local_18[1],local_18[2]);
        if (piVar7 != (int *)0x0) {
          FUN_00ca80e0(piVar7,10);
        }
        iVar12 = local_30 + 1;
        local_30 = iVar12;
      }
    }
    piVar7 = (int *)((local_2c + 1) / iVar4);
    local_2c = (local_2c + 1) % iVar4;
  }
  return piVar7;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef local_c
#undef _DAT_0169d2cc
#undef _DAT_0169d2d0
#undef _DAT_0169d2d4

// cEditorAvatarColors_BuildPalettes @ 0x00cfb890 (SporeApp(V2).c:1442984) [ci_lift, code_label, frame, reloc_const, vcall_this]
void FUN_00cfb890_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  void *this;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined *puVar11;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar5 = (void *)FUN_00401090();
  iVar6 = FUN_004df420(pvVar5);
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  pvVar5 = (void *)(param_1 + 0x40);
  if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
    *(undefined4 **)(param_1 + 0x44) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)(iVar6 + 0x504);
      puVar1[1] = *(undefined4 *)(iVar6 + 0x508);
      puVar1[2] = *(undefined4 *)(iVar6 + 0x50c);
    }
  }
  else {
    FUN_004e3e10(pvVar5,puVar1,(undefined4 *)(iVar6 + 0x504));
  }
  if (DAT_0169d2be == '\0') {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00f67d90(iVar6);
    puVar1 = *(undefined4 **)(param_1 + 0x44);
    if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
      *(undefined4 **)(param_1 + 0x44) = puVar1 + 3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar6 + 0x1150);
        puVar1[1] = *(undefined4 *)(iVar6 + 0x1154);
        puVar1[2] = *(undefined4 *)(iVar6 + 0x1158);
      }
    }
    else {
      FUN_004e3e10(pvVar5,puVar1,(undefined4 *)(iVar6 + 0x1150));
    }
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00f67d90(iVar6);
    puVar1 = *(undefined4 **)(param_1 + 0x44);
    if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
      *(undefined4 **)(param_1 + 0x44) = puVar1 + 3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar6 + 0x115c);
        puVar1[1] = *(undefined4 *)(iVar6 + 0x1160);
        puVar1[2] = *(undefined4 *)(iVar6 + 0x1164);
      }
    }
    else {
      FUN_004e3e10(pvVar5,puVar1,(undefined4 *)(iVar6 + 0x115c));
    }
    piVar9 = &DAT_01478ab4;
    do {
      iVar6 = *piVar9;
      bVar4 = FUN_00bf2c80(&DAT_0168cb0c);
      if (!bVar4) {
        FUN_00bf9300();
      }
      piVar7 = FUN_00bf9700(&DAT_0168cb0c,iVar6);
      piVar10 = *(int **)(param_1 + 0x44);
      if (piVar10 < *(int **)(param_1 + 0x48)) {
        *(int **)(param_1 + 0x44) = piVar10 + 3;
        if (piVar10 != (int *)0x0) {
          *piVar10 = *piVar7;
          piVar10[1] = piVar7[1];
          piVar10[2] = piVar7[2];
        }
      }
      else {
        FUN_004e3e10(pvVar5,piVar10,piVar7);
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < ((int)GIMG(0x1478ae4)));
    piVar9 = &DAT_01478ab4;
    do {
      iVar6 = *piVar9;
      bVar4 = FUN_00bf2c80(&DAT_0168cb28);
      if (!bVar4) {
        FUN_00bf9300();
      }
      piVar7 = FUN_00bf9700(&DAT_0168cb28,iVar6);
      piVar10 = *(int **)(param_1 + 0x58);
      if (piVar10 < *(int **)(param_1 + 0x5c)) {
        *(int **)(param_1 + 0x58) = piVar10 + 3;
        if (piVar10 != (int *)0x0) {
          *piVar10 = *piVar7;
          piVar10[1] = piVar7[1];
          piVar10[2] = piVar7[2];
        }
      }
      else {
        FUN_004e3e10((void *)(param_1 + 0x54),piVar10,piVar7);
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < ((int)GIMG(0x1478ae4)));
  }
  else {
    piVar9 = &DAT_01478ab4;
    do {
      if (*piVar9 != -0x6616d0fb) {
        FUN_00bf9300();
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < ((int)GIMG(0x1478ae4)));
    puVar11 = &DAT_0168caf0;
    piVar9 = (int *)FUN_00b3d300();
    piVar9 = FUN_00b25fb0(piVar9);
    FUN_00bf4e50(piVar9,(int)puVar11);
    puVar11 = &DAT_0168caf0;
    do {
      piVar9 = &DAT_01478ab4;
      do {
        piVar7 = FUN_00bf9700(puVar11,*piVar9);
        piVar10 = *(int **)(param_1 + 0x44);
        if (piVar10 < *(int **)(param_1 + 0x48)) {
          *(int **)(param_1 + 0x44) = piVar10 + 3;
          if (piVar10 != (int *)0x0) {
            *piVar10 = *piVar7;
            piVar10[1] = piVar7[1];
            piVar10[2] = piVar7[2];
          }
        }
        else {
          FUN_004e3e10(pvVar5,piVar10,piVar7);
        }
        piVar9 = piVar9 + 1;
      } while ((int)piVar9 < ((int)GIMG(0x1478ae4)));
      puVar11 = puVar11 + 0x1c;
    } while ((int)puVar11 < ((int)GIMG(0x168cb44)));
    this = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
    iVar6 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
    if (iVar6 == 0) {
      local_4 = (int *)0x0;
    }
    else {
      local_4 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Simulator",0);
    }
    piVar9 = *(int **)(pcVar8 + 8);
    piVar7 = local_4;
    for (piVar10 = *(int **)(pcVar8 + 4); piVar2 = local_4, piVar10 != piVar9; piVar10 = piVar10 + 1
        ) {
      if (piVar7 != (int *)0x0) {
        puVar1 = (undefined4 *)*piVar10;
        *piVar7 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
      }
      piVar7 = piVar7 + 1;
    }
    for (; piVar9 = local_4, piVar2 != piVar7; piVar2 = piVar2 + 1) {
      cVar3 = (**(code **)(*(int *)*piVar2 + 0x2c))((void *)(*piVar2));
      if (cVar3 == '\0') {
        iVar6 = *(int *)(*piVar2 + 0xa4);
        puVar1 = *(undefined4 **)(param_1 + 0x44);
        if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
          *(undefined4 **)(param_1 + 0x44) = puVar1 + 3;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(iVar6 + 0x504);
            puVar1[1] = *(undefined4 *)(iVar6 + 0x508);
            puVar1[2] = *(undefined4 *)(iVar6 + 0x50c);
          }
        }
        else {
          FUN_004e3e10(pvVar5,puVar1,(undefined4 *)(iVar6 + 0x504));
        }
      }
    }
    for (; piVar9 < piVar7; piVar9 = piVar9 + 1) {
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
      }
    }
    if ((local_4 != (int *)0x0) && (local_4[-1] != 0)) {
      FUN_00f47380((int)local_4);
      return;
    }
  }
  return;
}
#undef local_4

// FUN_00cfbc10 @ 0x00cfbc10 (SporeApp(V2).c:1443180) [ci_lift, code_label, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#undef DAT_0167a60c
#undef DAT_0167ea54
#undef DAT_0169d3cc
#undef _DAT_0169ca60
#undef _DAT_0169ca64
#undef _DAT_0169ca68
#undef _DAT_0169cb88
#undef _DAT_0169cb8c
#undef _DAT_0169cb90
#undef _DAT_0169cb94
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
#define DAT_0169d3cc (*(undefined4 * *)GIMG(0x169d3cc))
#define _DAT_0169ca60 (*(undefined4 *)GIMG(0x169ca60))
#define _DAT_0169ca64 (*(undefined4 *)GIMG(0x169ca64))
#define _DAT_0169ca68 (*(undefined4 *)GIMG(0x169ca68))
#define _DAT_0169cb88 (*(undefined4 *)GIMG(0x169cb88))
#define _DAT_0169cb8c (*(undefined4 *)GIMG(0x169cb8c))
#define _DAT_0169cb90 (*(undefined4 *)GIMG(0x169cb90))
#define _DAT_0169cb94 (*(undefined4 *)GIMG(0x169cb94))
undefined4 FUN_00cfbc10_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x168);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00cfbca6();
  extern uint LAB_00cfbf7e();
  extern uint LAB_00d3d420();
  undefined4 stack0xfffffe8c;
  undefined4 stack0xfffffe94;
  undefined4 stack0xfffffe98;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  float *pfVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  float *pfVar16;
  int iVar17;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *unaff_ESI;
  undefined *puVar18;
  float10 fVar19;
  ulonglong uVar20;
  wchar_t *pwVar21;
  undefined **ppuVar22;
  float fVar23;
  uint uVar24;
  char *pcVar25;
  undefined4 *puVar26;
  undefined1 *puVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined *puVar30;
  char cVar31;
  undefined4 uVar32;
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(int *, 0x160)
#define local_15c GHIDRA_FVAR(undefined *, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define uStack_14c GHIDRA_FVAR(uint, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define iStack_144 GHIDRA_FVAR(int, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define uStack_13c GHIDRA_FVAR(uint, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined *, 0x138)
#define puStack_134 GHIDRA_FVAR(undefined *, 0x134)
#define puStack_130 GHIDRA_FVAR(undefined2 *, 0x130)
#define uStack_12c GHIDRA_FVAR(uint, 0x12c)
#define auStack_128 GHIDRA_FARR(undefined1, [48], 0x128)
#define uStack_f8 GHIDRA_FVAR(uint, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define afStack_c0 GHIDRA_FARR(float, [2], 0xc0)
#define auStack_b8 GHIDRA_FARR(undefined1, [4], 0xb8)
#define auStack_b4 GHIDRA_FARR(undefined1, [36], 0xb4)
#define afStack_90 GHIDRA_FARR(float, [3], 0x90)
#define afStack_84 GHIDRA_FARR(float, [8], 0x84)
#define auStack_64 GHIDRA_FARR(undefined1, [24], 0x64)
#define afStack_4c GHIDRA_FARR(float, [4], 0x4c)
#define afStack_3c GHIDRA_FARR(float, [15], 0x3c)
  
  puVar18 = *(undefined **)((int)this + 0xb8);
  puVar30 = *(undefined **)((int)this + 0xbc);
  local_15c = puVar18;
  iVar4 = FUN_00b3d350();
  piVar13 = extraout_EDX;
  if (iVar4 != 0) {
    iVar4 = 0;
    uVar28 = 0;
    uVar15 = param_1;
    pvVar5 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar5,uVar15,uVar28,iVar4);
    piVar13 = extraout_EDX_00;
  }
  switch(*(undefined4 *)((int)this + 0xb4)) {
  case 0: ;
    *(undefined4 *)((int)this + 0xb4) = 1;
    FUN_00cf71d0(this,puVar18);
    if (((puVar18 == &DAT_01654c06) || (puVar18 == &DAT_01654c04)) || (puVar18 == &DAT_00dbdba1)) {
      if (puVar18 == &DAT_01654c08) goto LAB_00cfbca6;
    }
    else if (puVar18 == &DAT_01654c08) {
LAB_00cfbca6: ;
      *(undefined1 *)((int)this + 0xe0) = 1;
    }
    else {
      FUN_00cf8560((int)this);
    }
    if (puVar18 != &DAT_00dbdba1) {
      iVar4 = FUN_00b26930();
      FUN_00ae3300(iVar4);
      FUN_00cfea20();
    }
    piVar13 = (int *)FUN_01021260();
    local_164 = (int *)0x0;
    piVar14 = (int *)PropertyManager();
    iVar4 = *piVar14;
    piVar14 = FUN_00a16f40((int *)&local_164);
    (**(code **)(iVar4 + 0x2c))(0x1106d054,0x2ae0c7e,piVar14);
    FUN_0040cf10(unaff_ESI,0x195e030,(undefined4 *)&stack0xfffffe94);
    piVar14 = (int *)0x0;
    uVar15 = FUN_00c708f0((int)piVar13);
    if ((char)uVar15 == '\0') {
      pfVar16 = (float *)FUN_00c70930((int)piVar13);
    }
    else {
      pfVar16 = (float *)&DAT_015819a8;
    }
    iVar4 = *piVar13;
    uVar15 = FUN_00698180(afStack_90,(float *)&DAT_015819a8,pfVar16);
    (**(code **)(iVar4 + 0x3c))(uVar15);
    fVar19 = (float10)fsin((float10)ghidra_p2f((void *)(unaff_ESI)) * (float10)0.5);
    pfVar7 = (float *)&stack0xfffffe98;
    puVar18 = (undefined *)ghidra_f2p((float)fVar19);
    fVar19 = (float10)fcos((float10)ghidra_p2f((void *)(unaff_ESI)) * (float10)0.5);
    fVar23 = *pfVar16;
    local_164 = (int *)ghidra_f2p((pfVar16[1] * ghidra_p2f((void *)(puVar18))));
    local_160 = (int *)ghidra_f2p((pfVar16[2] * ghidra_p2f((void *)(puVar18))));
    local_15c = (undefined *)ghidra_f2p((float)fVar19);
    pfVar16 = (float *)(**(code **)(*piVar13 + 0x30))((void *)(piVar13));
    puVar26 = (undefined4 *)FUN_007dcb00(afStack_84,pfVar16,pfVar7);
    uStack_f0 = *puVar26;
    uStack_ec = puVar26[1];
    fStack_e8 = (float)puVar26[2];
    fStack_e4 = (float)puVar26[3];
    (**(code **)(*piVar13 + 0x3c))((void *)(piVar13), &uStack_f0);
    if ((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == &DAT_01654c02)) {
      FUN_00bf55d0();
      pvVar5 = (void *)FUN_00b3d300();
      pvVar5 = (void *)FUN_00b93960(pvVar5);
      cVar3 = '\x01';
      FUN_00b3d300();
      iVar4 = FUN_00b1f9d0();
      SP_cCivilization_Init(pvVar5,iVar4,cVar3);
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    uStack_14c = *(uint *)(iVar4 + 0x1150);
    uStack_148 = *(undefined4 *)(iVar4 + 0x1154);
    iStack_144 = *(int *)(iVar4 + 0x1158);
    cVar3 = FUN_00c73f10(piVar13,&uStack_14c);
    if (cVar3 == '\0') {
      XML_GetIdAttributeIndex_08d0e0(piVar13[0x4f]);
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      puVar11 = FUN_00c73cb0(iVar4);
      puVar11 = FUN_00ba4520(puVar11,&uStack_14c);
      *(undefined1 *)puVar11 = 1;
      FUN_00ba57f0((int *)&uStack_14c,1);
    }
    FUN_00b3d300();
    piVar6 = (int *)FUN_00b1f9d0();
    if ((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == &DAT_01654c02)) {
      piVar10 = piVar6;
      pvVar5 = (void *)FUN_00b3d300();
      piVar10 = FUN_00b25f40(pvVar5,(int)piVar10);
      FUN_00ba5a60(piVar10,7);
      XML_GetIdAttributeIndex_08d0e0(piVar13[0x4f]);
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      puVar11 = FUN_00c73cd0(iVar4);
      puVar11 = FUN_00c735e0(puVar11,(uint *)&stack0xfffffe8c);
      *(undefined1 *)puVar11 = 1;
    }
    if ((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == (undefined *)0xffffffff)) {
      if (puVar18 == &DAT_01654c02) goto LAB_00cfbf7e;
      FUN_00cfa410();
LAB_00cfc019: ;
      cVar3 = '\x01';
      uVar24 = 8;
      uVar8 = 0xd082675a;
      pvVar5 = (void *)FUN_00675250();
      FUN_00676ed0(pvVar5,uVar8,uVar24,cVar3);
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      *(undefined4 *)(iVar4 + 0x128c) = 0;
    }
    else {
      if (puVar18 == &DAT_01654c02) {
LAB_00cfbf7e: ;
        iVar4 = 0x1be418e;
        pvVar5 = (void *)FUN_00b3d300();
        FUN_00b22650(pvVar5,iVar4);
        iVar4 = 0x3a2511e;
        pvVar5 = (void *)FUN_00b3d300();
        FUN_00b22650(pvVar5,iVar4);
        iVar4 = FUN_00b3d300();
        puVar26 = (undefined4 *)FUN_00bfc5f0(iVar4);
        FUN_00572660(&stack0xfffffe8c,puVar26);
        pvVar5 = (void *)FUN_00b3d300();
        piVar13 = (int *)FUN_00acd9d0(pvVar5);
        FUN_00ba95a0(&stack0xfffffe94,piVar13);
        if ((int *)ghidra_f2p((ghidra_p2f((void *)(puVar18)) * fVar23)) != (int *)0x0) {
          do {
            piVar13 = (int *)*piVar14;
            if (piVar13 != piVar6) {
              pvVar5 = (void *)FUN_00b3d300();
              FUN_00b225d0(pvVar5,piVar13);
            }
            piVar14 = piVar14 + 1;
          } while (piVar14 != (int *)ghidra_f2p((ghidra_p2f((void *)(puVar18)) * fVar23)));
        }
        FUN_00ae6970((int *)&stack0xfffffe94);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        goto LAB_00cfc019;
      }
      if (puVar18 == &DAT_01654c08) {
        FUN_00b969e0();
        iVar4 = FUN_00b26930();
        FUN_00ae3d70(iVar4);
      }
    }
    piVar13 = DAT_0167ea54;
    uVar8 = EA_Hash_FNV1_String8((byte *)GIMG(0x1478afc),0x811c9dc5,1);
    (**(code **)(*piVar13 + 0x30))((void *)(piVar13), uVar8);
    piVar13 = (int *)FUN_0067ddc0();
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x10))((void *)(piVar13), DAT_0167ea54);
      piVar14 = FUN_00b3d520();
      (**(code **)(*piVar13 + 0x18))((void *)(piVar13), piVar14,3);
      piVar14 = (int *)SP_ModelManager();
      iVar4 = (**(code **)(*piVar14 + 0x1c))((void *)(piVar14), 0x3fbae24);
      if (iVar4 != 0) {
        (**(code **)(*piVar13 + 0x18))((void *)(piVar13), iVar4,0);
      }
      iVar4 = *piVar13;
      uVar28 = 0x20007;
      uVar15 = FUN_0067de00();
      (**(code **)(iVar4 + 0x1c))(uVar15,uVar28);
      (**(code **)(*piVar13 + 0x48))((void *)(piVar13), 0x5e51b92);
      (**(code **)(*piVar13 + 0x28))((void *)(piVar13), 1);
    }
    cVar3 = '\0';
    pvVar5 = (void *)FUN_00b3d430();
    FUN_00bc08d0(pvVar5,cVar3);
    iVar4 = FUN_00b3d350();
    SP_cPlanetModel_BuildContinentMap(iVar4);
    if (puVar18 != &DAT_00dbdba1) {
      if (puVar18 == &DAT_01654c02) {
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00bfc5f0(iVar4);
        if (iVar4 != 0) {
          puVar26 = (undefined4 *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
          goto LAB_00cfc183;
        }
      }
      else {
        iVar4 = FUN_00b26930();
        if (**(int **)(iVar4 + 0x14) == -1) {
          iVar4 = FUN_00b3d300();
          iVar4 = FUN_00bfc5f0(iVar4);
          if (iVar4 == 0) {
            pvVar5 = (void *)FUN_00b3d300();
            iVar4 = FUN_00b25c30(pvVar5);
            piVar13 = (int *)(iVar4 + 0x120);
          }
          else {
            piVar13 = (int *)(iVar4 + 0x120);
          }
        }
        else {
          iVar4 = FUN_00b993c0(**(int **)(iVar4 + 0x14));
          piVar13 = (int *)(iVar4 + 0x34);
        }
        puVar26 = (undefined4 *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
LAB_00cfc183: ;
        local_15c = (undefined *)*puVar26;
        local_158 = (float)puVar26[1];
        local_154 = (float)puVar26[2];
      }
      iVar4 = FUN_00b3d280();
      if (iVar4 != 0) {
        pvVar5 = (void *)FUN_00b3d300();
        iVar4 = FUN_00b25c30(pvVar5);
        if (iVar4 == 0) {
          uVar15 = 1;
          ppuVar22 = &local_15c;
          fVar23 = 1.4013e-45;
          pvVar5 = (void *)FUN_00b3d280();
          FUN_00b146a0(pvVar5,(float *)ppuVar22,fVar23,uVar15);
        }
        else {
          iVar4 = FUN_00bd9b40(iVar4);
          if (iVar4 != 0) {
            pfVar16 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x30))((void *)(iVar4 + 0x34));
            pfVar16 = FUN_004a9b40(afStack_3c,pfVar16);
            pfVar7 = &fStack_140;
            for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
              *pfVar7 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              pfVar7 = pfVar7 + 1;
            }
            fStack_140 = -fStack_140;
            uStack_13c = uStack_13c ^ 0x80000000;
            puStack_138 = (undefined *)((uint)puStack_138 ^ 0x80000000);
            puStack_134 = (undefined *)((uint)puStack_134 ^ 0x80000000);
            puStack_130 = (undefined2 *)((uint)puStack_130 ^ 0x80000000);
            uStack_12c = uStack_12c ^ 0x80000000;
            pfVar16 = FUN_00472b80(afStack_4c,&fStack_140,0.0);
            fStack_e8 = *pfVar16;
            fStack_e4 = pfVar16[1];
            fStack_e0 = pfVar16[2];
            fStack_dc = pfVar16[3];
            uVar15 = 1;
            pfVar16 = &fStack_e8;
            pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
            pvVar5 = (void *)FUN_00b3d280();
            FUN_00b12dd0(pvVar5,pfVar7,pfVar16,uVar15);
            iVar4 = FUN_00b3d280();
            FUN_00b13b50(iVar4);
          }
        }
      }
    }
    piVar13 = (int *)FUN_00b3d250();
    (**(code **)(*piVar13 + 0x10))((void *)(piVar13), "TriggerConfigTribeGame",0,1);
    pcVar25 = "TriggerConfigWASD";
    piVar13 = (int *)FUN_0067de40();
    pwVar21 = L"fr-fr";
    puVar26 = (undefined4 *)(**(code **)(*piVar13 + 0x14))((void *)(piVar13));
    uVar15 = IsTracing(puVar26,(int *)pwVar21);
    if ((char)uVar15 != '\0') {
      pcVar25 = "TriggerConfigWASD_fr-fr";
    }
    piVar13 = (int *)FUN_00b3d250();
    (**(code **)(*piVar13 + 0x10))((void *)(piVar13), pcVar25,0,0);
    if (local_164 != (int *)0x0) {
      (**(code **)(*local_164 + 4))((void *)(local_164));
    }
    break;
  case 1: ;
    *(undefined4 *)((int)this + 0xb4) = 2;
    *(undefined4 *)((int)this + 0xc0) = 0;
    piVar13 = (int *)FUN_00b3d300();
    piVar13 = FUN_00b25fb0(piVar13);
    local_164 = piVar13;
    if (piVar13 != (int *)0x0) {
      local_160 = (int *)FUN_00b30d70();
      iVar4 = *local_160;
      iVar17 = FUN_00b2fa60((int)piVar13);
      (**(code **)(iVar4 + 0x58))(iVar17);
    }
    if (puVar18 == &DAT_01654c02) {
      FUN_00ba1c60(&DAT_01654c04);
LAB_00cfc3f0: ;
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      uVar28 = 0;
      iVar4 = piVar13[0x10];
      uVar15 = 0;
      puVar26 = &uStack_ec;
      puVar11 = &uStack_f8;
      uStack_ec = 0;
      fStack_e8 = 0.0;
      fStack_e4 = 0.0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      iVar17 = FUN_00bef950((int)piVar13);
      FUN_00e3c7c0(0x3b38f92a,(uint *)(iVar17 + 0x504),puVar11,puVar26,iVar4,uVar15,uVar28);
    }
    else if ((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == (undefined *)0xffffffff))
    goto LAB_00cfc3f0;
    if (puVar18 == &DAT_01654c08) {
      puStack_138 = &_Src_01667bac;
      puStack_134 = &_Src_01667bac;
      puStack_130 = &DAT_01667bae;
      pvVar5 = (void *)FUN_00bef950((int)local_164);
      if (pvVar5 == (void *)0x0) {
        uVar8 = FUN_01021090();
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar4 = FUN_00ba9370(pvVar5,uVar8);
        iVar4 = FUN_00c30c60(iVar4);
        pvVar5 = FUN_00bba500(iVar4);
        pfVar16 = (float *)FUN_00bb9b80(iVar4);
        local_158 = *pfVar16;
        local_154 = pfVar16[1];
        local_150 = pfVar16[2];
        pvVar9 = (void *)FUN_00b3d300();
        pcVar25 = FUN_00b25ca0(pvVar9);
        puVar1 = *(undefined4 **)(pcVar25 + 4);
        for (puVar26 = *(undefined4 **)pcVar25; puVar26 != puVar1; puVar26 = puVar26 + 1) {
          FUN_00bebdd0((void *)*puVar26,&local_158);
        }
      }
      FUN_004da330(pvVar5,(int *)&puStack_138);
      pvVar5 = (void *)FUN_00b3d300();
      pcVar25 = FUN_00b25ca0(pvVar5);
      piVar14 = local_164;
      piVar13 = *(int **)pcVar25;
      local_160 = *(int **)(pcVar25 + 4);
      if (piVar13 != local_160) {
        do {
          FUN_00b6f380((void *)(*piVar13 + 0x3c),&puStack_138);
          piVar6 = (int *)*piVar13;
          local_164 = (int *)((-(uint)(piVar6 != piVar14) & 0xfffffff4) + 0xd);
          piVar10 = (int *)sym_1_find_5c3d00(piVar6 + 0x11,&iStack_144,(uint *)&local_164);
          (**(code **)piVar6[0xd])((void *)(piVar6 + 0xd), *(undefined4 *)(*piVar10 + 0x14));
          if (*(char *)(*piVar13 + 0x89) != '\0') {
            FUN_00b6e1f0(*(undefined4 *)(*piVar13 + 0x40));
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != local_160);
      }
      if ((2 < (int)((int)puStack_130 - (int)puStack_138 & 0xfffffffeU)) &&
         (puStack_138 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_138);
      }
    }
    uVar15 = _DAT_0169cb88;
    uVar28 = _DAT_0169cb8c;
    uVar29 = _DAT_0169cb90;
    uVar32 = _DAT_0169cb94;
    pvVar5 = (void *)FUN_00b3d380();
    FUN_00b316d0(pvVar5,uVar15,uVar28,uVar29,uVar32);
    puVar18 = local_15c;
    if ((local_15c != &DAT_00dbdba1) && (local_15c != &DAT_01654c08)) {
      piVar13 = (int *)FUN_00b3d260();
      (**(code **)(*piVar13 + 0x30))((void *)(piVar13));
    }
    pvVar5 = (void *)FUN_00b3d300();
    pcVar25 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19)
    ;
    FUN_00cf94e0(&iStack_144,*(int *)(pcVar25 + 4),*(int *)(pcVar25 + 8),FUN_00c8fbb0,0);
    if (puVar18 != &DAT_00dbdba1) {
      FUN_00cf0f80();
      if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))
         || (puVar18 != &DAT_01654c08)) {
        pvVar5 = (void *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
        if (pvVar5 == (void *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = FUN_007b07e0(pvVar5,0xffffffff);
        }
        FUN_00b5f950((void *)((int)this + 0x10c),piVar13);
        local_154 = -1.1738185e+29;
        local_150 = 3.0977173;
        uVar8 = 0;
        do {
          local_158 = *(float *)((int)&DAT_01581be0 + uVar8);
          FUN_007b1e90((int *)&local_158);
          uVar8 = uVar8 + 4;
        } while (uVar8 < 0x30);
      }
      if (DAT_0167a60c == (undefined4 *)0x0) {
        puVar26 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
        if (puVar26 == (undefined4 *)0x0) {
          DAT_0167a60c = (undefined4 *)0x0;
        }
        else {
          DAT_0167a60c = FUN_00ae5c30(puVar26);
        }
      }
      FUN_00ae3750(DAT_0167a60c,(int *)&local_164,(int *)&local_160,(int *)&local_15c);
      if (0 < (int)local_164) {
        iVar4 = 0;
        piVar13 = local_164;
        FUN_00b3d4a0();
        SP_cSPCommManager_Write(iVar4,(int)piVar13);
      }
      if (0 < (int)local_160) {
        iVar4 = 1;
        piVar13 = local_160;
        FUN_00b3d4a0();
        SP_cSPCommManager_Write(iVar4,(int)piVar13);
      }
      if (0 < (int)local_15c) {
        iVar4 = 2;
        puVar30 = local_15c;
        FUN_00b3d4a0();
        SP_cSPCommManager_Write(iVar4,(int)puVar30);
      }
    }
    if (puVar18 == &DAT_01654c08) {
      FUN_00ce96a0(*(int *)((int)this + 0xec));
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      if ((piVar13 != (int *)0x0) && (3 < piVar13[0xa6])) {
        FUN_00e042d0(*(void **)(*(int *)((int)this + 0xec) + 100),1);
      }
    }
    piVar13 = (int *)FUN_0067dd10();
    piVar13 = (int *)(**(code **)(*piVar13 + 0x50))((void *)(piVar13));
    piVar13 = (int *)(**(code **)(*piVar13 + 0x40))((void *)(piVar13), 0xe3057616);
    if (piVar13 == (int *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13), 0x11966ed);
      if (pvVar5 != (void *)0x0) {
        SP_cTerrainCameraController_GetTargetPolarCoordinates(pvVar5,&local_15c,&local_160,&local_164);
        FUN_00b11870(pvVar5,-0xce0b65f);
        FUN_00b10340(pvVar5,ghidra_p2f((void *)(local_15c)),ghidra_p2f((void *)(local_160)),ghidra_p2f((void *)(local_164)));
        FUN_00b10760(pvVar5,_DAT_0169ca60,_DAT_0169ca64,_DAT_0169ca68);
      }
    }
    if (puVar18 != &DAT_00dbdba1) {
      if (((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == (undefined *)0xffffffff)) ||
         (puVar18 == &DAT_01654c02)) {
        pvVar9 = (void *)FUN_00bc30b0();
        if (pvVar9 != (void *)0x0) {
          local_164 = (int *)ghidra_f2p((*(float *)((int)pvVar9 + 0x24) * 0.41666666));
          if (ghidra_p2f((void *)(local_164)) <= 0.0) {
            local_164 = (int *)0x470ca000;
          }
          pfVar16 = (float *)FUN_00b137d0(pvVar5,afStack_c0);
          FUN_00bc2f00(pvVar9,ghidra_p2f((void *)(local_164)),pfVar16);
        }
        FUN_00cf8fd0((int)this);
      }
      break;
    }
    if (*(char *)((int)this + 0x28) == '\0') {
      FUN_00cf1f50(*(void **)((int)this + 0xe8),*(int *)((int)this + 0xf8));
      iVar4 = *(int *)((int)this + 0x100);
      *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x1c) == 0x2b978c46)) {
        piVar13 = (int *)(iVar4 + 0x18);
        pvVar5 = (void *)FUN_00401090();
        FUN_004df310(pvVar5,piVar13);
        pvVar5 = (void *)FUN_00b3d300();
        local_164 = (int *)FUN_00b25ca0(pvVar5);
        iVar4 = 0;
        local_160 = (int *)(local_164[1] - *local_164 >> 2);
        if (0 < (int)local_160) {
          do {
            pvVar5 = *(void **)(*local_164 + iVar4 * 4);
            FUN_00bebdd0(pvVar5,(undefined4 *)(*(int *)((int)this + 0x100) + 0x18));
            FUN_00bef6c0((int)pvVar5);
            puVar26 = (undefined4 *)FUN_00bef6c0((int)pvVar5);
            piVar14 = (int *)puVar26[1];
            for (piVar13 = (int *)*puVar26; piVar13 != piVar14; piVar13 = piVar13 + 1) {
              iVar17 = *piVar13;
              cVar3 = '\0';
              pvVar5 = (void *)FUN_00b3d480();
              FUN_00ac8cd0(pvVar5,iVar17,cVar3);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)local_160);
        }
        pvVar5 = (void *)FUN_00b3d300();
        pcVar25 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,
                               0x18c6d19);
        iVar17 = *(int *)(pcVar25 + 8) - *(int *)(pcVar25 + 4) >> 2;
        iVar4 = 0;
        if (0 < iVar17) {
          do {
            puVar11 = (uint *)(*(int *)((int)this + 0x100) + 0x18);
            pvVar5 = (void *)FUN_00401090();
            pvVar5 = FUN_004df550(pvVar5,puVar11);
            FUN_00c8e830(*(void **)(*(int *)(pcVar25 + 4) + iVar4 * 4),pvVar5,0);
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar17);
        }
        piVar13 = *(int **)((int)this + 0x100);
        if (piVar13 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x100) = 0;
          (**(code **)(*piVar13 + 8))((void *)(piVar13));
        }
      }
      break;
    }
    if (*(int *)((int)this + 0x100) != 0) break;
    *(undefined1 *)((int)this + 0x28) = 0;
    iVar4 = FUN_00b3d380();
    FUN_00b32250(iVar4);
    iVar4 = FUN_00b3d250();
    *(int *)(iVar4 + 0x110) = *(int *)(iVar4 + 0x110) + -1;
    iVar4 = FUN_00b3d280();
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x364) = 1;
    }
    FUN_00cf1500(*(void **)((int)this + 0xe8),1);
    FUN_00e042d0(*(void **)(*(int *)((int)this + 0xec) + 100),1);
  default: ;
switchD_00cfbc5c_default: ;
    *(undefined4 *)((int)this + 0xb4) = 10;
    break;
  case 2: ;
    if ((*(int *)((int)this + 0x10c) != 0) &&
       (uVar20 = FUN_007b19c0(*(int *)((int)this + 0x10c),piVar13), (char)uVar20 == '\0')) break;
    *(undefined4 *)((int)this + 0xb4) = 3;
    *(undefined4 *)((int)this + 0xc0) = 0;
    if (puVar18 != &DAT_00dbdba1) {
      if (puVar18 == &DAT_01654c08) {
        FUN_00572620((undefined4 *)((int)this + 0x108),DAT_0169d3cc);
        (**(code **)(**(int **)((int)this + 0x108) + 0x20))((void *)(*(int *)((int)this + 0x108)));
      }
      break;
    }
    if (*(char *)((int)this + 0x28) != '\x01') break;
    *(undefined1 *)((int)this + 0x28) = 0;
    if (*(int *)((int)this + 0x100) == 0) break;
    FUN_00cf44c0(*(void **)((int)this + 0xe8),(undefined4 *)(*(int *)((int)this + 0x100) + 0x18));
    goto switchD_00cfbc5c_default;
  case 3: ;
    if (*(int *)((int)this + 0xc0) != 0) {
      iVar4 = FUN_00b3d350();
      cVar3 = (**(code **)(**(int **)(iVar4 + 0x24) + 0x50))((void *)(*(int *)(iVar4 + 0x24)));
      if (cVar3 != '\0') {
        pvVar5 = (void *)FUN_00b3d350();
        FUN_00b8bba0(pvVar5);
        *(undefined4 *)((int)this + 0xb4) = 4;
        *(undefined4 *)((int)this + 0xc0) = 0;
      }
    }
    break;
  case 4: ;
    if (4 < *(uint *)((int)this + 0xc0)) {
      piVar13 = (int *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0xb4) = 5;
      FUN_0050f740(piVar13,(undefined4 *)*piVar13,*(undefined4 **)((int)this + 0x44));
      FUN_0050f740((void *)((int)this + 0x54),*(undefined4 **)((int)this + 0x54),
                   *(undefined4 **)((int)this + 0x58));
      if (local_15c == &DAT_00dbdba1) {
        if (*(int *)((int)this + 0x100) != 0) {
          FUN_004e19a0(piVar13,(undefined4 *)(*(int *)((int)this + 0x100) + 0x18));
        }
      }
      else {
        FUN_00cec6d0(*(int *)((int)this + 0xec));
        cEditorAvatarColors_BuildPalettes((int)this);
      }
      iVar4 = 0;
      if (0 < (*(int *)((int)this + 0x44) - *piVar13) / 0xc) {
        iVar17 = 0;
        do {
          local_158 = *(float *)(*piVar13 + iVar17);
          iVar12 = *piVar13 + iVar17;
          local_154 = *(float *)(iVar12 + 4);
          local_150 = *(float *)(iVar12 + 8);
          if (local_158 != 0.0) {
            piVar14 = (int *)FUN_00401010();
            cVar3 = (**(code **)(*piVar14 + 0x18))((void *)(piVar14), &local_158);
            if (cVar3 == '\0') {
              iStack_144 = 0x2ea8fb98;
              fStack_140 = 9.18355e-41;
              piVar14 = (int *)FUN_00401010();
              (**(code **)(*piVar14 + 0x4c))((void *)(piVar14), &local_158,&iStack_144);
            }
          }
          iVar4 = iVar4 + 1;
          iVar17 = iVar17 + 0xc;
        } while (iVar4 < (*(int *)((int)this + 0x44) - *piVar13) / 0xc);
      }
      FUN_00cfb0b0((uint)this);
      if (local_15c != &DAT_00dbdba1) {
        FUN_00bed460();
        FUN_00cf9190((int)this);
        iVar4 = FUN_00b3d480();
        FUN_00acd790(iVar4);
        piVar13 = (int *)FUN_0067cb20();
        (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), 0x8bff672a,0);
      }
    }
    piVar13 = (int *)FUN_00b3d230();
    (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), param_1);
    piVar13 = (int *)FUN_00b3d230();
    (**(code **)(*piVar13 + 0x30))((void *)(piVar13), param_1);
    break;
  case 5: ;
    piVar13 = (int *)SP_Renderer();
    (**(code **)(*piVar13 + 0x5c))((void *)(piVar13), 0x16,2);
    piVar13 = (int *)FUN_00401010();
    (**(code **)(*piVar13 + 0x28))((void *)(piVar13));
    piVar13 = FUN_00b3d520();
    (**(code **)(*piVar13 + 0x10))((void *)(piVar13));
    pvVar5 = (void *)FUN_00401090();
    FUN_004df420(pvVar5);
    bVar2 = false;
    iVar4 = 0;
    if (0 < (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40)) / 0xc) {
      iVar17 = 0;
      do {
        piVar13 = (int *)FUN_00401010();
        cVar3 = (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), *(int *)((int)this + 0x40) + iVar17,0);
        if (cVar3 == '\0') {
          piVar13 = (int *)FUN_00401010();
          cVar3 = (**(code **)(*piVar13 + 0x18))((void *)(piVar13), *(int *)((int)this + 0x40) + iVar17);
          if (cVar3 != '\0') {
            bVar2 = true;
            break;
          }
        }
        iVar4 = iVar4 + 1;
        iVar17 = iVar17 + 0xc;
      } while (iVar4 < (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40)) / 0xc);
    }
    piVar13 = FUN_00b3d520();
    cVar3 = (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), 2);
    if (cVar3 == '\0') {
      bVar2 = true;
    }
    uVar15 = FUN_00cf7880((int)this);
    if (((char)uVar15 == '\0') || (bVar2)) {
      piVar13 = (int *)FUN_0067dd00();
      cVar3 = (**(code **)(*piVar13 + 0x44))((void *)(piVar13));
      if (cVar3 == '\0') {
        piVar13 = (int *)FUN_0067dd00();
        (**(code **)(*piVar13 + 0x40))((void *)(piVar13), 1);
      }
    }
    else {
      piVar13 = (int *)FUN_0067dd00();
      cVar3 = (**(code **)(*piVar13 + 0x44))((void *)(piVar13));
      if (cVar3 == '\x01') {
        piVar13 = (int *)FUN_0067dd00();
        (**(code **)(*piVar13 + 0x40))((void *)(piVar13), 0);
      }
      piVar13 = (int *)SP_Renderer();
      (**(code **)(*piVar13 + 0x60))((void *)(piVar13), 0x16,2);
      SP_cCivModeStrategy_ExitBakingMode((int)this);
      *(undefined4 *)((int)this + 0xb4) = 6;
    }
    break;
  case 6: ;
    uVar20 = FUN_0093a5e0((uint *)((int)this + 200));
    if (((int)(uVar20 >> 0x20) == 0) && ((uint)uVar20 < 0x3e9)) break;
    if ((puVar18 != &DAT_00dbdba1) && (puVar18 != &DAT_01654c08)) {
      cVar3 = '\x01';
      pvVar5 = (void *)FUN_00b3d3e0();
      FUN_00dd8da0(pvVar5,cVar3);
      if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
        pvVar5 = (void *)FUN_00b3d300();
        piVar13 = (int *)FUN_00b25c30(pvVar5);
        SP_ShowBehaviorStatsWindow();
        piVar14 = (int *)FUN_00cf7d40('\0');
        piVar14 = (int *)FUN_00b18e00(piVar14);
        FUN_00ad7a30(auStack_64,piVar14);
        iVar4 = 0;
        puVar27 = auStack_64;
        puVar26 = (undefined4 *)0x9e430ff6;
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar5,puVar26,puVar27,iVar4);
        iVar4 = FUN_00bd9b40((int)piVar13);
        if (iVar4 == 0) {
          piVar14 = (int *)0x0;
        }
        else {
          piVar14 = (int *)(iVar4 + 0x34);
        }
        FUN_00ad7a30(auStack_128,piVar14);
        iVar17 = piVar13[0xc9];
        uVar15 = (**(code **)(*(int *)(iVar17 + 0x34) + 0x30))((void *)(iVar17 + 0x34));
        pfVar16 = (float *)(**(code **)(*(int *)(iVar17 + 0x34) + 0x2c))((void *)(iVar17 + 0x34), uVar15);
        iVar17 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
        pvVar5 = (void *)FUN_00b26930();
        FUN_00ae46f0(pvVar5,iVar17,pfVar16);
        FUN_00ad7b50((int)auStack_128);
        FUN_00435e90();
        FUN_00571f80();
        cVar3 = '\x01';
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00adf390(pvVar5,cVar3);
        cVar31 = '\x01';
        cVar3 = '\x01';
        pvVar5 = (void *)FUN_0067cac0();
        FUN_0067c420(pvVar5,cVar3,cVar31);
        piVar14 = (int *)FUN_0067dd30();
        iVar17 = (**(code **)(*piVar14 + 0x30))((void *)(piVar14), 0x4ea96cb);
        if (iVar17 == 0) {
          FUN_00cf7ad0((int)this);
        }
        iVar17 = 0;
        puVar11 = &uStack_12c;
        puVar26 = (undefined4 *)0xc7c230ca;
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar5,puVar26,puVar11,iVar17);
        FUN_00bd7f70(piVar13,&local_15c,(undefined4 *)&stack0xfffffe98);
        puVar26 = (undefined4 *)FUN_00ad7b70((int)&uStack_12c);
        FUN_00ad79d0(auStack_b8,&local_15c,puVar26);
        iVar17 = 0;
        puVar27 = auStack_b8;
        puVar26 = (undefined4 *)0xb3393b83;
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar5,puVar26,puVar27,iVar17);
        piVar13 = FUN_00b3d520();
        iVar17 = *piVar13;
        uVar15 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34), 0);
        (**(code **)(iVar17 + 0xb4))(uVar15);
        iVar17 = *piVar13;
        uVar15 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34), 0x7f7fffff);
        (**(code **)(iVar17 + 0xb8))(uVar15);
        iVar17 = *piVar13;
        uVar15 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34), 0x13,&stack0xfffffe8c,1,0);
        (**(code **)(iVar17 + 200))(uVar15);
        puVar26 = (undefined4 *)0x0;
        cVar3 = '\x01';
        pcVar25 = "TRG2CVG_CivStart";
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae0930(pvVar5,(int)pcVar25,cVar3,puVar26);
        pvVar5 = (void *)FUN_00b3d340();
        FUN_00b2a100(pvVar5);
        FUN_00ad7ad0((int)auStack_b4);
        FUN_00ad7ad0((int)auStack_128);
        FUN_00ad7ad0((int)auStack_64);
        puVar18 = local_15c;
      }
    }
    if ((*(char *)((int)this + 0x120) != '\0') && (puVar18 != &DAT_00dbdba1)) {
      iVar4 = FUN_00b3d410();
      cVar3 = FUN_00e36fa0(iVar4);
      if ((cVar3 != '\0') &&
         ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))))
      {
        iVar4 = FUN_00b3d410();
        FUN_00e36de0(iVar4);
        *(undefined4 *)((int)this + 0xb4) = 8;
        break;
      }
    }
    goto LAB_00cfd1e2;
  case 7: ;
    if ((((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))
        && (puVar30 == &DAT_01654c04)) && (puVar18 != &DAT_00dbdba1)) {
      iVar4 = FUN_00b3d410();
      cVar3 = FUN_00e36fa0(iVar4);
      if (cVar3 == '\0') {
        iVar4 = FUN_00b3d380();
        FUN_00b32250(iVar4);
      }
      else {
        cVar31 = '\x01';
        cVar3 = '\0';
        pvVar5 = (void *)FUN_00b3d410();
        FUN_00e3e350(pvVar5,cVar3,puVar30,cVar31);
      }
    }
    goto switchD_00cfbc5c_default;
  case 8: ;
    iVar4 = FUN_00b3d410();
    cVar3 = FUN_00e36dd0(iVar4);
    if (cVar3 != '\0') {
      pvVar5 = (void *)FUN_00b3d410();
      FUN_00e3b1f0(pvVar5);
      *(undefined4 *)((int)this + 0xb4) = 9;
    }
    break;
  case 9: ;
    iVar4 = FUN_00b3d410();
    cVar3 = FUN_00e36e10(iVar4);
    if (cVar3 == '\0') break;
LAB_00cfd1e2: ;
    *(undefined4 *)((int)this + 0xb4) = 7;
  }
  FUN_00b3d230();
  return (undefined4)FUN_00b5e9a0();
  return GHIDRA_UNKNOWN_RET;
}
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef uStack_14c
#undef uStack_148
#undef iStack_144
#undef fStack_140
#undef uStack_13c
#undef puStack_138
#undef puStack_134
#undef puStack_130
#undef uStack_12c
#undef auStack_128
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef afStack_c0
#undef auStack_b8
#undef auStack_b4
#undef afStack_90
#undef afStack_84
#undef auStack_64
#undef afStack_4c
#undef afStack_3c
#undef DAT_015fd928
#undef DAT_0167a60c
#undef DAT_0167ea54
#undef DAT_0169d3cc
#undef _DAT_0169ca60
#undef _DAT_0169ca64
#undef _DAT_0169ca68
#undef _DAT_0169cb88
#undef _DAT_0169cb8c
#undef _DAT_0169cb90
#undef _DAT_0169cb94
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))
#define DAT_0169d3cc (*(int * *)GIMG(0x169d3cc))

// FUN_00cfd220 @ 0x00cfd220 (SporeApp(V2).c:1444047) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00cfd220_ghidra(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffff8;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  void *this_00;
  uint *puVar5;
  uint *puVar6;
  
  iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
  if (iVar2 != 0) {
    *(undefined1 *)((int)this + 0xfc) = 1;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
  if ((piVar3 != (int *)0x0) && (*(void **)((int)this + 0xec) != (void *)0x0)) {
    FUN_00ceb430(*(void **)((int)this + 0xec),piVar3);
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 != &DAT_01654c10) {
    this_00 = (void *)FUN_01021260();
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(piVar3[0xd] + 0x58))((void *)(piVar3 + 0xd));
      if (cVar1 != '\0') {
        puVar5 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
        cVar1 = FUN_00c741a0(this_00,puVar5);
        if (cVar1 == '\0') {
          XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this_00 + 0x13c));
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00f67d90(iVar2);
          puVar5 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&stack0xfffffff4);
          puVar6 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
          puVar5 = FUN_00ba4520(puVar5 + 0xe,puVar6);
          *(undefined1 *)puVar5 = 1;
          FUN_00ba57a0(piVar3,1);
          param_1 = this;
        }
      }
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(piVar3[0xd] + 0x58))((void *)(piVar3 + 0xd));
      if (cVar1 != '\0') {
        puVar5 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
        cVar1 = FUN_00c73f10(this_00,puVar5);
        if (cVar1 == '\0') {
          XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this_00 + 0x13c));
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00f67d90(iVar2);
          puVar5 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&stack0xfffffff8);
          puVar6 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
          puVar5 = FUN_00ba4520(puVar5 + 8,puVar6);
          *(undefined1 *)puVar5 = 1;
          FUN_00ba57a0(piVar3,1);
        }
      }
    }
  }
  return;
}

// FUN_00cfe160 @ 0x00cfe160 (SporeApp(V2).c:1444111) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd928
#undef DAT_0169d2bc
#undef DAT_0169d2c8
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
#define DAT_0169d2bc (*(char *)GIMG(0x169d2bc))
#define DAT_0169d2c8 (*(int *)GIMG(0x169d2c8))
int FUN_00cfe160_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined3 extraout_var;
  float fVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  float unaff_retaddr;
  undefined4 *puVar12;
  float fVar13;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define auStack_48 GHIDRA_FARR(undefined4, [3], 0x48)
#define auStack_3c GHIDRA_FARR(ushort, [2], 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [52], 0x38)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_00b3d320();
  if (*(char *)(iVar3 + 0x28) != '\0') {
    return iVar3;
  }
  if ((*(char *)((int)this + 0x120) != '\0') && (*(char *)((int)this + 0x121) != '\0')) {
    iVar3 = FUN_00b3d410();
    cVar2 = FUN_00e36e00(iVar3);
    if (cVar2 == '\0') {
      return CONCAT31(extraout_var,cVar2);
    }
    *(undefined1 *)((int)this + 0x121) = 0;
  }
  fVar4 = (float)(int)ROUND(param_2 * 1000.0);
  local_60 = param_1 * 1000.0;
  if (*(int *)((int)this + 0xb4) != 10) {
    iVar3 = FUN_00b3d380();
    if (((*(byte *)(iVar3 + 0x48) & 1) == 0) &&
       ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))) {
      iVar3 = FUN_00b3d380();
      FUN_00b32220(iVar3);
    }
    *(int *)((int)this + 0xc0) = *(int *)((int)this + 0xc0) + 1;
    iVar3 = FUN_00cfbc10(this,fVar4);
    return iVar3;
  }
  if (DAT_0169d2bc != '\0') {
    return (int)ROUND(local_60);
  }
  fVar13 = fVar4;
  pvVar5 = (void *)FUN_00b3d380();
  iVar3 = FUN_00b31c60(pvVar5,(uint)fVar13);
  FUN_01022920(iVar3);
  piVar6 = (int *)FUN_00b3d230();
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), fVar4);
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00f67d90(iVar7);
  uVar1 = *(uint *)(iVar7 + 0x128c);
  if (uVar1 < 0x7fffffff) {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    *(uint *)(iVar7 + 0x128c) = uVar1 + iVar3;
  }
  if (*(int *)((int)this + 0xec) != 0) {
    pvVar5 = *(void **)(*(int *)((int)this + 0xec) + 100);
    if (pvVar5 != (void *)0x0) {
      FUN_00e06220(pvVar5,(int)fVar4);
    }
    (**(code **)(**(int **)((int)this + 0xec) + 4))((void *)(*(int *)((int)this + 0xec)), 0);
    FUN_00ce9590(*(int *)((int)this + 0xec));
  }
  iVar7 = FUN_00b3d380();
  if ((*(byte *)(iVar7 + 0x48) & 1) == 0) {
    (**(code **)(*(int *)this + 0x44))((void *)(this), iVar3);
  }
  else if (*(int *)((int)this + 0xec) != 0) {
    FUN_00ce8dd0(*(int *)((int)this + 0xec));
  }
  if ((*(int *)((int)this + 0x11c) != 0) &&
     (iVar3 = *(int *)((int)this + 0x11c) - (int)fVar4, *(int *)((int)this + 0x11c) = iVar3,
     iVar3 < 1)) {
    *(undefined4 *)((int)this + 0x11c) = 0;
    piVar6 = (int *)FUN_00b3d240();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
    iVar3 = FUN_00cf7d20(piVar6);
    if (iVar3 != 0) {
      (**(code **)(*(int *)(*(int *)(DAT_0169d2c8 + 0xe8) + 0x3c) + 4))
                ((void *)(*(int *)(DAT_0169d2c8 + 0xe8) + 0x3c), 0x5bac952,*(undefined4 *)((int)this + 0x118));
    }
  }
  FUN_00cf17b0(*(int *)((int)this + 0xe8));
  piVar6 = (int *)FUN_00b3d250();
  if ((piVar6 != (int *)0x0) &&
     ((((cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 1), cVar2 != '\0' ||
        (cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 2), cVar2 != '\0')) ||
       (cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 3), cVar2 != '\0')) ||
      (cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 4), cVar2 != '\0')))) {
    FUN_00cf8d70((int)this);
    FUN_00e352c0(*(int *)(*(int *)((int)this + 0xe8) + 0xe4));
  }
  if ((*(int *)((int)this + 0xf4) != 0) && (pvVar5 = (void *)FUN_00b3d280(), pvVar5 != (void *)0x0))
  {
    pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0xf4) + 0x2c))((void *)(*(int *)((int)this + 0xf4)));
    fVar11 = FUN_004885d0(pfVar8);
    if ((float10)0 < fVar11) {
      pfVar9 = (float *)FUN_00d20610(*(int *)((int)this + 0xf4));
      FUN_00b14520(pvVar5,pfVar8,pfVar9);
    }
  }
  pvVar5 = *(void **)(*(int *)((int)this + 0xe8) + 0x80);
  if (pvVar5 != (void *)0x0) {
    FUN_00d124e0(pvVar5,fVar4);
  }
  piVar6 = (int *)FUN_0067ddc0();
  if ((piVar6 == (int *)0x0) || (iVar3 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6)), iVar3 != 0x5e51b92))
  goto LAB_00cfe559;
  iVar3 = FUN_00b3d280();
  if (iVar3 == 0) {
    piVar10 = (int *)FUN_0067dd10();
    piVar10 = (int *)(**(code **)(*piVar10 + 0x50))((void *)(piVar10));
    iVar3 = (**(code **)(*piVar10 + 0x3c))((void *)(piVar10));
    if (iVar3 == -0x76e906d3) {
      piVar10 = (int *)FUN_0067dd10();
      piVar10 = (int *)(**(code **)(*piVar10 + 0x50))((void *)(piVar10));
      piVar10 = (int *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
      iVar3 = FUN_00cd4520(piVar10);
      if (iVar3 != 0) {
        local_60 = *(float *)(iVar3 + 0x54);
        fStack_5c = *(float *)(iVar3 + 0x58);
        fStack_58 = *(float *)(iVar3 + 0x5c);
        goto LAB_00cfe4bc;
      }
    }
  }
  else {
    pfVar8 = (float *)FUN_00b10200(iVar3);
    local_60 = *pfVar8;
    fStack_5c = pfVar8[1];
    fStack_58 = pfVar8[2];
LAB_00cfe4bc: ;
    FUN_00449c20(afStack_54,&local_60);
    (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &local_60,afStack_54);
  }
  piVar10 = (int *)FUN_0067dd10();
  piVar10 = (int *)(**(code **)(*piVar10 + 0x50))((void *)(piVar10));
  pvVar5 = (void *)(**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  if (pvVar5 != (void *)0x0) {
    FUN_00409930(auStack_3c);
    FUN_007c40f0(pvVar5,auStack_3c);
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), auStack_38);
  }
  iVar3 = FUN_00b3d350();
  puVar12 = auStack_48;
  pvVar5 = (void *)(**(code **)(**(int **)(iVar3 + 0x24) + 0x10))((void *)(*(int *)(iVar3 + 0x24)));
  FUN_00fb8db0(pvVar5,puVar12);
  (**(code **)(*piVar6 + 0x30))((void *)(piVar6), auStack_48);
  (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
LAB_00cfe559: ;
  FUN_00cf7880((int)this);
  fVar13 = fVar4;
  pvVar5 = (void *)FUN_00b3d490();
  FUN_00ae8510(pvVar5,(int)fVar13);
  piVar6 = (int *)FUN_00b3d230();
  (**(code **)(*piVar6 + 0x30))((void *)(piVar6), fVar4);
  FUN_00c9b740(fStack_4);
  FUN_00b6dbd0(unaff_retaddr);
  FUN_00b3d230();
  iVar3 = FUN_00b5e9a0();
  return iVar3;
}
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef afStack_54
#undef auStack_48
#undef auStack_3c
#undef auStack_38
#undef fStack_4
#undef DAT_015fd928
#undef DAT_0169d2bc
#undef DAT_0169d2c8
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0169d2bc (*(undefined1 *)GIMG(0x169d2bc))
#define DAT_0169d2c8 (*(undefined4 *)GIMG(0x169d2c8))

// FUN_00cfe750 @ 0x00cfe750 (SporeApp(V2).c:1444290)
undefined4 * FUN_00cfe750(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01478b40;
  FUN_00b32490(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cfe780 @ 0x00cfe780 (SporeApp(V2).c:1444303)
undefined4 FUN_00cfe780(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0xc) = param_1;
  return uVar1;
}

// FUN_00cfe790 @ 0x00cfe790 (SporeApp(V2).c:1444315)
undefined4 FUN_00cfe790(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x10) = param_1;
  return uVar1;
}

// SetOffer @ 0x00cfe7a0 (SporeApp(V2).c:1444327)
undefined4 SetOffer(void *this, int param_1, undefined4 param_2)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0x14);
  *(undefined4 *)((int)this + param_1 * 4 + 0x14) = param_2;
  return uVar1;
}

// FUN_00cfe820 @ 0x00cfe820 (SporeApp(V2).c:1444339) [vcall_this]
int FUN_00cfe820(int *param_1, int param_2)
{
  char cVar1;
  int *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *this_00;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  
  this = (int *)FUN_00bd9bf0(param_2);
  iVar2 = FUN_00bf01e0((int)this);
  uVar7 = 1;
  iVar2 = (iVar2 + 2) * 800;
  uVar3 = (**(code **)(*this + 0x4c))((void *)(this));
  uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this_00 = (void *)FUN_00b3d2c0();
  uVar3 = FUN_00d00a70(this_00,uVar4,uVar3,uVar7);
  switch(uVar3) {
  case 1: ;
    iVar2 = iVar2 + 400;
    break;
  case 2: ;
    iVar2 = iVar2 + 800;
    break;
  case 3: ;
    iVar2 = iVar2 + 0x4b0;
    break;
  case 4: ;
    iVar2 = iVar2 + 0x640;
  }
  puVar5 = (undefined4 *)FUN_00bef6c0((int)param_1);
  if ((*(int **)*puVar5 != (int *)0x0) &&
     (cVar1 = FUN_00bf0110(this,*(int **)*puVar5,-1), cVar1 == '\0')) {
    iVar2 = iVar2 + 0x640;
  }
  iVar6 = FUN_00bf0f40((int)param_1);
  if (iVar6 == 0) {
    iVar6 = FUN_00bf0f40((int)this);
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        return iVar2;
      }
      if (iVar6 != 2) {
        return iVar2;
      }
      return iVar2 + 0x640;
    }
  }
  else {
    if (iVar6 == 1) {
      iVar6 = FUN_00bf0f40((int)this);
    }
    else {
      if (iVar6 != 2) {
        return iVar2;
      }
      iVar6 = FUN_00bf0f40((int)this);
      if (iVar6 == 0) {
        return iVar2;
      }
      iVar6 = iVar6 + -1;
    }
    if (iVar6 == 0) {
      return iVar2 + 0x640;
    }
    if (iVar6 != 1) {
      return iVar2;
    }
  }
  return iVar2 + 800;
}

// FUN_00cfe930 @ 0x00cfe930 (SporeApp(V2).c:1444418) [vcall_this]
uint FUN_00cfe930(int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  pvVar2 = (void *)FUN_00b3d300();
  piVar3 = (int *)FUN_00b25ca0(pvVar2);
  iVar8 = 0;
  iVar7 = piVar3[1] - *piVar3 >> 2;
  piVar4 = piVar3;
  if (0 < iVar7) {
    do {
      piVar1 = *(int **)(*piVar3 + iVar8 * 4);
      piVar4 = (int *)FUN_00b3d300();
      piVar4 = FUN_00b25fb0(piVar4);
      if ((piVar1 != piVar4) && (piVar1 != param_1)) {
        piVar4 = (int *)FUN_00b3d300();
        piVar4 = FUN_00b25fb0(piVar4);
        uVar5 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
        uVar6 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar2 = (void *)FUN_00b3d2c0();
        piVar4 = (int *)FUN_00d00a70(pvVar2,uVar6,uVar5,1);
        if (3 < (int)piVar4) {
          return CONCAT31((int3)((uint)piVar4 >> 8),1);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_00cfe9c0 @ 0x00cfe9c0 (SporeApp(V2).c:1444459) [vcall_this]
void FUN_00cfe9c0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
  }
  *param_2 = iVar1;
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
  }
  *param_3 = iVar1;
  if ((*param_2 == 0) && (iVar1 != 0)) {
    iVar1 = FUN_00bd9bf0(iVar1);
    *param_2 = iVar1;
  }
  return;
}

// FUN_00cfea20 @ 0x00cfea20 (SporeApp(V2).c:1444487) [vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00cfea20(void)
{
  int *piVar1;
  int *piVar2;
  
  if (DAT_0169d3c8 == (int *)0x0) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x2c,"Simulator/cCivTokenTranslator",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00b32470(piVar2);
      *piVar2 = (int)&PTR_FUN_01478b40;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[10] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      piVar2[8] = 0;
      piVar2[9] = 0;
    }
    piVar1 = DAT_0169d3c8;
    if (piVar2 != DAT_0169d3c8) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      DAT_0169d3c8 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar2 = (int *)FUN_0067de40();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), DAT_0169d3c8);
  }
  return;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cfeac0 @ 0x00cfeac0 (SporeApp(V2).c:1444529) [vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00cfeac0(void)
{
  int *piVar1;
  
  if (DAT_0169d3c8 != (int *)0x0) {
    piVar1 = (int *)FUN_0067de40();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), DAT_0169d3c8);
    piVar1 = DAT_0169d3c8;
    if (DAT_0169d3c8 != (int *)0x0) {
      DAT_0169d3c8 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00cfeb00. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cfec10 @ 0x00cfec10 (SporeApp(V2).c:1444552)
void FUN_00cfec10(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01478bb4;
  param_1[1] = &PTR_LAB_01478ba4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = DAT_0169d388;
  param_1[8] = DAT_0169d38c;
  param_1[9] = DAT_0169d390;
  param_1[10] = 0;
  return;
}

// FUN_00cfec70 @ 0x00cfec70 (SporeApp(V2).c:1444572) [vcall_this]
undefined4 * FUN_00cfec70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01478bb4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01478ba4;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cfecc0 @ 0x00cfecc0 (SporeApp(V2).c:1444593)
undefined4 * FUN_00cfecc0(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01478c08;
  param_1[1] = &PTR_LAB_01478c00;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return param_1;
}

// FUN_00cfee00 @ 0x00cfee00 (SporeApp(V2).c:1444607) [code_label]
int FUN_00cfee00(int param_1, int param_2)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *this;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_c;
  
  iVar6 = 0;
  local_c = 0;
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar7 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)(*(int *)(pcVar2 + 4) + iVar6 * 4);
      iVar3 = FUN_00bd9bf0(iVar1);
      if (iVar3 != param_2) {
        piVar4 = (int *)FUN_00b3d300();
        piVar4 = FUN_00b25fb0(piVar4);
        piVar5 = (int *)FUN_00bd9bf0(iVar1);
        if (piVar5 != piVar4) {
          if (param_1 == local_c) {
            return iVar1;
          }
          local_c = local_c + 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  return 0;
}

// FUN_00cfeeb0 @ 0x00cfeeb0 (SporeApp(V2).c:1444648) [ci_lift, code_label, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
undefined4 FUN_00cfeeb0_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00cff907();
  extern uint LAB_00cffb1f();
  extern uint LAB_00cffc3a();
  extern uint LAB_00cffd01();
  int *this;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  char cVar18;
  int iVar19;
  undefined4 uVar20;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *param_1;
  iVar12 = -1;
  if (iVar2 < 0x18646f37) {
    if (iVar2 != 0x18646f36) {
      if (-0x40c47fc6 < iVar2) {
        if (iVar2 < -0x186886f8) {
          if (iVar2 == -0x186886f9) {
            pvVar7 = (void *)FUN_00ae9310(param_2);
            piVar1 = (int *)FUN_00bd9bf0((int)param_3);
            pvVar8 = (void *)FUN_00b3d300();
            piVar3 = (int *)FUN_00ace2c0(pvVar8);
            iVar2 = piVar3[1] - *piVar3 >> 2;
            param_1 = (int *)0x0;
            if (0 < iVar2) {
              do {
                piVar4 = *(int **)(*piVar3 + (int)param_1 * 4);
                iVar12 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
                iVar17 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
                if (iVar17 == iVar12) {
                  FUN_00b3d300();
                  iVar12 = FUN_00b1f9d0();
                  FUN_00bdf9e0(piVar4,iVar12);
                }
                param_1 = (int *)((int)param_1 + 1);
              } while ((int)param_1 < iVar2);
            }
            FUN_00bef710(pvVar7,4000.0);
            cVar18 = '\x01';
            fVar13 = 4000.0;
            piVar3 = (int *)FUN_00b3d300();
            piVar3 = FUN_00b25fb0(piVar3);
            FUN_00befd80(piVar3,fVar13,cVar18);
            fVar13 = 1.0;
            uVar16 = 0x5adb0aa;
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            iVar2 = FUN_01021260();
            iVar19 = 0;
            iVar17 = -0x63dd4c52;
            iVar12 = -0x240c7a41;
            iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar7 = (void *)FUN_00b3d4a0();
            return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
          }
          if (iVar2 != -0x35253760) {
            if (iVar2 == -0x2af5e593) {
              piVar1 = (int *)FUN_00ae9310(param_2);
              piVar3 = (int *)FUN_00bd9bf0((int)param_3);
              pvVar7 = (void *)FUN_00b3d300();
              piVar4 = (int *)FUN_00ace2c0(pvVar7);
              iVar2 = piVar4[1] - *piVar4 >> 2;
              param_1 = (int *)0x0;
              if (0 < iVar2) {
                do {
                  this = *(int **)(*piVar4 + (int)param_1 * 4);
                  iVar12 = (**(code **)(*this + 0x4c))((void *)(this));
                  iVar17 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
                  if (iVar12 == iVar17) {
                    FUN_00b3d300();
                    iVar12 = FUN_00b1f9d0();
                    FUN_00bdf9e0(this,iVar12);
                  }
                  param_1 = (int *)((int)param_1 + 1);
                } while ((int)param_1 < iVar2);
              }
              fVar13 = 2.0;
              uVar16 = 0x526e4f8;
              FUN_00b3d300();
              pfVar5 = (float *)FUN_00b1f9d0();
              pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
              pvVar7 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
              fVar13 = 1.0;
              uVar16 = 0x5adb0aa;
              FUN_00b3d300();
              pfVar5 = (float *)FUN_00b1f9d0();
              pfVar6 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
              pvVar7 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
              iVar2 = FUN_01021260();
              iVar19 = 0;
              iVar17 = 0x16952a08;
              iVar12 = -0x240c7a41;
              iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
              pvVar7 = (void *)FUN_00b3d4a0();
              return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
            }
            if (iVar2 != -0x29b712b3) {
              return GHIDRA_UNKNOWN_RET;
            }
            goto LAB_00cff19a;
          }
          pvVar7 = (void *)FUN_00ae9310(param_2);
          iVar2 = 1;
        }
        else {
          if (iVar2 == 0x764c336) {
            piVar1 = (int *)FUN_00ae9310(param_2);
            fVar13 = 1.0;
            uVar16 = 0x526e50e;
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            iVar2 = FUN_01021260();
            iVar19 = 0;
            iVar17 = 0x1c18780b;
            iVar12 = -0x240c7a41;
            iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar7 = (void *)FUN_00b3d4a0();
            return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
          }
          if (iVar2 != 0x1125d6a9) {
            return GHIDRA_UNKNOWN_RET;
          }
          pvVar7 = (void *)FUN_00ae9310(param_2);
          iVar2 = 2;
        }
        FUN_00bef800(pvVar7,(int)param_3,iVar2);
LAB_00cff305: ;
        iVar2 = FUN_00b3d4a0();
        return (undefined4)FUN_00aea210(iVar2);
      }
      if (iVar2 != -0x40c47fc6) {
        if (-0x60f00b35 < iVar2) {
          if (iVar2 == -0x5c3e2aff) goto LAB_00cffb1f;
          if (iVar2 != -0x5ae4dfe3) {
            return GHIDRA_UNKNOWN_RET;
          }
          iVar2 = 9;
          goto LAB_00cff10c;
        }
        if (iVar2 == -0x60f00b35) {
          piVar1 = (int *)FUN_00ae9310(param_2);
          piVar3 = (int *)FUN_00bd9bf0((int)param_3);
          FUN_00bef710(piVar1,2000.0);
          cVar18 = '\x01';
          fVar13 = 2000.0;
          piVar4 = (int *)FUN_00b3d300();
          piVar4 = FUN_00b25fb0(piVar4);
          FUN_00befd80(piVar4,fVar13,cVar18);
          fVar13 = 1.0;
          uVar16 = 0x526e4f8;
          FUN_00b3d300();
          pfVar5 = (float *)FUN_00b1f9d0();
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          pvVar7 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          fVar13 = 1.0;
          uVar16 = 0x526e512;
          FUN_00b3d300();
          pfVar5 = (float *)FUN_00b1f9d0();
          pfVar6 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
          pvVar7 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          iVar2 = FUN_01021260();
          iVar2 = *(int *)(iVar2 + 0x13c);
          iVar12 = -0x6d3a1444;
LAB_00cff0d0: ;
          iVar19 = 0;
          iVar17 = -0x240c7a41;
          iVar2 = XML_GetIdAttributeIndex_08d0e0(iVar2);
          goto LAB_00cff0de;
        }
        if (iVar2 == -0x79af42a5) goto LAB_00cff907;
        if (iVar2 == -0x6ec79294) {
          piVar1 = (int *)FUN_00ae9310(param_2);
          piVar3 = (int *)FUN_00bd9bf0((int)param_3);
          fVar13 = (float)*(int *)(DAT_0169d3c8 + 0x14);
          piVar4 = (int *)FUN_00b3d300();
          piVar4 = FUN_00b25fb0(piVar4);
          if (fVar13 <= (float)piVar4[0x26]) {
            fVar14 = fVar13;
            piVar4 = (int *)FUN_00b3d300();
            piVar4 = FUN_00b25fb0(piVar4);
            FUN_00bef710(piVar4,fVar14);
            FUN_00befd80(piVar1,fVar13,'\x01');
            FUN_00bf0d70(piVar1,param_3);
            fVar13 = 1.0;
            uVar16 = 0x526e512;
            pfVar5 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pfVar6 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            iVar2 = FUN_01021260();
            iVar19 = 0;
            iVar17 = 0x1583d650;
            iVar12 = -0x240c7a41;
            iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar7 = (void *)FUN_00b3d4a0();
            return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
          }
          goto LAB_00cfef21;
        }
        if (iVar2 != -0x69af7568) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      piVar1 = (int *)FUN_00b3d300();
      piVar1 = FUN_00b25fb0(piVar1);
      cVar18 = '\0';
LAB_00cfef1a: ;
      SP_cCivilization_FinishBuyCity(piVar1,cVar18);
LAB_00cfef21: ;
      iVar2 = FUN_00b3d4a0();
      return (undefined4)FUN_00aea210(iVar2);
    }
    param_3 = (int *)FUN_00cfee00(7,(int)param_2);
    if (param_3 == (int *)0x0) goto LAB_00cfef21;
    if (param_2 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x901f1362);
    }
    iVar2 = DAT_0169d3c8;
    iVar12 = FUN_00cfe820(piVar1,(int)param_3);
  }
  else {
    if (0x23a2d684 < iVar2) {
      if (iVar2 < 0x70c14c35) {
        if (iVar2 == 0x70c14c34) {
          if (param_2 == (int *)0x0) {
            piVar1 = (int *)0x0;
          }
          else {
            piVar1 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x901f1362);
          }
          fVar13 = 1.0;
          uVar16 = 0x526e4e5;
          FUN_00b3d300();
          pfVar5 = (float *)FUN_00b1f9d0();
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          pvVar7 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          iVar2 = FUN_01021260();
          iVar12 = -0x347496f2;
        }
        else {
          if (0x410c4a65 < iVar2) {
            if (iVar2 == 0x5ea6d3ed) goto LAB_00cff19a;
            if (iVar2 != 0x6668560e) {
              if (iVar2 != 0x6ba64250) {
                return GHIDRA_UNKNOWN_RET;
              }
              iVar2 = FUN_00b3d4a0();
              FUN_00aea210(iVar2);
              if (param_2 == (int *)0x0) {
                iVar2 = 0;
              }
              else {
                iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x901f1362);
                if (iVar2 != 0) goto LAB_00cffd01;
                iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0xee9b2232);
              }
              iVar2 = FUN_00bd9bf0(iVar2);
LAB_00cffd01: ;
              return (undefined4)FUN_00bf07c0(iVar2);
            }
LAB_00cff907: ;
            piVar1 = (int *)FUN_00b3d300();
            piVar1 = FUN_00b25fb0(piVar1);
            cVar18 = '\x01';
            goto LAB_00cfef1a;
          }
          if (iVar2 == 0x410c4a65) {
LAB_00cff19a: ;
            piVar1 = (int *)FUN_00ae9310(param_2);
            if (*param_1 == -0x29b712b3) {
              iVar2 = 4000;
            }
            else {
              iVar2 = (-(uint)(*param_1 != 0x5ea6d3ed) & 0xfffffc18) + 2000;
            }
            piVar3 = (int *)FUN_00b3d300();
            piVar3 = FUN_00b25fb0(piVar3);
            fVar13 = (float)iVar2;
            if (fVar13 <= (float)piVar3[0x26]) {
              fVar14 = fVar13;
              piVar3 = (int *)FUN_00b3d300();
              piVar3 = FUN_00b25fb0(piVar3);
              FUN_00bef710(piVar3,fVar14);
              FUN_00befd80(piVar1,fVar13,'\x01');
              uVar10 = FUN_00cfe930(piVar1);
              if ((char)uVar10 != '\0') {
                iVar2 = iVar2 / 3;
              }
              fVar13 = (float)(iVar2 / 100);
              uVar16 = 0x526e4f2;
              FUN_00b3d300();
              pfVar5 = (float *)FUN_00b1f9d0();
              pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
              pvVar7 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
              iVar12 = piVar1[0x10];
              piVar3 = (int *)FUN_00b3d300();
              piVar3 = FUN_00b25fb0(piVar3);
              iVar17 = piVar3[0x10];
              puVar15 = &uStack_c;
              uStack_c = 0;
              uStack_8 = 0;
              uStack_4 = 0;
              iVar19 = FUN_00bef950((int)piVar1);
              puVar11 = (uint *)(iVar19 + 0x504);
              piVar1 = (int *)FUN_00b3d300();
              piVar1 = FUN_00b25fb0(piVar1);
              iVar19 = FUN_00bef950((int)piVar1);
              FUN_00e3c7c0(-0x6ebf5d19,(uint *)(iVar19 + 0x504),puVar11,puVar15,iVar17,iVar12,iVar2)
              ;
            }
            iVar2 = FUN_01021260();
            iVar19 = 0;
            iVar17 = -0x2d687b83;
            iVar12 = -0x240c7a41;
            iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar7 = (void *)FUN_00b3d4a0();
            return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
          }
          if (iVar2 == 0x24e1525d) {
            piVar1 = (int *)FUN_00ae9310(param_2);
            piVar3 = (int *)FUN_00bd9bf0((int)param_3);
            fVar13 = 5.0;
            uVar16 = 0x526e4f8;
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            fVar13 = 1.0;
            uVar16 = 0x526e512;
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            iVar2 = FUN_01021260();
            iVar2 = *(int *)(iVar2 + 0x13c);
            iVar12 = 0x1c89b8da;
            goto LAB_00cff0d0;
          }
          if (iVar2 != 0x26b14441) {
            if (iVar2 != 0x3ef09234) {
              return GHIDRA_UNKNOWN_RET;
            }
            iVar12 = FUN_00ae9310(param_2);
            piVar1 = (int *)FUN_00b3d300();
            piVar1 = FUN_00b25fb0(piVar1);
            iVar17 = FUN_00bf01f0(piVar1,0,'\0');
            iVar19 = FUN_00bf01f0(piVar1,1,'\0');
            iVar9 = FUN_00bf01f0(piVar1,2,'\0');
            iVar2 = iVar17;
            if (iVar17 < iVar19) {
              iVar2 = iVar19;
            }
            param_1 = (int *)(uint)(iVar17 < iVar19);
            if (iVar2 < iVar9) {
              param_1 = (int *)0x2;
            }
            pvVar7 = (void *)FUN_00b3d300();
            piVar1 = (int *)FUN_00ace2c0(pvVar7);
            iVar2 = 0;
            iVar17 = piVar1[1] - *piVar1 >> 2;
            if (0 < iVar17) {
              do {
                pvVar7 = *(void **)(*piVar1 + iVar2 * 4);
                iVar19 = FUN_00bd9bf0((int)pvVar7);
                if (iVar19 == iVar12) {
                  uVar20 = 1;
                  uVar10 = 1;
                  piVar3 = param_1;
                  FUN_00b3d300();
                  uVar16 = FUN_00b1f9d0();
                  FUN_00be9cb0(pvVar7,uVar16,(int)piVar3,uVar10,uVar20);
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < iVar17);
              iVar2 = FUN_00b3d4a0();
              return (undefined4)FUN_00aea210(iVar2);
            }
            goto LAB_00cff305;
          }
          piVar1 = (int *)FUN_00ae9310(param_2);
          fVar13 = 1.0;
          uVar16 = 0x526e4fe;
          FUN_00b3d300();
          pfVar5 = (float *)FUN_00b1f9d0();
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          pvVar7 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          iVar2 = FUN_01021260();
          iVar12 = -0x30e95ed9;
        }
      }
      else if (iVar2 < 0x764ea37d) {
        if (iVar2 != 0x764ea37c) {
          switch(iVar2) {
          case 0x758330b8: ;
            iVar12 = 0;
            break;
          default: ;
            goto switchD_00cff536_caseD_18646f3e;
          case 0x758330ba: ;
            iVar12 = 2;
            break;
          case 0x758330bb: ;
            iVar12 = 1;
            break;
          case 0x758330bc: ;
            iVar12 = 4;
            break;
          case 0x758330bd: ;
            iVar12 = 3;
          }
LAB_00cffb1f: ;
          piVar1 = (int *)FUN_00ae9310(param_2);
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          if (iVar12 == -1) {
LAB_00cffc3a: ;
            FUN_00bef5f0((int)piVar3);
            iVar2 = FUN_00b3d4a0();
            return (undefined4)FUN_00aea210(iVar2);
          }
          iVar2 = *(int *)(DAT_0169d3c8 + 0x14 + iVar12 * 4);
          fVar13 = (float)piVar3[0x112];
          fVar14 = (float)iVar2;
          if ((float)piVar3[0x26] <= fVar14 && fVar14 != (float)piVar3[0x26]) goto LAB_00cffc3a;
          piVar3[0x111] = iVar2;
          if ((fVar14 < fVar13 - 120.0) || (fVar13 + 1200.0 <= fVar14)) {
            if ((fVar13 <= fVar14) || (fVar14 < fVar13 - 1200.0)) {
              if (fVar13 - 1200.0 <= fVar14) {
                iVar12 = 0x647f97ad;
                fVar13 = 2.0;
                uVar16 = 0x526e4f5;
              }
              else {
                iVar12 = 0x28a66e39;
                fVar13 = -3.0;
                uVar16 = 0x526e50a;
              }
            }
            else {
              fVar13 = -1.0;
              iVar12 = -0x3326f2d6;
              uVar16 = 0x526e50a;
            }
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          }
          else {
            iVar12 = -0x1f6a8aa1;
          }
          iVar2 = FUN_01021260();
          iVar19 = 0;
          iVar17 = -0x240c7a41;
          iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
          goto LAB_00cff0de;
        }
        piVar1 = (int *)FUN_00ae9310(param_2);
        fVar13 = 1.0;
        uVar16 = 0x526e50e;
        FUN_00b3d300();
        pfVar5 = (float *)FUN_00b1f9d0();
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar7 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
        iVar2 = FUN_01021260();
        iVar12 = -0x177ca8eb;
      }
      else {
        if (iVar2 != 0x789418dc) {
          return GHIDRA_UNKNOWN_RET;
        }
        piVar1 = (int *)FUN_00ae9310(param_2);
        fVar13 = 1.0;
        uVar16 = 0x526e50e;
        FUN_00b3d300();
        pfVar5 = (float *)FUN_00b1f9d0();
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar7 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
        iVar2 = FUN_01021260();
        iVar12 = 0x4db1ba15;
      }
      iVar19 = 0;
      iVar17 = -0x240c7a41;
      iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
      goto LAB_00cff157;
    }
    if (iVar2 == 0x23a2d684) {
      iVar2 = *(int *)(DAT_0169d3c8 + 0x14);
      if (param_2 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x901f1362);
      }
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      fVar13 = (float)iVar2;
      if (fVar13 <= (float)piVar3[0x26]) {
        fVar14 = fVar13;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        FUN_00bef710(piVar3,fVar14);
        FUN_00befd80(piVar1,fVar13,'\x01');
        uVar10 = FUN_00cfe930(piVar1);
        if ((char)uVar10 != '\0') {
          iVar2 = iVar2 / 2;
        }
        fVar13 = (float)(iVar2 / 400);
        uVar16 = 0x526e4f2;
        FUN_00b3d300();
        pfVar5 = (float *)FUN_00b1f9d0();
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar7 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
      }
      iVar2 = FUN_01021260();
      iVar19 = 0;
      iVar12 = -0x2fd12e5;
      iVar17 = -0x240c7a41;
      iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
LAB_00cff0de: ;
      pvVar7 = (void *)FUN_00b3d4a0();
      FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar17,iVar12,iVar19);
switchD_00cff536_caseD_18646f3e: ;
      return GHIDRA_UNKNOWN_RET;
    }
    switch(iVar2) {
    case 0x18646f37: ;
      iVar2 = 8;
      break;
    case 0x18646f38: ;
      iVar2 = 5;
      break;
    case 0x18646f39: ;
      iVar2 = 6;
      break;
    case 0x18646f3a: ;
      iVar2 = 3;
      break;
    case 0x18646f3b: ;
      iVar2 = 4;
      break;
    case 0x18646f3c: ;
      iVar2 = 1;
      break;
    case 0x18646f3d: ;
      iVar2 = 2;
      break;
    default: ;
      goto switchD_00cff536_caseD_18646f3e;
    case 0x18646f3f: ;
      iVar2 = 0;
    }
LAB_00cff10c: ;
    param_3 = (int *)FUN_00cfee00(iVar2,(int)param_2);
    if (param_3 == (int *)0x0) goto LAB_00cfef21;
    piVar1 = (int *)FUN_00ae9310(param_2);
    iVar2 = DAT_0169d3c8;
    iVar12 = FUN_00cfe820(piVar1,(int)param_3);
  }
  *(int *)(iVar2 + 0x14) = iVar12;
  iVar2 = FUN_01021260();
  iVar19 = 0;
  iVar12 = 0x2fc95198;
  iVar17 = -0x240c7a41;
  iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
LAB_00cff157: ;
  pvVar7 = (void *)FUN_00b3d4a0();
  return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar17,iVar12,iVar19);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00d00440 @ 0x00d00440 (SporeApp(V2).c:1445270)
void FUN_00d00440(int param_1)
{
  FUN_00e25bd0((void *)(param_1 + 0x1c),*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
  return;
}

// FUN_00d00460 @ 0x00d00460 (SporeApp(V2).c:1445279)
undefined4 * FUN_00d00460(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *this_00;
  
  this_00 = (int *)((int)this + 0x1c);
  *(undefined ***)this = &PTR_FUN_01478c08;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01478c00;
  FUN_00e25bd0(this_00,(int *)*this_00,*(int **)((int)this + 0x20));
  FUN_00ae6970(this_00);
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d004b0 @ 0x00d004b0 (SporeApp(V2).c:1445298)
undefined4 FUN_00d004b0(void)
{
  return DAT_0169d3cc;
}

// FUN_00d004c0 @ 0x00d004c0 (SporeApp(V2).c:1445306)
#undef DAT_0169d3cc
#define DAT_0169d3cc (*(undefined4 * *)GIMG(0x169d3cc))
undefined4 * FUN_00d004c0(undefined4 *param_1)
{
  FUN_00b70820(param_1);
  *param_1 = &PTR_FUN_01478cbc;
  param_1[2] = &PTR_LAB_01478c98;
  param_1[4] = &PTR_LAB_01478c88;
  DAT_0169d3cc = param_1;
  return param_1;
}
#undef DAT_0169d3cc
#define DAT_0169d3cc (*(int * *)GIMG(0x169d3cc))

// FUN_00d00560 @ 0x00d00560 (SporeApp(V2).c:1445319) [ci_lift]
void FUN_00d00560_ghidra(int param_1)
{
  FUN_00b6f7d0(param_1);
  if (*(char *)(param_1 + 0x70) != '\0') {
    FUN_00b6f650(param_1);
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  return;
}

// FUN_00d005c0 @ 0x00d005c0 (SporeApp(V2).c:1445332)
#undef DAT_0169d3cc
#define DAT_0169d3cc (*(undefined4 * *)GIMG(0x169d3cc))
undefined4 * FUN_00d005c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01478cbc;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01478c98;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01478c88;
  DAT_0169d3cc = 0;
  FUN_00b705a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0169d3cc
#define DAT_0169d3cc (*(int * *)GIMG(0x169d3cc))

// FUN_00d00780 @ 0x00d00780 (SporeApp(V2).c:1445362)
undefined4 FUN_00d00780(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if ((*(float *)((int)this + 0x14) < param_1) && (param_1 < *(float *)((int)this + 0x18))) {
    return 2;
  }
  if ((*(float *)((int)this + 0x18) <= param_1) && (param_1 < *(float *)((int)this + 0x1c))) {
    return 3;
  }
  if (*(float *)((int)this + 0x1c) <= param_1) {
    return 4;
  }
  if ((param_1 <= *(float *)((int)this + 0x14)) &&
     (*(float *)((int)this + 0x10) <= param_1 && param_1 != *(float *)((int)this + 0x10))) {
    return 1;
  }
  return 0;
}

// FUN_00d007f0 @ 0x00d007f0 (SporeApp(V2).c:1445383) [code_label]
float10 FUN_00d007f0(double param_1_, int *param_2)
{
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  
  fVar1 = param_1;
  if ((*(char *)((int)param_1 + 0x8a) != '\0') || (*(char *)((int)param_2 + 0x8a) != '\0')) {
    return (float10)0;
  }
  iVar2 = FUN_00bf01e0((int)param_2);
  param_1 = -((float)(iVar2 + -1) * 0.4);
  iVar2 = FUN_00bf01e0((int)param_2);
  if (1 < iVar2) {
    iVar2 = FUN_00bf7150(param_2);
    param_1 = param_1 - (float)iVar2 * 0.2;
  }
  if (*(char *)((int)fVar1 + 0x89) == '\0') {
    if (*(char *)((int)param_2 + 0x89) == '\0') {
      param_1 = param_1 - 3.0;
      goto LAB_00d0088a;
    }
  }
  else {
LAB_00d0088a: ;
    if (*(char *)((int)param_2 + 0x89) == '\0') return (float10)param_1;
  }
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  iVar2 = FUN_00c75420(iVar2);
  if (iVar2 == 0) {
    param_1 = param_1 * 0.33;
  }
  else if (iVar2 == 2) {
    return (float10)(param_1 * 1.5);
  }
  return (float10)param_1;
}

// FUN_00d00900 @ 0x00d00900 (SporeApp(V2).c:1445425) [ci_lift, frame, vcall_this]
int * FUN_00d00900_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  uVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (uVar4 < 4) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        else {
          *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00d009a0 @ 0x00d009a0 (SporeApp(V2).c:1445462)
void FUN_00d009a0(uint *param_1, uint *param_2)
{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c02) {
    FUN_00b3d300();
    uVar3 = FUN_00b1f9d0();
    uVar2 = *param_1;
    if (uVar2 == uVar3) {
      *param_1 = *param_2;
      *param_2 = uVar2;
      return;
    }
  }
  else if (puVar1 == &DAT_01654c05) {
    uVar2 = FUN_01021090();
    if (((*param_1 == uVar2) && (uVar2 = FUN_00ba6650(*param_1), (char)uVar2 != '\0')) &&
       (uVar2 = FUN_00ba6650(*param_2), (char)uVar2 != '\0')) {
      uVar2 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar2;
    }
  }
  return;
}

// FUN_00d00a10 @ 0x00d00a10 (SporeApp(V2).c:1445494)
float10 FUN_00d00a10(void *param_1, float *param_2, int *param_3, int *param_4)
{
  float10 fVar1;
  float fVar2;
  
  fVar1 = FUN_00d05a20(param_1,param_2,param_3,param_4);
  fVar2 = (float)fVar1;
  if ((float)fVar1 <= -10.0) {
    fVar2 = -10.0;
  }
  if (10.0 <= fVar2) {
    fVar2 = 10.0;
  }
  return (float10)fVar2;
}

// FUN_00d00a70 @ 0x00d00a70 (SporeApp(V2).c:1445513)
undefined4 FUN_00d00a70(void *this, float *param_1, int *param_2, int *param_3)
{
  float10 fVar1;
  float fVar2;
  
  fVar1 = FUN_00d05a20(this,param_1,param_2,param_3);
  fVar2 = (float)fVar1;
  if ((float)fVar1 <= -10.0) {
    fVar2 = -10.0;
  }
  if (10.0 <= fVar2) {
    fVar2 = 10.0;
  }
  if ((*(float *)((int)this + 0x14) < fVar2) && (fVar2 < *(float *)((int)this + 0x18))) {
    return 2;
  }
  if ((*(float *)((int)this + 0x18) <= fVar2) && (fVar2 < *(float *)((int)this + 0x1c))) {
    return 3;
  }
  if (*(float *)((int)this + 0x1c) <= fVar2) {
    return 4;
  }
  if ((fVar2 <= *(float *)((int)this + 0x14)) &&
     (*(float *)((int)this + 0x10) <= fVar2 && fVar2 != *(float *)((int)this + 0x10))) {
    return 1;
  }
  return 0;
}

// FUN_00d00b40 @ 0x00d00b40 (SporeApp(V2).c:1445545)
float10 FUN_00d00b40(int param_1, int param_2)
{
  int iVar1;
  float local_4;
  
  local_4 = 0.0;
  if (*(int *)(param_2 + 0x46c) == param_1) {
    iVar1 = FUN_00bf0f40(param_2);
    if (iVar1 == 0) {
      local_4 = -4.0;
    }
    else if (iVar1 == 1) {
      local_4 = -2.0;
    }
    else if (iVar1 == 2) {
      local_4 = -3.0;
    }
  }
  if (*(char *)(param_2 + 0x89) != '\0') {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    iVar1 = FUN_00c75420(iVar1);
    if (1 < iVar1) {
      return (float10)(local_4 * 2.0);
    }
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    iVar1 = FUN_00c75420(iVar1);
    if (0 < iVar1) {
      local_4 = local_4 * 1.5;
    }
  }
  return (float10)local_4;
}

// FUN_00d00c70 @ 0x00d00c70 (SporeApp(V2).c:1445583) [vcall_this]
int * FUN_00d00c70(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)&DAT_00000004;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*param_2 & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 4;
  } while ((int)uVar3 < 4);
  return piVar1;
}

// FUN_00d00d00 @ 0x00d00d00 (SporeApp(V2).c:1445620)
float10 FUN_00d00d00(undefined4 param_1, undefined4 param_2)
{
  void *this;
  undefined4 uVar1;
  
  uVar1 = 1;
  this = (void *)FUN_00b3d2c0();
  uVar1 = FUN_00d00a70(this,param_1,param_2,uVar1);
  switch(uVar1) {
  case 0: ;
    return (float10)10.0;
  case 1: ;
    return (float10)30.0;
  default: ;
    return (float10)50.0;
  case 3: ;
    return (float10)80.0;
  case 4: ;
    return (float10)100.0;
  }
}

// FUN_00d00d60 @ 0x00d00d60 (SporeApp(V2).c:1445645) [vcall_this]
float10 FUN_00d00d60(void *param_1, int *param_2, int *param_3, int *param_4)
{
  float *pfVar1;
  int *piVar2;
  float10 fVar3;
  
  if ((param_2 != (int *)0x0) && (param_3 != (int *)0x0)) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
    piVar2 = (int *)(**(code **)(*param_3 + 0x4c))((void *)(param_3));
    fVar3 = FUN_00d00a10(param_1,pfVar1,piVar2,param_4);
    return fVar3;
  }
  return (float10)0;
}

// FUN_00d00db0 @ 0x00d00db0 (SporeApp(V2).c:1445663) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d00db0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern int iRam01d37be0;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define ppuStack_24 GHIDRA_FVAR(undefined4 **, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_14 = (int **)0xd00dc4;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_14 = (int **)0xd00ddd;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = local_8;
  piStack_18 = (int *)0x5c770db7;
  puStack_1c = (undefined4 *)0xd00df0;
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    puStack_1c = (undefined4 *)&stack0xfffffff4;
    piStack_20 = (int *)0x1d379fa;
    ppuStack_24 = (undefined4 **)0xd00e15;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_14 + 0x12) == 0xd)) {
      ppuStack_24 = (undefined4 **)0xd00e2d;
      puVar4 = FUN_0041ea70(ppiStack_14);
      *(undefined4 *)(param_1 + 0x10) = *puVar4;
    }
    if (piStack_18 == (int *)0x0) {
      return;
    }
    ppuStack_24 = &ppiStack_14;
    cVar2 = (**(code **)(*piStack_18 + 0x24))((void *)(piStack_18));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_1c);
      *(undefined4 *)(param_1 + 0x14) = *puVar4;
    }
    if (piStack_20 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piStack_20 + 0x24))((void *)(piStack_20), 0x1d37a06,&puStack_1c);
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_24 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppuStack_24);
      *(undefined4 *)(param_1 + 0x18) = *puVar4;
    }
    cVar2 = (**(code **)(iRam01d37be0 + 0x24))(0x1d37a0c,&ppuStack_24);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puStack_1c = (undefined4 *)0xd00ec4;
      puVar4 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x1c) = *puVar4;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    puStack_1c = (undefined4 *)0xd00ed8;
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef ppuStack_24
#undef piStack_20
#undef puStack_1c
#undef piStack_18
#undef ppiStack_14
#undef local_8

// FUN_00d00ee0 @ 0x00d00ee0 (SporeApp(V2).c:1445738) [vcall_this]
float10 FUN_00d00ee0(void *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((*(char *)((int)param_2 + 0x89) == '\0') && (*(char *)((int)param_3 + 0x89) == '\0')) {
    piVar1 = (int *)FUN_00b3d300();
    piVar1 = FUN_00b25fb0(piVar1);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
      uVar3 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
      iVar4 = FUN_00d00a70(param_1,uVar3,uVar2,1);
      if (3 < iVar4) {
        uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        uVar3 = (**(code **)(*param_3 + 0x4c))((void *)(param_3));
        iVar4 = FUN_00d00a70(param_1,uVar3,uVar2,1);
        if (iVar4 < 2) {
          return (float10)-10.0;
        }
      }
    }
    return (float10)0;
  }
  return (float10)0;
}

// FUN_00d00f80 @ 0x00d00f80 (SporeApp(V2).c:1445769)
void FUN_00d00f80(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar2[4] < *param_2) ||
         (((uint)puVar2[4] <= *param_2 && ((uint)puVar2[5] < param_2[1])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (((puVar4 != puVar1) && ((uint)puVar4[4] <= *param_2)) &&
     (((uint)puVar4[4] < *param_2 || ((uint)puVar4[5] <= param_2[1])))) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}

// FUN_00d00ff0 @ 0x00d00ff0 (SporeApp(V2).c:1445804) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00d00ff0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0xa18);
  uint uVar1;
  int *piVar2;
  int *piVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = uVar1;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,&uStack_a18,1,0);
  for (piVar2 = *(int **)(param_2 + 8); piVar2 != (int *)(param_2 + 4);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_a18 = piVar2[4];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    FUN_0093aa70(piVar3,&uStack_a18,1,0);
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_a18 = piVar2[5];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    FUN_0093aa70(piVar3,&uStack_a18,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    FUN_00692f90(auStack_a14,piVar2 + 6,((int)GIMG(0x1582008)),0x1a80d26);
    FUN_00692900(auStack_a14,param_1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00d010ec. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00d01110 @ 0x00d01110 (SporeApp(V2).c:1445841) [vcall_this]
void FUN_00d01110(int *param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  uVar3 = param_2;
  piVar2 = param_1;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,&param_2,1,0);
  for (piVar4 = *(int **)(uVar3 + 8); piVar4 != (int *)(uVar3 + 4); piVar4 = eastl_RBTreeIncrement(piVar4)) {
    piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    param_2 = piVar4[4];
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,&param_2,1,0);
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    param_1 = (int *)piVar4[5];
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
                    // WARNING: Could not recover jumptable at 0x00d011d5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00d01210 @ 0x00d01210 (SporeApp(V2).c:1445877) [ci_lift, unknown_ret]
undefined4 FUN_00d01210_ghidra(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1 >> 5;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 8] < *param_3) {
        param_1 = param_1 + iVar1 * 8 + 8;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d01260 @ 0x00d01260 (SporeApp(V2).c:1445899) [ci_lift, unknown_ret]
undefined4 FUN_00d01260_ghidra(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 3;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 8) < *param_3) {
        param_1 = param_1 + 8 + iVar1 * 8;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d012a0 @ 0x00d012a0 (SporeApp(V2).c:1445921) [partial_var]
void FUN_00d012a0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  uint *puVar3;
  
  if ((((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
      ((uint)param_2[4] <= *param_3)) &&
     (((uint)param_2[4] < *param_3 || ((uint)param_2[5] <= param_3[1])))) {
    param_4 = 1;
  }
  else {
    param_4 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x30,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    puVar3 = (uint *)(piVar1 + 4);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00d01340 @ 0x00d01340 (SporeApp(V2).c:1445954)
undefined4 * FUN_00d01340(void *this, undefined4 *param_1, uint *param_2)
{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if ((*param_2 < (uint)piVar3[4]) ||
         ((*param_2 <= (uint)piVar3[4] && (param_2[1] < (uint)piVar3[5])))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_00d012a0(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((*puVar2 <= (uint)piVar4[4]) &&
     ((*puVar2 < (uint)piVar4[4] || (puVar2[1] <= (uint)piVar4[5])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_00d012a0(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d01410 @ 0x00d01410 (SporeApp(V2).c:1446008) [frame]
int FUN_00d01410(void *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_00d009a0(&param_2,&param_3);
  local_8 = param_2;
  local_4 = param_3;
  FUN_00d00f80(param_1,(int *)&param_2,&local_8);
  if (param_2 != (int)param_1 + 4U) {
    return param_2 + 0x18;
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00d01470 @ 0x00d01470 (SporeApp(V2).c:1446026)
float10 FUN_00d01470(void *param_1, uint param_2, uint param_3, uint param_4)
{
  int iVar1;
  
  iVar1 = FUN_00d01410(param_1,param_2,param_3);
  if (iVar1 != 0) {
    param_3 = param_4;
    sym_1_find_5c3d00((void *)(iVar1 + 8),(int *)&param_2,&param_3);
    if (param_2 != iVar1 + 0xcU) {
      return (float10)*(float *)(param_2 + 0x14);
    }
  }
  return (float10)0.0;
}

// FUN_00d015d0 @ 0x00d015d0 (SporeApp(V2).c:1446044)
float10 FUN_00d015d0(void *param_1, double param_2_, double param_3_, uint param_4, float *param_5)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  int iVar2;
  undefined *puVar3;
  void *pvVar4;
  void *pvVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = param_3;
  fVar8 = param_2;
  iVar2 = FUN_00d01410(param_1,(uint)param_2,(uint)param_3);
  if (iVar2 != 0) {
    param_3 = (float)param_4;
    sym_1_find_5c3d00((void *)(iVar2 + 8),(int *)&param_1,(uint *)&param_3);
    pfVar1 = param_5;
    if (param_1 != (void *)(iVar2 + 0xc)) {
      param_3 = 1.0;
      if ((param_5[5] != 0.0) && (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c05)) {
        pvVar4 = (void *)FUN_00b3d2a0();
        pvVar4 = (void *)FUN_00ba9370(pvVar4,(uint)fVar8);
        pvVar5 = (void *)FUN_00b3d2a0();
        pvVar5 = (void *)FUN_00ba9370(pvVar5,(uint)fVar7);
        if ((pvVar4 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
          fVar6 = FUN_00c31990(pvVar4);
          param_2 = (float)fVar6;
          fVar6 = FUN_00c31990(pvVar5);
          fVar7 = 2.0;
          fVar8 = (float)fVar6;
          if (0.0 < pfVar1[5]) {
            fVar8 = param_2;
            param_2 = (float)fVar6;
          }
          if (1.5258789e-05 < fVar8) {
            fVar7 = param_2 / fVar8;
          }
          if (fVar7 <= 0.5) {
            fVar7 = 0.5;
          }
          if (2.0 <= fVar7) {
            fVar7 = 2.0;
          }
          param_3 = ABS(pfVar1[5]) * (fVar7 - 1.0) + 1.0;
        }
      }
      fVar8 = *(float *)((int)param_1 + 0x14) * pfVar1[1] * param_3 + *pfVar1;
      if (fVar8 <= pfVar1[2]) {
        fVar8 = pfVar1[2];
      }
      if (pfVar1[3] <= fVar8) {
        fVar8 = pfVar1[3];
      }
      return (float10)fVar8;
    }
  }
  return (float10)0;
}

// FUN_00d01790 @ 0x00d01790 (SporeApp(V2).c:1446107) [ci_lift, unknown_ret]
undefined4 FUN_00d01790_ghidra(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d01820 @ 0x00d01820 (SporeApp(V2).c:1446135)
undefined4 * FUN_00d01820(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_00e2b7f0((int)param_1,param_2);
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00d01820((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar4 = puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
      if (puVar3 + 4 != (undefined4 *)0x0) {
        puVar3[4] = puVar2[4];
        puVar3[5] = puVar2[5];
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = puVar4;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
      puVar4[1] = puVar3;
      if ((int *)*puVar2 != (int *)0x0) {
        puVar4 = FUN_00d01820((int *)*puVar2,puVar3);
        *puVar3 = puVar4;
      }
      puVar2 = (undefined4 *)puVar2[1];
      puVar4 = puVar3;
    } while (puVar2 != (undefined4 *)0x0);
    return puVar1;
  }
  return puVar1;
}

// erase_0a5f80 @ 0x00d018d0 (SporeApp(V2).c:1446176) [ci_lift, unknown_ret]
undefined4 erase_0a5f80_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1;
  for (puVar2 = param_2; puVar2 != puVar1; puVar2 = puVar2 + 2) {
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3 = puVar3 + 2;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d01920 @ 0x00d01920 (SporeApp(V2).c:1446196) [frame]
undefined4 * FUN_00d01920(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (((uint)piVar2[4] < *param_3 ||
        (((uint)piVar2[4] <= *param_3 && ((uint)piVar2[5] < param_3[1])))))) {
      FUN_00d012a0(this,param_1,piVar2,param_3,'\0');
      return param_1;
    }
    FUN_00d01340(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  if ((((uint)param_2[4] < uVar1) ||
      (((uint)param_2[4] <= uVar1 && ((uint)param_2[5] < param_3[1])))) &&
     ((uVar1 < (uint)piVar2[4] || ((uVar1 <= (uint)piVar2[4] && (param_3[1] < (uint)piVar2[5]))))))
  {
    if (*param_2 != 0) {
      FUN_00d012a0(this,param_1,piVar2,param_3,'\x01');
      return param_1;
    }
    FUN_00d012a0(this,param_1,param_2,param_3,'\0');
    return param_1;
  }
  FUN_00d01340(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00d01a40 @ 0x00d01a40 (SporeApp(V2).c:1446235)
int FUN_00d01a40(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00d01820(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00d01ab0 @ 0x00d01ab0 (SporeApp(V2).c:1446276) [code_label]
uint * FUN_00d01ab0(void *this, uint param_1, uint param_2)
{
  extern uint LAB_00d01b42();
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  FUN_00d009a0(&param_1,&param_2);
  iVar2 = FUN_010212a0();
  if (iVar2 != 0) {
    uVar3 = FUN_00ba6650(param_1);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_00ba6650(param_2);
      if ((char)uVar3 != '\0') goto LAB_00d01b42;
    }
    uVar3 = XML_GetIdAttributeIndex_08d0e0(iVar2);
    puVar1 = *(uint **)((int)this + 0xa0);
    param_1 = uVar3;
    puVar4 = (uint *)FUN_00d01210(*(uint **)((int)this + 0x9c),(int)puVar1,&param_1);
    if (((puVar4 == puVar1) || (uVar3 < *puVar4)) || (puVar4 == puVar4 + 8)) {
      puVar4 = puVar1;
    }
    if (puVar4 != puVar1) {
      return puVar4 + 1;
    }
  }
LAB_00d01b42: ;
  return (uint *)((int)this + 0x24);
}

// FUN_00d01b50 @ 0x00d01b50 (SporeApp(V2).c:1446309)
bool FUN_00d01b50(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  iVar2 = FUN_00d01410(puVar1,param_1,param_2);
  return iVar2 != 0;
}

// FUN_00d01b80 @ 0x00d01b80 (SporeApp(V2).c:1446322) [ci_lift, unknown_ret]
undefined4 FUN_00d01b80_ghidra(void *this, uint param_1, uint param_2, uint param_3)
{
  uint *puVar1;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  FUN_00d01470(puVar1,param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d01bb0 @ 0x00d01bb0 (SporeApp(V2).c:1446334) [ci_lift, frame]
undefined4 * FUN_00d01bb0_ghidra(void *this, undefined4 *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x30);
  void *this_00;
  uint uVar1;
  uint *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  this_00 = (void *)FUN_00b3d300();
  pfVar4 = param_2;
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bad;
  if (param_2 == param_3) {
    uVar1 = FUN_00b20790(this_00,(uint)param_2);
    FUN_00b20ee0(&local_30,uVar1);
    pfVar6 = param_3;
    puVar2 = FUN_00d01ab0(this,(uint)pfVar4,(uint)param_3);
    iVar3 = FUN_00d01410(puVar2,(uint)pfVar4,(uint)pfVar6);
    if (iVar3 == 0) {
      FUN_00472fe0(param_1,"%s 0x%08x -> self = none");
    }
    else {
      FUN_00472fe0(param_1,"%s 0x%08x -> self = %.1f");
    }
    if ((1 < (int)local_28 - (int)local_30) && (local_30 != (undefined *)0x0)) {
      FUN_00f47380((int)local_30);
    }
    return param_1;
  }
  FUN_00d009a0((uint *)&param_2,(uint *)&param_3);
  pfVar4 = param_2;
  uVar1 = FUN_00b20790(this_00,(uint)param_2);
  FUN_00b20ee0(local_10,uVar1);
  pfVar6 = param_3;
  uVar1 = FUN_00b20790(this_00,(uint)param_3);
  FUN_00b20ee0(local_20,uVar1);
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bad;
  pfVar5 = pfVar4;
  pfVar7 = pfVar6;
  puVar2 = FUN_00d01ab0(this,(uint)pfVar4,(uint)pfVar6);
  iVar3 = FUN_00d01410(puVar2,(uint)pfVar5,(uint)pfVar7);
  if (iVar3 == 0) {
    FUN_00454cb0(&local_30,&DAT_01411ba8,&DAT_01411bac);
  }
  else {
    FUN_00d00a10(this,pfVar4,(int *)pfVar6,(int *)&DAT_00000001);
    FUN_00472fe0(&local_30,&DAT_01478dcc);
  }
  FUN_00472fe0(param_1,"%s 0x%08x -> %s 0x%08x = %s");
  if ((1 < (int)local_28 - (int)local_30) && (local_30 != (undefined *)0x0)) {
    FUN_00f47380((int)local_30);
  }
  if ((1 < local_18 - local_20[0]) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00d01db0 @ 0x00d01db0 (SporeApp(V2).c:1446411) [vcall_this]
undefined4 * FUN_00d01db0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  undefined1 *_Dst;
  float *pfVar1;
  float *pfVar2;
  
  if ((param_2 != (int *)0x0) && (param_3 != (int *)0x0)) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
    pfVar2 = (float *)(**(code **)(*param_3 + 0x4c))((void *)(param_3));
    FUN_00d01bb0(this,param_1,pfVar1,pfVar2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,1);
  _Dst = (undefined1 *)*param_1;
  memcpy(_Dst,&_Source_013ec47c,0);
  param_1[1] = _Dst;
  *_Dst = 0;
  return param_1;
}

// FUN_00d01e30 @ 0x00d01e30 (SporeApp(V2).c:1446437) [frame, vcall_this]
void FUN_00d01e30(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x40);
  void *pvVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  pvVar1 = (void *)FUN_01021300();
  if (param_2 == (void *)0x0) {
    param_2 = pvVar1;
  }
  uVar6 = *(uint *)((int)param_2 + 0x84);
  uVar8 = *(uint *)((int)param_1 + 0x84);
  uVar5 = uVar8;
  uVar7 = uVar6;
  puVar2 = FUN_00d01ab0(this,uVar8,uVar6);
  iVar3 = FUN_00d01410(puVar2,uVar5,uVar7);
  if (iVar3 != 0) {
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffffd;
  }
  if (param_2 != pvVar1) {
    puVar2 = FUN_00d01ab0(this,uVar6,uVar8);
    iVar3 = FUN_00d01410(puVar2,uVar6,uVar8);
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffffd;
    }
  }
  FUN_00c32830(param_1,(int)param_2);
  FUN_00c32830(param_2,(int)param_1);
  if (param_2 == pvVar1) {
    local_10 = 0;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_1;
    local_30 = param_2;
    piVar4 = (int *)GetServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x4445d44,&local_40,0);
    FUN_00421cf0(&local_40);
  }
  FUN_00c31c50((int)param_1);
  FUN_00c31c50((int)param_2);
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8

// FUN_00d01f20 @ 0x00d01f20 (SporeApp(V2).c:1446497)
uint FUN_00d01f20(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  iVar2 = FUN_00d01410(puVar1,param_1,param_2);
  if (iVar2 != 0) {
    return CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(iVar2 + 4)) & 0xffffff01;
  }
  return 0;
}

// FUN_00d01f50 @ 0x00d01f50 (SporeApp(V2).c:1446513)
uint FUN_00d01f50(void *this, int param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = FUN_01021300();
  iVar3 = param_2;
  iVar4 = param_1;
  if (((param_1 == iVar1) && (iVar3 = iVar1, iVar4 = param_2, param_2 == 0)) ||
     (param_1 = iVar4, iVar3 == 0)) {
    iVar3 = iVar1;
  }
  uVar6 = *(uint *)(iVar3 + 0x84);
  uVar5 = *(uint *)(param_1 + 0x84);
  puVar2 = FUN_00d01ab0(this,uVar5,uVar6);
  iVar3 = FUN_00d01410(puVar2,uVar5,uVar6);
  if (iVar3 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(iVar3 + 4)) & 0xffffff01;
}

// FUN_00d01fb0 @ 0x00d01fb0 (SporeApp(V2).c:1446542)
uint FUN_00d01fb0(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  iVar2 = FUN_00d01410(puVar1,param_1,param_2);
  if (iVar2 != 0) {
    return CONCAT31((uint3)(*(uint *)(iVar2 + 4) >> 9),(char)(*(uint *)(iVar2 + 4) >> 1)) &
           0xffffff01;
  }
  return 0;
}

// FUN_00d01ff0 @ 0x00d01ff0 (SporeApp(V2).c:1446559)
uint FUN_00d01ff0(void *this, int param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = FUN_01021300();
  iVar3 = param_2;
  iVar4 = param_1;
  if (((param_1 == iVar1) && (iVar3 = iVar1, iVar4 = param_2, param_2 == 0)) ||
     (param_1 = iVar4, iVar3 == 0)) {
    iVar3 = iVar1;
  }
  uVar6 = *(uint *)(iVar3 + 0x84);
  uVar5 = *(uint *)(param_1 + 0x84);
  puVar2 = FUN_00d01ab0(this,uVar5,uVar6);
  iVar3 = FUN_00d01410(puVar2,uVar5,uVar6);
  if (iVar3 == 0) {
    return 0;
  }
  return CONCAT31((uint3)(*(uint *)(iVar3 + 4) >> 9),(char)(*(uint *)(iVar3 + 4) >> 1)) & 0xffffff01
  ;
}

// FUN_00d02050 @ 0x00d02050 (SporeApp(V2).c:1446589) [code_label, frame, vcall_this]
float10 FUN_00d02050(void *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d0217c();
  int *piVar1;
  uint *puVar2;
  int iVar3;
  float10 fVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_2;
  pvStack_4 = param_1;
  if (*(char *)((int)param_2 + 0x8a) != '\0') {
    pvStack_4 = (void *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
    param_2 = (int *)(**(code **)(*param_3 + 0x4c))((void *)(param_3));
    FUN_00d009a0((uint *)&pvStack_4,(uint *)&param_2);
    pvVar6 = pvStack_4;
    piVar8 = param_2;
    uVar9 = 0x526e501;
    pvVar5 = pvStack_4;
    piVar7 = param_2;
    puVar2 = FUN_00d01ab0(param_1,(uint)pvStack_4,(uint)param_2);
    fVar4 = FUN_00d01470(puVar2,(uint)pvVar5,(uint)piVar7,uVar9);
    if (fVar4 <= (float10)0) {
      uVar9 = 0x526e504;
      puVar2 = FUN_00d01ab0(param_1,(uint)pvVar6,(uint)piVar8);
      fVar4 = FUN_00d01470(puVar2,(uint)pvVar6,(uint)piVar8,uVar9);
      if (fVar4 <= (float10)0) {
        return (float10)3.0;
      }
    }
    if (*(char *)((int)piVar1 + 0x8a) != '\0') return (float10)0;
  }
  piVar8 = param_3;
  if (*(char *)((int)param_3 + 0x8a) != '\0') {
    return (float10)0;
  }
  param_3 = (int *)0x0;
  iVar3 = FUN_00bf0f40((int)piVar1);
  if (iVar3 == 0) {
    iVar3 = FUN_00bf0f40((int)piVar8);
    if (iVar3 == 0) {
      param_3 = (int *)0xc0000000;
      goto LAB_00d021b4;
    }
    if (iVar3 == 1) goto LAB_00d0217c;
    if (iVar3 != 2) goto LAB_00d021b4;
  }
  else {
    if (iVar3 == 1) {
      iVar3 = FUN_00bf0f40((int)piVar8);
      if (iVar3 != 0) {
        if (iVar3 == 1) {
          param_3 = (int *)0x40800000;
        }
        else if (iVar3 == 2) {
          param_3 = (int *)0x40400000;
        }
        goto LAB_00d021b4;
      }
LAB_00d0217c: ;
      param_3 = (int *)0x3f800000;
      goto LAB_00d021b4;
    }
    if (iVar3 != 2) goto LAB_00d021b4;
    iVar3 = FUN_00bf0f40((int)piVar8);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        param_3 = (int *)0x40000000;
      }
      else if (iVar3 == 2) {
        param_3 = (int *)0x0;
      }
      goto LAB_00d021b4;
    }
  }
  param_3 = (int *)0xbf800000;
LAB_00d021b4: ;
  if (*(char *)((int)piVar8 + 0x89) != '\0') {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00f67d90(iVar3);
    iVar3 = FUN_00c75420(iVar3);
    if (iVar3 == 0) {
      param_3 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_3)) + 2.0));
    }
    else if (iVar3 == 2) {
      param_3 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_3)) - 1.0));
      iVar3 = FUN_00bf0f40((int)piVar8);
      if (iVar3 == 1) {
        return (float10)(ghidra_p2f((void *)(param_3)) - 1.0);
      }
    }
  }
  return (float10)ghidra_p2f((void *)(param_3));
}
#undef pvStack_4

// FUN_00d02250 @ 0x00d02250 (SporeApp(V2).c:1446692)
int FUN_00d02250(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00d01820(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00d022e0 @ 0x00d022e0 (SporeApp(V2).c:1446734) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00d022e0_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d023df();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00d023df: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00d023df;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00d02440 @ 0x00d02440 (SporeApp(V2).c:1446806) [frame, vcall_this]
void FUN_00d02440(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_2c = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_2c,1,0);
  uStack_24 = 0;
  if (local_2c != 0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_20,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_28,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_1c = uStack_1c & 0xffffff00;
      uStack_18 = uStack_20;
      uStack_14 = uStack_28;
      FUN_00ba8420(param_2,&iStack_10,&uStack_18);
      if (cStack_c == '\0') {
        *(uint *)(iStack_10 + 0x14) = uStack_28;
      }
      uStack_24 = uStack_24 + 1;
    } while (uStack_24 < local_2c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef cStack_c

// FUN_00d02570 @ 0x00d02570 (SporeApp(V2).c:1446859) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00d02570_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d02674();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00d02674: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00acabe0(param_1,(LPCWSTR)0x0,piVar4 + 5,((int)GIMG(0x13f3ab0)));
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00d02674;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00d026d0 @ 0x00d026d0 (SporeApp(V2).c:1446931) [frame, global_type_by_use]
#undef DAT_0169d410
#define DAT_0169d410 (*(undefined * *)GIMG(0x169d410))
undefined4 * FUN_00d026d0(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = DAT_0169d414;
  if (DAT_0169d410 == DAT_0169d414) {
    FUN_00d01790(&DAT_0169d410,0x40);
    local_4 = 0x526e4e5;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4e5;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4ee;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4ee;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4f2;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4f2;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4f5;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4f5;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4f8;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4f8;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4fb;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4fb;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4fe;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4fe;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e501;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e501;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e504;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e504;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e50a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e50a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e50e;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e50e;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e512;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e512;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5adb0aa;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5adb0aa;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5776d99;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5776d99;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5da8036;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5da8036;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf00;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf00;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf01;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf01;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf02;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf02;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf03;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf03;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf04;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf04;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf05;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf05;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf06;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf06;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf07;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf07;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf08;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf08;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf09;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf09;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf0a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf0a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf0b;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf0b;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x54eab4b3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x54eab4b3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e519;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e519;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e51c;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e51c;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e51d;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e51d;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e51e;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e51e;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e51f;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e51f;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e521;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e521;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e524;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e524;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5f8a1ad;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5f8a1ad;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e527;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e527;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e52a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e52a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x667af08;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x667af08;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e52d;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e52d;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e531;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e531;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e535;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e535;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e537;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e537;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e53c;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e53c;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e542;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e542;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e545;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e545;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e56a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e56a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5cf;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5cf;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5d4;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5d4;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5d8;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5d8;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5dc;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5dc;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5f3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5f3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x55165f5;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x55165f5;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5590199;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5590199;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x55901b3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x55901b3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5661a77;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5661a77;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5661a7c;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5661a7c;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x577909a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x577909a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x577909b;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x577909b;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x57b9100;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x57b9100;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x57b4514;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x57b4514;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x57e4fe3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x57e4fe3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x580e23b;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x580e23b;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x591f833;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x591f833;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x594afff;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x594afff;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x594b017;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x594b017;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b6fcc9;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b6fcc9;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b6fcd4;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b6fcd4;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b942d0;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b942d0;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b6cf09;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b6cf09;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5f62736;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5f62736;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b6ce81;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b6ce81;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5f4;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5f4;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5ff85b3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5ff85b3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5ff85b2;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5ff85b2;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x601df2a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x601df2a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x68b2938;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x68b2938;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x68b2971;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x68b2971;
        DAT_0169d414 = puVar1;
        return &DAT_0169d410;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
  }
  DAT_0169d414 = puVar1;
  return &DAT_0169d410;
}
#undef local_4
#undef DAT_0169d410
#define DAT_0169d410 (*(undefined4 *)GIMG(0x169d410))
