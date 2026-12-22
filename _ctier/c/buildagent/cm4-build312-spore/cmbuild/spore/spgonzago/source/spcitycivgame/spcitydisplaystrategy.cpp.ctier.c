/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ae4ec0 @ 0x00ae4ec0 (SporeApp(V2).c:1101387) [ci_lift, vcall_this]
void FUN_00ae4ec0_ghidra(void *this, int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < *(int *)((int)this + 0xac)) {
    piVar3 = (int *)(*(int *)((int)this + 0x14) + 0x38);
    while (((char)piVar3[-2] != '\x01' || (piVar1 = (int *)*piVar3, piVar1 == (int *)0x0))) {
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 0x19;
      if (*(int *)((int)this + 0xac) <= iVar6) {
        return;
      }
    }
    iVar6 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
    if (iVar6 != 0) {
      piVar3 = (int *)(iVar6 + 0x34);
      cVar2 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3));
      if (cVar2 != '\0') {
        if (param_1 == 1) {
          uVar5 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
          (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar5);
          FUN_00ae4810();
        }
        else if (param_1 == 2) {
          iVar6 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
          *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffffe;
        }
        puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        piVar1 = (int *)puVar4[1];
        for (piVar3 = (int *)*puVar4; piVar3 != piVar1; piVar3 = piVar3 + 1) {
          iVar6 = *piVar3;
          if (param_1 == 1) {
            uVar5 = (**(code **)(*(int *)(iVar6 + 0x34) + 0x30))((void *)(iVar6 + 0x34));
            (**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34), uVar5);
            FUN_00ae4810();
          }
          else if (param_1 == 2) {
            iVar6 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
            *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffffe;
          }
        }
      }
    }
  }
  return;
}

// FUN_00b8bba0 @ 0x00b8bba0 (SporeApp(V2).c:1206202) [code_label, regvars, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00b8bba0(void *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  void *pvVar13;
  char *pcVar14;
  char *pcVar15;
  float *pfVar16;
  undefined2 extraout_var;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined1 uVar24;
  
  if (*(int *)((int)param_1 + 0x24) != 0) {
    FUN_00b87bb0(param_1);
    puVar8 = (undefined *)FUN_00b5b800();
    if (puVar8 == &DAT_01654c04) {
      iVar9 = FUN_00b26930();
      iVar9 = *(int *)(iVar9 + 0xac);
      if (0 < iVar9) {
        iVar21 = 0;
        do {
          if (DAT_0167a60c == (undefined4 *)0x0) {
            puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
            if (puVar10 == (undefined4 *)0x0) {
              DAT_0167a60c = (undefined4 *)0x0;
            }
            else {
              DAT_0167a60c = FUN_00ae5c30(puVar10);
            }
          }
          if (((char)((int *)(DAT_0167a60c[5] + iVar21))[0xc] == '\0') &&
             (iVar11 = FUN_00b993c0(*(int *)(DAT_0167a60c[5] + iVar21)), iVar11 != 0)) {
            uVar24 = 1;
            puVar10 = (undefined4 *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
            uVar12 = FUN_00b86500(param_1,puVar10,uVar24);
            FUN_00b7ea30(param_1,uVar12,'\x01');
          }
          iVar21 = iVar21 + 100;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      pvVar13 = (void *)FUN_00b3d300();
      pcVar14 = FUN_00b21340(pvVar13,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                             0x18c43e8);
      piVar22 = (int *)(pcVar14 + 4);
      iVar9 = *(int *)(pcVar14 + 8) - *(int *)(pcVar14 + 4) >> 2;
      iVar21 = 0;
      if (0 < iVar9) {
        do {
          uVar24 = 1;
          puVar10 = (undefined4 *)
                    (**(code **)(*(int *)(*(int *)(*piVar22 + iVar21 * 4) + 0x120) + 0x2c))((void *)(*(int *)(*piVar22 + iVar21 * 4) + 0x120));
          uVar12 = FUN_00b86500(param_1,puVar10,uVar24);
          if (((0 < (int)uVar12) &&
              (uVar12 < (uint)((*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) /
                              0x18))) &&
             (*(char *)(*(int *)((int)param_1 + 0x80) + 0x11 + uVar12 * 0x18) != '\x01')) {
            *(undefined1 *)(*(int *)((int)param_1 + 0x80) + 0x11 + uVar12 * 0x18) = 1;
            *(undefined1 *)(*(int *)((int)param_1 + 0xa8) + 0xc) = 1;
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar9);
      }
      pvVar13 = (void *)FUN_00b3d300();
      pcVar15 = FUN_00b21340(pvVar13,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,
                             0x403df5c);
      piVar20 = (int *)(pcVar15 + 4);
      iVar21 = *(int *)(pcVar15 + 8) - *(int *)(pcVar15 + 4) >> 2;
      iVar9 = 0;
      if (0 < iVar21) {
        do {
          pfVar16 = (float *)(**(code **)(*(int *)(*(int *)(*piVar20 + iVar9 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar20 + iVar9 * 4) + 0x34))
          ;
          uVar7 = FUN_00b88590(param_1,pfVar16);
          if (*(char *)(CONCAT22(extraout_var,uVar7) + *(int *)((int)param_1 + 100)) != '\0') {
            uVar24 = 0;
            puVar10 = (undefined4 *)
                      (**(code **)(*(int *)(*(int *)(*piVar20 + iVar9 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar20 + iVar9 * 4) + 0x34));
            uVar12 = FUN_00b86500(param_1,puVar10,uVar24);
            uVar23 = 0;
            iVar11 = (**(code **)(**(int **)(*piVar20 + iVar9 * 4) + 0x4c))((void *)(*(int *)(*piVar20 + iVar9 * 4)));
            FUN_00b841a0(param_1,uVar12,iVar11,uVar23);
            if (((0 < (int)uVar12) &&
                (uVar12 < (uint)((*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) /
                                0x18))) &&
               (*(char *)(*(int *)((int)param_1 + 0x80) + 0x11 + uVar12 * 0x18) != '\x01')) {
              *(undefined1 *)(*(int *)((int)param_1 + 0x80) + 0x11 + uVar12 * 0x18) = 1;
              *(undefined1 *)(*(int *)((int)param_1 + 0xa8) + 0xc) = 1;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar21);
      }
      FUN_00b8aea0(param_1);
      iVar9 = (*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) / 0x18;
      if (1 < iVar9) {
        iVar21 = 0x18;
        iVar9 = iVar9 + -1;
        do {
          *(undefined4 *)(*(int *)((int)param_1 + 0x80) + 0x14 + iVar21) = 0;
          iVar21 = iVar21 + 0x18;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      iVar21 = 0;
      iVar9 = *(int *)(pcVar14 + 8) - *piVar22 >> 2;
      if (0 < iVar9) {
        do {
          iVar11 = *(int *)(*piVar22 + iVar21 * 4);
          if ((iVar11 != 0) && (iVar17 = FUN_00bd9bf0(iVar11), iVar17 != 0)) {
            pfVar16 = (float *)(**(code **)(*(int *)(iVar11 + 0x120) + 0x2c))((void *)(iVar11 + 0x120));
            fVar1 = *pfVar16;
            fVar4 = ABS(fVar1);
            fVar2 = pfVar16[1];
            fVar6 = ABS(fVar2);
            fVar3 = pfVar16[2];
            fVar5 = ABS(fVar3);
            if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
              if (fVar6 < fVar4) {
                iVar17 = (int)((fVar2 / fVar1 + 1.0) * 32.0);
                iVar18 = (int)((pfVar16[2] / fVar4 + 1.0) * 32.0);
                iVar19 = 2;
                if (*pfVar16 < 0.0) {
                  iVar19 = 3;
                }
              }
              else {
                iVar17 = (int)((fVar3 / fVar2 + 1.0) * 32.0);
                iVar18 = (int)((*pfVar16 / fVar6 + 1.0) * 32.0);
                if (pfVar16[1] < 0.0) {
                  iVar19 = 5;
                }
                else {
                  iVar19 = 4;
                }
              }
            }
            else {
              iVar17 = (int)((fVar1 / fVar3 + 1.0) * 32.0);
              iVar18 = (int)((pfVar16[1] / fVar5 + 1.0) * 32.0);
              if (pfVar16[2] < 0.0) {
                iVar19 = 1;
              }
              else {
                iVar19 = 0;
              }
            }
            if (iVar17 == 0x40) {
              iVar17 = 0x3f;
            }
            if (iVar18 == 0x40) {
              iVar18 = 0x3f;
            }
            iVar17 = (int)*(char *)((iVar19 * 0x40 + iVar18) * 0x40 + *(int *)((int)param_1 + 0x94)
                                   + iVar17);
            if ((0 < iVar17) &&
               (*(char *)(*(int *)((int)param_1 + 0x80) + 0x10 + iVar17 * 0x18) != '\0')) {
              *(int *)(*(int *)((int)param_1 + 0x80) + iVar17 * 0x18 + 0x14) = iVar11;
            }
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar9);
      }
      iVar9 = (*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) / 0x18;
      if (1 < iVar9) {
        iVar21 = 0x18;
        iVar9 = iVar9 + -1;
        do {
          iVar11 = *(int *)((int)param_1 + 0x80) + iVar21;
          if (*(char *)(*(int *)((int)param_1 + 0x80) + 0x10 + iVar21) != '\0') {
            iVar17 = -1;
            if (*(int *)(iVar11 + 0x14) != 0) {
              piVar22 = (int *)FUN_00bd9bf0(*(int *)(iVar11 + 0x14));
              iVar17 = (**(code **)(*piVar22 + 0x4c))((void *)(piVar22));
            }
            if (*(int *)(iVar21 + *(int *)((int)param_1 + 0x80)) != iVar17) {
              *(undefined1 *)(*(int *)((int)param_1 + 0xa8) + 0xc) = 1;
              *(int *)(iVar21 + *(int *)((int)param_1 + 0x80)) = iVar17;
              *(undefined1 *)(*(int *)((int)param_1 + 0x80) + 0x11 + iVar21) = 1;
            }
          }
          iVar21 = iVar21 + 0x18;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
  }
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00b99420 @ 0x00b99420 (SporeApp(V2).c:1215973) [code_label, vcall_this]
int * FUN_00b99420(void)
{
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  
  pvVar3 = (void *)FUN_00401090();
  piVar4 = (int *)FUN_004df420(pvVar3);
  piVar5 = (int *)FUN_0067cb40();
  pvVar3 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar1 = *(int **)(pcVar6 + 8);
  piVar8 = piVar1;
  for (piVar11 = *(int **)(pcVar6 + 4); piVar11 != piVar1; piVar11 = piVar11 + 1) {
    piVar8 = (int *)0x0;
    if (*(int **)(*piVar11 + 0x1a4) != (int *)0x0) {
      pvVar3 = (void *)(**(code **)(**(int **)(*piVar11 + 0x1a4) + 0xc))((void *)(*(int *)(*piVar11 + 0x1a4)), 0x52aa6117);
      piVar8 = (int *)0x0;
      if (((pvVar3 != (void *)0x0) && (piVar8 = *(int **)((int)pvVar3 + 0xa4), piVar8 != (int *)0x0)
          ) && (piVar8 != piVar4)) {
        (**(code **)(*piVar5 + 0x58))((void *)(piVar5), piVar8 + 0x141,0);
        iVar9 = *(int *)((int)pvVar3 + 0xac) - *(int *)((int)pvVar3 + 0xa8);
        piVar8 = (int *)(iVar9 * 0x2aaaaaab);
        iVar2 = iVar9 >> 0x1f;
        iVar9 = iVar9 / 0xc + iVar2;
        if (iVar9 != iVar2) {
          uVar10 = 0;
          do {
            pvVar7 = FUN_00c6abf0(pvVar3,uVar10);
            piVar8 = (int *)0x0;
            if (pvVar7 != (void *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), (int)pvVar7 + 0x504,0);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < (uint)(iVar9 - iVar2));
        }
      }
    }
  }
  return piVar8;
}

// FUN_00ce8f70 @ 0x00ce8f70 (SporeApp(V2).c:1430672) [ci_lift, frame, vcall_this]
void FUN_00ce8f70_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00e0f9c0(param_2,param_1,1,(int *)0x0);
  local_20 = 0.0;
  local_1c = 0;
  local_18 = 0xbf800000;
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_14 = 0x4000;
  local_24 = 0xff808080;
  iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar1 != -1) {
    iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar2 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b25f40(pvVar2,iVar1);
    if (piVar3 != (int *)0x0) {
      local_24 = FUN_00b6f310((int)(piVar3 + 0xf));
    }
  }
  fVar7 = 20.0;
  fVar6 = 20.0;
  pfVar4 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
  pfVar5 = &fStack_30;
  pvVar2 = (void *)FUN_00b3d350();
  FUN_00b81780(pvVar2,pfVar5,pfVar4,fVar6,fVar7);
  piVar3 = local_10;
  local_20 = fStack_30;
  local_1c = uStack_2c;
  local_18 = uStack_28;
  if (param_1 != local_10) {
    (**(code **)*param_1)((void *)(param_1));
    local_10 = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00e10580(param_2,param_1,&local_24,0);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return;
}
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ce90c0 @ 0x00ce90c0 (SporeApp(V2).c:1430751) [frame, vcall_this]
void FUN_00ce90c0(int param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FARR(int, [4], 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  local_5c = (int *)(param_1 + 0x6c);
  iVar5 = *(int *)(*local_5c + 0xa8) - *(int *)(*local_5c + 0xa4) >> 3;
  local_50[3] = *(int *)(*(int *)(param_1 + 0x78) + 0xa8) -
                *(int *)(*(int *)(param_1 + 0x78) + 0xa4) >> 3;
  iVar6 = *(int *)(*(int *)(param_1 + 0x70) + 0xa8) - *(int *)(*(int *)(param_1 + 0x70) + 0xa4) >> 3
  ;
  iVar7 = *(int *)(*(int *)(param_1 + 0x74) + 0xa8) - *(int *)(*(int *)(param_1 + 0x74) + 0xa4) >> 3
  ;
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[3] = 0.0;
  local_54 = param_1;
  local_50[0] = iVar5;
  local_50[1] = iVar6;
  local_50[2] = iVar7;
  local_40[0] = iVar5;
  local_40[1] = iVar6;
  local_40[2] = iVar7;
  local_40[3] = local_50[3];
  GetMainWindowArea(&local_30);
  local_58 = (local_24 - local_2c) - 100.0;
  local_60 = 0.0;
  local_64 = 0;
  iVar4 = iVar5;
  do {
    local_68 = 0.0;
    if ((0 < iVar4) || ((iVar1 = 0, iVar3 = 0x400, iVar4 == 0 && (iVar5 < 0x401)))) {
      iVar1 = iVar4;
      iVar3 = iVar5;
    }
    iVar4 = 0;
    if ((iVar1 < local_50[1]) || ((local_50[1] == iVar1 && (iVar6 <= iVar3)))) {
      iVar4 = 1;
      iVar1 = local_50[1];
      iVar3 = iVar6;
    }
    if ((iVar1 < local_50[2]) || ((local_50[2] == iVar1 && (iVar7 <= iVar3)))) {
      iVar4 = 2;
      iVar1 = local_50[2];
      iVar3 = iVar7;
    }
    if ((iVar1 < local_50[3]) || ((local_50[3] == iVar1 && (local_40[3] <= iVar3)))) {
      iVar4 = 3;
    }
    if (0 < local_64) {
      local_50[iVar4] = local_50[iVar4] + 1 >> 1;
    }
    uVar8 = 0;
    piVar10 = local_5c;
    do {
      pfVar2 = (float *)(**(code **)(*(int *)*piVar10 + 0x98))
                                  ((void *)(*piVar10), local_10,*(undefined4 *)((int)local_40 + uVar8),
                                   *(undefined4 *)((int)local_50 + uVar8),0xbf800000);
      piVar9 = local_5c;
      local_30 = *pfVar2;
      local_2c = pfVar2[1];
      fStack_28 = pfVar2[2];
      local_24 = pfVar2[3];
      *(float *)((int)local_20 + uVar8) = local_24 - local_2c;
      if (local_60 < fStack_28 - local_30) {
        local_60 = fStack_28 - local_30;
      }
      local_68 = (local_24 - local_2c) + local_68;
      uVar8 = uVar8 + 4;
      piVar10 = piVar10 + 1;
    } while (uVar8 < 0x10);
    local_64 = local_64 + 1;
    iVar7 = local_40[2];
    iVar4 = local_50[0];
  } while (local_58 <= local_68);
  local_68 = 100.0;
  uVar8 = 0;
  piVar10 = local_5c;
  do {
    (**(code **)(*(int *)*piVar10 + 0x90))((void *)(*piVar10), 0,local_68,0,0);
    (**(code **)(*(int *)*piVar10 + 0x94))((void *)(*piVar10), *(undefined4 *)((int)&local_60 + uVar8));
    local_68 = *(float *)((int)local_20 + uVar8) + local_68;
    uVar8 = uVar8 + 4;
    piVar10 = piVar10 + 1;
  } while (uVar8 < 0x10);
  if ((*(int *)(local_54 + 100) != 0) &&
     (uVar8 = FUN_00e01380(*(int *)(local_54 + 100)), (char)uVar8 != '\0')) {
    iVar7 = 4;
    do {
      if (*piVar9 != 0) {
        piVar10 = (int *)*piVar9;
        (**(code **)(*piVar10 + 0xc0))((void *)(piVar10), piVar10[0x2a] - piVar10[0x29] >> 3 != 0);
      }
      piVar9 = piVar9 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef fStack_28
#undef local_24
#undef local_20
#undef local_10

// FUN_00ce9460 @ 0x00ce9460 (SporeApp(V2).c:1430935) [vcall_this]
void FUN_00ce9460(void *this, int *param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00ca71d0(param_2);
  switch(puVar1[4]) {
  case 1: ;
    iVar2 = *(int *)(param_2 + 0xb20);
    if (iVar2 == 0) {
      iVar2 = 0x5d68776;
    }
    else if (iVar2 == 1) {
      iVar2 = 0x5d687f1;
    }
    else {
      iVar2 = (-(uint)(iVar2 != 2) & 0x14) + 0x5d68802;
    }
    break;
  case 2: ;
    iVar2 = 0x5d68851;
    break;
  case 3: ;
    iVar2 = 0x5d688bc;
    break;
  case 4: ;
    iVar2 = 0x5d68bb2;
    break;
  case 5: ;
    iVar2 = 0x6032276;
    break;
  case 6: ;
    iVar2 = 0x5d68c7e;
    break;
  case 7: ;
    iVar2 = 0x5d68eed;
    break;
  case 8: ;
    iVar2 = 0x5d68f22;
    break;
  case 9: ;
  case 10: ;
  case 0xb: ;
    iVar2 = 0x5d68c25;
    break;
  default: ;
    (**(code **)(*param_1 + 0xa4))((void *)(param_1), 0);
    return;
  }
  (**(code **)(*param_1 + 0x9c))((void *)(param_1), iVar2,*(undefined4 *)((int)this + 0xec),0);
  return;
}

// FUN_00ce9590 @ 0x00ce9590 (SporeApp(V2).c:1431020) [vcall_this]
void FUN_00ce9590(int param_1)
{
  int iVar1;
  int iVar2;
  void *this;
  int *piVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 100);
  iVar2 = FUN_00b3d280();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    this = (void *)rw_movie_BufferedWriter_GetBuffer(iVar1);
    if (this != (void *)0x0) {
      piVar3 = cSPUILayout_FindWindowByID(this,0x4cab570,'\x01');
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          *(byte *)(iVar2 + 0x14) = (byte)(uVar4 >> 1) & 1;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID(this,0x4cab571,'\x01');
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          *(byte *)(iVar2 + 0x15) = (byte)(uVar4 >> 1) & 1;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID(this,0x4cab56f,'\x01');
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          *(byte *)(iVar2 + 0x17) = (byte)(uVar4 >> 1) & 1;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID(this,0x4cab56e,'\x01');
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          *(byte *)(iVar2 + 0x16) = (byte)(uVar4 >> 1) & 1;
        }
      }
    }
  }
  return;
}

// FUN_00ce9920 @ 0x00ce9920 (SporeApp(V2).c:1431201) [ci_lift, vcall_this]
undefined4 FUN_00ce9920_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  float fVar15;
  int local_c;
  
  if (param_1 == 0x3deb129) {
    iVar1 = *(int *)(param_2 + 8);
    iVar12 = iVar1;
    if (iVar1 != 0) {
      bVar14 = false;
      local_c = 0;
      piVar13 = (int *)((int)this + 0x48);
      do {
        if (bVar14) break;
        piVar10 = (int *)piVar13[1];
        while ((piVar10 != piVar13 && (!bVar14))) {
          if (iVar1 == piVar10[5]) {
            pvVar9 = (void *)piVar10[4];
            uVar4 = *(uint *)(param_2 + 0x10);
            cVar5 = (**(code **)(*(int *)((int)pvVar9 + 0x34) + 0x50))((void *)((int)pvVar9 + 0x34));
            bVar14 = (uVar4 & 1) != 0;
            if (bVar14) {
              cVar5 = cVar5 == '\0';
            }
            FUN_00ca3350(pvVar9,bVar14);
            FUN_00bfc5e0((void *)((int)pvVar9 + 0x508),(uVar4 & 2) != 0);
            FUN_00c9e870(pvVar9,uVar4);
            piVar11 = (int *)FUN_00b30d70();
            (**(code **)(*piVar11 + 0x74))((void *)(piVar11));
            piVar11 = (int *)FUN_00b30d70();
            (**(code **)(*piVar11 + 200))((void *)(piVar11));
            if (cVar5 != '\0') {
              FUN_00e05930(*(int **)((int)this + 0x2c));
            }
            FUN_00cf74c0();
            FUN_00cf74d0();
            bVar14 = true;
          }
          piVar10 = eastl_RBTreeIncrement(piVar10);
        }
        iVar12 = local_c + 1;
        piVar13 = piVar13 + 7;
        local_c = iVar12;
      } while (iVar12 < 4);
    }
  }
  else if (param_1 == 0x3deb12a) {
    iVar1 = *(int *)(param_2 + 8);
    iVar12 = 0;
    if (iVar1 != 0) {
      bVar14 = false;
      param_2 = 0;
      piVar13 = (int *)((int)this + 0x48);
      while (iVar12 = param_2, !bVar14) {
        for (piVar10 = (int *)piVar13[1]; piVar10 != piVar13; piVar10 = eastl_RBTreeIncrement(piVar10)) {
          if (iVar1 == piVar10[5]) {
            iVar12 = piVar10[4];
            bVar14 = true;
            iVar6 = FUN_00b3d280();
            FUN_00b10260(iVar6);
            uVar7 = 1;
            fVar15 = 1.4013e-45;
            pfVar8 = (float *)(**(code **)(*(int *)(iVar12 + 0x34) + 0x2c))((void *)(iVar12 + 0x34));
            pvVar9 = (void *)FUN_00b3d280();
            FUN_00b146a0(pvVar9,pfVar8,fVar15,uVar7);
            iVar12 = FUN_00cf74c0();
            FUN_00cf8d70(iVar12);
          }
        }
        param_2 = param_2 + 1;
        piVar13 = piVar13 + 7;
        if (3 < param_2) {
          return CONCAT31((int3)((uint)param_2 >> 8),1);
        }
      }
    }
  }
  else {
    iVar12 = param_1 + -0x61ed580;
    if ((param_1 + -0x61ed580 == 0) && (iVar1 = *(int *)(param_2 + 8), iVar12 = param_2, iVar1 != 0)
       ) {
      piVar13 = (int *)((int)this + 0x34);
      iVar12 = 4;
      do {
        iVar6 = *piVar13;
        uVar7 = 0;
        if (iVar6 != 0) {
          if ((iVar1 == iVar6) &&
             (iVar2 = *(int *)(iVar6 + 0xa8), iVar3 = *(int *)(iVar6 + 0xa4),
             iVar6 = FUN_00e23250(iVar6), iVar6 != iVar2 - iVar3 >> 3)) {
            uVar7 = FUN_00e21980((int *)*piVar13);
          }
          else {
            uVar7 = FUN_00e21960((int *)*piVar13);
          }
        }
        piVar13 = piVar13 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar12 >> 8),1);
}

// FUN_00cea090 @ 0x00cea090 (SporeApp(V2).c:1431571) [vcall_this]
void FUN_00cea090(int param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/PosseItemCivIcons",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar1 = *(int **)(param_1 + 0xec);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)(param_1 + 0xec) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cVar2 = cSPUILayout_Init_fb5740(*(void **)(param_1 + 0xec),L"PosseItemCivIcons",0x40464100,'\x01',0x5b598fa);
  if (cVar2 != '\0') {
    FUN_00810590(*(void **)(param_1 + 0xec),0);
  }
  FUN_00ce9e20(*(void **)(param_1 + 0x10c),0,0);
  FUN_00ce9e20(*(void **)(param_1 + 0x110),1,0);
  FUN_00ce9e20(*(void **)(param_1 + 0x114),2,0);
  FUN_00ce9e20(*(void **)(param_1 + 0x118),0,1);
  FUN_00ce9e20(*(void **)(param_1 + 0x11c),1,1);
  puVar3 = (undefined4 *)(param_1 + 0x100);
  iVar6 = 3;
  do {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    }
    *puVar3 = uVar5;
    puVar3 = puVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

// FUN_00cea6f0 @ 0x00cea6f0 (SporeApp(V2).c:1431861) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00cea6f0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff7c;
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *this;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *piVar10;
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FARR(float, [4], 0x78)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  iVar2 = FUN_00cf74c0();
  iVar3 = GetThreadPriority_4c08ac(iVar2);
  iVar2 = *(int *)(iVar3 + 0x140);
  if ((iVar2 != -1) && (*(int *)(&DAT_01477f68 + iVar2 * 4) != 0)) {
    FUN_00bda200(local_78,iVar2,param_1);
    piVar4 = (int *)FUN_0067ddd0();
    puVar6 = &local_7c;
    piVar9 = *(int **)(&DAT_01477f68 + *(int *)(iVar3 + 0x140) * 4);
    piVar10 = (int *)0x0;
    cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    if (cVar1 != '\0') {
      FUN_00434040(&uStack_44);
      FUN_00832dc0(&uStack_44);
      uStack_44 = uStack_44 | 4;
      sStack_42 = sStack_42 + 1;
      puVar8 = &stack0xffffff7c;
      pfVar5 = local_78;
      uStack_38 = local_7c;
      puStack_40 = puVar6;
      this = (void *)FUN_00b3d350();
      pfVar5 = (float *)FUN_00b7f190(this,pfVar5,puVar8);
      FUN_0059c190(auStack_68,pfVar5);
      puVar6 = auStack_68;
      puVar7 = auStack_30;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      uStack_44 = uStack_44 | 2;
      sStack_42 = sStack_42 + 1;
      (**(code **)(*piVar10 + 0x18))((void *)(piVar10), &uStack_44);
      (**(code **)(*piVar9 + 8))((void *)(piVar9), 0);
    }
  }
  return;
}
#undef local_7c
#undef local_78
#undef auStack_68
#undef uStack_44
#undef sStack_42
#undef puStack_40
#undef uStack_38
#undef auStack_30

// FUN_00ceae70 @ 0x00ceae70 (SporeApp(V2).c:1432263) [ci_lift, frame, vcall_this]
void FUN_00ceae70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined *puVar4;
  undefined4 uVar5;
  void *this_00;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar4 = (undefined *)FUN_00b5b800();
  piVar2 = param_1;
  if (puVar4 == &DAT_01654c04) {
    cVar3 = (**(code **)(param_1[0xd] + 0x58))((void *)(param_1 + 0xd));
    iVar1 = piVar2[0x2c8];
    if ((*(int *)((int)this + iVar1 * 4 + 0x6c) != 0) && (cVar3 != '\0')) {
      param_1 = piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
      this_00 = (void *)((int)this + iVar1 * 0x1c + 0x7c);
      sym_1_find_5c3d00(this_00,(int *)&piStack_4,(uint *)&param_1);
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (piStack_4 != (int *)((int)this + iVar1 * 0x1c + 0x80)) {
        uVar5 = FUN_00e24c90(*(void **)((int)this + iVar1 * 4 + 0x6c),(int *)piStack_4[5]);
        (**(code **)(**(int **)((int)this + iVar1 * 4 + 0x6c) + 0xa8))((void *)(*(int *)((int)this + iVar1 * 4 + 0x6c)), uVar5,1);
        piStack_4 = piVar2;
        (**(code **)*piVar2)((void *)(piVar2));
        eastl_allocator_erase_5c46f0(this_00,(uint *)&piStack_4);
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        FUN_00ce90c0((int)this);
      }
    }
    if (*(void **)((int)this + 0xf0) != (void *)0x0) {
      FUN_00e0f9c0(*(void **)((int)this + 0xf0),piVar2,1,(int *)0x0);
    }
  }
  return;
}
#undef piStack_4

// FUN_00ceb430 @ 0x00ceb430 (SporeApp(V2).c:1432574) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00ceb430_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *unaff_EBX;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define puStack_38 GHIDRA_FVAR(uint *, 0x38)
#define pvStack_34 GHIDRA_FVAR(void *, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  cVar1 = (**(code **)(param_1[0xd] + 0x58))((void *)(param_1 + 0xd));
  iVar5 = param_1[0x2c8];
  piVar7 = (int *)0x0;
  if (iVar5 == 4) {
    iVar5 = 0;
  }
  if ((*(int *)((int)this + iVar5 * 4 + 0x6c) != 0) && (cVar1 != '\0')) {
    piStack_40 = param_1;
    (**(code **)*param_1)((void *)(param_1));
    pvStack_3c = (void *)((int)this + iVar5 * 0x1c);
    pvStack_34 = (void *)((int)pvStack_3c + 0x7c);
    sym_1_find_5c3d00(pvStack_34,(int *)&puStack_38,(uint *)&piStack_40);
    (**(code **)(*param_1 + 4))((void *)(param_1));
    if (puStack_38 == (uint *)((int)pvStack_3c + 0x80)) {
      piVar2 = (int *)FUN_009512c0();
      puStack_38 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar2);
      if (puStack_38 != (uint *)0x0) {
        puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
        piVar7 = sym_0cSPUIPosseItemCiv(puStack_38,puVar3);
      }
      (**(code **)(**(int **)((int)this + iVar5 * 4 + 0x6c) + 0xa4))((void *)(*(int *)((int)this + iVar5 * 4 + 0x6c)), piVar7);
      uVar6 = 0;
      if (param_1[0x2c7] == 1) {
        uVar6 = 1;
        iVar5 = 0x5d6943e;
      }
      else if (param_1[0x2c7] == 2) {
        uVar6 = 2;
        iVar5 = 0x5d69467;
      }
      else {
        iVar5 = 0x5d693e7;
      }
      uVar4 = FUN_008061c0(*(void **)((int)this + 0xec),iVar5);
      (**(code **)(*piVar7 + 0x94))((void *)(piVar7), uVar4,0);
      (**(code **)(*piVar7 + 0x88))((void *)(piVar7), uVar6);
      (**(code **)*param_1)((void *)(param_1));
      piVar7 = (int *)(**(code **)(*piVar7 + 0xc4))((void *)(piVar7));
      piVar2 = FUN_00ceb2b0(unaff_EBX,(uint *)&stack0xffffffb8);
      FUN_00b5f950(piVar2,piVar7);
      (**(code **)(*param_1 + 4))((void *)(param_1));
      FUN_00ce90c0((int)this);
    }
  }
  if (*(void **)((int)this + 0xf0) != (void *)0x0) {
    FUN_00e0f9c0(*(void **)((int)this + 0xf0),param_1,1,(int *)0x0);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0xbf800000;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    uStack_14 = 0x100;
    FUN_00c9f650(param_1,(int *)&fStack_30);
    pvStack_34 = (void *)ghidra_f2p((fStack_30 * 255.0));
    uStack_24 = (((int)ghidra_p2f((void *)(pvStack_34)) | 0xffffff00U) << 8 | (int)(fStack_2c * 255.0) & 0xffU) <<
                8 | (int)(fStack_28 * 255.0) & 0xffU;
    puVar3 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    piVar7 = piStack_10;
    uStack_20 = *puVar3;
    uStack_1c = puVar3[1];
    uStack_18 = puVar3[2];
    if (param_1 != piStack_10) {
      (**(code **)*param_1)((void *)(param_1));
      piStack_10 = param_1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if (cVar1 != '\0') {
      uStack_14 = uStack_14 | 8;
    }
    FUN_00e10580(*(void **)((int)this + 0xf0),param_1,&uStack_24,0);
    if (piStack_10 != (int *)0x0) {
      (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
    }
  }
  return;
}
#undef piStack_40
#undef pvStack_3c
#undef puStack_38
#undef pvStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ceb710 @ 0x00ceb710
/* GHIDRA-STUB: body failed to compile as C: cast specifies array type @@ auStack_11cc = (undefined1  [2])CONCAT11(puVar7 == &DAT_01654c02,auStack_11cc[0]); */
void FUN_00ceb710_ghidra(void *this, int *param_1)
{
  ghidra_unimplemented("FUN_00ceb710_ghidra");
}
#if 0
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  void *pvVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  int iStack_11d4;
  char cStack_11cf;
  char cStack_11ce;
  char cStack_11cd;
  undefined1 auStack_11cc [2];
  undefined1 local_11ca;
  undefined1 uStack_11c9;
  float fStack_11c8;
  float fStack_11c4;
  float fStack_11c0;
  float fStack_11bc;
  float fStack_11b8;
  float local_11b4;
  float local_11b0;
  float local_11ac;
  float local_11a8;
  float local_11a4;
  int *local_11a0;
  ushort *puStack_119c;
  float fStack_1198;
  float fStack_1194;
  float fStack_1190;
  float *pfStack_118c;
  undefined4 uStack_1188;
  float fStack_1184;
  float fStack_1180;
  float fStack_117c;
  float fStack_1178;
  float fStack_1174;
  float fStack_1170;
  int *piStack_116c;
  undefined4 uStack_1168;
  float fStack_1164;
  float fStack_1160;
  undefined4 uStack_115c;
  undefined4 uStack_1158;
  float fStack_1154;
  void *pvStack_1150;
  float local_114c;
  float fStack_1148;
  float fStack_1144;
  int *piStack_1140;
  float fStack_113c;
  undefined4 uStack_1138;
  float fStack_1134;
  float fStack_1130;
  float fStack_112c;
  float fStack_1128;
  float fStack_1124;
  float fStack_1120;
  float fStack_111c;
  float fStack_1118;
  float fStack_1114;
  undefined4 uStack_1110;
  undefined4 uStack_110c;
  float fStack_1108;
  float fStack_1104;
  float fStack_1100;
  float fStack_10fc;
  float fStack_10f8;
  float fStack_10f4;
  float fStack_10f0;
  float fStack_10ec;
  float fStack_10e8;
  float fStack_10e4;
  float fStack_10e0;
  float fStack_10dc;
  float fStack_10d8;
  float fStack_10d4;
  float fStack_10d0;
  float fStack_10cc;
  float afStack_10bc [3];
  int iStack_10b0;
  float *local_10ac;
  float *local_10a8;
  int **local_10a4;
  int iStack_10a0;
  float *local_109c;
  float local_1094 [63];
  int *piStack_f98;
  int *local_f94;
  int *piStack_f90;
  undefined1 *puStack_f8c;
  undefined4 uStack_f80;
  int aiStack_f7c [63];
  float fStack_e80;
  undefined1 auStack_e7c [8];
  float afStack_e74 [3];
  float afStack_e68 [3];
  undefined1 auStack_e5c [12];
  float afStack_e50 [9];
  undefined1 *puStack_e2c;
  undefined1 *local_e28;
  undefined1 *local_e24;
  undefined1 *local_e20;
  undefined1 *puStack_e1c;
  undefined1 *local_e18;
  undefined1 local_e10 [3580];
  undefined4 uStack_14;
  undefined1 local_10 [12];
  
  uStack_14 = 0xceb720;
  iVar6 = FUN_00b3d4d0();
  if ((*(int *)(iVar6 + 0x2c) != 1) && (*(int *)(iVar6 + 0x2c) != 2)) {
    local_114c = (float)FUN_00b3d350();
    puVar7 = (undefined *)FUN_00b5b800();
    uVar3 = _auStack_11cc;
    local_e28 = local_e10;
    local_10ac = local_1094;
    local_e20 = local_10;
    local_10a4 = &local_f94;
    auStack_11cc = (undefined1  [2])CONCAT11(puVar7 == &DAT_01654c02,auStack_11cc[0]);
    uStack_11c9 = SUB41(uVar3,3);
    _auStack_11cc = CONCAT12(0,auStack_11cc);
    local_11a8 = DAT_0169ba50;
    local_11a4 = DAT_0169ba54;
    local_11a0 = (int *)DAT_0169ba58;
    local_11b4 = DAT_0169ba50;
    local_11b0 = DAT_0169ba54;
    local_11ac = DAT_0169ba58;
    local_10a8 = local_10ac;
    local_109c = local_10ac;
    local_e24 = local_e28;
    local_e18 = local_e28;
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))();
    pvVar9 = (void *)(**(code **)(*piVar8 + 0x1c))();
    if (pvVar9 != (void *)0x0) {
      FUN_007c3d30(pvVar9,&local_11a8,&local_11b4,(undefined4 *)0x0,(undefined4 *)0x0);
      _auStack_11cc = CONCAT12(1,auStack_11cc);
    }
    local_f94 = aiStack_f7c;
    puStack_f8c = auStack_e7c;
    uStack_f80 = 0;
    piStack_f90 = local_f94;
    piVar8 = (int *)FUN_00b30d70();
    (**(code **)(*piVar8 + 0x5c))(&local_f94);
    local_11a0 = piStack_f98;
    piStack_1140 = local_f94;
    if (piStack_f98 != local_f94) {
      do {
        piVar8 = (int *)*local_11a0;
        piStack_116c = piVar8;
        pfVar11 = local_10ac;
        if (piVar8 != (int *)0x0) {
          cStack_11cd = '\0';
          piVar10 = (int *)(**(code **)(*piVar8 + 0xb8))(0x17f243b);
          if ((piVar10 != (int *)0x0) &&
             (puVar7 = (undefined *)(**(code **)(*piVar10 + 0x20))(), puVar7 == &DAT_018c6de8)) {
            iVar6 = (**(code **)(*piVar8 + 0xb8))(&LAB_0137e8e0);
            cStack_11cd = *(int *)(iVar6 + 0xb1c) == 2;
          }
          pfVar11 = local_10ac;
          if ((bool)cStack_11cd == (*(int *)((int)this + 0x10) == 2)) {
            fVar17 = FUN_00c887c0((int)piVar8);
            fStack_1160 = (float)fVar17;
            pfVar11 = local_10ac;
            if (((*(int *)((int)this + 0x14) != 0) || (fStack_1160 <= 300.0)) &&
               ((*(int *)((int)this + 0x14) != 1 || (200.0 <= fStack_1160)))) {
              if ((cStack_11cd == '\0') || (cStack_11ce == '\0')) {
                pfVar13 = (float *)(**(code **)(*piVar8 + 0x2c))();
                pfStack_118c = pfVar13;
                if ((cStack_11cf == '\0') || (*(char *)((int)piVar8 + 0x77) == '\0')) {
                  fStack_113c = *pfVar13;
                  fStack_1164 = pfVar13[1];
                  fStack_1154 = pfVar13[2];
                  pfVar11 = &fStack_10f0;
                  puStack_119c = (ushort *)
                                 (1.0 / SQRT(fStack_1154 * fStack_1154 +
                                             fStack_1164 * fStack_1164 + fStack_113c * fStack_113c +
                                             1e-08));
                  fStack_10f0 = (float)puStack_119c * fStack_113c;
                  fStack_10ec = (float)puStack_119c * fStack_1164;
                  fStack_10e8 = (float)puStack_119c * fStack_1154;
                }
                else {
                  pfVar11 = FUN_00b7e3b0(pvStack_1150,afStack_e68,pfVar13);
                }
                fStack_11c8 = *pfVar11;
                fStack_11c4 = pfVar11[1];
                fStack_11c0 = pfVar11[2];
                if (cStack_11ce == '\0') {
                  pfVar11 = (float *)(**(code **)(*piVar8 + 0x5c))(auStack_e5c);
                  fStack_111c = *pfVar11;
                  fStack_1118 = pfVar11[1];
                  fStack_1114 = pfVar11[2];
                }
                else {
                  pfVar11 = local_10ac;
                  if (0.0 < local_11b0 * fStack_11c0 + local_11b4 * fStack_11c4 +
                            fStack_11c8 * fStack_11b8) goto LAB_00cec0b4;
                  fStack_1108 = local_11ac - *pfVar13;
                  fStack_1104 = local_11a8 - pfVar13[1];
                  fStack_1100 = local_11a4 - pfVar13[2];
                  pfVar11 = FUN_00449c20(&fStack_e80,&fStack_1108);
                  fVar18 = pfVar11[1] * fStack_11c4 + pfVar11[2] * fStack_11c0 +
                           fStack_11c8 * *pfVar11;
                  local_114c = *pfVar11 - fVar18 * fStack_11c8;
                  fStack_1148 = pfVar11[1] - fVar18 * fStack_11c4;
                  fStack_1114 = pfVar11[2] - fVar18 * fStack_11c0;
                  fStack_1144 = fStack_1114;
                  fStack_111c = local_114c;
                  fStack_1118 = fStack_1148;
                }
                FUN_00ceb350(&puStack_e2c);
                puVar5 = local_e28;
                puStack_119c = (ushort *)(local_e28 + -0x38);
                puVar12 = (undefined4 *)FUN_0069b440(afStack_e50,&fStack_111c,&fStack_11c8);
                piVar8 = piStack_116c;
                puVar1 = puStack_119c;
                puVar16 = (undefined4 *)(puVar5 + -0x24);
                for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar16 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar16 = puVar16 + 1;
                }
                *puStack_119c = *puStack_119c | 2;
                puStack_119c[1] = puStack_119c[1] + 1;
                if (cStack_11cf == '\0') {
                  fStack_1134 = *pfStack_118c + fStack_11c8 * 0.5;
                  fStack_1130 = pfStack_118c[1] + fStack_11c4 * 0.5;
                  fStack_112c = pfStack_118c[2];
                  *(float *)(puStack_119c + 2) = fStack_1134;
                  *(float *)(puStack_119c + 4) = fStack_1130;
                  fStack_112c = fStack_112c + fStack_11c0 * 0.5;
                  *(float *)(puStack_119c + 6) = fStack_112c;
                  *puStack_119c = *puStack_119c | 4;
                  puStack_119c[1] = puStack_119c[1] + 1;
                  fVar17 = (float10)(**(code **)(*piStack_116c + 0x74))();
                  puVar1[1] = puVar1[1] + 1;
                  *(float *)(puVar1 + 8) = (float)(fVar17 * (float10)1.5);
                }
                else {
                  fVar17 = (float10)(**(code **)(*piStack_116c + 0x74))();
                  puVar1[1] = puVar1[1] + 1;
                  *(float *)(puVar1 + 8) = (float)(fVar17 * (float10)1.5);
                  fVar17 = FUN_00c887c0((int)piVar8);
                  uStack_1158 = 0x3dcccccd;
                  uStack_1138 = 0x3f000000;
                  fStack_10cc = (float)(fVar17 * (float10)0.010000001);
                  if ((float)(fVar17 * (float10)0.010000001) <= 0.1) {
                    fStack_10cc = 0.1;
                  }
                  if (0.5 <= fStack_10cc) {
                    fStack_10cc = 0.5;
                  }
                  fStack_1178 = *pfStack_118c + fStack_10cc * fStack_11c8;
                  fStack_1174 = pfStack_118c[1] + fStack_10cc * fStack_11c4;
                  fStack_1170 = pfStack_118c[2];
                  *puVar1 = *puVar1 | 4;
                  puVar1[1] = puVar1[1] + 1;
                  fStack_1170 = fStack_1170 + fStack_10cc * fStack_11c0;
                  *(float *)(puVar1 + 2) = fStack_1178;
                  *(float *)(puVar1 + 4) = fStack_1174;
                  *(float *)(puVar1 + 6) = fStack_1170;
                }
                fStack_11bc = 1.0;
                if ((*(int *)((int)this + 0x14) != 0) || (fStack_1160 <= 200.0)) {
                  if ((*(int *)((int)this + 0x14) == 1) && (fStack_1160 < 300.0)) {
                    fStack_11bc = (fStack_1160 - 200.0) * 0.01;
                  }
                }
                else {
                  fStack_11bc = 1.0 - (fStack_1160 - 200.0) * 0.01;
                }
                if (local_10ac < local_10a8) {
                  pfVar11 = local_10ac + 1;
                  if (local_10ac != (float *)0x0) {
                    *local_10ac = fStack_11bc;
                  }
                }
                else {
                  FUN_00a1a1e0(&iStack_10b0,local_10ac,&fStack_11bc);
                  pfVar11 = local_10ac;
                }
              }
              else {
                pfVar11 = (float *)(**(code **)(*piVar8 + 0x2c))();
                fStack_1128 = *pfVar11;
                fStack_1124 = pfVar11[1];
                fStack_1120 = pfVar11[2];
                FUN_00449c20(&fStack_1184,&fStack_1128);
                pfVar11 = local_10ac;
                if (fStack_1184 * fStack_11b8 + local_11b4 * fStack_1180 + local_11b0 * fStack_117c
                    <= 0.0) {
                  FUN_00ceb350(&puStack_e2c);
                  puVar5 = local_e28;
                  fStack_10fc = local_11ac - fStack_1128;
                  fStack_10f8 = local_11a8 - fStack_1124;
                  fStack_10f4 = local_11a4 - fStack_1120;
                  pfStack_118c = (float *)(local_e28 + -0x38);
                  FUN_00449c20(&fStack_1198,&fStack_10fc);
                  fStack_10e4 = fStack_1190 * fStack_1180 - fStack_1194 * fStack_117c;
                  fStack_10e0 = fStack_1198 * fStack_117c - fStack_1184 * fStack_1190;
                  fStack_10dc = fStack_1184 * fStack_1194 - fStack_1198 * fStack_1180;
                  pfVar11 = FUN_00449c20(afStack_e74,&fStack_10e4);
                  fStack_10d8 = pfVar11[2] * fStack_1194 - pfVar11[1] * fStack_1190;
                  fStack_10d4 = *pfVar11 * fStack_1190 - fStack_1198 * pfVar11[2];
                  fStack_10d0 = fStack_1198 * pfVar11[1] - *pfVar11 * fStack_1194;
                  FUN_00449c20(afStack_10bc,&fStack_10d8);
                  puVar12 = (undefined4 *)FUN_0069b440(afStack_e50,afStack_10bc,&fStack_1198);
                  pfVar11 = pfStack_118c;
                  puVar16 = (undefined4 *)(puVar5 + -0x24);
                  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
                    *puVar16 = *puVar12;
                    puVar12 = puVar12 + 1;
                    puVar16 = puVar16 + 1;
                  }
                  *(ushort *)pfStack_118c = *(ushort *)pfStack_118c | 6;
                  *(ushort *)((int)pfStack_118c + 2) = *(ushort *)((int)pfStack_118c + 2) + 2;
                  pfStack_118c[1] = fStack_1128;
                  pfStack_118c[2] = fStack_1124;
                  pfStack_118c[3] = fStack_1120;
                  fVar17 = (float10)(**(code **)(*piStack_116c + 0x74))();
                  puVar1 = (ushort *)((int)pfVar11 + 2);
                  *puVar1 = *puVar1 + 1;
                  pfVar11[4] = (float)fVar17;
                  uStack_1110 = 0x3f800000;
                  FUN_00a1a4d0(&iStack_10b0,&uStack_1110);
                  pfVar11 = local_10ac;
                }
              }
            }
          }
        }
LAB_00cec0b4:
        local_10ac = pfVar11;
        local_11a0 = local_11a0 + 1;
      } while (local_11a0 != piStack_1140);
    }
    if (puStack_e2c == local_e28) {
      FUN_00ad92d0((int *)&piStack_f98);
    }
    else {
      pvVar9 = (void *)(((int)local_e28 - (int)puStack_e2c) / 0x38);
      pvStack_1150 = pvVar9;
      piVar8 = piStack_f98;
      piVar10 = local_f94;
      if (0 < (int)pvVar9) {
        iVar6 = 0;
        do {
          iVar14 = (**(code **)*param_1)((int)pvVar9 - iVar6,&iStack_11d4,auStack_11cc);
          piVar8 = piStack_f98;
          piVar10 = local_f94;
          if (iVar14 == 0) break;
          fStack_113c = (float)(iVar14 + iVar6);
          if (iVar6 < (int)fStack_113c) {
            uStack_1158 = 0x3f733333;
            uStack_1138 = 0x3f19999a;
            fStack_11bc = (float)(iVar6 * 0x38);
            piStack_1140 = (int *)0x3f800000;
            uStack_1110 = 0;
            uStack_110c = 0;
            pfStack_118c = (float *)0x3f800000;
            uStack_1188 = 0;
            fStack_1160 = 1.0;
            uStack_115c = 0x3f800000;
            piStack_116c = (int *)0x0;
            uStack_1168 = 0x3f800000;
            do {
              fStack_1178 = 1.0;
              puVar1 = (ushort *)(puStack_e2c + (int)fStack_11bc);
              fStack_1174 = 0.0;
              fVar19 = 0.0;
              fStack_11c8 = 0.0;
              fVar18 = 1.0;
              if ((*puVar1 & 2) != 0) {
                fStack_1174 = (*(float *)(puVar1 + 0x18) + *(float *)(puVar1 + 0x12)) * 0.0 +
                              *(float *)(puVar1 + 0xc);
                fStack_1178 = (*(float *)(puVar1 + 0x16) + *(float *)(puVar1 + 0x10)) * 0.0 +
                              *(float *)(puVar1 + 10);
                fVar19 = (*(float *)(puVar1 + 0x1a) + *(float *)(puVar1 + 0x14)) * 0.0 +
                         *(float *)(puVar1 + 0xe);
              }
              fStack_1170 = *(float *)(puVar1 + 8);
              fStack_1178 = fStack_1178 * fStack_1170;
              fStack_1174 = fStack_1170 * fStack_1174;
              fStack_1170 = fStack_1170 * fVar19;
              if ((*puVar1 & 2) == 0) {
                fStack_11c0 = 0.0;
              }
              else {
                fStack_11c8 = (*(float *)(puVar1 + 0x16) + *(float *)(puVar1 + 10)) * 0.0 +
                              *(float *)(puVar1 + 0x10);
                fVar18 = (*(float *)(puVar1 + 0x18) + *(float *)(puVar1 + 0xc)) * 0.0 +
                         *(float *)(puVar1 + 0x12);
                fStack_11c0 = (*(float *)(puVar1 + 0x1a) + *(float *)(puVar1 + 0xe)) * 0.0 +
                              *(float *)(puVar1 + 0x14);
              }
              fStack_11c4 = *(float *)(puVar1 + 8);
              fStack_11c8 = fStack_11c8 * fStack_11c4;
              fStack_11c0 = fStack_11c4 * fStack_11c0;
              fStack_11c4 = fStack_11c4 * fVar18;
              local_11a0 = *(int **)(iStack_10b0 + iVar6 * 4);
              if (*(int *)((int)this + 0x10) == 1) {
                local_11a0 = (int *)((float)local_11a0 * 0.5);
              }
              cStack_11cf = -0x67;
              piVar8 = (int *)0x0;
              if (0.0 <= (float)local_11a0) {
                piVar8 = local_11a0;
              }
              fVar18 = (float)piVar8 * 255.0;
              if (255.0 <= fVar18) {
                fVar18 = 255.0;
              }
              fStack_1100 = *(float *)(puVar1 + 6);
              uVar15 = ((((int)ROUND(fVar18) & 0xffU) << 8 | 0xff) << 8 | 0xf2) << 8 | 0x99;
              pfVar11 = (float *)((uint)*(byte *)((int)this + 8) + iStack_11d4);
              puStack_119c = (ushort *)(*(float *)(puVar1 + 2) + fStack_1178);
              fStack_1198 = *(float *)(puVar1 + 2) - fStack_1178;
              fStack_1154 = *(float *)(puVar1 + 4) + fStack_1174;
              fStack_1104 = *(float *)(puVar1 + 4) - fStack_1174;
              fStack_1134 = fStack_1198 - fStack_11c8;
              *pfVar11 = fStack_1134;
              fStack_1164 = fStack_1100 + fStack_1170;
              fStack_1100 = fStack_1100 - fStack_1170;
              fStack_1130 = fStack_1104 - fStack_11c4;
              pfVar11[1] = fStack_1130;
              fStack_112c = fStack_1100 - fStack_11c0;
              pfVar11[2] = fStack_112c;
              *(uint *)((uint)*(byte *)((int)this + 9) + iStack_11d4) = uVar15;
              bVar2 = *(byte *)((int)this + 10);
              *(undefined4 *)((uint)bVar2 + iStack_11d4) = 0;
              *(undefined4 *)(bVar2 + 4 + iStack_11d4) = 0;
              iStack_11d4 = iStack_11d4 + _auStack_11cc;
              pfVar11 = (float *)((uint)*(byte *)((int)this + 8) + iStack_11d4);
              local_114c = (float)puStack_119c - fStack_11c8;
              fStack_1148 = fStack_1154 - fStack_11c4;
              *pfVar11 = local_114c;
              fStack_1144 = fStack_1164 - fStack_11c0;
              pfVar11[1] = fStack_1148;
              pfVar11[2] = fStack_1144;
              *(uint *)((uint)*(byte *)((int)this + 9) + iStack_11d4) = uVar15;
              bVar2 = *(byte *)((int)this + 10);
              *(undefined4 *)((uint)bVar2 + iStack_11d4) = 0x3f800000;
              *(undefined4 *)(bVar2 + 4 + iStack_11d4) = 0;
              iStack_11d4 = iStack_11d4 + _auStack_11cc;
              pfVar11 = (float *)((uint)*(byte *)((int)this + 8) + iStack_11d4);
              fStack_1184 = (float)puStack_119c + fStack_11c8;
              *pfVar11 = fStack_1184;
              fStack_1180 = fStack_1154 + fStack_11c4;
              pfVar11[1] = fStack_1180;
              fStack_117c = fStack_1164 + fStack_11c0;
              pfVar11[2] = fStack_117c;
              *(uint *)((uint)*(byte *)((int)this + 9) + iStack_11d4) = uVar15;
              bVar2 = *(byte *)((int)this + 10);
              *(undefined4 *)((uint)bVar2 + iStack_11d4) = 0x3f800000;
              *(undefined4 *)(bVar2 + 4 + iStack_11d4) = 0x3f800000;
              iStack_11d4 = iStack_11d4 + _auStack_11cc;
              pfVar11 = (float *)((uint)*(byte *)((int)this + 8) + iStack_11d4);
              fStack_11bc = (float)((int)fStack_11bc + 0x38);
              fStack_1198 = fStack_1198 + fStack_11c8;
              *pfVar11 = fStack_1198;
              fStack_1194 = fStack_1104 + fStack_11c4;
              pfVar11[1] = fStack_1194;
              fStack_1190 = fStack_1100 + fStack_11c0;
              pfVar11[2] = fStack_1190;
              *(uint *)((uint)*(byte *)((int)this + 9) + iStack_11d4) = uVar15;
              bVar2 = *(byte *)((int)this + 10);
              *(undefined4 *)((uint)bVar2 + iStack_11d4) = 0;
              *(undefined4 *)(bVar2 + 4 + iStack_11d4) = 0x3f800000;
              iStack_11d4 = iStack_11d4 + _auStack_11cc;
              iVar6 = iVar6 + 1;
              pvVar9 = pvStack_1150;
            } while (iVar6 < (int)fStack_113c);
          }
          (**(code **)(*param_1 + 8))();
          piVar8 = piStack_f98;
          piVar10 = local_f94;
        } while (iVar6 < (int)pvVar9);
      }
      for (; piVar4 = local_f94, piVar8 < local_f94; piVar8 = piVar8 + 1) {
        local_f94 = piVar10;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 0xc0))();
        }
        piVar10 = local_f94;
        local_f94 = piVar4;
      }
      local_f94 = piVar10;
      if ((piStack_f98 != (int *)0x0) && (piStack_f98[-1] != 0)) {
        FUN_00f47380((int)piStack_f98);
      }
    }
    if ((iStack_10b0 != 0) && (iStack_10b0 != iStack_10a0)) {
      FUN_00f47380(iStack_10b0);
    }
    if ((puStack_e2c != (undefined1 *)0x0) && (puStack_e2c != puStack_e1c)) {
      FUN_00f47380((int)puStack_e2c);
    }
  }
  return;
#endif

// FUN_00cec7a0 @ 0x00cec7a0 (SporeApp(V2).c:1433241) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cec7a0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x80);
  char param_1 = (char)param_1_;
  extern uint LAB_00acdff0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  char *pcVar12;
  int iVar13;
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define pcStack_7c GHIDRA_FVAR(char *, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define pcStack_70 GHIDRA_FVAR(char *, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define afStack_60 GHIDRA_FARR(float, [4], 0x60)
#define auStack_50 GHIDRA_FARR(undefined1, [16], 0x50)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [16], 0x3c)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  if (*(int **)((int)this + 100) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100)));
    iVar13 = *(int *)((int)this + 100);
    if (iVar13 != 0) {
      *(undefined4 *)((int)this + 100) = 0;
      (**(code **)(*(int *)(iVar13 + 0x68) + 8))((void *)(iVar13 + 0x68));
    }
  }
  piVar10 = (int *)((int)this + 0x6c);
  iVar13 = (int)this + 0x80;
  local_80 = (undefined4 *)0x4;
  do {
    if ((int *)*piVar10 != (int *)0x0) {
      (**(code **)(*(int *)*piVar10 + 0x88))((void *)(*piVar10));
      piVar5 = (int *)*piVar10;
      if (piVar5 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    FUN_00f240d0(*(undefined4 **)(iVar13 + 8));
    *(int *)iVar13 = iVar13;
    *(int *)(iVar13 + 4) = iVar13;
    *(undefined4 *)(iVar13 + 8) = 0;
    *(undefined1 *)(iVar13 + 0xc) = 0;
    *(undefined4 *)(iVar13 + 0x10) = 0;
    piVar10 = piVar10 + 1;
    iVar13 = iVar13 + 0x1c;
    local_80 = (undefined4 *)((int)local_80 + -1);
  } while (local_80 != (undefined4 *)0x0);
  if (param_1 != '\0') {
    SP_cString_cString_df0910(auStack_14,0xbeb528cb,0x4d175ca);
    SP_cString_cString_df0910(auStack_28,0xbeb528cb,0x4d175cb);
    SP_cString_cString_df0910(auStack_3c,0xbeb528cb,0x4d175cc);
    SP_cString_cString_df0910(auStack_50,0xbeb528cb,0x4d175cd);
    afStack_60[0] = (float)SP_cString_c_str((int)auStack_14);
    afStack_60[1] = (float)SP_cString_c_str((int)auStack_28);
    afStack_60[2] = (float)SP_cString_c_str((int)auStack_3c);
    afStack_60[3] = (float)SP_cString_c_str((int)auStack_50);
    local_80 = (undefined4 *)0x0;
    piVar10 = (int *)((int)this + 0x6c);
    puVar7 = local_80;
    do {
      local_80 = puVar7;
      piVar5 = (int *)FUN_009512c0();
      puVar6 = FUN_009512d0(0x20c,4,"UI/Posse",piVar5);
      if (puVar6 == (uint *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00e25710(puVar6);
      }
      piVar1 = (int *)*piVar10;
      if (piVar5 != piVar1) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar10 = (int)piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      cVar4 = (**(code **)(*(int *)*piVar10 + 0x80))((void *)(*piVar10), L"PosseBar",0x40464100);
      piVar5 = (int *)*piVar10;
      if (cVar4 == '\0') {
        if (piVar5 != (int *)0x0) {
          *piVar10 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      else {
        (**(code **)(*piVar5 + 0xb8))((void *)(piVar5), afStack_60[(int)local_80]);
        (**(code **)(*(int *)*piVar10 + 0x94))((void *)(*piVar10), 2);
      }
      puVar7 = (undefined4 *)((int)local_80 + 1);
      piVar10 = piVar10 + 1;
    } while ((int)puVar7 < 4);
    FUN_00ce90c0((int)this);
    pvVar8 = (void *)FUN_00b3d300();
    pcStack_7c = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                              0x18c43e8);
    pcStack_7c = pcStack_7c + 4;
    if (*(int *)((int)this + 100) == 0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xf8,"Simulator/cSPGlobalUI-CivUI",0);
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9 = FUN_00e057a0(puVar9);
      }
      puVar2 = *(undefined4 **)((int)this + 100);
      if (puVar9 != puVar2) {
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)(puVar9[0x1a] + 4))((void *)(puVar9 + 0x1a));
        }
        *(undefined4 **)((int)this + 100) = puVar9;
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)(puVar2[0x1a] + 8))((void *)(puVar2 + 0x1a));
        }
      }
      (**(code **)(**(int **)((int)this + 100) + 8))((void *)(*(int *)((int)this + 100)), &DAT_01581670);
    }
    piVar10 = FUN_00e012b0(*(void **)((int)this + 100),0x190722e);
    pfVar11 = (float *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
    afStack_60[0] = *pfVar11;
    afStack_60[1] = pfVar11[1];
    afStack_60[2] = pfVar11[2];
    afStack_60[3] = pfVar11[3];
    piVar5 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0x9a8,8,"UI/CivMinimap",piVar5);
    if (puVar6 == (uint *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      fStack_6c = 0.0;
      uStack_64 = 0;
      fStack_78 = 0.0;
      fStack_74 = 0.0;
      pcStack_70 = (char *)0xbf800000;
      fStack_68 = 1.0;
      piVar5 = FUN_00e0fc90(puVar6,(int)(afStack_60[2] - afStack_60[0]),
                            (int)(afStack_60[3] - afStack_60[1]),&fStack_78,&fStack_6c,0.0,0);
    }
    piVar1 = *(int **)((int)this + 0xf0);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xf0) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int *)((int)this + 0xf0) == 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = *(int *)((int)this + 0xf0) + 4;
    }
    (**(code **)(*piVar10 + 0xd8))((void *)(piVar10), iVar13);
    if (*(int *)((int)this + 0xf0) != 0) {
      if (DAT_0167a60c == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
        if (puVar9 == (undefined4 *)0x0) {
          DAT_0167a60c = (undefined4 *)0x0;
        }
        else {
          DAT_0167a60c = FUN_00ae5c30(puVar9);
        }
      }
      if (*(int *)DAT_0167a60c[5] == -1) {
        iVar13 = FUN_00b3d300();
        iVar13 = FUN_00bfc5f0(iVar13);
        if (iVar13 == 0) {
          pvVar8 = (void *)FUN_00b3d300();
          iVar13 = FUN_00b25c30(pvVar8);
          piVar10 = (int *)(iVar13 + 0x120);
        }
        else {
          piVar10 = (int *)(iVar13 + 0x120);
        }
      }
      else {
        iVar13 = FUN_00b993c0(*(int *)DAT_0167a60c[5]);
        piVar10 = (int *)(iVar13 + 0x34);
      }
      pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      fVar3 = *pfVar11;
      fStack_78 = pfVar11[1];
      fStack_74 = 1.0 / SQRT(fStack_78 * fStack_78 + fVar3 * fVar3 + 1e-08);
      pcStack_7c = (char *)ghidra_f2p((fStack_74 * fVar3));
      fStack_78 = fStack_78 * fStack_74;
      fStack_74 = fStack_74 * 0.0;
      pcStack_70 = pcStack_7c;
      fStack_6c = fStack_78;
      fStack_68 = fStack_74;
      FUN_00e0c1f0(*(void **)((int)this + 0xf0),(float *)&pcStack_7c);
      iVar13 = *(int *)((int)this + 0xf0);
      pcStack_70 = (char *)0x0;
      fStack_6c = 0.0;
      *(undefined4 *)(iVar13 + 0x344) = 0;
      fStack_68 = 1.0;
      *(undefined4 *)(iVar13 + 0x348) = 0;
      *(undefined4 *)(iVar13 + 0x34c) = 0x3f800000;
      FUN_00e0ad00(*(void **)((int)this + 0xf0),4);
      FUN_00e0e1a0(*(int **)((int)this + 0xf0));
      puVar9 = *(undefined4 **)((int)local_80 + 5);
      for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar9; puVar7 = puVar7 + 1) {
        Simulator_cCityDisplayStrategy_RefreshCityObject(this,(int *)*puVar7);
      }
      pvVar8 = (void *)FUN_00b3d300();
      pcVar12 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,
                             0x18c6de8);
      puVar9 = *(undefined4 **)(pcVar12 + 8);
      for (puVar7 = *(undefined4 **)(pcVar12 + 4); puVar7 != puVar9; puVar7 = puVar7 + 1) {
        if (*(int *)((int)this + 0xf0) != 0) {
          FUN_00ceb430(this,(int *)*puVar7);
        }
      }
    }
    SP_cString_cString((int *)(afStack_60 + 3));
    SP_cString_cString(&iStack_40);
    SP_cString_cString(&iStack_2c);
    SP_cString_cString(&iStack_18);
  }
  return;
}
#undef local_80
#undef pcStack_7c
#undef fStack_78
#undef fStack_74
#undef pcStack_70
#undef fStack_6c
#undef fStack_68
#undef uStack_64
#undef afStack_60
#undef auStack_50
#undef iStack_40
#undef auStack_3c
#undef iStack_2c
#undef auStack_28
#undef iStack_18
#undef auStack_14
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
