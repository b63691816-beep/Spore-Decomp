/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0067a590 @ 0x0067a590 (SporeApp(V2).c:346074) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0067a590_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x1c0);
  char param_1 = (char)param_1_;
  undefined4 stack0xfffffd94;
  char cVar1;
  int *piVar2;
  int iVar3;
#define iStack_1c0 GHIDRA_FVAR(int, 0x1c0)
#define auStack_138 GHIDRA_FARR(undefined1, [312], 0x138)
  
  piVar2 = (int *)FUN_0067dd30();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
  if (iVar3 == 0) {
    FUN_0067a120((int)this);
  }
  if (param_1 != '\0') {
    FUN_0092a7a0((void *)((int)this + 0x1fc),1);
    return;
  }
  if (*(int *)((int)this + 0x18) != *(int *)((int)this + 0x28)) {
    FUN_00679b40(&stack0xfffffd94,*(undefined1 **)((int)this + 0x18));
    if (iStack_1c0 != 0) {
      FUN_006792f0((int)this + 0x10);
      FUN_00679e50((int)this);
    }
    while (*(int *)((int)this + 0x18) != *(int *)((int)this + 0x28)) {
      cVar1 = FUN_0067a1b0(this,*(char **)((int)this + 0x18));
      if (cVar1 != '\0') break;
      FUN_00679b40(auStack_138,*(undefined1 **)((int)this + 0x18));
      FUN_006792f0((int)this + 0x10);
      FUN_00679e50((int)this);
      FUN_00678f70((int)auStack_138);
    }
    FUN_00678f70((int)&stack0xfffffd94);
  }
  return;
}
#undef iStack_1c0
#undef auStack_138

// FUN_00ae73e0 @ 0x00ae73e0 (SporeApp(V2).c:1103184) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00ae73e0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00ae7230();
  extern uint LAB_00ae7250();
  extern uint LAB_00ae72d0();
  extern uint LAB_00ae747e();
  extern uint LAB_00b1e500();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  void *pvVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined *puVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  int *piVar21;
  code *pcVar22;
  int iVar23;
  float10 fVar24;
  float10 fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  longlong lVar30;
#define cStack_55 GHIDRA_FVAR(char, 0x55)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)this + 0x3d) != '\0') {
    FUN_00ae7350((int)this);
  }
  if (param_1 != 0 || param_2 != 0) {
    pvVar5 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00ae7230,&LAB_00ae7250,&LAB_00b1e520,0x13f94d4);
    puVar2 = *(undefined4 **)(pcVar6 + 8);
    for (puVar16 = *(undefined4 **)(pcVar6 + 4); puVar16 != puVar2; puVar16 = puVar16 + 1) {
      piVar12 = (int *)*puVar16;
      FUN_00bfcc00((int)piVar12);
      piVar11 = (int *)piVar12[0x11];
      piVar7 = (int *)(**(code **)(*piVar12 + 0x14))((void *)(piVar12));
      if (piVar7 != (int *)0x0) {
        uVar8 = FUN_0104bd50((int)piVar7);
        cStack_55 = (char)uVar8;
        iVar9 = FUN_008e7f80((int)piVar12);
        if (iVar9 == 2) {
LAB_00ae747e: ;
          if (cStack_55 != '\0') {
            FUN_00b3d390();
            FUN_0104fa90(piVar7);
          }
        }
        else {
          if (piVar11 != (int *)piVar12[0x12]) {
            if (cStack_55 != '\0') {
              piVar11 = piVar7;
              FUN_00b3d390();
              FUN_0104fa90(piVar11);
              cStack_55 = '\0';
            }
            piVar11 = (int *)piVar12[0x12];
            piVar13 = (int *)piVar12[0x11];
            if (piVar11 != piVar13) {
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 0x60))((void *)(piVar11));
              }
              piVar12[0x11] = (int)piVar11;
              if (piVar13 != (int *)0x0) {
                (**(code **)(*piVar13 + 100))((void *)(piVar13));
              }
            }
            piVar11 = (int *)piVar12[0x11];
          }
          if (piVar11 != (int *)0x0) {
            piVar13 = (int *)(**(code **)(*piVar11 + 0x5c))((void *)(piVar11), 0x17f243b);
            iVar9 = FUN_008e7f80((int)piVar11);
            if ((iVar9 == 2) ||
               ((piVar13 != (int *)0x0 && (cVar4 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13)), cVar4 != '\0'))
               )) {
              if (cStack_55 != '\0') {
                FUN_00b3d390();
                FUN_0104fa90(piVar7);
              }
              piVar11 = (int *)piVar12[0x11];
              piVar12[0x11] = 0;
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 100))((void *)(piVar11));
              }
              piVar11 = (int *)piVar12[0x12];
              piVar12[0x12] = 0;
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 100))((void *)(piVar11));
              }
            }
            else {
              cVar4 = (**(code **)(*piVar12 + 0x40))((void *)(piVar12), piVar11);
              if (cVar4 == '\0') goto LAB_00ae747e;
              piVar13 = (int *)(**(code **)(*piVar11 + 8))((void *)(piVar11));
              pfVar15 = (float *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
              fStack_30 = *pfVar15;
              fStack_2c = pfVar15[1];
              fStack_28 = pfVar15[2];
              if ((cStack_55 == '\0') || (iVar9 = FUN_0104be00((int)piVar7), iVar9 == -1)) {
                uVar8 = (**(code **)(*piVar11 + 0x24))((void *)(piVar11));
                iVar9 = FUN_01021080();
                if (iVar9 != 0) {
                  uVar8 = 0xffffffff;
                }
                FUN_00bc3130((int)(piVar7 + 0x3a));
                uVar10 = (**(code **)(*piVar11 + 8))((void *)(piVar11), 1);
                pfVar15 = &fStack_30;
                iVar9 = param_1;
                piVar13 = (int *)(**(code **)(*piVar12 + 8))((void *)(piVar12));
                FUN_00b3d390();
                FUN_01050070(piVar7,piVar13,(int)pfVar15,uVar8,iVar9,uVar10);
                (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), piVar12);
                iVar9 = (**(code **)(*piVar11 + 0x10))((void *)(piVar11));
                FUN_00bfddc0(piVar12,iVar9);
              }
              else {
                lVar30 = FUN_00bc3190((int)(piVar7 + 0x3a));
                if (((int)((ulonglong)lVar30 >> 0x20) != 0) || (3000 < (uint)lVar30)) {
                  (**(code **)(*piVar11 + 0x24))((void *)(piVar11));
                  FUN_00bc3130((int)(piVar7 + 0x3a));
                  iVar9 = (**(code **)(*piVar11 + 0x10))((void *)(piVar11));
                  FUN_00bfddc0(piVar12,iVar9);
                  (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), piVar12);
                }
                FUN_01021080();
                pfVar15 = &fStack_30;
                FUN_00b3d390();
                FUN_010504a0(piVar7,pfVar15);
              }
            }
          }
        }
      }
    }
    *(undefined1 *)((int)this + 0x3c) = 1;
    param_1 = 0;
    local_50 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2;
    if (0 < local_50) {
      do {
        piVar12 = *(int **)(*(int *)((int)this + 0x14) + param_1 * 4);
        if (piVar12 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = (int *)(**(code **)(*piVar12 + 4))((void *)(piVar12), 0x17f243b);
        }
        cVar4 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
        if (cVar4 == '\0') {
          cVar4 = (**(code **)(*piVar12 + 0x14))((void *)(piVar12));
          if (cVar4 == '\0') {
            pvVar5 = (void *)FUN_00b3d300();
            FUN_00b225d0(pvVar5,piVar11);
            goto LAB_00ae773d;
          }
          param_1 = param_1 + 1;
        }
        else {
LAB_00ae773d: ;
          piVar12 = *(int **)(*(int *)((int)this + 0x18) + -4);
          piVar7 = (int *)(*(int *)((int)this + 0x14) + param_1 * 4);
          piVar11 = (int *)*piVar7;
          if (piVar12 != piVar11) {
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 0xc))((void *)(piVar12));
            }
            *piVar7 = (int)piVar12;
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 8))((void *)(piVar11));
            }
          }
          *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -4;
          if ((int *)**(int **)((int)this + 0x18) != (int *)0x0) {
            (**(code **)(*(int *)**(int **)((int)this + 0x18) + 8))();
          }
          local_50 = local_50 + -1;
        }
      } while (param_1 < local_50);
    }
    iVar23 = 0;
    iVar9 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
    if (0 < iVar9) {
      do {
        piVar12 = *(int **)(*(int *)((int)this + 0x28) + iVar23 * 4);
        if (piVar12 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)(**(code **)(*piVar12 + 4))((void *)(piVar12), 0x17f243b);
        }
        cVar4 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
        if (cVar4 == '\0') {
          pvVar5 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar5,piVar12);
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 < iVar9);
    }
    piVar12 = *(int **)((int)this + 0x28);
    piVar11 = *(int **)((int)this + 0x2c);
    piVar13 = FUN_00ae67d0(piVar11,piVar11,piVar12);
    piVar7 = *(int **)((int)this + 0x2c);
    for (; piVar13 < piVar7; piVar13 = piVar13 + 1) {
      if ((int *)*piVar13 != (int *)0x0) {
        (**(code **)(*(int *)*piVar13 + 8))((void *)(*piVar13));
      }
    }
    *(int *)((int)this + 0x2c) =
         *(int *)((int)this + 0x2c) + ((int)piVar11 - (int)piVar12 >> 2) * -4;
    *(undefined1 *)((int)this + 0x3c) = 0;
    FUN_00cf74c0();
    uVar8 = FUN_00cf7a90();
    if (((char)uVar8 == '\0') &&
       ((puVar14 = (undefined *)FUN_00b5b800(), puVar14 == &DAT_01654c04 ||
        (puVar14 = (undefined *)FUN_00b5b800(), puVar14 == &DAT_01654c05)))) {
      pvVar5 = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8
                           );
      piVar11 = *(int **)(pcVar6 + 8);
      for (piVar12 = *(int **)(pcVar6 + 4); piVar12 != piVar11; piVar12 = piVar12 + 1) {
        piVar13 = (int *)*piVar12;
        piVar7 = piVar13 + 0xd;
        pfVar15 = (float *)FUN_00d20610((int)piVar7);
        if (((0.1 <= SQRT(*pfVar15 * *pfVar15 + pfVar15[1] * pfVar15[1] + pfVar15[2] * pfVar15[2]))
            && (piVar13[0x2c7] != 2)) && (iVar9 = FUN_008e7f80((int)(piVar13 + 0x142)), iVar9 != 2))
        {
          (**(code **)(*piVar7 + 0x70))((void *)(piVar7));
          (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
          puVar16 = (undefined4 *)FUN_00c420d0((int)piVar7);
          piVar3 = (int *)puVar16[1];
          for (piVar21 = (int *)*puVar16; piVar21 != piVar3; piVar21 = piVar21 + 1) {
            piVar18 = (int *)*piVar21;
            if (((piVar18 != (int *)0x0) &&
                (piVar17 = (int *)(**(code **)(*piVar18 + 0xb8))((void *)(piVar18), 0x17f243b), piVar17 != (int *)0x0))
               && (cVar4 = (**(code **)(*piVar17 + 0x2c))((void *)(piVar17)), cVar4 == '\0')) {
              puVar14 = (undefined *)(**(code **)(*piVar17 + 0x20))((void *)(piVar17));
              if (puVar14 == &DAT_018c8f0c) {
                pfVar15 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                pfVar19 = (float *)(**(code **)(*piVar18 + 0x2c))((void *)(piVar18));
                fStack_2c = pfVar19[1] - pfVar15[1];
                fStack_28 = pfVar19[2] - pfVar15[2];
                fStack_30 = *pfVar19 - *pfVar15;
                fVar26 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
                fVar24 = (float10)(**(code **)(*piVar18 + 0x74))((void *)(piVar18));
                fVar25 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
                fVar1 = (float)((fVar25 + (float10)(float)fVar24) - (float10)1.0);
                if (fVar26 < fVar1 * fVar1) {
                  puVar14 = (undefined *)(**(code **)(*piVar17 + 0x20))((void *)(piVar17));
                  uVar20 = ~-(uint)(puVar14 != &DAT_018c8f0c) & (uint)piVar17;
                  iVar9 = *(int *)(uVar20 + 0x120);
                  fStack_4 = 1.0 / SQRT(fVar26);
                  fStack_c = fStack_4 * fStack_30;
                  fStack_8 = fStack_2c * fStack_4;
                  fStack_4 = fStack_28 * fStack_4;
                  uVar8 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13), 6,&fStack_c,0);
                  fVar24 = (float10)(**(code **)(*(int *)(uVar20 + 0x120) + 0x58))((void *)(uVar20 + 0x120), uVar8);
                  fVar24 = fVar24 * (float10)0.25;
LAB_00ae7ca0: ;
                  pcVar22 = *(code **)(iVar9 + 0x18);
LAB_00ae7ca6: ;
                  (*pcVar22)((float)fVar24,uVar8);
                }
              }
              else {
                piVar18 = (int *)(**(code **)(*piVar18 + 0xb8))((void *)(piVar18), 0xce9f6639);
                if ((piVar18 != (int *)0x0) &&
                   (uVar8 = FUN_00c0c0e0((int)piVar18), (char)uVar8 == '\0')) {
                  pfVar15 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                  pfVar19 = (float *)(**(code **)(piVar18[0x30] + 0x2c))((void *)(piVar18 + 0x30));
                  fVar27 = pfVar19[1] - pfVar15[1];
                  fVar28 = pfVar19[2] - pfVar15[2];
                  fVar26 = *pfVar19 - *pfVar15;
                  fVar29 = fVar28 * fVar28 + fVar27 * fVar27 + fVar26 * fVar26;
                  fVar24 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
                  fVar25 = (float10)(**(code **)(piVar18[0x30] + 0x74))((void *)(piVar18 + 0x30));
                  fVar1 = (float)((fVar25 + (float10)(float)fVar24) - (float10)1.0);
                  if (fVar29 < fVar1 * fVar1) {
                    puVar14 = (undefined *)FUN_00b5b800();
                    if (puVar14 != &DAT_01654c10) {
                      fStack_1c = 1.0 / SQRT(fVar29);
                      fStack_24 = fStack_1c * fVar26;
                      fStack_20 = fVar27 * fStack_1c;
                      fStack_1c = fVar28 * fStack_1c;
                      iVar9 = piVar18[0x16a];
                      uVar8 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13), 6,&fStack_24,0);
                      fVar24 = (float10)(**(code **)(piVar18[0x16a] + 0x58))((void *)(piVar18 + 0x16a), uVar8);
                      goto LAB_00ae7ca0;
                    }
                    if (*(char *)((int)piVar18 + 0x137) != '\0') {
                      iVar9 = (**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
                      iVar23 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
                      if (iVar23 != iVar9) {
                        iVar9 = piVar18[0x16a];
                        fStack_10 = 1.0 / SQRT(fVar29);
                        fStack_18 = fStack_10 * fVar26;
                        fStack_14 = fVar27 * fStack_10;
                        fStack_10 = fVar28 * fStack_10;
                        uVar8 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13), 6,&fStack_18,0);
                        fVar24 = FUN_00c9f330((int)piVar13);
                        pcVar22 = *(code **)(iVar9 + 0x18);
                        goto LAB_00ae7ca6;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
#undef cStack_55
#undef local_50
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// GetVehicleResourceTag @ 0x00c9e6d0 (SporeApp(V2).c:1388995)
undefined4 GetVehicleResourceTag(int param_1, int param_2)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    return *(undefined4 *)(&DAT_01474a20 + param_2 * 4);
  }
  return *(undefined4 *)(&DAT_014749e4 + param_2 * 4 + param_1 * 0xc);
}

// FUN_00c9e700 @ 0x00c9e700 (SporeApp(V2).c:1389009) [vcall_this]
void FUN_00c9e700(int param_1)
{
  char cVar1;
  undefined *puVar2;
  int *piVar3;
  float10 fVar4;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c04) {
    cVar1 = (**(code **)(*(int *)(param_1 + 0x34) + 0x58))((void *)(param_1 + 0x34));
    if (cVar1 != '\0') {
      fVar4 = FUN_00bfc490((int *)(param_1 + 0x508));
      if (fVar4 <= (float10)0.6) {
        fVar4 = FUN_00bfc490((int *)(param_1 + 0x508));
        if ((float10)0 < fVar4) {
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          *(undefined1 *)(piVar3 + 0x10c) = 1;
        }
      }
    }
  }
  return;
}

// FUN_00c9e860 @ 0x00c9e860 (SporeApp(V2).c:1389081)
int FUN_00c9e860(int param_1)
{
  return param_1 + 0xb8c;
}

// FUN_00c9e870 @ 0x00c9e870 (SporeApp(V2).c:1389089)
void FUN_00c9e870(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xc38) = param_1;
  return;
}

// FUN_00c9e880 @ 0x00c9e880 (SporeApp(V2).c:1389098)
int FUN_00c9e880(int param_1)
{
  return param_1 + 0xb80;
}

// FUN_00c9e8a0 @ 0x00c9e8a0 (SporeApp(V2).c:1389106)
void FUN_00c9e8a0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *param_1 = *(undefined4 *)((int)this + 0xc3c);
  param_1[1] = *(undefined4 *)((int)this + 0xc40);
  param_1[2] = *(undefined4 *)((int)this + 0xc44);
  *param_2 = *(undefined4 *)((int)this + 0xc48);
  *param_3 = *(undefined4 *)((int)this + 0xc4c);
  return;
}

// FUN_00c9e960 @ 0x00c9e960 (SporeApp(V2).c:1389152) [regvars, vcall_this]
uint FUN_00c9e960(void *this, float *param_1)
{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  void *this_00;
  float *pfVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  uVar3 = FUN_00c9e8e0(*(int *)((int)this + 0xb1c),param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  if (*(int *)((int)this + 0xb1c) == 2) {
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  this_00 = (void *)FUN_00b3d350();
  pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  uVar1 = FUN_00b88590(this_00,pfVar4);
  uVar2 = FUN_00b88590(this_00,param_1);
  return CONCAT31((int3)((uint)CONCAT22(extraout_var_00,uVar2) >> 8),
                  CONCAT22(extraout_var,uVar1) == CONCAT22(extraout_var_00,uVar2));
}

// FUN_00c9eb80 @ 0x00c9eb80 (SporeApp(V2).c:1389234) [regvars]
float10 FUN_00c9eb80(int param_1)
{
  byte bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  undefined3 extraout_var_00;
  
  if (*(int *)(param_1 + 0xb1c) != 2) {
    bVar1 = FUN_00c9eaf0(param_1);
    if (CONCAT31(extraout_var_00,bVar1) == 1) {
      return (float10)3.0;
    }
    return (float10)0;
  }
  bVar1 = FUN_00c9eaf0(param_1);
  if (CONCAT31(extraout_var,bVar1) == 7) {
    return (float10)50.0;
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    return (float10)40.0;
  }
  return (float10)70.0;
}

// FUN_00c9ec80 @ 0x00c9ec80 (SporeApp(V2).c:1389301)
void FUN_00c9ec80(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  
  *(char *)((int)this + 0xbce) = param_1;
  if (param_1 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x40;
    return;
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xffffffbf;
  return;
}

// FUN_00c9ecb0 @ 0x00c9ecb0 (SporeApp(V2).c:1389319)
void FUN_00c9ecb0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  
  if (param_1 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x80;
    return;
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xffffff7f;
  return;
}

// FUN_00c9ed00 @ 0x00c9ed00 (SporeApp(V2).c:1389336)
undefined4 FUN_00c9ed00(int param_1)
{
  if (param_1 < 0x1a4e0709) {
    if (param_1 != 0x1a4e0708) {
      if (param_1 < -0x43efbe19) {
        if (param_1 != -0x43efbe1a) {
          if (param_1 == -0x7069c235) {
            return 1;
          }
          if (param_1 == -0x671fc3f3) {
            return 2;
          }
          return 0;
        }
      }
      else if (param_1 != -0x3f48bd79) {
        if (param_1 == -0x3ea96a26) {
          return 1;
        }
        return 0;
      }
      return 0;
    }
  }
  else if (param_1 < 0x441cd3e7) {
    if (param_1 != 0x441cd3e6) {
      if (param_1 != 0x1f2a25b6) {
        if (param_1 == 0x2090a11b) {
          return 2;
        }
        if (param_1 != 0x2a5147a9) {
          return 0;
        }
      }
      return 1;
    }
  }
  else if (param_1 != 0x449c040f) {
    return 0;
  }
  return 2;
}

// FUN_00c9ed80 @ 0x00c9ed80 (SporeApp(V2).c:1389382)
undefined4 FUN_00c9ed80(int param_1)
{
  undefined *puVar1;
  
  if (param_1 < 0x1a4e0709) {
    if (param_1 == 0x1a4e0708) {
      return 2;
    }
    if (param_1 < -0x43efbe19) {
      if (param_1 != -0x43efbe1a) {
        if (param_1 == -0x7069c235) {
          return 0;
        }
        if (param_1 != -0x671fc3f3) {
          if (param_1 == -0x65282b56) {
            return 1;
          }
          return 0;
        }
        return 0;
      }
    }
    else {
      if (param_1 == -0x3f48bd79) {
        return 3;
      }
      if (param_1 != -0x3ea96a26) {
        if (param_1 == -0x98f55bd) {
          return 2;
        }
        return 0;
      }
    }
  }
  else {
    if (0x441cd3e6 < param_1) {
      if (param_1 == 0x449c040f) {
        return 1;
      }
      if (param_1 != 0x7d433fad) {
        return 0;
      }
      return 0;
    }
    if (param_1 == 0x441cd3e6) {
      return 0;
    }
    if (param_1 == 0x1f2a25b6) {
      return 1;
    }
    if (param_1 != 0x2090a11b) {
      if (param_1 != 0x2a5147a9) {
        return 0;
      }
      return 2;
    }
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c10) {
    return 0;
  }
  return 0;
}

// FUN_00c9ee20 @ 0x00c9ee20 (SporeApp(V2).c:1389449)
void FUN_00c9ee20(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd24) = param_1;
  return;
}

// FUN_00c9ee30 @ 0x00c9ee30 (SporeApp(V2).c:1389458)
void FUN_00c9ee30(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd28) = param_1;
  *(undefined4 *)((int)this + 0xd24) = param_1;
  return;
}

// FUN_00c9f130 @ 0x00c9f130 (SporeApp(V2).c:1389683) [frame]
void FUN_00c9f130(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = param_1;
  this = (void *)FUN_00b3d350();
  pfVar2 = (float *)FUN_00b81630(this,local_c,(float *)(param_1 + 5));
  param_1[5] = (int)*pfVar2;
  param_1[6] = (int)pfVar2[1];
  param_1[7] = (int)pfVar2[2];
  param_1 = (int *)((param_1[1] - *param_1) / 0x3c);
  if (0 < (int)param_1) {
    iVar4 = 0;
    do {
      pfVar2 = (float *)(iVar4 + *piVar1);
      pfVar3 = (float *)FUN_00b81630(this,local_c,pfVar2);
      *pfVar2 = *pfVar3;
      pfVar2[1] = pfVar3[1];
      iVar4 = iVar4 + 0x3c;
      param_1 = (int *)((int)param_1 + -1);
      pfVar2[2] = pfVar3[2];
    } while (param_1 != (int *)0x0);
  }
  return;
}
#undef local_c

// FUN_00c9f250 @ 0x00c9f250 (SporeApp(V2).c:1389754) [ci_lift]
int FUN_00c9f250_ghidra(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0xc68) - *(int *)(param_1 + 0xc64) >> 4;
  if (0 < iVar2) {
    iVar4 = 0;
    iVar3 = iVar2;
    do {
      uVar1 = FUN_0104bd50(*(int *)(iVar4 + *(int *)(param_1 + 0xc64)));
      if ((char)uVar1 != '\0') {
        piVar5 = *(int **)(iVar4 + *(int *)(param_1 + 0xc64));
        FUN_00b3d390();
        FUN_0104fa90(piVar5);
      }
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((*(int *)(param_1 + 0xb60) != 0) &&
     (uVar1 = FUN_0104bd50(*(int *)(param_1 + 0xb60)), (char)uVar1 != '\0')) {
    piVar5 = *(int **)(param_1 + 0xb60);
    FUN_00b3d390();
    FUN_0104fa90(piVar5);
  }
  return iVar2;
}

// FUN_00c9f3d0 @ 0x00c9f3d0 (SporeApp(V2).c:1389851) [vcall_this]
undefined4 FUN_00c9f3d0(int param_1)
{
  int *piVar1;
  char cVar2;
  
  if (*(int **)(param_1 + 0xb5c) == (int *)0x0) {
    return 0;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0xb5c) + 0x2c))((void *)(*(int *)(param_1 + 0xb5c)));
  if (cVar2 != '\0') {
    piVar1 = *(int **)(param_1 + 0xb5c);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xb5c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return *(undefined4 *)(param_1 + 0xb5c);
}

// FUN_00c9f5c0 @ 0x00c9f5c0 (SporeApp(V2).c:1389958) [vcall_this]
void FUN_00c9f5c0(int *param_1)
{
  char cVar1;
  undefined *puVar2;
  void *this;
  uint uVar3;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c04) {
    cVar1 = (**(code **)(param_1[0xd] + 0x58))((void *)(param_1 + 0xd));
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(param_1[0xd] + 0x50))((void *)(param_1 + 0xd));
      uVar3 = (uint)(cVar1 != '\0');
      cVar1 = FUN_00bfc5d0((int)(param_1 + 0x142));
      if ((cVar1 != '\0') || (cVar1 = (**(code **)(param_1[0xd] + 0x24))((void *)(param_1 + 0xd)), cVar1 != '\0')) {
        uVar3 = uVar3 | 2;
      }
      cVar1 = uVar3 != param_1[0x30e];
      if ((bool)cVar1) {
        param_1[0x30e] = uVar3;
      }
      this = (void *)FUN_00cf74c0();
      FUN_00cf8d60(this,param_1,cVar1,(byte)uVar3);
    }
  }
  return;
}

// FUN_00c9f650 @ 0x00c9f650 (SporeApp(V2).c:1389989) [vcall_this]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
int * FUN_00c9f650(void *this, int *param_1)
{
  int iVar1;
  void *this_00;
  int *piVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b25f40(this_00,iVar1);
  if (piVar2 != (int *)0x0) {
    *param_1 = piVar2[0x31];
    param_1[1] = piVar2[0x32];
    param_1[2] = piVar2[0x33];
    return param_1;
  }
  *param_1 = DAT_01699b08;
  param_1[1] = DAT_01699b0c;
  param_1[2] = DAT_01699b10;
  return param_1;
}
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

// FUN_00c9f7c0 @ 0x00c9f7c0 (SporeApp(V2).c:1390043)
void FUN_00c9f7c0(int param_1)
{
  undefined4 uVar1;
  uint *puVar2;
  
  if (*(int *)(param_1 + 0xb68) != *(int *)(param_1 + 0xb6c)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xb68) + 0x10);
    FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),1,0,0x7f7fffff,(int *)0x0);
    switch(uVar1) {
    case 1: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),2,0,0x7f7fffff,(int *)0x0);
      return;
    case 2: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),4,0,0x7f7fffff,(int *)0x0);
      return;
    case 3: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x10,0,0x7f7fffff,(int *)0x0);
      return;
    case 4: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x20,0,0x7f7fffff,(int *)0x0);
      return;
    case 5: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x40,0,0x7f7fffff,(int *)0x0);
      return;
    case 6: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x80,0,0x7f7fffff,(int *)0x0);
      return;
    case 7: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x100,0,0x7f7fffff,(int *)0x0);
      return;
    case 8: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x200,0,0x7f7fffff,(int *)0x0);
      return;
    case 9: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x400,0,0x7f7fffff,(int *)0x0);
      return;
    case 10: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      puVar2 = FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      if (puVar2 != (uint *)0x0) {
        puVar2[3] = 0;
        return;
      }
      break;
    case 0xb: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      puVar2 = FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      if (puVar2 != (uint *)0x0) {
        puVar2[3] = 1;
        return;
      }
      break;
    case 0xc: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x4000,0,0x7f7fffff,(int *)0x0);
    }
  }
  return;
}

// FUN_00c9fa30 @ 0x00c9fa30 (SporeApp(V2).c:1390105) [vcall_this]
void FUN_00c9fa30(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xb68);
    piVar2 = (int *)*piVar1;
    if (param_1 != piVar2) {
      (**(code **)*param_1)((void *)(param_1));
      *piVar1 = (int)param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00c9fa70 @ 0x00c9fa70 (SporeApp(V2).c:1390127)
void FUN_00c9fa70(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  
  *(undefined4 *)((int)this + 0xb24) = param_1;
  puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xfffffcff;
  if (*(int *)((int)this + 0xb24) == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x100;
    if (param_2 == '\0') {
      iVar3 = *(int *)(&DAT_01474a54 + *(int *)((int)this + 0xb20) * 4);
      pvVar2 = (void *)FUN_00c9efc0();
      FUN_00dcc300(pvVar2,iVar3);
    }
  }
  else if ((*(int *)((int)this + 0xb24) == 1) &&
          (puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc), *puVar1 = *puVar1 | 0x200,
          param_2 == '\0')) {
    iVar3 = *(int *)(&DAT_01474a68 + *(int *)((int)this + 0xb20) * 4);
    pvVar2 = (void *)FUN_00c9efc0();
    FUN_00dcc300(pvVar2,iVar3);
    return;
  }
  return;
}

// FUN_00c9fdc0 @ 0x00c9fdc0 (SporeApp(V2).c:1390267) [vcall_this]
undefined4 * FUN_00c9fdc0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x284) == 0) {
    puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
    return param_1;
  }
  if (*(int *)((int)this + 0x228) == *(int *)((int)this + 0x22c)) {
    *param_1 = *(undefined4 *)((int)this + 0x23c);
    param_1[1] = *(undefined4 *)((int)this + 0x240);
    param_1[2] = *(undefined4 *)((int)this + 0x244);
    return param_1;
  }
  iVar1 = *(int *)((int)this + 0x22c);
  *param_1 = *(undefined4 *)(iVar1 + -0x3c);
  param_1[1] = *(undefined4 *)(iVar1 + -0x38);
  param_1[2] = *(undefined4 *)(iVar1 + -0x34);
  return param_1;
}

// FUN_00c9fe40 @ 0x00c9fe40 (SporeApp(V2).c:1390295) [code_label, regvars, vcall_this]
uint FUN_00c9fe40(void *this, int param_1)
{
  extern uint LAB_00c9feaa();
  ushort uVar1;
  void *this_00;
  float *pfVar2;
  undefined2 extraout_var;
  int iVar4;
  undefined2 extraout_var_00;
  int iVar3;
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 == (void *)0x0) {
    return 0;
  }
  pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  uVar1 = FUN_00b88590(this_00,pfVar2);
  iVar3 = CONCAT22(extraout_var,uVar1);
  iVar4 = *(int *)((int)this + 0xb1c);
  if (iVar4 == 0) {
    iVar4 = 0;
    if (*(char *)(iVar3 + *(int *)((int)this_00 + 100)) == '\0') goto LAB_00c9feaa;
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  }
  else {
    if (iVar4 != 1) {
      return iVar4 - 2U & 0xffffff00;
    }
    iVar4 = *(int *)((int)this_00 + 100);
    if (*(char *)(iVar3 + iVar4) != '\0') {
LAB_00c9feaa: ;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  }
  uVar1 = FUN_00b88590(this_00,pfVar2);
  return CONCAT31((int3)((uint)CONCAT22(extraout_var_00,uVar1) >> 8),
                  iVar3 == CONCAT22(extraout_var_00,uVar1));
}

// FUN_00c9fee0 @ 0x00c9fee0 (SporeApp(V2).c:1390337) [vcall_this]
undefined4 FUN_00c9fee0(int param_1)
{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xb7c) != 0) {
    if (*(int **)(param_1 + 0xb7c) == (int *)0x0) {
      return 0;
    }
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xb7c) + 0xb8))((void *)(*(int *)(param_1 + 0xb7c)), 0x17f243b);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (cVar1 != '\0') {
        piVar2 = *(int **)(param_1 + 0xb7c);
        *(undefined4 *)(param_1 + 0xb7c) = 0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
    }
  }
  return *(undefined4 *)(param_1 + 0xb7c);
}

// FUN_00ca0170 @ 0x00ca0170 (SporeApp(V2).c:1390501) [frame, vcall_this]
undefined * FUN_00ca0170(void *this, float *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)this + 0xb1c) == 2) {
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c10) {
      return &DAT_01654c00;
    }
  }
  FUN_00b3d350();
  pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fStack_c = *param_1 - *pfVar5;
  fStack_8 = param_1[1] - pfVar5[1];
  fStack_4 = param_1[2] - pfVar5[2];
  fVar3 = SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c);
  if (200.0 < fVar3) {
    return (undefined *)CONCAT31((int3)((uint)pfVar5 >> 8),1);
  }
  fStack_10 = 1.0 / fVar3;
  fStack_18 = fStack_10 * fStack_c;
  fStack_14 = fStack_8 * fStack_10;
  fStack_10 = fStack_4 * fStack_10;
  pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fStack_24 = *pfVar5 + fStack_18;
  fStack_20 = pfVar5[1] + fStack_14;
  fStack_1c = pfVar5[2] + fStack_10;
  iVar8 = 0;
  if (0 < (int)ROUND(fVar3 * 0.6666667)) {
    do {
      iVar1 = *(int *)((int)this + 0xb1c);
      pfVar5 = (float *)FUN_00b3d350();
      if (iVar1 == 0) {
        uVar7 = FUN_00b7e840(pfVar5,&fStack_24);
        uVar2 = uVar7 & 0x98000000;
LAB_00ca02e2: ;
        pfVar5 = (float *)CONCAT31((int3)(uVar7 >> 8),uVar2 == 0);
LAB_00ca02e5: ;
        if ((char)pfVar5 == '\0') {
          return (undefined *)CONCAT31((int3)((uint)pfVar5 >> 8),1);
        }
      }
      else {
        if (iVar1 == 1) {
          uVar7 = FUN_00b7e840(pfVar5,&fStack_24);
          uVar2 = uVar7 & 0x58000000;
          goto LAB_00ca02e2;
        }
        if (iVar1 == 2) {
          uVar6 = FUN_00b7e840(pfVar5,&fStack_24);
          pfVar5 = (float *)(uint)(~(byte)((uint)uVar6 >> 0x1d) & 1);
          goto LAB_00ca02e5;
        }
      }
      fStack_24 = fStack_24 + fStack_18;
      fStack_20 = fStack_20 + fStack_14;
      fStack_1c = fStack_1c + fStack_10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)ROUND(fVar3 * 0.6666667));
  }
  return (undefined *)((uint)pfVar5 & 0xffffff00);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ca1310 @ 0x00ca1310 (SporeApp(V2).c:1391383) [ci_lift, frame, regvars]
undefined4 FUN_00ca1310_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x60);
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  undefined4 in_EAX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar5 = param_1;
  fVar2 = *param_1;
  if ((fVar2 == param_1[3]) && (param_1[1] == param_1[4])) {
    fVar16 = param_1[2];
    pfVar1 = param_1 + 5;
    if (fVar16 == *pfVar1) {
      param_1[0x18] = 0.0;
      param_1[0x1a] = 0.0;
      param_1[0x1b] = 0.0;
      return CONCAT31(CONCAT21((short)((uint)in_EAX >> 0x10),
                               (fVar16 == *pfVar1) << 6 | (NAN(fVar16) || NAN(*pfVar1)) << 2 | 2U |
                               fVar16 < *pfVar1),1);
    }
  }
  fVar16 = param_1[3];
  fVar18 = 1.0 / SQRT(fVar16 * fVar16 + param_1[4] * param_1[4] + param_1[5] * param_1[5] + 1e-08);
  fVar15 = param_1[2];
  fVar3 = param_1[1];
  fVar17 = 1.0 / SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar15 * fVar15 + 1e-08);
  local_24 = fVar2 * fVar17 + fVar16 * fVar18;
  local_1c = fVar15 * fVar17 + param_1[5] * fVar18;
  local_20 = fVar3 * fVar17 + param_1[4] * fVar18;
  fVar16 = 1.0 / SQRT(local_20 * local_20 + local_1c * local_1c + local_24 * local_24 + 1e-08);
  local_24 = fVar16 * local_24;
  local_20 = local_20 * fVar16;
  local_1c = local_1c * fVar16;
  fVar16 = param_1[6] * local_24 + param_1[8] * local_1c + param_1[7] * local_20;
  fVar17 = param_1[6] - fVar16 * local_24;
  local_38 = param_1[7] - local_20 * fVar16;
  local_34 = param_1[8] - local_1c * fVar16;
  fVar18 = SQRT((param_1[3] - fVar2) * (param_1[3] - fVar2) +
                (param_1[4] - fVar3) * (param_1[4] - fVar3) +
                (param_1[5] - fVar15) * (param_1[5] - fVar15));
  local_3c = 1.0 / SQRT(local_38 * local_38 + local_34 * local_34 + fVar17 * fVar17 + 1e-08);
  local_34 = local_34 * local_3c;
  local_38 = local_38 * local_3c;
  local_3c = local_3c * fVar17;
  fVar16 = param_1[9] * local_24 + param_1[0xb] * local_1c + param_1[10] * local_20;
  fVar17 = param_1[9] - fVar16 * local_24;
  local_8 = param_1[10] - local_20 * fVar16;
  local_4 = param_1[0xb] - local_1c * fVar16;
  local_c = 1.0 / SQRT(local_8 * local_8 + local_4 * local_4 + fVar17 * fVar17 + 1e-08);
  local_8 = local_8 * local_c;
  local_4 = local_4 * local_c;
  local_c = local_c * fVar17;
  local_2c = 1.0 / fVar18;
  local_28 = (param_1[5] - fVar15) * local_2c;
  local_30 = local_2c * (param_1[3] - fVar2);
  local_2c = (param_1[4] - fVar3) * local_2c;
  local_18 = local_2c * local_1c - local_28 * local_20;
  local_14 = local_28 * local_24 - local_1c * local_30;
  local_10 = local_20 * local_30 - local_2c * local_24;
  fVar6 = FUN_006994a0(&local_18,&local_3c,&local_24);
  fVar7 = FUN_006994a0(&local_18,&local_c,&local_24);
  fVar2 = (float)fVar7;
  param_1[0x20] = local_18;
  param_1[0x21] = local_14;
  param_1[0x22] = local_10;
  param_1[0x23] = local_30;
  param_1[0x24] = local_2c;
  param_1[0x25] = local_28;
  fVar16 = DAT_0157c724;
  cVar4 = *(char *)(param_1 + 0xc);
  param_1[0x26] = local_24;
  param_1[0x27] = local_20;
  param_1[0x28] = local_1c;
  if (cVar4 == '\0') {
    local_5c = fVar16 + (float)fVar6;
  }
  else {
    local_5c = (float)fVar6 - fVar16;
  }
  if (*(char *)((int)param_1 + 0x31) == '\0') {
    fVar15 = fVar16 + fVar2;
  }
  else {
    fVar15 = fVar2 - fVar16;
  }
  for (; DAT_0169a280 < local_5c; local_5c = local_5c - DAT_0169a280) {
  }
  for (; local_5c < 0.0; local_5c = local_5c + DAT_0169a280) {
  }
  for (; DAT_0169a280 < fVar15; fVar15 = fVar15 - DAT_0169a280) {
  }
  for (; fVar15 < 0.0; fVar15 = fVar15 + DAT_0169a280) {
  }
  fVar3 = param_1[0xd];
  fVar6 = (float10)fVar3;
  fVar7 = (float10)fcos((float10)local_5c);
  fVar7 = fVar7 * fVar6;
  local_18 = (float)fVar7;
  fVar8 = (float10)fsin((float10)local_5c);
  fVar8 = fVar8 * fVar6;
  local_14 = (float)fVar8;
  fVar9 = (float10)fcos((float10)fVar15);
  fVar9 = fVar9 * fVar6;
  fVar10 = (float10)fsin((float10)fVar15);
  fVar11 = fVar10 * fVar6 + (float10)fVar18;
  local_20 = (float)fVar11;
  fVar10 = fVar9 - fVar7;
  fVar11 = fVar11 - fVar8;
  local_48 = (float)SQRT(fVar10 * fVar10 + fVar11 * fVar11);
  fVar12 = (float10)fpatan(fVar11,fVar10);
  fVar18 = (float)fVar12;
  if ((float10)DAT_0169a280 < fVar12) {
    do {
      fVar18 = fVar18 - DAT_0169a280;
    } while (DAT_0169a280 < fVar18);
  }
  for (; fVar18 < 0.0; fVar18 = fVar18 + DAT_0169a280) {
  }
  if (cVar4 == *(char *)((int)param_1 + 0x31)) {
    if (cVar4 == '\0') {
      fVar16 = -fVar16;
    }
    for (fVar16 = fVar18 + fVar16; DAT_0169a280 < fVar16; fVar16 = fVar16 - DAT_0169a280) {
    }
    for (; fVar16 < 0.0; fVar16 = fVar16 + DAT_0169a280) {
    }
    local_5c = local_5c + DAT_0157c728;
    fVar12 = (float10)fcos((float10)fVar16);
    fVar7 = fVar12 * fVar6 + fVar7;
    local_3c = (float)fVar7;
    fVar12 = (float10)fsin((float10)fVar16);
    fVar8 = fVar12 * fVar6 + fVar8;
    local_38 = (float)fVar8;
    local_30 = (float)(fVar7 + fVar10);
    local_2c = (float)(fVar8 + fVar11);
    for (; DAT_0169a280 < local_5c; local_5c = local_5c - DAT_0169a280) {
    }
    for (; local_5c < 0.0; local_5c = local_5c + DAT_0169a280) {
    }
    if (cVar4 == '\0') {
      fVar17 = fVar16 - local_5c;
    }
    else {
      fVar17 = local_5c - fVar16;
    }
    for (; DAT_0169a280 < fVar17; fVar17 = fVar17 - DAT_0169a280) {
    }
    for (; fVar17 < 0.0; fVar17 = fVar17 + DAT_0169a280) {
    }
    fVar17 = fVar17 * fVar3;
    for (fVar15 = fVar15 + DAT_0157c728; DAT_0169a280 < fVar15; fVar15 = fVar15 - DAT_0169a280) {
    }
    for (; fVar15 < 0.0; fVar15 = fVar15 + DAT_0169a280) {
    }
    if (*(char *)((int)param_1 + 0x31) == '\0') {
      fVar15 = fVar15 - fVar16;
    }
    else {
      fVar15 = fVar16 - fVar15;
    }
    for (; DAT_0169a280 < fVar15; fVar15 = fVar15 - DAT_0169a280) {
    }
    for (; fVar15 < 0.0; fVar15 = fVar15 + DAT_0169a280) {
    }
    fVar15 = fVar15 * fVar3;
    local_24 = (float)fVar9;
  }
  else {
    if ((float)SQRT((fVar8 - (float10)local_20) * (fVar8 - (float10)local_20) +
                    (fVar7 - fVar9) * (fVar7 - fVar9)) < fVar3 * 2.0) {
      return (uint)local_24 & 0xffffff00;
    }
    local_24 = (float)fVar9;
    fVar6 = (float10)ghidra_CIacos();
    if (cVar4 == '\0') {
      fVar18 = fVar18 - (float)fVar6;
    }
    else {
      fVar18 = fVar18 + (float)fVar6;
    }
    fVar6 = FUN_00ca11c0(fVar18);
    fVar17 = (float)fVar6;
    fVar6 = FUN_00ca11c0((float)(fVar6 + (float10)DAT_0157c728));
    fVar16 = (float)fVar6;
    fVar7 = (float10)fcos((float10)fVar17);
    fVar8 = (float10)fVar3;
    local_3c = (float)(fVar7 * fVar8 + (float10)local_18);
    fVar7 = (float10)fsin((float10)fVar17);
    local_38 = (float)(fVar7 * fVar8 + (float10)local_14);
    fVar7 = (float10)fcos(fVar6);
    local_30 = (float)(fVar7 * fVar8 + (float10)local_24);
    fVar6 = (float10)fsin(fVar6);
    local_2c = (float)(fVar6 * fVar8 + (float10)local_20);
    fVar13 = local_2c - local_38;
    fVar14 = local_30 - local_3c;
    fVar6 = (float10)fpatan((float10)fVar13,(float10)fVar14);
    fVar6 = FUN_00ca11c0((float)fVar6);
    fVar18 = (float)fVar6;
    local_48 = SQRT(fVar14 * fVar14 + fVar13 * fVar13);
    fVar6 = FUN_00ca11c0(local_5c + DAT_0157c728);
    local_5c = (float)fVar6;
    if (cVar4 == '\0') {
      fVar17 = fVar17 - local_5c;
    }
    else {
      fVar17 = local_5c - fVar17;
    }
    fVar6 = FUN_00ca11c0(fVar17);
    fVar17 = (float)(fVar6 * (float10)fVar3);
    fVar6 = FUN_00ca11c0(fVar15 + DAT_0157c728);
    if (*(char *)((int)param_1 + 0x31) == '\0') {
      param_1 = (float *)ghidra_f2p(((float)fVar6 - fVar16));
    }
    else {
      param_1 = (float *)ghidra_f2p((fVar16 - (float)fVar6));
    }
    fVar6 = FUN_00ca11c0(ghidra_p2f((void *)(param_1)));
    fVar15 = (float)(fVar6 * (float10)fVar3);
  }
  pfVar5[0x10] = local_18;
  pfVar5[0x19] = fVar15;
  pfVar5[0x11] = local_14;
  pfVar5[0x1a] = local_48;
  pfVar5[0x15] = local_38;
  pfVar5[0x14] = local_3c;
  pfVar5[0x12] = local_24;
  pfVar5[0x1c] = local_5c;
  pfVar5[0x16] = local_30;
  pfVar5[0x18] = fVar17;
  pfVar5[0x1b] = fVar15 + fVar17 + local_48;
  pfVar5[0x1d] = fVar2;
  pfVar5[0x1e] = fVar18;
  pfVar5[0x13] = local_20;
  pfVar5[0x17] = local_2c;
  pfVar5[0x1f] = fVar16;
  return CONCAT31((int3)((uint)local_30 >> 8),1);
}
#undef local_5c
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ca2370 @ 0x00ca2370 (SporeApp(V2).c:1391930) [code_label, frame, vcall_this]
bool FUN_00ca2370(void *param_1)
{
  GHIDRA_FRAME(0x2f8);
  extern uint LAB_00ca282d();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  byte *pbVar15;
  float *pfVar16;
  float *pfVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
#define fStack_2f8 GHIDRA_FVAR(float, 0x2f8)
#define fStack_2f4 GHIDRA_FVAR(float, 0x2f4)
#define fStack_2f0 GHIDRA_FVAR(float, 0x2f0)
#define fStack_2ec GHIDRA_FVAR(float, 0x2ec)
#define pvStack_2e8 GHIDRA_FVAR(void *, 0x2e8)
#define local_2e4 GHIDRA_FVAR(void *, 0x2e4)
#define iStack_2e0 GHIDRA_FVAR(int, 0x2e0)
#define fStack_2dc GHIDRA_FVAR(float, 0x2dc)
#define fStack_2d8 GHIDRA_FVAR(float, 0x2d8)
#define fStack_2d4 GHIDRA_FVAR(float, 0x2d4)
#define afStack_2d0 GHIDRA_FARR(float, [3], 0x2d0)
#define afStack_2c4 GHIDRA_FARR(float, [4], 0x2c4)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define uStack_2ac GHIDRA_FVAR(undefined4, 0x2ac)
#define uStack_2a8 GHIDRA_FVAR(undefined4, 0x2a8)
#define uStack_2a4 GHIDRA_FVAR(undefined4, 0x2a4)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define uStack_294 GHIDRA_FVAR(undefined1, 0x294)
#define uStack_293 GHIDRA_FVAR(undefined1, 0x293)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_288 GHIDRA_FVAR(float, 0x288)
#define abStack_1e3 GHIDRA_FARR(byte, [483], 0x1e3)
  
  local_2e4 = param_1;
  puVar5 = (undefined4 *)FUN_00c41ec0(*(int *)((int)param_1 + 0x10) + 0x34);
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x34) + 0x2c))((void *)(*(int *)((int)param_1 + 0x10) + 0x34));
  afStack_2c4[1] = *pfVar6;
  afStack_2c4[2] = pfVar6[1];
  afStack_2c4[3] = pfVar6[2];
  fStack_2b4 = (float)puVar5[5];
  fStack_2b0 = (float)puVar5[6];
  uStack_2ac = puVar5[7];
  puVar7 = (undefined4 *)
           (**(code **)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x34) + 0x5c))((void *)(*(int *)((int)param_1 + 0x10) + 0x34), &fStack_2f0);
  uStack_2ac = *puVar7;
  uStack_2a8 = puVar7[1];
  uStack_2a4 = puVar7[2];
  pfVar6 = (float *)*puVar5;
  if (pfVar6 == (float *)puVar5[1]) {
    if (puVar5[0x17] == 3) {
      fStack_2a0 = (float)puVar5[0x14];
      fStack_29c = (float)puVar5[0x15];
      fStack_298 = (float)puVar5[0x16];
    }
    else {
      iVar13 = FUN_00c9fee0(*(int *)((int)param_1 + 0x10));
      if (iVar13 == 0) {
        fStack_2f4 = afStack_2c4[3] - afStack_2c4[0];
        fStack_2f0 = fStack_2b4 - afStack_2c4[1];
        fStack_2ec = fStack_2b0 - afStack_2c4[2];
        pfVar6 = FUN_00449c20(afStack_2d0,&fStack_2f4);
        fStack_2a0 = *pfVar6;
        fStack_29c = pfVar6[1];
        fStack_298 = pfVar6[2];
      }
      else {
        piVar8 = (int *)FUN_00c9fee0(*(int *)((int)param_1 + 0x10));
        pfVar6 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
        fStack_2f4 = *pfVar6 - afStack_2c4[3];
        fStack_2f0 = pfVar6[1] - fStack_2b4;
        fStack_2ec = pfVar6[2] - fStack_2b0;
        pfVar6 = FUN_00449c20(afStack_2d0,&fStack_2f4);
        fStack_2a0 = *pfVar6;
        fStack_29c = pfVar6[1];
        fStack_298 = pfVar6[2];
      }
    }
  }
  else {
    fStack_298 = pfVar6[2] - fStack_2b0;
    fStack_2f0 = pfVar6[1] - fStack_2b4;
    fStack_2f4 = *pfVar6 - afStack_2c4[3];
    fVar19 = 1.0 / SQRT(fStack_2f4 * fStack_2f4 + fStack_2f0 * fStack_2f0 + fStack_298 * fStack_298
                        + 1e-08);
    fStack_2f4 = fVar19 * fStack_2f4;
    fStack_2f0 = fStack_2f0 * fVar19;
    fStack_298 = fStack_298 * fVar19;
    fStack_2ec = fStack_298;
    fStack_2a0 = fStack_2f4;
    fStack_29c = fStack_2f0;
  }
  fVar18 = (float10)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x34) + 200))((void *)(*(int *)((int)param_1 + 0x10) + 0x34));
  fStack_288 = (float)fVar18;
  if (fVar18 == (float10)0) {
    iVar13 = *(int *)((int)param_1 + 0x10);
    fStack_2f8 = 1.0;
    puVar9 = (undefined *)FUN_00b5b800();
    if ((puVar9 == &DAT_01654c10) &&
       (iVar10 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),iVar13), iVar10 != 0)) {
      fStack_2f8 = *(float *)(iVar10 + 0x490);
    }
    fStack_288 = *(float *)(iVar13 + 0x218) * fStack_2f8;
  }
  uStack_294 = 0;
  uStack_293 = 0;
  uVar11 = 1;
  pbVar15 = abStack_1e3;
  do {
    pfVar6 = afStack_2c4;
    pfVar16 = (float *)(pbVar15 + -0x31);
    for (iVar13 = 0x2c; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar16 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar16 = pfVar16 + 1;
    }
    pbVar15[-1] = (byte)uVar11 & 1;
    *pbVar15 = (byte)(uVar11 >> 1) & 1;
    uVar11 = uVar11 + 1;
    pbVar15 = pbVar15 + 0xb0;
  } while ((int)uVar11 < 4);
  fStack_2d4 = fStack_288 * 0.1;
  if (fStack_2d4 == 0.0) {
    return false;
  }
  fVar19 = *(float *)(*(int *)((int)param_1 + 0x10) + 0xd2c);
  if (fVar19 == 0.0) {
    fVar19 = fStack_2d4;
  }
  bVar2 = false;
  bVar1 = false;
  bVar3 = false;
  *(undefined4 *)((int)param_1 + 0x8c) = 0x7f7fffff;
  *(undefined4 *)((int)param_1 + 0x80) = 0x7f7fffff;
  *(undefined4 *)((int)param_1 + 0x84) = 0x7f7fffff;
  local_2e4 = (void *)ghidra_f2p(fStack_288);
  do {
    if (ghidra_p2f((void *)(local_2e4)) < fVar19) break;
    pfVar6 = &fStack_28c;
    iStack_2e0 = 4;
    do {
      pfVar16 = pfVar6 + -0xe;
      pfVar6[-1] = ((DAT_0169a280 / *(float *)(*(int *)((int)param_1 + 0x10) + 0x21c)) /
                   DAT_0169a280) * ghidra_p2f((void *)(local_2e4));
      *pfVar6 = ghidra_p2f((void *)(local_2e4));
      uVar12 = FUN_00ca1310(pfVar16);
      cVar4 = (char)uVar12;
      if (cVar4 != '\0') {
        pfVar14 = (float *)((int)param_1 + 0x20);
        fStack_2d8 = pfVar6[0xc] / pfVar6[1] + pfVar6[10] * (1.0 / *pfVar6) +
                     pfVar6[0xb] * (1.0 / *pfVar6);
        fVar20 = 1.0 / *(float *)((int)param_1 + 0x58);
        fStack_2dc = *(float *)((int)param_1 + 0x88) / *(float *)((int)param_1 + 0x5c) +
                     *(float *)((int)param_1 + 0x80) * fVar20 +
                     *(float *)((int)param_1 + 0x84) * fVar20;
        if ((fStack_2d8 < fStack_2dc) || (param_1 = pvStack_2e8, !bVar3)) {
          if (!bVar1) {
            uVar12 = FUN_00ca2210(pvStack_2e8,pfVar16);
            cVar4 = (char)uVar12;
          }
          param_1 = pvStack_2e8;
          if (cVar4 != '\0') {
            if (!bVar3) {
              pfVar17 = pfVar14;
              for (iVar13 = 0x2c; iVar13 != 0; iVar13 = iVar13 + -1) {
                *pfVar17 = *pfVar16;
                pfVar16 = pfVar16 + 1;
                pfVar17 = pfVar17 + 1;
              }
              bVar3 = true;
            }
            if (fStack_2d8 < fStack_2dc) {
              if ((DAT_0157c728 <= pfVar6[10] * (1.0 / pfVar6[-1])) ||
                 (DAT_0157c728 <= pfVar6[0xb] * (1.0 / pfVar6[-1]))) {
                if (bVar2) goto LAB_00ca282d;
              }
              else {
                bVar2 = true;
              }
              pfVar16 = pfVar6 + -0xe;
              for (iVar13 = 0x2c; iVar13 != 0; iVar13 = iVar13 + -1) {
                *pfVar14 = *pfVar16;
                pfVar16 = pfVar16 + 1;
                pfVar14 = pfVar14 + 1;
              }
            }
          }
        }
      }
LAB_00ca282d: ;
      pfVar6 = pfVar6 + 0x2c;
      iStack_2e0 = iStack_2e0 + -1;
    } while (iStack_2e0 != 0);
    local_2e4 = (void *)ghidra_f2p((ghidra_p2f((void *)(local_2e4)) - fStack_2d4));
    if (ghidra_p2f((void *)(local_2e4)) - fStack_2d4 <= fVar19) {
      bVar1 = true;
    }
  } while (!bVar2);
  *(undefined4 *)((int)param_1 + 0xd0) = 0;
  return bVar3;
}
#undef fStack_2f8
#undef fStack_2f4
#undef fStack_2f0
#undef fStack_2ec
#undef pvStack_2e8
#undef local_2e4
#undef iStack_2e0
#undef fStack_2dc
#undef fStack_2d8
#undef fStack_2d4
#undef afStack_2d0
#undef afStack_2c4
#undef fStack_2b4
#undef fStack_2b0
#undef uStack_2ac
#undef uStack_2a8
#undef uStack_2a4
#undef fStack_2a0
#undef fStack_29c
#undef fStack_298
#undef uStack_294
#undef uStack_293
#undef fStack_28c
#undef fStack_288
#undef abStack_1e3

// FUN_00ca28a0 @ 0x00ca28a0 (SporeApp(V2).c:1392149) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ca28a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0137e8e0();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  float unaff_EBX;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  fVar10 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x34) + 200))((void *)(*(int *)(param_1 + 0x10) + 0x34));
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x2a4);
  *puVar1 = *puVar1 & 0xfffffffd;
  fVar11 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x34) + 0x74))((void *)(*(int *)(param_1 + 0x10) + 0x34));
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x34) + 0x5c))((void *)(*(int *)(param_1 + 0x10) + 0x34), &fStack_c);
  fStack_1c = *pfVar5 * unaff_EBX;
  fStack_18 = pfVar5[1] * unaff_EBX;
  fStack_14 = pfVar5[2] * unaff_EBX;
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x10) + 0x34));
  fStack_28 = *pfVar5;
  fStack_24 = pfVar5[1];
  fStack_20 = pfVar5[2];
  puVar6 = (undefined4 *)FUN_00c420d0(*(int *)(param_1 + 0x10) + 0x34);
  piVar9 = (int *)*puVar6;
  piVar2 = (int *)puVar6[1];
  piVar8 = piVar2;
  do {
    if (piVar9 == piVar2) {
      return (uint)piVar8 & 0xffffff00;
    }
    piVar3 = (int *)*piVar9;
    if (((char)piVar3[0x1c] != '\0') && (*(char *)((int)piVar3 + 0x75) != '\0')) {
      piVar7 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), &LAB_0137e8e0);
      piVar8 = (int *)0x0;
      if ((piVar7 != (int *)0x0) &&
         (piVar8 = (int *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7)), (char)piVar8 == '\0')) {
        fVar12 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
        pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        fVar4 = (float)fVar12 + (float)(fVar10 * (float10)0.3);
        piVar8 = (int *)FUN_00af16f0(&fStack_28,&fStack_1c,(float)fVar11,pfVar5,fVar4,&fStack_2c);
        if ((char)piVar8 != '\0') {
          piVar8 = (int *)(**(code **)(piVar7[0xd] + 200))((void *)(piVar7 + 0xd));
          if (((float10)1.5258789e-05 < extraout_ST0) || ((*(byte *)(piVar7 + 0xa9) & 4) != 0)) {
            if (fVar4 < SQRT((pfVar5[2] - fStack_20) * (pfVar5[2] - fStack_20) +
                             (pfVar5[1] - fStack_24) * (pfVar5[1] - fStack_24) +
                             (*pfVar5 - fStack_28) * (*pfVar5 - fStack_28))) {
              piVar8 = (int *)(*(int **)(param_1 + 0x10))[0x2f1];
              if (((int)piVar8 < piVar7[0x2f1]) ||
                 (((int *)piVar7[0x2f1] == piVar8 && (*(int **)(param_1 + 0x10) < piVar7))))
              goto LAB_00ca2a6f;
            }
          }
          else {
            piVar8 = FUN_00c9fdc0(*(void **)(param_1 + 0x10),&fStack_10);
            if (SQRT((fStack_8 - pfVar5[2]) * (fStack_8 - pfVar5[2]) +
                     (fStack_c - pfVar5[1]) * (fStack_c - pfVar5[1]) +
                     (fStack_10 - *pfVar5) * (fStack_10 - *pfVar5)) < fVar4) {
              puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x2a4);
              *puVar1 = *puVar1 | 2;
LAB_00ca2a6f: ;
              return CONCAT31((int3)((uint)piVar8 >> 8),1);
            }
          }
        }
      }
    }
    piVar9 = piVar9 + 1;
  } while( true );
}
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00ca2ae0 @ 0x00ca2ae0 (SporeApp(V2).c:1392241) [ci_lift, frame, vcall_this]
#undef _DAT_0157d28c
#undef _DAT_0157d290
#undef _DAT_0157d294
#define _DAT_0157d28c (*(undefined4 *)GIMG(0x157d28c))
#define _DAT_0157d290 (*(undefined4 *)GIMG(0x157d290))
#define _DAT_0157d294 (*(undefined4 *)GIMG(0x157d294))
void FUN_00ca2ae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  undefined4 *puVar8;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c10) {
    fVar2 = *(float *)(param_1 + 0xc50);
    uVar6 = (uint)(_DAT_0157d28c <= fVar2);
    if (_DAT_0157d290 <= fVar2) {
      uVar6 = 2;
    }
    if (_DAT_0157d294 <= fVar2) {
      uVar6 = 3;
    }
    piVar3 = *(int **)(param_1 + 0xb60);
    piVar1 = (int *)(param_1 + 0xb60);
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    puVar8 = (undefined4 *)
             (&DAT_0169a118 +
             *(int *)(&DAT_0147492c + (uVar6 + *(int *)(param_1 + 0xb1c) * 4) * 4) * 0xc);
    FUN_00b3d390();
    FUN_0104e340(puVar8);
    fStack_10 = 1.0;
    puVar4 = (undefined *)FUN_00b5b800();
    if ((puVar4 == &DAT_01654c10) &&
       (iVar5 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1), iVar5 != 0)) {
      fStack_10 = *(float *)(iVar5 + 0x494);
    }
    *(float *)(*piVar1 + 0x144) = *(float *)(param_1 + 0xc5c) * fStack_10;
    *(undefined4 *)(*piVar1 + 0x148) = *(undefined4 *)(param_1 + 0xc60);
    *(undefined4 *)(*piVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc50);
    *(bool *)(*piVar1 + 0x150) = *(int *)(param_1 + 0xb1c) != 2;
    return;
  }
  iVar5 = *(int *)(param_1 + 0xb20);
  if (iVar5 == 0) {
    fVar2 = *(float *)(param_1 + 0xc50);
    uVar6 = (uint)(_DAT_0157d28c <= fVar2);
    if (_DAT_0157d290 <= fVar2) {
      uVar6 = 2;
    }
    if (_DAT_0157d294 <= fVar2) {
      uVar6 = 3;
    }
    piVar3 = *(int **)(param_1 + 0xb60);
    piVar1 = (int *)(param_1 + 0xb60);
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    puVar8 = (undefined4 *)
             (&DAT_0169a1a8 + (&DAT_01474960)[uVar6 + *(int *)(param_1 + 0xb1c) * 4] * 0xc);
    FUN_00b3d390();
    FUN_0104e340(puVar8);
    fStack_10 = 1.0;
    puVar4 = (undefined *)FUN_00b5b800();
    if ((puVar4 == &DAT_01654c10) &&
       (iVar5 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1), iVar5 != 0)) {
      fStack_10 = *(float *)(iVar5 + 0x494);
    }
    *(float *)(*piVar1 + 0x144) = fStack_10 * *(float *)(param_1 + 0xc5c);
    *(undefined4 *)(*piVar1 + 0x148) = *(undefined4 *)(param_1 + 0xc60);
    *(undefined4 *)(*piVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc50);
    *(bool *)(*piVar1 + 0x150) = *(int *)(param_1 + 0xb1c) != 2;
    if (*(int *)(param_1 + 0xb1c) != 2) {
      piVar3 = *(int **)(param_1 + 0xb64);
      piVar1 = (int *)(param_1 + 0xb64);
      local_c = 0xc15384f4;
      local_8 = 0;
      local_4 = 0;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      puVar8 = &local_c;
      FUN_00b3d390();
      FUN_0104e340(puVar8);
      fStack_10 = 1.0;
      puVar4 = (undefined *)FUN_00b5b800();
      if ((puVar4 == &DAT_01654c10) &&
         (iVar5 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1), iVar5 != 0)) {
        fStack_10 = *(float *)(iVar5 + 0x494);
      }
      *(float *)(*piVar1 + 0x144) = fStack_10 * *(float *)(param_1 + 0xc5c);
      *(undefined4 *)(*piVar1 + 0x148) = *(undefined4 *)(param_1 + 0xc60);
      *(undefined4 *)(*piVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc50);
      *(undefined1 *)(*piVar1 + 0x150) = 0;
      return;
    }
  }
  else {
    if (iVar5 == 1) {
      piVar3 = *(int **)(param_1 + 0xb60);
      piVar1 = (int *)(param_1 + 0xb60);
      local_c = 0x5a7c0045;
      local_8 = 0;
      local_4 = 0;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      puVar8 = &local_c;
      FUN_00b3d390();
      FUN_0104e340(puVar8);
      iVar5 = *piVar1;
      fVar7 = FUN_00c9f330(param_1);
      *(float *)(iVar5 + 0x144) = (float)fVar7;
      *(undefined4 *)(*piVar1 + 0x148) = *(undefined4 *)(param_1 + 0xc60);
      *(undefined4 *)(*piVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc50);
      *(bool *)(*piVar1 + 0x150) = *(int *)(param_1 + 0xb1c) != 2;
      return;
    }
    if (iVar5 == 2) {
      piVar1 = *(int **)(param_1 + 0xb60);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xb60) = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      puVar8 = (undefined4 *)&DAT_01699ce0;
      FUN_00b3d390();
      FUN_0104e340(puVar8);
    }
  }
  return;
}
#undef fStack_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0157d28c
#undef _DAT_0157d290
#undef _DAT_0157d294

// FUN_00ca2e80 @ 0x00ca2e80 (SporeApp(V2).c:1392384) [reloc_const_func]
void FUN_00ca2e80(int param_1)
{
  uint *puVar1;
  float fVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  
  puVar3 = (undefined *)FUN_00b5b800();
  fVar6 = DAT_0169a26c;
  if (*(int *)(param_1 + 0xb1c) == 1) {
    *(undefined4 *)(param_1 + 0x224) = 6;
  }
  else if (*(int *)(param_1 + 0xb1c) == 2) {
    *(undefined4 *)(param_1 + 0x224) = 5;
    FUN_00c43fe0((void *)(param_1 + 0x34),((int)FUN_00b493e0));
    fVar6 = DAT_0169a274;
    fVar2 = DAT_0157c724;
    if (puVar3 != &DAT_01654c10) {
      puVar1 = (uint *)(*(int *)(param_1 + 0xaf0) + 0x5fc);
      *puVar1 = *puVar1 | 0x20;
    }
    else {
      puVar1 = (uint *)(*(int *)(param_1 + 0xaf0) + 0x5fc);
      *puVar1 = *puVar1 | 0x20;
      fVar6 = fVar2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x224) = 7;
    fVar6 = DAT_0169a268;
    if (*(int *)(param_1 + 0xd04) != 0) {
      fVar6 = DAT_0169a270;
    }
  }
  if (puVar3 != &DAT_01654c10) {
    *(float *)(param_1 + 0x21c) = fVar6;
    piVar5 = (int *)DoAllocateBuckets_e68c90(0xd4,"Simulator/cPathAndTurnLocomotion",0);
    if (piVar5 != (int *)0x0) {
      piVar5[2] = (int)&PTR_FUN_013ec458;
      piVar5[3] = 0;
      *piVar5 = (int)&PTR_FUN_01474a80;
      piVar5[2] = (int)&PTR_LAB_0147510c;
      piVar5[4] = param_1;
      piVar5[6] = 0;
      *(undefined1 *)(piVar5 + 7) = 0;
      *(undefined1 *)((int)piVar5 + 0x1d) = 0;
      piVar5[5] = *(int *)(param_1 + 0xb1c);
      FUN_00c421b0((void *)(param_1 + 0x34),piVar5);
      return;
    }
  }
  else {
    *(float *)(param_1 + 0x21c) = DAT_0157c708 * fVar6;
    if (*(int *)(param_1 + 0xb1c) == 2) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Simulator/cFlyingLocomotion",0);
      if (puVar4 != (undefined4 *)0x0) {
        piVar5 = (int *)FUN_00caded0(puVar4);
        FUN_00c421b0((void *)(param_1 + 0x34),piVar5);
        return;
      }
    }
    else {
      piVar5 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cDrivingLocomotion",0);
      if (piVar5 != (int *)0x0) {
        piVar5[2] = (int)&PTR_FUN_013ec458;
        piVar5[3] = 0;
        *piVar5 = (int)&PTR_FUN_01474a2c;
        piVar5[2] = (int)&PTR_LAB_0147510c;
        FUN_00c421b0((void *)(param_1 + 0x34),piVar5);
        return;
      }
    }
  }
  FUN_00c421b0((void *)(param_1 + 0x34),(int *)0x0);
  return;
}

// FUN_00ca3030 @ 0x00ca3030 (SporeApp(V2).c:1392466) [ci_lift, frame, regvars, vcall_this]
float * FUN_00ca3030_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 unaff_ESI;
  int *this_00;
  float10 fVar5;
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  cVar1 = (**(code **)(*(int *)((int)this + -0x508) + 0x2c))((void *)((int)this + -0x508));
  if ((cVar1 != '\0') ||
     (((*(int *)((int)this + 0x618) != 0 && (*(int *)((int)this + 0x618) != 1)) ||
      (*(int *)((int)this + 0x75c) == *(int *)((int)this + 0x760))))) {
    FUN_00bfc8a0(this);
    return param_1;
  }
  if (*(int *)((int)this + 0x760) - *(int *)((int)this + 0x75c) >> 4 <= *(int *)((int)this + 0x770))
  {
    *(undefined4 *)((int)this + 0x770) = 0;
  }
  iStack_4c = 0;
  iStack_48 = 0;
  uVar2 = FUN_006a0c30(*(int **)(*(int *)((int)this + -0x438) + 0x90),(int *)0xf1fae963,
                       (int)&iStack_4c,&iStack_48,unaff_ESI);
  if (((char)uVar2 != '\0') &&
     (iVar3 = *(int *)(*(int *)((int)this + 0x770) * 0x10 + 4 + *(int *)((int)this + 0x75c)),
     iVar3 < iStack_4c)) {
    fStack_44 = *(float *)(iStack_48 + 4 + iVar3 * 0x38);
    iVar3 = iStack_48 + 4 + iVar3 * 0x38;
    fStack_40 = *(float *)(iVar3 + 4);
    fStack_3c = *(float *)(iVar3 + 8);
    FUN_00409930(&uStack_38);
    this_00 = (int *)((int)this + -0x4d4);
    iVar3 = (**(code **)(*(int *)((int)this + -0x4d4) + 0xac))((void *)((int)this + -0x4d4));
    if (iVar3 == 0) {
      FUN_00c897e0(this_00,&uStack_38);
      fVar5 = (float10)(**(code **)(*this_00 + 0x34))((void *)(this_00));
      fStack_28 = (float)fVar5;
      sStack_36 = sStack_36 + 1;
    }
    else {
      iVar3 = (**(code **)(*this_00 + 0xac))((void *)(this_00));
      FUN_00537dc0(&uStack_38,(ushort *)(iVar3 + 8));
    }
    FUN_0044d4f0(&uStack_38,&fStack_44);
    *param_1 = fStack_44;
    param_1[1] = fStack_40;
    param_1[2] = fStack_3c;
    return param_1;
  }
  pfVar4 = (float *)(**(code **)(*(int *)((int)this + -0x4d4) + 0x2c))((void *)((int)this + -0x4d4));
  *param_1 = *pfVar4;
  param_1[1] = pfVar4[1];
  param_1[2] = pfVar4[2];
  return param_1;
}
#undef iStack_4c
#undef iStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef sStack_36
#undef fStack_28

// FUN_00ca31f0 @ 0x00ca31f0 (SporeApp(V2).c:1392535) [frame, vcall_this]
void FUN_00ca31f0(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  char cVar2;
  void *this;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  float *pfVar6;
  float10 fVar7;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define afStack_44 GHIDRA_FARR(float, [3], 0x44)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  this = (void *)FUN_00b3d370();
  piVar1 = (int *)(param_1 + 0x34);
  iVar3 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  if ((((*(char *)((int)this + 0x20) != '\0') && (iVar3 != 0)) &&
      ((*(uint *)(iVar3 + 4) >> 0xe & 1) != 0)) && ((*(uint *)(iVar3 + 4) >> 0x12 & 1) == 0)) {
    cVar2 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
    if (cVar2 != '\0') {
      FUN_00409930(&uStack_38);
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      pfVar6 = afStack_50;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b7e3b0(pvVar5,pfVar6,pfVar4);
      fStack_5c = 0.0;
      fStack_58 = 0.0;
      fStack_54 = 1.0;
      FUN_006ba840(&uStack_38,&fStack_5c,afStack_50);
      if (*(char *)(param_1 + 0xab) == '\0') {
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        pfVar6 = afStack_44;
        pvVar5 = (void *)FUN_00b3d350();
        pfVar6 = (float *)FUN_00b815a0(pvVar5,pfVar6,pfVar4);
      }
      else {
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      }
      fStack_5c = *pfVar6;
      fStack_58 = pfVar6[1];
      fStack_54 = pfVar6[2];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      fStack_34 = fStack_5c;
      fStack_30 = fStack_58;
      fStack_2c = fStack_54;
      fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
      sStack_36 = sStack_36 + 1;
      fStack_28 = (float)(fVar7 * (float10)2.5);
      FUN_00ac7680(this,&uStack_38,1.0);
    }
  }
  return;
}
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef afStack_50
#undef afStack_44
#undef uStack_38
#undef sStack_36
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28

// FUN_00ca3770 @ 0x00ca3770 (SporeApp(V2).c:1392647) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
float * FUN_00ca3770_ghidra(void *this, float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0xb8);
  float param_3 = (float)param_3_;
  extern uint LAB_00ca3df2();
  int iVar1;
  bool bVar2;
  ushort uVar3;
  void *pvVar4;
  float *pfVar5;
  undefined2 extraout_var;
  int iVar6;
  undefined2 extraout_var_00;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar4 = (void *)FUN_00b3d350();
  if ((pvVar4 == (void *)0x0) ||
     (((*param_2 == DAT_01699b08 && (param_2[1] == DAT_01699b0c)) && (param_2[2] == DAT_01699b10))))
  {
    *param_1 = DAT_01699b08;
    param_1[1] = DAT_01699b0c;
    param_1[2] = DAT_01699b10;
    return param_1;
  }
  local_78 = pvVar4;
  pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fStack_a0 = *pfVar5;
  fStack_9c = pfVar5[1];
  fStack_98 = pfVar5[2];
  pfVar5 = (float *)&DAT_014763a8;
  if (16.0 <= param_3) {
    pfVar5 = &param_3;
  }
  fStack_a4 = *pfVar5;
  uVar3 = FUN_00b88590(pvVar4,&fStack_a0);
  iStack_30 = CONCAT22(extraout_var,uVar3);
  fVar9 = FUN_00b7e4d0((int)pvVar4);
  fStack_70 = param_2[2];
  fStack_68 = param_2[1];
  fStack_74 = *param_2;
  fStack_34 = 1.0 / (float)fVar9;
  fStack_94 = fStack_34 * fStack_a4;
  fVar10 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_68 * fStack_68 + fStack_70 * fStack_70 + 1e-08)
  ;
  fVar11 = 1.0 / SQRT(fStack_a0 * fStack_a0 + fStack_98 * fStack_98 + fStack_9c * fStack_9c + 1e-08)
  ;
  fStack_b0 = fStack_9c * fVar11 * fStack_70 * fVar10 - fStack_98 * fVar11 * fStack_68 * fVar10;
  fStack_a8 = fStack_68 * fVar10 * fVar11 * fStack_a0 - fStack_9c * fVar11 * fStack_74 * fVar10;
  fStack_ac = fStack_98 * fVar11 * fStack_74 * fVar10 - fStack_70 * fVar10 * fVar11 * fStack_a0;
  fStack_58 = 1.0 / SQRT(fStack_b0 * fStack_b0 + fStack_ac * fStack_ac + fStack_a8 * fStack_a8 +
                         1e-08);
  fStack_54 = fStack_ac * fStack_58;
  fStack_80 = DAT_01699b0c;
  fStack_7c = DAT_01699b10;
  fStack_50 = fStack_a8 * fStack_58;
  fStack_b8 = 3.4028235e+38;
  fStack_58 = fStack_58 * fStack_b0;
  fStack_84 = DAT_01699b08;
  if (fStack_94 < DAT_0169a280) {
    do {
      fStack_90 = *param_2;
      fStack_8c = param_2[1];
      fVar9 = (float10)fsin((float10)fStack_94 * (float10)0.5);
      fStack_88 = param_2[2];
      fStack_24 = (float)fVar9;
      fVar9 = (float10)fcos((float10)fStack_94 * (float10)0.5);
      fStack_2c = fStack_24 * fStack_58;
      fStack_28 = fStack_54 * fStack_24;
      fStack_24 = fStack_50 * fStack_24;
      fStack_20 = (float)fVar9;
      pfVar5 = (float *)FUN_0059aed0(afStack_c,&fStack_90,&fStack_2c);
      fStack_90 = *pfVar5;
      fStack_8c = pfVar5[1];
      fStack_88 = pfVar5[2];
      fStack_4c = DAT_0169a280 * fStack_a4 * 0.0625;
      iVar6 = (int)ROUND(fStack_4c);
      fStack_70 = param_2[2];
      fStack_68 = param_2[1];
      fStack_74 = *param_2;
      fStack_38 = DAT_0169a280 / (float)iVar6;
      fStack_6c = 0.0;
      fStack_40 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_68 * fStack_68 + fStack_70 * fStack_70 +
                             1e-08);
      fStack_48 = fStack_40 * fStack_74;
      fStack_44 = fStack_40 * fStack_68;
      fStack_40 = fStack_40 * fStack_70;
      if (0 < iVar6) {
        do {
          fVar9 = (float10)fsin((float10)fStack_6c * (float10)0.5);
          fVar10 = (float)fVar9;
          fVar9 = (float10)fcos((float10)fStack_6c * (float10)0.5);
          fVar11 = fStack_40 * fVar10;
          fStack_3c = fStack_44 * fVar10;
          fVar10 = fVar10 * fStack_48;
          fStack_64 = fStack_3c * fStack_3c;
          fStack_5c = fVar11 * fStack_3c;
          fStack_60 = fStack_3c * fVar10;
          fStack_10 = (float)fVar9;
          fStack_3c = fStack_10 * fStack_3c;
          fStack_b0 = ((fStack_3c + fVar11 * fVar10) * fStack_88 +
                      (fStack_60 - fStack_10 * fVar11) * fStack_8c) * 2.0 +
                      (1.0 - (fVar11 * fVar11 + fStack_64) * 2.0) * fStack_90;
          fStack_ac = ((fStack_10 * fVar11 + fStack_60) * fStack_90 +
                      (fStack_5c - fStack_10 * fVar10) * fStack_88) * 2.0 +
                      (1.0 - (fVar11 * fVar11 + fVar10 * fVar10) * 2.0) * fStack_8c;
          fStack_a8 = ((fVar11 * fVar10 - fStack_3c) * fStack_90 +
                      (fStack_10 * fVar10 + fStack_5c) * fStack_8c) * 2.0 +
                      (1.0 - (fVar10 * fVar10 + fStack_64) * 2.0) * fStack_88;
          uVar3 = FUN_00b88590(pvVar4,&fStack_b0);
          if (CONCAT22(extraout_var_00,uVar3) == iStack_30) {
            iVar1 = *(int *)((int)this + 0xb1c);
            pvVar4 = (void *)FUN_00b3d350();
            if (iVar1 == 0) {
              uVar8 = FUN_00b7e840(pvVar4,&fStack_b0);
              uVar8 = uVar8 & 0x98000000;
LAB_00ca3d84: ;
              bVar2 = uVar8 == 0;
LAB_00ca3d87: ;
              if (bVar2 == false) goto LAB_00ca3df2;
            }
            else {
              if (iVar1 == 1) {
                uVar8 = FUN_00b7e840(pvVar4,&fStack_b0);
                uVar8 = uVar8 & 0x58000000;
                goto LAB_00ca3d84;
              }
              if (iVar1 == 2) {
                uVar7 = FUN_00b7e840(pvVar4,&fStack_b0);
                bVar2 = (bool)(~(byte)((uint)uVar7 >> 0x1d) & 1);
                goto LAB_00ca3d87;
              }
            }
            fVar10 = (fStack_a8 - fStack_98) * (fStack_a8 - fStack_98) +
                     (fStack_ac - fStack_9c) * (fStack_ac - fStack_9c) +
                     (fStack_b0 - fStack_a0) * (fStack_b0 - fStack_a0);
            if (fVar10 < fStack_b8) {
              fStack_84 = fStack_b0;
              fStack_80 = fStack_ac;
              fStack_7c = fStack_a8;
              fStack_b8 = fVar10;
            }
          }
LAB_00ca3df2: ;
          iVar6 = iVar6 + -1;
          fStack_6c = fStack_6c + fStack_38;
          pvVar4 = local_78;
        } while (iVar6 != 0);
      }
      if (((fStack_84 != DAT_01699b08) || (fStack_80 != DAT_01699b0c)) ||
         (fStack_7c != DAT_01699b10)) {
        FUN_00b81630(local_78,param_1,&fStack_84);
        return param_1;
      }
      fStack_a4 = fStack_a4 + 16.0;
      fStack_94 = fStack_34 * fStack_a4;
    } while (fStack_94 < DAT_0169a280);
  }
  *param_1 = DAT_01699b08;
  param_1[1] = DAT_01699b0c;
  param_1[2] = DAT_01699b10;
  return param_1;
}
#undef fStack_b8
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef iStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_10
#undef afStack_c
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

// FUN_00ca6630 @ 0x00ca6630 (SporeApp(V2).c:1393981) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ca6630_ghidra(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0xe0);
  undefined4 stack0xffffff78;
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  void *pvVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int *unaff_EBX;
  uint uVar14;
  undefined4 *puVar15;
#define auStack_e0 GHIDRA_FARR(undefined4, [9], 0xe0)
#define auStack_bc GHIDRA_FARR(undefined4, [2], 0xbc)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define lStack_78 GHIDRA_FVAR(longlong, 0x78)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define auStack_58 GHIDRA_FARR(undefined1, [12], 0x58)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define auStack_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
  
  *(int *)((int)this + 0xb20) = param_2;
  *(int *)((int)this + 0xb1c) = param_1;
  *(undefined4 *)(*(int *)((int)this + 0xaf0) + 0x5fc) = 0;
  FUN_00bc3130((int)this + 0xc88);
  FUN_00bc3130((int)this + 0xca8);
  local_7c = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar11 = local_7c;
  if (local_7c != (int *)0x0) {
    local_7c = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar4 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
  if (cVar4 != '\0') {
    auStack_bc[1] = 0xca66dd;
    FUN_00ceec10(*(int *)((int)this + 0xb1c),0.0,0.0,0.0,(float *)&local_7c,&fStack_80,
                 (float *)&stack0xffffff78);
    *(int **)((int)this + 0x218) = unaff_EBX;
    piStack_70 = (int *)0x40000000;
    piVar11 = (int *)ghidra_f2p(2.0);
    if (((piStack_84 != (int *)0x0) &&
        (cVar4 = (**(code **)(*piStack_84 + 0x24))((void *)(piStack_84)), piVar11 = piStack_70, cVar4 != '\0')) &&
       (*(short *)((int)(undefined4 *)lStack_78 + 0x12) == 0xd)) {
      pfVar6 = (float *)FUN_0041ea70((undefined4 *)lStack_78);
      piVar11 = (int *)ghidra_f2p(*pfVar6);
    }
    piStack_70 = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar11)) * 1000.0));
    lStack_78 = (longlong)ROUND(ghidra_p2f((void *)(piStack_70)));
    *(undefined4 **)((int)this + 0xc7c) = (undefined4 *)lStack_78;
  }
  if ((param_3 == -1) || (param_3 == 0)) {
    iVar13 = *(int *)((int)this + 0xb1c);
    iVar2 = *(int *)((int)this + 0xb20);
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 == &DAT_01654c05) {
      local_7c = *(int **)(&DAT_01474a20 + iVar13 * 4);
    }
    else {
      local_7c = *(int **)(&DAT_014749e4 + (iVar13 + iVar2 * 2 + iVar2) * 4);
    }
    piStack_6c = (int *)0x0;
    uStack_68 = 0;
    uStack_64 = 0;
    piVar11 = (int *)FUN_0067cb40();
    piStack_70 = piVar11;
    puVar7 = (undefined4 *)FUN_00558830((int)auStack_34);
    puVar8 = FUN_00558960(auStack_58,0x2dc9d1e,0,(int)local_7c);
    pcVar3 = *(code **)(*piVar11 + 0x28);
    puVar15 = auStack_bc;
    for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar15 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar15 = puVar15 + 1;
    }
    puVar7 = auStack_e0;
    for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar7 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 1;
    }
    (*pcVar3)(piStack_70,&piStack_6c,1);
    for (uVar14 = uStack_4c; uVar14 < uStack_48; uVar14 = uVar14 + 0x24) {
      FUN_006066f0(uVar14);
    }
    uVar14 = uStack_28;
    if ((uStack_4c != 0) && (*(int *)(uStack_4c - 4) != 0)) {
      FUN_00f47380(uStack_4c);
      uVar14 = uStack_28;
    }
    for (; uVar14 < uStack_24; uVar14 = uVar14 + 0x24) {
      FUN_006066f0(uVar14);
    }
    if ((uStack_28 != 0) && (*(int *)(uStack_28 - 4) != 0)) {
      FUN_00f47380(uStack_28);
    }
    if (piStack_70 != piStack_6c) {
      (**(code **)(*(int *)((int)this + 0x34) + 0x94))((void *)((int)this + 0x34));
      piVar11 = (int *)FUN_0067cb40();
      (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
    }
    if ((piStack_70 != (int *)0x0) && (piStack_70[-1] != 0)) {
      FUN_00f47380((int)piStack_70);
    }
  }
  else {
    (**(code **)(*(int *)((int)this + 0x34) + 0x94))((void *)((int)this + 0x34));
  }
  iVar13 = *(int *)((int)this + 0xb20);
  if (iVar13 == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 1;
  }
  else if (iVar13 == 1) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 2;
  }
  else if (iVar13 == 2) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 4;
  }
  else {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 8;
  }
  FUN_00ca2ae0((int)this);
  *(undefined4 *)((int)this + 0xb24) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0x42000000;
  puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xfffffcff;
  if (*(int *)((int)this + 0xb24) == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x100;
  }
  else if (*(int *)((int)this + 0xb24) == 1) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x200;
  }
  cVar4 = (**(code **)(*(int *)((int)this + 0x34) + 0x58))((void *)((int)this + 0x34));
  if ((cVar4 == '\0') &&
     (puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc), *puVar1 = *puVar1 | 0x10,
     *(int *)((int)this + 0xb20) == 2)) {
    *(undefined4 *)((int)this + 0xb24) = 1;
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 & 0xfffffcff;
    if (*(int *)((int)this + 0xb24) == 0) {
      puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
      *puVar1 = *puVar1 | 0x100;
    }
    else if (*(int *)((int)this + 0xb24) == 1) {
      puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
      *puVar1 = *puVar1 | 0x200;
    }
  }
  FUN_00ca2e80((int)this);
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 != &DAT_01654c10) {
    pvVar10 = (void *)FUN_00b3d300();
    piVar11 = FUN_00b20c60(pvVar10,0x2e72cae);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11));
    }
    piVar5 = *(int **)((int)this + 0xcfc);
    if (piVar11 != piVar5) {
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
      }
      *(int **)((int)this + 0xcfc) = piVar11;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    pvVar10 = *(void **)((int)this + 0xcfc);
    (**(code **)(*(int *)((int)this + 0x34) + 0x70))((void *)((int)this + 0x34));
    uVar12 = (**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    FUN_00c3f160(pvVar10,uVar12);
    FUN_00c3f1b0(*(void **)((int)this + 0xcfc),0,0x7f7fffff);
    FUN_00c3f2d0(*(void **)((int)this + 0xcfc),this);
  }
  FUN_00dc4b70((int)this);
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 == &DAT_01654c10) {
    piVar5 = (int *)0x0;
    piVar11 = (int *)PropertyManager();
    (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    uVar12 = 0x21ffa3f;
    pvVar10 = (void *)FUN_00b3d300();
    piVar11 = FUN_00b20c60(pvVar10,uVar12);
    if (piVar11 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11));
    }
    piVar11 = *(int **)((int)this + 0xd94);
    if (piVar5 != piVar11) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xd94) = piVar5;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
    }
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef auStack_e0
#undef auStack_bc
#undef piStack_84
#undef fStack_80
#undef local_7c
#undef lStack_78
#undef piStack_70
#undef piStack_6c
#undef uStack_68
#undef uStack_64
#undef auStack_58
#undef uStack_4c
#undef uStack_48
#undef auStack_34
#undef uStack_28
#undef uStack_24

// FUN_00ca6f70 @ 0x00ca6f70 (SporeApp(V2).c:1394267)
undefined4 FUN_00ca6f70(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0xb34);
  if (puVar1 == *(undefined4 **)(param_1 + 0xb44)) {
    return 0;
  }
  uVar2 = *puVar1;
  if (puVar1 + 1 != *(undefined4 **)(param_1 + 0xb3c)) {
    *(undefined4 **)(param_1 + 0xb34) = puVar1 + 1;
    return uVar2;
  }
  if (*(int *)(param_1 + 0xb38) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0xb38));
  }
  piVar4 = (int *)(*(int *)(param_1 + 0xb40) + 4);
  *(int **)(param_1 + 0xb40) = piVar4;
  iVar3 = *piVar4;
  *(int *)(param_1 + 0xb38) = iVar3;
  *(int *)(param_1 + 0xb3c) = iVar3 + 0x100;
  *(undefined4 *)(param_1 + 0xb34) = *(undefined4 *)(param_1 + 0xb38);
  return uVar2;
}

// FUN_00ca71d0 @ 0x00ca71d0 (SporeApp(V2).c:1394379) [code_label, vcall_this]
#undef _DAT_01699af0
#undef _DAT_01699af4
#undef _DAT_01699af8
#define _DAT_01699af0 (*(undefined4 *)GIMG(0x1699af0))
#define _DAT_01699af4 (*(undefined4 *)GIMG(0x1699af4))
#define _DAT_01699af8 (*(undefined4 *)GIMG(0x1699af8))
undefined4 * FUN_00ca71d0(int param_1)
{
  extern uint LAB_013c4420();
  int *piVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01699af8 & 1) == 0) {
    _DAT_01699af8 = _DAT_01699af8 | 1;
    DAT_01699ae0 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_013c4420);
  }
  piVar1 = DAT_01699ae0;
  puVar2 = *(undefined4 **)(param_1 + 0xb68);
  if (puVar2 == *(undefined4 **)(param_1 + 0xb6c)) {
    if (DAT_01699ae0 != (int *)0x0) {
      DAT_01699ae0 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    _DAT_01699af0 = 0;
    _DAT_01699af4 = (**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
    puVar2 = &DAT_01699ae0;
  }
  return puVar2;
}
#undef _DAT_01699af0
#undef _DAT_01699af4
#undef _DAT_01699af8

// FUN_00ca7250 @ 0x00ca7250 (SporeApp(V2).c:1394406) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ca7250_ghidra(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    return (undefined4)FUN_00454cb0((void *)((int)this + 0xd14),&_Source_013ec47c,&_Source_013ec47c);
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (undefined4)FUN_00454cb0((void *)((int)this + 0xd14),param_1,pcVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ca72a0 @ 0x00ca72a0 (SporeApp(V2).c:1394427) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
void FUN_00ca72a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00ca7418();
  int iVar1;
  bool bVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_EBP;
  int iVar11;
  int *piVar12;
  float10 fVar13;
  undefined4 *puVar14;
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [4], 0x68)
#define auStack_64 GHIDRA_FARR(undefined4, [19], 0x64)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
  
  piVar12 = (int *)(param_1 + 0x34);
  local_84 = piVar12;
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_80 = *pfVar3;
  fStack_7c = pfVar3[1];
  fStack_78 = pfVar3[2];
  uVar4 = FUN_00c9e8e0(*(int *)(param_1 + 0xb1c),&fStack_80);
  if ((char)uVar4 == '\0') {
    FUN_00afba10(auStack_64);
    puVar14 = &uStack_74;
    puVar5 = (undefined4 *)(**(code **)(*piVar12 + 0x5c))((void *)(piVar12), puVar14,0);
    FUN_00af9cf0(auStack_68,&local_84,0x43000000,puVar5,puVar14);
    fVar13 = (float10)(**(code **)(*piVar12 + 0x70))((void *)(piVar12));
    iVar11 = 0;
    FUN_00afef10(auStack_68,0,(float)fVar13);
    iVar8 = (iStack_14 - iStack_18) / 0x18;
    iStack_6c = 0;
    if (0 < iVar8) {
      do {
        fStack_78 = *(float *)(iVar11 + 0xc + iStack_18);
        iVar1 = *(int *)(param_1 + 0xb1c);
        uStack_74 = *(undefined4 *)(iVar11 + 0x10 + iStack_18);
        uStack_70 = *(undefined4 *)(iVar11 + 0x14 + iStack_18);
        pvVar6 = (void *)FUN_00b3d350();
        if (iVar1 == 0) {
          uVar4 = FUN_00b7e840(pvVar6,&fStack_78);
          uVar4 = uVar4 & 0x98000000;
LAB_00ca73f5: ;
          bVar2 = uVar4 == 0;
        }
        else {
          if (iVar1 == 1) {
            uVar4 = FUN_00b7e840(pvVar6,&fStack_78);
            uVar4 = uVar4 & 0x58000000;
            goto LAB_00ca73f5;
          }
          if (iVar1 != 2) goto LAB_00ca7418;
          uVar7 = FUN_00b7e840(pvVar6,&fStack_78);
          bVar2 = (bool)(~(byte)((uint)uVar7 >> 0x1d) & 1);
        }
        if (bVar2 != false) {
LAB_00ca7418: ;
          (**(code **)(*unaff_EBP + 0x38))((void *)(unaff_EBP), &fStack_78);
          FUN_00afbad0((int)&iStack_6c);
          return;
        }
        iStack_6c = iStack_6c + 1;
        iVar11 = iVar11 + 0x18;
        piVar12 = unaff_EBP;
      } while (iStack_6c < iVar8);
    }
    iVar8 = (**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
    pvVar6 = (void *)FUN_00b3d300();
    piVar9 = FUN_00b25f40(pvVar6,iVar8);
    if ((piVar9 != (int *)0x0) &&
       (piVar10 = (int *)FUN_00bef6c0((int)piVar9), *piVar10 != piVar10[1])) {
      piVar9 = (int *)FUN_00bef6c0((int)piVar9);
      pvVar6 = (void *)FUN_00ac9310(piVar9,(float *)&local_84);
      pfVar3 = FUN_00bdca30(pvVar6,&fStack_78,*(int *)(param_1 + 0xb1c));
      local_84 = (int *)ghidra_f2p(*pfVar3);
      fStack_80 = pfVar3[1];
      fStack_7c = pfVar3[2];
      if ((ghidra_p2f((void *)(local_84)) != DAT_01699b08) ||
         ((fStack_80 != DAT_01699b0c || (fStack_7c != DAT_01699b10)))) {
        (**(code **)(*piVar12 + 0x38))((void *)(piVar12), &local_84);
      }
    }
    FUN_00afbad0((int)auStack_68);
  }
  return;
}
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef iStack_6c
#undef auStack_68
#undef auStack_64
#undef iStack_18
#undef iStack_14
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

// FUN_00ca78a0 @ 0x00ca78a0 (SporeApp(V2).c:1394668) [reloc_const_scaled]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
undefined4 * FUN_00ca78a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  FUN_00bfd4e0(param_1 + 0x142);
  FUN_00abfe50(param_1 + 0x174);
  FUN_00ac03d0(param_1 + 0x18e);
  FUN_00c7d700(param_1 + 0x194);
  param_1[0x142] = &PTR_LAB_01474d58;
  param_1[0xd] = &PTR_LAB_01474c58;
  *param_1 = &PTR_FUN_01474c00;
  param_1[1] = &PTR_LAB_01474bf0;
  param_1[0x42] = &PTR_LAB_01474be8;
  param_1[0x174] = &PTR_LAB_01474b80;
  param_1[0x18e] = &PTR_LAB_01474b64;
  param_1[0x194] = &PTR_LAB_01474b4c;
  param_1[700] = 0;
  *(undefined1 *)(param_1 + 0x2bd) = 0;
  param_1[0x2be] = 0;
  *(undefined1 *)(param_1 + 0x2bf) = 0;
  param_1[0x2c0] = 0;
  param_1[0x2c1] = 0;
  param_1[0x2c2] = 1;
  param_1[0x2c3] = 0;
  param_1[0x2c4] = 0;
  param_1[0x2c5] = 0;
  param_1[0x2c6] = 0x41200000;
  param_1[0x2c7] = 0;
  param_1[0x2c8] = 0;
  param_1[0x2c9] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = 0;
  param_1[0x2cd] = 0;
  param_1[0x2ce] = 0;
  param_1[0x2cf] = 0;
  param_1[0x2d0] = 0;
  param_1[0x2d1] = 0;
  param_1[0x2d2] = 0;
  param_1[0x2d3] = 0;
  param_1[0x2d4] = 0;
  FUN_00ca09f0(param_1 + 0x2cb,0);
  param_1[0x2d6] = 0;
  param_1[0x2d7] = 0;
  param_1[0x2d8] = 0;
  param_1[0x2d9] = 0;
  param_1[0x2da] = 0;
  param_1[0x2db] = 0;
  param_1[0x2dc] = 0;
  param_1[0x2df] = 0;
  param_1[0x2e0] = DAT_01699b08;
  param_1[0x2e1] = DAT_01699b0c;
  param_1[0x2e2] = DAT_01699b10;
  param_1[0x2e3] = 0;
  param_1[0x2e4] = 0;
  param_1[0x2e5] = 0;
  FUN_00b63890(param_1 + 0x2e8);
  param_1[0x2f0] = 0;
  param_1[0x2f1] = 1;
  param_1[0x2f2] = 0;
  *(undefined1 *)(param_1 + 0x2f3) = 0;
  *(undefined1 *)((int)param_1 + 0xbcd) = 0;
  *(undefined1 *)((int)param_1 + 0xbce) = 0;
  *(undefined1 *)((int)param_1 + 0xbcf) = 0;
  *(undefined1 *)(param_1 + 0x2f4) = 0;
  *(undefined1 *)((int)param_1 + 0xbd1) = 0;
  FUN_00b63890(param_1 + 0x2f6);
  FUN_00b63890(param_1 + 0x2fe);
  FUN_00b63890(param_1 + 0x306);
  param_1[0x312] = 0;
  param_1[0x313] = 0;
  param_1[0x314] = 0x3ea8f5c3;
  param_1[0x315] = 0x3ea8f5c3;
  param_1[0x316] = 0x3ea8f5c3;
  param_1[0x30e] = 0;
  param_1[0x317] = 0x3f800000;
  param_1[0x318] = 0x3f800000;
  param_1[0x319] = 0;
  param_1[0x31a] = 0;
  param_1[0x31b] = 0;
  param_1[0x31e] = 0;
  param_1[799] = 2000;
  param_1[800] = 2000;
  param_1[0x321] = 0;
  FUN_00b63890(param_1 + 0x322);
  FUN_00b63890(param_1 + 0x32a);
  param_1[0x332] = &_Src_01667bac;
  param_1[0x333] = &_Src_01667bac;
  param_1[0x334] = &DAT_01667bae;
  FUN_00b63890(param_1 + 0x336);
  param_1[0x33f] = 0;
  param_1[0x340] = 0;
  param_1[0x341] = 0;
  param_1[0x342] = 0;
  param_1[0x343] = 0;
  *(undefined1 *)(param_1 + 0x344) = 0;
  param_1[0x345] = &_Src_01667bac;
  param_1[0x346] = &_Src_01667bac;
  param_1[0x347] = &DAT_01667bad;
  param_1[0x349] = 0;
  param_1[0x34b] = 0;
  param_1[0x34c] = 3;
  param_1[0x34d] = DAT_01699b08;
  param_1[0x34e] = DAT_01699b0c;
  param_1[0x34f] = DAT_01699b10;
  param_1[0x350] = DAT_01699b08;
  param_1[0x351] = DAT_01699b0c;
  param_1[0x352] = DAT_01699b10;
  param_1[0x353] = DAT_01699b08;
  param_1[0x354] = DAT_01699b0c;
  param_1[0x355] = DAT_01699b10;
  param_1[0x356] = DAT_01699b08;
  param_1[0x357] = DAT_01699b0c;
  param_1[0x358] = DAT_01699b10;
  param_1[0x359] = 0;
  param_1[0x363] = 0;
  param_1[0x364] = 0;
  param_1[0x35a] = 0x3f800000;
  param_1[0x35b] = 0;
  param_1[0x35c] = 0;
  param_1[0x35d] = 0;
  param_1[0x35e] = 0;
  param_1[0x35f] = 0;
  param_1[0x360] = 0;
  param_1[0x361] = 0;
  param_1[0x362] = 0;
  param_1[0x365] = 0;
  param_1[0x86] = 0x40000000;
  param_1[0x22] = 7;
  param_1[0x150] = 0xbf800000;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00bcb2a0(puVar1);
  }
  param_1[700] = puVar1;
  *(undefined1 *)((int)param_1 + 0x511) = 1;
  pwVar2 = ((wchar_t *)GIMG(0x1474b14));
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar2 != L'\0');
  FUN_00423650(param_1 + 0x332,((wchar_t *)GIMG(0x1474b14)),
               ((wchar_t *)GIMG(0x1474b14)) + ((int)(pwVar3 + -(int)(((uint)GIMG(0x1474b14) - 0x2u) / 2u)) >> 1));
  return param_1;
}
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

// FUN_00ca7ef0 @ 0x00ca7ef0 (SporeApp(V2).c:1394824) [ci_lift, vcall_unknown_this]
void FUN_00ca7ef0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[700];
  *param_1 = &PTR_FUN_01474c00;
  param_1[1] = &PTR_LAB_01474bf0;
  param_1[0xd] = &PTR_LAB_01474c58;
  param_1[0x42] = &PTR_LAB_01474be8;
  param_1[0x142] = &PTR_LAB_01474d58;
  param_1[0x174] = &PTR_LAB_01474b80;
  param_1[0x18e] = &PTR_LAB_01474b64;
  param_1[0x194] = &PTR_LAB_01474b4c;
  if (iVar1 != 0) {
    FUN_00bcae90(iVar1);
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x365] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x365] + 4))();
  }
  iVar1 = param_1[0x345];
  if ((1 < param_1[0x347] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x340] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x340]);
  }
  if ((int *)param_1[0x33f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33f] + 4))();
  }
  FUN_00b638b0(param_1 + 0x336);
  iVar1 = param_1[0x332];
  if ((2 < (int)(param_1[0x334] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x32a);
  FUN_00b638b0(param_1 + 0x322);
  FUN_00ca43e0(param_1 + 0x319);
  FUN_00b638b0(param_1 + 0x306);
  FUN_00b638b0(param_1 + 0x2fe);
  FUN_00b638b0(param_1 + 0x2f6);
  if ((int *)param_1[0x2f0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f0] + 4))();
  }
  FUN_00b638b0(param_1 + 0x2e8);
  FUN_00ae6930(param_1 + 0x2e3);
  if ((int *)param_1[0x2df] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2df] + 0xc0))();
  }
  FUN_00ca75a0(param_1 + 0x2da);
  if ((int *)param_1[0x2d9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d9] + 8))();
  }
  if ((int *)param_1[0x2d8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d8] + 8))();
  }
  if ((int *)param_1[0x2d7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d7] + 4))();
  }
  FUN_0098b5e0(param_1 + 0x2cb);
  FUN_00c7d650(param_1 + 0x194);
  FUN_00ac0520(param_1 + 0x18e);
  FUN_00abfec0(param_1 + 0x174);
  FUN_00bfcd00(param_1 + 0x142);
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00ca80e0 @ 0x00ca80e0 (SporeApp(V2).c:1394896) [ci_lift, unknown_ret]
undefined4 FUN_00ca80e0_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xb44);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 0xb4c)) {
    FUN_01045370((void *)((int)this + 0xb2c),&param_1);
  }
  else {
    *(undefined4 **)((int)this + 0xb44) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ca8120 @ 0x00ca8120 (SporeApp(V2).c:1394917)
void FUN_00ca8120(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  char cVar2;
  
  cVar2 = FUN_00feba90((int)this + 0xbf8);
  if ((cVar2 != '\0') || ((char)param_1 != '\0')) {
    FUN_00bc3130((int)this + 0xbf8);
    puVar1 = *(undefined4 **)((int)this + 0xb44);
    param_1 = 0x1a;
    if (puVar1 + 1 == *(undefined4 **)((int)this + 0xb4c)) {
      FUN_01045370((void *)((int)this + 0xb2c),&param_1);
    }
    else {
      *(undefined4 **)((int)this + 0xb44) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0x1a;
        return;
      }
    }
  }
  return;
}

// FUN_00ca8180 @ 0x00ca8180 (SporeApp(V2).c:1394944) [frame]
void FUN_00ca8180(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  FUN_00bc3110(param_1 + 0xbf8);
  puVar1 = *(undefined4 **)(param_1 + 0xb44);
  local_4 = 0x1b;
  if (puVar1 + 1 == *(undefined4 **)(param_1 + 0xb4c)) {
    FUN_01045370((void *)(param_1 + 0xb2c),&local_4);
  }
  else {
    *(undefined4 **)(param_1 + 0xb44) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x1b;
      return;
    }
  }
  return;
}
#undef local_4

// FUN_00ca8340 @ 0x00ca8340 (SporeApp(V2).c:1395032) [regvars, vcall_this]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
bool FUN_00ca8340(void *this, int *param_1)
{
  ushort uVar1;
  void *this_00;
  float *pfVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined *puVar4;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar5;
  int iVar3;
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 == (void *)0x0) {
    return false;
  }
  pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  uVar1 = FUN_00b88590(this_00,pfVar2);
  iVar3 = CONCAT22(extraout_var,uVar1);
  iVar5 = *(int *)((int)this + 0xb1c);
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      if (*(char *)(iVar3 + *(int *)((int)this_00 + 100)) != '\0') {
        FUN_00ca72a0((int)this);
        pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
        uVar1 = FUN_00b88590(this_00,pfVar2);
        iVar3 = CONCAT22(extraout_var_00,uVar1);
      }
      pfVar2 = (float *)FUN_00fa0e00((int)param_1);
      if (((*pfVar2 != DAT_01699b08) || (pfVar2[1] != DAT_01699b0c)) || (pfVar2[2] != DAT_01699b10))
      {
        puVar4 = (undefined *)FUN_00b5b800();
        if (puVar4 == &DAT_01654c04) {
          return true;
        }
        pfVar2 = (float *)FUN_00fa0e00((int)param_1);
        uVar1 = FUN_00b88590(this_00,pfVar2);
        return iVar3 == CONCAT22(extraout_var_01,uVar1);
      }
    }
    else if (iVar5 == 2) {
      return true;
    }
    return false;
  }
  if (*(char *)(iVar3 + *(int *)((int)this_00 + 100)) == '\0') {
    FUN_00ca72a0((int)this);
    pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    uVar1 = FUN_00b88590(this_00,pfVar2);
    iVar3 = CONCAT22(extraout_var_02,uVar1);
  }
  iVar5 = FUN_00bd8210(param_1);
  return iVar3 == iVar5;
}
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

// FUN_00ca95c0 @ 0x00ca95c0 (SporeApp(V2).c:1395445) [ci_lift]
void FUN_00ca95c0_ghidra(void *this, void *param_1)
{
  FUN_005f9450(param_1,"\n%s %s vehicle (subtype %x)");
  FUN_005f9450(param_1,"\nPower: %.1f  Defense: %.1f  Speed: %.1f");
  if ((*(int *)((int)this + 0xaec) != 0) && (*(int *)((int)this + 0xaf4) != 0)) {
    FUN_005f9450(param_1,"\nCargo: %.1f %s");
  }
  FUN_005f9450(param_1,"\n%d hostile units detected");
  if ((*(byte *)((int)this + 0x270) & 2) != 0) {
    FUN_005f9450(param_1,"\n==Goal Blocked==");
  }
  if ((*(byte *)((int)this + 0x270) & 4) != 0) {
    FUN_005f9450(param_1,"\n==Waiting for Path==");
  }
  return;
}

// FUN_00caa1c0 @ 0x00caa1c0 (SporeApp(V2).c:1395769) [ci_lift, vcall_this]
void FUN_00caa1c0_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  
  FUN_00c9f250(param_1);
  FUN_00ca9cc0((void *)(param_1 + 0xc64),*(int **)(param_1 + 0xc64),*(int **)(param_1 + 0xc68));
  piVar4 = *(int **)(param_1 + 0xb60);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb60) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  FUN_00dc6370(param_1);
  FUN_00bfc720(param_1 + 0x508);
  FUN_00abf710((int *)(param_1 + 0x5d0));
  FUN_00ac0450(param_1 + 0x638);
  FUN_00c43f90((void *)(param_1 + 0x34));
  piVar4 = *(int **)(param_1 + 0x2c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  FUN_00c7dba0(param_1 + 0x650);
  if (*(int **)(param_1 + 0xb5c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xb5c) + 0x2c))((void *)(*(int *)(param_1 + 0xb5c)));
    if (cVar1 == '\0') {
      FUN_00be2420(*(int *)(param_1 + 0xb5c));
    }
  }
  piVar4 = *(int **)(param_1 + 0xb5c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb5c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  *(undefined4 *)(param_1 + 0xd08) = 0;
  *(undefined4 *)(param_1 + 0xd0c) = 0;
  piVar4 = *(int **)(param_1 + 0xb7c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb7c) = 0;
    (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0xbc0);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xbc0) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  FUN_00ae6e70((void *)(param_1 + 0xb8c),*(int **)(param_1 + 0xb8c),*(int **)(param_1 + 0xb90));
  if (*(int *)(param_1 + 0xcfc) != 0) {
    iVar2 = FUN_00b3d300();
    if (iVar2 != 0) {
      piVar4 = *(int **)(param_1 + 0xcfc);
      pvVar3 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar3,piVar4);
    }
    piVar4 = *(int **)(param_1 + 0xcfc);
    *(undefined4 *)(param_1 + 0xcfc) = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)(param_1 + 0xd04) != 0) {
    FUN_00ca0430(param_1);
    *(undefined4 *)(param_1 + 0xd04) = 0;
  }
  piVar4 = *(int **)(param_1 + 0xd94);
  if (piVar4 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar4);
    piVar4 = *(int **)(param_1 + 0xd94);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xd94) = 0;
                    // WARNING: Could not recover jumptable at 0x00caa359. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  return;
}

// FUN_00caa360 @ 0x00caa360 (SporeApp(V2).c:1395858) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00caa360_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff94;
  code *pcVar1;
  char cVar2;
  undefined *puVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  int *unaff_EDI;
  undefined4 uVar10;
  float *pfVar11;
  float10 fVar12;
  char unaff_retaddr;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(undefined4, [7], 0x64)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [13], 0x34)
  
  FUN_00c9f250(param_1);
  FUN_00ca9cc0((void *)(param_1 + 0xc64),*(int **)(param_1 + 0xc64),*(int **)(param_1 + 0xc68));
  piVar8 = *(int **)(param_1 + 0xb60);
  if (piVar8 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb60) = 0;
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
  }
  puVar6 = *(undefined4 **)(param_1 + 0xb44);
  local_64[0] = 0x19;
  if (puVar6 + 1 == *(undefined4 **)(param_1 + 0xb4c)) {
    FUN_01045370((void *)(param_1 + 0xb2c),local_64);
  }
  else {
    *(undefined4 **)(param_1 + 0xb44) = puVar6 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0x19;
    }
  }
  piVar8 = (int *)(param_1 + 0x34);
  piVar17 = (int *)0x0;
  (**(code **)(*(int *)(param_1 + 0x34) + 0x54))((void *)(param_1 + 0x34));
  if (unaff_retaddr != '\0') {
    uVar10 = 0xeab8865c;
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c10) {
      uVar10 = 0x86e8e7ae;
    }
    piVar4 = (int *)FUN_0067ddd0();
    cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar10,0,&stack0xffffff94);
    if (cVar2 != '\0') {
      uStack_68 = *(undefined4 *)(param_1 + 0xc4);
      local_64[0] = *(undefined4 *)(param_1 + 0xcc);
      (**(code **)(_DAT_00000000 + 0x48))(6,&uStack_68,2);
      uStack_44 = DAT_0169a0e8;
      uStack_40 = DAT_0169a0ec;
      sStack_46 = 0;
      uStack_3c = DAT_0169a0f0;
      uStack_48 = 0;
      fStack_38 = 1.0;
      FUN_0041cb40(afStack_34,(undefined4 *)&DAT_0169a0c4);
      pfVar5 = (float *)(**(code **)(*piVar8 + 0x30))((void *)(piVar8));
      pfVar5 = FUN_004a9b40((float *)&stack0xffffff94,pfVar5);
      pcVar1 = *(code **)(*piVar8 + 0x2c);
      pfVar11 = afStack_34;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar11 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar11 = pfVar11 + 1;
      }
      uStack_48 = uStack_48 | 2;
      sStack_46 = sStack_46 + 1;
      puVar6 = (undefined4 *)(*pcVar1)();
      uStack_44 = *puVar6;
      uStack_40 = puVar6[1];
      uStack_3c = puVar6[2];
      uStack_48 = uStack_48 | 4;
      sStack_46 = sStack_46 + 1;
      fVar12 = (float10)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
      fStack_38 = (float)fVar12;
      sStack_46 = sStack_46 + 1;
      (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), &uStack_48);
      (**(code **)(*piVar17 + 8))((void *)(piVar17), 0);
    }
  }
  cVar2 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
  if (cVar2 != '\0') {
    if (*(char *)(param_1 + 0xbd0) == '\0') {
      puVar6 = (undefined4 *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
      uVar10 = *puVar6;
      puVar13 = (undefined4 *)&DAT_00000008;
      uVar14 = puVar6[1];
      uVar15 = puVar6[2];
      FUN_00b26930();
      pvVar7 = FUN_00ae37c0(puVar13,uVar10,uVar14,uVar15);
      FUN_007eb820(pvVar7,0xb);
      *(undefined4 *)(*(int *)((int)pvVar7 + 0xc) + 0x24) = *(undefined4 *)(param_1 + 0xb20);
      *(undefined4 *)(*(int *)((int)pvVar7 + 0xc) + 0x28) = *(undefined4 *)(param_1 + 0xb1c);
    }
    piVar8 = (int *)FUN_00b3d300();
    piVar8 = FUN_00b25fb0(piVar8);
    iVar9 = FUN_00bf0c50((int)piVar8);
    if (iVar9 == 1) {
      iVar16 = 0;
      cVar2 = '\0';
      iVar9 = 0x6889d3f5;
      pvVar7 = (void *)FUN_00b3d3e0();
      FUN_00dd7620(pvVar7,iVar9,cVar2,iVar16);
    }
  }
  *(undefined1 *)(param_1 + 0xbcd) = 1;
  return;
}
#undef uStack_68
#undef local_64
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef fStack_38
#undef afStack_34

// FUN_00caa610 @ 0x00caa610 (SporeApp(V2).c:1395985) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00caa610_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffd4;
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 uVar12;
  float10 fVar13;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar7 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  pvVar8 = (void *)FUN_00b3d300();
  piVar9 = FUN_00b25f40(pvVar8,iVar7);
  if (param_1 != '\0') {
    fVar13 = FUN_00c9e7c0(this);
    FUN_00befd80(piVar9,(float)fVar13,'\0');
  }
  pcVar4 = *(code **)(*(int *)((int)this + 0x34) + 0x68);
  piVar9 = (int *)((int)this + 0x34);
  *(undefined1 *)((int)this + 0xbd0) = 1;
  iVar7 = (*pcVar4)((void *)((int)this + 0x34));
  pfVar10 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
  fVar1 = *pfVar10;
  fVar2 = pfVar10[1];
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2] + 1e-08);
  fVar3 = *(float *)(iVar7 + 0x14);
  fStack_1c = fVar3 * pfVar10[2] * fVar5;
  pfVar10 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
  fStack_18 = *pfVar10 + fVar3 * fVar1 * fVar5;
  fStack_14 = pfVar10[1] + fVar3 * fVar2 * fVar5;
  fStack_10 = pfVar10[2] + fStack_1c;
  piVar11 = (int *)FUN_00b3d240();
  iVar7 = *piVar11;
  uVar12 = (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), afStack_c);
  (**(code **)(iVar7 + 0x60))(0x42a3491,&fStack_1c,uVar12);
  cVar6 = (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
  if ((cVar6 != '\0') && (GHIDRA_PART(uchar, afStack_c[0], 0) != '\0')) {
    (**(code **)(*piVar9 + 0x68))((void *)(piVar9));
    pfVar10 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    afStack_c[0] = 1.0 / SQRT(*pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] +
                              pfVar10[2] * pfVar10[2] + 1e-08);
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    piVar11 = (int *)FUN_00b3d240();
    fVar13 = FUN_00c9e7c0(this);
    afStack_c[0] = (float)fVar13;
    iVar7 = *piVar11;
    uVar12 = (**(code **)(*piVar9 + 0x5c))
                       ((void *)(piVar9), &fStack_1c,0xffffffff,(int)ROUND(afStack_c[0]),0x3f800000);
    (**(code **)(iVar7 + 0x5c))(0x64bf470,&stack0xffffffd4,uVar12);
  }
  FUN_00caa360((int)this);
  piVar9 = (int *)FUN_00b3d260();
  (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), (int)this + 0x5d0);
  if (*(void **)((int)this + 0xd08) != (void *)0x0) {
    FUN_00ff1ff0(*(void **)((int)this + 0xd08),*(int *)((int)this + 0xd0c));
    *(undefined4 *)((int)this + 0xd0c) = 0;
  }
  iVar7 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  pvVar8 = (void *)FUN_00b3d300();
  piVar9 = FUN_00b25f40(pvVar8,iVar7);
  if (piVar9 != (int *)0x0) {
    FUN_00bf3c50(piVar9,this);
    return;
  }
  pvVar8 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar8,this);
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00caa900 @ 0x00caa900 (SporeApp(V2).c:1396068) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00caa900_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x4ff6,0);
  piVar1 = *(int **)(param_1 + 0xb68);
  if ((piVar1 != *(int **)(param_1 + 0xb6c)) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00ca9b00((undefined4 *)(param_1 + 0xb68),*(int **)(param_1 + 0xb68),*(int **)(param_1 + 0xb6c)
              );
  piVar1 = *(int **)(param_1 + 0xb7c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb7c) = 0;
                    // WARNING: Could not recover jumptable at 0x00caa96c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00caa980 @ 0x00caa980 (SporeApp(V2).c:1396105) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_this_var]
void FUN_00caa980_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00caad40();
  extern uint LAB_00caade7();
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  int iVar1;
  short sVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  short *psVar10;
  int iVar11;
  int *unaff_EBX;
  int unaff_EBP;
  int iVar12;
  int *piVar13;
  float unaff_EDI;
  float10 fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int **ppiVar18;
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
  int iVar19;
#define aiStack_54 GHIDRA_FARR(int, [2], 0x54)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_00c9f250(param_1);
  piStack_68 = (int *)0xcaa9a5;
  FUN_00ca9cc0((void *)(param_1 + 0xc64),*(int **)(param_1 + 0xc64),*(int **)(param_1 + 0xc68));
  if (*(int *)(*(int *)(param_1 + 0xd0) + 0x90) == 0) {
    return;
  }
  local_48 = (int *)0x0;
  local_2c = 0;
  piStack_68 = (int *)0xcaa9c8;
  piVar5 = (int *)FUN_0067dcd0();
  piVar13 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    piStack_68 = (int *)0xcaa9dd;
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  local_1c = *(undefined4 *)(param_1 + 0xc4);
  local_14 = *(undefined4 *)(param_1 + 0xcc);
  piStack_68 = (int *)0x0;
  uStack_6c = 0;
  ppiVar18 = &local_48;
  local_18 = 0x30bdee3;
  puVar8 = &local_1c;
  cVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  if (((cVar4 == '\0') || (unaff_EBX == (int *)0x0)) ||
     (puVar6 = (undefined4 *)(**(code **)(*unaff_EBX + 0xc))((void *)(unaff_EBX), 0x30bdee3), puVar6 == (undefined4 *)0x0
     )) {
    FUN_006a1400(*(int **)(*(int *)(param_1 + 0xd0) + 0x90),0x43afa7e,param_1 + 0xcc8,puVar8,
                 ppiVar18);
  }
  else {
    (**(code **)*puVar6)((void *)(puVar6));
    puStack_44 = puVar6;
    psVar7 = (short *)FUN_00414e10((int)puVar6);
    sVar2 = *psVar7;
    psVar10 = psVar7;
    while (sVar2 != 0) {
      psVar10 = psVar10 + 1;
      sVar2 = *psVar10;
    }
    FUN_00423650((void *)(param_1 + 0xcc8),psVar7,psVar7 + ((int)psVar10 - (int)psVar7 >> 1));
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x720be500,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(piStack_4c);
    *(undefined4 *)(param_1 + 0xc58) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x720be501,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(piStack_4c);
    *(undefined4 *)(param_1 + 0xc50) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x720be502,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(piStack_4c);
    *(undefined4 *)(param_1 + 0xc54) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x46d0560,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 10)) {
    puVar8 = FUN_0041ea00(piStack_4c);
    *(undefined4 *)(param_1 + 0xd64) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x46d0572,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(piStack_4c);
    *(undefined4 *)(param_1 + 0xd68) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x5b567d1,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 10)) {
    puVar8 = FUN_0041ea00(piStack_4c);
    *(undefined4 *)(param_1 + 0xaf8) = *puVar8;
  }
  if (*(int *)(param_1 + 0xb1c) == 0) {
    *(uint *)(param_1 + 0x224) = (*(byte *)(param_1 + 0xaf8) & 4 | 10) >> 1;
  }
  FUN_00ceec10(*(int *)(param_1 + 0xb1c),*(float *)(param_1 + 0xc50),*(float *)(param_1 + 0xc54),
               *(float *)(param_1 + 0xc58),(float *)&local_48,&fStack_40,(float *)&stack0xffffffa4);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x34) + 200);
  *(int **)(param_1 + 0xc5c) = local_48;
  fVar14 = (float10)(*pcVar3)((void *)(param_1 + 0x34));
  if ((fVar14 == (float10)*(float *)(param_1 + 0x218)) ||
     (fVar14 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 200))((void *)(param_1 + 0x34)), (float10)unaff_EDI < fVar14
     )) {
    (**(code **)(*(int *)(param_1 + 0x34) + 0xc4))((void *)(param_1 + 0x34), unaff_EDI,0);
  }
  *(float *)(param_1 + 0x218) = unaff_EDI;
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 == &DAT_01654c10) {
    *(float *)(param_1 + 0x218) = *(float *)(param_1 + 0x218) * DAT_0157c708;
  }
  fVar15 = *(float *)(param_1 + 0x534);
  *(float *)(param_1 + 0x534) = fStack_40;
  *(float *)(param_1 + 0xb18) = fStack_40;
  if (*(float *)(param_1 + 0x540) == -1.0) {
LAB_00caad40: ;
    fVar14 = (float10)(**(code **)(*(int *)(param_1 + 0x508) + 0x58))((void *)(param_1 + 0x508));
    *(float *)(param_1 + 0x540) = (float)fVar14;
  }
  else {
    if (fVar15 <= 0.0) {
      fVar15 = 1.0;
    }
    fVar15 = (*(float *)(param_1 + 0x540) / fVar15) * fStack_40;
    *(float *)(param_1 + 0x540) = fVar15;
    if (fStack_40 < fVar15) goto LAB_00caad40;
  }
  piStack_68 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar13 = piStack_68;
  if (piStack_68 != (int *)0x0) {
    piStack_68 = (int *)0x0;
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  uVar17 = 0xa4c2f6bd;
  cVar4 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0xa4c2f6bd,&piStack_68);
  if (cVar4 != '\0') {
    iVar19 = *(int *)(param_1 + 0xb1c);
    if (iVar19 == 0) {
      uVar16 = 0x97e02ab9;
    }
    else if (iVar19 == 1) {
      uVar16 = 0xc930af25;
    }
    else {
      if (iVar19 != 2) goto LAB_00caade7;
      uVar16 = 0xc9ce9128;
    }
    FUN_0040cf10((int *)0x0,uVar16,&uStack_6c);
  }
LAB_00caade7: ;
  *(undefined4 *)(param_1 + 0xc60) = uStack_6c;
  uVar16 = FUN_006a0ae0(*(int **)(*(int *)(param_1 + 0xd0) + 0x90),(int *)0xf1fae962,
                        (int)&stack0xffffffa8,&puStack_44,uVar17);
  if ((char)uVar16 != '\0') {
    uVar17 = FUN_006a07d0(*(int **)(*(int *)(param_1 + 0xd0) + 0x90),(int *)0x4caccce,
                          (int)aiStack_54,&fStack_40,uVar17);
    if ((char)uVar17 == '\0') {
      aiStack_54[0] = 0;
    }
    if (*(int *)(param_1 + 0xb20) != 0) {
      unaff_EBP = 1;
    }
    iVar19 = 0;
    if (0 < unaff_EBP) {
      fVar15 = 0.0;
      do {
        iStack_3c = *(int *)((int)fVar15 + (int)puStack_44);
        uStack_38 = 0;
        uStack_34 = 0;
        if (*(int *)(param_1 + 0xb20) == 0) {
          iVar12 = 0;
          piVar13 = &DAT_01474960;
          do {
            iVar11 = 0;
            piVar5 = piVar13;
            do {
              iVar1 = *piVar5 * 0xc;
              if (((*(int *)(&DAT_0169a1a8 + *piVar5 * 0xc) == iStack_3c) &&
                  (*(int *)(&DAT_0169a1ac + iVar1) == 0)) && (*(int *)(&DAT_0169a1b0 + iVar1) == 0))
              {
                if (iVar12 != *(int *)(param_1 + 0xb1c)) {
                  iVar12 = (&DAT_01474960)[iVar11 + *(int *)(param_1 + 0xb1c) * 4];
                  iStack_3c = *(int *)(&DAT_0169a1a8 + iVar12 * 0xc);
                  uStack_38 = *(undefined4 *)(&DAT_0169a1ac + iVar12 * 0xc);
                  uStack_34 = *(undefined4 *)(&DAT_0169a1b0 + iVar12 * 0xc);
                }
                goto LAB_00caaf10;
              }
              iVar11 = iVar11 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar11 < 4);
            piVar13 = piVar13 + 4;
            iVar12 = iVar12 + 1;
          } while ((int)piVar13 < ((int)GIMG(0x1474990)));
          iVar12 = (&DAT_01474960)[*(int *)(param_1 + 0xb1c) * 4];
          iStack_3c = *(int *)(&DAT_0169a1a8 + iVar12 * 0xc);
          uStack_38 = *(undefined4 *)(&DAT_0169a1ac + iVar12 * 0xc);
          uStack_34 = *(undefined4 *)(&DAT_0169a1b0 + iVar12 * 0xc);
        }
LAB_00caaf10: ;
        piVar13 = *(int **)(param_1 + 0xc68);
        if (piVar13 < *(int **)(param_1 + 0xc6c)) {
          *(int **)(param_1 + 0xc68) = piVar13 + 4;
          if (piVar13 != (int *)0x0) {
            *piVar13 = 0;
          }
        }
        else {
          piStack_30 = (int *)0x0;
          FUN_00ca9d20((void *)(param_1 + 0xc64),piVar13,(int *)&piStack_30);
          if (piStack_30 != (int *)0x0) {
            (**(code **)(*piStack_30 + 8))((void *)(piStack_30));
          }
        }
        *(int *)(*(int *)(param_1 + 0xc68) + -0xc) = iVar19;
        if (iVar19 < aiStack_54[0]) {
          uVar17 = *(undefined4 *)((int)fStack_40 + iVar19 * 4);
        }
        else {
          uVar17 = 0xffffffff;
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc68) + -8) = uVar17;
        *(undefined1 *)(*(int *)(param_1 + 0xc68) + -4) = 0;
        piVar13 = &iStack_3c;
        FUN_00b3d390();
        FUN_0104e340(piVar13);
        fVar15 = (float)((int)fVar15 + 0xc);
        iVar19 = iVar19 + 1;
      } while (iVar19 < unaff_EBP);
    }
  }
  FUN_00ca2ae0(param_1);
  if (piStack_4c != (int *)0x0) {
    (**(code **)(*piStack_4c + 4))((void *)(piStack_4c));
  }
  if (piStack_68 != (int *)0x0) {
    (**(code **)(*piStack_68 + 4))((void *)(piStack_68));
  }
  return;
}
#undef uStack_6c
#undef piStack_68
#undef aiStack_54
#undef piStack_4c
#undef local_48
#undef puStack_44
#undef fStack_40
#undef iStack_3c
#undef uStack_38
#undef uStack_34
#undef piStack_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14

// FUN_00cabe70 @ 0x00cabe70 (SporeApp(V2).c:1396381) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cabe70_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int local_4;
  
  local_4 = 0;
  if (0 < (int)(*(int *)(param_1 + 0xb90) - *(int *)(param_1 + 0xb8c) & 0xfffffffcU)) {
    do {
      iVar1 = local_4 * 4;
      piVar5 = *(int **)(iVar1 + *(int *)(param_1 + 0xb8c));
      iVar4 = FUN_008e7f80((int)piVar5);
      if ((iVar4 == 2) ||
         (((piVar5 != (int *)0x0 &&
           (piVar5 = (int *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0x17f243b), piVar5 != (int *)0x0)) &&
          (cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5)), cVar3 != '\0')))) {
        iVar4 = *(int *)(param_1 + 0xb8c);
        piVar5 = *(int **)(iVar4 + iVar1);
        piVar2 = *(int **)(*(int *)(param_1 + 0xb90) + -4);
        if (piVar2 != piVar5) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
          }
          *(int **)(iVar4 + iVar1) = piVar2;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 100))((void *)(piVar5));
          }
        }
        *(int *)(param_1 + 0xb90) = *(int *)(param_1 + 0xb90) + -4;
        if ((int *)**(int **)(param_1 + 0xb90) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0xb90) + 100))();
        }
      }
      else {
        local_4 = local_4 + 1;
      }
    } while (local_4 < *(int *)(param_1 + 0xb90) - *(int *)(param_1 + 0xb8c) >> 2);
  }
  if (*(int *)(param_1 + 0xb8c) != *(int *)(param_1 + 0xb90)) {
    fVar7 = FUN_00bfc400((int *)(param_1 + 0x508));
    puVar6 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    FUN_00caa0c0(*(int **)(param_1 + 0xb8c),*(int **)(param_1 + 0xb90),*puVar6,puVar6[1],puVar6[2],
                 (float)fVar7);
    FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),8,0,0x40800000,(int *)0x0);
    return;
  }
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xaf0) + 8),8,0);
  return;
}

// FUN_00cac000 @ 0x00cac000 (SporeApp(V2).c:1396439) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00cac000_ghidra(void *this, int *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_18 GHIDRA_FARR(int *, [6], 0x18)
  
  piVar2 = FUN_00ca71d0((int)this);
  if (((int *)*piVar2 != param_1) || (piVar2[4] != param_2)) {
    FUN_00caa900((int)this);
    piVar2 = *(int **)((int)this + 0xb6c);
    if (piVar2 < *(int **)((int)this + 0xb70)) {
      *(int **)((int)this + 0xb6c) = piVar2 + 6;
      if (piVar2 != (int *)0x0) {
        *piVar2 = 0;
      }
    }
    else {
      local_18[0] = (int *)0x0;
      FUN_00ca9b70((void *)((int)this + 0xb68),piVar2,(int *)local_18);
      if (local_18[0] != (int *)0x0) {
        (**(code **)(*local_18[0] + 4))();
      }
    }
    iVar1 = *(int *)((int)this + 0xb6c);
    piVar2 = *(int **)(iVar1 + -0x18);
    if (param_1 != piVar2) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)(iVar1 + -0x18) = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(int *)(iVar1 + -8) = param_2;
    uVar3 = (**(code **)(*(int *)((int)this + 0x508) + 0x10))((void *)((int)this + 0x508));
    *(undefined4 *)(iVar1 + -4) = uVar3;
    *(undefined4 *)((int)this + 0xbc8) = param_3;
    FUN_00c9f7c0((int)this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18

// FUN_00cac0e0 @ 0x00cac0e0 (SporeApp(V2).c:1396486) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cac0e0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define local_18 GHIDRA_FARR(int *, [6], 0x18)
  
  FUN_00caa900((int)this);
  piVar1 = *(int **)((int)this + 0xb6c);
  if (piVar1 < *(int **)((int)this + 0xb70)) {
    *(int **)((int)this + 0xb6c) = piVar1 + 6;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
    }
  }
  else {
    local_18[0] = (int *)0x0;
    FUN_00ca9b70((void *)((int)this + 0xb68),piVar1,(int *)local_18);
    if (local_18[0] != (int *)0x0) {
      (**(code **)(*local_18[0] + 4))();
    }
  }
  iVar2 = *(int *)((int)this + 0xb6c);
  *(undefined4 *)(iVar2 + -0x14) = param_1;
  *(undefined4 *)(iVar2 + -0x10) = param_2;
  *(undefined4 *)(iVar2 + -0xc) = param_3;
  *(undefined4 *)(*(int *)((int)this + 0xb6c) + -8) = 6;
  iVar2 = *(int *)((int)this + 0xb6c);
  uVar3 = (**(code **)(*(int *)((int)this + 0x508) + 0x10))((void *)((int)this + 0x508));
  *(undefined4 *)(iVar2 + -4) = uVar3;
  *(undefined4 *)((int)this + 0xbc8) = param_4;
  FUN_00c9f7c0((int)this);
  return;
}
#undef local_18

// FUN_00cac1a0 @ 0x00cac1a0 (SporeApp(V2).c:1396529) [ci_lift, code_label, frame, ramvar, vcall_this, vcall_unknown_this]
void FUN_00cac1a0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern undefined4 _DAT_00000000;
  extern int iRam00000144;
  extern int iRam00000148;
  extern int iRam0000014c;
  extern undefined4 uRam00000150;
  int *piVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar6 = (int *)(pcVar3 + 4);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  local_18 = 0;
  if (0 < iVar7) {
    do {
      if (*(int *)(*(int *)(*piVar6 + local_18 * 4) + 0xb20) == 0) {
        uVar4 = param_1;
        if (0x2f < param_1) {
          uVar4 = FUN_00a68fb0(&DAT_01601760,0x30);
        }
        local_c = *(undefined4 *)(&DAT_0169a1a8 + uVar4 * 0xc);
        local_8 = *(undefined4 *)(&DAT_0169a1ac + uVar4 * 0xc);
        local_4 = *(undefined4 *)(&DAT_0169a1b0 + uVar4 * 0xc);
        puVar8 = &local_c;
        FUN_00b3d390();
        uVar5 = FUN_0104e340(puVar8);
        if ((char)uVar5 != '\0') {
          piVar1 = *(int **)(*(int *)(*piVar6 + local_18 * 4) + 0xb60);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          uVar5 = FUN_0104bd50((int)piVar1);
          if ((char)uVar5 != '\0') {
            piVar9 = piVar1;
            FUN_00b3d390();
            FUN_0104fa90(piVar9);
          }
          iRam00000144 = piVar1[0x51];
          iRam00000148 = piVar1[0x52];
          iRam0000014c = piVar1[0x53];
          uRam00000150 = *(int *)(*(int *)(*piVar6 + local_18 * 4) + 0xb1c) != 2;
          iVar2 = *(int *)(*piVar6 + local_18 * 4);
          piVar9 = *(int **)(iVar2 + 0xb60);
          if (piVar9 != (int *)0x0) {
            (**(code **)(_DAT_00000000 + 4))();
            *(undefined4 *)(iVar2 + 0xb60) = 0;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 8))((void *)(piVar9));
            }
          }
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < iVar7);
  }
  return;
}
#undef local_18
#undef local_c
#undef local_8
#undef local_4

// FUN_00cac360 @ 0x00cac360 (SporeApp(V2).c:1396600) [ci_lift, code_label, frame, vcall_this]
void FUN_00cac360_ghidra(double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x80);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cac681();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *this;
  char cVar5;
  int iVar6;
  void *this_00;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_80 GHIDRA_FVAR(int, 0x80)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
  
  iVar6 = FUN_00b3d350();
  FUN_00b88420(iVar6);
  this_00 = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar6 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
  local_80 = 0;
  if (0 < iVar6) {
    do {
      this = *(int **)(*(int *)(pcVar7 + 4) + local_80 * 4);
      cVar5 = (**(code **)(*this + 0x2c))((void *)(this));
      if ((cVar5 == '\0') && (iVar8 = FUN_008e7f80((int)(this + 0x142)), iVar8 != 2)) {
        piVar1 = this + 0xd;
        puVar9 = (undefined4 *)FUN_00c41ec0((int)piVar1);
        pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        fStack_54 = *pfVar10;
        fStack_50 = pfVar10[1];
        fStack_4c = pfVar10[2];
        if (puVar9[0x17] != 0) {
          puVar11 = (undefined4 *)FUN_00c421f0((int)piVar1);
          FUN_00ac1ff0(&fStack_3c,puVar11);
          if (param_4 <=
              SQRT((fStack_3c - param_1) * (fStack_3c - param_1) +
                   (fStack_38 - param_2) * (fStack_38 - param_2) +
                   (fStack_34 - param_3) * (fStack_34 - param_3))) {
            pfVar10 = (float *)*puVar9;
            if (pfVar10 != (float *)puVar9[1]) {
              iVar8 = ((int)puVar9[1] - (int)pfVar10) / 0x3c;
              iVar12 = 0;
              if (0 < iVar8) {
                do {
                  fVar2 = *pfVar10;
                  fVar3 = pfVar10[1];
                  fVar4 = pfVar10[2];
                  fVar13 = fVar2 - param_1;
                  fVar16 = fVar3 - param_2;
                  fVar17 = fVar4 - param_3;
                  if (SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar17 * fVar17) < param_4) {
LAB_00cac681: ;
                    if ((float)this[0x312] == 0.0) {
                      (**(code **)(*piVar1 + 0xe4))((void *)(piVar1), this + 0x30f,0x3f800000);
                    }
                    else {
                      (**(code **)(*piVar1 + 0xe8))((void *)(piVar1), this + 0x30f,this[0x312],this[0x313]);
                      FUN_00c9fb40(this,(float)this[0x30f],this[0x310],this[0x311],this[0x312],
                                   this[0x313]);
                    }
                    break;
                  }
                  fStack_50 = fStack_50 - fVar3;
                  fStack_54 = fStack_54 - fVar2;
                  fStack_4c = fStack_4c - fVar4;
                  fVar14 = fStack_54 * fVar13 + fStack_50 * fVar16 + fStack_4c * fVar17;
                  fVar15 = fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_4c * fStack_4c;
                  fVar13 = fVar14 * fVar14 -
                           ((fVar13 * fVar13 + fVar16 * fVar16 + fVar17 * fVar17) -
                           param_4 * param_4) * fVar15;
                  if (((0.0 <= fVar13) && (fVar13 = SQRT(fVar13), 0.0 <= fVar13 - fVar14)) &&
                     (-fVar14 - fVar13 <= fVar15)) goto LAB_00cac681;
                  iVar12 = iVar12 + 1;
                  pfVar10 = pfVar10 + 0xf;
                  fStack_54 = fVar2;
                  fStack_50 = fVar3;
                  fStack_4c = fVar4;
                } while (iVar12 < iVar8);
              }
            }
          }
          else {
            (**(code **)(*piVar1 + 0xec))((void *)(piVar1));
            this[0xa9] = this[0xa9] & 0x10;
          }
        }
      }
      local_80 = local_80 + 1;
    } while (local_80 < iVar6);
  }
  return;
}
#undef local_80
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_3c
#undef fStack_38
#undef fStack_34

// FUN_00cacc60 @ 0x00cacc60 (SporeApp(V2).c:1396909) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this]
undefined4 FUN_00cacc60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff88;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined *this;
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
  int *piVar12;
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define aiStack_50 GHIDRA_FARR(int, [20], 0x50)
  
  piVar5 = (int *)(**(code **)(param_1[0xd] + 0x98))((void *)(param_1 + 0xd));
  iStack_6c = *piVar5;
  iStack_68 = piVar5[1];
  iStack_64 = piVar5[2];
  iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  iStack_80 = 0xcacc99;
  pvVar7 = (void *)FUN_00b3d300();
  iStack_80 = 0xcacca0;
  FUN_00b25f40(pvVar7,iVar6);
  iVar6 = param_1[0x2c7];
  iVar1 = param_1[0x2c8];
  piVar5 = (int *)FUN_00b5b800();
  if (piVar5 == (int *)&DAT_01654c05) {
    iVar6 = *(int *)(&DAT_01474a20 + iVar6 * 4);
  }
  else {
    iVar6 = *(int *)(&DAT_014749e4 + (iVar6 + iVar1 * 2 + iVar1) * 4);
  }
  aiStack_50[6] = 0x7d433fad;
  aiStack_50[7] = 0x8f963dcb;
  aiStack_50[8] = 0x441cd3e6;
  aiStack_50[9] = 0xf670aa43;
  aiStack_50[10] = 0x2a5147a9;
  aiStack_50[0xb] = 0x1a4e0708;
  aiStack_50[0xc] = 0x9ad7d4aa;
  aiStack_50[0xd] = 0x1f2a25b6;
  aiStack_50[0xe] = 0x449c040f;
  aiStack_50[0xf] = 0xc0b74287;
  aiStack_50[0x10] = 0xbc1041e6;
  aiStack_50[0x11] = 0xc15695da;
  aiStack_50[0x12] = 0x2090a11b;
  aiStack_50[0x13] = 0x98e03c0d;
  if (iStack_6c != 0) {
    piVar5 = (int *)FUN_0067dcd0();
    piVar12 = (int *)0x0;
    iStack_80 = 0;
    iStack_84 = 0;
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), &iStack_6c,0,0);
    if ((char)piVar5 == '\0') {
      FUN_00bf2c60((int)&iStack_6c);
      FUN_00bf9300();
      FUN_00bf9700(&iStack_6c,iVar6);
      FUN_00ba5df0(&iStack_84,(undefined4 *)&stack0xffffff88);
      this = &DAT_0168caf0;
      do {
        uVar10 = 0;
        do {
          iVar1 = aiStack_50[uVar10];
          bVar4 = FUN_00bf2c80(this);
          if ((((bVar4) && (piVar5 = FUN_00bf9700(this,iVar1), *piVar5 == iStack_84)) &&
              (piVar5[1] == iStack_80)) && ((int *)piVar5[2] == piVar12)) {
            FUN_00bf4a60(this,iVar1,(int *)&stack0xffffff88);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 0xe);
        this = this + 0x1c;
      } while ((int)this < ((int)GIMG(0x168cb44)));
      pvVar7 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar7,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a
                           );
      piVar11 = *(int **)(pcVar8 + 8);
      for (piVar5 = *(int **)(pcVar8 + 4); piVar5 != piVar11; piVar5 = piVar5 + 1) {
        bVar4 = FUN_00bf2c80((void *)(*piVar5 + 0x6c));
        if (((bVar4) && (piVar9 = (int *)FUN_00bf9770((void *)*piVar5,iVar6), *piVar9 == iStack_84))
           && ((piVar9[1] == iStack_80 && ((int *)piVar9[2] == piVar12)))) {
          FUN_00bf4b10((void *)*piVar5,iVar6,(int *)&stack0xffffff88);
        }
      }
      piVar5 = (int *)FUN_00b5b800();
      puVar3 = puStack_60;
      if (piVar5 == (int *)&DAT_01654c05) {
        pvVar7 = (void *)FUN_00b3d300();
        piVar9 = (int *)FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,
                                     0x18c6de8);
        piVar11 = (int *)piVar9[1];
        piVar5 = piVar9;
        puVar3 = puStack_60;
        if (piVar11 != (int *)piVar9[2]) {
          do {
            iVar6 = *piVar11;
            piVar5 = (int *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x98))((void *)(iVar6 + 0x34));
            if (((*piVar5 == iStack_84) && (piVar5[1] == iStack_80)) &&
               (piVar5 = (int *)piVar5[2], piVar5 == piVar12)) {
              piVar5 = (int *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x94))((void *)(iVar6 + 0x34), &stack0xffffff88);
            }
            piVar11 = piVar11 + 1;
            puVar3 = puStack_60;
          } while (piVar11 != (int *)piVar9[2]);
        }
      }
      while (puVar3 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
        puVar2 = (undefined4 *)puVar3[1];
        piVar5 = (int *)FUN_00f47380((int)puVar3);
        puVar3 = puVar2;
      }
    }
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef iStack_84
#undef iStack_80
#undef iStack_6c
#undef iStack_68
#undef iStack_64
#undef puStack_60
#undef aiStack_50

// FUN_00cacf40 @ 0x00cacf40 (SporeApp(V2).c:1397036) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cacf40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cad0ce();
  extern uint LAB_00cad1ed();
  extern uint LAB_00cad3fe();
  extern uint LAB_00cad4fe();
  extern uint LAB_00cad763();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  float10 fVar17;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_20 = param_1;
  FUN_00c42350(param_1);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    iVar3 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
    param_1[0x2ad] = *(int *)(iVar3 + 0x14);
    FUN_00c7dcb0(param_1 + 0x187);
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    fStack_38 = (float)param_1[0x9b];
  }
  else {
    fVar17 = FUN_00bfc400(param_1 + 0x135);
    fStack_38 = (float)(fVar17 + (float10)60.0);
  }
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar13 = *(int **)(pcVar5 + 4);
  piStack_14 = *(int **)(pcVar5 + 8);
  piStack_18 = piVar13;
  if (piVar13 != piStack_14) {
    do {
      piVar9 = (int *)*piVar13;
      if (piVar9 != param_1 + -0xd) {
        piStack_18 = piVar13;
        pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
        piVar9 = piVar9 + 0xd;
        pfVar7 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        if (SQRT((*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
                 (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                 (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2])) < fStack_38) {
          puVar8 = (undefined4 *)param_1[0x9f];
          puVar11 = (undefined4 *)param_1[0x9e];
          if (puVar11 != puVar8) {
            do {
              if ((int *)*puVar11 == piVar9) break;
              puVar11 = puVar11 + 1;
            } while (puVar11 != puVar8);
            if (puVar11 != puVar8) goto LAB_00cad0ce;
          }
          piStack_30 = piVar9;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
            piVar13 = piStack_18;
          }
          piVar1 = (int *)param_1[0x9f];
          if (piVar1 < (int *)param_1[0xa0]) {
            param_1[0x9f] = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)piVar9;
              if (piVar9 == (int *)0x0) goto LAB_00cad0ce;
              (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
            }
          }
          else {
            FUN_00bab900(param_1 + 0x9e,piVar1,(int *)&piStack_30);
            piVar9 = piStack_30;
          }
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          }
        }
      }
LAB_00cad0ce: ;
      piVar13 = piVar13 + 1;
      piStack_18 = piVar13;
    } while (piVar13 != piStack_14);
  }
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar8 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar8);
    }
  }
  puVar8 = (undefined4 *)FUN_00ad2800((int)DAT_01699ab8);
  piVar13 = (int *)*puVar8;
  piStack_14 = (int *)puVar8[1];
  piStack_18 = piVar13;
  if (piVar13 != piStack_14) {
    do {
      piVar9 = (int *)*piVar13;
      piStack_18 = piVar13;
      pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      pfVar7 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      if (SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
               (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
               (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) < fStack_38) {
        puVar8 = (undefined4 *)param_1[0x9f];
        puVar11 = (undefined4 *)param_1[0x9e];
        if (puVar11 != puVar8) {
          do {
            if ((int *)*puVar11 == piVar9) break;
            puVar11 = puVar11 + 1;
          } while (puVar11 != puVar8);
          if (puVar11 != puVar8) goto LAB_00cad1ed;
        }
        piStack_30 = piVar9;
        (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
        piVar13 = (int *)param_1[0x9f];
        if (piVar13 < (int *)param_1[0xa0]) {
          param_1[0x9f] = (int)(piVar13 + 1);
          if (piVar13 != (int *)0x0) {
            *piVar13 = (int)piVar9;
            (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
          }
        }
        else {
          FUN_00bab900(param_1 + 0x9e,piVar13,(int *)&piStack_30);
          piVar9 = piStack_30;
        }
        piVar13 = piStack_18;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          piVar13 = piStack_18;
        }
      }
LAB_00cad1ed: ;
      piVar13 = piVar13 + 1;
      piStack_18 = piVar13;
    } while (piVar13 != piStack_14);
  }
  iVar3 = FUN_00cf74c0();
  if (iVar3 != 0) {
    piStack_2c = (int *)0x7f7fffff;
    piStack_30 = (int *)0x0;
    pvVar4 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    piStack_1c = (int *)(pcVar5 + 4);
    piStack_18 = (int *)(*(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2);
    iStack_34 = 0;
    if (0 < (int)piStack_18) {
      do {
        piVar13 = *(int **)(*piStack_1c + iStack_34 * 4);
        piStack_24 = piVar13;
        pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
        pfVar7 = (float *)(**(code **)(piVar13[0x48] + 0x2c))((void *)(piVar13 + 0x48));
        piVar9 = piStack_30;
        piStack_28 = (int *)ghidra_f2p(SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                                 (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                                 (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)));
        if (((ghidra_p2f((void *)(piStack_28)) < ghidra_p2f((void *)(piStack_2c))) &&
            (piStack_2c = piStack_28, piVar13 != piStack_30)) &&
           ((**(code **)*piVar13)((void *)(piVar13)), piStack_30 = piVar13, piVar9 != (int *)0x0)) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
        iVar3 = (**(code **)(*piVar13 + 0x6c))((void *)(piVar13));
        if (ghidra_p2f((void *)(piStack_28)) - *(float *)(iVar3 + 0x25c) < fStack_38) {
          piVar9 = (int *)FUN_00c8e810((int)piStack_24);
          piVar13 = (int *)*piVar9;
          piStack_c = (int *)piVar9[1];
          piStack_10 = piVar13;
          if (piVar13 != piStack_c) {
            do {
              iVar3 = *piVar13;
              piStack_10 = piVar13;
              pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
              piVar9 = (int *)(iVar3 + 0x34);
              pfVar7 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
              if (SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                       (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                       (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) < fStack_38) {
                piVar1 = (int *)param_1[0x9f];
                piVar10 = (int *)param_1[0x9e];
                if (piVar10 != piVar1) {
                  do {
                    if ((int *)*piVar10 == piVar9) break;
                    piVar10 = piVar10 + 1;
                  } while (piVar10 != piVar1);
                  if (piVar10 != piVar1) goto LAB_00cad3fe;
                }
                piStack_28 = piVar9;
                if (piVar9 != (int *)0x0) {
                  (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
                  piVar13 = piStack_10;
                }
                piVar1 = (int *)param_1[0x9f];
                if (piVar1 < (int *)param_1[0xa0]) {
                  param_1[0x9f] = (int)(piVar1 + 1);
                  if (piVar1 != (int *)0x0) {
                    *piVar1 = (int)piVar9;
                    if (piVar9 == (int *)0x0) goto LAB_00cad3fe;
                    (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
                  }
                }
                else {
                  FUN_00bab900(param_1 + 0x9e,piVar1,(int *)&piStack_28);
                  piVar9 = piStack_28;
                }
                if (piVar9 != (int *)0x0) {
                  (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
                }
              }
LAB_00cad3fe: ;
              piVar13 = piVar13 + 1;
              piStack_10 = piVar13;
            } while (piVar13 != piStack_c);
          }
          piVar13 = (int *)piStack_24[0xd5];
          piStack_4 = (int *)piStack_24[0xd6];
          piStack_8 = piVar13;
          if (piVar13 != piStack_4) {
            do {
              iVar3 = *piVar13;
              piStack_8 = piVar13;
              pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
              piVar9 = (int *)(iVar3 + 0x34);
              pfVar7 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
              if (SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                       (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                       (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) < fStack_38) {
                puVar8 = (undefined4 *)param_1[0x9f];
                puVar11 = (undefined4 *)param_1[0x9e];
                if (puVar11 != puVar8) {
                  do {
                    if ((int *)*puVar11 == piVar9) break;
                    puVar11 = puVar11 + 1;
                  } while (puVar11 != puVar8);
                  if (puVar11 != puVar8) goto LAB_00cad4fe;
                }
                piStack_24 = piVar9;
                if (piVar9 != (int *)0x0) {
                  (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
                  piVar13 = piStack_8;
                }
                piVar1 = (int *)param_1[0x9f];
                if (piVar1 < (int *)param_1[0xa0]) {
                  param_1[0x9f] = (int)(piVar1 + 1);
                  if (piVar1 != (int *)0x0) {
                    *piVar1 = (int)piVar9;
                    if (piVar9 == (int *)0x0) goto LAB_00cad4fe;
                    (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
                  }
                }
                else {
                  FUN_00bab900(param_1 + 0x9e,piVar1,(int *)&piStack_24);
                  piVar9 = piStack_24;
                }
                if (piVar9 != (int *)0x0) {
                  (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
                }
              }
LAB_00cad4fe: ;
              piVar13 = piVar13 + 1;
              piStack_8 = piVar13;
            } while (piVar13 != piStack_4);
          }
        }
        iStack_34 = iStack_34 + 1;
      } while (iStack_34 < (int)piStack_18);
    }
    piVar9 = piStack_30;
    piVar13 = (int *)param_1[0x2ca];
    if (piStack_30 != piVar13) {
      if (piVar13 != (int *)0x0) {
        FUN_00be2420((int)piVar13);
      }
      if (piVar9 != (int *)0x0) {
        if (param_1 == (int *)0x34) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = param_1 + 0x135;
        }
        FUN_00be2390(piVar9,piVar13);
      }
      piVar13 = (int *)param_1[0x2ca];
      if (piVar9 != piVar13) {
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        param_1[0x2ca] = (int)piVar9;
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))((void *)(piVar13));
        }
      }
    }
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  piStack_1c = (int *)param_1[0x2d6];
  piVar13 = (int *)param_1[0x2d7];
  piVar9 = FUN_00ae6880(piVar13,piVar13,piStack_1c);
  piStack_18 = (int *)param_1[0x2d7];
  if (piVar9 < piStack_18) {
    do {
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 100))((void *)(*piVar9));
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 < piStack_18);
  }
  param_1[0x2d7] = param_1[0x2d7] + ((int)piVar13 - (int)piStack_1c >> 2) * -4;
  piStack_2c = (int *)(**(code **)(param_1[0x135] + 0x10))((void *)(param_1 + 0x135));
  piVar13 = (int *)param_1[0x9e];
  piStack_18 = (int *)param_1[0x9f];
  piVar9 = param_1;
  piStack_30 = piVar13;
  if (piVar13 != piStack_18) {
    do {
      piStack_30 = piVar13;
      if (((int *)*piVar13 != (int *)0x0) &&
         (piVar9 = (int *)(**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), &PTR_LAB_013f94d4),
         piVar9 != (int *)0x0)) {
        if ((int *)*piVar13 == (int *)0x0) {
          piStack_24 = (int *)0x0;
        }
        else {
          piStack_24 = (int *)(**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0x4f176642);
        }
        if ((int *)*piVar13 == (int *)0x0) {
          piStack_28 = (int *)0x0;
        }
        else {
          piStack_28 = (int *)(**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0x403df5f);
        }
        if ((int *)*piVar13 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0x116d858);
        }
        if ((int *)*piVar13 == (int *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = (**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0xb033b403);
        }
        if (((piStack_24 == (int *)0x0) && (piStack_28 == (int *)0x0)) &&
           ((iVar3 == 0 && (iVar12 == 0)))) {
          puVar2 = (undefined *)FUN_00b5b800();
          if (puVar2 == &DAT_01654c10) {
            iVar3 = (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
            bVar16 = (int *)iVar3 == piStack_2c;
LAB_00cad761: ;
            if (!bVar16) {
LAB_00cad763: ;
              piStack_24 = piVar9;
              (**(code **)(*piVar9 + 0x60))((void *)(piVar9));
              piVar13 = (int *)param_1[0x2d7];
              if (piVar13 < (int *)param_1[0x2d8]) {
                param_1[0x2d7] = (int)(piVar13 + 1);
                if (piVar13 != (int *)0x0) {
                  *piVar13 = (int)piVar9;
                  (**(code **)(*piVar9 + 0x60))((void *)(piVar9));
                }
              }
              else {
                FUN_00ae6ed0(param_1 + 0x2d6,piVar13,(int *)&piStack_24);
                piVar9 = piStack_24;
              }
              if (piVar9 != (int *)0x0) {
                (**(code **)(*piVar9 + 100))((void *)(piVar9));
              }
            }
          }
          else {
            iVar3 = (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
            if (((int *)iVar3 == piStack_2c) || (iVar3 == -1)) {
              iVar3 = (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), 0xce9f6639);
              if (iVar3 != 0) {
                uVar14 = FUN_00c0c0e0(iVar3);
                bVar16 = (char)uVar14 == '\0';
                goto LAB_00cad761;
              }
            }
            else {
              piVar13 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
              uVar14 = (**(code **)(local_20[-0xd] + 0x4c))();
              uVar15 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
              pvVar4 = (void *)FUN_00b3d2c0();
              iVar3 = FUN_00d00a70(pvVar4,uVar15,uVar14,1);
              if (iVar3 < 2) goto LAB_00cad763;
            }
          }
        }
      }
      piVar13 = piStack_30 + 1;
      piVar9 = local_20;
      piStack_30 = piVar13;
    } while (piVar13 != piStack_18);
  }
  FUN_00cabe70((int)(piVar9 + -0xd));
  return;
}
#undef fStack_38
#undef iStack_34
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef piStack_24
#undef local_20
#undef piStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef piStack_4

// FUN_01357d00 @ 0x01357d00 (SporeApp(V2).c:2463476) [code_label, frame]
void FUN_01357d00(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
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
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mpTarget";
  local_3c[1] = (char *)0x3b0990b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00aca060;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c920;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAction";
  local_3c[1] = (char *)0x3b0990c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c95c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMovePoint";
  local_3c[1] = (char *)0x5135515;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c998;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlayerID";
  local_3c[1] = (char *)0x3b0990e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c9d4;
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
