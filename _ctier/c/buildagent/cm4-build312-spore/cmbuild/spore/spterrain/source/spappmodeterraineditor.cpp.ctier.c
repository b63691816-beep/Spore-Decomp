/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0061bcf0 @ 0x0061bcf0 (SporeApp(V2).c:278601) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0061bcf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffd8;
  uint *puVar1;
  uint uVar2;
  uint in_EAX;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBX;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    in_EAX = (*(int *)(iVar6 + 100) - *(int *)(iVar6 + 0x60)) / 0x118;
    if (*(uint *)(param_1 + 0xc) <= in_EAX) {
      iVar6 = *(uint *)(param_1 + 0xc) * 0x118 + *(int *)(iVar6 + 0x60);
      puVar7 = *(uint **)(iVar6 + 0x90);
      puVar1 = (uint *)(param_1 + 0x10);
      puVar3 = FUN_00549dc0(*(uint **)(iVar6 + 0x8c),(int)puVar7,puVar1);
      if (((puVar3 != puVar7) && (*puVar3 <= *puVar1)) && (puVar3 != puVar3 + 5)) {
        puVar7 = puVar3;
      }
      if (((puVar7 != *(uint **)(iVar6 + 0x90)) &&
          (puVar3 = (uint *)*puVar1, puVar3 < (uint *)0x100)) && (puVar7[1] != puVar7[2])) {
        local_c = *(undefined4 *)(param_1 + 0x14);
        local_4 = *(uint *)(param_1 + 0x1c) ^ ((uint)puVar3 ^ *(uint *)(param_1 + 0x1c)) & 0xff;
        local_8 = 0x2f7d0004;
        piVar4 = (int *)FUN_006b1f90();
        puVar3 = (uint *)0x0;
        if (piVar4 != (int *)0x0) {
          iVar6 = *piVar4;
          uVar9 = 2;
          uVar8 = 2;
          piVar4 = FUN_00c463d0((int *)(param_1 + 0x20));
          puVar3 = (uint *)(**(code **)(iVar6 + 0x34))(&local_c,piVar4,uVar8,uVar9);
          if ((char)puVar3 != '\0') {
            piVar4 = *(int **)(param_1 + 0x20);
            uVar2 = puVar7[1];
            iVar6 = 0;
            piVar5 = FUN_0060d240((int *)&stack0xffffffd8);
            piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
            uVar8 = FUN_00944450(uVar2,piVar4,piVar5);
            if ((char)uVar8 != '\0') {
              *(undefined ***)(iVar6 + 0xd94) = &PTR_PTR_015206f0;
              LOCK();
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              UNLOCK();
              *unaff_EBX = iVar6;
            }
            uVar8 = FUN_0060d210((int *)&stack0xffffffd8);
            return CONCAT31((int3)((uint)uVar8 >> 8),1);
          }
        }
      }
      return (uint)puVar3 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00780b70 @ 0x00780b70 (SporeApp(V2).c:541173) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_01633bd0
#undef DAT_01633bd4
#undef DAT_01633bd8
#undef _DAT_0153a2f0
#undef _DAT_01633bc4
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_01633bd0 (*(undefined4 *)GIMG(0x1633bd0))
#define DAT_01633bd4 (*(undefined4 *)GIMG(0x1633bd4))
#define DAT_01633bd8 (*(undefined4 *)GIMG(0x1633bd8))
#define _DAT_0153a2f0 (*(undefined4 *)GIMG(0x153a2f0))
#define _DAT_01633bc4 (*(undefined4 *)GIMG(0x1633bc4))
float FUN_00780b70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_00780bb1();
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_101 GHIDRA_FVAR(char, 0x101)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f1 GHIDRA_FVAR(char, 0xf1)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define auStack_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar7 = DAT_015fd918;
  bVar2 = FUN_006a25a0(DAT_015fd918,0x276abef);
  if (bVar2) {
    bVar2 = FUN_006a25a0(pvVar7,0x276abf0);
    local_101 = '\x01';
    if (bVar2) goto LAB_00780bb1;
  }
  local_101 = '\0';
LAB_00780bb1: ;
  if (local_101 != *(char *)((int)param_1 + 5)) {
    if (local_101 == '\0') {
      if (param_1[0x6d] != 0) {
        FUN_007806a0((int)(param_1 + -2));
      }
    }
    else if (param_1[0x6d] == 0) {
      FUN_00780ab0((int)(param_1 + -2));
    }
    *(char *)((int)param_1 + 5) = local_101;
  }
  if ((*(char *)((int)param_1 + 5) == '\0') || ((char)param_1[1] == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    FUN_0077f6a0((int)(param_1 + -2));
  }
  FUN_0077f640((int)(param_1 + -2));
  pvVar7 = DAT_015fd918;
  if ((bVar2) && (*(char *)((int)param_1 + 6) != '\0')) {
    if (*(int *)((int)DAT_015fd918 + 0x30) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006237a0(*(int *)((int)DAT_015fd918 + 0x30));
    }
    iVar8 = *(int *)((int)pvVar7 + 0x34);
    if (param_1[0x6e] != iVar4 + iVar8) {
      if (*(int *)((int)pvVar7 + 0x30) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_006237a0(*(int *)((int)pvVar7 + 0x30));
      }
      param_1[0x6e] = iVar4 + iVar8;
      bVar2 = FUN_006a25a0(pvVar7,0x276abf8);
      local_f1 = FUN_006a25a0(pvVar7,0x5879277);
      bVar3 = FUN_006a25a0(pvVar7,0x65a8c87);
      if ((((bool)(char)param_1[3] != bVar2) || (*(char *)(param_1[0x6d] + 0x46c) != local_f1)) ||
         ((bool)*(char *)((int)param_1 + 0xd) != bVar3)) {
        FUN_007806a0((int)(param_1 + -2));
        FUN_00780ab0((int)(param_1 + -2));
        piVar5 = (int *)SP_Renderer();
        (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), param_1[0x6d],param_1[0x86],0);
      }
    }
    pfVar1 = (float *)(param_1 + 0x5f);
    local_e8 = (float)param_1[0x65] - *pfVar1;
    local_e4 = (float)param_1[0x66] - (float)param_1[0x60];
    local_e0 = (float)param_1[0x67] - (float)param_1[0x61];
    fStack_ec = SQRT(local_e0 * local_e0 + local_e4 * local_e4 + local_e8 * local_e8);
    fVar14 = (fStack_ec - (float)param_1[0x70]) / ((float)param_1[0x71] - (float)param_1[0x70]);
    fStack_c4 = 0.0;
    if (0.0 <= fVar14) {
      fStack_c4 = fVar14;
    }
    if (1.0 <= fStack_c4) {
      fStack_c4 = 1.0;
    }
    fVar10 = FUN_0077eef0(param_1[0x77],(float *)param_1[0x78],fStack_c4);
    fStack_ac = (float)fVar10;
    fVar10 = FUN_0077eef0(param_1[0x75],(float *)param_1[0x76],fStack_c4);
    if ((float10)(float)param_1[0x85] < ABS((float10)(float)param_1[0x68] - fVar10)) {
      param_1[0x68] = (int)(float)fVar10;
    }
    fVar14 = (float)param_1[0x84];
    fVar12 = 1.0 - (float)param_1[0x84];
    fVar13 = (float)param_1[0x5c] * fVar14 + (float)param_1[0x59] * fVar12;
    fStack_c8 = (float)param_1[0x5d] * fVar14 + (float)param_1[0x5a] * fVar12;
    fStack_b4 = (float)param_1[0x5e] * fVar14 + (float)param_1[0x5b] * fVar12;
    param_1[0x5b] = (int)fStack_b4;
    param_1[0x5a] = (int)fStack_c8;
    param_1[0x59] = (int)fVar13;
    fStack_d4 = 1.0 / SQRT(fStack_b4 * fStack_b4 + fStack_c8 * fStack_c8 + fVar13 * fVar13);
    param_1[0x59] = (int)(fStack_d4 * fVar13);
    fStack_d0 = fStack_d4 * fStack_b4;
    fStack_d4 = fStack_d4 * fStack_c8;
    param_1[0x5a] = (int)fStack_d4;
    param_1[0x5b] = (int)fStack_d0;
    fVar12 = (float)param_1[0x5b] * (float)param_1[100] + (float)param_1[0x5a] * (float)param_1[99]
             + (float)param_1[0x59] * (float)param_1[0x62];
    fVar14 = ABS(fVar12) * _DAT_0153a2f0;
    fStack_d8 = 0.0;
    if (0.0 <= fVar14) {
      fStack_d8 = fVar14;
    }
    if (1.0 <= fStack_d8) {
      fStack_d8 = 1.0;
    }
    fStack_ac = fStack_d8 * fStack_ac;
    if (fVar12 < (float)param_1[0x81]) {
      param_1[0x59] = param_1[0x62];
      param_1[0x5a] = param_1[99];
      param_1[0x5b] = param_1[100];
    }
    fVar10 = FUN_0077eef0(param_1[0x7b],(float *)param_1[0x7c],fStack_c4);
    fStack_fc = (float)fVar10;
    fVar10 = FUN_0077eef0(param_1[0x79],(float *)param_1[0x7a],fStack_c4);
    fStack_f0 = (float)fVar10;
    if (fStack_f0 - 0.01 < fStack_fc) {
      fStack_fc = fStack_f0 - 0.01;
    }
    fStack_d8 = fStack_ec;
    if (fStack_fc <= fStack_ec) {
      fStack_d8 = fStack_fc;
    }
    fStack_54 = (float)param_1[0x68];
    fVar11 = (float10)fptan((float10)DAT_0153a108 * (float10)0.0027777778 * (float10)fStack_54);
    fStack_64 = (float)(fVar11 * fVar10);
    if (fStack_d8 <= fStack_64) {
      fStack_d8 = fStack_64;
    }
    fStack_f8 = fStack_f0 + fStack_fc;
    fVar13 = (float)param_1[99] * local_e4 + (float)param_1[100] * local_e0 +
             (float)param_1[0x62] * local_e8;
    fVar12 = fStack_ec * fStack_ec - fVar13 * fVar13;
    fVar14 = 0.0;
    if (0.0 <= fVar12) {
      fVar14 = fVar12;
    }
    fVar14 = (float)(fVar11 * fVar10 * (float10)(float)param_1[0x74] - SQRT((float10)fVar14));
    fVar12 = 0.0;
    if (0.0 <= fVar14) {
      fVar12 = fVar14;
    }
    fVar14 = 1.0 / (fStack_ec + 1e-06);
    local_e8 = -(local_e8 - (float)param_1[0x62] * fVar13) * fVar12 * fVar14;
    local_e4 = -(local_e4 - (float)param_1[99] * fVar13) * fVar12 * fVar14;
    local_e0 = -(local_e0 - (float)param_1[100] * fVar13) * fVar12 * fVar14;
    if ((float)param_1[0x82] * (float)param_1[0x82] <
        (local_e0 - (float)param_1[0x6c]) * (local_e0 - (float)param_1[0x6c]) +
        (local_e4 - (float)param_1[0x6b]) * (local_e4 - (float)param_1[0x6b]) +
        (local_e8 - (float)param_1[0x6a]) * (local_e8 - (float)param_1[0x6a])) {
      param_1[0x6a] = (int)local_e8;
      param_1[0x6b] = (int)local_e4;
      param_1[0x6c] = (int)local_e0;
    }
    iVar4 = param_1[0x6d];
    fStack_b4 = ((float)param_1[0x5b] * (float)param_1[0x6c] +
                 (float)param_1[0x5a] * (float)param_1[0x6b] +
                (float)param_1[0x6a] * (float)param_1[0x59]) * _DAT_01633bc4;
    fStack_fc = fStack_b4 + (fStack_f0 - fStack_fc);
    fStack_f8 = fStack_b4 + fStack_f8;
    fStack_b0 = fStack_b4 + (fStack_f0 - fStack_d8);
    fVar14 = fStack_b4 + fStack_d8 + fStack_f0;
    fStack_c8 = 0.0;
    fStack_100 = 0.0;
    if ((*(char *)(iVar4 + 0x478) == '\0') ||
       (*(int *)(iVar4 + 0x474) % *(int *)(iVar4 + 0x470) == 0)) {
      if ((char)param_1[3] == '\0') {
        param_1[0x69] = 0x3f800000;
        fStack_ec = fVar14;
      }
      else {
        fVar12 = (float)param_1[0x72];
        if ((float)param_1[0x73] <= fVar12) {
          fStack_ec = fVar14;
          fVar10 = FUN_0077eef0(param_1[0x7d],(float *)param_1[0x7e],fStack_c4);
          param_1[0x69] = (int)(float)fVar10;
        }
        else {
          fVar13 = fStack_ec - fVar12;
          fStack_ec = fVar14;
          fVar10 = SP_cSPEditorComplexityMeter_AsInterface(fVar13 / ((float)param_1[0x73] - fVar12));
          fVar10 = FUN_0077eef0(param_1[0x7d],(float *)param_1[0x7e],(float)fVar10);
          param_1[0x69] = (int)(float)((float10)1 / fVar10);
        }
      }
      fStack_60 = 1.0 / (float)param_1[0x69];
      fStack_a4 = DAT_01633bd0;
      fStack_a0 = DAT_01633bd4;
      uStack_a8 = 0;
      fStack_9c = DAT_01633bd8;
      iStack_98 = 0x3f800000;
      FUN_0041cb40(&iStack_94,&DAT_01633d14);
      local_e8 = -(float)param_1[0x59];
      local_e4 = -(float)param_1[0x5a];
      local_e0 = -(float)param_1[0x5b];
      FUN_006bac90(&uStack_a8,(float *)&DAT_0153a124,&local_e8);
      uStack_a8 = CONCAT22(GHIDRA_PART(ushort, uStack_a8, 2) + 1,(short)uStack_a8) | 4;
      fStack_a4 = (float)param_1[0x59] * fStack_f0 + *pfVar1 + (float)param_1[0x6a] + fStack_a4;
      fStack_a0 = (float)param_1[0x6b] + (float)param_1[0x60] + (float)param_1[0x5a] * fStack_f0 +
                  fStack_a0;
      fStack_9c = (float)param_1[0x6c] + (float)param_1[0x61] + (float)param_1[0x5b] * fStack_f0 +
                  fStack_9c;
      fStack_f0 = 0.0;
      if (0 < *(int *)(param_1[0x6d] + 0x470)) {
        fStack_5c = fStack_b4 + fStack_fc;
        fStack_58 = fStack_b4 + fStack_f8;
        do {
          iVar4 = (int)fStack_f0 * 0x174;
          FUN_007c4d00((void *)(param_1[0x6d] + 0xc + iVar4),&uStack_a8);
          FUN_007c4ba0((void *)(param_1[0x6d] + 0xc + iVar4),fStack_5c);
          FUN_007c4bc0((void *)(param_1[0x6d] + 0xc + iVar4),fStack_58);
          if (DAT_0153a2ec == '\0') {
            FUN_007c53d0((void *)(param_1[0x6d] + 0xc + iVar4),fStack_54);
          }
          else {
            FUN_007c5440((void *)(param_1[0x6d] + 0xc + iVar4),fStack_64,fStack_64);
          }
          fVar14 = fStack_f0;
          if ((fStack_f0 == 0.0) && (1.5 <= (float)param_1[0x69])) {
            FUN_007c40c0((void *)(param_1[0x6d] + 0xc),&fStack_fc,&fStack_f8);
            fStack_fc = fStack_fc * fStack_60;
            fStack_f8 = fStack_f8 * fStack_60;
            FUN_007c4b00((void *)(param_1[0x6d] + 0xc),fStack_fc,fStack_f8);
            pvVar7 = (void *)(param_1[0x6d] + 0xc);
            if ((float)param_1[0x74] <= 0.0) {
              fVar12 = 0.0;
              fVar13 = 0.0;
            }
            else {
              ProjectPoint(pvVar7,&fStack_d8,pfVar1);
              local_e8 = *pfVar1 + (float)param_1[0x6a];
              local_e4 = (float)param_1[0x60] + (float)param_1[0x6b];
              local_e0 = (float)param_1[0x61] + (float)param_1[0x6c];
              ProjectPoint((void *)(param_1[0x6d] + 0xc),&fStack_c4,&local_e8);
              fStack_100 = fStack_d4 - fStack_c0;
              fStack_c8 = fStack_d8 - fStack_c4;
              fVar12 = -(fStack_f8 * fStack_100);
              fVar13 = -(fStack_fc * fStack_c8);
              pvVar7 = (void *)(param_1[0x6d] + 0xc);
            }
            FUN_007c4ad0(pvVar7,fVar13,fVar12);
          }
          fStack_f0 = (float)((int)fVar14 + 1);
        } while ((int)fStack_f0 < *(int *)(param_1[0x6d] + 0x470));
      }
      (**(code **)(*param_1 + 0x50))((void *)(param_1), param_1[4]);
      fVar14 = fStack_ec;
    }
    fStack_ec = fVar14;
    iVar4 = param_1[0x6d];
    if ((*(char *)(iVar4 + 0x478) == '\0') ||
       (fVar14 = (float)(*(int *)(iVar4 + 0x474) / *(int *)(iVar4 + 0x470)),
       *(int *)(iVar4 + 0x474) % *(int *)(iVar4 + 0x470) == 1)) {
      puVar6 = (undefined4 *)(iVar4 + 0xcc);
      puVar9 = &uStack_a8;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar6 = (undefined4 *)FUN_006ffdc0((int)auStack_50,(int)&uStack_a8);
      puVar9 = &uStack_a8;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      param_1[0x1c] = uStack_a8;
      param_1[0x1d] = (int)fStack_a4;
      param_1[0x1e] = (int)fStack_a0;
      param_1[0x20] = iStack_98;
      param_1[0x21] = iStack_94;
      param_1[0x1f] = (int)fStack_9c;
      param_1[0x24] = iStack_88;
      param_1[0x22] = iStack_90;
      param_1[0x23] = iStack_8c;
      param_1[0x25] = iStack_84;
      param_1[0x26] = iStack_80;
      param_1[0x28] = iStack_78;
      param_1[0x27] = iStack_7c;
      param_1[0x29] = iStack_74;
      param_1[0x2a] = iStack_70;
      param_1[0x2b] = iStack_6c;
      puVar6 = (undefined4 *)(param_1[0x6d] + 0x4c);
      puVar9 = &uStack_a8;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar6 = (undefined4 *)FUN_006ffdc0((int)auStack_50,(int)&uStack_a8);
      puVar9 = &uStack_a8;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      param_1[0x2c] = uStack_a8;
      param_1[0x2d] = (int)fStack_a4;
      param_1[0x2e] = (int)fStack_a0;
      param_1[0x30] = iStack_98;
      param_1[0x2f] = (int)fStack_9c;
      param_1[0x31] = iStack_94;
      param_1[0x32] = iStack_90;
      param_1[0x33] = iStack_8c;
      param_1[0x34] = iStack_88;
      param_1[0x35] = iStack_84;
      param_1[0x36] = iStack_80;
      param_1[0x37] = iStack_7c;
      param_1[0x10] = (int)(fStack_b4 + fStack_b0);
      param_1[0x13] = 0x3f800000;
      param_1[0x11] = (int)(1.0 / (fStack_ec - fStack_b0));
      param_1[0x12] = (int)fStack_ac;
      fVar14 = 1.0 / (float)param_1[0x69];
      param_1[0x18] = (int)fVar14;
      param_1[0x19] = (int)fVar14;
      param_1[0x1a] = (int)fStack_c8;
      param_1[0x1b] = (int)fStack_100;
    }
    fVar12 = (float)param_1[0x80];
    param_1[0x14] = (int)(fVar12 * (float)param_1[0x59]);
    param_1[0x15] = (int)((float)param_1[0x5a] * fVar12);
    param_1[0x16] = (int)((float)param_1[0x5b] * fVar12);
    param_1[0x17] = (int)-((float)param_1[0x7f] * (float)param_1[0x80]);
    return fVar14;
  }
  fVar14 = (float)FUN_00777ae0(0x223,0,'\0');
  return fVar14;
}
#undef local_101
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef local_f1
#undef fStack_f0
#undef fStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef uStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef iStack_98
#undef iStack_94
#undef iStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef iStack_78
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef auStack_50
#undef DAT_015fd918
#undef DAT_01633bd0
#undef DAT_01633bd4
#undef DAT_01633bd8
#undef _DAT_0153a2f0
#undef _DAT_01633bc4
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01633bd0 (*(float *)GIMG(0x1633bd0))
#define DAT_01633bd4 (*(float *)GIMG(0x1633bd4))
#define DAT_01633bd8 (*(float *)GIMG(0x1633bd8))

// FUN_00a17b00 @ 0x00a17b00 (SporeApp(V2).c:974543)
void FUN_00a17b00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0xc) < uVar2) {
    puVar4 = FUN_006604b0(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 3;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 3;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0xc;
  if (uVar2 <= uVar3) {
    uVar5 = FUN_00b84c80(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  FUN_00b84c80(param_1,param_1 + uVar3 * 3,puVar4);
  FUN_00512050(&param_2,param_1 + uVar3 * 3,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00b2f210 @ 0x00b2f210 (SporeApp(V2).c:1148062) [vcall_this]
void FUN_00b2f210(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)((int)param_1 + 0x140);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x140) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)((int)param_1 + 0x144),*(int *)((int)param_1 + 0x148),
                 *(uint *)((int)param_1 + 0x14c),*(undefined4 *)((int)param_1 + 0x150));
  }
  FUN_00b2e830((int)param_1);
  piVar2 = *(int **)((int)param_1 + 0x198);
  if (piVar2 != (int *)((int)param_1 + 0x194)) {
    do {
      puVar1 = (undefined4 *)piVar2[5];
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00b2bb90(puVar1);
        FUN_00f47380((int)puVar1);
      }
      piVar2 = eastl_RBTreeIncrement(piVar2);
    } while (piVar2 != (int *)((int)param_1 + 0x194));
  }
  piVar2 = *(int **)((int)param_1 + 0x19c);
  while (piVar2 != (int *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*piVar2);
    piVar4 = (int *)piVar2[1];
    FUN_00f47380((int)piVar2);
    piVar2 = piVar4;
  }
  iVar3 = (int)param_1 + 0x194;
  *(int *)iVar3 = iVar3;
  *(int *)((int)param_1 + 0x198) = iVar3;
  *(int **)((int)param_1 + 0x19c) = piVar4;
  *(undefined1 *)((int)param_1 + 0x1a0) = 0;
  *(int **)((int)param_1 + 0x1a4) = piVar4;
  FUN_00b2c2a0((int *)((int)param_1 + 0x17c),*(int *)((int)param_1 + 0x17c),
               *(int *)((int)param_1 + 0x180));
  FUN_00b2d7c0(param_1,0xffffffff,0xffffffff,1);
  piVar2 = *(int **)((int)param_1 + 0x40);
  if (piVar2 != piVar4) {
    *(int **)((int)param_1 + 0x40) = piVar4;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar3 = FUN_01021260();
  if (iVar3 != 0) {
    FUN_00b2ed10(param_1);
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x88))((void *)(piVar2), 0x107ae878,piVar4,piVar4);
  piVar2 = *(int **)((int)param_1 + 0x3c);
  if (piVar2 != piVar4) {
    *(int **)((int)param_1 + 0x3c) = piVar4;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *(int **)((int)param_1 + 0x38) = piVar4;
  return;
}

// FUN_00b7f920 @ 0x00b7f920 (SporeApp(V2).c:1198648) [ci_lift, frame, vcall_this]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_00b7f920_ghidra(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x12c8);
  float param_3 = (float)param_3_;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_12c4 GHIDRA_FVAR(float *, 0x12c4)
#define local_12c0 GHIDRA_FVAR(float, 0x12c0)
#define local_12bc GHIDRA_FVAR(float, 0x12bc)
#define local_12b8 GHIDRA_FVAR(float, 0x12b8)
#define local_12b4 GHIDRA_FVAR(float, 0x12b4)
#define local_12b0 GHIDRA_FVAR(float, 0x12b0)
#define local_12ac GHIDRA_FVAR(float, 0x12ac)
#define local_12a8 GHIDRA_FVAR(float, 0x12a8)
#define uStack_12a4 GHIDRA_FVAR(uint, 0x12a4)
#define fStack_12a0 GHIDRA_FVAR(float, 0x12a0)
#define fStack_129c GHIDRA_FVAR(float, 0x129c)
#define fStack_1298 GHIDRA_FVAR(float, 0x1298)
#define fStack_1294 GHIDRA_FVAR(float, 0x1294)
#define fStack_1290 GHIDRA_FVAR(float, 0x1290)
#define fStack_128c GHIDRA_FVAR(float, 0x128c)
#define fStack_1288 GHIDRA_FVAR(float, 0x1288)
#define fStack_1284 GHIDRA_FVAR(float, 0x1284)
#define fStack_1280 GHIDRA_FVAR(float, 0x1280)
#define fStack_127c GHIDRA_FVAR(float, 0x127c)
#define fStack_1278 GHIDRA_FVAR(float, 0x1278)
#define fStack_1274 GHIDRA_FVAR(float, 0x1274)
#define fStack_1270 GHIDRA_FVAR(float, 0x1270)
#define fStack_126c GHIDRA_FVAR(float, 0x126c)
#define fStack_1268 GHIDRA_FVAR(float, 0x1268)
#define fStack_1264 GHIDRA_FVAR(float, 0x1264)
#define iStack_1260 GHIDRA_FVAR(int, 0x1260)
#define fStack_125c GHIDRA_FVAR(float, 0x125c)
#define fStack_1258 GHIDRA_FVAR(float, 0x1258)
#define fStack_1254 GHIDRA_FVAR(float, 0x1254)
#define fStack_1250 GHIDRA_FVAR(float, 0x1250)
#define fStack_124c GHIDRA_FVAR(float, 0x124c)
#define fStack_1248 GHIDRA_FVAR(float, 0x1248)
#define fStack_1244 GHIDRA_FVAR(float, 0x1244)
#define fStack_1240 GHIDRA_FVAR(float, 0x1240)
#define fStack_123c GHIDRA_FVAR(float, 0x123c)
#define fStack_1234 GHIDRA_FVAR(float, 0x1234)
#define fStack_1230 GHIDRA_FVAR(float, 0x1230)
#define fStack_122c GHIDRA_FVAR(float, 0x122c)
#define fStack_1228 GHIDRA_FVAR(float, 0x1228)
#define fStack_1224 GHIDRA_FVAR(float, 0x1224)
#define local_1220 GHIDRA_FVAR(int *, 0x1220)
#define aiStack_121c GHIDRA_FARR(int, [2], 0x121c)
#define fStack_1214 GHIDRA_FVAR(float, 0x1214)
#define fStack_1204 GHIDRA_FVAR(float, 0x1204)
#define local_1200 GHIDRA_FARR(float, [1151], 0x1200)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xb7f92a;
  fVar5 = *param_1;
  local_12c4 = local_1200;
  local_1220 = DAT_015ddc84;
  fVar7 = 1.0 / SQRT(fVar5 * fVar5 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_12b8 = param_1[1] * fVar7 * 90.0;
  fVar6 = *param_2;
  local_12b4 = param_1[2] * fVar7 * 90.0;
  local_12bc = fVar5 * fVar7 * 90.0;
  local_12c0 = 1.0 / SQRT(fVar6 * fVar6 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_12b0 = -(fVar6 * local_12c0) * 90.0;
  local_12ac = -(local_12c0 * param_2[1]) * 90.0;
  local_12a8 = -(local_12c0 * param_2[2]) * 90.0;
  piVar1 = (int *)FUN_00f48aa0();
  iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  local_12c0 = *(float *)(iVar2 + 0x38);
  iVar2 = FUN_00b3d350();
  if ((*(int *)(iVar2 + 0x24) == 0) ||
     (iVar3 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24))), iVar3 == 0)) {
    fVar5 = 500.0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24)));
    fVar5 = *(float *)(iVar2 + 0x34);
  }
  piVar1 = local_1220;
  fVar6 = param_1[2];
  fVar7 = param_1[1];
  fStack_1258 = fVar5 + local_12c0 + 5.0;
  fVar8 = param_2[2] + fVar6;
  fVar12 = param_2[1] + fVar7;
  fVar5 = *param_1;
  fVar9 = *param_2 + fVar5;
  fVar11 = 1.0 / SQRT(fVar9 * fVar9 + fVar12 * fVar12 + fVar8 * fVar8);
  fStack_1254 = fVar11 * fVar8 * fStack_1258;
  fStack_125c = fVar11 * fVar9 * fStack_1258;
  fStack_1258 = fVar11 * fVar12 * fStack_1258;
  fStack_129c = (*param_2 - fVar5) * 1.2;
  fStack_1294 = (param_2[2] - fVar6) * 1.2;
  fStack_1298 = (param_2[1] - fVar7) * 1.2;
  fVar11 = 1.0 / SQRT(fStack_1298 * fStack_1298 +
                      fStack_1294 * fStack_1294 + fStack_129c * fStack_129c);
  fStack_1284 = fVar11 * fStack_129c * 50.0 + local_12bc;
  fStack_1280 = fVar11 * fStack_1298 * 50.0 + local_12b8;
  fStack_127c = fVar11 * fStack_1294 * 50.0 + local_12b4;
  fStack_1228 = fVar11 * fStack_1298 * 50.0 + local_12ac;
  fStack_1224 = fVar11 * fStack_1294 * 50.0 + local_12a8;
  fStack_122c = fVar11 * fStack_129c * 50.0 + local_12b0;
  fVar9 = param_2[2] * fVar7 - param_2[1] * fVar6;
  fVar8 = fVar6 * *param_2 - param_2[2] * fVar5;
  fStack_1204 = param_2[1] * fVar5 - fVar7 * *param_2;
  fVar11 = 1.0 / SQRT(fVar8 * fVar8 + fStack_1204 * fStack_1204 + fVar9 * fVar9);
  fVar9 = fVar11 * fVar9;
  fStack_1204 = fVar11 * fStack_1204;
  fVar11 = fVar11 * fVar8;
  fStack_12a0 = 0.0;
  iStack_1260 = 1;
  uStack_12a4 = 0x40000000;
  local_12c0 = 2.24208e-44;
  fVar8 = param_3;
  local_12bc = fVar5 * 0.972 + fStack_125c * 0.028 + fStack_1284 * 0.081 +
               fStack_129c * -0.009000001;
  local_12b8 = fVar7 * 0.972 + fStack_1258 * 0.028 + fStack_1280 * 0.081 +
               fStack_1298 * -0.009000001;
  local_12b4 = fVar6 * 0.972 + fStack_1254 * 0.028 + fStack_127c * 0.081 +
               fStack_1294 * -0.009000001;
  do {
    fVar6 = (float)iStack_1260 * 0.05625 + 0.1;
    fVar5 = fVar6 * fVar6;
    fVar12 = fVar5 * fVar6;
    fVar10 = fVar12 - fVar5;
    fVar6 = (fVar12 - fVar5 * 2.0) + fVar6;
    fVar7 = fVar5 * 3.0 - fVar12 * 2.0;
    fVar5 = (fVar12 * 2.0 - fVar5 * 3.0) + 1.0;
    fStack_1244 = fVar7 * fStack_125c;
    fVar12 = param_1[1] * fVar5 + fVar7 * fStack_1258 + fVar6 * fStack_1280 + fVar10 * fStack_1298;
    fVar7 = param_1[2] * fVar5 + fVar7 * fStack_1254 + fVar6 * fStack_127c + fVar10 * fStack_1294;
    fVar5 = fVar5 * *param_1 + fStack_1244 + fVar6 * fStack_1284 + fVar10 * fStack_129c;
    uVar4 = uStack_12a4;
    if (3 < iStack_1260) {
      uVar4 = 0xff000000;
    }
    *local_12c4 = local_12bc - fVar9;
    local_12c4[1] = local_12b8 - fVar11;
    local_12c4[2] = local_12b4 - fStack_1204;
    local_12c4[3] = fVar9;
    local_12c4[4] = fVar11;
    local_12c4[5] = fStack_1204;
    local_12c4[6] = fVar8;
    local_12c4[7] = 0.0;
    local_12c4[8] = fStack_12a0;
    fVar6 = (float)(uVar4 | (uint)param_3);
    fStack_1248 = local_12b4 + fStack_1204;
    local_12c4[9] = local_12bc + fVar9;
    local_12c4[0xb] = fStack_1248;
    local_12c4[10] = local_12b8 + fVar11;
    local_12c4[0xc] = fVar9;
    local_12c4[0xd] = fVar11;
    local_12c4[0xe] = fStack_1204;
    local_12c4[0xf] = fVar8;
    local_12c4[0x10] = 1.0;
    local_12c4[0x11] = fStack_12a0;
    fStack_12a0 = SQRT((fVar12 - local_12b8) * (fVar12 - local_12b8) +
                       (fVar7 - local_12b4) * (fVar7 - local_12b4) +
                       (fVar5 - local_12bc) * (fVar5 - local_12bc)) + fStack_12a0;
    local_12c4[0x12] = fVar5 + fVar9;
    local_12c4[0x13] = fVar12 + fVar11;
    local_12c4[0x14] = fVar7 + fStack_1204;
    local_12c4[0x15] = fVar9;
    local_12c4[0x16] = fVar11;
    local_12c4[0x17] = fStack_1204;
    local_12c4[0x18] = fVar6;
    local_12c4[0x1a] = fStack_12a0;
    local_12c4[0x19] = 1.0;
    uStack_12a4 = uStack_12a4 + 0x40000000;
    local_12c4[0x1b] = fVar5 - fVar9;
    local_12c4[0x1c] = fVar12 - fVar11;
    local_12c4[0x1d] = fVar7 - fStack_1204;
    local_12c4[0x1e] = fVar9;
    local_12c4[0x1f] = fVar11;
    local_12c4[0x20] = fStack_1204;
    local_12c4[0x21] = fVar6;
    local_12c4[0x22] = 0.0;
    local_12c4[0x23] = fStack_12a0;
    local_12c4 = local_12c4 + 0x24;
    iStack_1260 = iStack_1260 + 1;
    local_12c0 = (float)((int)local_12c0 + -1);
    fVar8 = fVar6;
    local_12bc = fVar5;
    local_12b8 = fVar12;
    local_12b4 = fVar7;
  } while (local_12c0 != 0.0);
  iVar2 = 0;
  do {
    local_12c0 = (float)(iVar2 + 1);
    fVar7 = (float)(int)local_12c0 * 0.05625;
    fVar5 = fVar7 * fVar7;
    fVar8 = fVar5 * fVar7;
    fVar12 = fVar8 - fVar5;
    fVar7 = (fVar8 - fVar5 * 2.0) + fVar7;
    fVar10 = fVar5 * 3.0 - fVar8 * 2.0;
    fVar5 = (fVar8 * 2.0 - fVar5 * 3.0) + 1.0;
    fStack_1240 = fVar12 * fStack_1228;
    fStack_1234 = fVar7 * fStack_1298;
    fStack_123c = fVar12 * fStack_1224;
    fStack_1250 = fVar10 * *param_2;
    fStack_1230 = fVar7 * fStack_1294;
    fStack_124c = fVar10 * param_2[1];
    local_12ac = fVar5 * fStack_1258 + fStack_124c + fStack_1234 + fStack_1240;
    local_12a8 = fVar5 * fStack_1254 + fVar10 * param_2[2] + fStack_1230 + fStack_123c;
    local_12b0 = fVar5 * fStack_125c + fStack_1250 + fVar7 * fStack_129c + fVar12 * fStack_122c;
    if (iVar2 < 0xc) {
      uVar4 = 0xff000000;
    }
    else {
      uVar4 = (-1 - iVar2) * 0x40000000;
    }
    fStack_1278 = local_12bc - fVar9;
    fStack_1274 = local_12b8 - fVar11;
    fStack_1270 = local_12b4 - fStack_1204;
    *local_12c4 = fStack_1278;
    local_12c4[1] = fStack_1274;
    local_12c4[2] = fStack_1270;
    local_12c4[3] = fVar9;
    local_12c4[4] = fVar11;
    local_12c4[5] = fStack_1204;
    local_12c4[6] = fVar6;
    local_12c4[7] = 0.0;
    local_12c4[8] = fStack_12a0;
    fStack_126c = local_12bc + fVar9;
    fStack_1268 = local_12b8 + fVar11;
    fVar5 = (float)(uVar4 | (uint)param_3);
    fStack_1264 = local_12b4 + fStack_1204;
    local_12c4[9] = fStack_126c;
    local_12c4[10] = fStack_1268;
    local_12c4[0xb] = fStack_1264;
    local_12c4[0xc] = fVar9;
    local_12c4[0xd] = fVar11;
    local_12c4[0xe] = fStack_1204;
    local_12c4[0xf] = fVar6;
    local_12c4[0x10] = 1.0;
    local_12c4[0x11] = fStack_12a0;
    fStack_12a0 = SQRT((local_12a8 - local_12b4) * (local_12a8 - local_12b4) +
                       (local_12ac - local_12b8) * (local_12ac - local_12b8) +
                       (local_12b0 - local_12bc) * (local_12b0 - local_12bc)) + fStack_12a0;
    local_12c4[0x12] = local_12b0 + fVar9;
    fStack_1214 = local_12ac + fVar11;
    local_12c4[0x13] = fStack_1214;
    local_12c4[0x14] = local_12a8 + fStack_1204;
    local_12c4[0x15] = fVar9;
    local_12c4[0x16] = fVar11;
    local_12c4[0x17] = fStack_1204;
    local_12c4[0x18] = fVar5;
    local_12c4[0x1a] = fStack_12a0;
    local_12c4[0x19] = 1.0;
    local_12c4[0x1b] = local_12b0 - fVar9;
    local_12c4[0x1c] = local_12ac - fVar11;
    local_12c4[0x1d] = local_12a8 - fStack_1204;
    local_12c4[0x1e] = fVar9;
    local_12c4[0x1f] = fVar11;
    local_12c4[0x20] = fStack_1204;
    local_12c4[0x21] = fVar5;
    local_12c4[0x22] = 0.0;
    local_12c4[0x23] = fStack_12a0;
    local_12c4 = local_12c4 + 0x24;
    iVar2 = (int)local_12c0;
    fVar6 = fVar5;
    local_12bc = local_12b0;
    local_12b8 = local_12ac;
    local_12b4 = local_12a8;
  } while ((int)local_12c0 < 0x10);
  fStack_1290 = local_12b0;
  fStack_128c = local_12ac;
  fStack_1288 = local_12a8;
  uVar4 = FUN_007a47c0((void *)*local_1220,0x80,(int *)&local_12c4,aiStack_121c);
  if ((aiStack_121c[0] == 0x24) && (uVar4 == 0x80)) {
    memcpy(local_12c4,local_1200,0x1200);
  }
  else {
    memset(local_12c4,0,aiStack_121c[0] * uVar4);
  }
  FUN_007a4650(*piVar1);
  return;
}
#undef local_12c4
#undef local_12c0
#undef local_12bc
#undef local_12b8
#undef local_12b4
#undef local_12b0
#undef local_12ac
#undef local_12a8
#undef uStack_12a4
#undef fStack_12a0
#undef fStack_129c
#undef fStack_1298
#undef fStack_1294
#undef fStack_1290
#undef fStack_128c
#undef fStack_1288
#undef fStack_1284
#undef fStack_1280
#undef fStack_127c
#undef fStack_1278
#undef fStack_1274
#undef fStack_1270
#undef fStack_126c
#undef fStack_1268
#undef fStack_1264
#undef iStack_1260
#undef fStack_125c
#undef fStack_1258
#undef fStack_1254
#undef fStack_1250
#undef fStack_124c
#undef fStack_1248
#undef fStack_1244
#undef fStack_1240
#undef fStack_123c
#undef fStack_1234
#undef fStack_1230
#undef fStack_122c
#undef fStack_1228
#undef fStack_1224
#undef local_1220
#undef aiStack_121c
#undef fStack_1214
#undef fStack_1204
#undef local_1200
#undef uStack_4
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_00c68280 @ 0x00c68280 (SporeApp(V2).c:1351530) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c68280_ghidra(int param_1)
{
  GHIDRA_FRAME(0x648);
  undefined4 stack0x00000000;
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined2 in_FPUControlWord;
  float fVar13;
#define local_648 GHIDRA_FVAR(float, 0x648)
#define local_644 GHIDRA_FVAR(undefined4, 0x644)
#define uStack_640 GHIDRA_FVAR(undefined8, 0x640)
#define fStack_638 GHIDRA_FVAR(float, 0x638)
#define local_634 GHIDRA_FVAR(int *, 0x634)
#define fStack_630 GHIDRA_FVAR(float, 0x630)
#define fStack_62c GHIDRA_FVAR(float, 0x62c)
#define fStack_628 GHIDRA_FVAR(float, 0x628)
#define pfStack_624 GHIDRA_FVAR(float *, 0x624)
#define fStack_620 GHIDRA_FVAR(float, 0x620)
#define fStack_61c GHIDRA_FVAR(float, 0x61c)
#define pfStack_618 GHIDRA_FVAR(float *, 0x618)
#define pfStack_614 GHIDRA_FVAR(float *, 0x614)
#define afStack_600 GHIDRA_FARR(float, [384], 0x600)
  
  local_634 = (int *)(param_1 + 0x134);
  if (*(int *)(param_1 + 0x134) != 0) {
    local_644 = 4.2039e-45;
    local_648 = 1.79366e-43;
    pfVar5 = (float *)(param_1 + 0x130);
    if (0x7f < *(uint *)(param_1 + 0x130)) {
      pfVar5 = &local_648;
    }
    if ((uint)*pfVar5 < 4) {
      pfVar5 = (float *)&local_644;
    }
    local_648 = *(float *)(param_1 + 300);
    uVar11 = (uint)*pfVar5;
    piVar12 = (int *)(param_1 + 0x34);
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fVar13 = *pfVar5 - *(float *)(param_1 + 0x118);
    fVar2 = pfVar5[1] - *(float *)(param_1 + 0x11c);
    fVar3 = pfVar5[2] - *(float *)(param_1 + 0x120);
    local_644 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar13 * fVar13);
    if (0.0 < local_648) {
      if (local_648 * 3.0 <= local_644) {
        if (local_644 <= local_648 * 128.0) {
          fVar13 = local_644 / local_648;
          uVar11 = (uint)local_644 >> 0x10;
          local_644 = (float)CONCAT22((short)uVar11,in_FPUControlWord);
          uStack_640 = (longlong)ROUND(fVar13);
          uVar11 = (int)(float)uStack_640 + 1;
        }
        else {
          local_648 = local_644 * 0.0078125;
          uVar11 = 0x80;
        }
      }
      else {
        local_648 = local_644 * 0.33333334;
        uVar11 = 3;
      }
    }
    else {
      uStack_640 = CONCAT44(GHIDRA_PART(uint, uStack_640, 4),uVar11);
      local_648 = (float)(int)uVar11;
      if ((int)uVar11 < 0) {
        local_648 = local_648 + 4.2949673e+09;
      }
      local_648 = local_644 / local_648;
    }
    pfVar5 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
    fVar13 = *pfVar5 - *(float *)(param_1 + 0x118);
    fStack_638 = pfVar5[2] - *(float *)(param_1 + 0x120);
    GHIDRA_PART(uint, uStack_640, 4) = pfVar5[1] - *(float *)(param_1 + 0x11c);
    pfStack_618 = afStack_600;
    uVar10 = 0;
    GHIDRA_PART(uint, uStack_640, 0) =
         1.0 / SQRT(GHIDRA_PART(uint, uStack_640, 4) * GHIDRA_PART(uint, uStack_640, 4) + fStack_638 * fStack_638 + fVar13 * fVar13
                    + 1e-08);
    fStack_630 = (float)uStack_640 * fVar13 * local_648;
    fStack_62c = GHIDRA_PART(uint, uStack_640, 4) * (float)uStack_640 * local_648;
    fStack_628 = fStack_638 * (float)uStack_640 * local_648;
    pfStack_614 = pfStack_618;
    if (uVar11 != 0) {
      do {
        GHIDRA_PART(uint, uStack_640, 0) = (float)(int)uVar10;
        if ((int)uVar10 < 0) {
          GHIDRA_PART(uint, uStack_640, 0) = (float)uStack_640 + 4.2949673e+09;
        }
        pfStack_624 = (float *)ghidra_f2p((*(float *)(param_1 + 0x118) + fStack_630 * (float)uStack_640));
        fStack_620 = *(float *)(param_1 + 0x11c) + fStack_62c * (float)uStack_640;
        fStack_61c = *(float *)(param_1 + 0x120) + fStack_628 * (float)uStack_640;
        if (pfStack_614 < &stack0x00000000) {
          pfVar5 = pfStack_614 + 3;
          if (pfStack_614 != (float *)0x0) {
            *pfStack_614 = ghidra_p2f((void *)(pfStack_624));
            pfStack_614[1] = fStack_620;
            pfStack_614[2] = fStack_61c;
          }
        }
        else {
          FUN_00ac4720(&pfStack_618,pfStack_614,&pfStack_624);
          pfVar5 = pfStack_614;
        }
        pfStack_614 = pfVar5;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar11);
    }
    pfVar7 = pfStack_614;
    pfVar5 = pfStack_614 + -3;
    pfVar6 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
    if (((*pfVar5 != *pfVar6) || (pfVar7[-2] != pfVar6[1])) ||
       (pfVar5 = pfStack_614, pfVar7[-1] != pfVar6[2])) {
      pfVar7 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
      if (pfStack_614 < &stack0x00000000) {
        pfVar5 = pfStack_614 + 3;
        if (pfStack_614 != (float *)0x0) {
          *pfStack_614 = *pfVar7;
          pfStack_614[1] = pfVar7[1];
          pfStack_614[2] = pfVar7[2];
        }
      }
      else {
        FUN_00ac4720(&pfStack_618,pfStack_614,pfVar7);
        pfVar5 = pfStack_614;
      }
    }
    pfStack_614 = pfVar5;
    piVar12 = local_634;
    if (DAT_01693d70 == '\0') {
      iVar8 = (**(code **)(*(int *)*local_634 + 0x50))((void *)(*local_634), 0xd,&uStack_640);
      if ((iVar8 != 0) &&
         ((float)uStack_640 != (float)(((int)pfStack_614 - (int)pfStack_618) / 0xc))) {
        cVar4 = (**(code **)(*(int *)*piVar12 + 0x10))((void *)(*piVar12));
        if (cVar4 != '\0') {
          (**(code **)(*(int *)*piVar12 + 0xc))((void *)(*piVar12), 1);
        }
        piVar9 = (int *)FUN_0067ddd0();
        piVar1 = (int *)*piVar12;
        if (piVar1 != (int *)0x0) {
          *piVar12 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), *(undefined4 *)(param_1 + 0x128),0,piVar12);
        if (cVar4 != '\0') {
          (**(code **)(*(int *)*piVar12 + 8))((void *)(*piVar12), 1);
        }
      }
    }
    else {
      FUN_00c67560(&pfStack_618,pfStack_614,0x80 - ((int)pfStack_614 - (int)pfStack_618) / 0xc,
                   pfStack_614 + -3);
      piVar12 = local_634;
    }
    (**(code **)(*(int *)*piVar12 + 0x40))
              ((void *)(*piVar12), 0xd,pfStack_618,((int)pfStack_614 - (int)pfStack_618) / 0xc);
    if ((pfStack_624 != (float *)0x0) && (pfStack_624 != pfStack_614)) {
      FUN_00f47380((int)pfStack_624);
    }
  }
  return;
}
#undef local_648
#undef local_644
#undef uStack_640
#undef fStack_638
#undef local_634
#undef fStack_630
#undef fStack_62c
#undef fStack_628
#undef pfStack_624
#undef fStack_620
#undef fStack_61c
#undef pfStack_618
#undef pfStack_614
#undef afStack_600

// FUN_00c83e40 @ 0x00c83e40 (SporeApp(V2).c:1371585) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00c83e40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EBP;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define apiStack_24 GHIDRA_FARR(int *, [7], 0x24)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar2 = (int *)FUN_00c713e0(param_1);
  if (*piVar2 == 0) {
    return (uint)piVar2 & 0xffffff00;
  }
  piStack_34 = (int *)0xc83e66;
  piVar2 = (int *)FUN_00c713e0(param_1);
  iVar1 = *piVar2;
  local_4 = piVar2[2];
  uVar3 = local_4 & 0xe0ff28ff;
  local_8 = 0;
  piStack_34 = (int *)0xc83e8d;
  piVar2 = (int *)PropertyManager();
  iStack_38 = iVar1;
  piStack_34 = (int *)(uVar3 | 0x2800);
  uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
  apiStack_24[0] = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = apiStack_24[0];
  if (apiStack_24[0] != (int *)0x0) {
    apiStack_24[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar1);
  piStack_34 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar8 = 0x40842000;
  uVar7 = 0x752f1cd8;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x752f1cd8,0x40842000,&piStack_34);
  if (unaff_EBP == (int *)0x0) {
LAB_00c83f9f: ;
    if (apiStack_24 != (int **)0x0) {
      (*(code *)apiStack_24[0][1])();
    }
  }
  else if (apiStack_24 != (int **)0x0) {
    uVar6 = 0xf9efbb;
    iStack_38 = 0;
    piStack_34 = (int *)0x0;
    piVar2 = unaff_EBP;
    uVar3 = FUN_006a1250(unaff_EBP,0xf9efbb,&iStack_38,uVar7,uVar8);
    apiStack_24[0] = (int *)0x0;
    uVar5 = FUN_006a1250((int *)apiStack_24,0xf9efbb,&stack0xffffffd4,piVar2,uVar6);
    if ((((char)uVar3 != '\0') && ((char)uVar5 != '\0')) && (iStack_38 != 0)) {
      if (apiStack_24 != (int **)0x0) {
        uVar5 = (*(code *)apiStack_24[0][1])();
      }
      if (unaff_EBP != (int *)0x0) {
        uVar5 = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    goto LAB_00c83f9f;
  }
  uVar3 = 0;
  if (unaff_EBP != (int *)0x0) {
    uVar3 = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return uVar3 & 0xffffff00;
}
#undef iStack_38
#undef piStack_34
#undef apiStack_24
#undef local_8
#undef local_4

// FUN_00e1fb20 @ 0x00e1fb20 (SporeApp(V2).c:1607566) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_00e1fb20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00e1fdad();
  extern uint LAB_00e1ff00();
  extern uint LAB_00e1ffa3();
  undefined *puVar1;
  int *piVar2;
  int *******pppppppiVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *******pppppppiVar11;
  char cVar12;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int iVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  int iVar18;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_50 GHIDRA_FVAR(uint, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
  int *******pppppppiStack_30;
  int *******pppppppiStack_2c;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined1, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00e0a640(param_1 + 0x4c);
  FUN_00e1f700((void *)(param_1 + 0xc0),*(undefined4 **)(param_1 + 0xc0),
               *(undefined4 **)(param_1 + 0xc4));
  iVar5 = *(int *)(param_1 + 0x40);
  iVar13 = *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2;
  local_60 = (int *)0x0;
  local_54 = 0;
  if (iVar13 < 1) {
    return iVar5 + 0xc;
  }
  while( true ) {
    piVar4 = (int *)FUN_005c5de0(*(void **)(param_1 + 0x40),local_54);
    piVar15 = local_60;
    if (piVar4 != local_60) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      piVar15 = piVar4;
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 8))((void *)(local_60));
      }
    }
    local_60 = piVar15;
    if (local_60[0x1d] == *(int *)(param_1 + 0xe0)) break;
    local_54 = local_54 + 1;
    if (iVar13 <= (int)local_54) {
      iVar5 = (**(code **)(*local_60 + 8))((void *)(local_60));
      return iVar5;
    }
  }
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (uVar6 = FUN_00662a10(*(int *)(param_1 + 0x48)), uVar6 != 0)) {
    uVar14 = 0;
    do {
      pvVar7 = (void *)FUN_00662a20(*(void **)(param_1 + 0x48),uVar14);
      iVar5 = FUN_006646c0(pvVar7,*(int *)(param_1 + 0xe0));
      if (iVar5 != 0) break;
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar6);
  }
  puVar1 = *(undefined **)(param_1 + 0x10);
  piVar15 = (int *)0x0;
  if (puVar1 == &DAT_01654c00) {
    piVar4 = (int *)FUN_00e5c4f0();
  }
  else {
    if (puVar1 != &DAT_01654c01) {
      if ((puVar1 == &DAT_01654c02) && (*(int *)(param_1 + 0x14) != 0x6722bd6)) {
        iVar5 = FUN_00cd40b0();
        piVar15 = *(int **)(iVar5 + 0x19c);
      }
      goto LAB_00e1fc68;
    }
    iVar5 = FUN_00b3d300();
    iVar5 = FUN_00f67d90(iVar5);
    if ((iVar5 == 0) || (piVar4 = *(int **)(iVar5 + 0x10e8), piVar4 == (int *)0x0))
    goto LAB_00e1fc68;
  }
  piVar15 = piVar4;
LAB_00e1fc68: ;
  iVar5 = *(int *)(param_1 + 0x44);
  if ((iVar5 != 0) && (piVar4 = *(int **)(iVar5 + 0x10), piVar15 != piVar4)) {
    if (piVar15 != (int *)0x0) {
      (**(code **)*piVar15)((void *)(piVar15));
    }
    *(int **)(iVar5 + 0x10) = piVar15;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  pppppppiStack_30 = (int *******)&pppppppiStack_30;
  iVar5 = *(int *)(*(int *)(param_1 + 0x44) + 0x10);
  pppppppiStack_2c = pppppppiStack_30;
  if (iVar5 != 0) {
    piVar15 = (int *)FUN_005939a0(iVar5);
    FUN_00e1fa20(&pppppppiStack_30,piVar15);
  }
  local_54 = 0;
  uVar6 = local_60[4] - local_60[3] >> 2;
  uStack_50 = 0;
  if (uVar6 != 0) {
    do {
      pvVar7 = (void *)FUN_005c1ce0(local_60,uStack_50);
      uVar14 = *(int *)((int)pvVar7 + 0x74) - *(int *)((int)pvVar7 + 0x70) >> 2;
      uStack_4c = 0;
      if (uVar14 != 0) {
LAB_00e1fd16: ;
        piVar15 = (int *)FUN_005c7f00(pvVar7,uStack_4c);
        if (piVar15 != (int *)0x0) {
          if (*(int *)(*(int *)(param_1 + 0x44) + 0x10) == 0) {
            if (*(int *)(param_1 + 0x14) == 0x6722bd6) {
              iVar5 = FUN_00cd40b0();
              piVar9 = *(int **)(iVar5 + 0xac);
              piVar4 = (int *)*piVar9;
              if (piVar4 == (int *)0x0) {
                piVar9 = piVar9 + 1;
                iVar5 = *piVar9;
                while (iVar5 == 0) {
                  piVar9 = piVar9 + 1;
                  iVar5 = *piVar9;
                }
                piVar4 = (int *)*piVar9;
              }
              iVar5 = FUN_00cd40b0();
              piVar2 = *(int **)(*(int *)(iVar5 + 0xac) + *(int *)(iVar5 + 0xb0) * 4);
              uStack_58 = 0;
              while (piVar4 != piVar2) {
                iVar5 = *piVar4;
                piVar8 = (int *)FUN_00c9cec0(iVar5);
                if (((*piVar8 == piVar15[3]) && (piVar8[1] == piVar15[4])) &&
                   (piVar8[2] == piVar15[5])) {
                  iStack_18 = uStack_58;
                  (**(code **)(*piVar15 + 4))((void *)(piVar15));
                  piVar9 = *(int **)(param_1 + 0x34);
                  piVar4 = (int *)(param_1 + 0x34);
                  bVar16 = true;
                  if (piVar9 != piVar4) goto LAB_00e1ff00;
                  goto LAB_00e1ff0d;
                }
                for (piVar4 = (int *)piVar4[2]; piVar4 == (int *)0x0; piVar4 = (int *)*piVar4) {
                  piVar4 = piVar9 + 1;
                  piVar9 = piVar9 + 1;
                }
                uStack_58 = uStack_58 + 1;
              }
            }
          }
          else {
            uVar17 = SP_MakeItemId(piVar15[5],piVar15[3]);
            iVar5 = 0;
            pppppppiVar11 = pppppppiStack_30;
            if ((int ********)pppppppiStack_30 != &pppppppiStack_30) {
              do {
                if ((pppppppiVar11[2] == (int ******)uVar17) &&
                   (pppppppiVar11[3] == (int ******)((ulonglong)uVar17 >> 0x20))) {
                  iStack_24 = iVar5;
                  (**(code **)(*piVar15 + 4))((void *)(piVar15));
                  piVar9 = *(int **)(param_1 + 0x34);
                  piVar4 = (int *)(param_1 + 0x34);
                  bVar16 = true;
                  if (piVar9 == piVar4) goto LAB_00e1fdad;
                  goto LAB_00e1fda0;
                }
                pppppppiVar11 = (int *******)*pppppppiVar11;
                iVar5 = iVar5 + 1;
              } while ((int ********)pppppppiVar11 != &pppppppiStack_30);
            }
          }
          goto LAB_00e1ff86;
        }
        goto LAB_00e1ff96;
      }
LAB_00e1ffa3: ;
      uStack_50 = uStack_50 + 1;
    } while (uStack_50 < uVar6);
  }
  FUN_00e1fa90(*(uint **)(param_1 + 0xc0),*(uint **)(param_1 + 0xc4),uVar6);
  uStack_c = *(undefined4 *)(param_1 + 0xd8);
  uStack_8 = 0x510a95b;
  uStack_4 = 0x40464100;
  FUN_00e0a780((void *)(param_1 + 0x4c),&uStack_c,local_54);
  iVar5 = *(int *)(param_1 + 0xc4);
  iVar13 = *(int *)(param_1 + 0xc0);
  uStack_58 = 0;
  if (local_54 != 0) {
    uStack_4c = 0;
    do {
      cVar12 = '\x01';
      iVar18 = 0x60b1490;
      pvVar7 = (void *)FUN_00e09c90((void *)(param_1 + 0x4c),uStack_58);
      piVar15 = cSPUILayout_FindWindowByID(pvVar7,iVar18,cVar12);
      if (piVar15 != (int *)0x0) {
        iVar18 = 0;
        cVar12 = '\0';
        if (uStack_58 < (uint)((iVar5 - iVar13) / 0xc)) {
          iVar18 = *(int *)(*(int *)(param_1 + 0xc0) + 8 + uStack_4c);
          cVar12 = *(char *)(*(int *)(param_1 + 0xc0) + 4 + uStack_4c);
        }
        (**(code **)(*piVar15 + 0x50))((void *)(piVar15), uStack_58 + 0x66652c2);
        (**(code **)(*piVar15 + 0x54))((void *)(piVar15), 0x66651c3);
        (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 0x1000,1);
        if (cVar12 != '\0') {
          if (uStack_58 == 0) {
            piVar4 = *(int **)(unaff_ESI + 0x14);
          }
          else {
            piVar4 = (int *)(**(code **)(**(int **)(uStack_58 + 0xa0) + 0x1c))((void *)(*(int *)(uStack_58 + 0xa0)));
          }
          iVar10 = FUN_00b3d3f0();
          FUN_00e30e20(*(void **)(iVar10 + 0x5c),uStack_58 + 0x66652c2,piVar4,0x19a90282,0,0);
        }
        piVar4 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x60b1040,0);
        if ((piVar4 != (int *)0x0) &&
           ((**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,unaff_EBP), (char)unaff_EBP != '\0')) {
          FUN_00807bb0(piVar4,(float *)(iVar18 + 0x18),0xffffffff);
        }
        piVar4 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x60b0f50,0);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,(char)unaff_EBP == '\0');
        }
        piVar4 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x60b0e48,0);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        piVar15 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x60b18d0,0);
        if (piVar15 != (int *)0x0) {
          (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 1,0);
        }
      }
      uStack_4c = uStack_4c + 0xc;
      uStack_58 = uStack_58 + 1;
    } while (uStack_58 < local_54);
  }
  pppppppiVar11 = pppppppiStack_30;
  if ((int ********)pppppppiStack_30 != &pppppppiStack_30) {
    do {
      pppppppiVar3 = (int *******)*pppppppiVar11;
      FUN_00f47380((int)pppppppiVar11);
      pppppppiVar11 = pppppppiVar3;
    } while ((int ********)pppppppiVar3 != &pppppppiStack_30);
  }
  iVar5 = (**(code **)(*local_60 + 8))((void *)(local_60));
  return iVar5;
  while (piVar9 = (int *)*piVar9, piVar9 != piVar4) {
LAB_00e1ff00: ;
    if (piVar9[2] == iVar5) break;
  }
  bVar16 = piVar9 == piVar4;
LAB_00e1ff0d: ;
  bVar16 = !bVar16;
  uStack_14 = bVar16;
  piStack_10 = piVar15;
  if (bVar16) {
    piVar4 = *(int **)(*piVar9 + 4);
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    FUN_00f47380((int)piVar4);
  }
  piVar4 = *(int **)(param_1 + 0xc4);
  if (piVar4 < *(int **)(param_1 + 200)) {
    *(int **)(param_1 + 0xc4) = piVar4 + 3;
    if (piVar4 != (int *)0x0) {
      *piVar4 = uStack_58;
      *(bool *)(piVar4 + 1) = bVar16;
      piVar4[2] = (int)piVar15;
      (**(code **)(*piVar15 + 4))((void *)(piVar15));
    }
  }
  else {
    FUN_00e1f780((void *)(param_1 + 0xc0),piVar4,&iStack_18);
    piVar15 = piStack_10;
  }
  if (piVar15 == (int *)0x0) goto LAB_00e1ff86;
  iVar5 = *piVar15;
  goto LAB_00e1ff81;
  while (piVar9 = (int *)*piVar9, piVar9 != piVar4) {
LAB_00e1fda0: ;
    if (piVar9[2] == piVar15[3]) break;
  }
  bVar16 = piVar9 == piVar4;
LAB_00e1fdad: ;
  bVar16 = !bVar16;
  uStack_20 = bVar16;
  piStack_1c = piVar15;
  if (bVar16) {
    piVar4 = *(int **)(*piVar9 + 4);
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    FUN_00f47380((int)piVar4);
  }
  piVar4 = *(int **)(param_1 + 0xc4);
  if (piVar4 < *(int **)(param_1 + 200)) {
    *(int **)(param_1 + 0xc4) = piVar4 + 3;
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar5;
      *(bool *)(piVar4 + 1) = bVar16;
      piVar4[2] = (int)piVar15;
      (**(code **)(*piVar15 + 4))((void *)(piVar15));
    }
  }
  else {
    FUN_00e1f780((void *)(param_1 + 0xc0),piVar4,&iStack_24);
  }
  if (piStack_1c == (int *)0x0) goto LAB_00e1ff86;
  iVar5 = *piStack_1c;
LAB_00e1ff81: ;
  (**(code **)(iVar5 + 8))();
LAB_00e1ff86: ;
  local_54 = local_54 + 1;
LAB_00e1ff96: ;
  uStack_4c = uStack_4c + 1;
  if (uVar14 <= uStack_4c) goto LAB_00e1ffa3;
  goto LAB_00e1fd16;
}
#undef local_60
#undef uStack_58
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef iStack_24
#undef uStack_20
#undef piStack_1c
#undef iStack_18
#undef uStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00f35c80 @ 0x00f35c80 (SporeApp(V2).c:1787355) [ci_lift, frame, regvars, vcall_this]
void FUN_00f35c80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  void *_Dst;
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 unaff_EDI;
  undefined4 *puVar11;
  undefined4 *puVar12;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_14 = param_1;
  iVar5 = FUN_01021260();
  local_4 = iVar5;
  iVar6 = FUN_010212a0();
  if ((iVar6 != 0) && (iVar5 != 0)) {
    *(uint *)(iVar6 + 0x2c) = *(uint *)(iVar6 + 0x2c) | 8;
    FUN_0050f740((void *)(iVar6 + 0xd0),*(undefined4 **)(iVar6 + 0xd0),
                 *(undefined4 **)(iVar6 + 0xd4));
    local_30 = 0;
    local_24 = (undefined4 *)0x0;
    FUN_006a0ae0(*(int **)(param_1 + 0xc),(int *)0x4e13cb7,(int)&local_30,&local_24,unaff_EDI);
    local_c = (int *)(iVar6 + 0xbc);
    FUN_00a17b00(local_c,local_24,local_24 + local_30 * 3);
    local_34 = 0;
    local_20 = (void *)0x0;
    uVar7 = FUN_006a07d0(*(int **)(param_1 + 0xc),(int *)0x73154e0,(int)&local_34,&local_20,
                         unaff_EDI);
    if (((char)uVar7 == '\0') || (local_34 != local_30)) {
      local_34 = local_30;
      pvVar10 = *(void **)(iVar6 + 0xfc);
      _Dst = *(void **)(iVar6 + 0xf8);
      memcpy(_Dst,pvVar10,0);
      *(int *)(iVar6 + 0xfc) = *(int *)(iVar6 + 0xfc) + ((int)pvVar10 - (int)_Dst >> 2) * -4;
      puVar9 = (undefined4 *)0x0;
      local_18 = 0;
      local_1c = (undefined4 *)0x0;
      param_1 = local_14;
      if (0 < (int)local_34) {
        local_28 = 0;
        puVar11 = (undefined4 *)0x0;
        do {
          puVar8 = (uint *)(*local_c + local_28);
          pvVar10 = (void *)FUN_00b3d420();
          iVar5 = FUN_00b90410(pvVar10,puVar8);
          iVar5 = FUN_00b8f860(iVar5);
          if (iVar5 == 0x29c388a) {
            puVar12 = (undefined4 *)((int)puVar11 + 1);
            local_8 = puVar11;
LAB_00f35dfd: ;
            piVar1 = *(int **)(iVar6 + 0xfc);
            if (piVar1 < *(int **)(iVar6 + 0x100)) {
              *(int **)(iVar6 + 0xfc) = piVar1 + 1;
              if (piVar1 != (int *)0x0) {
                *piVar1 = (int)local_8;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar6 + 0xf8),piVar1,&local_8);
            }
          }
          else {
            puVar12 = puVar11;
            if (iVar5 == 0x3a8be428) {
              local_8 = puVar9;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              goto LAB_00f35dfd;
            }
            if (iVar5 == 0x6d60a1cc) {
              local_8 = local_1c;
              local_1c = (undefined4 *)((int)local_1c + 1);
              goto LAB_00f35dfd;
            }
          }
          local_28 = local_28 + 0xc;
          local_18 = local_18 + 1;
          puVar11 = puVar12;
          param_1 = local_14;
        } while (local_18 < (int)local_34);
      }
    }
    else {
      FUN_004d04f0((void *)(iVar6 + 0xf8),local_20,(int)((int)local_20 + local_34 * 4));
    }
    *(undefined4 *)(iVar6 + 0x10c) = 0x3f800000;
    if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x73137bb,&local_8), cVar3 != '\0')
        ) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
      puVar9 = FUN_0041ea70(local_8);
      *(undefined4 *)(iVar6 + 0x10c) = *puVar9;
    }
    local_2c = 0;
    local_10 = (void *)0x0;
    uVar7 = FUN_006a08b0(*(int **)(param_1 + 0xc),(int *)0x72bec91,(int)&local_2c,&local_10,
                         unaff_EDI);
    if (((char)uVar7 == '\0') || (local_2c != local_30)) {
      local_2c = local_30;
      local_8 = (undefined4 *)0x3f800000;
      FUN_0052c380((void *)(iVar6 + 0x110),local_30,&local_8);
    }
    else {
      FUN_004d04f0((void *)(iVar6 + 0x110),local_10,(int)((int)local_10 + local_2c * 4));
    }
    if ((local_34 != local_30) || (local_2c != local_30)) {
      puVar8 = &local_2c;
      if ((int)local_34 <= (int)local_2c) {
        puVar8 = &local_34;
      }
      if ((int)local_30 <= (int)*puVar8) {
        puVar8 = &local_30;
      }
      uVar2 = *puVar8;
      FUN_004548d0(local_c,uVar2);
      FUN_004cd3c0((void *)(iVar6 + 0xf8),uVar2);
      FUN_004afc80((void *)(iVar6 + 0x110),uVar2);
    }
    iVar5 = local_4;
    bVar4 = FUN_00c70c00(local_4);
    if (bVar4) {
      pvVar10 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar5);
      FUN_00c82f80(pvVar10);
      iVar5 = FUN_00b3d3b0();
      FUN_00b2bbe0(iVar5);
    }
  }
  return;
}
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

// FUN_00fc7950 @ 0x00fc7950 (SporeApp(V2).c:1869921) [vcall_this]
#undef DAT_015b16d8
#undef DAT_015b16dc
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#undef DAT_016d714c
#undef DAT_016d7150
#define DAT_015b16d8 (*(undefined4 *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(undefined4 *)GIMG(0x15b16dc))
#define DAT_015b16e8 (*(undefined4 *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(undefined4 *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(undefined4 *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(undefined4 *)GIMG(0x15b16f4))
#define DAT_016d714c (*(int *)GIMG(0x16d714c))
#define DAT_016d7150 (*(int *)GIMG(0x16d7150))
undefined4 FUN_00fc7950(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_00fc6d10(param_1);
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x34))((void *)(*(int *)(param_1 + 0xc)));
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))((void *)(*(int *)(param_1 + 0xc)), 2);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x50))((void *)(*(int *)(param_1 + 0xd8)), 0x3618bef);
    piVar3 = *(int **)(param_1 + 0xc);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x88))((void *)(*(int *)(param_1 + 0xd8)), DAT_015b16d8,DAT_015b16dc,0);
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x88))((void *)(*(int *)(param_1 + 0xd8)), DAT_015b16e8,DAT_015b16ec,0);
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x88))((void *)(*(int *)(param_1 + 0xd8)), DAT_015b16f0,DAT_015b16f4,0);
  FUN_00aa7fa0(6,0);
  FUN_00f58230(3,0);
  piVar3 = (int *)FUN_0067de20();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), "weather");
    DAT_016d70ec = 0;
  }
  piVar3 = (int *)SP_ModelManager();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x611c912);
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x134))((void *)(*(int *)(param_1 + 0xd4)), 0);
  piVar3 = *(int **)(param_1 + 0xd4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xad) = 0;
  *(undefined1 *)(param_1 + 0x16d) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x164);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x164) = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar1 = DAT_016d7150;
  if (DAT_016d7150 != (undefined4 *)0x0) {
    DAT_016d7150 = (undefined4 *)0x0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar1 = DAT_016d714c;
  if (DAT_016d714c != (undefined4 *)0x0) {
    DAT_016d714c = (undefined4 *)0x0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar3 = (int *)SP_MessageServer();
  uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1 + 8,0xf62def,0xffffd8f1);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef DAT_015b16d8
#undef DAT_015b16dc
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#undef DAT_016d714c
#undef DAT_016d7150
#define DAT_015b16d8 (*(int *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(int *)GIMG(0x15b16dc))
#define DAT_015b16e8 (*(int *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(int *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(int *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(int *)GIMG(0x15b16f4))
#define DAT_016d714c (*(undefined4 * *)GIMG(0x16d714c))
#define DAT_016d7150 (*(undefined4 * *)GIMG(0x16d7150))
