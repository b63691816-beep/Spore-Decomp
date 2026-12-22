/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b3c1a0 @ 0x00b3c1a0 (SporeApp(V2).c:1155899) [code_label, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_0167ea68
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167ea68 (*(undefined4 *)GIMG(0x167ea68))
void FUN_00b3c1a0(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00b1e520();
  extern uint LAB_00b21080();
  extern uint LAB_00b22e80();
  extern uint LAB_00b22ea0();
  extern uint LAB_00b3c276();
  extern uint LAB_00b3c421();
  extern uint LAB_00b3c8e1();
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  void *_Dst;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  void *pvVar12;
  char *pcVar13;
  float *pfVar14;
  int *piVar15;
  int *piVar16;
  void *this;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  float10 fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
#define local_76 GHIDRA_FVAR(char, 0x76)
#define aiStack_74 GHIDRA_FARR(int, [2], 0x74)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define puStack_64 GHIDRA_FVAR(uint *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(undefined2, 0x50)
#define local_4e GHIDRA_FVAR(undefined2, 0x4e)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pcStack_38 GHIDRA_FVAR(code *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined1, 0x34)
#define uStack_33 GHIDRA_FVAR(undefined1, 0x33)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FVAR(undefined4 ***, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 ***, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_6c = (int *)(param_1 + 0x110);
  iVar9 = *(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 3;
  iVar18 = 0;
  if (0 < iVar9) {
    do {
      puVar21 = (uint *)(*(int *)(*local_6c + iVar18 * 8) + 4);
      *puVar21 = *puVar21 & 0xffffdfff;
      iVar18 = iVar18 + 1;
    } while (iVar18 < iVar9);
  }
  piVar16 = (int *)*local_6c;
  piVar15 = *(int **)(param_1 + 0x114);
  local_68 = param_1;
  piVar10 = FUN_00b36530(piVar15,piVar15,piVar16);
  FUN_00b36130(piVar10,*(int **)(param_1 + 0x114));
  *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + ((int)piVar15 - (int)piVar16 >> 3) * -8;
  local_5c = FUN_006a2660(DAT_015fd918,0xabe88610);
  local_60 = FUN_006a2660(DAT_015fd918,0x58d9d3aa);
  fVar22 = FUN_006a2710((int)DAT_015fd918,-1.1435843e-17);
  local_58 = (float)fVar22;
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c10) {
    bVar5 = FUN_006a25a0(DAT_015fd918,0xe328373f);
    local_76 = '\x01';
    if (bVar5) goto LAB_00b3c276;
  }
  local_76 = '\0';
LAB_00b3c276: ;
  bVar5 = FUN_006a25a0(DAT_015fd918,0xda4e441f);
  bVar6 = FUN_006a25a0(DAT_015fd918,0xee29756f);
  bVar7 = FUN_006a25a0(DAT_015fd918,0xc1f80d97);
  if ((((*(char *)(param_1 + 0x10c) != local_76) || ((bool)*(char *)(param_1 + 0x10d) != bVar5)) ||
      ((bool)*(char *)(param_1 + 0x10e) != bVar6)) || ((bool)*(char *)(param_1 + 0x10f) != bVar7)) {
    *(char *)(param_1 + 0x10c) = local_76;
    *(bool *)(param_1 + 0x10f) = bVar7;
    *(bool *)(param_1 + 0x10d) = bVar5;
    *(bool *)(param_1 + 0x10e) = bVar6;
    local_54 = 0x2ea8fb98;
    local_4e = 4;
    local_50 = 0x100;
    pvVar12 = (void *)FUN_00b3d300();
    pcVar13 = FUN_00b21340(pvVar12,&LAB_00b21080,&LAB_00b22e80,&LAB_00b22ea0,&LAB_00b1e520,0x1186577
                          );
    local_20 = &local_20;
    local_18 = (undefined4 *)0x0;
    local_14 = 0;
    local_10 = 0;
    puVar3 = *(undefined4 **)(pcVar13 + 8);
    local_1c = local_20;
    puVar21 = DAT_0167ea68;
    puVar19 = DAT_0167ea6c;
    for (puVar20 = *(undefined4 **)(pcVar13 + 4); DAT_0167ea68 = puVar21, DAT_0167ea6c = puVar19,
        puVar20 != puVar3; puVar20 = puVar20 + 1) {
      piVar16 = (int *)*puVar20;
      pfVar14 = (float *)(**(code **)(*piVar16 + 0x98))((void *)(piVar16));
      fStack_48 = *pfVar14;
      fStack_44 = pfVar14[1];
      fStack_40 = pfVar14[2];
      if ((local_76 != '\0') && (fStack_48 != 0.0)) {
        if (fStack_44 == 1.6668902e-17) {
          cVar8 = *(char *)(param_1 + 0x10e);
        }
        else {
          if ((fStack_44 != 5.033627e-17) && (fStack_44 != 60056.777)) goto LAB_00b3c421;
          cVar8 = *(char *)(param_1 + 0x10f);
        }
        if ((cVar8 != '\0') &&
           (piVar15 = FUN_00422b00(auStack_24,&piStack_4c,(uint *)&fStack_48),
           (undefined4 ****)*piVar15 == &local_20)) {
          piVar15 = (int *)FUN_00401010();
          (**(code **)(*piVar15 + 0x4c))((void *)(piVar15), &fStack_48,&local_54);
          puStack_64 = (uint *)((uint)puStack_64 & 0xffffff00);
          FUN_004290c0(auStack_24,aiStack_74,(uint *)&fStack_48);
        }
      }
LAB_00b3c421: ;
      (**(code **)(*piVar16 + 0x8c))((void *)(piVar16), 1);
      puVar21 = DAT_0167ea68;
      puVar19 = DAT_0167ea6c;
    }
    memcpy(puVar21,puVar19,0);
    DAT_0167ea6c = DAT_0167ea6c + -((int)puVar19 - (int)puVar21 >> 2);
    puVar20 = local_18;
    while (puVar20 != (undefined4 *)0x0) {
      FUN_004e8a30((undefined4 *)*puVar20);
      puVar3 = (undefined4 *)puVar20[1];
      FUN_00f47380((int)puVar20);
      puVar20 = puVar3;
    }
  }
  if ((local_76 != '\0') && (!bVar5)) {
    piVar16 = (int *)FUN_0067dd10();
    piVar16 = (int *)(**(code **)(*piVar16 + 0x50))((void *)(piVar16));
    this = (void *)(**(code **)(*piVar16 + 0x1c))((void *)(piVar16));
    FUN_007c3d30(this,auStack_30,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    pvVar12 = *(void **)(param_1 + 0x30);
    _Dst = *(void **)(param_1 + 0x2c);
    piVar15 = (int *)(param_1 + 0x2c);
    memcpy(_Dst,pvVar12,0);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)pvVar12 - (int)_Dst >> 2) * -4;
    piVar16 = FUN_00b3d520();
    piStack_4c = piVar16;
    if (piVar16 != (int *)0x0) {
      (**(code **)*piVar16)((void *)(piVar16));
      uStack_3c = 0;
      fStack_40 = 0.0;
      fStack_48 = 0.0;
      fStack_44 = 0.0;
      pcStack_38 = FUN_00b36030;
      uStack_34 = 0;
      uStack_33 = 0;
      (**(code **)(*piVar16 + 0x38))((void *)(piVar16), auStack_30,0x43000000,piVar15,&fStack_48);
    }
    piVar16 = local_6c;
    FUN_00b3aaf0(local_6c,*(int *)(param_1 + 0x30) - *piVar15 >> 2);
    iVar9 = 0;
    aiStack_74[0] = *(int *)(param_1 + 0x30) - *piVar15 >> 2;
    if (0 < aiStack_74[0]) {
      do {
        puVar20 = *(undefined4 **)(*piVar15 + iVar9 * 4);
        fVar25 = (float)puVar20[4];
        fVar1 = (float)puVar20[5];
        fVar2 = (float)puVar20[3];
        fVar26 = (float)puVar20[0x1b] * (float)puVar20[6];
        fVar23 = fVar1 * *(float *)((int)this + 0x60) + fVar25 * *(float *)((int)this + 0x50) +
                 *(float *)((int)this + 0x40) * fVar2 + *(float *)((int)this + 0x70);
        fVar24 = fVar2 * *(float *)((int)this + 0x44) + fVar25 * *(float *)((int)this + 0x54) +
                 fVar1 * *(float *)((int)this + 100) + *(float *)((int)this + 0x74);
        fVar25 = fVar25 * *(float *)((int)this + 0x58) + *(float *)((int)this + 0x48) * fVar2 +
                 fVar1 * *(float *)((int)this + 0x68) + *(float *)((int)this + 0x78);
        piVar10 = (int *)(*piVar16 + iVar9 * 8);
        if (fVar24 <= 0.0) {
          local_6c = (int *)ghidra_f2p((fVar26 / (fVar26 - fVar24) - 1.0));
        }
        else {
          local_6c = (int *)ghidra_f2p((fVar26 / fVar24));
        }
        fStack_44 = 1.0 / (fVar23 * *(float *)((int)this + 0x8c) +
                           fVar25 * *(float *)((int)this + 0xac) +
                           *(float *)((int)this + 0x9c) * fVar24 + *(float *)((int)this + 0xbc));
        fStack_48 = fStack_44 *
                    (fVar23 * *(float *)((int)this + 0x80) + fVar25 * *(float *)((int)this + 0xa0) +
                     *(float *)((int)this + 0x90) * fVar24 + *(float *)((int)this + 0xb0));
        fStack_44 = fStack_44 *
                    (*(float *)((int)this + 0x84) * fVar23 + fVar24 * *(float *)((int)this + 0x94) +
                     fVar25 * *(float *)((int)this + 0xa4) + *(float *)((int)this + 0xb4));
        puVar3 = (undefined4 *)*piVar10;
        piVar10[1] = (int)((1.0 - SQRT(fStack_44 * fStack_44 + fStack_48 * fStack_48)) +
                          ghidra_p2f((void *)(local_6c)));
        if (puVar20 != puVar3) {
          puVar20[0x10] = puVar20[0x10] + 1;
          *piVar10 = (int)puVar20;
          if (puVar3 != (undefined4 *)0x0) {
            if ((int)puVar3[0x10] < 2) {
              (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
            }
            else {
              puVar3[0x10] = puVar3[0x10] + -1;
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < aiStack_74[0]);
    }
    iVar9 = local_68;
    FUN_00b3c120((uint *)*piVar16,*(uint **)(local_68 + 0x114),piStack_4c);
    puVar19 = DAT_0167ea6c;
    puVar21 = DAT_0167ea68;
    memcpy(DAT_0167ea68,DAT_0167ea6c,0);
    DAT_0167ea6c = DAT_0167ea6c + -((int)puVar19 - (int)puVar21 >> 2);
    puVar21 = (uint *)*piVar16;
    aiStack_74[0] = 0;
    local_6c = (int *)0x0;
    if (puVar21 != *(uint **)(iVar9 + 0x114)) {
      puVar19 = puVar21 + 2;
      puStack_64 = puVar19;
      do {
        iVar9 = local_68;
        if (local_60 <= (int)local_6c) break;
        if (*(int **)(*puVar21 + 100) == (int *)0x0) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)(**(code **)(**(int **)(*puVar21 + 100) + 0xc))((void *)(*(int *)(*puVar21 + 100)), 0x1186577);
        }
        piVar15 = (int *)(**(code **)(*piVar15 + 0x98))((void *)(piVar15));
        puVar17 = (uint *)FUN_00b360d0((int *)*piVar16,(int *)puVar21,*piVar15,piVar15[1],piVar15[2]
                                      );
        if ((puVar17 != puVar21) || (aiStack_74[0] < local_5c)) {
          *(uint *)(*puVar21 + 4) = *(uint *)(*puVar21 + 4) | 0x2000;
          puVar4 = DAT_0167ea6c;
          if (local_58 < (float)puVar19[-1]) {
            local_54 = *puVar21;
            iVar9 = (int)DAT_0167ea6c - (int)DAT_0167ea68 >> 2;
            puVar19 = DAT_0167ea68;
            while (iVar18 = iVar9, 0 < iVar18) {
              iVar9 = iVar18 >> 1;
              if (puVar19[iVar9] < local_54) {
                puVar19 = puVar19 + iVar9 + 1;
                iVar9 = iVar18 + (-1 - iVar9);
              }
            }
            if (puVar19 == DAT_0167ea6c) {
              if (DAT_0167ea6c == DAT_0167ea70) goto LAB_00b3c8e1;
              puVar4 = DAT_0167ea6c + 1;
              if (DAT_0167ea6c != (uint *)0x0) {
                puVar19 = DAT_0167ea6c + 1;
                *DAT_0167ea6c = local_54;
                DAT_0167ea6c = puVar19;
                puVar4 = DAT_0167ea6c;
              }
            }
            else if (local_54 < *puVar19) {
LAB_00b3c8e1: ;
              FUN_005481d0(&DAT_0167ea68,puVar19,&local_54);
              puVar4 = DAT_0167ea6c;
            }
          }
          DAT_0167ea6c = puVar4;
          if (puVar17 == puVar21) {
            aiStack_74[0] = aiStack_74[0] + 1;
          }
          local_6c = (int *)((int)local_6c + 1);
          puVar21 = puVar21 + 2;
          puVar19 = puStack_64 + 2;
          puStack_64 = puVar19;
        }
        else {
          if (puVar19 < (uint *)piVar16[1]) {
            FUN_00b36530((int *)puVar19,(int *)piVar16[1],(int *)puVar21);
          }
          piVar16[1] = piVar16[1] + -8;
          puVar20 = *(undefined4 **)piVar16[1];
          if (puVar20 != (undefined4 *)0x0) {
            if ((int)puVar20[0x10] < 2) {
              (**(code **)(*(int *)*puVar20 + 0x170))((void *)(*puVar20), puVar20,(uint)puVar20[1] >> 0x1f);
            }
            else {
              puVar20[0x10] = puVar20[0x10] + -1;
            }
          }
        }
        iVar9 = local_68;
      } while (puVar21 != *(uint **)(local_68 + 0x114));
    }
    piVar15 = *(int **)(iVar9 + 0x114);
    piVar10 = FUN_00b36530(piVar15,(int *)piVar16[1],(int *)puVar21);
    FUN_00b36130(piVar10,(int *)piVar16[1]);
    piVar16[1] = piVar16[1] + ((int)piVar15 - (int)puVar21 >> 3) * -8;
    if (piStack_4c != (int *)0x0) {
      (**(code **)(*piStack_4c + 4))((void *)(piStack_4c));
    }
  }
  return;
}
#undef local_76
#undef aiStack_74
#undef local_6c
#undef local_68
#undef puStack_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4e
#undef piStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef uStack_3c
#undef pcStack_38
#undef uStack_34
#undef uStack_33
#undef auStack_30
#undef auStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_015fd918
#undef DAT_0167ea68
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167ea68 (*(uint * *)GIMG(0x167ea68))

// FUN_00b90480 @ 0x00b90480 (SporeApp(V2).c:1209527) [ci_lift, frame]
void FUN_00b90480_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x430);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_42c GHIDRA_FVAR(undefined4, 0x42c)
#define local_428 GHIDRA_FVAR(void *, 0x428)
#define local_424 GHIDRA_FARR(int, [3], 0x424)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define local_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  if (*(char *)((int)param_1 + 0x38) == '\0') {
    *(undefined1 *)((int)param_1 + 0x38) = 1;
    local_428 = (void *)FUN_00401090();
    uVar3 = 0;
    local_424[0] = -0x4328c177;
    local_424[1] = 0xb8669ec9;
    local_424[2] = 0x37148141;
    local_42c = 0;
    do {
      iVar1 = local_424[uVar3];
      local_418 = local_400;
      local_414 = local_418;
      FUN_004cea40(&local_418,local_418,100,&local_42c);
      iVar1 = FUN_004dfd50(local_428,(int *)&local_418,100,iVar1);
      iVar4 = 0;
      puVar2 = local_418;
      if (0 < iVar1) {
        do {
          if (puVar2[iVar4] != 0) {
            FUN_00b900a0(param_1,puVar2[iVar4]);
            puVar2 = local_418;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
      if ((puVar2 != (undefined4 *)0x0) && (puVar2[-1] != 0)) {
        FUN_00f47380((int)puVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
  }
  return;
}
#undef local_42c
#undef local_428
#undef local_424
#undef local_418
#undef local_414
#undef local_400

// FUN_00b93960 @ 0x00b93960 (SporeApp(V2).c:1211746) [vcall_this]
undefined4 FUN_00b93960(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,&DAT_018c816a);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x901f1362);
    return uVar2;
  }
  return 0;
}

// FUN_00bf1270 @ 0x00bf1270 (SporeApp(V2).c:1278126) [vcall_this]
void FUN_00bf1270(int *param_1)
{
  int *piVar1;
  int *this;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  int iStack_10;
  int *piStack_c;
  
  if (4 < (int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU)) {
    piVar1 = *(int **)param_1[0x27];
    iVar9 = 0;
    if ((piVar1 != (int *)0x0) && (*(char *)((int)param_1 + 0x8a) == '\0')) {
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x8d) != '\0')) {
        FUN_00b3d300();
        uVar4 = FUN_00b1f9d0();
        uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        pvVar6 = (void *)FUN_00b3d2c0();
        bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
        if (!bVar2) {
          pvVar6 = (void *)FUN_00b3d300();
          piVar3 = (int *)FUN_00b25ca0(pvVar6);
          iVar8 = piVar3[1] - *piVar3 >> 2;
          piStack_c = (int *)0x0;
          iStack_10 = 0;
          if (0 < iVar8) {
            do {
              this = *(int **)(*piVar3 + iVar9 * 4);
              if ((((this != param_1) && (*(char *)((int)this + 0x8a) == '\0')) &&
                  (*(char *)((int)this + 0x89) == '\0')) &&
                 (4 < (int)(this[0x28] - this[0x27] & 0xfffffffcU))) {
                FUN_00b3d300();
                iVar7 = FUN_00b1f9d0();
                uVar4 = FUN_00bf0db0(this,iVar7);
                if ((char)uVar4 != '\0') {
                  uVar4 = (**(code **)(*this + 0x4c))((void *)(this));
                  uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                  pvVar6 = (void *)FUN_00b3d2c0();
                  bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
                  if (bVar2) {
                    iVar7 = FUN_00a68fb0(&DAT_01601760,100);
                    if ((int *)this[0x11b] == param_1) {
                      iVar7 = iVar7 + 100;
                    }
                    if (iStack_10 < iVar7) {
                      iStack_10 = iVar7;
                      piStack_c = this;
                    }
                  }
                }
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
            if ((piStack_c != (int *)0x0) &&
               (piVar3 = *(int **)piStack_c[0x27], piVar3 != (int *)0x0)) {
              lVar11 = FUN_00bc3190((int)(param_1 + 0x82));
              if (((int)((ulonglong)lVar11 >> 0x20) != 0) || (50000 < (uint)lVar11)) {
                iVar9 = FUN_00b3d4a0();
                uVar4 = FUN_00ae9390(iVar9);
                if ((char)uVar4 == '\0') {
                  uVar10 = 1;
                  iVar9 = FUN_00b3d300();
                  iVar9 = FUN_00f67d90(iVar9);
                  iVar9 = FUN_00c75420(iVar9);
                  if (iVar9 == 0) {
                    uVar10 = 0xc;
                  }
                  else if (iVar9 == 1) {
                    uVar10 = 9;
                  }
                  else if (iVar9 == 2) {
                    uVar10 = 6;
                  }
                  iVar9 = FUN_00a68fb0(&DAT_01601760,uVar10);
                  if (iVar9 == 0) {
                    pvVar6 = (void *)FUN_00b3d4a0();
                    iVar9 = FUN_01021260();
                    iVar12 = 0;
                    iVar7 = 0x1aa5bff0;
                    iVar8 = -0x240c7a41;
                    iVar9 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar9 + 0x13c));
                    FUN_00aeb760(pvVar6,piVar1,piVar3,iVar9,iVar8,iVar7,iVar12);
                  }
                }
                FUN_00bc3130((int)(param_1 + 0x82));
                return;
              }
            }
          }
        }
      }
    }
  }
  return;
}

// FUN_00ff5a10 @ 0x00ff5a10 (SporeApp(V2).c:1902796)
void FUN_00ff5a10(int *param_1, void *param_2)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar1,piVar3);
  FUN_00b8e7d0(param_2,param_1[0x193]);
  if (param_1[0x193] == DAT_016db738) {
    iVar2 = FUN_00b3d300();
    pvVar1 = (void *)FUN_00f67d90(iVar2);
    FUN_00c77450(pvVar1,(uint)param_2);
  }
  iVar2 = FUN_010666a0();
  pvVar1 = (void *)FUN_01067e60(iVar2);
  FUN_01041c30(param_1,pvVar1);
  return;
}

// FUN_00ff5b50 @ 0x00ff5b50 (SporeApp(V2).c:1902843)
void FUN_00ff5b50(void)
{
  void *this;
  
  this = (void *)FUN_00b3d480();
  FUN_00ad2560(this,0x1654c05);
  return;
}

// FUN_00ff5ee0 @ 0x00ff5ee0 (SporeApp(V2).c:1903004) [ci_lift, frame, vcall_this]
void FUN_00ff5ee0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_2 = (char)param_2_;
  float fVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float10 fVar8;
  char *pcVar9;
  char cVar10;
  undefined4 *puVar11;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar3 = (void *)FUN_00b3d300();
  piVar4 = (int *)FUN_00b25c30(pvVar3);
  if (piVar4 != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0x30);
    if (piVar4 != piVar2) {
      (**(code **)*piVar4)((void *)(piVar4));
      *(int **)((int)this + 0x30) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar5 = FUN_00ffbe50();
    pvVar3 = (void *)FUN_00a1ad60(iVar5);
    iVar5 = FUN_00bd9b40(*(int *)((int)this + 0x30));
    if ((pvVar3 != (void *)0x0) && (iVar5 != 0)) {
      piVar4 = (int *)(iVar5 + 0x34);
      iVar5 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
      fVar8 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
      fVar1 = (float)(fVar8 * (float10)*(float *)(iVar5 + 0x84));
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      pfVar6 = (float *)FUN_006e6df0(afStack_c,pfVar6);
      fStack_24 = *pfVar6 * fVar1;
      fStack_20 = pfVar6[1] * fVar1;
      fStack_1c = pfVar6[2] * fVar1;
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      fStack_30 = *pfVar6 + fStack_24;
      fStack_2c = pfVar6[1] + fStack_20;
      fStack_28 = pfVar6[2] + fStack_1c;
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
      FUN_00c3aa40(pvVar3,&fStack_30,pfVar6);
      FUN_00c3daa0(pvVar3,SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28
                              ) + 5.0);
    }
    W2_f((void *)((int)this + 0x1e4),0x9c377c26,0);
    uStack_10 = EA_Hash_FNV1_String8((byte *)"cinematics_spg",0x811c9dc5,1);
    uStack_14 = 0;
    uStack_18 = param_1;
    puVar7 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"UFOCreateText",0x811c9dc5,1);
    iVar5 = 0;
    puVar11 = &uStack_18;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00adde90(pvVar3,puVar7,puVar11,iVar5);
    puVar11 = (undefined4 *)0x0;
    cVar10 = '\x01';
    if (param_2 != '\0') {
      pcVar9 = "CVG2SPG";
      pvVar3 = (void *)FUN_00b3d4d0();
      FUN_00ae0930(pvVar3,(int)pcVar9,cVar10,puVar11);
      return;
    }
    pcVar9 = "CVG2SPG_short";
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar3,(int)pcVar9,cVar10,puVar11);
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef afStack_c

// FUN_00ff60d0 @ 0x00ff60d0 (SporeApp(V2).c:1903088) [ci_lift, frame, vcall_this]
void FUN_00ff60d0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
  void *pvVar2;
  float *pfVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00ffbe50();
  this = (void *)FUN_00a1ad60(iVar1);
  if (this != (void *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    pvVar2 = (void *)FUN_00b25c30(pvVar2);
    if (pvVar2 == (void *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00bd9b40((int)pvVar2);
    }
    FUN_00bd7f70(pvVar2,&local_c,&local_10);
    *(undefined1 *)((int)this + 0x624) = 1;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x30))((void *)(iVar1 + 0x34));
    FUN_00c3aa40(this,&local_c,pfVar3);
    FUN_00c3daa0(this,SQRT(fStack_4 * fStack_4 + local_c * local_c + fStack_8 * fStack_8) + 130.0);
    FUN_00c37130(this,'\x01');
    *(undefined4 *)((int)this + 0x6b4) = 0x3e4ccccd;
    *(undefined4 *)((int)this + 0x6b8) = 0x3e4ccccd;
  }
  return;
}
#undef local_10
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00ff6190 @ 0x00ff6190 (SporeApp(V2).c:1903125) [vcall_this]
void FUN_00ff6190(int param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  
  iVar2 = FUN_010666a0();
  FUN_01066dd0(iVar2);
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = FUN_00bd9bf0(*(int *)(param_1 + 0x30));
    if (iVar2 != 0) {
      pvVar3 = (void *)FUN_00bef8e0(iVar2);
      if (pvVar3 != (void *)0x0) {
        UFCmd_f01062e60(pvVar3,0);
      }
    }
  }
  iVar2 = FUN_00ffbe50();
  pvVar3 = (void *)FUN_00a1ad60(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c37130(pvVar3,'\x01');
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00ff61f0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ff6200 @ 0x00ff6200 (SporeApp(V2).c:1903161) [vcall_this]
void FUN_00ff6200(int param_1)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *this;
  undefined4 uVar5;
  
  iVar1 = FUN_010212a0();
  this = (void *)0x0;
  iVar2 = FUN_01021370();
  if (iVar1 == iVar2) {
    iVar1 = FUN_00ffbe50();
    this = (void *)FUN_00a1ad60(iVar1);
    iVar1 = FUN_010666a0();
    FUN_01066dd0(iVar1);
  }
  uVar5 = 0;
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(pvVar3,uVar5);
  if (this != (void *)0x0) {
    FUN_00c37130(this,'\x01');
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar1 = FUN_00bd9bf0(*(int *)(param_1 + 0x30));
      if (iVar1 != 0) {
        pvVar3 = (void *)FUN_00bef8e0(iVar1);
        if (pvVar3 != (void *)0x0) {
          uVar5 = 0xbf800000;
          puVar4 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
          SP_cUfoReactionHelper_SignalReactionEvent(pvVar3,5,puVar4,uVar5);
        }
      }
    }
  }
  return;
}

// FUN_00ff62d0 @ 0x00ff62d0 (SporeApp(V2).c:1903231) [vcall_this]
void FUN_00ff62d0(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 1);
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 1);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar4 = 0;
  pvVar2 = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(pvVar2,uVar4);
  iVar3 = FUN_00ffbe50();
  pvVar2 = (void *)FUN_00a1ad60(iVar3);
  if (pvVar2 != (void *)0x0) {
    FUN_00c37130(pvVar2,'\x01');
  }
  iVar3 = FUN_010666a0();
  FUN_01066dd0(iVar3);
  return;
}

// FUN_00ff65f0 @ 0x00ff65f0 (SporeApp(V2).c:1903455) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00ff65f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc8);
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int *unaff_EBX;
  void *pvVar10;
  undefined4 *puVar11;
  float10 fVar12;
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define auStack_98 GHIDRA_FARR(undefined4, [12], 0x98)
#define auStack_68 GHIDRA_FARR(undefined4, [11], 0x68)
#define auStack_3c GHIDRA_FARR(undefined4, [5], 0x3c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x30);
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 0x30) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = (int *)((int)this + 0x18);
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), 1);
      piVar9 = (int *)*piVar1;
      if (piVar9 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    piVar9 = (int *)((int)this + 0x1c);
    piStack_a8 = piVar9;
    if (*(int **)((int)this + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), 1);
      piVar6 = (int *)*piVar9;
      if (piVar6 != (int *)0x0) {
        *piVar9 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    iVar3 = FUN_01021370();
    pvVar10 = (void *)0x0;
    iVar4 = FUN_010212a0();
    if (iVar4 == iVar3) {
      iVar3 = FUN_00ffbe50();
      pvVar10 = (void *)FUN_00a1ad60(iVar3);
    }
    iVar3 = FUN_00bd9b40(*(int *)((int)this + 0x30));
    if ((pvVar10 != (void *)0x0) && (iVar3 != 0)) {
      piVar9 = (int *)(iVar3 + 0x34);
      iVar3 = (**(code **)(*piVar9 + 0xac))((void *)(piVar9));
      fVar12 = (float10)(**(code **)(*piVar9 + 0x34))((void *)(piVar9));
      fStack_c4 = (float)(fVar12 * (float10)*(float *)(iVar3 + 0x84));
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      pfVar5 = (float *)FUN_006e6df0(&fStack_c,pfVar5);
      fStack_b4 = *pfVar5 * fStack_c4;
      fStack_b0 = pfVar5[1] * fStack_c4;
      uStack_ac = pfVar5[2] * fStack_c4;
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      fStack_c0 = fStack_b4 + *pfVar5;
      fStack_b8 = pfVar5[2] + uStack_ac;
      fStack_bc = pfVar5[1] + fStack_b0;
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
      FUN_00c3aa40(pvVar10,&fStack_c0,pfVar5);
      FUN_00c3daa0(pvVar10,SQRT(fStack_c0 * fStack_c0 +
                                fStack_bc * fStack_bc + fStack_b8 * fStack_b8) + 5.0);
    }
    piVar6 = (int *)FUN_0067ddd0();
    piVar9 = (int *)*piVar1;
    if (piVar9 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x60713c20,0,piVar1);
    if ((cVar2 != '\0') && (iVar3 = FUN_00bd9b40(iStack_8), iVar3 != 0)) {
      FUN_00434040((undefined2 *)&uStack_ac);
      puVar7 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
      piStack_a8 = (int *)*puVar7;
      uStack_a4 = puVar7[1];
      uStack_a0 = puVar7[2];
      GHIDRA_PART(ushort, uStack_ac, 0) = SUB42(uStack_ac,0) | 4;
      GHIDRA_PART(ushort, uStack_ac, 2) = GHIDRA_PART(ushort, uStack_ac, 2) + 1;
      pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x30))((void *)(iVar3 + 0x34));
      FUN_0059c190(auStack_3c,pfVar5);
      piVar9 = (int *)*piVar1;
      puVar7 = auStack_3c;
      puVar11 = auStack_98;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar11 = puVar11 + 1;
      }
      uStack_ac = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_ac, 2) + 1,(ushort)uStack_ac) | 2);
      fStack_b0 = 1.0;
      iVar4 = *piVar9;
      uVar8 = (**(code **)(unaff_EBX[0xd] + 0x2c))((void *)(unaff_EBX + 0xd), 1);
      (**(code **)(iVar4 + 0x40))(9,uVar8);
      (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 10,&fStack_bc,1);
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &fStack_c4);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      iVar4 = FUN_00bd9bf0(iStack_28);
      if ((iVar4 != 0) && (pvVar10 = (void *)FUN_00bef8e0(iVar4), pvVar10 != (void *)0x0)) {
        UFCmd_f01062e60(pvVar10,1);
      }
      piVar9 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*unaff_EBX;
      if (piVar1 != (int *)0x0) {
        *unaff_EBX = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x5dd13c64,0,unaff_EBX);
      if (cVar2 != '\0') {
        FUN_00434040((undefined2 *)&uStack_a0);
        puVar7 = (undefined4 *)(**(code **)(unaff_EBX[0xd] + 0x2c))((void *)(unaff_EBX + 0xd));
        uStack_9c = *puVar7;
        auStack_98[0] = puVar7[1];
        auStack_98[1] = puVar7[2];
        GHIDRA_PART(ushort, uStack_a0, 0) = (ushort)uStack_a0 | 4;
        GHIDRA_PART(ushort, uStack_a0, 2) = GHIDRA_PART(ushort, uStack_a0, 2) + 1;
        pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x30))((void *)(iVar3 + 0x34));
        FUN_0059c190(auStack_68,pfVar5);
        puVar7 = auStack_68;
        puVar11 = auStack_98 + 3;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar11 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        }
        uStack_a0 = CONCAT22(GHIDRA_PART(ushort, uStack_a0, 2) + 1,(ushort)uStack_a0) | 2;
        (**(code **)(*(int *)*unaff_EBX + 0x18))((void *)(*unaff_EBX), &uStack_a0);
        (**(code **)(*(int *)*unaff_EBX + 8))((void *)(*unaff_EBX), 0);
      }
    }
  }
  return;
}
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef uStack_ac
#undef piStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef auStack_98
#undef auStack_68
#undef auStack_3c
#undef iStack_28
#undef fStack_c
#undef iStack_8

// FUN_00ff6a50 @ 0x00ff6a50 (SporeApp(V2).c:1903660) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01572b54
#undef DAT_016db418
#define DAT_01572b54 (*(undefined4 *)GIMG(0x1572b54))
#define DAT_016db418 (*(float *)GIMG(0x16db418))
void FUN_00ff6a50_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0137e8e0();
  uint *puVar1;
  short sVar2;
  short *psVar3;
  code *pcVar4;
  byte bVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  undefined **ppuVar12;
  short *psVar13;
  ushort *this;
  undefined4 uVar14;
  void *pvVar15;
  undefined4 *puVar16;
  int iVar17;
  void *unaff_EBX;
  uint uVar18;
  int iVar19;
  void *unaff_EBP;
  int unaff_EDI;
  uint uVar20;
  float10 fVar21;
  int **ppiVar22;
  int **ppiVar23;
  int *piVar24;
  int **ppiVar25;
  float fVar26;
  void **ppvVar27;
  char cVar28;
  undefined4 *puVar29;
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FARR(int *, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar6 = (void *)FUN_00b3d300();
  local_40 = pvVar6;
  iVar7 = FUN_00ff0420((int)param_1);
  local_6c = iVar7;
  local_68 = FUN_01021090();
  if (pvVar6 != (void *)0x0) {
    piVar8 = (int *)FUN_01021260();
    local_50[0] = (int *)FUN_00c71e30((int)piVar8);
    local_74 = FUN_00b25f40(pvVar6,iVar7);
    if (local_74 == (int *)0x0) {
      piVar9 = FUN_00b20c60(pvVar6,&DAT_018c816a);
      if (piVar9 == (int *)0x0) {
        local_74 = (int *)0x0;
      }
      else {
        local_74 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x901f1362);
      }
      FUN_006c0200((int)param_1);
      SP_cCivilization_Init(local_74,iVar7,iVar7 == local_68);
      if (local_50[0] != (int *)0x0) {
        local_74[0x10] = local_50[0][4];
      }
      ppuVar12 = &puStack_20;
      puStack_20 = &_Src_01667bac;
      puStack_1c = &_Src_01667bac;
      puStack_18 = &DAT_01667bae;
      pvVar6 = (void *)FUN_00c70860((int)piVar8);
      FUN_004da330(pvVar6,(int *)ppuVar12);
      FUN_00b6f380(local_74 + 0xf,&puStack_20);
      cVar28 = '\0';
      fVar21 = FUN_00fd9410((int)param_1);
      FUN_00befd80(local_74,(float)fVar21,cVar28);
      if ((2 < (int)((int)puStack_18 - (int)puStack_20 & 0xfffffffeU)) &&
         (puStack_20 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_20);
      }
      if (local_74 == (int *)0x0) {
        return;
      }
    }
    if ((*(int *)*param_1 == 0) || (*(int *)*param_1 == -1)) {
      FUN_00ff3190(param_1,(int)(local_74 + 0x1b));
    }
    else {
      FUN_00ff3540(param_1,local_74 + 0x1b);
    }
    iVar7 = FUN_00b3d2a0();
    iVar7 = FUN_00885c90(iVar7);
    iVar10 = FUN_00ff0420((int)param_1);
    if (iVar10 == iVar7) {
      puVar29 = &DAT_01572b54;
    }
    else {
      FUN_006c0200((int)param_1);
      puVar29 = (undefined4 *)FUN_00b6f0c0();
    }
    FUN_00bef8f0(local_74,puVar29);
    FUN_00bebdd0(local_74,(undefined4 *)(param_2 + 0x504));
    FUN_01021260();
    iStack_60 = 0;
    piVar9 = (int *)FUN_005c65e0((int)param_1);
    piStack_44 = (int *)(piVar9[1] - *piVar9 >> 2);
    if (0 < (int)piStack_44) {
      do {
        piVar9 = (int *)FUN_005c65e0((int)param_1);
        pvVar6 = *(void **)(*piVar9 + iStack_60 * 4);
        pfVar11 = (float *)FUN_00572590(pvVar6);
        if (((*pfVar11 != DAT_016db418) || (pfVar11[1] != DAT_016db41c)) ||
           (pfVar11[2] != DAT_016db420)) {
          puStack_30 = &_Src_01667bac;
          puStack_2c = &_Src_01667bac;
          puStack_28 = &DAT_01667bae;
          piVar9 = (int *)FUN_00ff0390((int)pvVar6);
          if (*piVar9 == piVar9[1]) {
            ppvVar27 = &pvStack_10;
            iVar7 = 0x58f4c251;
            pvVar15 = (void *)FUN_004010a0();
            piVar9 = FUN_005ecf80(pvVar15,(int *)ppvVar27,iVar7);
            psVar3 = (short *)*piVar9;
            sVar2 = *psVar3;
            psVar13 = psVar3;
            while (sVar2 != 0) {
              psVar13 = psVar13 + 1;
              sVar2 = *psVar13;
            }
            FUN_00423650(&puStack_30,psVar3,psVar3 + ((int)psVar13 - (int)psVar3 >> 1));
            if ((2 < (int)(iStack_8 - (int)pvStack_10 & 0xfffffffeU)) && (pvStack_10 != (void *)0x0)
               ) {
              FUN_00f47380((int)pvStack_10);
            }
          }
          else {
            ppuVar12 = (undefined **)FUN_00ff0390((int)pvVar6);
            if (ppuVar12 != &puStack_30) {
              FUN_00423650(&puStack_30,*ppuVar12,(undefined2 *)ppuVar12[1]);
            }
          }
          this = (ushort *)FUN_00bd9d70(pfVar11,(int)puStack_30);
          puVar29 = (undefined4 *)FUN_00ff03a0((int)pvVar6);
          (**(code **)(*(int *)(this + 0x1a) + 8))((void *)(this + 0x1a), *puVar29);
          pcVar4 = *(code **)(*(int *)this + 0x48);
          *(undefined4 *)(this + 0x174) = *(undefined4 *)((int)pvVar6 + 0xbc);
          *(undefined4 *)(this + 0x176) = *(undefined4 *)((int)pvVar6 + 0xc0);
          (*pcVar4)(piVar8);
          FUN_00bd81e0(this,pvVar6);
          *(undefined4 *)(this + 0x182) = *(undefined4 *)((int)pvVar6 + 0x30);
          FUN_00be73d0(this,*(int *)((int)pvVar6 + 0x34),0);
          fVar21 = FUN_00b7e0a0((int)pvVar6);
          fVar26 = (float)fVar21;
          uVar14 = FUN_00a1ad10((int)pvVar6);
          FUN_00bd7d10(this,uVar14,fVar26);
          FUN_00bf4370(unaff_EBP,(int *)this);
          if (*(int *)((int)pvVar6 + 0x7c) == *(int *)((int)pvVar6 + 0x80)) {
            local_50[0] = (int *)0x0;
            piStack_58 = (int *)0x0;
            iStack_60 = 0;
            piStack_5c = (int *)0x0;
            iStack_64 = 0;
            local_6c = FUN_00bd8110();
            iStack_54 = FUN_00ff35d0((int)pvVar6);
            piVar9 = &iStack_54;
            if (local_6c <= iStack_54) {
              piVar9 = &local_6c;
            }
            FUN_009879d0(pvVar6,*piVar9);
            piVar9 = &iStack_64;
            ppiVar25 = &piStack_5c;
            piVar24 = &iStack_60;
            ppiVar23 = &piStack_58;
            ppiVar22 = local_50;
            iVar7 = FUN_00ff35d0((int)pvVar6);
            FUN_00ff5330(iVar7,(int *)ppiVar22,(int *)ppiVar23,piVar24,(int *)ppiVar25,piVar9);
            iVar7 = FUN_00ff35d0((int)pvVar6);
            iVar7 = FUN_00ff53f0(iVar7);
            FUN_00be8680(this,pfVar11,*(undefined4 *)((int)unaff_EBP + 0x98),iVar7,
                         (int)piStack_5c + iStack_60 + (int)piStack_58,local_74 == piVar8,iStack_64,
                         *(undefined4 *)((int)pvVar6 + 0xb8),0);
            FUN_00ff2810(pvVar6,this,*(void **)((int)unaff_EBX + 0x13c));
          }
          else {
            local_50[0] = *(int **)(this + 0x90);
            ppiVar25 = &piStack_44;
            pvVar15 = (void *)FUN_00b3d350();
            uVar14 = FUN_00b815a0(pvVar15,(float *)ppiVar25,pfVar11);
            (*(code *)local_50[0][0xe])(uVar14);
            iVar7 = *(int *)(this + 0x90);
            iVar10 = SP_cLocaleManager_GetLocale((int)pvVar6);
            (**(code **)(iVar7 + 0x3c))(iVar10);
            FUN_00be7bf0((int *)this);
            iVar7 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
            *(undefined1 *)(iVar7 + 0x350) = 1;
            (**(code **)(*(int *)this + 0x8c))((void *)(this), unaff_EBP == unaff_EBX);
            iVar7 = FUN_00bd8110();
            FUN_00ff1da0(pvVar6,iVar7,*(void **)(unaff_EDI + 0x13c));
            FUN_00be32f0(this,0);
            piVar9 = (int *)FUN_00bd9b40((int)this);
            (**(code **)(*piVar9 + 0x54))((void *)(piVar9), this);
            iVar10 = *(int *)((int)pvVar6 + 0x80) - *(int *)((int)pvVar6 + 0x7c);
            iVar7 = iVar10 >> 0x1f;
            piStack_58 = (int *)0x0;
            if (iVar10 / 0x38 + iVar7 != iVar7) {
              local_6c = 0;
              do {
                iVar10 = *(int *)((int)pvVar6 + 0x7c) + local_6c;
                iVar7 = *(int *)(iVar10 + 0x34);
                if (iVar7 == 0x18ea1eb) {
                  local_50[0] = (int *)FUN_00bd9b40((int)this);
                  puVar1 = (uint *)(local_50[0] + 0xd);
                  (**(code **)(local_50[0][0xd] + 0x38))(iVar10);
                  (**(code **)(*puVar1 + 0x3c))((void *)(puVar1), iVar10 + 0xc);
                  piStack_5c = (int *)*puVar1;
                  iVar7 = FUN_00ff0cd0(pvStack_c,iVar10);
                  piVar9 = piStack_58;
                  (*(code *)piStack_5c[0x25])(iVar7);
                  FUN_00f924e0(piVar9 + 0x48,*(undefined4 *)(iVar10 + 0x1c));
                  FUN_00bfc460(piVar9 + 0x48,*(undefined4 *)(iVar10 + 0x20));
                  FUN_00bcc6e0(piVar9,*(char *)(iVar10 + 0x24));
                  piVar9[0xa3] = *(int *)(iVar10 + 0x28);
                  FUN_00bcc760(piVar9,*(int *)(iVar10 + 0x2c));
                }
                else {
                  pvVar15 = (void *)FUN_00b3d300();
                  piVar9 = FUN_00b20c60(pvVar15,iVar7);
                  local_50[0] = piVar9;
                  if (piVar9 != (int *)0x0) {
                    (**(code **)(*piVar9 + 0x54))((void *)(piVar9), this);
                    (**(code **)(piVar9[0xd] + 0x38))((void *)(piVar9 + 0xd), iVar10);
                    (**(code **)(piVar9[0xd] + 0x3c))((void *)(piVar9 + 0xd), iVar10 + 0xc);
                    iStack_60 = piVar9[0xd];
                    iVar7 = FUN_00ff0cd0(pvStack_10,iVar10);
                    piVar9 = piStack_5c;
                    (**(code **)(iStack_60 + 0x94))(iVar7);
                    FUN_00f924e0(piVar9 + 0x48,*(undefined4 *)(iVar10 + 0x1c));
                    FUN_00bfc460(piVar9 + 0x48,*(undefined4 *)(iVar10 + 0x20));
                    FUN_00bcc6e0(piVar9,*(char *)(iVar10 + 0x24));
                    FUN_00bcd550(piVar9,*(char *)(iVar10 + 0x25));
                    piVar9[0xa3] = *(int *)(iVar10 + 0x28);
                    FUN_00bcc760(piVar9,*(int *)(iVar10 + 0x2c));
                    FUN_00be1ef0(this,piVar9,1);
                    pfVar11 = (float *)(**(code **)(piVar9[0xd] + 0x2c))((void *)(piVar9 + 0xd));
                    pvVar15 = (void *)FUN_00bd7f40((int)this);
                    pvVar15 = (void *)FUN_00afad70(pvVar15,pfVar11);
                    if (pvVar15 != (void *)0x0) {
                      FUN_00afa030(pvVar15,piVar9);
                    }
                    if (*(int *)(iVar10 + 0x20) == 2) {
                      FUN_00bc3130((int)(piVar9 + 0x96));
                    }
                  }
                }
                local_6c = local_6c + 0x38;
                piStack_58 = (int *)((int)piStack_58 + 1);
              } while (piStack_58 <
                       (int *)((*(int *)((int)pvVar6 + 0x80) - *(int *)((int)pvVar6 + 0x7c)) / 0x38)
                      );
            }
            iVar10 = *(int *)((int)pvVar6 + 0x94) - *(int *)((int)pvVar6 + 0x90);
            iVar7 = iVar10 >> 0x1f;
            piStack_5c = (int *)0x0;
            if (iVar10 / 0x34 + iVar7 != iVar7) {
              local_6c = 0;
              do {
                iVar7 = *(int *)((int)pvVar6 + 0x90) + local_6c;
                uVar14 = *(undefined4 *)(iVar7 + 0x30);
                pvVar15 = (void *)FUN_00b3d300();
                piStack_58 = FUN_00b20c60(pvVar15,uVar14);
                if (piStack_58 != (int *)0x0) {
                  iVar10 = *(int *)(iVar7 + 0x24);
                  uVar14 = FUN_00ff0420(iStack_4);
                  piVar9 = piStack_58;
                  FUN_00c6f770(piStack_58,0x2ae5ba7,uVar14,iVar10);
                  (**(code **)(piVar9[0x1c] + 0x38))((void *)(piVar9 + 0x1c), iVar7);
                  (**(code **)(piVar9[0x1c] + 0x3c))((void *)(piVar9 + 0x1c), iVar7 + 0xc);
                  FUN_00be1e80(this,piStack_58);
                }
                local_6c = local_6c + 0x34;
                piStack_5c = (int *)((int)piStack_5c + 1);
              } while (piStack_5c <
                       (int *)((*(int *)((int)pvVar6 + 0x94) - *(int *)((int)pvVar6 + 0x90)) / 0x34)
                      );
            }
            FUN_00bdbbb0((int *)this);
            bVar5 = FUN_00ffc0c0((int)pvVar6);
            uVar20 = 0;
            uVar18 = 1;
            do {
              if ((uVar18 & bVar5) != 0) {
                FUN_00be3990(this,uVar20);
              }
              uVar20 = uVar20 + 1;
              uVar18 = uVar18 << 1 | (uint)((int)uVar18 < 0);
            } while ((int)uVar20 < 8);
          }
          cVar28 = '\x01';
          pvVar6 = (void *)(**(code **)(*(int *)this + 0x6c))((void *)(this));
          FUN_00becd70(pvVar6,cVar28);
          FUN_00c01e20(this,'\0');
          puVar29 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
          if (puVar29 == (undefined4 *)0x0) {
            puVar29 = (undefined4 *)0x0;
          }
          else {
            puVar29[0xc] = 0;
            *puVar29 = &PTR_FUN_013eb90c;
            LOCK();
            puVar29[1] = 0;
            UNLOCK();
            *puVar29 = &PTR_FUN_013eb844;
            puVar29[0xe] = 0;
          }
          puVar29[2] = this;
          piVar9 = (int *)SP_MessageServer();
          (**(code **)(*piVar9 + 0x18))((void *)(piVar9), 0x56e50f1,puVar29,0,0);
          if ((2 < (int)((int)puStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
             (puStack_30 != (undefined *)0x0)) {
            FUN_00f47380((int)puStack_30);
          }
        }
        iStack_60 = iStack_60 + 1;
      } while (iStack_60 < (int)piStack_44);
    }
    piStack_44 = (int *)FUN_00830a50((int)param_1);
    iVar7 = piStack_44[1] - *piStack_44 >> 2;
    local_50[0] = (int *)0x0;
    iStack_48 = iVar7;
    if (0 < iVar7) {
      do {
        iVar10 = *(int *)(*piStack_44 + (int)local_50[0] * 4);
        pfVar11 = (float *)FUN_00572590(iVar10);
        fStack_3c = *pfVar11;
        fStack_38 = pfVar11[1];
        fStack_34 = pfVar11[2];
        if (((fStack_3c == DAT_016db418) && (fStack_38 == DAT_016db41c)) &&
           (fStack_34 == DAT_016db420)) {
          puVar29 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
          if (puVar29 == (undefined4 *)0x0) {
            puVar29 = (undefined4 *)0x0;
          }
          else {
            puVar29[0xc] = 0;
            *puVar29 = &PTR_FUN_013eb90c;
            LOCK();
            puVar29[1] = 0;
            UNLOCK();
            *puVar29 = &PTR_FUN_013eb844;
            puVar29[0xe] = 0;
          }
          puVar16 = (undefined4 *)FUN_00bef6c0((int)local_74);
          puVar29[2] = *(undefined4 *)*puVar16;
          puVar29[4] = iVar10;
          puVar29[6] = param_1;
          piVar8 = (int *)SP_MessageServer();
          (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x5416d55,puVar29,0,0);
        }
        else {
          piVar8 = FUN_00b20c60(local_40,&DAT_018c6de8);
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), &LAB_0137e8e0);
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)((void *)(piVar8));
            }
          }
          FUN_00bf5630(local_74,piVar8);
          iVar19 = -1;
          iVar7 = Type_0b52a0(iVar10);
          if (iVar7 == 0) {
            iVar19 = -0x43efbe1a;
          }
          else if (iVar7 == 1) {
            iVar19 = -0x3ea96a26;
          }
          else if (iVar7 == 2) {
            iVar19 = 0x2090a11b;
          }
          piVar9 = (int *)FUN_00bf9770(local_74,iVar19);
          iVar7 = *piVar9;
          iVar19 = FUN_007f54d0(iVar10);
          iVar17 = Type_0b52a0(iVar10);
          FUN_00ca6630(piVar8,iVar17,iVar19,iVar7);
          FUN_00a110b0(piVar8,iVar10);
          FUN_00c9eae0(piVar8,param_1);
          (**(code **)(piVar8[0xd] + 0x38))((void *)(piVar8 + 0xd), &fStack_3c);
          iVar7 = FUN_00c70e00((int)local_74);
          if (iVar7 == 5) {
            FUN_00c9ecb0(piVar8,'\x01');
          }
          piVar9 = (int *)FUN_00b3d260();
          (**(code **)(*piVar9 + 0x38))((void *)(piVar9), piVar8 + 0x174);
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
          iVar7 = iStack_48;
        }
        local_50[0] = (int *)((int)local_50[0] + 1);
      } while ((int)local_50[0] < iVar7);
    }
  }
  return;
}
#undef local_74
#undef local_6c
#undef local_68
#undef iStack_64
#undef iStack_60
#undef piStack_5c
#undef piStack_58
#undef iStack_54
#undef local_50
#undef iStack_48
#undef piStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef pvStack_10
#undef pvStack_c
#undef iStack_8
#undef iStack_4
#undef DAT_01572b54
#undef DAT_016db418
#define DAT_01572b54 (*(float *)GIMG(0x1572b54))
#define DAT_016db418 (*(undefined * *)GIMG(0x16db418))

// FUN_00ff74f0 @ 0x00ff74f0 (SporeApp(V2).c:1904085) [ci_lift]
void FUN_00ff74f0_ghidra(void *param_1)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = (int *)FUN_00b25c30(pvVar1);
  FUN_00ff65f0(param_1,piVar2);
  uVar4 = 1;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(pvVar1,uVar4);
  iVar3 = FUN_010666a0();
  FUN_01066d60(iVar3);
  return;
}

// FUN_00ff7530 @ 0x00ff7530 (SporeApp(V2).c:1904106) [ci_lift, code_label, frame]
#undef DAT_016db434
#define DAT_016db434 (*(undefined4 *)GIMG(0x16db434))
void FUN_00ff7530_ghidra(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00ff7b83();
  extern uint LAB_00ff7fde();
  bool bVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulonglong uVar16;
  uint uVar17;
  float fVar18;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_c9 GHIDRA_FVAR(char, 0xc9)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_bd GHIDRA_FVAR(char, 0xbd)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define uStack_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(int, [8], 0x58)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [20], 0x20)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_84 = this;
  pvVar2 = (void *)FUN_01021260();
  iVar3 = *(int *)((int)pvVar2 + 0x13c);
  local_90 = iVar3;
  local_74 = pvVar2;
  local_88 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)pvVar2);
  uVar16 = FUN_00bc3190((int)this + 0x170);
  local_d0 = *(float *)(iVar3 + 0xb0);
  local_c4 = *(float *)(iVar3 + 0xb4);
  local_b0 = 0.5 - local_d0;
  fStack_ac = 0.5 - local_c4;
  local_c8 = (float)((-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                     (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)0.001);
  local_bc = 0.015;
  fVar10 = SQRT((float10)fStack_ac * (float10)fStack_ac + (float10)local_b0 * (float10)local_b0);
  local_a4 = (float)fVar10;
  if (*(int *)((int)this + 0x168) < 3) {
    fVar11 = FUN_00fc1fa0(*(int *)((int)this + 0x168) + 1);
    fVar10 = (float10)local_a4;
    fVar12 = ((float)*(int *)((int)this + 0x168) * DAT_015b621c + DAT_015b6218) - local_c8;
    if (((float10)0 < fVar10 - fVar11) && (0.0 < fVar12)) {
      local_bc = (float)(fVar10 - fVar11) / fVar12;
    }
  }
  uStack_b4 = param_2 & 0x80000000;
  local_b8 = 0;
  fVar11 = (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
           (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)local_bc *
           (float10)0.001;
  local_bc = (float)fVar11;
  if (fVar11 < fVar10) {
    local_b0 = local_b0 * (local_bc / local_a4);
    fStack_ac = fStack_ac * (local_bc / local_a4);
  }
  local_8c = FUN_00b3d430();
  FUN_00bbcf00(pvVar2,local_b0 + local_d0,fStack_ac + local_c4,0);
  fVar12 = (float)FUN_00bbc670(iVar3);
  iVar3 = *(int *)((int)this + 0x168);
  local_bc = fVar12;
  local_58[0] = 0x6d60a1cc;
  local_58[1] = 0x29c388a;
  local_58[2] = 0x3a8be428;
  if (iVar3 < (int)fVar12) {
    while (iVar3 < (int)fVar12) {
      *(int *)((int)this + 0x168) = *(int *)((int)this + 0x168) + 1;
      iVar3 = *(int *)((int)this + 0x168);
      if (iVar3 == 1) {
        *(float *)((int)this + 400) = local_c8;
      }
      else if (iVar3 == 2) {
        *(float *)((int)this + 0x194) = local_c8;
      }
      else if (iVar3 == 3) {
        *(float *)((int)this + 0x198) = local_c8;
      }
      iVar3 = FUN_010212a0();
      iVar3 = FUN_00b8dab0(iVar3);
      if (iVar3 == 5) {
        iVar3 = FUN_01021240();
        pfVar4 = (float *)FUN_00b1fdb0(iVar3);
        pfVar5 = (float *)FUN_01021090();
        if (pfVar4 != pfVar5) {
          fVar18 = 1.0;
          uVar17 = 0x526e535;
          pfVar5 = (float *)FUN_01021090();
          pvVar2 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar2,pfVar4,pfVar5,uVar17,fVar18);
        }
      }
      iVar3 = *(int *)((int)this + 0x168);
    }
    FUN_00c805b0((float *)((int)this + 0x15c),(undefined4 *)((int)this + 0x19c),'\x01');
  }
  else if ((fVar12 != 4.2039e-45) || (local_c8 <= DAT_015b6218 - 1.0)) goto LAB_00ff7b83;
  local_b8 = 1;
  if (0 < (int)fVar12) {
    do {
      pvVar2 = local_74;
      iVar3 = 0;
      iVar9 = 0;
      do {
        iVar7 = local_58[iVar9];
        FUN_00bbc870((uint *)&local_70,local_b8,iVar7,local_90);
        if (((local_70 == DAT_016db434) && (local_6c == DAT_016db438)) && (local_68 == DAT_016db43c)
           ) {
          local_58[3] = 0;
          local_58[4] = 0;
          local_58[5] = 0;
          FUN_00b90560(iVar7,local_58 + 3,3);
          local_80 = DAT_016db434;
          local_7c = DAT_016db438;
          local_78 = DAT_016db43c;
          iVar7 = 0;
          do {
            local_64 = *(float *)(iVar7 + local_58[3]);
            local_60 = *(float *)(iVar7 + 4 + local_58[3]);
            local_5c = *(float *)(iVar7 + 8 + local_58[3]);
            bVar1 = FUN_00c70d40(pvVar2,(int *)&local_64);
            if (!bVar1) {
              local_80 = local_64;
              local_7c = local_60;
              local_78 = local_5c;
              break;
            }
            iVar7 = iVar7 + 0xc;
          } while (iVar7 < 0x24);
          FUN_00c81ab0(local_88,(uint *)&local_80,(float *)((int)local_84 + 0x15c),'\0');
          if ((local_58[3] != 0) && (*(int *)(local_58[3] + -4) != 0)) {
            FUN_00f47380(local_58[3]);
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 3);
      do {
        if (iVar3 == 2) {
          pfVar4 = (float *)FUN_00bbca30(local_c,local_b8,local_90);
        }
        else {
          pfVar4 = (float *)FUN_00bbc950((uint *)local_a0,local_b8,iVar3,local_90);
        }
        if (((*pfVar4 == DAT_016db434) && (pfVar4[1] == DAT_016db438)) &&
           (pfVar4[2] == DAT_016db43c)) {
          local_b0 = DAT_016db434;
          fStack_ac = DAT_016db438;
          local_a8 = DAT_016db43c;
          iVar9 = FUN_00b3d300();
          iVar9 = FUN_00f67d90(iVar9);
          if (iVar9 != 0) {
            iVar9 = FUN_00b3d300();
            iVar9 = FUN_00f67d90(iVar9);
            FUN_00c75570(iVar9);
          }
          local_38 = local_20;
          iVar9 = (-(uint)(iVar3 == 2) & 0x6103d89b) + 0xef2601ca;
          local_30 = local_c;
          local_24 = 0;
          local_34 = local_38;
          FUN_00b3d450();
          iVar9 = FUN_00ac10a0(iVar9);
          if ((iVar9 != 0) &&
             ((((*(float *)(iVar9 + 0x504) != DAT_016db434 ||
                (*(float *)(iVar9 + 0x508) != DAT_016db438)) ||
               (*(float *)(iVar9 + 0x50c) != DAT_016db43c)) &&
              (bVar1 = FUN_00c70d10(local_74,(int *)(iVar9 + 0x504)), !bVar1)))) {
            local_b0 = *(float *)(iVar9 + 0x504);
            fStack_ac = *(float *)(iVar9 + 0x508);
            local_a8 = *(float *)(iVar9 + 0x50c);
          }
          if (((local_b0 != DAT_016db434) || (fStack_ac != DAT_016db438)) ||
             (local_a8 != DAT_016db43c)) {
            FUN_00c82400(local_88,(uint *)&local_b0,(float *)((int)local_84 + 0x15c),'\0');
          }
          if ((local_38 != (undefined1 *)0x0) && (*(int *)(local_38 + -4) != 0)) {
            FUN_00f47380((int)local_38);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
      local_b8 = local_b8 + 1;
      fVar12 = local_bc;
      this = local_84;
    } while (local_b8 <= (int)local_bc);
  }
LAB_00ff7b83: ;
  fVar18 = local_c8;
  local_c9 = '\0';
  if ((0 < (int)fVar12) && (DAT_015b6218 < local_c8)) {
    iVar3 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c) >> 4;
    if (fVar12 == 1.4013e-45) {
      fVar12 = *(float *)((int)this + 400);
      local_d0 = DAT_015b621c * 3.0 + fVar12;
      pfVar4 = &local_d0;
      if (local_d0 <= DAT_015b6214) {
        pfVar4 = &DAT_015b6214;
      }
      local_a0[0] = (local_c8 - fVar12) / (*pfVar4 - fVar12);
      local_c4 = 0.0;
      if (local_a0[0] <= 0.0) {
        local_a0[0] = 0.0;
      }
      if (1.0 <= local_a0[0]) {
        local_a0[0] = 1.0;
      }
      local_d0 = (float)iVar3 * local_a0[0];
      local_a4 = (float)(int)ROUND((float)iVar3 * local_a0[0]);
      local_b8 = 0;
      local_c8 = 0.0;
    }
    else if (fVar12 == 2.8026e-45) {
      local_d0 = DAT_015b621c * 2.0 + *(float *)((int)this + 0x194);
      pfVar4 = &local_d0;
      if (local_d0 <= DAT_015b6214) {
        pfVar4 = &DAT_015b6214;
      }
      fVar12 = (local_c8 - *(float *)((int)this + 400)) / (*pfVar4 - *(float *)((int)this + 400));
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
      local_a0[0] = ((local_c8 - *(float *)((int)this + 0x194)) * 0.5) /
                    (*pfVar4 - *(float *)((int)this + 0x194));
      local_a4 = (float)(int)ROUND(fVar12 * (float)iVar3);
      local_c4 = 0.0;
      if (local_a0[0] <= 0.0) {
        local_a0[0] = 0.0;
      }
      if (0.5 <= local_a0[0]) {
        local_a0[0] = 0.5;
      }
      local_d0 = local_a0[0] * (float)iVar3;
      local_c8 = (float)(int)ROUND(local_d0);
      local_b8 = 0;
    }
    else if (fVar12 == 4.2039e-45) {
      local_d0 = *(float *)((int)this + 0x198) + DAT_015b621c;
      pfVar4 = &local_d0;
      if (local_d0 <= DAT_015b6214) {
        pfVar4 = &DAT_015b6214;
      }
      fVar12 = *pfVar4;
      fVar14 = (local_c8 - *(float *)((int)this + 400)) / (fVar12 - *(float *)((int)this + 400));
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      if (1.0 <= fVar14) {
        fVar14 = 1.0;
      }
      fVar13 = (float)iVar3;
      fVar15 = ((local_c8 - *(float *)((int)this + 0x194)) * 0.67) /
               (fVar12 - *(float *)((int)this + 0x194));
      local_a4 = (float)(int)ROUND(fVar14 * fVar13);
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      if (0.67 <= fVar15) {
        fVar15 = 0.67;
      }
      local_a0[0] = ((local_c8 - *(float *)((int)this + 0x198)) * 0.33) /
                    (fVar12 - *(float *)((int)this + 0x198));
      local_c8 = (float)(int)ROUND(fVar15 * fVar13);
      local_c4 = 0.0;
      if (local_a0[0] <= 0.0) {
        local_a0[0] = 0.0;
      }
      if (0.33 <= local_a0[0]) {
        local_a0[0] = 0.33;
      }
      local_d0 = local_a0[0] * fVar13;
      local_b8 = (int)ROUND(local_a0[0] * fVar13);
      if (fVar18 < fVar12) {
        local_c9 = '\0';
      }
      else {
        local_c9 = '\x01';
      }
    }
    if ((int)local_a4 <= (int)local_c8) {
      local_c8 = (float)((int)local_a4 + -1);
    }
    if ((int)local_c8 <= local_b8) {
      local_b8 = (int)local_c8 + -1;
    }
    uVar17 = 0;
    local_bd = '\0';
    if (0 < (int)local_a4) {
      local_bc = 0.0;
      do {
        iVar3 = *(int *)((int)local_84 + 0x19c) + (int)local_bc;
        if ((int)uVar17 < local_b8) {
          iVar9 = 3;
        }
        else {
          iVar9 = ((int)uVar17 < (int)local_c8) + 1;
        }
        iVar7 = 0;
        do {
          FUN_00bbc870((uint *)&local_80,iVar9,local_58[iVar7],local_90);
          if (((local_80 != DAT_016db434) || (local_7c != DAT_016db438)) ||
             (local_78 != DAT_016db43c)) {
            FUN_00c81890(local_88,*(int *)(iVar3 + 0xc),(uint *)&local_80,1,(int *)0x0);
            local_bd = '\x01';
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 3);
        uVar8 = 0;
        do {
          if ((int)uVar8 < 2) {
            uVar6 = uVar17 & 0x80000001;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
            }
            if (uVar8 != uVar6) goto LAB_00ff7fde;
          }
          else {
LAB_00ff7fde: ;
            if (uVar8 == 2) {
              pfVar4 = (float *)FUN_00bbca30((uint *)local_a0,iVar9,local_90);
            }
            else {
              pfVar4 = (float *)FUN_00bbc950(local_c,iVar9,uVar8,local_90);
            }
            local_70 = *pfVar4;
            local_6c = pfVar4[1];
            local_68 = pfVar4[2];
            if (((*pfVar4 != DAT_016db434) || (pfVar4[1] != DAT_016db438)) ||
               (pfVar4[2] != DAT_016db43c)) {
              FUN_00c821b0(local_88,*(int *)(iVar3 + 0xc),(uint *)&local_70,1,(int *)0x0);
            }
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 3);
        local_bc = (float)((int)local_bc + 0x10);
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)local_a4);
      if (local_bd != '\0') {
        iVar3 = FUN_00b3d3b0();
        FUN_00b2bbe0(iVar3);
        uVar17 = 0x1f;
        pvVar2 = (void *)FUN_00b3d3b0();
        FUN_00b2a750(pvVar2,uVar17);
      }
    }
    if (local_c9 != '\0') {
      *(undefined1 *)((int)local_84 + 0x158) = 0;
    }
  }
  return;
}
#undef local_d0
#undef local_c9
#undef local_c8
#undef local_c4
#undef local_bd
#undef local_bc
#undef local_b8
#undef uStack_b4
#undef local_b0
#undef fStack_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_c
#undef DAT_016db434
#define DAT_016db434 (*(float *)GIMG(0x16db434))

// FUN_00ff8560 @ 0x00ff8560 (SporeApp(V2).c:1904763) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00ff8560_ghidra(int param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  undefined4 *this;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int *this_00;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar5;
  int **ppiVar6;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(void *, [8], 0x4c)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar1 = FUN_01021260();
  pvVar3 = *(void **)(iVar1 + 0x13c);
  local_4c[0] = pvVar3;
  iVar1 = FUN_00b8e040(pvVar3,param_1);
  if ((char)iVar1 == '\0') {
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    this = *(undefined4 **)((int)pvVar3 + 0x138);
    local_10 = 0;
    local_c = 0.0;
    local_8 = 0;
    local_4 = 1;
    local_14 = 0;
    local_2c = param_1;
    local_18 = param_3;
    if (this < *(undefined4 **)((int)pvVar3 + 0x13c)) {
      *(undefined4 **)((int)pvVar3 + 0x138) = this + 0xb;
      if (this != (undefined4 *)0x0) {
        FUN_00ac9200(this,&local_2c);
      }
    }
    else {
      FUN_00acb810((void *)((int)pvVar3 + 0x134),this,&local_2c);
    }
  }
  this_00 = (int *)0x0;
  local_54 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_54;
  if (local_54 != (int *)0x0) {
    local_54 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar6 = &local_54;
  uVar5 = 0x30608f0b;
  iVar1 = param_1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  FUN_006a12a0(unaff_ESI,0x4e3eca1,&stack0xffffffa4,iVar1,uVar5);
  uVar5 = 0x4e3fab5;
  pvVar3 = (void *)FUN_00b3d300();
  piVar4 = FUN_00b20c60(pvVar3,uVar5);
  if (piVar4 != (int *)0x0) {
    this_00 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4e3faaf);
  }
  (**(code **)(this_00[0xd] + 0x38))((void *)(this_00 + 0xd), param_2);
  iVar1 = this_00[0xd];
  local_c = 1.0 / SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_54 = (int *)ghidra_f2p((param_2[1] * local_c));
  fStack_50 = param_2[2] * local_c;
  uVar5 = FUN_00698180((float *)local_4c,(float *)&DAT_016dba08,(float *)&stack0xffffffa8);
  (**(code **)(iVar1 + 0x3c))(uVar5);
  FUN_00c74a30(this_00,unaff_EDI);
  FUN_00c74860(this_00,param_1);
  this_00[0x89] = 0;
  FUN_00f924e0(this_00 + 0x142,local_8);
  if (param_1 == DAT_016db738) {
    iVar1 = FUN_00b3d300();
    pvVar3 = (void *)FUN_00f67d90(iVar1);
    FUN_00c7ae80(pvVar3,(uint)unaff_ESI);
  }
  iVar1 = FUN_010666a0();
  pvVar3 = (void *)FUN_01067e60(iVar1);
  FUN_010421c0(this_00,pvVar3);
  if (ppiVar6 != (int **)0x0) {
    (*(code *)(*ppiVar6)[1])((void *)(ppiVar6));
  }
  return;
}
#undef local_54
#undef fStack_50
#undef local_4c
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ff8780 @ 0x00ff8780 (SporeApp(V2).c:1904862) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ff8780_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01494ff0;
  param_1[2] = &PTR_FUN_01494fcc;
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  PtrX_reset(param_1 + 0x79);
  if ((int *)param_1[0x77] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x77] + 4))();
  }
  FUN_00d0c930((undefined4 *)param_1[0x73]);
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 8))();
  }
  iVar2 = param_1[0x67];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b638b0(param_1 + 0x5c);
  FUN_00ff80b0(param_1 + 0xd);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}

// FUN_00ff8ad0 @ 0x00ff8ad0 (SporeApp(V2).c:1905041) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_00ff8ad0_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ff8c81();
  char cVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  undefined **ppuVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  uint *puVar13;
  int **ppiVar14;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = (int *)FUN_01021240();
  local_34 = piVar2;
  uVar3 = FUN_00b1fdb0((int)piVar2);
  pvVar4 = (void *)FUN_00b3d2a0();
  iVar5 = FUN_00ba9370(pvVar4,uVar3);
  if (iVar5 != 0) {
    local_40 = 10.0;
    local_38 = iVar5;
    if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x55e7dad,&local_3c),
        cVar1 != '\0')) && (*(short *)((int)local_3c + 0x12) == 0xd)) {
      pfVar6 = (float *)FUN_0041ea70(local_3c);
      local_40 = *pfVar6;
    }
    ppiVar14 = &local_30;
    local_8 = 0xbf800000;
    puVar13 = &local_1c;
    local_10 = 0;
    local_14 = 0;
    local_4 = 0;
    local_c = local_40;
    local_18 = 0x1f;
    local_1c = 0x1ffd;
    local_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    piStack_28 = (int *)0x0;
    pfVar6 = (float *)FUN_005c65e0((int)piVar2);
    pvVar4 = (void *)FUN_00b3d2a0();
    FUN_00bb1080(pvVar4,pfVar6,puVar13,ppiVar14);
    FUN_00b96130((int)local_30,piStack_2c,&DAT_01601760);
    piVar7 = (int *)FUN_00c308d0(iVar5);
    piVar10 = (int *)*piVar7;
    if (piVar10 != (int *)piVar7[1]) {
      do {
        piVar12 = (int *)*piVar10;
        if (piVar12 != piVar2) {
          pfVar6 = (float *)FUN_005c65e0((int)piVar2);
          pfVar8 = (float *)FUN_005c65e0((int)piVar12);
          if (SQRT((pfVar8[2] - pfVar6[2]) * (pfVar8[2] - pfVar6[2]) +
                   (pfVar8[1] - pfVar6[1]) * (pfVar8[1] - pfVar6[1]) +
                   (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6)) < local_40) {
            local_3c = piVar12;
            if (piVar12 != (int *)0x0) {
              (**(code **)*piVar12)((void *)(piVar12));
            }
            if (piStack_2c < piStack_28) {
              piVar2 = piStack_2c + 1;
              if (piStack_2c != (int *)0x0) {
                *piStack_2c = (int)piVar12;
                piStack_2c = piVar2;
                if (piVar12 == (int *)0x0) goto LAB_00ff8c81;
                (**(code **)*piVar12)((void *)(piVar12));
                piVar2 = piStack_2c;
              }
            }
            else {
              FUN_00aea5d0(&local_30,piStack_2c,(int *)&local_3c);
              piVar12 = local_3c;
              piVar2 = piStack_2c;
            }
            piStack_2c = piVar2;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))((void *)(piVar12));
            }
          }
        }
LAB_00ff8c81: ;
        piVar10 = piVar10 + 1;
        iVar5 = local_38;
        piVar2 = local_34;
      } while (piVar10 != (int *)piVar7[1]);
    }
    local_40 = 4.2039e-45;
    ppuVar9 = FUN_01029940();
    if ((((int *)ppuVar9[2] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)ppuVar9[2] + 0x24))(0x5c2cc0e,&local_3c), cVar1 != '\0')) &&
       (*(short *)((int)local_3c + 0x12) == 9)) {
      piVar2 = local_3c;
      if ((*(byte *)(local_3c + 4) & 0x30) != 0) {
        piVar2 = (int *)*local_3c;
      }
      local_40 = (float)*piVar2;
    }
    pfVar6 = (float *)FUN_00c326b0(iVar5);
    iVar5 = 0;
    if (0 < (int)local_40) {
      do {
        local_3c = *(int **)(local_38 + 0x84);
        piVar10 = FUN_0102acb0(8,(uint *)&local_3c,pfVar6);
        piVar2 = piVar10;
        pvVar4 = (void *)FUN_01002bd0();
        FUN_01009a40(pvVar4,piVar2);
        piVar2 = local_34;
        if (0 < iVar5) {
          if (local_30 == piStack_2c) break;
          piVar2 = (int *)piStack_2c[-1];
          piStack_2c = piStack_2c + -1;
          if ((int *)*piStack_2c != (int *)0x0) {
            (**(code **)(*(int *)*piStack_2c + 4))((void *)(*piStack_2c));
          }
        }
        iVar5 = iVar5 + 1;
        piVar10[0x1ec] = (int)piVar2;
      } while (iVar5 < (int)local_40);
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    }
    piVar7 = (int *)EA_Audio_GetSystemAT();
    piVar2 = local_30;
    piVar10 = piStack_2c;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3475365);
      (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x3475381,0x39604bdf);
      (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x3475385,uVar11);
      (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
      piVar2 = local_30;
      piVar10 = piStack_2c;
    }
    for (; piVar7 = piStack_2c, piVar2 < piStack_2c; piVar2 = piVar2 + 1) {
      piStack_2c = piVar10;
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar10 = piStack_2c;
      piStack_2c = piVar7;
    }
    if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
      piStack_2c = piVar10;
      FUN_00f47380((int)local_30);
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef piStack_2c
#undef piStack_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00ff9100 @ 0x00ff9100 (SporeApp(V2).c:1905344) [ci_lift, code_label, regvars, vcall_this]
int * FUN_00ff9100_ghidra(float *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  int iVar2;
  int *this;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  void *this_00;
  undefined4 unaff_EBX;
  int iVar9;
  int unaff_retaddr;
  char cVar10;
  
  pvVar1 = (void *)FUN_00401090();
  if (pvVar1 == (void *)0x0) {
    return (int *)0x0;
  }
  iVar2 = FUN_004df420(pvVar1);
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  this = (int *)FUN_00bd9d70(param_1,0);
  if (this == (int *)0x0) {
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  if (piVar3 == (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b20c60(pvVar1,&DAT_018c816a);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x901f1362);
    }
    cVar10 = '\x01';
    FUN_00b3d300();
    iVar4 = FUN_00b1f9d0();
    SP_cCivilization_Init(piVar3,iVar4,cVar10);
  }
  FUN_00bf4370(piVar3,this);
  FUN_00be8680(this,param_1,0,0,0,'\x01',0,0xfd701f6f,0);
  uVar5 = FUN_01021090();
  (**(code **)(*this + 0x48))((void *)(this), uVar5);
  FUN_00c01e20(this,'\0');
  pvVar1 = (void *)FUN_01021260();
  if (pvVar1 != (void *)0x0) {
    pvVar6 = (void *)FUN_00b8de30(*(int *)((int)pvVar1 + 0x13c));
    FUN_00bb9b90(pvVar6,(undefined4 *)(iVar2 + 0x504));
    FUN_00c70de0(pvVar1,5);
    iVar9 = 0;
    iVar4 = FUN_00c710c0((int)pvVar1);
    if (0 < iVar4) {
      do {
        pvVar6 = (void *)FUN_00c71030(pvVar1,iVar9);
        iVar7 = FUN_00ff0420((int)pvVar6);
        if (iVar7 == unaff_retaddr) {
          this_00 = (void *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
          if (this_00 == (void *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = FUN_00ff23b0(this_00,(int)this);
          }
          FUN_00bd81e0(this,puVar8);
          FUN_00ff2c70(pvVar6,(int)puVar8);
          goto LAB_00ff930b;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar4);
    }
    piVar3 = (int *)FUN_00bd9bf0((int)this);
    if (piVar3 != (int *)0x0) {
      pvVar6 = (void *)DoAllocateBuckets_e68c90(0x50,"Simulator/cCivData",0);
      if (pvVar6 == (void *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = FUN_00ff3360(pvVar6,piVar3);
      }
      FUN_00c710b0(pvVar1,puVar8);
      FUN_00bebdd0(piVar3,(undefined4 *)(iVar2 + 0x504));
      FUN_00bd81e0(this,*(undefined4 *)puVar8[0xf]);
    }
  }
LAB_00ff930b: ;
  pvVar6 = (void *)FUN_01021300();
  if (pvVar6 != (void *)0x0) {
    iVar2 = FUN_01021260();
    FUN_00c34e70(pvVar6,*(int **)(iVar2 + 0x13c));
  }
  if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x4446533,0,0);
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x43f2583,0,0);
  FUN_00c6ffa0((int)pvVar1);
  iVar2 = FUN_00ffbe50();
  *(undefined1 *)(iVar2 + 0x18) = 0;
  return this;
}

// FUN_00ff9390 @ 0x00ff9390 (SporeApp(V2).c:1905454) [code_label, vcall_this]
void FUN_00ff9390(void)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar6 = FUN_010666a0();
  pvVar7 = (void *)FUN_01067e60(iVar6);
  uVar9 = 0;
  uVar10 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  if (uVar10 != 0) {
    do {
      FUN_01041d50(*(int **)(*(int *)(pcVar5 + 4) + uVar9 * 4),pvVar7);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  uVar10 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  uVar9 = 0;
  if (uVar10 != 0) {
    do {
      FUN_01041f00(*(int **)(*(int *)(pcVar5 + 4) + uVar9 * 4),pvVar7);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  iVar6 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  if (iVar6 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Simulator",0);
  }
  piVar1 = *(int **)(pcVar5 + 8);
  piVar11 = piVar8;
  for (piVar12 = *(int **)(pcVar5 + 4); piVar3 = piVar8, piVar12 != piVar1; piVar12 = piVar12 + 1) {
    if (piVar11 != (int *)0x0) {
      puVar2 = (undefined4 *)*piVar12;
      *piVar11 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    piVar11 = piVar11 + 1;
  }
  for (; piVar1 = piVar8, piVar3 != piVar11; piVar3 = piVar3 + 1) {
    FUN_00ce8f70((int *)*piVar3,pvVar7);
  }
  for (; piVar1 < piVar11; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
  }
  if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
    FUN_00f47380((int)piVar8);
  }
  return;
}

// FUN_00ff9520 @ 0x00ff9520 (SporeApp(V2).c:1905528) [code_label]
void FUN_00ff9520(void)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar5 = (int *)(pcVar2 + 4);
  iVar3 = FUN_010666a0();
  pvVar1 = (void *)FUN_01067e60(iVar3);
  uVar6 = *(int *)(pcVar2 + 8) - *piVar5 >> 2;
  if (uVar6 != 0) {
    uVar4 = 0;
    do {
      FUN_01041c30(*(int **)(*piVar5 + uVar4 * 4),pvVar1);
      FUN_01041d50(*(int **)(*piVar5 + uVar4 * 4),pvVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar6);
  }
  return;
}

// FUN_00ff9800 @ 0x00ff9800 (SporeApp(V2).c:1905683) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01699ab8
#undef DAT_016db418
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
#define DAT_016db418 (*(float *)GIMG(0x16db418))
void FUN_00ff9800_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined **ppuVar12;
  float *pfVar13;
  char *pcVar14;
  void *pvVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  float10 fVar23;
  float fVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  uint *puVar27;
  float **ppfVar28;
  int *piVar29;
  undefined *puVar30;
  int *piVar31;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define pfStack_30 GHIDRA_FVAR(float *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [8], 0x24)
  
  iVar7 = *(int *)((int)param_1 + 0x13c);
  piVar22 = (int *)(iVar7 + 0x148);
  iVar21 = 0;
  if (0 < (int)(*(int *)(iVar7 + 0x14c) - *(int *)(iVar7 + 0x148) & 0xfffffffcU)) {
    do {
      iVar6 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar6 + 0x24) + 0x58))((void *)(*(int *)(iVar6 + 0x24)), *(undefined4 *)(*piVar22 + iVar21 * 4),1);
      iVar21 = iVar21 + 1;
    } while (iVar21 < *(int *)(iVar7 + 0x14c) - *piVar22 >> 2);
  }
  pvVar8 = *(void **)(iVar7 + 0x14c);
  pvVar9 = (void *)*piVar22;
  memcpy(pvVar9,pvVar8,0);
  *(int *)(iVar7 + 0x14c) = *(int *)(iVar7 + 0x14c) + ((int)pvVar8 - (int)pvVar9 >> 2) * -4;
  cVar3 = FUN_00c73250((int)param_1);
  if ((cVar3 == '\0') && (iVar7 = FUN_00c70fb0((int)param_1), 0 < iVar7)) {
    cVar3 = '\0';
    pvVar8 = (void *)FUN_00b3d3b0();
    FUN_00b2bf10(pvVar8,cVar3);
  }
  cVar3 = FUN_00c73250((int)param_1);
  if (cVar3 == '\0') {
    *(undefined1 *)((int)this + 0x1b4) = 1;
    WriteDescription((uint)param_1);
  }
  iVar7 = FUN_00c71e30((int)param_1);
  if ((iVar7 != 0) && (iVar21 = FUN_01021300(), iVar7 != iVar21)) {
    FUN_01021300();
    pfnAPC_010829f0();
  }
  *(undefined4 *)((int)this + 0x20) = 2000;
  iVar21 = EA_ArgScript_cParser_LineLocationInfo((int)param_1);
  bVar4 = FUN_00c70c00((int)param_1);
  if (!bVar4) {
    iVar21 = FUN_00c71e70((int)param_1);
  }
  if (iVar21 != 0) {
    iVar21 = FUN_01021230();
    if ((iVar21 != 0) && (cVar5 = FUN_00c8b560(iVar21), cVar5 != '\0')) {
      FUN_00c70bf0(param_1,'\0');
    }
    cVar5 = FUN_00c70be0((int)param_1);
    if (cVar5 != '\0') {
      FUN_00ba1ce0(param_1);
      FUN_00c70bf0(param_1,'\0');
    }
    pvVar8 = (void *)FUN_00b3d300();
    FUN_00b1f9d0();
    pvVar9 = (void *)FUN_00c70860((int)param_1);
    if (iVar7 != 0) {
      piStack_34 = (int *)0x0;
      piVar22 = (int *)sym_1_find_5c3d00((void *)(iVar7 + 0x14),(int *)&pfStack_30,(uint *)&piStack_34);
      if (*piVar22 == iVar7 + 0x18) {
        pfStack_30 = (float *)&_Src_01667bac;
        puStack_2c = &_Src_01667bac;
        puStack_28 = &DAT_01667bae;
        FUN_004da330(pvVar9,(int *)&pfStack_30);
        FUN_00b6f380((void *)(iVar7 + 0xc),&pfStack_30);
        if ((2 < (int)((int)puStack_28 - (int)pfStack_30 & 0xfffffffeU)) &&
           (pfStack_30 != (float *)0x0)) {
          FUN_00f47380((int)pfStack_30);
        }
      }
    }
    cVar5 = FUN_00c6ffb0((int)param_1);
    if (cVar5 == '\0') {
      SP_cSmoothCameraController_SetTracking(param_1,1);
    }
    else {
      iVar6 = 0;
      iVar21 = FUN_00c710c0((int)param_1);
      if (0 < iVar21) {
        do {
          pvVar15 = pvVar9;
          puVar10 = (undefined4 *)FUN_00c71030(param_1,iVar6);
          FUN_00ff6a50(puVar10,(int)pvVar15);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar21);
      }
      iVar21 = FUN_00c70e00((int)param_1);
      if (iVar21 == 4) {
        FUN_00ff95a0();
      }
      piStack_34 = (int *)FUN_00c71010((int)param_1);
      iVar21 = 0;
      iVar6 = piStack_34[1] - *piStack_34 >> 2;
      if (0 < iVar6) {
        do {
          FUN_00c932a0(*(undefined4 **)(*piStack_34 + iVar21 * 4),pvVar9);
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar6);
      }
      iVar21 = *(int *)((int)param_1 + 0x13c);
      iVar6 = FUN_00ff5930(iVar21);
      *(int *)((int)this + 0x1b8) = iVar6;
      if ((iVar7 != 0) && (iVar6 = FUN_01021300(), iVar7 != iVar6)) {
        iVar6 = FUN_00c70ba0((int)param_1);
        iVar6 = *(int *)((int)this + 0x1b8) - iVar6;
        if (0 < iVar6) {
          iVar11 = FUN_00b3d380();
          uVar25 = FUN_00b316c0(iVar11);
          uVar19 = (uint)(uVar25 >> 0x20);
          puStack_2c = (undefined *)(uVar19 & 0x80000000);
          pfStack_30 = (float *)0x0;
          fVar1 = (float)((-(float10)(longlong)(((ulonglong)uVar19 & 0x80000000) << 0x20) +
                          (float10)(uVar25 & 0x7fffffffffffffff)) * (float10)0.001);
          if (*(float *)(iVar21 + 0x128) == 0.0) {
            *(float *)(iVar21 + 0x128) = fVar1;
            *(undefined4 *)(iVar21 + 0x124) = *(undefined4 *)((int)this + 0x1b8);
          }
          else {
            pfStack_30 = (float *)0x41f00000;
            ppuVar12 = FUN_01029940();
            pfVar13 = pfStack_30;
            if ((((int *)ppuVar12[2] != (int *)0x0) &&
                (cVar5 = (**(code **)(*(int *)ppuVar12[2] + 0x24))(0x5c2cbc5,&piStack_34),
                pfVar13 = pfStack_30, cVar5 != '\0')) && (*(short *)((int)piStack_34 + 0x12) == 0xd)
               ) {
              piVar22 = piStack_34;
              if ((*(byte *)(piStack_34 + 4) & 0x30) != 0) {
                piVar22 = (int *)*piStack_34;
              }
              pfVar13 = (float *)*piVar22;
            }
            fVar24 = fVar1 - *(float *)(iVar21 + 0x128);
            if (fVar24 <= (float)iVar6 * ghidra_p2f((void *)(pfVar13))) {
              pfStack_30 = (float *)ghidra_f2p((fVar24 / ghidra_p2f((void *)(pfVar13))));
              iVar6 = (int)ROUND(ghidra_p2f((void *)(pfStack_30)));
              if (ghidra_p2f((void *)(pfStack_30)) < (float)iVar6) {
                iVar6 = iVar6 + -1;
              }
              *(int *)(iVar21 + 0x124) = *(int *)(iVar21 + 0x124) + iVar6;
              *(float *)(iVar21 + 0x128) =
                   (float)iVar6 * ghidra_p2f((void *)(pfVar13)) + *(float *)(iVar21 + 0x128);
            }
            else {
              *(float *)(iVar21 + 0x128) = fVar1;
              *(undefined4 *)(iVar21 + 0x124) = *(undefined4 *)((int)this + 0x1b8);
            }
          }
          if (0.0 < *(float *)(iVar21 + 300)) {
            piStack_34 = (int *)0x41f00000;
            ppuVar12 = FUN_01029940();
            piVar22 = piStack_34;
            if ((((int *)ppuVar12[2] != (int *)0x0) &&
                (cVar5 = (**(code **)(*(int *)ppuVar12[2] + 0x24))(0x5c2cbd6,&pfStack_30),
                piVar22 = piStack_34, cVar5 != '\0')) && (*(short *)((int)pfStack_30 + 0x12) == 0xd)
               ) {
              pfVar13 = pfStack_30;
              if (((uint)pfStack_30[4] & 0x30) != 0) {
                pfVar13 = (float *)ghidra_f2p(*pfStack_30);
              }
              piVar22 = (int *)ghidra_f2p(*pfVar13);
            }
            if (ghidra_p2f((void *)(piVar22)) < fVar1 - *(float *)(iVar21 + 300)) {
              *(float *)(iVar21 + 300) = -*(float *)(iVar21 + 300);
              FUN_00ff8ad0();
            }
          }
        }
        pfVar13 = (float *)FUN_00c326b0(iVar7);
        iVar6 = 0;
        iVar21 = FUN_00c70ba0((int)param_1);
        if (0 < iVar21) {
          do {
            pfStack_30 = *(float **)(iVar7 + 0x84);
            FUN_0102acb0(6,(uint *)&pfStack_30,pfVar13);
            iVar6 = iVar6 + 1;
            iVar21 = FUN_00c70ba0((int)param_1);
          } while (iVar6 < iVar21);
        }
      }
      FUN_00ff9070();
    }
    pvVar9 = (void *)FUN_00b3d480();
    FUN_00ad2560(pvVar9,0x1654c05);
    iVar7 = *(int *)((int)param_1 + 0x13c);
    piStack_3c = *(int **)(iVar7 + 0x134);
    if (piStack_3c != *(int **)(iVar7 + 0x138)) {
      pfVar13 = (float *)(piStack_3c + 1);
      do {
        bVar2 = *(byte *)(pfVar13 + 9);
        if ((bVar2 & 1) == 0) {
          if ((bVar2 & 4) != 0) {
            pfVar20 = *(float **)(iVar7 + 0xd4);
            pfVar16 = *(float **)(iVar7 + 0xd0);
            pfVar17 = pfVar13 + 6;
            if (pfVar16 != pfVar20) {
              do {
                if (((*pfVar16 == *pfVar17) && (pfVar16[1] == pfVar13[7])) &&
                   (pfVar16[2] == pfVar13[8])) break;
                pfVar16 = pfVar16 + 3;
              } while (pfVar16 != pfVar20);
              if (pfVar16 != pfVar20) {
                pfVar20 = pfVar13;
                pvVar9 = (void *)FUN_00b3d480();
                FUN_00acf3e0(pvVar9,(uint *)pfVar17,pfVar20);
              }
            }
            goto LAB_00ff9d4e;
          }
          if ((bVar2 & 0x40) != 0) {
            FUN_01043fd0(iVar7,(uint *)(pfVar13 + 6),pfVar13,(int *)0x0);
            goto LAB_00ff9d4e;
          }
          if ((char)bVar2 < '\0') {
            puVar30 = &DAT_018c88e4;
            pvVar9 = (void *)FUN_00b3d300();
            piVar22 = FUN_00b20c60(pvVar9,puVar30);
            if (piVar22 != (int *)0x0) {
              FUN_00c6f770(piVar22,0x345bd5d,0xffffffff,0x1a4f418e);
              (**(code **)(piVar22[0x1c] + 0x38))((void *)(piVar22 + 0x1c), pfVar13);
              iVar21 = piVar22[0x1c];
              puVar10 = auStack_24;
              pfVar17 = pfVar13;
              pvVar9 = (void *)FUN_00b3d350();
              puVar10 = FUN_00b7f190(pvVar9,puVar10,pfVar17);
              (**(code **)(iVar21 + 0x3c))(puVar10);
            }
            goto LAB_00ff9d4e;
          }
          iVar21 = FUN_00b3d380();
          uVar26 = FUN_00b316c0(iVar21);
          uVar26 = __aulldiv((uint)uVar26,(uint)((ulonglong)uVar26 >> 0x20),1000,0);
          if ((((((uint)pfVar13[9] & 8) == 0) || (*(char *)((int)pfVar13 + 0xe) != '\a')) ||
              ((uint)(float)uVar26 <= (uint)pfVar13[5])) ||
             ((uint)((int)(float)uVar26 - (int)pfVar13[5]) < 0x12d)) {
            FUN_00ff5d20();
            goto LAB_00ff9d4e;
          }
          pfStack_30 = *(float **)(iVar7 + 0x138);
          if (pfVar13 + 10 < pfStack_30) {
            pfVar17 = pfVar13 + 10;
            pfVar20 = pfVar13 + -1;
            do {
              pfVar18 = pfVar17 + 0xb;
              pfVar16 = pfVar20;
              for (iVar21 = 0xb; iVar21 != 0; iVar21 = iVar21 + -1) {
                *pfVar16 = *pfVar17;
                pfVar17 = pfVar17 + 1;
                pfVar16 = pfVar16 + 1;
              }
              pfVar17 = pfVar18;
              pfVar20 = pfVar20 + 0xb;
            } while (pfVar18 != pfStack_30);
          }
          *(int *)(iVar7 + 0x138) = *(int *)(iVar7 + 0x138) + -0x2c;
        }
        else {
          iVar21 = *piStack_3c;
          if (iVar21 == DAT_016db6f0) {
            FUN_0102b780(iVar21,pfVar13);
          }
          else {
            FUN_00ff8560(iVar21,pfVar13,pfVar13[4]);
          }
LAB_00ff9d4e: ;
          piStack_3c = piStack_3c + 0xb;
          pfVar13 = pfVar13 + 0xb;
        }
      } while (piStack_3c != *(int **)(iVar7 + 0x138));
    }
    fVar23 = FUN_009360d0((int *)&DAT_01601760);
    if ((fVar23 < (float10)0.02) && (*(int *)(iVar7 + 0xd0) != *(int *)(iVar7 + 0xd4))) {
      iVar21 = FUN_00a68fb0(&DAT_01601760,(*(int *)(iVar7 + 0xd4) - *(int *)(iVar7 + 0xd0)) / 0xc);
      ppfVar28 = &pfStack_30;
      pvVar9 = (void *)FUN_00b3d350();
      FUN_00b84730(pvVar9,(float *)ppfVar28);
      if ((ghidra_p2f((void *)(pfStack_30)) != DAT_016db418) ||
         ((ghidra_p2f((void *)(puStack_2c)) != DAT_016db41c || (ghidra_p2f((void *)(puStack_28)) != DAT_016db420)))) {
        ppfVar28 = &pfStack_30;
        puVar27 = (uint *)(*(int *)(iVar7 + 0xd0) + iVar21 * 0xc);
        pvVar9 = (void *)FUN_00b3d480();
        FUN_00acf3e0(pvVar9,puVar27,(float *)ppfVar28);
      }
    }
    pvVar9 = (void *)FUN_00b3d2c0();
    pcVar14 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    piStack_34 = (int *)(pcVar14 + 4);
    pcVar14 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19)
    ;
    iVar21 = *(int *)(pcVar14 + 8) - *(int *)(pcVar14 + 4) >> 2;
    iVar7 = 0;
    if (0 < iVar21) {
      do {
        pfStack_30 = *(float **)(*(int *)(pcVar14 + 4) + iVar7 * 4);
        piVar29 = (int *)0x0;
        FUN_00b3d300();
        piVar22 = (int *)FUN_00b1f9d0();
        pfVar13 = (float *)(**(code **)((int)*pfStack_30 + 0x4c))();
        FUN_00d00a10(pvVar9,pfVar13,piVar22,piVar29);
        iVar6 = *(int *)(*(int *)(pcVar14 + 4) + iVar7 * 4);
        if ((iVar6 != 0) && (pvVar15 = (void *)FUN_00c8e7e0(iVar6), pvVar15 != (void *)0x0)) {
          UFCmd_f01062e60(pvVar15,0);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar21);
    }
    pcVar14 = FUN_00b21340(pvVar8,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a)
    ;
    pfStack_30 = (float *)(pcVar14 + 4);
    iVar7 = *(int *)(pcVar14 + 8) - *(int *)(pcVar14 + 4) >> 2;
    iStack_40 = 0;
    if (0 < iVar7) {
      do {
        piVar22 = *(int **)((int)*pfStack_30 + iStack_40 * 4);
        iVar21 = (**(code **)(*piVar22 + 0x4c))((void *)(piVar22));
        iVar6 = FUN_00b1f9d0();
        if (iVar21 != iVar6) {
          piVar31 = (int *)0x0;
          piVar29 = (int *)FUN_00b1f9d0();
          pfVar13 = (float *)(**(code **)(*piVar22 + 0x4c))((void *)(piVar22));
          FUN_00d00a10(pvVar9,pfVar13,piVar29,piVar31);
          pvVar8 = (void *)FUN_00bef8e0((int)piVar22);
          if (pvVar8 != (void *)0x0) {
            UFCmd_f01062e60(pvVar8,0);
          }
        }
        iStack_40 = iStack_40 + 1;
      } while (iStack_40 < iVar7);
    }
    FUN_00ff9390();
    if (cVar3 == '\0') {
      iVar21 = 0;
      *(undefined4 *)((int)param_1 + 0x130) = 0;
      iVar7 = piStack_34[1] - *piStack_34 >> 2;
      if (0 < iVar7) {
        do {
          iVar6 = *(int *)(*piStack_34 + iVar21 * 4);
          *(int *)((int)param_1 + 0x130) =
               *(int *)((int)param_1 + 0x130) +
               (*(int *)(iVar6 + 0x344) - *(int *)(iVar6 + 0x340) >> 2) +
               (*(int *)(iVar6 + 0x358) - *(int *)(iVar6 + 0x354) >> 2);
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar7);
      }
    }
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar10 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar10);
      }
    }
    FUN_00dced90((int)DAT_01699ab8);
    piVar22 = (int *)FUN_00b3d330();
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar10 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar10);
      }
    }
    (**(code **)(*piVar22 + 0x50))((void *)(piVar22), DAT_01699ab8);
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"App/cCommandTerraform",0);
    if (puVar10 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar10);
      *puVar10 = &PTR_FUN_01494f58;
    }
    FUN_0067de20();
    piVar22 = (int *)SP_MessageServer();
    (**(code **)(*piVar22 + 0x18))((void *)(piVar22), 0x490d429,0,0,0);
    iVar7 = FUN_00c70e00((int)param_1);
    if (iVar7 == 4) {
      pvVar8 = (void *)FUN_00b3d350();
      FUN_00b8bba0(pvVar8);
    }
    if (*(int *)((int)this + 0x1b0) == 0) {
      ppuVar12 = FUN_010408b0();
      FUN_01041bc0(ppuVar12);
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator",0);
      if (puVar10 == (undefined4 *)0x0) {
        piVar22 = (int *)0x0;
      }
      else {
        piVar22 = (int *)FUN_00ebc120(puVar10);
      }
      piVar29 = *(int **)((int)this + 0x1b0);
      if (piVar22 != piVar29) {
        if (piVar22 != (int *)0x0) {
          (**(code **)(*piVar22 + 4))((void *)(piVar22));
        }
        *(int **)((int)this + 0x1b0) = piVar22;
        if (piVar29 != (int *)0x0) {
          (**(code **)(*piVar29 + 8))((void *)(piVar29));
        }
      }
    }
    FUN_00ebd220(*(int *)((int)this + 0x1b0));
  }
  return;
}
#undef iStack_40
#undef piStack_3c
#undef piStack_34
#undef pfStack_30
#undef puStack_2c
#undef puStack_28
#undef auStack_24
#undef DAT_01699ab8
#undef DAT_016db418
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))
#define DAT_016db418 (*(undefined * *)GIMG(0x16db418))

// FUN_00ffa2c0 @ 0x00ffa2c0 (SporeApp(V2).c:1906125) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
void FUN_00ffa2c0_ghidra(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  void *this;
  int *piVar4;
  void *this_00;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 unaff_EBP;
  int iStack_10;
  int iStack_c;
  
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  this = (void *)FUN_01021260();
  if (*(char *)(param_1 + 0x1b4) != '\0') {
    *(undefined1 *)(param_1 + 0x1b4) = 0;
    FUN_00ba5270((int)this,0);
  }
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  if (*(int **)(param_1 + 0x1dc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1dc) + 0xc))((void *)(*(int *)(param_1 + 0x1dc)), 0);
    piVar4 = *(int **)(param_1 + 0x1dc);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  for (piVar4 = *(int **)(param_1 + 0x1c8); piVar4 != (int *)(param_1 + 0x1c4);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    (**(code **)(*(int *)piVar4[5] + 0xc))(1);
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x1cc));
  iVar5 = param_1 + 0x1c4;
  *(int *)iVar5 = iVar5;
  *(int *)(param_1 + 0x1c8) = iVar5;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0xc))((void *)(*(int *)(param_1 + 0x1bc)), 1);
    piVar4 = *(int **)(param_1 + 0x1bc);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1bc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 1);
    piVar4 = *(int **)(param_1 + 0x18);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 1);
    piVar4 = *(int **)(param_1 + 0x1c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  this_00 = (void *)FUN_00b3d300();
  if (this_00 != (void *)0x0) {
    iVar5 = FUN_00b3d480();
    FUN_00acc390(iVar5);
    pvVar6 = (void *)FUN_00b3d480();
    FUN_00ad0bd0(pvVar6);
    piVar4 = (int *)FUN_00b3d260();
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    pcVar7 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc)
    ;
    piVar4 = *(int **)(pcVar7 + 4);
    piVar1 = *(int **)(pcVar7 + 8);
    iStack_10 = 0;
    iStack_c = 0;
    for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
      iVar5 = *piVar4;
      cVar3 = FUN_00c372b0(iVar5);
      if ((cVar3 == '\0') &&
         ((*(int *)(iVar5 + 0x6c8) == 0 ||
          (puVar8 = FUN_00bc96a0((void *)(*(int *)(iVar5 + 0x6c8) + 8),0x10,0),
          puVar8 == (uint *)0x0)))) {
        if (*(int *)(iVar5 + 0x714) == 6) {
          iStack_10 = iStack_10 + 1;
        }
        else if (*(int *)(iVar5 + 0x714) == 7) {
          iStack_c = iStack_c + 1;
        }
      }
    }
    FUN_00c70bc0(this,iStack_10);
    *(int *)((int)this + 0x108) = iStack_c;
    FUN_00c9a080();
    FUN_00b25fe0(this_00);
    FUN_00b22bc0(this_00);
    FUN_00b22960((int)this_00);
    thunk_FUN_00b222a0(this_00);
    piVar4 = (int *)FUN_00b3d260();
    (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
    piVar4 = (int *)FUN_0067de20();
    (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_s_terraform_015b8690);
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar9 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar9);
      }
    }
    FUN_00dcc2c0((int)DAT_01699ab8);
    piVar4 = (int *)FUN_00b3d330();
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar9 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar9);
      }
    }
    (**(code **)(*piVar4 + 0x54))((void *)(piVar4), DAT_01699ab8);
    if (*(int *)(param_1 + 0x10) != 1) {
      *(undefined4 *)(param_1 + 0x10) = 1;
      uVar10 = EA_Hash_FNV1_String8((byte *)"spg_war_music_level",0x811c9dc5,1);
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3cdd1a9);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x34753a7,uVar10);
        (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), 0x34753aa,unaff_EBP);
        (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      }
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x4c703a5,0,0);
    }
    piVar4 = *(int **)(param_1 + 0x28);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    puVar9 = (undefined4 *)(param_1 + 0x34);
    for (puVar2 = *(undefined4 **)(param_1 + 0x34); puVar2 != puVar9; puVar2 = (undefined4 *)*puVar2
        ) {
      if ((puVar2 + 2 != (int *)0x0) && (piVar4 = (int *)puVar2[2], piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0);
      }
    }
    FUN_00ff80b0(puVar9);
    *puVar9 = puVar9;
    *(undefined4 **)(param_1 + 0x38) = puVar9;
    FUN_00ebd340(*(int *)(param_1 + 0x1b0));
    piVar4 = *(int **)(param_1 + 0x1b0);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1b0) = 0;
                    // WARNING: Could not recover jumptable at 0x00ffa67f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
      return;
    }
  }
  return;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00ffa690 @ 0x00ffa690 (SporeApp(V2).c:1906303) [code_label]
void FUN_00ffa690(void)
{
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  uint uVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  int *piVar9;
  
  iVar1 = FUN_00b3d380();
  uVar8 = FUN_00b316c0(iVar1);
  uVar8 = __aulldiv((uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20),1000,0);
  uVar2 = (uint)uVar8;
  iVar1 = FUN_010212a0();
  puVar5 = *(undefined4 **)(iVar1 + 0x134);
  do {
    if (puVar5 == *(undefined4 **)(iVar1 + 0x138)) {
LAB_00ffa6ff: ;
      pvVar3 = (void *)FUN_00b3d300();
      pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42
                           );
      piVar7 = *(int **)(pcVar4 + 4);
      iVar1 = *(int *)(pcVar4 + 8) - (int)piVar7 >> 2;
      iVar6 = 0;
      if (0 < iVar1) {
        while (((piVar9 = (int *)*piVar7, piVar9[0x196] != 7 || (uVar2 <= (uint)piVar9[400])) ||
               (uVar2 - piVar9[400] < 0x12d))) {
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + 1;
          if (iVar1 <= iVar6) {
            return;
          }
        }
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar9);
      }
      return;
    }
    if (((((*(byte *)(puVar5 + 10) & 8) != 0) && (*(char *)((int)puVar5 + 0x12) == '\a')) &&
        ((uint)puVar5[6] < uVar2)) && (300 < uVar2 - puVar5[6])) {
      sym_1_erase_a72720((void *)(iVar1 + 0x134),puVar5);
      goto LAB_00ffa6ff;
    }
    puVar5 = puVar5 + 0xb;
  } while( true );
}

// FUN_00ffa780 @ 0x00ffa780 (SporeApp(V2).c:1906356) [code_label, frame, vcall_this]
void FUN_00ffa780(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  float *pfVar5;
  char *pcVar6;
  float *pfVar7;
  int *piVar8;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_01021240();
  uVar3 = FUN_00b1fdb0(iVar2);
  pvVar4 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba9370(pvVar4,uVar3);
  if (iVar2 != 0) {
    pfVar5 = (float *)FUN_00c326b0(iVar2);
    local_18 = *(uint *)(iVar2 + 0x84);
    local_10 = FUN_0102acb0(6,&local_18,pfVar5);
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    pvStack_1c = (void *)0x0;
    fStack_20 = 0.0;
    pvVar4 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    piVar8 = *(int **)(pcVar6 + 4);
    if (piVar8 != *(int **)(pcVar6 + 8)) {
      do {
        pvVar4 = (void *)*piVar8;
        pfVar7 = (float *)(**(code **)(*(int *)((int)pvVar4 + 0x120) + 0x2c))((void *)((int)pvVar4 + 0x120));
        fStack_14 = SQRT((pfVar7[1] - pfVar5[1]) * (pfVar7[1] - pfVar5[1]) +
                         (pfVar7[2] - pfVar5[2]) * (pfVar7[2] - pfVar5[2]) +
                         (*pfVar7 - *pfVar5) * (*pfVar7 - *pfVar5));
        if (fStack_20 < fStack_14) {
          fStack_20 = fStack_14;
          pvStack_1c = pvVar4;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(pcVar6 + 8));
      if (pvStack_1c != (void *)0x0) {
        FUN_00bd7f70(pvStack_1c,&fStack_c,&fStack_14);
        piVar8 = local_10;
        fVar1 = SQRT(fStack_c * fStack_c + fStack_4 * fStack_4 + fStack_8 * fStack_8);
        FUN_00c3be70(local_10,&fStack_c);
        FUN_00c3daa0(piVar8,fVar1);
        FUN_00c37e60((int)piVar8);
        FUN_00c3daa0(piVar8,fVar1 + 35.0);
      }
    }
  }
  return;
}
#undef fStack_20
#undef pvStack_1c
#undef local_18
#undef fStack_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ffa900 @ 0x00ffa900 (SporeApp(V2).c:1906421) [code_label, frame, vcall_this]
void FUN_00ffa900(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  void *pvVar7;
  char *pcVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  code *pcVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar18 = *(int **)((int)this + 0x2c);
  if ((param_1 == piVar18) && (piVar18 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar18 + 4))((void *)(piVar18));
  }
  pfVar2 = (float *)FUN_01021090();
  iVar3 = FUN_010212a0();
  pfStack_14 = (float *)0xffffffff;
  if ((iVar3 != 0) && (iVar4 = FUN_00b8de30(iVar3), iVar4 != 0)) {
    iVar4 = FUN_00b8de30(iVar3);
    pfStack_14 = (float *)FUN_00b1fdb0(iVar4);
  }
  FUN_00bdc050((int)param_1);
  if ((float *)param_1[0x1d3] == pfVar2) {
    fVar10 = FUN_009360d0((int *)&DAT_01601760);
    ppuVar5 = FUN_01029940();
    fVar11 = FUN_0102a310((int)ppuVar5);
    if ((float10)(float)fVar10 <= fVar11) {
      piVar18 = param_1;
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 100))((void *)(param_1));
      FUN_0102ba30(*puVar6,puVar6[1],puVar6[2],piVar18);
    }
  }
  pvVar7 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar4 = *(int *)(pcVar8 + 8);
  iVar1 = *(int *)(pcVar8 + 4);
  pvVar7 = (void *)FUN_01021300();
  iVar9 = FUN_00c31730(pvVar7);
  if ((iVar3 == iVar9) && ((iVar4 - iVar1 & 0xfffffffcU) == 4)) {
    pfVar14 = afStack_c;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b84730(pvVar7,pfVar14);
    puVar6 = (undefined4 *)0x0;
    uVar17 = 0;
    uVar16 = 0xfd701f6f;
    uVar15 = 0;
    pfVar14 = afStack_c;
    pcVar12 = FUN_01058c90;
    pfVar13 = pfVar2;
    pvVar7 = (void *)FUN_00b26930();
    FUN_00ae49d0(pvVar7,pcVar12,(int)pfVar13,pfVar14,uVar15,uVar16,uVar17,puVar6);
  }
  pvVar7 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar7,param_1);
  if (((param_2 == pfVar2) && (pfStack_14 != pfVar2)) &&
     ((*(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) & 0xfffffffcU) == 4)) {
    FUN_0102b690(pfStack_14,param_2,1);
  }
  return;
}
#undef pfStack_14
#undef afStack_c

// FUN_00ffabc0 @ 0x00ffabc0 (SporeApp(V2).c:1906563) [code_label, vcall_this]
void FUN_00ffabc0(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00ffac13();
  extern uint LAB_00ffae4d();
  extern uint LAB_00ffae71();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int local_24;
  int local_20;
  
  local_24 = 1;
  iVar7 = FUN_01021260();
  iVar8 = FUN_00c71e30(iVar7);
  iVar9 = FUN_01021300();
  if ((iVar8 == 0) || (iVar8 == iVar9)) {
LAB_00ffac13: ;
    bVar6 = false;
  }
  else {
    iVar12 = iVar8;
    iVar20 = iVar9;
    pvVar10 = (void *)FUN_00b3d2c0();
    uVar11 = FUN_00d01f50(pvVar10,iVar12,iVar20);
    bVar6 = true;
    if ((char)uVar11 == '\0') goto LAB_00ffac13;
  }
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  iVar12 = FUN_00ffbe50();
  iVar12 = FUN_00a1ad60(iVar12);
  pvVar10 = (void *)FUN_00b3d300();
  pcVar13 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar20 = *(int *)(pcVar13 + 8) - *(int *)(pcVar13 + 4) >> 2;
  local_20 = 0;
  if (0 < iVar20) {
    do {
      piVar18 = *(int **)(*(int *)(pcVar13 + 4) + local_20 * 4);
      iVar19 = piVar18[0x1c5];
      uVar14 = (**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
      uVar11 = uVar14;
      pvVar10 = (void *)FUN_00b3d2a0();
      iVar15 = FUN_00ba9370(pvVar10,uVar11);
      cVar5 = (**(code **)(*piVar18 + 0x2c))((void *)(piVar18));
      if (((cVar5 == '\0') && (cVar5 = FUN_00c372b0((int)piVar18), cVar5 == '\0')) &&
         (iVar16 = FUN_008e7f80((int)(piVar18 + 0x142)), iVar16 != 2)) {
        if ((bVar1) || ((iVar19 != 4 && (iVar19 != 2)))) {
          if ((bVar2) || (iVar19 != 8)) {
            if ((bVar3) || (iVar19 != 6)) {
              if ((!bVar4) && (iVar19 == 0xb)) {
                bVar4 = true;
              }
            }
            else if (piVar18[0x1a3] == iVar12) {
              bVar3 = true;
            }
          }
          else if ((iVar15 != 0) && (uVar17 = FUN_00c309e0(iVar15), (char)uVar17 != '\0')) {
            bVar2 = true;
          }
        }
        else if (uVar14 == 0xffffffff) {
          bVar1 = true;
        }
        else if ((iVar15 != 0) && (uVar17 = FUN_00c309e0(iVar15), (char)uVar17 != '\0')) {
          bVar1 = true;
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < iVar20);
  }
  iVar20 = 0;
  local_20 = 0;
  pvVar10 = (void *)FUN_00b3d300();
  pcVar13 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar19 = *(int *)(pcVar13 + 8) - *(int *)(pcVar13 + 4) >> 2;
  iVar7 = FUN_00c70e00(iVar7);
  if (((iVar7 == 5) && (iVar8 != iVar9)) && (iVar7 = 0, 0 < iVar19)) {
    do {
      pvVar10 = *(void **)(*(int *)(pcVar13 + 4) + iVar7 * 4);
      if ((*(float *)((int)pvVar10 + 0x748) <= 100.0) &&
         ((((bVar6 || (0.0 < *(float *)((int)pvVar10 + 0x220))) ||
           (uVar17 = FUN_00c004c0(pvVar10,0), (char)uVar17 != '\0')) &&
          (iVar8 = FUN_00bd9b60((int)pvVar10), 0 < iVar8)))) {
        local_20 = local_20 + 1;
      }
      iVar7 = iVar7 + 1;
      iVar20 = local_20;
    } while (iVar7 < iVar19);
  }
  if ((bVar6) && (iVar20 == 0)) {
    local_24 = 2;
LAB_00ffae4d: ;
    if ((((!bVar1) && (!bVar4)) && (!bVar3)) && (!bVar2)) goto LAB_00ffae71;
  }
  else if (iVar20 != 1) goto LAB_00ffae4d;
  local_24 = 3;
LAB_00ffae71: ;
  if (1 < iVar20) {
    local_24 = 4;
  }
  if ((iVar12 != 0) && (bVar6 = FUN_00c38500(iVar12), bVar6)) {
    local_24 = 1;
  }
  if (*(int *)(param_1 + 0x10) != local_24) {
    uVar11 = EA_Hash_FNV1_String8((byte *)"spg_war_music_level",0x811c9dc5,1);
    piVar18 = (int *)EA_Audio_GetSystemAT();
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x38))((void *)(piVar18), 0x3cdd1a9);
      (**(code **)(*piVar18 + 0x40))((void *)(piVar18), 0x34753a7,uVar11);
      (**(code **)(*piVar18 + 0x3c))((void *)(piVar18), 0x34753aa,(float)local_24);
      (**(code **)(*piVar18 + 0x58))((void *)(piVar18));
    }
    *(int *)(param_1 + 0x10) = local_24;
  }
  *(bool *)(param_1 + 0x14) = *(int *)(param_1 + 0x10) != 1;
  return;
}

// FUN_00ffaf20 @ 0x00ffaf20 (SporeApp(V2).c:1906703) [code_label, frame]
#undef _DAT_015b60d8
#define _DAT_015b60d8 (*(undefined4 *)GIMG(0x15b60d8))
void FUN_00ffaf20(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  bool bVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  float *pfVar8;
  int iVar9;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_010212a0();
  iVar4 = FUN_00b8dab0(iVar4);
  if (iVar4 == 5) {
    bVar1 = false;
    iVar4 = FUN_01021240();
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_01021090();
    if (iVar4 == iVar5) {
      iVar4 = FUN_01021260();
      bVar3 = FUN_0102adf0(iVar4);
      if (!bVar3) {
        bVar1 = true;
      }
    }
    pvVar6 = (void *)FUN_00b3d300();
    pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar5 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        pvVar6 = *(void **)(*(int *)(pcVar7 + 4) + iVar4 * 4);
        iVar9 = *(int *)((int)pvVar6 + 0x74c);
        if ((bVar1) && (iVar9 != -1)) {
          fVar2 = (float)param_1;
          if (param_1 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          local_4 = 0.0;
          pfVar8 = &local_4;
          local_8 = *(float *)((int)pvVar6 + 0x748) - fVar2 * _DAT_015b60d8;
          if (0.0 <= local_8) {
            pfVar8 = &local_8;
          }
          local_8 = *pfVar8;
          if (local_8 == 0.0) {
            iVar9 = -1;
          }
          FUN_00bd7d10(pvVar6,iVar9,local_8);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
  }
  return;
}
#undef local_8
#undef local_4
#undef _DAT_015b60d8

// FUN_00ffb270 @ 0x00ffb270 (SporeApp(V2).c:1906867) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016db434
#define DAT_016db434 (*(undefined4 *)GIMG(0x16db434))
void FUN_00ffb270_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00acdff0();
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  uint *puVar1;
  float fVar2;
  bool bVar3;
  void *this_00;
  char cVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined **ppuVar17;
  float *pfVar18;
  int *piVar19;
  int *piVar20;
  undefined4 *puVar21;
  ulonglong uVar22;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = (void *)FUN_00b3d300();
  local_4 = (float)param_1;
  if (param_1 < 0) {
    local_4 = local_4 + 4.2949673e+09;
  }
  local_4 = local_4 * 0.001;
  iVar8 = FUN_01021260();
  cVar4 = FUN_0102c600(iVar8);
  puVar21 = &DAT_016db434;
  uVar9 = FUN_01021260();
  FUN_00feb9f0();
  uVar9 = FUN_00fedea0(uVar9,puVar21);
  iVar8 = FUN_01021260();
  bVar5 = FUN_0102adf0(iVar8);
  iVar8 = 0;
  local_20 = (int *)0x0;
  bVar3 = false;
  pvVar10 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  piVar20 = *(int **)(pcVar11 + 8);
  for (piVar19 = *(int **)(pcVar11 + 4); piVar19 != piVar20; piVar19 = piVar19 + 1) {
    iVar13 = ((int *)*piVar19)[0x1c5];
    if (iVar13 == 6) {
      iVar8 = iVar8 + 1;
    }
    else if ((iVar13 == 8) && (local_20 = (int *)((int)local_20 + 1), !bVar3)) {
      uVar12 = (**(code **)(*(int *)*piVar19 + 0x4c))((void *)(*piVar19));
      pvVar10 = (void *)FUN_00b3d2a0();
      iVar13 = FUN_00ba9370(pvVar10,uVar12);
      if ((iVar13 != 0) && (uVar14 = FUN_00c309e0(iVar13), (char)uVar14 != '\0')) {
        bVar3 = true;
      }
    }
  }
  iVar13 = FUN_010666a0();
  pvStack_8 = (void *)FUN_01067e60(iVar13);
  if (*(int *)((int)this + 0x2c) == 0) {
    pvVar10 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                          );
    if (*(int *)(pcVar11 + 4) != *(int *)(pcVar11 + 8)) {
      iVar13 = FUN_00a68fb0(&DAT_01601760,*(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2);
      piVar19 = *(int **)(*(int *)(pcVar11 + 4) + iVar13 * 4);
      piVar20 = *(int **)((int)this + 0x2c);
      if (piVar19 != piVar20) {
        if (piVar19 != (int *)0x0) {
          (**(code **)*piVar19)((void *)(piVar19));
        }
        *(int **)((int)this + 0x2c) = piVar19;
        if (piVar20 != (int *)0x0) {
          (**(code **)(*piVar20 + 4))((void *)(piVar20));
        }
      }
    }
  }
  if (((*(int **)((int)this + 0x2c) != (int *)0x0) &&
      (cVar6 = (**(code **)(**(int **)((int)this + 0x2c) + 0x2c))((void *)(*(int *)((int)this + 0x2c))), cVar6 != '\0')) &&
     (piVar19 = *(int **)((int)this + 0x2c), piVar19 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar19 + 4))((void *)(piVar19));
  }
  iVar13 = FUN_01021260();
  iVar13 = *(int *)(iVar13 + 0x13c);
  iVar15 = FUN_00b8dab0(iVar13);
  if (iVar15 == 5) {
    iVar15 = FUN_00b8de30(iVar13);
    iVar15 = FUN_00b1fdb0(iVar15);
    iVar16 = FUN_01021090();
    if (iVar15 != iVar16) {
      iVar15 = FUN_00b3d380();
      uVar22 = FUN_00b316c0(iVar15);
      uVar12 = (uint)(uVar22 >> 0x20);
      uStack_14 = uVar12 & 0x80000000;
      puStack_18 = (undefined4 *)0x0;
      fVar2 = (float)((-(float10)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
                      (float10)(uVar22 & 0x7fffffffffffffff)) * (float10)0.001);
      if (iVar8 < *(int *)((int)this + 0x1b8)) {
        puStack_18 = (undefined4 *)0x41f00000;
        ppuVar17 = FUN_01029940();
        puVar21 = puStack_18;
        if ((((int *)ppuVar17[2] != (int *)0x0) &&
            (cVar6 = (**(code **)(*(int *)ppuVar17[2] + 0x24))(0x5c2cbc5), puVar21 = puStack_18,
            cVar6 != '\0')) && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
          pfVar18 = (float *)FUN_0041ea70(puStack_1c);
          puVar21 = (undefined4 *)ghidra_f2p(*pfVar18);
        }
        if (ghidra_p2f((void *)(puVar21)) < fVar2 - *(float *)(iVar13 + 0x128)) {
          *(float *)(iVar13 + 0x128) = fVar2;
          FUN_00ffa780();
        }
      }
      else {
        *(float *)(iVar13 + 0x128) = fVar2;
      }
      if (0.0 < *(float *)(iVar13 + 300)) {
        puStack_1c = (undefined4 *)0x41f00000;
        ppuVar17 = FUN_01029940();
        if ((((int *)ppuVar17[2] != (int *)0x0) &&
            (cVar6 = (**(code **)(*(int *)ppuVar17[2] + 0x24))(0x5c2cbd6), cVar6 != '\0')) &&
           (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
          puStack_1c = FUN_0041ea70(puStack_18);
          puStack_1c = (undefined4 *)*puStack_1c;
        }
        iVar15 = 3;
        ppuVar17 = FUN_01029940();
        if ((((int *)ppuVar17[2] != (int *)0x0) &&
            (cVar6 = (**(code **)(*(int *)ppuVar17[2] + 0x24))(0x5c2cc0e), cVar6 != '\0')) &&
           (*(short *)((int)puStack_18 + 0x12) == 9)) {
          piVar19 = FUN_0041e990(puStack_18);
          iVar15 = *piVar19;
        }
        if (ghidra_p2f((void *)(puStack_1c)) < fVar2 - *(float *)(iVar13 + 300)) {
          if ((int)local_20 + iVar8 < *(int *)((int)this + 0x1b8) + iVar15) {
            *(float *)(iVar13 + 300) = -*(float *)(iVar13 + 300);
            FUN_00ff8ad0();
          }
          else {
            *(undefined4 *)(iVar13 + 300) = 0;
          }
        }
      }
    }
  }
  pcVar11 = FUN_00b21340(local_10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc)
  ;
  iVar8 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
  if (iVar8 == 0) {
    piVar19 = (int *)0x0;
  }
  else {
    piVar19 = (int *)DoAllocateBuckets_e68c90(iVar8 * 4,"Simulator",0);
  }
  FUN_00829110((int *)&local_20,*(int **)(pcVar11 + 4),*(int **)(pcVar11 + 8),(int)piVar19);
  iVar8 = (int)local_20 - (int)piVar19 >> 2;
  puStack_1c = (undefined4 *)0x0;
  iStack_24 = 0;
  if (0 < iVar8) {
    do {
      this_00 = pvStack_8;
      pvVar10 = (void *)piVar19[iStack_24];
      if (pvStack_8 != (void *)0x0) {
        (**(code **)(*(int *)((int)pvVar10 + 0x34) + 0x2c))((void *)((int)pvVar10 + 0x34));
        FUN_00e0df70(this_00,(uint)pvVar10);
      }
      if ((*(int *)((int)pvVar10 + 0x714) != 0) && (bVar7 = FUN_00c38990(pvVar10,0), !bVar7)) {
        if (cVar4 == '\0') {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 & 0xffffefff;
        }
        else {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 | 0x1000;
        }
        if ((char)uVar9 == '\0') {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 & 0xffffdfff;
        }
        else {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 | 0x2000;
        }
        if (bVar5) {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 | 0x4000;
        }
        else {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 & 0xffffbfff;
        }
        if (bVar3) {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 | 0x8000;
        }
        else {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 & 0xffff7fff;
        }
        if (*(int *)((int)pvVar10 + 0x714) == 3) {
          *(undefined4 **)((int)pvVar10 + 0x6b0) = puStack_1c;
          puStack_1c = (undefined4 *)((int)puStack_1c + 1);
        }
        iVar13 = FUN_00b3d380();
        uVar22 = FUN_00b316c0(iVar13);
        uVar12 = (uint)(uVar22 >> 0x20);
        local_10 = (void *)uVar22;
        uStack_c = uVar12 & 0x7fffffff;
        uStack_14 = uVar12 & 0x80000000;
        puStack_18 = (undefined4 *)0x0;
        FUN_00c38740((int)pvVar10,local_4,
                     (-(double)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
                     (double)(uVar22 & 0x7fffffffffffffff)) * 0.0010000000474974513);
      }
      iStack_24 = iStack_24 + 1;
    } while (iStack_24 < iVar8);
  }
  piVar20 = piVar19;
  if (piVar19 < local_20) {
    do {
      if ((int *)*piVar20 != (int *)0x0) {
        (**(code **)(*(int *)*piVar20 + 4))((void *)(*piVar20));
      }
      piVar20 = piVar20 + 1;
    } while (piVar20 < local_20);
  }
  if ((piVar19 != (int *)0x0) && (piVar19[-1] != 0)) {
    FUN_00f47380((int)piVar19);
  }
  return;
}
#undef iStack_24
#undef local_20
#undef puStack_1c
#undef puStack_18
#undef uStack_14
#undef local_10
#undef uStack_c
#undef pvStack_8
#undef local_4
#undef DAT_016db434
#define DAT_016db434 (*(float *)GIMG(0x16db434))

// FUN_00ffb830 @ 0x00ffb830 (SporeApp(V2).c:1907115) [ci_lift, code_label, frame, vcall_this]
void FUN_00ffb830_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  float *pfVar7;
  void *pvVar8;
  float *pfVar9;
  int iVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  float10 fVar17;
  uint uVar18;
  float fVar19;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define pfStack_30 GHIDRA_FVAR(float *, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define pvStack_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  iVar5 = FUN_00b3d350();
  fVar17 = FUN_00b7e390(iVar5);
  piVar14 = (int *)0x0;
  local_14 = (int *)0x0;
  local_2c = (float)(fVar17 * fVar17);
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  FUN_01021260();
  iVar5 = FUN_00b3d350();
  cVar4 = (**(code **)(**(int **)(iVar5 + 0x24) + 0x50))((void *)(*(int *)(iVar5 + 0x24)));
  if (cVar4 == '\0') {
    FUN_00ae6970((int *)&local_14);
    return;
  }
  pfStack_30 = (float *)0xffffffff;
  pvStack_28 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvStack_28,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                       );
  piVar16 = (int *)(pcVar6 + 4);
  iVar5 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
  iStack_40 = 0;
  piStack_38 = piVar16;
  iStack_34 = iVar5;
  piVar1 = local_14;
  piVar15 = local_14;
  pfVar9 = (float *)0xffffffff;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*piVar16 + iStack_40 * 4);
      piStack_3c = (int *)FUN_00bd9b40((int)piVar1);
      pfVar7 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
      pfVar9 = afStack_20;
      pvVar8 = (void *)FUN_00b3d350();
      pfVar9 = (float *)FUN_00b815a0(pvVar8,pfVar9,pfVar7);
      bVar2 = *pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] < local_2c;
      iVar10 = FUN_00bd9b40((int)piVar1);
      iVar10 = FUN_008e7f80(iVar10 + 0x120);
      if (iVar10 == 0) {
        if (bVar2) {
          pfStack_30 = (float *)0xffffffff;
          goto LAB_00ffb975;
        }
      }
      else {
        pfStack_30 = (float *)piStack_3c[0x57];
LAB_00ffb975: ;
        piStack_3c = piVar1;
        (**(code **)*piVar1)((void *)(piVar1));
        if (piVar14 < local_c) {
          piVar15 = piVar14 + 1;
          local_10 = piVar15;
          if (piVar14 != (int *)0x0) {
            *piVar14 = (int)piVar1;
            (**(code **)*piVar1)((void *)(piVar1));
          }
        }
        else {
          FUN_00aea5d0(&local_14,piVar14,(int *)&piStack_3c);
          piVar15 = local_10;
        }
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
        }
        puVar11 = (undefined *)FUN_00b5b800();
        piVar14 = piVar15;
        if (puVar11 == &DAT_01654c05) {
          if (bVar2) {
            iVar10 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            iVar12 = FUN_01021090();
            piVar15 = local_10;
            if (iVar10 != iVar12) {
              fVar19 = 1.0;
              uVar18 = 0x526e5cf;
              pfVar9 = (float *)FUN_01021090();
              pfVar7 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
              pvVar8 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar8,pfVar7,pfVar9,uVar18,fVar19);
              piVar15 = local_10;
            }
          }
          piVar14 = piVar15;
          if (0.0 < (float)piVar1[0x88]) {
            pcVar6 = FUN_00b21340(pvStack_28,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500
                                  ,0x18c43e8);
            iVar12 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
            iVar10 = 0;
            piVar14 = local_10;
            iVar5 = iStack_34;
            if (0 < iVar12) {
              do {
                piStack_3c = *(int **)(*piVar16 + iVar10 * 4);
                iVar5 = (**(code **)(*piStack_3c + 0x4c))((void *)(piStack_3c));
                iVar13 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
                if (iVar5 == iVar13) {
                  SP_cCity_CreateSpaceAnger((int)piStack_3c);
                }
                iVar10 = iVar10 + 1;
                piVar14 = local_10;
                piVar16 = piStack_38;
                iVar5 = iStack_34;
              } while (iVar10 < iVar12);
            }
          }
        }
      }
      iStack_40 = iStack_40 + 1;
      piVar1 = local_14;
      piVar15 = local_14;
      pfVar9 = pfStack_30;
    } while (iStack_40 < iVar5);
  }
  for (; piVar3 = local_14, piVar16 = local_14, local_14 = piVar15, piVar1 != piVar14;
      piVar1 = piVar1 + 1) {
    FUN_00ffa900(local_24,(int *)*piVar1,pfVar9);
    piVar15 = local_14;
    local_14 = piVar3;
  }
  for (; piVar16 < piVar14; piVar16 = piVar16 + 1) {
    if ((int *)*piVar16 != (int *)0x0) {
      (**(code **)(*(int *)*piVar16 + 4))((void *)(*piVar16));
    }
  }
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    FUN_00f47380((int)piVar3);
  }
  return;
}
#undef iStack_40
#undef piStack_3c
#undef piStack_38
#undef iStack_34
#undef pfStack_30
#undef local_2c
#undef pvStack_28
#undef local_24
#undef afStack_20
#undef local_14
#undef local_10
#undef local_c

// FUN_0139ab40 @ 0x0139ab40 (SporeApp(V2).c:2474757) [code_label, frame]
void FUN_0139ab40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mSimulationStepTime";
  local_3c[1] = (char *)0x2250904;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6160;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mColonyUpdateStepTime";
  local_3c[1] = (char *)0x2250905;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b619c;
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
