/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bc5730 @ 0x00bc5730 (SporeApp(V2).c:1249126) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00bc5730_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x180);
  undefined4 stack0xfffffe78;
  undefined4 stack0xfffffe7c;
  int *piVar1;
  undefined1 *_Dst;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 unaff_EBX;
  undefined4 *puVar11;
  uint unaff_ESI;
  undefined4 *puVar12;
  undefined4 uVar13;
  void *pvVar14;
  int *unaff_EDI;
  int iVar15;
  undefined4 *unaff_retaddr;
#define local_180 GHIDRA_FVAR(undefined4 *, 0x180)
#define puStack_17c GHIDRA_FVAR(undefined4 *, 0x17c)
#define apcStack_178 GHIDRA_FARR(char *, [2], 0x178)
#define iStack_170 GHIDRA_FVAR(int, 0x170)
#define piStack_168 GHIDRA_FVAR(int *, 0x168)
#define cStack_161 GHIDRA_FVAR(char, 0x161)
#define uStack_160 GHIDRA_FVAR(uint, 0x160)
#define puStack_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define puStack_158 GHIDRA_FVAR(undefined4 *, 0x158)
#define iStack_154 GHIDRA_FVAR(int, 0x154)
#define aiStack_150 GHIDRA_FARR(int, [2], 0x150)
#define puStack_148 GHIDRA_FVAR(undefined *, 0x148)
#define puStack_144 GHIDRA_FVAR(undefined *, 0x144)
#define puStack_140 GHIDRA_FVAR(undefined2 *, 0x140)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define auStack_130 GHIDRA_FARR(undefined1, [4], 0x130)
#define puStack_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define iStack_128 GHIDRA_FVAR(int, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined *, 0x120)
#define puStack_11c GHIDRA_FVAR(undefined2 *, 0x11c)
#define auStack_114 GHIDRA_FARR(undefined4, [2], 0x114)
#define auStack_10c GHIDRA_FARR(undefined4, [67], 0x10c)
  
  piVar5 = (int *)PropertyManager();
  local_180 = (undefined4 *)0x0;
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1,param_2,&local_180);
  if ((char)puVar6 != '\0') {
    puVar11 = (undefined4 *)0x0;
    puStack_148 = &_Src_01667bac;
    puStack_144 = &_Src_01667bac;
    puStack_140 = &DAT_01667bae;
    puVar12 = (undefined4 *)&DAT_00000001;
    iVar15 = 0xc;
    do {
      cVar4 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), (undefined1 *)((int)puVar12 + 0x486668f));
      if (cVar4 != '\0') {
        puVar11 = puVar12;
      }
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    if (0 < (int)puVar11) {
      uVar13 = 0;
      if (((unaff_EDI != (int *)0x0) &&
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x48665c7,&puStack_15c), cVar4 != '\0')) &&
         (*(short *)((int)puStack_15c + 0x12) == 10)) {
        puVar12 = puStack_15c;
        if ((*(byte *)(puStack_15c + 4) & 0x30) != 0) {
          puVar12 = (undefined4 *)*puStack_15c;
        }
        uVar13 = *puVar12;
      }
      *unaff_retaddr = uVar13;
      uVar13 = FUN_006a1400(unaff_EDI,0x4ab07c9,&puStack_148,unaff_EBX,param_1);
      if ((char)uVar13 != '\0') {
        puVar12 = ConvertToString8(apcStack_178,&puStack_148);
        pcVar9 = (char *)*puVar12;
        do {
          pcVar7 = pcVar9;
          pcVar9 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        FUN_00836910(unaff_retaddr + 0x1d6,(char *)*puVar12,pcVar7);
        if ((1 < iStack_170 - (int)apcStack_178[0]) && (apcStack_178[0] != (char *)0x0)) {
          FUN_00f47380((int)apcStack_178[0]);
        }
      }
      FUN_00bc5340(unaff_retaddr + 0xa0,(uint)puVar11);
      if (0 < (int)puVar11) {
        piVar5 = (int *)0x48666a0;
        piStack_168 = (int *)0x0;
        puStack_15c = puVar11;
        do {
          pvVar14 = (void *)(unaff_retaddr[0xa0] + (int)piStack_168);
          aiStack_150[1] = 0;
          unaff_ESI = 0;
          uVar13 = FUN_006a0840(unaff_EDI,piVar5 + -4,(int)&stack0xfffffe78,aiStack_150 + 1,
                                unaff_EBX);
          if ((char)uVar13 != '\0') {
            FUN_00bc45c0(pvVar14,0);
            FUN_006a0840(unaff_EDI,piVar5,(int)&stack0xfffffe7c,auStack_130,unaff_EBX);
            FUN_006a0840(unaff_EDI,piVar5 + 4,(int)&stack0xfffffe7c,auStack_114,unaff_EBX);
            FUN_006a0840(unaff_EDI,piVar5 + 8,(int)&stack0xfffffe7c,apcStack_178,unaff_EBX);
          }
          piStack_168 = (int *)((int)piStack_168 + 0x98);
          piVar5 = (int *)((int)piVar5 + 1);
          puStack_15c = (undefined4 *)((int)puStack_15c + -1);
        } while (puStack_15c != (undefined4 *)0x0);
      }
      uVar13 = FUN_006a0840(unaff_EDI,(int *)0x4877bf5,(int)&local_180,&puStack_12c,unaff_EBX);
      if ((char)uVar13 == '\0') {
        piVar5 = unaff_retaddr + 2;
        unaff_retaddr[1] = puVar11;
        puVar12 = (undefined4 *)unaff_retaddr[3];
        puVar8 = (undefined4 *)((int)puVar12 - *piVar5 >> 2);
        local_180 = puVar11;
        if (puVar8 < puVar11) {
          apcStack_178[0] = (char *)0x0;
          FUN_004cea40(piVar5,puVar12,(int)puVar11 - (int)puVar8,apcStack_178);
        }
        else {
          pvVar14 = (void *)(*piVar5 + (int)puVar11 * 4);
          memcpy(pvVar14,puVar12,0);
          unaff_retaddr[3] = unaff_retaddr[3] + ((int)puVar12 - (int)pvVar14 >> 2) * -4;
        }
        iVar15 = 0;
        if (0 < (int)local_180) {
          do {
            *(int *)(*piVar5 + iVar15 * 4) = iVar15;
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)local_180);
        }
      }
      else {
        unaff_retaddr[1] = local_180;
        FUN_00bc43d0(unaff_retaddr + 2,(undefined4 *)unaff_retaddr[2],puStack_12c,
                     puStack_12c + (int)local_180);
      }
      puVar11 = (undefined4 *)unaff_retaddr[0x11];
      piVar5 = unaff_retaddr + 0x10;
      puVar12 = (undefined4 *)((int)puVar11 - unaff_retaddr[0x10] >> 3);
      piStack_168 = piVar5;
      if (puVar12 < local_180) {
        FUN_00479830(piVar5,puVar11,(int)local_180 - (int)puVar12,apcStack_178);
      }
      else {
        unaff_retaddr[0x11] =
             unaff_retaddr[0x11] +
             ((int)puVar11 - (unaff_retaddr[0x10] + (int)local_180 * 8) >> 3) * -8;
      }
      uVar13 = FUN_006a0920(unaff_EDI,(int *)0x4879d5a,(int)&puStack_17c,&iStack_128,unaff_EBX);
      if ((char)uVar13 != '\0') {
        if ((int)local_180 < (int)puStack_17c) {
          puStack_17c = local_180;
        }
        iVar15 = 0;
        if (0 < (int)puStack_17c) {
          do {
            iVar2 = *piVar5;
            *(undefined4 *)(iVar2 + iVar15 * 8) = *(undefined4 *)(iStack_128 + iVar15 * 8);
            *(undefined4 *)(iVar2 + 4 + iVar15 * 8) = *(undefined4 *)(iStack_128 + 4 + iVar15 * 8);
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStack_17c);
        }
        for (; iVar15 < (int)local_180; iVar15 = iVar15 + 1) {
          puVar11 = (undefined4 *)(*piVar5 + iVar15 * 8);
          *puVar11 = 0;
          puVar11[1] = 0;
        }
      }
      puVar11 = (undefined4 *)unaff_retaddr[0x57];
      piVar1 = unaff_retaddr + 0x56;
      puVar12 = (undefined4 *)((int)puVar11 - unaff_retaddr[0x56] >> 2);
      if (puVar12 < local_180) {
        apcStack_178[0] = (char *)0x0;
        FUN_004b0a10(piVar1,puVar11,(int)local_180 - (int)puVar12,apcStack_178);
      }
      else {
        pvVar14 = (void *)(unaff_retaddr[0x56] + (int)local_180 * 4);
        memcpy(pvVar14,puVar11,0);
        unaff_retaddr[0x57] = unaff_retaddr[0x57] + ((int)puVar11 - (int)pvVar14 >> 2) * -4;
        piVar5 = piStack_168;
      }
      uVar13 = FUN_006a08b0(unaff_EDI,(int *)0x49a2146,(int)&puStack_17c,&iStack_138,unaff_EBX);
      fVar3 = DAT_0168ab34;
      if ((char)uVar13 != '\0') {
        if ((int)local_180 < (int)puStack_17c) {
          puStack_17c = local_180;
        }
        iVar15 = 0;
        if (0 < (int)puStack_17c) {
          do {
            *(float *)(*piVar1 + iVar15 * 4) =
                 *(float *)(iStack_138 + iVar15 * 4) * fVar3 * 0.0027777778;
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStack_17c);
        }
        for (; iVar15 < (int)local_180; iVar15 = iVar15 + 1) {
          *(undefined4 *)(*piVar1 + iVar15 * 4) = 0;
        }
      }
      pvVar14 = (void *)unaff_retaddr[0x7d];
      iVar15 = unaff_retaddr[0x7c];
      piVar1 = unaff_retaddr + 0x7c;
      if ((undefined4 *)((int)pvVar14 - iVar15) < local_180) {
        cStack_161 = '\0';
        FUN_005151b0(piVar1,pvVar14,(uint)((iVar15 - (int)pvVar14) + (int)local_180),&cStack_161);
      }
      else {
        _Dst = (undefined1 *)(iVar15 + (int)local_180);
        memcpy(_Dst,pvVar14,0);
        unaff_retaddr[0x7d] = _Dst + (unaff_retaddr[0x7d] - (int)pvVar14);
        piVar5 = piStack_168;
      }
      iVar15 = 0;
      uVar13 = FUN_006a0760(unaff_EDI,(int *)0x611b46c,(int)&puStack_17c,&iStack_134,unaff_EBX);
      if ((char)uVar13 != '\0') {
        if ((int)local_180 < (int)puStack_17c) {
          puStack_17c = local_180;
        }
        if (0 < (int)puStack_17c) {
          do {
            *(undefined1 *)(iVar15 + *piVar1) = *(undefined1 *)(iStack_134 + iVar15);
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStack_17c);
        }
      }
      for (; iVar15 < (int)local_180; iVar15 = iVar15 + 1) {
        *(undefined1 *)(iVar15 + *piVar1) = 0;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x48a40a6,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 0xd)) {
        unaff_retaddr[0x1e3] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e3] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x48a40a7,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 0xd)) {
        unaff_retaddr[0x1e4] = 0x42c80000;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e4] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x49a3514,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1e5] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e5] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x4f38120,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1e6] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e6] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x4f38139,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1e8] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e8] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x5107c07,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 1)) {
        *(undefined1 *)(unaff_retaddr + 0x1e7) = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        *(char *)(unaff_retaddr + 0x1e7) = *pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x564cc3e,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1e9] = 0xffffffff;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e9] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x564e207,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1ea] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1ea] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x5b05121,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 1)) {
        *(undefined1 *)((int)unaff_retaddr + 0x79d) = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        *(char *)((int)unaff_retaddr + 0x79d) = *pcVar9;
      }
      unaff_retaddr[0x1ec] = 0;
      puStack_124 = &_Src_01667bac;
      puStack_120 = &_Src_01667bac;
      puStack_11c = &DAT_01667bae;
      uVar13 = FUN_006a1400(unaff_EDI,0x57fb0b6,&puStack_124,unaff_EBX,param_1);
      if ((char)uVar13 != '\0') {
        ConvertToString8(apcStack_178,&puStack_124);
        pcVar9 = apcStack_178[0];
        do {
          cVar4 = *pcVar9;
          pcVar9[(int)auStack_10c - (int)apcStack_178[0]] = cVar4;
          pcVar9 = pcVar9 + 1;
        } while (cVar4 != '\0');
        unaff_retaddr[0x1ec] = auStack_10c[0];
        if ((1 < iStack_170 - (int)apcStack_178[0]) && (apcStack_178[0] != (char *)0x0)) {
          FUN_00f47380((int)apcStack_178[0]);
        }
      }
      unaff_retaddr[0x1eb] = 0;
      aiStack_150[0] = 0;
      iStack_154 = 0;
      uVar13 = FUN_006a0840(unaff_EDI,(int *)0x56cd5ea,(int)aiStack_150,&iStack_154,unaff_EBX);
      if (((char)uVar13 != '\0') && (iVar15 = 0, 0 < aiStack_150[0])) {
        do {
          iVar2 = iVar15 * 4;
          iVar15 = iVar15 + 1;
          unaff_retaddr[0x1eb] =
               unaff_retaddr[0x1eb] | 1 << ((byte)*(undefined4 *)(iStack_154 + iVar2) & 0x1f);
        } while (iVar15 < aiStack_150[0]);
      }
      uVar13 = FUN_006a0ae0(unaff_EDI,(int *)0x508d625,(int)&uStack_160,&puStack_158,unaff_EBX);
      if ((char)uVar13 != '\0') {
        iVar15 = (int)((ulonglong)
                       ((longlong)(int)(unaff_retaddr[0x8b] - unaff_retaddr[0x8a]) * -0x2aaaaaab) >>
                      0x20);
        unaff_retaddr[0x8b] = unaff_retaddr[0x8b] + ((iVar15 >> 1) - (iVar15 >> 0x1f)) * 0xc;
        FUN_00bc40a0(unaff_retaddr + 0x8a,(undefined4 *)unaff_retaddr[0x8a],puStack_158,
                     puStack_158 + uStack_160 * 3);
        puVar11 = (undefined4 *)unaff_retaddr[0x97];
        uVar10 = (int)puVar11 - unaff_retaddr[0x96] >> 3;
        if (uVar10 < uStack_160) {
          FUN_00479830(unaff_retaddr + 0x96,puVar11,uStack_160 - uVar10,auStack_114);
        }
        else {
          unaff_retaddr[0x97] =
               unaff_retaddr[0x97] +
               ((int)((int)puVar11 - (unaff_retaddr[0x96] + uStack_160 * 8)) >> 3) * -8;
        }
        uVar13 = FUN_006a0920(unaff_EDI,(int *)0x508d626,(int)&stack0xfffffe78,apcStack_178,
                              unaff_EBX);
        if ((char)uVar13 != '\0') {
          if ((int)uStack_160 < (int)unaff_ESI) {
            unaff_ESI = uStack_160;
          }
          iVar15 = 0;
          if (0 < (int)unaff_ESI) {
            do {
              iVar2 = unaff_retaddr[0x96];
              *(undefined4 *)(iVar2 + iVar15 * 8) = *(undefined4 *)(apcStack_178[0] + iVar15 * 8);
              *(undefined4 *)(iVar2 + 4 + iVar15 * 8) =
                   *(undefined4 *)(apcStack_178[0] + iVar15 * 8 + 4);
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)unaff_ESI);
          }
          for (; iVar15 < (int)uStack_160; iVar15 = iVar15 + 1) {
            puVar11 = (undefined4 *)(*piVar5 + iVar15 * 8);
            *puVar11 = 0;
            puVar11[1] = 0;
          }
        }
      }
      if ((2 < (int)((int)puStack_11c - (int)puStack_124 & 0xfffffffeU)) &&
         (puStack_124 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_124);
      }
      puVar6 = puStack_148;
      if ((2 < (int)((int)puStack_140 - (int)puStack_148 & 0xfffffffeU)) &&
         (puStack_148 != (undefined *)0x0)) {
        puVar6 = (undefined *)FUN_00f47380((int)puStack_148);
      }
      if (unaff_EDI != (int *)0x0) {
        puVar6 = (undefined *)(**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
    puVar6 = puStack_148;
    if ((2 < (int)((int)puStack_140 - (int)puStack_148 & 0xfffffffeU)) &&
       (puStack_148 != (undefined *)0x0)) {
      puVar6 = (undefined *)FUN_00f47380((int)puStack_148);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    puVar6 = (undefined *)(**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return (uint)puVar6 & 0xffffff00;
}
#undef local_180
#undef puStack_17c
#undef apcStack_178
#undef iStack_170
#undef piStack_168
#undef cStack_161
#undef uStack_160
#undef puStack_15c
#undef puStack_158
#undef iStack_154
#undef aiStack_150
#undef puStack_148
#undef puStack_144
#undef puStack_140
#undef iStack_138
#undef iStack_134
#undef auStack_130
#undef puStack_12c
#undef iStack_128
#undef puStack_124
#undef puStack_120
#undef puStack_11c
#undef auStack_114
#undef auStack_10c

// FUN_00c3eb40 @ 0x00c3eb40 (SporeApp(V2).c:1326434)
void * FUN_00c3eb40(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0x36be278) {
    return this;
  }
  pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
  }
  return pvVar1;
}

// FUN_00c3ed20 @ 0x00c3ed20 (SporeApp(V2).c:1326473) [ci_lift, frame, reloc_const, vcall_this]
byte FUN_00c3ed20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  byte bVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x36be278;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,&uStack_a18,1,0);
  bVar1 = FUN_00b18590(this,param_1);
  bVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
  if (*(int **)((int)this + 0x1a4) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)((int)this + 0x1a4) + 0x2c))((void *)(*(int *)((int)this + 0x1a4)));
    if (cVar3 != '\0') {
      piVar4 = *(int **)((int)this + 0x1a4);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x1a4) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(undefined1 *)((int)this + 0x1c4) = 1;
    }
  }
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1573ad8)),0x1a80d26);
  uVar5 = FUN_00692900(auStack_a14,param_1);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x88;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a9d0(piVar4,(undefined2 *)&uStack_a18,1,0);
  (**(code **)(*param_1 + 0x34))((void *)(param_1), (int)this + 0x114,0x88);
  return bVar1 & 1 & bVar2 & (byte)uVar5;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c3ee20 @ 0x00c3ee20 (SporeApp(V2).c:1326513) [ci_lift, frame, reloc_const, vcall_this]
byte FUN_00c3ee20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
#define uStack_a20 GHIDRA_FVAR(undefined4, 0xa20)
#define uStack_a1c GHIDRA_FVAR(undefined4, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_a18,1,0);
  bVar1 = FUN_00b18600(this,param_1);
  bVar2 = FUN_00c88b00((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1573ad8)),0x1a80d26);
  uVar4 = FUN_00693e10(auStack_a14,param_1);
  uStack_a20 = 0x88;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a700(piVar3,(undefined2 *)&uStack_a20,1,0);
  uStack_a1c = 0x88;
  puVar5 = &uStack_a1c;
  if ((ushort)uStack_a20 < 0x89) {
    puVar5 = &uStack_a20;
  }
  (**(code **)(*param_1 + 0x34))((void *)(param_1), (int)this + 0x114,*(undefined2 *)puVar5);
  return bVar1 & 1 & bVar2 & (byte)uVar4;
}
#undef uStack_a20
#undef uStack_a1c
#undef uStack_a18
#undef auStack_a14

// FUN_00c3ef00 @ 0x00c3ef00 (SporeApp(V2).c:1326548) [vcall_this]
void FUN_00c3ef00(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x19c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x19c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1a0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1a4);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x1a4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}
