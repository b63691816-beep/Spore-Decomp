/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008b71c0 @ 0x008b71c0 (SporeApp(V2).c:743624) [ci_lift, code_label, frame]
void FUN_008b71c0_ghidra(int *param_1, int param_2, int param_3, int param_4, int *param_5, int param_6)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008b7d0a();
  extern uint LAB_008b7d68();
  short *psVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 uVar18;
#define local_20 GHIDRA_FARR(undefined2, [2], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = param_5;
  piVar2 = param_1;
  iVar16 = param_1[6];
  iVar15 = param_1[7];
  local_14 = 0;
  local_1c = iVar16;
  local_18 = iVar15;
  if (0 < param_3) {
    do {
      uVar7 = (uint)*(byte *)(local_14 + param_2);
      iVar13 = local_14 + 1;
      if (0x1f < uVar7) {
        if (uVar7 < 0xf7) {
          iVar11 = uVar7 - 0x8b;
          local_14 = iVar13;
        }
        else if (uVar7 < 0xfb) {
          local_14 = local_14 + 2;
          iVar11 = uVar7 * 0x100 + -0xf694 + (uint)*(byte *)(iVar13 + param_2);
        }
        else if (uVar7 < 0xff) {
          local_14 = local_14 + 2;
          iVar11 = (uVar7 * -0x100 + 0xfa94) - (uint)*(byte *)(iVar13 + param_2);
        }
        else {
          iVar11 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar13 + param_2),
                                              *(undefined1 *)(local_14 + 2 + param_2)),
                                     *(undefined1 *)(local_14 + 3 + param_2)),
                            *(undefined1 *)(local_14 + 4 + param_2));
          local_14 = local_14 + 5;
        }
        iVar10 = local_14;
        if ((short)piVar2[0x12] < 0x20) {
          piVar2[(short)piVar2[0x12] + 0x13] = iVar11;
switchD_008b764a_caseD_11: ;
          *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + 1;
          iVar10 = local_14;
        }
        goto switchD_008b7217_caseD_2;
      }
      uVar17 = (undefined2)iVar16;
      uVar18 = (undefined2)iVar15;
      iVar10 = iVar13;
      switch(uVar7) {
      case 1: ;
        local_14 = iVar13;
        if (piVar3 != (int *)0x0) {
          if ((int)(short)piVar3[0xbb] <= *(short *)((int)piVar3 + 0x2ee) + 2) {
            sVar4 = (short)piVar3[0xbb] + 0x14;
            *(short *)(piVar3 + 0xbb) = sVar4;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xba],sVar4 * 2);
            *(short *)(piVar3 + 0xb3) = (short)piVar3[0xb3] + 0x14;
            piVar3[0xba] = (int)piVar8;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb2],(short)piVar3[0xb3] * 2);
            piVar3[0xb2] = (int)piVar8;
          }
          *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) = (short)piVar2[0x13];
          psVar1 = (short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2);
          *psVar1 = *psVar1 + (short)piVar2[0x75];
          *(undefined2 *)(piVar3[0xb2] + *(short *)((int)piVar3 + 0x2ee) * 2) =
               *(undefined2 *)(piVar2[0x73] + 0x38);
          *(short *)((int)piVar3 + 0x2ee) = *(short *)((int)piVar3 + 0x2ee) + 1;
          *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) =
               *(short *)(piVar3[0xba] + -2 + *(short *)((int)piVar3 + 0x2ee) * 2) +
               (short)piVar2[0x14];
          *(undefined2 *)(piVar3[0xb2] + *(short *)((int)piVar3 + 0x2ee) * 2) =
               *(undefined2 *)(piVar2[0x73] + 0x38);
          psVar1 = (short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2);
          if (*psVar1 < psVar1[-1]) {
            sVar4 = psVar1[-1];
            psVar1[-1] = *psVar1;
            *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) = sVar4;
          }
          *(short *)((int)piVar3 + 0x2ee) = *(short *)((int)piVar3 + 0x2ee) + 1;
        }
switchD_008b764a_caseD_0: ;
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 3: ;
        local_14 = iVar13;
        if (piVar3 != (int *)0x0) {
          if ((int)(short)piVar3[0xb9] <= *(short *)((int)piVar3 + 0x2e6) + 2) {
            sVar4 = (short)piVar3[0xb9] + 0x14;
            *(short *)(piVar3 + 0xb9) = sVar4;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb8],sVar4 * 2);
            *(short *)(piVar3 + 0xb1) = (short)piVar3[0xb1] + 0x14;
            piVar3[0xb8] = (int)piVar8;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb0],(short)piVar3[0xb1] * 2);
            piVar3[0xb0] = (int)piVar8;
          }
          *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) = (short)piVar2[0x13];
          psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
          *psVar1 = *psVar1 + (short)piVar2[0x74];
          *(undefined2 *)(piVar3[0xb0] + *(short *)((int)piVar3 + 0x2e6) * 2) =
               *(undefined2 *)(piVar2[0x73] + 0x38);
          *(short *)((int)piVar3 + 0x2e6) = *(short *)((int)piVar3 + 0x2e6) + 1;
          psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
          *psVar1 = psVar1[-1] + (short)piVar2[0x14];
          *(undefined2 *)(piVar3[0xb0] + *(short *)((int)piVar3 + 0x2e6) * 2) =
               *(undefined2 *)(piVar2[0x73] + 0x38);
          psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
          if (*psVar1 < psVar1[-1]) {
            sVar4 = psVar1[-1];
            psVar1[-1] = *psVar1;
            *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) = sVar4;
          }
          *(short *)((int)piVar3 + 0x2e6) = *(short *)((int)piVar3 + 0x2e6) + 1;
        }
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 4: ;
        iVar15 = iVar15 + piVar2[0x13];
        *(undefined2 *)(piVar2 + 0x12) = 0;
        local_18 = iVar15;
        local_14 = iVar13;
        if (piVar2[8] == 0) {
          FUN_008afde0((int *)piVar2[0x73]);
        }
        FUN_008b0320((int *)piVar2[0x73],uVar17,(short)iVar15,1);
        iVar10 = local_14;
        break;
      case 5: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar16 = iVar16 + piVar2[0x13];
        iVar13 = piVar2[0x14];
        local_1c = iVar16;
        goto LAB_008b74ec;
      case 6: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar16 = iVar16 + piVar2[0x13];
        local_1c = iVar16;
        goto LAB_008b74f0;
      case 7: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar13 = piVar2[0x13];
LAB_008b74ec: ;
        iVar15 = iVar15 + iVar13;
        local_18 = iVar15;
LAB_008b74f0: ;
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)iVar15,1);
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 8: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar13 = piVar2[0x14];
        iVar11 = piVar2[0x13];
        FUN_008b0320((int *)piVar2[0x73],(short)(iVar16 + iVar11),(short)(iVar15 + iVar13),0);
        iVar15 = iVar15 + iVar13 + piVar2[0x16];
        iVar16 = iVar16 + iVar11 + piVar2[0x15];
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)iVar15,0);
        iVar16 = iVar16 + piVar2[0x17];
        iVar15 = iVar15 + piVar2[0x18];
        local_1c = iVar16;
        goto LAB_008b7fbb;
      case 9: ;
        local_14 = iVar13;
        FUN_008afde0((int *)piVar2[0x73]);
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 10: ;
        *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + -1;
        iVar11 = piVar2[(short)piVar2[0x12] + 0x13];
        if ((-1 < iVar11) && (iVar11 < (short)piVar2[0x10])) {
          local_4 = (int *)(piVar2[0x11] + iVar11 * 4);
          local_14 = iVar13;
          sVar4 = tsi_T1Find(*(int *)(piVar2[0x11] + iVar11 * 4) + -5);
          iVar13 = (int)sVar4 - (int)(short)piVar2[10];
          iVar10 = local_14;
          if ((0 < iVar13) && (param_4 < 10)) {
            piVar2[6] = iVar16;
            piVar2[7] = iVar15;
            FUN_008b71c0(piVar2,*local_4 + (int)(short)piVar2[10],iVar13,param_4 + 1,piVar3,param_6)
            ;
            local_1c = piVar2[6];
            local_18 = piVar2[7];
            iVar15 = local_18;
            iVar16 = local_1c;
            iVar10 = local_14;
          }
        }
        break;
      case 0xb: ;
        goto switchD_008b7217_caseD_b;
      case 0xc: ;
        local_14 = local_14 + 2;
        iVar10 = local_14;
        switch(*(undefined1 *)(iVar13 + param_2)) {
        case 0: ;
          goto switchD_008b764a_caseD_0;
        case 1: ;
          if (piVar3 == (int *)0x0) goto switchD_008b764a_caseD_0;
          if ((int)(short)piVar3[0xb9] <= *(short *)((int)piVar3 + 0x2e6) + 6) {
            sVar4 = (short)piVar3[0xb9] + 0x14;
            *(short *)(piVar3 + 0xb9) = sVar4;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb8],sVar4 * 2);
            *(short *)(piVar3 + 0xb1) = (short)piVar3[0xb1] + 0x14;
            piVar3[0xb8] = (int)piVar8;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb0],(short)piVar3[0xb1] * 2);
            piVar3[0xb0] = (int)piVar8;
          }
          local_10 = piVar2 + 0x14;
          local_8 = (int *)0x3;
          do {
            *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) = (short)local_10[-1];
            psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
            *psVar1 = *psVar1 + (short)piVar2[0x74];
            *(undefined2 *)(piVar3[0xb0] + *(short *)((int)piVar3 + 0x2e6) * 2) =
                 *(undefined2 *)(piVar2[0x73] + 0x38);
            *(short *)((int)piVar3 + 0x2e6) = *(short *)((int)piVar3 + 0x2e6) + 1;
            *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) =
                 *(short *)(piVar3[0xb8] + -2 + *(short *)((int)piVar3 + 0x2e6) * 2) +
                 (short)*local_10;
            *(undefined2 *)(piVar3[0xb0] + *(short *)((int)piVar3 + 0x2e6) * 2) =
                 *(undefined2 *)(piVar2[0x73] + 0x38);
            psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
            if (*psVar1 < psVar1[-1]) {
              sVar4 = psVar1[-1];
              psVar1[-1] = *psVar1;
              *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) = sVar4;
            }
            local_10 = local_10 + 2;
            *(short *)((int)piVar3 + 0x2e6) = *(short *)((int)piVar3 + 0x2e6) + 1;
            local_8 = (int *)((int)local_8 + -1);
          } while (local_8 != (int *)0x0);
          *(undefined2 *)(piVar2 + 0x12) = 0;
          local_8 = (int *)0x0;
          iVar10 = local_14;
          break;
        case 2: ;
          if (piVar3 == (int *)0x0) goto switchD_008b764a_caseD_0;
          if ((int)(short)piVar3[0xbb] <= *(short *)((int)piVar3 + 0x2ee) + 6) {
            sVar4 = (short)piVar3[0xbb] + 0x14;
            *(short *)(piVar3 + 0xbb) = sVar4;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xba],sVar4 * 2);
            *(short *)(piVar3 + 0xb3) = (short)piVar3[0xb3] + 0x14;
            piVar3[0xba] = (int)piVar8;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb2],(short)piVar3[0xb3] * 2);
            piVar3[0xb2] = (int)piVar8;
          }
          local_10 = piVar2 + 0x14;
          local_8 = (int *)0x3;
          do {
            *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) = (short)local_10[-1];
            psVar1 = (short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2);
            *psVar1 = *psVar1 + (short)piVar2[0x75];
            *(undefined2 *)(piVar3[0xb2] + *(short *)((int)piVar3 + 0x2ee) * 2) =
                 *(undefined2 *)(piVar2[0x73] + 0x38);
            *(short *)((int)piVar3 + 0x2ee) = *(short *)((int)piVar3 + 0x2ee) + 1;
            *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) =
                 *(short *)(piVar3[0xba] + -2 + *(short *)((int)piVar3 + 0x2ee) * 2) +
                 (short)*local_10;
            *(undefined2 *)(piVar3[0xb2] + *(short *)((int)piVar3 + 0x2ee) * 2) =
                 *(undefined2 *)(piVar2[0x73] + 0x38);
            psVar1 = (short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2);
            if (*psVar1 < psVar1[-1]) {
              sVar4 = psVar1[-1];
              psVar1[-1] = *psVar1;
              *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) = sVar4;
            }
            local_10 = local_10 + 2;
            *(short *)((int)piVar3 + 0x2ee) = *(short *)((int)piVar3 + 0x2ee) + 1;
            local_8 = (int *)((int)local_8 + -1);
          } while (local_8 != (int *)0x0);
          *(undefined2 *)(piVar2 + 0x12) = 0;
          local_8 = (int *)0x0;
          iVar10 = local_14;
          break;
        case 6: ;
          local_4 = (int *)piVar2[0x14];
          local_8 = (int *)piVar2[0x15];
          iVar16 = piVar2[0x73];
          uVar7 = FUN_008b71a0();
          local_c = (uint *)(uVar7 & 0xffff);
          uVar5 = FUN_008b71a0();
          local_10 = (int *)0x0;
          if (((int)((uint)local_c & 0xffff) < (int)(short)piVar2[0xc]) &&
             (piVar8 = (int *)FUN_008b8230(piVar2,(ushort)local_c,local_20,(ushort *)&param_1,
                                           (int *)0x0,-1), piVar8 != (int *)0x0)) {
            local_10 = (int *)piVar2[0x74];
            FUN_008b0280(piVar8);
          }
          if (((int)(uint)uVar5 < (int)(short)piVar2[0xc]) &&
             (piVar8 = (int *)FUN_008b8230(piVar2,uVar5,local_20,(ushort *)&param_1,(int *)0x0,-1),
             piVar8 != (int *)0x0)) {
            local_10 = (int *)((int)local_10 - local_1c);
            FUN_008b0280(piVar8);
          }
          piVar2[0x73] = iVar16;
          *(undefined4 *)(iVar16 + 0x60) = 0x40;
          puVar9 = tsi_AllocMem_1c6320(*piVar2,0x80);
          *(undefined4 *)(iVar16 + 0x5c) = 0;
          *(undefined4 **)(iVar16 + 0x58) = puVar9;
          *(undefined2 *)puVar9 = 0x27;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(ushort *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = uVar5;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = 0;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = 0;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = 7;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = GHIDRA_PART(ushort, local_c, 0);
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(short *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) =
               (short)local_4 - (short)local_10;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(short *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = (short)local_8;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(iVar16 + 0x36) = 0xffff;
          *(undefined2 *)(piVar2 + 0x12) = 0;
          iVar15 = local_18;
          iVar16 = local_1c;
          iVar10 = local_14;
          break;
        case 7: ;
          local_1c = piVar2[0x13];
          local_18 = piVar2[0x14];
          piVar2[0x74] = local_1c;
          piVar2[0x75] = local_18;
          piVar2[0x76] = piVar2[0x15];
          piVar2[0x77] = piVar2[0x16];
          *(undefined2 *)(piVar2 + 0x12) = 0;
          iVar15 = local_18;
          iVar16 = local_1c;
          break;
        case 0xc: ;
          iVar13 = (int)(short)piVar2[0x12];
          piVar2[iVar13 + 0x11] = piVar2[iVar13 + 0x11] / piVar2[iVar13 + 0x12];
          *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + -1;
          break;
        case 0x10: ;
          *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + -1;
          sVar4 = (short)piVar2[0x12];
          iVar13 = piVar2[sVar4 + 0x13];
          sVar6 = sVar4 + -1;
          *(short *)(piVar2 + 0x12) = sVar6;
          local_4 = (int *)piVar2[sVar6 + 0x13];
          switch(iVar13) {
          case 0: ;
            piVar2[8] = 0;
            *(short *)(piVar2 + 0x12) = sVar4 + -3;
            if (piVar3 != (int *)0x0) {
              iVar12 = (int)*(short *)(piVar2[0x73] + 0x38);
              iVar13 = *(int *)(piVar2[0x73] + 0x44);
              iVar11 = piVar2[0x73];
              iVar10 = (int)*(short *)(iVar11 + 0x38);
              if (*(short *)(iVar13 + -2 + iVar12 * 2) == *(short *)(iVar13 + -0xe + iVar12 * 2)) {
                iVar13 = *(int *)(iVar11 + 0x44);
              }
              else {
                if (*(short *)(*(int *)(iVar11 + 0x48) + -2 + iVar10 * 2) !=
                    *(short *)(*(int *)(iVar11 + 0x48) + -0xe + iVar10 * 2)) break;
                iVar10 = (int)*(short *)(piVar2[0x73] + 0x38);
                iVar13 = *(int *)(piVar2[0x73] + 0x48);
              }
              param_6 = ((int)*(short *)(iVar13 + -2 + iVar10 * 2) -
                        (int)*(short *)(iVar13 + -8 + iVar10 * 2)) * param_6;
              if (param_6 < 0) {
                param_6 = -param_6;
              }
              if (param_6 < piVar2[0x13] * 10) {
                iVar13 = piVar2[0x73];
                iVar11 = *(short *)(iVar13 + 0x38) * 2;
                sVar4 = *(short *)(iVar11 + -2 + *(int *)(iVar13 + 0x44));
                local_4 = (int *)(int)sVar4;
                uVar17 = *(undefined2 *)(*(int *)(iVar13 + 0x48) + -2 + iVar11);
                *(short *)(iVar13 + 0x38) = *(short *)(iVar13 + 0x38) + -6;
                FUN_008b0320((int *)piVar2[0x73],sVar4,uVar17,1);
              }
            }
            break;
          case 1: ;
            piVar2[8] = 1;
            piVar2[9] = 0;
            FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
            break;
          case 2: ;
            if (piVar2[8] != 0) {
              switch(piVar2[9]) {
              case 1: ;
              case 4: ;
                FUN_008b0320((int *)piVar2[0x73],uVar17,uVar18,0);
                piVar2[9] = piVar2[9] + 1;
                break;
              case 2: ;
              case 5: ;
                FUN_008b0320((int *)piVar2[0x73],uVar17,uVar18,0);
                piVar2[9] = piVar2[9] + 1;
                break;
              case 3: ;
              case 6: ;
                FUN_008b0320((int *)piVar2[0x73],uVar17,uVar18,1);
              default: ;
                piVar2[9] = piVar2[9] + 1;
              }
            }
            break;
          case 3: ;
            if ((piVar3 != (int *)0x0) &&
               ((sVar4 = *(short *)(piVar2[0x73] + 0x38),
                sVar4 == *(short *)(piVar3[0xb2] + -2 + *(short *)((int)piVar3 + 0x2ee) * 2) ||
                (sVar4 == *(short *)(piVar3[0xb0] + -2 + *(short *)((int)piVar3 + 0x2e6) * 2))))) {
              iVar13 = *(short *)((int)piVar3 + 0x2e6) + -1;
              if (*(short *)(piVar3[0xb0] + iVar13 * 2) == sVar4) {
                do {
                  if (iVar13 < 1) goto LAB_008b7d0a;
                  iVar11 = iVar13 * 2;
                  iVar13 = iVar13 + -1;
                } while (*(short *)(piVar3[0xb0] + -2 + iVar11) == *(short *)(piVar2[0x73] + 0x38));
              }
              if (iVar13 < 1) {
LAB_008b7d0a: ;
                *(undefined2 *)((int)piVar3 + 0x2e6) = 0;
              }
              else {
                *(short *)((int)piVar3 + 0x2e6) = (short)iVar13 + 1;
              }
              iVar13 = *(short *)((int)piVar3 + 0x2ee) + -1;
              if (*(short *)(piVar3[0xb2] + -2 + *(short *)((int)piVar3 + 0x2ee) * 2) ==
                  *(short *)(piVar2[0x73] + 0x38)) {
                do {
                  if (iVar13 < 1) goto LAB_008b7d68;
                  iVar11 = iVar13 * 2;
                  iVar13 = iVar13 + -1;
                } while (*(short *)(piVar3[0xb2] + -2 + iVar11) == *(short *)(piVar2[0x73] + 0x38));
              }
              if (0 < iVar13) {
                *(short *)((int)piVar3 + 0x2ee) = (short)iVar13 + 1;
                *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] - (short)local_4;
                break;
              }
LAB_008b7d68: ;
              *(undefined2 *)((int)piVar3 + 0x2ee) = 0;
            }
            *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] - (short)local_4;
            break;
          default: ;
            *(short *)(piVar2 + 0x12) = sVar6 - (short)local_4;
            break;
          case 0xc: ;
          case 0xd: ;
            *(undefined2 *)(piVar2 + 0x12) = 0;
            break;
          case 0xe: ;
          case 0xf: ;
          case 0x10: ;
          case 0x11: ;
          case 0x12: ;
            if (iVar13 == 0x12) {
              local_8 = (int *)0x6;
            }
            else {
              local_8 = (int *)(iVar13 + -0xd);
            }
            sVar6 = sVar6 - (short)piVar2[0x33] * (short)local_8;
            *(short *)(piVar2 + 0x12) = sVar6;
            local_c = (uint *)(piVar2 + (int)local_8 + sVar6 + 0x13);
            piVar8 = local_8;
            if (0 < (int)local_8) {
              do {
                local_4 = piVar8;
                local_10 = (int *)piVar2[(short)piVar2[0x12] + 0x13];
                iVar16 = 1;
                if (1 < piVar2[0x33]) {
                  puVar14 = (uint *)(piVar2 + 0x36);
                  do {
                    iVar15 = util_FixDiv(*local_c,*puVar14);
                    local_10 = (int *)((int)local_10 + iVar15);
                    local_c = local_c + 1;
                    iVar16 = iVar16 + 1;
                    puVar14 = puVar14 + 1;
                  } while (iVar16 < piVar2[0x33]);
                }
                piVar2[(short)piVar2[0x12] + 0x13] = (int)local_10;
                *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + 1;
                local_4 = (int *)((int)local_4 + -1);
                piVar8 = local_4;
              } while (local_4 != (int *)0x0);
            }
            *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] - (short)local_8;
            iVar15 = local_18;
            iVar16 = local_1c;
          }
          iVar10 = local_14;
          if ((short)piVar2[0x12] < 0) {
            *(undefined2 *)(piVar2 + 0x12) = 0;
          }
          break;
        case 0x11: ;
          goto switchD_008b764a_caseD_11;
        case 0x21: ;
          FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
          *(undefined2 *)(piVar2 + 0x12) = 0;
          iVar10 = local_14;
        }
        break;
      case 0xd: ;
        local_1c = piVar2[0x13];
        local_18 = 0;
        piVar2[0x74] = local_1c;
        piVar2[0x75] = 0;
        piVar2[0x76] = piVar2[0x14];
        piVar2[0x77] = 0;
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar15 = 0;
        iVar16 = local_1c;
        break;
      case 0xe: ;
        goto switchD_008b7217_caseD_e;
      case 0x15: ;
        iVar16 = iVar16 + piVar2[0x13];
        iVar15 = iVar15 + piVar2[0x14];
        *(undefined2 *)(piVar2 + 0x12) = 0;
        local_1c = iVar16;
        local_18 = iVar15;
        if (piVar2[8] == 0) {
          local_14 = iVar13;
          FUN_008afde0((int *)piVar2[0x73]);
          iVar10 = local_14;
        }
        break;
      case 0x16: ;
        iVar16 = iVar16 + piVar2[0x13];
        *(undefined2 *)(piVar2 + 0x12) = 0;
        local_1c = iVar16;
        local_14 = iVar13;
        if (piVar2[8] == 0) {
          FUN_008afde0((int *)piVar2[0x73]);
        }
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,uVar18,1);
        iVar10 = local_14;
        break;
      case 0x1e: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar13 = piVar2[0x13];
        FUN_008b0320((int *)piVar2[0x73],uVar17,(short)(iVar15 + iVar13),0);
        iVar15 = iVar15 + iVar13 + piVar2[0x15];
        iVar13 = piVar2[0x14];
        local_18 = iVar15;
        FUN_008b0320((int *)piVar2[0x73],(short)(iVar16 + iVar13),(short)iVar15,0);
        iVar16 = iVar16 + iVar13 + piVar2[0x16];
        local_1c = iVar16;
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)iVar15,1);
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 0x1f: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar13 = piVar2[0x13];
        FUN_008b0320((int *)piVar2[0x73],(short)(iVar16 + iVar13),uVar18,0);
        iVar11 = piVar2[0x15];
        iVar16 = iVar16 + iVar13 + piVar2[0x14];
        local_1c = iVar16;
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)(iVar15 + iVar11),0);
        iVar15 = iVar15 + iVar11 + piVar2[0x16];
LAB_008b7fbb: ;
        local_18 = iVar15;
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)iVar15,1);
        iVar13 = local_14;
switchD_008b7217_caseD_e: ;
        local_14 = iVar13;
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
      }
switchD_008b7217_caseD_2: ;
      local_14 = iVar10;
    } while (local_14 < param_3);
  }
switchD_008b7217_caseD_b: ;
  piVar2[7] = iVar15;
  piVar2[6] = iVar16;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b81a0 @ 0x008b81a0 (SporeApp(V2).c:744241)
int FUN_008b81a0(int param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  iVar4 = (int)*(short *)(param_1 + 0x30);
  iVar1 = 0;
  if (0 < iVar4) {
    do {
      if (*(short *)(*(int *)(param_1 + 0x34) + iVar1 * 2) == param_2) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar4);
  }
  *(uint *)(param_1 + 0x220) = (uint)(iVar1 < iVar4);
  if (iVar1 < iVar4 == 0) {
    iVar1 = *(int *)(param_1 + 0x21c);
    iVar4 = *(int *)(iVar1 + 0x2c);
    iVar2 = 0;
    if (iVar4 != 0) {
      if (0 < iVar4) {
        psVar3 = (short *)(*(int *)(iVar1 + 0x24) + 4);
        do {
          if (*psVar3 == param_2) break;
          iVar2 = iVar2 + 1;
          psVar3 = psVar3 + 4;
        } while (iVar2 < *(int *)(iVar1 + 0x2c));
      }
      *(uint *)(param_1 + 0x220) = (uint)(iVar2 < iVar4);
      if (iVar2 < iVar4 != 0) {
        return CONCAT22((short)((uint)iVar2 >> 0x10),
                        *(undefined2 *)(*(int *)(iVar1 + 0x24) + 6 + iVar2 * 8));
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_008b83d0 @ 0x008b83d0 (SporeApp(V2).c:744352) [ci_lift, code_label, regvars]
int FUN_008b83d0_ghidra(undefined4 param_1, char *param_2, int param_3, int param_4)
{
  extern uint LAB_008b844a();
  extern uint LAB_008b844b();
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int in_EAX;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  short sVar10;
  
  pcVar5 = (char *)tsi_T1Find_212c50(in_EAX,param_2,0,*(int *)(in_EAX + 0x14));
  if (pcVar5 == (char *)0x0) {
    return 0;
  }
  cVar2 = *pcVar5;
  for (iVar6 = 0; (cVar2 != '[' && (iVar6 < 0x20)); iVar6 = iVar6 + 1) {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  }
  pbVar9 = (byte *)(pcVar5 + 1);
  iVar8 = 0;
  if (param_3 < 1) {
    return 0;
  }
  bVar3 = *pbVar9;
  do {
    for (; (bVar3 == 0x20 && (iVar6 < 0x200)); iVar6 = iVar6 + 1) {
      pbVar9 = pbVar9 + 1;
      bVar3 = *pbVar9;
    }
    if (*pbVar9 == 0x5d) {
      return iVar8;
    }
    sVar10 = 0;
    for (pbVar7 = pbVar9; (bVar3 = *pbVar7, bVar3 < 0x30 || (0x39 < bVar3)); pbVar7 = pbVar7 + 1) {
      if (bVar3 == 0x2d) goto LAB_008b844a;
    }
    if (bVar3 != 0x2d) goto LAB_008b844b;
LAB_008b844a: ;
    pbVar7 = pbVar7 + 1;
LAB_008b844b: ;
    bVar4 = *pbVar7;
    while ((0x2f < bVar4 && (bVar4 < 0x3a))) {
      pbVar1 = pbVar7 + 1;
      pbVar7 = pbVar7 + 1;
      sVar10 = sVar10 * 10 + (ushort)bVar4 + -0x30;
      bVar4 = *pbVar1;
    }
    if (bVar3 == 0x2d) {
      sVar10 = -sVar10;
    }
    *(int *)(param_4 + iVar8 * 4) = (int)sVar10;
    iVar8 = iVar8 + 1;
    bVar3 = *pbVar9;
    while (((bVar3 != 0x20 && (iVar6 < 0x200)) && (iVar6 = iVar6 + 1, bVar3 != 0x5d))) {
      pbVar7 = pbVar9 + 1;
      pbVar9 = pbVar9 + 1;
      bVar3 = *pbVar7;
    }
    if (param_3 <= iVar8) {
      return iVar8;
    }
  } while( true );
}

// FUN_008b84d0 @ 0x008b84d0 (SporeApp(V2).c:744424) [ci_lift, code_label, regvars]
int FUN_008b84d0_ghidra(undefined4 param_1, char *param_2, int param_3, int param_4)
{
  extern uint LAB_008b8560();
  extern uint LAB_008b8561();
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int in_EAX;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  short sVar10;
  
  pcVar5 = (char *)tsi_T1Find_212c50(in_EAX,param_2,0,*(int *)(in_EAX + 0x14));
  if (pcVar5 == (char *)0x0) {
    return 0;
  }
  cVar2 = *pcVar5;
  for (iVar8 = 0; ((cVar2 != '{' && (cVar2 != '[')) && (iVar8 < 0x20)); iVar8 = iVar8 + 1) {
    cVar2 = pcVar5[1];
    pcVar5 = pcVar5 + 1;
  }
  pbVar9 = (byte *)(pcVar5 + 1);
  iVar6 = 0;
  if (0 < param_3) {
    bVar3 = *pbVar9;
    do {
      for (; (bVar3 == 0x20 && (iVar8 < 0x200)); iVar8 = iVar8 + 1) {
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar9;
      }
      if (*pbVar9 == 0x7d) {
        return iVar6;
      }
      if (*pbVar9 == 0x5d) {
        return iVar6;
      }
      sVar10 = 0;
      for (pbVar7 = pbVar9; (bVar3 = *pbVar7, bVar3 < 0x30 || (0x39 < bVar3)); pbVar7 = pbVar7 + 1)
      {
        if (bVar3 == 0x2d) goto LAB_008b8560;
      }
      if (bVar3 != 0x2d) goto LAB_008b8561;
LAB_008b8560: ;
      pbVar7 = pbVar7 + 1;
LAB_008b8561: ;
      bVar4 = *pbVar7;
      while ((0x2f < bVar4 && (bVar4 < 0x3a))) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        sVar10 = sVar10 * 10 + (ushort)bVar4 + -0x30;
        bVar4 = *pbVar1;
      }
      if (bVar3 == 0x2d) {
        sVar10 = -sVar10;
      }
      *(int *)(param_4 + iVar6 * 4) = (int)sVar10;
      iVar6 = iVar6 + 1;
      bVar3 = *pbVar9;
      while ((((bVar3 != 0x20 && (iVar8 < 0x200)) && (iVar8 = iVar8 + 1, bVar3 != 0x5d)) &&
             (bVar3 != 0x7d))) {
        pbVar7 = pbVar9 + 1;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar7;
      }
    } while (iVar6 < param_3);
  }
  return iVar6;
}

// FUN_008b85e0 @ 0x008b85e0 (SporeApp(V2).c:744498) [ci_lift, regvars]
int FUN_008b85e0_ghidra(undefined4 param_1, char *param_2, int param_3, int param_4)
{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  pcVar2 = (char *)tsi_T1Find_212c50(in_EAX,param_2,0,*(int *)(in_EAX + 0x14));
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  cVar1 = *pcVar2;
  for (; (cVar1 != '[' && (iVar5 < 0x20)); iVar5 = iVar5 + 1) {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  iVar4 = 0;
  pcVar2 = pcVar2 + 1;
  if (0 < param_3) {
    cVar1 = *pcVar2;
    do {
      for (; (cVar1 == ' ' && (iVar5 < 0x200)); iVar5 = iVar5 + 1) {
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
      }
      if (*pcVar2 == ']') {
        return iVar4;
      }
      iVar3 = FUN_008b6a70(0);
      *(int *)(param_4 + iVar4 * 4) = iVar3;
      cVar1 = *pcVar2;
      iVar4 = iVar4 + 1;
      for (; (cVar1 != ' ' && (iVar5 < 0x200)); iVar5 = iVar5 + 1) {
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
    } while (iVar4 < param_3);
  }
  return iVar4;
}

// FUN_008b8680 @ 0x008b8680 (SporeApp(V2).c:744545) [ci_lift, code_label, regvars]
void FUN_008b8680_ghidra(void)
{
  extern uint LAB_008b8701();
  extern uint LAB_008b872f();
  extern uint LAB_008b8749();
  extern uint LAB_008b878f();
  extern uint LAB_008b87bf();
  char cVar1;
  char *pcVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  
  *(undefined4 *)(unaff_EBX + 0x204) = 0x10000;
  *(undefined4 *)(unaff_EBX + 0x210) = 0x10000;
  iVar4 = 0;
  *(undefined4 *)(unaff_EBX + 0x208) = 0;
  *(undefined4 *)(unaff_EBX + 0x20c) = 0;
  pcVar2 = (char *)tsi_T1Find_212c50(unaff_EBX,"/FontMatrix ",0,*(int *)(unaff_EBX + 0x14));
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    for (; (cVar1 != '[' && (iVar4 < 0x100)); iVar4 = iVar4 + 1) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    while (cVar1 == ' ') {
      if (0xff < iVar4) goto LAB_008b8701;
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
    }
    if (iVar4 < 0x100) {
      iVar3 = FUN_008b6a70(3);
      *(int *)(unaff_EBX + 0x204) = iVar3;
    }
LAB_008b8701: ;
    cVar1 = *pcVar2;
    while (cVar1 != ' ') {
      if (0xff < iVar4) {
        if (*pcVar2 != ' ') goto LAB_008b872f;
        break;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
    }
    do {
      if (0xff < iVar4) goto LAB_008b8749;
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar2 == ' ');
LAB_008b872f: ;
    if (iVar4 < 0x100) {
      iVar3 = FUN_008b6a70(3);
      *(int *)(unaff_EBX + 0x20c) = iVar3;
    }
LAB_008b8749: ;
    cVar1 = *pcVar2;
    while (cVar1 != ' ') {
      if (0xff < iVar4) {
        cVar1 = *pcVar2;
        goto joined_r0x008b8764;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
    }
    do {
      if (0xff < iVar4) goto LAB_008b878f;
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
joined_r0x008b8764: ;
    } while (cVar1 == ' ');
    if (iVar4 < 0x100) {
      iVar3 = FUN_008b6a70(3);
      *(int *)(unaff_EBX + 0x208) = iVar3;
    }
LAB_008b878f: ;
    cVar1 = *pcVar2;
    while (cVar1 != ' ') {
      if (0xff < iVar4) {
        if (*pcVar2 != ' ') goto LAB_008b87bf;
        break;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
    }
    do {
      if (0xff < iVar4) {
        return;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar2 == ' ');
LAB_008b87bf: ;
    if (iVar4 < 0x100) {
      iVar4 = FUN_008b6a70(3);
      *(int *)(unaff_EBX + 0x210) = iVar4;
    }
  }
  return;
}

// C_09OEOHHCMC_1FullName_AA @ 0x008b87e0 (SporeApp(V2).c:744650)
undefined4 * C_09OEOHHCMC_1FullName_AA(int *param_1, undefined4 param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 == 3) {
    pcVar2 = "/FamilyName";
  }
  else {
    if (param_3 != 4) {
      return (undefined4 *)0x0;
    }
    pcVar2 = "/FullName";
  }
  pcVar2 = (char *)tsi_T1Find_212c50((int)param_1,pcVar2,0,param_1[5]);
  if ((pcVar2 != (char *)0x0) &&
     ((((pcVar6 = pcVar2, *pcVar2 == '(' || (pcVar6 = pcVar2 + 1, *pcVar6 == '(')) ||
       (pcVar6 = pcVar2 + 2, *pcVar6 == '(')) || (pcVar6 = pcVar2 + 3, *pcVar6 == '(')))) {
    pcVar6 = pcVar6 + 1;
    iVar7 = 0;
    cVar1 = *pcVar6;
    while ((cVar1 != ')' && (iVar7 < 0x50))) {
      iVar7 = iVar7 + 1;
      cVar1 = pcVar6[iVar7];
    }
    puVar3 = tsi_AllocMem_1c6320(*param_1,iVar7 + 1);
    iVar5 = 0;
    if (0 < iVar7) {
      puVar4 = puVar3;
      iVar8 = iVar7;
      do {
        *(undefined1 *)puVar4 = *(undefined1 *)(((int)pcVar6 - (int)puVar3) + (int)puVar4);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        iVar8 = iVar8 + -1;
        iVar5 = iVar7;
      } while (iVar8 != 0);
    }
    *(undefined1 *)((int)puVar3 + iVar5) = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}

// FUN_008b8890 @ 0x008b8890 (SporeApp(V2).c:744702) [ci_lift, frame, regvars]
void FUN_008b8890_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  short sVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  undefined4 extraout_ECX_01;
  uint uVar9;
#define local_18 GHIDRA_FARR(ushort, [2], 0x18)
#define local_14 GHIDRA_FARR(undefined2, [2], 0x14)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  in_EAX[0x34] = 0;
  iVar3 = FUN_008b85e0(param_1,"/WeightVector",0x10,(int)(in_EAX + 0x35));
  in_EAX[0x33] = iVar3;
  iVar4 = FUN_008b83d0(in_EAX + 0x45,"/BlueValues",0xe,(int)(in_EAX + 0x45));
  iVar3 = in_EAX[5];
  in_EAX[0x53] = (int)(short)iVar4;
  sVar2 = 1;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/BlueFuzz ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    sVar2 = (short)iVar4;
  }
  in_EAX[0x54] = (int)sVar2;
  iVar4 = 0xb35;
  iVar3 = tsi_T1Find_212c50((int)in_EAX,"/BlueScale ",0,iVar3);
  if (iVar3 != 0) {
    iVar4 = FUN_008b6a70(0);
  }
  in_EAX[0x56] = iVar4;
  sVar2 = 7;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/BlueShift ",0,in_EAX[5]);
  uVar8 = extraout_ECX;
  if (pbVar5 != (byte *)0x0) {
    iVar3 = FUN_008b6a20(pbVar5);
    sVar2 = (short)iVar3;
    uVar8 = extraout_ECX_00;
  }
  in_EAX[0x55] = (int)sVar2;
  iVar3 = FUN_008b83d0(uVar8,"/StemSnapH",0xc,(int)(in_EAX + 0x57));
  in_EAX[99] = (int)(short)iVar3;
  iVar4 = FUN_008b83d0((int)(short)iVar3,"/StemSnapV",0xc,(int)(in_EAX + 100));
  iVar3 = in_EAX[5];
  sVar2 = 0;
  in_EAX[0x70] = (int)(short)iVar4;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/StdHW ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    sVar2 = (short)iVar4;
  }
  sVar1 = 0;
  in_EAX[0x71] = (int)sVar2;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/StdVW ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    sVar1 = (short)iVar4;
  }
  in_EAX[0x72] = (int)sVar1;
  iVar4 = 1000;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/em ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar4;
  }
  in_EAX[0x78] = iVar4;
  in_EAX[0x79] = 0;
  iVar4 = 0x7fff;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/ascent ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar4;
  }
  in_EAX[0x7a] = iVar4;
  iVar4 = -0x7fff;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/descent ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar4;
  }
  in_EAX[0x7b] = -iVar4;
  iVar4 = 0;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/UnderlinePosition ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar4;
  }
  in_EAX[0x7f] = iVar4;
  iVar4 = 0;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/UnderlineThickness ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar3 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar3;
  }
  in_EAX[0x80] = iVar4;
  FUN_008b8680();
  iVar4 = 0;
  iVar3 = tsi_T1Find_212c50((int)in_EAX,"/ItalicAngle ",0,in_EAX[5]);
  if (iVar3 != 0) {
    iVar4 = FUN_008b6a70(0);
  }
  in_EAX[0x7e] = iVar4;
  uVar9 = 0;
  pcVar6 = (char *)tsi_T1Find_212c50((int)in_EAX,"/isFixedPitch ",0,in_EAX[5]);
  if (pcVar6 != (char *)0x0) {
    uVar9 = (uint)(*pcVar6 == 't');
  }
  in_EAX[0x85] = uVar9;
  iVar3 = in_EAX[0x7a];
  if ((iVar3 == 0x7fff) || (in_EAX[0x7b] == 0x7fff)) {
    iVar4 = FUN_008b84d0(extraout_ECX_01,"/FontBBox",4,(int)local_10);
    if (iVar4 == 4) {
      if (iVar3 == 0x7fff) {
        in_EAX[0x7a] = local_4;
      }
      if (in_EAX[0x7b] == 0x7fff) {
        in_EAX[0x7b] = local_c;
      }
    }
  }
  if (in_EAX[0x7a] == 0x7fff) {
    iVar3 = FUN_008b81a0((int)in_EAX,0x66);
    if ((ushort)iVar3 != 0) {
      piVar7 = (int *)FUN_008b8230(in_EAX,(ushort)iVar3,local_14,local_18,(int *)0x0,-1);
      if (piVar7 != (int *)0x0) {
        sVar2 = FUN_008b68c0();
        in_EAX[0x7a] = (int)sVar2;
        FUN_008b0280(piVar7);
      }
    }
  }
  if (in_EAX[0x7b] == 0x7fff) {
    iVar3 = FUN_008b81a0((int)in_EAX,0x67);
    if ((ushort)iVar3 != 0) {
      piVar7 = (int *)FUN_008b8230(in_EAX,(ushort)iVar3,local_14,local_18,(int *)0x0,-1);
      if (piVar7 != (int *)0x0) {
        sVar2 = FUN_008b68f0();
        in_EAX[0x7b] = (int)sVar2;
        FUN_008b0280(piVar7);
      }
    }
  }
  in_EAX[0x7d] = in_EAX[0x78];
  in_EAX[0x79] = 0x20;
  if (in_EAX[0x7a] == 0x7fff) {
    in_EAX[0x7a] = 0x2ee;
  }
  if (in_EAX[0x7b] == 0x7fff) {
    in_EAX[0x7b] = -0xfa;
  }
  iVar3 = (in_EAX[0x78] - in_EAX[0x7a]) + in_EAX[0x7b];
  in_EAX[0x7c] = iVar3;
  if (iVar3 < 0) {
    in_EAX[0x7c] = 0;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_008b8c80 @ 0x008b8c80 (SporeApp(V2).c:744872) [frame, regvars]
uint FUN_008b8c80(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined2 extraout_var;
  undefined2 uVar2;
  undefined2 uVar3;
#define local_4 GHIDRA_FARR(ushort, [2], 0x4)
  
  uVar3 = 0;
  piVar1 = (int *)FUN_008b8230(param_1,(ushort)param_2,(undefined2 *)&param_1,local_4,(int *)0x0,-1)
  ;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar3 = SUB42(param_1,0);
    FUN_008b0280(piVar1);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,uVar3);
}
#undef local_4

// FUN_008b8cc0 @ 0x008b8cc0 (SporeApp(V2).c:744895) [ci_lift, code_label, regvars]
void FUN_008b8cc0_ghidra(void)
{
  extern uint LAB_008b8d79();
  extern uint LAB_008b8d7a();
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  short sVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  int *unaff_ESI;
  short sVar11;
  int local_c;
  
  iVar4 = unaff_ESI[3];
  *(undefined2 *)(unaff_ESI + 0x10) = 0;
  unaff_ESI[0x11] = 0;
  pbVar6 = (byte *)tsi_T1Find_212c50((int)unaff_ESI,"/Subrs ",unaff_ESI[4],iVar4);
  if (pbVar6 != (byte *)0x0) {
    iVar7 = FUN_008b6a20(pbVar6);
    *(short *)(unaff_ESI + 0x10) = (short)iVar7;
    puVar8 = tsi_AllocMem_1c6320(*unaff_ESI,(short)iVar7 * 4);
    unaff_ESI[0x11] = (int)puVar8;
    iVar7 = 0;
    if (0 < (short)unaff_ESI[0x10]) {
      do {
        *(undefined4 *)(unaff_ESI[0x11] + iVar7 * 4) = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (short)unaff_ESI[0x10]);
    }
    local_c = 0;
    if (0 < (short)unaff_ESI[0x10]) {
      do {
        iVar7 = unaff_ESI[2];
        pbVar9 = (byte *)tsi_T1Find_212c50((int)unaff_ESI,"dup ",(int)pbVar6 - iVar7,iVar4);
        sVar11 = 0;
        for (pbVar6 = pbVar9; (bVar2 = *pbVar6, bVar2 < 0x30 || (0x39 < bVar2)); pbVar6 = pbVar6 + 1
            ) {
          if (bVar2 == 0x2d) goto LAB_008b8d79;
        }
        if (bVar2 != 0x2d) goto LAB_008b8d7a;
LAB_008b8d79: ;
        pbVar6 = pbVar6 + 1;
LAB_008b8d7a: ;
        bVar3 = *pbVar6;
        while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
          pbVar1 = pbVar6 + 1;
          pbVar6 = pbVar6 + 1;
          sVar11 = sVar11 * 10 + (ushort)bVar3 + -0x30;
          bVar3 = *pbVar1;
        }
        if (bVar2 == 0x2d) {
          sVar11 = -sVar11;
        }
        iVar7 = (int)pbVar9 - iVar7;
        iVar10 = tsi_T1Find_212c50((int)unaff_ESI,"RD ",iVar7,iVar7 + 0x10);
        if (iVar10 == 0) {
          iVar10 = tsi_T1Find_212c50((int)unaff_ESI,"-| ",iVar7,iVar7 + 0x10);
        }
        sVar5 = tsi_T1Find(iVar10 + -5);
        *(int *)(unaff_ESI[0x11] + sVar11 * 4) = iVar10;
        local_c = local_c + 1;
        pbVar6 = (byte *)(sVar5 + iVar10);
      } while (local_c < (short)unaff_ESI[0x10]);
    }
  }
  return;
}

// FUN_008b8f30 @ 0x008b8f30 (SporeApp(V2).c:744969) [ci_lift, code_label, frame, regvars, reloc_const_lab]
void FUN_008b8f30_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_008b8e20();
  extern uint LAB_008b913a();
  extern uint LAB_008b9287();
  extern uint LAB_008b92f7();
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  int *in_EAX;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  char cVar14;
  char cVar15;
  byte *pbVar16;
#define local_24 GHIDRA_FARR(undefined2, [2], 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = in_EAX[3];
  local_10 = in_EAX[2];
  pbVar16 = (byte *)0x0;
  bVar4 = false;
  local_4 = iVar8;
  pbVar7 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/Encoding ",0,iVar8);
  in_EAX[0xb] = (int)pbVar7;
  bVar1 = *pbVar7;
  if ((bVar1 < 0x30) || (0x39 < bVar1)) {
    bVar3 = false;
    if (bVar1 == 0x53) {
      bVar4 = false;
    }
    else if (bVar1 == 0x49) {
      bVar4 = true;
    }
  }
  else {
    bVar3 = true;
  }
  pbVar7 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/CharStrings ",in_EAX[4],iVar8);
  if (pbVar7 == (byte *)0x0) {
    PrimeT2KInputStream(*in_EAX,0x2729);
  }
  in_EAX[5] = (int)pbVar7 - in_EAX[2];
  iVar8 = FUN_008b6a20(pbVar7);
  *(short *)(in_EAX + 0xc) = (short)iVar8;
  if (bVar3) {
    local_20 = FUN_008b6a20((byte *)in_EAX[0xb]);
    local_20 = local_20 & 0xffff;
  }
  else {
    local_20 = 0x100;
  }
  puVar9 = tsi_AllocMem_1c6320(*in_EAX,(short)iVar8 * 2);
  in_EAX[0xd] = (int)puVar9;
  puVar9 = tsi_AllocMem_1c6320(*in_EAX,(short)in_EAX[0xc] * 2);
  in_EAX[0xe] = (int)puVar9;
  puVar9 = tsi_AllocMem_1c6320(*in_EAX,(short)in_EAX[0xc] * 4);
  in_EAX[0xf] = (int)puVar9;
  piVar10 = C_0O_IMECDIKM_1CharStrings_5_AA(*in_EAX,(int)(short)in_EAX[0xc],((int)LAB_008b8e20),(int)in_EAX);
  in_EAX[0x87] = (int)piVar10;
  iVar8 = 0;
  if (0 < (short)in_EAX[0xc]) {
    do {
      *(undefined2 *)(in_EAX[0xd] + iVar8 * 2) = 0xffff;
      *(undefined2 *)(in_EAX[0xe] + iVar8 * 2) = 0xffff;
      *(undefined4 *)(in_EAX[0xf] + iVar8 * 4) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (short)in_EAX[0xc]);
  }
  *(undefined2 *)(in_EAX + 0x86) = 0;
  *(undefined2 *)((int)in_EAX + 0x21a) = 0xff;
  in_EAX[0x85] = 0;
  *(uint *)(in_EAX[0x87] + 0x28) = local_20 & 0xffff;
  iVar8 = (int)pbVar7 - in_EAX[2];
  local_1c = 0;
  local_18 = 0;
  cVar5 = '\0';
  cVar2 = '\0';
  cVar14 = '\0';
  local_8 = iVar8;
  if (iVar8 < local_4) {
    do {
      cVar15 = cVar2;
      cVar2 = *(char *)(iVar8 + local_10);
      if (local_1c == 0) {
        if (cVar2 == '/') {
          pbVar16 = (byte *)(iVar8 + 1 + local_10);
        }
        else if ((cVar5 == ' ') && (cVar2 == ' ')) {
          if (cVar14 == 'R') {
            if (cVar15 == 'D') {
LAB_008b913a: ;
              local_c = 0;
              local_8 = iVar8;
              sVar6 = tsi_T1Find(iVar8 + -4 + local_10);
              local_1c = (int)sVar6;
              bVar1 = *pbVar16;
              pbVar7 = pbVar16;
              for (iVar11 = 0; (0x20 < bVar1 && (iVar11 < 0x3f)); iVar11 = iVar11 + 1) {
                pbVar7 = pbVar7 + 1;
                bVar1 = *pbVar7;
              }
              *pbVar7 = 0;
              *(int *)(in_EAX[0xf] + local_18 * 4) = iVar8 + 1 + local_10;
              iVar8 = local_18 * 2;
              if (bVar3) {
                FUN_008b6f90(pbVar16,(undefined2 *)(in_EAX[0xe] + iVar8),local_24,
                             (undefined2 *)&local_14);
                local_c = 0xfffe;
                uVar12 = FUN_008b7030((char *)pbVar16,(undefined2 *)&local_c);
                *(short *)(iVar8 + in_EAX[0xd]) = (short)uVar12;
                sVar6 = *(short *)(iVar8 + in_EAX[0xd]);
                if ((sVar6 != -1) && (uVar12 = local_c, sVar6 != -0xb)) goto LAB_008b92f7;
                uVar12 = local_20 & 0xffff;
                *(short *)(iVar8 + in_EAX[0xd]) = (short)local_20;
                local_20 = local_20 + 1;
LAB_008b9287: ;
                if (*(int *)(in_EAX[0x87] + 0x24) == 0) {
                  puVar9 = tsi_AllocMem_1c6320(*in_EAX,(short)in_EAX[0xc] * 8);
                  *(undefined4 **)(in_EAX[0x87] + 0x24) = puVar9;
                }
                *(byte **)(*(int *)(in_EAX[0x87] + 0x24) + *(int *)(in_EAX[0x87] + 0x2c) * 8) =
                     pbVar16;
                *(short *)(*(int *)(in_EAX[0x87] + 0x24) + 4 + *(int *)(in_EAX[0x87] + 0x2c) * 8) =
                     (short)uVar12;
                *(undefined2 *)
                 (*(int *)(in_EAX[0x87] + 0x24) + 6 + *(int *)(in_EAX[0x87] + 0x2c) * 8) =
                     (undefined2)local_18;
                *(int *)(in_EAX[0x87] + 0x2c) = *(int *)(in_EAX[0x87] + 0x2c) + 1;
              }
              else {
                local_14 = 0xfffe;
                uVar13 = FUN_008b6f90(pbVar16,(undefined2 *)(in_EAX[0xe] + iVar8),local_24,
                                      (undefined2 *)&local_14);
                *(short *)(iVar8 + in_EAX[0xd]) = (short)uVar13;
                if (bVar4) {
                  *(undefined2 *)(iVar8 + in_EAX[0xd]) = local_24[0];
                }
                else {
                  *(undefined2 *)(iVar8 + in_EAX[0xd]) = *(undefined2 *)(iVar8 + in_EAX[0xe]);
                }
                sVar6 = *(short *)(iVar8 + in_EAX[0xd]);
                if ((sVar6 == -1) || (uVar12 = local_14, sVar6 == -0xb)) {
                  uVar12 = local_20 & 0xffff;
                  *(short *)(iVar8 + in_EAX[0xd]) = (short)local_20;
                  local_20 = local_20 + 1;
                  local_c = 1;
                }
                *(undefined2 *)(iVar8 + in_EAX[0xe]) = *(undefined2 *)(iVar8 + in_EAX[0xd]);
                uVar12 = uVar12 & 0xffff;
                if (local_c != 0) goto LAB_008b9287;
LAB_008b92f7: ;
                FUN_008d1c50(in_EAX[0x87],uVar12,*(undefined2 *)(iVar8 + in_EAX[0xd]),pbVar16);
              }
              local_18 = local_18 + 1;
              iVar8 = local_8;
              if ((short)in_EAX[0xc] <= local_18) break;
            }
          }
          else if ((cVar14 == '-') && (cVar15 == '|')) goto LAB_008b913a;
        }
      }
      else {
        local_1c = local_1c + -1;
      }
      iVar8 = iVar8 + 1;
      cVar5 = cVar14;
      cVar14 = cVar15;
      local_8 = iVar8;
    } while (iVar8 < local_4);
  }
  iVar8 = *(int *)(in_EAX[0x87] + 0x24);
  if (iVar8 != 0) {
    piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,iVar8,*(int *)(in_EAX[0x87] + 0x2c) * 8);
    *(int **)(in_EAX[0x87] + 0x24) = piVar10;
  }
  if (*(ushort *)((int)in_EAX + 0x21a) + 1 < (local_20 & 0xffff)) {
    *(short *)((int)in_EAX + 0x21a) = (short)local_20 + -1;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b9390 @ 0x008b9390 (SporeApp(V2).c:745165) [ci_lift, code_label, regvars]
int FUN_008b9390_ghidra(int param_1, char *param_2, int param_3)
{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  do {
    if (param_3 <= in_EAX) {
      return 0;
    }
    if (*param_2 == *(char *)(in_EAX + param_1)) {
      uVar3 = 1;
      if ((uint)((int)pcVar2 - (int)(param_2 + 1)) < 2) {
        return uVar3 + in_EAX + param_1;
      }
      while (*(char *)(in_EAX + param_1 + uVar3) == param_2[uVar3]) {
        uVar3 = uVar3 + 1;
        if ((uint)((int)pcVar2 - (int)(param_2 + 1)) <= uVar3) return uVar3 + in_EAX + param_1;
      }
    }
    in_EAX = in_EAX + 1;
  } while( true );
}

// FUN_008b9400 @ 0x008b9400 (SporeApp(V2).c:745199) [ci_lift, code_label, frame]
int * FUN_008b9400_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_008b9639();
  extern uint LAB_008b963a();
  extern uint LAB_008b99b9();
  extern uint LAB_008b99ba();
  extern uint LAB_008b9bb9();
  extern uint LAB_008b9bba();
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  ushort uVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FARR(undefined2, [2], 0x98)
#define local_94 GHIDRA_FVAR(byte *, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FARR(byte, [64], 0x80)
#define local_40 GHIDRA_FARR(byte, [64], 0x40)
  
  local_a4 = 0;
  local_9c = 0;
  local_88 = 0;
  local_a0 = 0;
  piVar6 = tsi_AllocMem_1c6320(param_2,0x10);
  local_94 = (byte *)(param_3 + param_4);
  *piVar6 = param_2;
  *(undefined2 *)(piVar6 + 1) = 0;
  piVar6[3] = 0;
  local_90 = piVar6;
  pbVar7 = (byte *)FUN_008b9390(param_3,"StartKernPairs",param_4);
  if (pbVar7 != (byte *)0x0) {
    uVar8 = FUN_008b6a20(pbVar7);
    sVar14 = (short)uVar8;
    *(undefined2 *)((int)piVar6 + 6) = 0;
    *(short *)(piVar6 + 1) = sVar14;
    *(undefined2 *)(piVar6 + 2) = 0;
    *(undefined2 *)((int)piVar6 + 10) = 0;
    local_84 = (int)sVar14;
    puVar9 = tsi_AllocMem_1c6320(param_2,(uVar8 & 0xffff) * 8);
    piVar6[3] = (int)puVar9;
    uVar5 = 0;
    if (0 < sVar14) {
      do {
        if (local_94 < pbVar7 + 0x50) {
          local_b4 = (int)local_94 - (int)pbVar7;
          if (local_b4 < 0xb) break;
        }
        else {
          local_b4 = 0x50;
        }
        bVar4 = false;
        iVar15 = 0;
        pbVar10 = (byte *)FUN_008b9390((int)pbVar7,"KP ",local_b4 + -2);
        if (pbVar10 != (byte *)0x0) {
          bVar2 = *pbVar10;
          bVar4 = true;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x20 && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_40[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          local_40[iVar12] = 0;
          FUN_008b6f90(local_40,(undefined2 *)&local_a4,(undefined2 *)&local_8c,local_98);
          iVar12 = (int)*(short *)(param_1 + 0x30);
          local_a0 = *(int *)(param_1 + 0x38);
          uVar8 = 0;
          local_a8 = 0;
          if (0 < iVar12) {
            do {
              local_a8 = uVar8;
              if (*(short *)(local_a0 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
              local_a8 = uVar8;
            } while ((int)uVar8 < iVar12);
          }
          bVar2 = *pbVar10;
          local_88 = local_a8 & 0xffff;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar13 = 0; (bVar2 != 0x20 && (iVar13 < 0x3f)); iVar13 = iVar13 + 1) {
            pbVar10 = pbVar10 + 1;
            local_80[iVar13] = bVar2;
            bVar2 = *pbVar10;
          }
          local_80[iVar13] = 0;
          FUN_008b6f90(local_80,(undefined2 *)&local_a4,(undefined2 *)&local_8c,local_98);
          uVar8 = 0;
          if (0 < iVar12) {
            do {
              if (*(short *)(local_a0 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < iVar12);
          }
          bVar2 = *pbVar10;
          local_a0 = uVar8 & 0xffff;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          sVar14 = 0;
          for (pbVar7 = pbVar10; (bVar2 = *pbVar7, bVar2 < 0x30 || (0x39 < bVar2));
              pbVar7 = pbVar7 + 1) {
            if (bVar2 == 0x2d) goto LAB_008b9639;
          }
          if (bVar2 != 0x2d) goto LAB_008b963a;
LAB_008b9639: ;
          pbVar7 = pbVar7 + 1;
LAB_008b963a: ;
          bVar3 = *pbVar7;
          while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
            pbVar1 = pbVar7 + 1;
            pbVar7 = pbVar7 + 1;
            sVar14 = sVar14 * 10 + (ushort)bVar3 + -0x30;
            bVar3 = *pbVar1;
          }
          if (bVar2 == 0x2d) {
            sVar14 = -sVar14;
          }
          bVar2 = *pbVar10;
          pbVar7 = pbVar10;
          for (; (bVar2 != 0x20 && ((int)(uint)uVar5 < local_b4)); uVar5 = uVar5 + 1) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *(uint *)((uint)uVar5 * 8 + local_90[3]) = local_a8 << 0x10 | uVar8 & 0xffff;
          *(short *)((uint)uVar5 * 8 + 4 + local_90[3]) = sVar14;
          if (local_94 < pbVar7 + 0x50) {
            local_b4 = (int)local_94 - (int)pbVar7;
            if (local_b4 < 0xb) break;
          }
          else {
            local_b4 = 0x50;
          }
        }
        iVar15 = 0;
        pbVar10 = (byte *)FUN_008b9390((int)pbVar7,"KPH",local_b4 + -3);
        if (pbVar10 != (byte *)0x0) {
          bVar2 = *pbVar10;
          bVar4 = true;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x3c && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x3e && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_40[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          local_40[iVar12] = 0;
          if ((byte)(local_40[0] - 0x30) < 10) {
            local_a4 = (uint)(ushort)((short)(char)local_40[0] - 0x30);
          }
          else if ((byte)(local_40[0] + 0xbf) < 6) {
            local_a4 = (uint)(ushort)((short)(char)local_80[0] - 0x37);
          }
          else if ((byte)(local_40[0] + 0x9f) < 6) {
            local_a4 = (uint)(ushort)((short)(char)local_80[0] - 0x57);
          }
          if ((byte)(local_40[1] - 0x30) < 10) {
            local_9c = (uint)(ushort)((short)(char)local_40[1] - 0x30);
          }
          else if ((byte)(local_40[1] + 0xbf) < 6) {
            local_9c = (uint)(ushort)((short)(char)local_40[1] - 0x37);
          }
          else if ((byte)(local_40[1] + 0x9f) < 6) {
            local_9c = (uint)(ushort)((short)(char)local_40[1] - 0x57);
          }
          iVar12 = *(int *)(param_1 + 0x38);
          uVar16 = local_9c & 0xf | (local_a4 & 0xfff) << 4;
          local_8c = (int)*(short *)(param_1 + 0x30);
          uVar8 = 0;
          local_a8 = 0;
          if (0 < local_8c) {
            do {
              local_a8 = uVar8;
              if (*(short *)(iVar12 + uVar8 * 2) == (short)uVar16) break;
              uVar8 = uVar8 + 1;
              local_a8 = uVar8;
            } while ((int)uVar8 < local_8c);
          }
          bVar2 = *pbVar10;
          local_88 = local_a8 & 0xffff;
          for (; (bVar2 == 0x3e && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x3c && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar13 = 0; (bVar2 != 0x3e && (iVar13 < 0x3f)); iVar13 = iVar13 + 1) {
            pbVar10 = pbVar10 + 1;
            local_80[iVar13] = bVar2;
            bVar2 = *pbVar10;
          }
          local_80[iVar13] = 0;
          if ((byte)(local_80[0] - 0x30) < 10) {
            uVar11 = (short)(char)local_80[0] - 0x30;
LAB_008b98e5: ;
            uVar16 = (uint)uVar11;
          }
          else {
            if ((byte)(local_80[0] + 0xbf) < 6) {
              uVar11 = (short)(char)local_80[0] - 0x37;
              goto LAB_008b98e5;
            }
            if ((byte)(local_80[0] + 0x9f) < 6) {
              uVar11 = (short)(char)local_80[0] - 0x57;
              goto LAB_008b98e5;
            }
          }
          if ((byte)(local_80[1] - 0x30) < 10) {
            uVar11 = (short)(char)local_80[1] - 0x30;
LAB_008b9926: ;
            local_9c = (uint)uVar11;
          }
          else {
            if ((byte)(local_80[1] + 0xbf) < 6) {
              uVar11 = (short)(char)local_80[1] - 0x37;
              goto LAB_008b9926;
            }
            if ((byte)(local_80[1] + 0x9f) < 6) {
              uVar11 = (short)(char)local_80[1] - 0x57;
              goto LAB_008b9926;
            }
          }
          local_a4 = local_9c & 0xf | (uVar16 & 0xfff) << 4;
          uVar8 = 0;
          if (0 < local_8c) {
            do {
              if (*(short *)(iVar12 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < local_8c);
          }
          bVar2 = *pbVar10;
          local_a0 = uVar8 & 0xffff;
          for (; (bVar2 == 0x3e && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x20 && ((int)(uint)uVar5 < local_b4)); uVar5 = uVar5 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          sVar14 = 0;
          for (pbVar7 = pbVar10; (bVar2 = *pbVar7, bVar2 < 0x30 || (0x39 < bVar2));
              pbVar7 = pbVar7 + 1) {
            if (bVar2 == 0x2d) goto LAB_008b99b9;
          }
          if (bVar2 != 0x2d) goto LAB_008b99ba;
LAB_008b99b9: ;
          pbVar7 = pbVar7 + 1;
LAB_008b99ba: ;
          bVar3 = *pbVar7;
          while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
            pbVar1 = pbVar7 + 1;
            pbVar7 = pbVar7 + 1;
            sVar14 = sVar14 * 10 + (ushort)bVar3 + -0x30;
            bVar3 = *pbVar1;
          }
          if (bVar2 == 0x2d) {
            sVar14 = -sVar14;
          }
          bVar2 = *pbVar10;
          pbVar7 = pbVar10;
          for (; (bVar2 != 0x20 && ((int)(uint)uVar5 < local_b4)); uVar5 = uVar5 + 1) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *(uint *)((uint)uVar5 * 8 + local_90[3]) = local_a8 << 0x10 | uVar8 & 0xffff;
          *(short *)((uint)uVar5 * 8 + 4 + local_90[3]) = sVar14;
          if (local_94 < pbVar7 + 0x50) {
            local_b4 = (int)local_94 - (int)pbVar7;
            if (local_b4 < 0xb) break;
          }
          else {
            local_b4 = 0x50;
          }
        }
        iVar15 = 0;
        pbVar10 = (byte *)FUN_008b9390((int)pbVar7,"KPX",local_b4 + -3);
        if (pbVar10 != (byte *)0x0) {
          bVar2 = *pbVar10;
          bVar4 = true;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x20 && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_40[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          local_40[iVar12] = 0;
          FUN_008b6f90(local_40,(undefined2 *)&local_a4,(undefined2 *)&local_8c,local_98);
          iVar12 = (int)*(short *)(param_1 + 0x30);
          local_a0 = *(int *)(param_1 + 0x38);
          uVar8 = 0;
          local_a8 = 0;
          if (0 < iVar12) {
            do {
              local_a8 = uVar8;
              if (*(short *)(local_a0 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
              local_a8 = uVar8;
            } while ((int)uVar8 < iVar12);
          }
          bVar2 = *pbVar10;
          local_88 = local_a8 & 0xffff;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar13 = 0; (bVar2 != 0x20 && (iVar13 < 0x3f)); iVar13 = iVar13 + 1) {
            pbVar10 = pbVar10 + 1;
            local_80[iVar13] = bVar2;
            bVar2 = *pbVar10;
          }
          local_80[iVar13] = 0;
          FUN_008b6f90(local_80,(undefined2 *)&local_a4,(undefined2 *)&local_8c,local_98);
          uVar8 = 0;
          if (0 < iVar12) {
            do {
              if (*(short *)(local_a0 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < iVar12);
          }
          bVar2 = *pbVar10;
          local_a0 = uVar8 & 0xffff;
          pbVar7 = pbVar10;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          sVar14 = 0;
          for (pbVar10 = pbVar7; (bVar2 = *pbVar10, bVar2 < 0x30 || (0x39 < bVar2));
              pbVar10 = pbVar10 + 1) {
            if (bVar2 == 0x2d) goto LAB_008b9bb9;
          }
          if (bVar2 != 0x2d) goto LAB_008b9bba;
LAB_008b9bb9: ;
          pbVar10 = pbVar10 + 1;
LAB_008b9bba: ;
          bVar3 = *pbVar10;
          while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
            pbVar1 = pbVar10 + 1;
            pbVar10 = pbVar10 + 1;
            sVar14 = sVar14 * 10 + (ushort)bVar3 + -0x30;
            bVar3 = *pbVar1;
          }
          if (bVar2 == 0x2d) {
            sVar14 = -sVar14;
          }
          *(uint *)((uint)uVar5 * 8 + local_90[3]) = local_a8 << 0x10 | uVar8 & 0xffff;
          *(short *)((uint)uVar5 * 8 + 4 + local_90[3]) = sVar14;
          if (local_94 < pbVar7 + 0x50) {
            local_b4 = (int)local_94 - (int)pbVar7;
            if (local_b4 < 0xb) break;
          }
          else {
            local_b4 = 0x50;
          }
        }
        iVar15 = 0;
        pbVar10 = (byte *)FUN_008b9390((int)pbVar7,"KPY",local_b4 + -3);
        if (pbVar10 == (byte *)0x0) {
          if (!bVar4) break;
        }
        else {
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x20 && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_40[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          local_40[iVar12] = 0;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x20 && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_80[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          local_80[iVar12] = 0;
          pbVar7 = pbVar10;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *(uint *)((uint)uVar5 * 8 + local_90[3]) =
               CONCAT22((undefined2)local_88,(undefined2)local_a0);
          *(undefined2 *)((uint)uVar5 * 8 + 4 + local_90[3]) = 0;
          if ((local_94 < pbVar7 + 0x50) && ((int)local_94 - (int)pbVar7 < 0xb)) break;
        }
        uVar5 = uVar5 + 1;
      } while ((int)(uint)uVar5 < local_84);
      piVar6 = local_90;
      if (uVar5 == 0) {
        return local_90;
      }
      *(ushort *)(local_90 + 1) = uVar5;
      Delete_sfnt_OffsetTable(local_90[3],(uint)uVar5);
      return piVar6;
    }
  }
  return piVar6;
}
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_40

// FUN_008b9d90 @ 0x008b9d90 (SporeApp(V2).c:745657)
int * FUN_008b9d90(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = tsi_AllocMem_1c6320(param_2,0x10);
  *piVar1 = param_2;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = 1;
  puVar2 = tsi_AllocMem_1c6320(param_2,4);
  piVar1[3] = (int)puVar2;
  piVar3 = tsi_AllocMem_1c6320(param_2,0x14);
  *(undefined2 *)(piVar3 + 1) = 0;
  piVar3[4] = 0;
  *(undefined2 *)(piVar3 + 3) = 1;
  *piVar3 = param_2;
  piVar3[2] = 0x14;
  piVar4 = FUN_008b9400(param_1,param_2,param_3,param_4);
  piVar3[4] = (int)piVar4;
  *(int **)piVar1[3] = piVar3;
  return piVar1;
}

// FUN_008b9e10 @ 0x008b9e10 (SporeApp(V2).c:745685) [ci_lift, code_label, regvars]
int * FUN_008b9e10_ghidra(int param_1, int *param_2, int param_3)
{
  extern uint LAB_008b9e89();
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  
  piVar2 = tsi_AllocMem_1c6320(param_1,0x224);
  *piVar2 = param_1;
  piVar2[0x73] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  iVar3 = FUN_008cc2c0(param_2);
  if ((char)param_2[0x8e] == '\0') {
    iVar3 = FUN_008b6f00(0x14);
    if (iVar3 != 0) {
      FUN_008d1440(param_1,(int)piVar2);
      return (int *)0x0;
    }
    if (*param_2 == 0) {
      if (param_2[1] == 0) goto LAB_008b9e89;
    }
    else if (param_2[1] != 0) goto LAB_008b9e89;
    *(undefined1 *)(param_2 + 0x8e) = 1;
  }
  else {
    piVar2[1] = iVar3;
    piVar2[2] = iVar3;
    piVar2[3] = param_3;
    iVar5 = tsi_T1Find_212c50((int)piVar2,"ntfile eexec",0,param_3);
    piVar2[4] = iVar5 - iVar3;
  }
LAB_008b9e89: ;
  piVar2[0xd] = 0;
  piVar2[0xe] = 0;
  piVar2[0xf] = 0;
  piVar2[0x11] = 0;
  piVar2[5] = piVar2[3];
  piVar2[4] = 0;
  FUN_008b8f30();
  FUN_008b8cc0();
  uVar1 = 4;
  pbVar4 = (byte *)tsi_T1Find_212c50((int)piVar2,"/lenIV ",0,piVar2[5]);
  uVar6 = extraout_ECX;
  if (pbVar4 != (byte *)0x0) {
    iVar3 = FUN_008b6a20(pbVar4);
    uVar1 = (undefined2)iVar3;
    uVar6 = extraout_ECX_00;
  }
  *(undefined2 *)(piVar2 + 10) = uVar1;
  FUN_008b8890(uVar6);
  return piVar2;
}

// FUN_008b9f20 @ 0x008b9f20 (SporeApp(V2).c:745746)
void FUN_008b9f20(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008b0280((int *)param_1[0x73]);
    if (param_1[2] != param_1[1]) {
      FUN_008d1440(*param_1,param_1[2]);
    }
    FUN_008d1440(*param_1,param_1[0xd]);
    FUN_008d1440(*param_1,param_1[0xe]);
    FUN_008d1440(*param_1,param_1[0xf]);
    FUN_008d1440(*param_1,param_1[0x11]);
    FUN_008d1cb0((int *)param_1[0x87]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008b9fa0 @ 0x008b9fa0 (SporeApp(V2).c:745766)
undefined1 FUN_008b9fa0(int *param_1)
{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = param_1[0x87];
  if (*param_1 == 0) {
    param_1[0x87] = iVar2 + 1;
    iVar2 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar2,1);
    if (iVar2 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      return 0;
    }
    return (char)param_1[3];
  }
  if (param_1[1] != 0) {
    if ((uint)param_1[0x85] < (iVar2 - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar1 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
    return uVar1;
  }
  uVar1 = *(undefined1 *)(iVar2 + *param_1);
  param_1[0x87] = iVar2 + 1;
  return uVar1;
}

// FUN_008ba050 @ 0x008ba050 (SporeApp(V2).c:745797)
short FUN_008ba050(int *param_1)
{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  
  if (*param_1 == 0) {
    iVar3 = param_1[0x87];
    param_1[0x87] = iVar3 + 1;
    iVar3 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      bVar2 = 0;
    }
    else {
      bVar2 = *(byte *)(param_1 + 3);
    }
  }
  else if (param_1[1] == 0) {
    bVar2 = *(byte *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        FUN_008cc0b0(param_1);
      }
      uVar1 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
      return CONCAT11(bVar2,uVar1);
    }
    uVar1 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
    return CONCAT11(bVar2,uVar1);
  }
  iVar3 = param_1[0x87];
  param_1[0x87] = iVar3 + 1;
  iVar3 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar3,1);
  if (iVar3 < 0) {
    PrimeT2KInputStream(param_1[0x8b],0x2728);
    return (ushort)bVar2 << 8;
  }
  return CONCAT11(bVar2,(char)param_1[3]);
}

// FUN_008ba1c0 @ 0x008ba1c0 (SporeApp(V2).c:745852)
uint FUN_008ba1c0(int *param_1)
{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    iVar4 = param_1[0x87];
    param_1[0x87] = iVar4 + 1;
    iVar4 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar4,1);
    if (iVar4 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar2 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar2 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 == 0) {
    iVar4 = param_1[0x87];
    param_1[0x87] = iVar4 + 1;
    iVar4 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar4,1);
    if (iVar4 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar3 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar3 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  uVar1 = CONCAT11(uVar2,uVar3);
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        FUN_008cc0b0(param_1);
      }
      uVar2 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
      return (uint)CONCAT21(uVar1,uVar2);
    }
    uVar2 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
    return (uint)CONCAT21(uVar1,uVar2);
  }
  iVar4 = param_1[0x87];
  param_1[0x87] = iVar4 + 1;
  iVar4 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar4,1);
  if (iVar4 < 0) {
    PrimeT2KInputStream(param_1[0x8b],0x2728);
    return (uint)uVar1 << 8;
  }
  return (uint)CONCAT21(uVar1,(char)param_1[3]);
}

// FUN_008ba3d0 @ 0x008ba3d0 (SporeApp(V2).c:745932)
int FUN_008ba3d0(int *param_1)
{
  uint3 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  
  if (*param_1 == 0) {
    iVar5 = param_1[0x87];
    param_1[0x87] = iVar5 + 1;
    iVar5 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar5,1);
    if (iVar5 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar2 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar2 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 == 0) {
    iVar5 = param_1[0x87];
    param_1[0x87] = iVar5 + 1;
    iVar5 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar5,1);
    if (iVar5 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar3 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar3 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 == 0) {
    iVar5 = param_1[0x87];
    param_1[0x87] = iVar5 + 1;
    iVar5 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar5,1);
    if (iVar5 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar4 = 0;
    }
    else {
      uVar4 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar4 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar4 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  uVar1 = CONCAT21(CONCAT11(uVar2,uVar3),uVar4);
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        FUN_008cc0b0(param_1);
      }
      uVar2 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
      return CONCAT31(uVar1,uVar2);
    }
    uVar2 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
    return CONCAT31(uVar1,uVar2);
  }
  iVar5 = param_1[0x87];
  param_1[0x87] = iVar5 + 1;
  iVar5 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar5,1);
  if (iVar5 < 0) {
    PrimeT2KInputStream(param_1[0x8b],0x2728);
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,(char)param_1[3]);
}

// FUN_008ba680 @ 0x008ba680 (SporeApp(V2).c:746036) [ci_lift, frame, regvars, ret_tailcall, unknown_ret]
undefined4 FUN_008ba680_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  byte bVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
#define local_48 GHIDRA_FARR(byte, [4], 0x48)
#define local_44 GHIDRA_FARR(char, [68], 0x44)
  
  iVar3 = 0;
  do {
    if (*unaff_EDI == 0) {
      iVar2 = unaff_EDI[0x87];
      unaff_EDI[0x87] = iVar2 + 1;
      iVar2 = (*(code *)unaff_EDI[1])(unaff_EDI[2],unaff_EDI + 3,iVar2,1);
      if (iVar2 < 0) {
        PrimeT2KInputStream(unaff_EDI[0x8b],0x2728);
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)(unaff_EDI + 3);
      }
    }
    else if (unaff_EDI[1] == 0) {
      bVar1 = *(byte *)(unaff_EDI[0x87] + *unaff_EDI);
      unaff_EDI[0x87] = unaff_EDI[0x87] + 1;
    }
    else {
      if ((uint)unaff_EDI[0x85] < (unaff_EDI[0x87] - unaff_EDI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_EDI);
      }
      bVar1 = *(byte *)((unaff_EDI[0x87] - unaff_EDI[0x86]) + *unaff_EDI);
      unaff_EDI[0x87] = unaff_EDI[0x87] + 1;
    }
    local_48[1] = bVar1 & 0xf;
    local_48[0] = bVar1 >> 4;
    iVar2 = 0;
    do {
      switch(local_48[iVar2]) {
      case 10: ;
        local_44[iVar3] = '.';
        break;
      case 0xb: ;
        local_44[iVar3] = 'E';
        break;
      case 0xc: ;
        local_44[iVar3] = 'E';
        iVar3 = iVar3 + 1;
      case 0xe: ;
        local_44[iVar3] = '-';
        break;
      case 0xd: ;
        goto switchD_008ba74f_caseD_d;
      case 0xf: ;
        local_44[iVar3] = '\0';
        return (undefined4)FUN_008b6a70(0);
      default: ;
        local_44[iVar3] = local_48[iVar2] + 0x30;
      }
      iVar3 = iVar3 + 1;
switchD_008ba74f_caseD_d: ;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44

// FUN_008ba7c0 @ 0x008ba7c0 (SporeApp(V2).c:746106) [ci_lift, regvars]
uint FUN_008ba7c0_ghidra(void)
{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int in_EAX;
  uint uVar5;
  int iVar6;
  int *unaff_ESI;
  
  uVar5 = 0;
  if (in_EAX == 0x1c) {
    if (*unaff_ESI == 0) {
      iVar6 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar6 + 1;
      iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar5 = 0;
      }
      else {
        uVar5 = (uint)*(byte *)(unaff_ESI + 3);
      }
    }
    else if (unaff_ESI[1] == 0) {
      bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      uVar5 = (uint)bVar1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      uVar5 = (uint)bVar1;
    }
  }
  else {
    if (in_EAX != 0x1d) {
      if (in_EAX < 0xf7) {
        return in_EAX - 0x8b;
      }
      if (0xfa < in_EAX) {
        if (in_EAX < 0xff) {
          if (*unaff_ESI != 0) {
            iVar6 = unaff_ESI[0x87];
            if (unaff_ESI[1] != 0) {
              if ((uint)unaff_ESI[0x85] < (iVar6 - unaff_ESI[0x86]) + 1U) {
                FUN_008cc0b0(unaff_ESI);
              }
              bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
              unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
              return (in_EAX * -0x100 + 0xfa94) - (uint)bVar1;
            }
            bVar1 = *(byte *)(iVar6 + *unaff_ESI);
            unaff_ESI[0x87] = iVar6 + 1;
            return (in_EAX * -0x100 + 0xfa94) - (uint)bVar1;
          }
          iVar6 = unaff_ESI[0x87];
          unaff_ESI[0x87] = iVar6 + 1;
          iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
          if (iVar6 < 0) {
            PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
            return in_EAX * -0x100 + 0xfa94;
          }
          uVar5 = (in_EAX * -0x100 + 0xfa94) - (uint)*(byte *)(unaff_ESI + 3);
        }
        return uVar5;
      }
      if (*unaff_ESI == 0) {
        iVar6 = unaff_ESI[0x87];
        unaff_ESI[0x87] = iVar6 + 1;
        iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
        if (iVar6 < 0) {
          PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
          return in_EAX * 0x100 - 0xf694;
        }
        return in_EAX * 0x100 + -0xf694 + (uint)*(byte *)(unaff_ESI + 3);
      }
      if (unaff_ESI[1] != 0) {
        if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
          FUN_008cc0b0(unaff_ESI);
        }
        bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
        unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
        return in_EAX * 0x100 + -0xf694 + (uint)bVar1;
      }
      bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      return in_EAX * 0x100 + -0xf694 + (uint)bVar1;
    }
    if (*unaff_ESI == 0) {
      iVar6 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar6 + 1;
      iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar2 = 0;
      }
      else {
        uVar2 = (undefined1)unaff_ESI[3];
      }
    }
    else if (unaff_ESI[1] == 0) {
      uVar2 = *(undefined1 *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      uVar2 = *(undefined1 *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    if (*unaff_ESI == 0) {
      iVar6 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar6 + 1;
      iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar3 = 0;
      }
      else {
        uVar3 = (undefined1)unaff_ESI[3];
      }
    }
    else if (unaff_ESI[1] == 0) {
      uVar3 = *(undefined1 *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      uVar3 = *(undefined1 *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    if (*unaff_ESI == 0) {
      iVar6 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar6 + 1;
      iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar4 = 0;
      }
      else {
        uVar4 = (undefined1)unaff_ESI[3];
      }
    }
    else if (unaff_ESI[1] == 0) {
      uVar4 = *(undefined1 *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      uVar4 = *(undefined1 *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    uVar5 = (uint)CONCAT21(CONCAT11(uVar2,uVar3),uVar4);
  }
  uVar5 = uVar5 << 8;
  if (*unaff_ESI == 0) {
    iVar6 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar6 + 1;
    iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
    if (iVar6 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      return uVar5;
    }
    return uVar5 | *(byte *)(unaff_ESI + 3);
  }
  if (unaff_ESI[1] != 0) {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    return uVar5 | bVar1;
  }
  bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
  unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  return uVar5 | bVar1;
}

// FUN_008bad10 @ 0x008bad10 (SporeApp(V2).c:746297) [ci_lift, regvars]
int * FUN_008bad10_ghidra(undefined *param_1)
{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  short sVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_ESI;
  
  piVar5 = tsi_AllocMem_1c6320((int)param_1,0x14);
  *piVar5 = (int)param_1;
  piVar5[3] = 0;
  sVar4 = FUN_008cc190(unaff_ESI);
  *(short *)(piVar5 + 4) = sVar4;
  if (sVar4 != 0) {
    if (*unaff_ESI == 0) {
      iVar8 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar8 + 1;
      iVar8 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar8,1);
      if (iVar8 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar3 = 0;
      }
      else {
        uVar3 = (undefined1)unaff_ESI[3];
      }
    }
    else if (unaff_ESI[1] == 0) {
      uVar3 = *(undefined1 *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      uVar3 = *(undefined1 *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    *(undefined1 *)(piVar5 + 2) = uVar3;
    puVar6 = tsi_AllocMem_1c6320((int)param_1,(uint)*(ushort *)(piVar5 + 4) * 4 + 4);
    piVar5[3] = (int)puVar6;
    cVar1 = (char)piVar5[2];
    if (cVar1 == '\x01') {
      param_1 = FUN_008b9fa0;
    }
    else if (cVar1 == '\x02') {
      param_1 = FUN_008ba050;
    }
    else {
      param_1 = FUN_008ba1c0;
      if (cVar1 != '\x03') {
        param_1 = FUN_008ba3d0;
      }
    }
    uVar2 = *(ushort *)(piVar5 + 4);
    iVar8 = 0;
    do {
      uVar7 = (*(code *)param_1)();
      *(undefined4 *)(piVar5[3] + iVar8 * 4) = uVar7;
      iVar8 = iVar8 + 1;
    } while (iVar8 <= (int)(uint)uVar2);
    iVar8 = tsi_DeletePFRClass((int)unaff_ESI);
    piVar5[1] = iVar8 + -1;
    Seek_InputStream_1c6d70((int)unaff_ESI,*(int *)(piVar5[3] + (uint)*(ushort *)(piVar5 + 4) * 4) + iVar8 + -1
                );
  }
  return piVar5;
}

// FUN_008bae70 @ 0x008bae70 (SporeApp(V2).c:746372) [ci_lift, regvars]
undefined4 * FUN_008bae70_ghidra(int *param_1)
{
  int *piVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_EBX;
  size_t sVar4;
  
  puVar2 = (undefined4 *)0x0;
  if ((-1 < in_EAX) && (in_EAX < (int)(uint)*(ushort *)(param_1 + 4))) {
    iVar3 = tsi_DeletePFRClass((int)unaff_EBX);
    Seek_InputStream_1c6d70((int)unaff_EBX,*(int *)(param_1[3] + in_EAX * 4) + param_1[1]);
    piVar1 = (int *)(param_1[3] + in_EAX * 4);
    sVar4 = piVar1[1] - *piVar1;
    puVar2 = tsi_AllocMem_1c6320(*param_1,sVar4 + 2);
    ReadSegment_1c6950(unaff_EBX,puVar2,sVar4);
    *(undefined1 *)(sVar4 + (int)puVar2) = 0;
    *(undefined1 *)(sVar4 + 1 + (int)puVar2) = 0;
    Seek_InputStream_1c6d70((int)unaff_EBX,iVar3);
  }
  return puVar2;
}

// GetT2NameProperty_216f80 @ 0x008baee0 (SporeApp(V2).c:746399) [ci_lift]
undefined4 * GetT2NameProperty_216f80_ghidra(int param_1, undefined4 param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  undefined4 *puVar1;
  
  if ((param_3 == 4) && (*(int **)(param_1 + 0x374) != (int *)0x0)) {
    puVar1 = FUN_008bae70(*(int **)(param_1 + 0x374));
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_008baf10 @ 0x008baf10 (SporeApp(V2).c:746413) [ci_lift, code_label, frame]
void FUN_008baf10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_008bb04b();
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
#define local_100 GHIDRA_FARR(uint, [64], 0x100)
  
  piVar1 = *(int **)(param_1 + 4);
  iVar9 = 0;
  iVar6 = tsi_DeletePFRClass((int)piVar1);
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  Seek_InputStream_1c6d70((int)piVar1,*(int *)(param_1 + 0x3c0) + *(int *)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 0x3bc);
  iVar3 = *(int *)(param_1 + 0x3c0);
  iVar4 = *(int *)(param_1 + 8);
  uVar7 = tsi_DeletePFRClass((int)piVar1);
  do {
    if ((uint)(iVar2 + iVar3 + iVar4) <= uVar7) {
      if (*(int *)(param_1 + 0x4fc) != 0) {
        *(int *)(param_1 + 0x500) =
             *(int *)(param_1 + 0x3c0) + *(int *)(param_1 + 0x4fc) + *(int *)(param_1 + 8);
      }
      Seek_InputStream_1c6d70((int)piVar1,iVar6);
      return;
    }
    if (*piVar1 == 0) {
      iVar8 = piVar1[0x87];
      piVar1[0x87] = iVar8 + 1;
      iVar8 = (*(code *)piVar1[1])(piVar1[2],piVar1 + 3,iVar8,1);
      if (-1 < iVar8) {
        bVar5 = *(byte *)(piVar1 + 3);
        goto LAB_008bb01a;
      }
      PrimeT2KInputStream(piVar1[0x8b],0x2728);
      bVar5 = 0;
LAB_008bb04b: ;
      if (bVar5 == 0x13) {
        *(uint *)(param_1 + 0x4fc) = local_100[0];
      }
      else if (bVar5 == 0x14) {
        *(uint *)(param_1 + 0x504) = local_100[0];
      }
      else if (bVar5 == 0x15) {
        *(uint *)(param_1 + 0x508) = local_100[0];
      }
LAB_008bb07f: ;
      iVar9 = 0;
    }
    else {
      iVar8 = piVar1[0x87];
      if (piVar1[1] == 0) {
        bVar5 = *(byte *)(iVar8 + *piVar1);
        piVar1[0x87] = iVar8 + 1;
      }
      else {
        if ((uint)piVar1[0x85] < (iVar8 - piVar1[0x86]) + 1U) {
          FUN_008cc0b0(piVar1);
        }
        bVar5 = *(byte *)((piVar1[0x87] - piVar1[0x86]) + *piVar1);
        piVar1[0x87] = piVar1[0x87] + 1;
      }
LAB_008bb01a: ;
      if ((bVar5 < 0x1c) || (bVar5 == 0x1f)) {
        if (bVar5 != 0xc) goto LAB_008bb04b;
        goto LAB_008bb07f;
      }
      if (bVar5 == 0x1e) {
        uVar7 = FUN_008ba680();
        local_100[iVar9] = uVar7;
        iVar9 = iVar9 + 1;
      }
      else {
        uVar7 = FUN_008ba7c0();
        local_100[iVar9] = uVar7;
        iVar9 = iVar9 + 1;
      }
    }
    uVar7 = tsi_DeletePFRClass((int)piVar1);
  } while( true );
}
#undef local_100

// FUN_008bb0d0 @ 0x008bb0d0 (SporeApp(V2).c:746506) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
void FUN_008bb0d0_ghidra(void *this, int *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_008bb226();
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined2 uVar11;
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_100 GHIDRA_FARR(uint, [64], 0x100)
  
  local_10c = 0;
  iVar5 = tsi_DeletePFRClass((int)this);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined4 *)(param_2 + 0xb2) = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x22) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2a) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0xb6) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0xffffff9c;
  *(undefined4 *)(param_2 + 0x16) = 0x32;
  *(undefined4 *)(param_2 + 0xae) = 0x10000;
  *(undefined4 *)(param_2 + 0xb4) = 0x10000;
  *(undefined4 *)(param_2 + 0x26) = 1;
  *(undefined1 *)(param_2 + 0x18) = 2;
  Seek_InputStream_1c6d70((int)this,*(int *)(param_1[3] + in_EAX * 4) + param_1[1]);
  iVar1 = *(int *)(param_1[3] + 4 + in_EAX * 4);
  iVar2 = param_1[1];
  uVar6 = tsi_DeletePFRClass((int)this);
  uVar7 = local_100[0];
  do {
    if ((uint)(iVar1 + iVar2) <= uVar6) {
      Seek_InputStream_1c6d70((int)this,iVar5);
      return;
    }
    if (*(int *)this == 0) {
      iVar8 = *(int *)((int)this + 0x21c);
      *(int *)((int)this + 0x21c) = iVar8 + 1;
      iVar8 = (**(code **)((int)this + 4))
                        (*(undefined4 *)((int)this + 8),(byte *)((int)this + 0xc),iVar8,1);
      if (-1 < iVar8) {
        bVar3 = *(byte *)((int)this + 0xc);
        goto LAB_008bb242;
      }
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      bVar3 = 0;
LAB_008bb226: ;
      uVar11 = (undefined2)uVar7;
      switch(bVar3) {
      case 0: ;
        *param_2 = uVar11;
        break;
      case 1: ;
        param_2[1] = uVar11;
        break;
      case 2: ;
        param_2[2] = uVar11;
        break;
      case 3: ;
        param_2[3] = uVar11;
        break;
      case 4: ;
        param_2[4] = uVar11;
        break;
      case 5: ;
        *(uint *)(param_2 + 8) = uVar7;
        *(uint *)(param_2 + 10) = local_100[1];
        *(uint *)(param_2 + 0xc) = local_100[2];
        *(uint *)(param_2 + 0xe) = local_100[3];
        break;
      case 0xd: ;
        *(uint *)(param_2 + 6) = uVar7;
        break;
      case 0xf: ;
        *(uint *)(param_2 + 0x1a) = uVar7;
        break;
      case 0x10: ;
        *(uint *)(param_2 + 0x1c) = uVar7;
        break;
      case 0x11: ;
        *(uint *)(param_2 + 0x1e) = uVar7;
        break;
      case 0x12: ;
        *(uint *)(param_2 + 0x20) = uVar7;
        *(uint *)(param_2 + 0x22) = local_100[1];
      }
switchD_008bb339_caseD_5: ;
      local_10c = 0;
    }
    else {
      if (*(int *)((int)this + 4) == 0) {
        bVar3 = *(byte *)(*(int *)((int)this + 0x21c) + *(int *)this);
        *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
      }
      else {
        if (*(uint *)((int)this + 0x214) <
            (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
          FUN_008cc0b0(this);
        }
        bVar3 = *(byte *)((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this
                         );
        *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
      }
LAB_008bb242: ;
      if ((bVar3 < 0x1c) || (bVar3 == 0x1f)) {
        if (bVar3 != 0xc) goto LAB_008bb226;
        if (*(int *)this == 0) {
          iVar8 = *(int *)((int)this + 0x21c);
          *(int *)((int)this + 0x21c) = iVar8 + 1;
          iVar8 = (**(code **)((int)this + 4))
                            (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar8,1)
          ;
          if (iVar8 < 0) {
            PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined1 *)((int)this + 0xc);
          }
        }
        else if (*(int *)((int)this + 4) == 0) {
          uVar4 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
          *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
        }
        else {
          if (*(uint *)((int)this + 0x214) <
              (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
            FUN_008cc0b0(this);
          }
          uVar4 = *(undefined1 *)
                   ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
          *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
        }
        switch(uVar4) {
        case 1: ;
          *(uint *)(param_2 + 0x10) = uVar7;
          break;
        case 2: ;
          *(uint *)(param_2 + 0x12) = uVar7;
          break;
        case 3: ;
          *(uint *)(param_2 + 0x14) = uVar7;
          break;
        case 4: ;
          *(uint *)(param_2 + 0x16) = uVar7;
          break;
        case 6: ;
          *(char *)(param_2 + 0x18) = (char)uVar7;
          break;
        case 0x18: ;
          iVar8 = 0;
          *(int *)(param_2 + 0x24) = local_10c + -4;
          *(uint *)(param_2 + 0x26) = uVar7;
          if (0 < local_10c + -4) {
            puVar10 = (uint *)(param_2 + 0x2c);
            do {
              *puVar10 = local_100[iVar8 + 1];
              iVar8 = iVar8 + 1;
              puVar10 = puVar10 + 1;
            } while (iVar8 < *(int *)(param_2 + 0x24));
          }
          uVar6 = local_100[*(int *)(param_2 + 0x24) + 1];
          *(uint *)(param_2 + 0x28) = uVar6;
          puVar9 = tsi_AllocMem_1c6320(*param_1,uVar6 * 4);
          *(undefined4 **)(param_2 + 0x2a) = puVar9;
          uVar6 = local_100[*(int *)(param_2 + 0x24) + 3];
          param_2[0x4c] = (short)local_100[*(int *)(param_2 + 0x24) + 2];
          param_2[0x4d] = (short)uVar6;
        case 7: ;
          iVar8 = util_FixDiv(uVar7,0x3e80000);
          *(int *)(param_2 + 0xae) = iVar8;
          iVar8 = util_FixDiv(local_100[1],0x3e80000);
          *(int *)(param_2 + 0xb2) = iVar8;
          iVar8 = util_FixDiv(local_100[2],0x3e80000);
          *(int *)(param_2 + 0xb0) = iVar8;
          iVar8 = util_FixDiv(local_100[3],0x3e80000);
          *(int *)(param_2 + 0xb4) = iVar8;
          break;
        case 0x1e: ;
          *(undefined1 *)(param_2 + 0xb6) = 1;
        }
        goto switchD_008bb339_caseD_5;
      }
      if (bVar3 == 0x1e) {
        uVar7 = FUN_008ba680();
        local_100[local_10c] = uVar7;
        local_10c = local_10c + 1;
        uVar7 = local_100[0];
      }
      else {
        uVar7 = FUN_008ba7c0();
        local_100[local_10c] = uVar7;
        local_10c = local_10c + 1;
        uVar7 = local_100[0];
      }
    }
    uVar6 = tsi_DeletePFRClass((int)this);
  } while( true );
}
#undef local_10c
#undef local_100

// FUN_008bb550 @ 0x008bb550 (SporeApp(V2).c:746725)
void FUN_008bb550(int param_1, int *param_2, uint param_3, int param_4)
{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  undefined1 uVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  int *piVar31;
  bool bVar32;
  undefined2 uVar33;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int *local_28;
  uint *local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  undefined4 *local_14;
  
  iVar14 = tsi_DeletePFRClass((int)param_2);
  uVar15 = iVar14 + param_3;
  iVar14 = *(int *)(param_1 + 0x344);
  iVar28 = *(int *)(param_1 + 0x348);
  param_3 = *(uint *)(param_1 + 0x33c);
  uVar16 = tsi_DeletePFRClass((int)param_2);
  do {
    if (uVar15 <= uVar16) {
      *(int *)(param_1 + 0x348) = iVar28;
      *(int *)(param_1 + 0x344) = iVar14;
      *(uint *)(param_1 + 0x33c) = param_3;
      return;
    }
    if (*param_2 == 0) {
      iVar21 = param_2[0x87];
      param_2[0x87] = iVar21 + 1;
      iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
      if (iVar21 < 0) {
        PrimeT2KInputStream(param_2[0x8b],0x2728);
        bVar9 = 0;
      }
      else {
        bVar9 = *(byte *)(param_2 + 3);
      }
    }
    else {
      iVar21 = param_2[0x87];
      if (param_2[1] == 0) {
        bVar9 = *(byte *)(iVar21 + *param_2);
        param_2[0x87] = iVar21 + 1;
      }
      else {
        if ((uint)param_2[0x85] < (iVar21 - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        bVar9 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
    }
    uVar16 = (uint)bVar9;
    if (0x1f < uVar16) {
      if (uVar16 < 0xf7) {
        iVar21 = (uVar16 - 0x8b) * 0x10000;
      }
      else if (uVar16 < 0xfb) {
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            bVar9 = 0;
          }
          else {
            bVar9 = *(byte *)(param_2 + 3);
          }
        }
        else if (param_2[1] == 0) {
          bVar9 = *(byte *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          bVar9 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
          param_2[0x87] = param_2[0x87] + 1;
        }
        iVar21 = (uVar16 * 0x100 + 0x96c + (uint)bVar9) * 0x10000;
      }
      else if (uVar16 < 0xff) {
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            bVar9 = 0;
          }
          else {
            bVar9 = *(byte *)(param_2 + 3);
          }
        }
        else {
          iVar21 = param_2[0x87];
          if (param_2[1] == 0) {
            bVar9 = *(byte *)(iVar21 + *param_2);
            param_2[0x87] = iVar21 + 1;
          }
          else {
            if ((uint)param_2[0x85] < (iVar21 - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            bVar9 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
            param_2[0x87] = param_2[0x87] + 1;
          }
        }
        iVar21 = ((uVar16 * -0x100 + -0x56c) - (uint)bVar9) * 0x10000;
      }
      else {
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar10 = 0;
          }
          else {
            uVar10 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar10 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar10 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
          param_2[0x87] = param_2[0x87] + 1;
        }
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar11 = 0;
          }
          else {
            uVar11 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar11 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar11 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
          param_2[0x87] = param_2[0x87] + 1;
        }
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar12 = 0;
          }
          else {
            uVar12 = (undefined1)param_2[3];
          }
        }
        else {
          iVar21 = param_2[0x87];
          if (param_2[1] == 0) {
            uVar12 = *(undefined1 *)(iVar21 + *param_2);
            param_2[0x87] = iVar21 + 1;
          }
          else {
            if ((uint)param_2[0x85] < (iVar21 - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            uVar12 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
            param_2[0x87] = param_2[0x87] + 1;
          }
        }
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar22 = 0;
          }
          else {
            uVar22 = (undefined1)param_2[3];
          }
        }
        else {
          iVar21 = param_2[0x87];
          if (param_2[1] == 0) {
            uVar22 = *(undefined1 *)(iVar21 + *param_2);
            param_2[0x87] = iVar21 + 1;
          }
          else {
            if ((uint)param_2[0x85] < (iVar21 - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            uVar22 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
            param_2[0x87] = param_2[0x87] + 1;
          }
        }
        iVar21 = CONCAT31(CONCAT21(CONCAT11(uVar10,uVar11),uVar12),uVar22);
      }
      if ((int)param_3 < 0x40) goto LAB_008bd93d;
      goto switchD_008bb647_caseD_2;
    }
    if (0x1e < uVar16 - 1) goto switchD_008bb647_caseD_2;
    local_38 = iVar28 >> 0x10;
    local_30 = iVar14 >> 0x10;
    switch(uVar16) {
    case 1: ;
    case 3: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && ((param_3 & 1) != 0)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
LAB_008bb682: ;
          iVar21 = 1;
        }
      }
      goto LAB_008bb687;
    case 4: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && (1 < (int)param_3)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
          iVar21 = 1;
        }
      }
      iVar28 = iVar28 + *(int *)(param_1 + 0x23c + iVar21 * 4);
      *(undefined4 *)(param_1 + 0x368) = 1;
      param_3 = 0;
      if (*(int *)(param_1 + 0x360) != 0) {
        FUN_008afde0(*(int **)(param_1 + 0x340));
      }
      break;
    case 5: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      local_3c = 0;
      if (0 < (int)param_3) {
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + local_3c * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + local_3c * 4);
          local_3c = local_3c + 2;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while (local_3c < (int)param_3);
      }
      goto LAB_008bb795;
    case 6: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      local_3c = 0;
      if (0 < (int)param_3) {
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + local_3c * 4);
          uVar33 = (undefined2)((uint)iVar14 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)local_38,1);
          if ((int)param_3 <= local_3c + 1) break;
          iVar28 = iVar28 + *(int *)(param_1 + 0x23c + (local_3c + 1) * 4);
          local_3c = local_3c + 2;
          local_38 = iVar28 >> 0x10;
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)iVar28 >> 0x10),1);
        } while (local_3c < (int)param_3);
      }
      goto LAB_008bb795;
    case 7: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      local_3c = 0;
      if (0 < (int)param_3) {
        do {
          iVar28 = iVar28 + *(int *)(param_1 + 0x23c + local_3c * 4);
          uVar33 = (undefined2)((uint)iVar28 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)local_30,uVar33,1);
          if ((int)param_3 <= local_3c + 1) break;
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (local_3c + 1) * 4);
          local_3c = local_3c + 2;
          local_30 = iVar14 >> 0x10;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
        } while (local_3c < (int)param_3);
      }
LAB_008bb795: ;
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 8: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      iVar21 = 0;
      if (0 < (int)param_3) {
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + iVar21 * 4);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (iVar21 + 2) * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (iVar21 + 2) * 4);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (iVar21 + 4) * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (iVar21 + 4) * 4);
          iVar21 = iVar21 + 6;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while (iVar21 < (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 10: ;
    case 0x1d: ;
      param_3 = param_3 - 1;
      if (uVar16 == 10) {
        iVar23 = *(int *)(param_1 + 0x510);
        iVar21 = *(int *)(param_1 + 0x50c);
      }
      else {
        iVar23 = *(int *)(param_1 + 0x4f4);
        iVar21 = *(int *)(param_1 + 0x4f0);
      }
      iVar23 = *(short *)(param_1 + 0x23e + param_3 * 4) + iVar23;
      if (((iVar21 != 0) && (-1 < iVar23)) && (iVar23 < (int)(uint)*(ushort *)(iVar21 + 0x10))) {
        iVar17 = tsi_DeletePFRClass((int)param_2);
        Seek_InputStream_1c6d70(*(int *)(param_1 + 4),
                     *(int *)(*(int *)(iVar21 + 0xc) + iVar23 * 4) + *(int *)(iVar21 + 4));
        uVar16 = *(int *)(*(int *)(iVar21 + 0xc) + 4 + iVar23 * 4) -
                 *(int *)(*(int *)(iVar21 + 0xc) + iVar23 * 4);
        if ((0 < (int)uVar16) && (param_4 < 10)) {
          *(int *)(param_1 + 0x344) = iVar14;
          *(int *)(param_1 + 0x348) = iVar28;
          *(uint *)(param_1 + 0x33c) = param_3;
          FUN_008bb550(param_1,param_2,uVar16,param_4 + 1);
          iVar14 = *(int *)(param_1 + 0x344);
          iVar28 = *(int *)(param_1 + 0x348);
        }
        Seek_InputStream_1c6d70(*(int *)(param_1 + 4),iVar17);
      }
      break;
    case 0xb: ;
      *(int *)(param_1 + 0x348) = iVar28;
      *(int *)(param_1 + 0x344) = iVar14;
      *(uint *)(param_1 + 0x33c) = param_3;
      return;
    case 0xc: ;
      if (*param_2 == 0) {
        iVar21 = param_2[0x87];
        param_2[0x87] = iVar21 + 1;
        iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
        if (iVar21 < 0) {
          PrimeT2KInputStream(param_2[0x8b],0x2728);
          uVar10 = 0;
        }
        else {
          uVar10 = (undefined1)param_2[3];
        }
      }
      else if (param_2[1] == 0) {
        uVar10 = *(undefined1 *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        uVar10 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      switch(uVar10) {
      case 0: ;
        goto switchD_008bbba3_caseD_0;
      case 3: ;
        iVar21 = param_3 - 2;
        if ((*(int *)(param_1 + 0x23c + iVar21 * 4) == 0) ||
           (*(int *)(param_1 + 0x240 + iVar21 * 4) == 0)) {
          *(undefined4 *)(param_1 + 0x23c + iVar21 * 4) = 0;
          param_3 = param_3 - 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x23c + iVar21 * 4) = 0x10000;
          param_3 = param_3 - 1;
        }
        break;
      case 4: ;
        iVar21 = param_3 - 2;
        if ((*(int *)(param_1 + 0x23c + iVar21 * 4) == 0) &&
           (*(int *)(param_1 + 0x240 + iVar21 * 4) == 0)) {
          *(undefined4 *)(param_1 + 0x23c + iVar21 * 4) = 0;
          param_3 = param_3 - 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x23c + iVar21 * 4) = 0x10000;
          param_3 = param_3 - 1;
        }
        break;
      case 5: ;
        *(uint *)(param_1 + 0x23c + (param_3 - 1) * 4) =
             (-(uint)(*(int *)(param_1 + 0x238 + param_3 * 4) != 0) & 0xffff0000) + 0x10000;
        break;
      case 8: ;
        iVar23 = (int)*(short *)(param_1 + 0x232 + param_3 * 4);
        param_3 = param_3 - 4;
        iVar21 = (int)*(short *)(param_1 + 0x246 + param_3 * 4);
        local_14 = (undefined4 *)(int)*(short *)(param_1 + 0x24a + param_3 * 4);
        sVar1 = *(short *)(param_1 + 0x23e + param_3 * 4);
        if (sVar1 == 0) {
          if (0 < (int)local_14) {
            iVar21 = iVar21 * 4;
            puVar24 = (undefined4 *)(param_1 + 0x418 + iVar23 * 4);
            do {
              *puVar24 = *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0));
              iVar21 = iVar21 + 4;
              puVar24 = puVar24 + 1;
              local_14 = (undefined4 *)((int)local_14 + -1);
            } while (local_14 != (undefined4 *)0x0);
          }
        }
        else if (sVar1 == 1) {
          if (0 < (int)local_14) {
            iVar21 = iVar21 * 4;
            puVar24 = (undefined4 *)(param_1 + 0x458 + iVar23 * 4);
            do {
              *puVar24 = *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0));
              iVar21 = iVar21 + 4;
              puVar24 = puVar24 + 1;
              local_14 = (undefined4 *)((int)local_14 + -1);
            } while (local_14 != (undefined4 *)0x0);
          }
        }
        else if ((sVar1 == 2) && (0 < (int)local_14)) {
          iVar21 = iVar21 * 4;
          puVar24 = (undefined4 *)(param_1 + 0x498 + iVar23 * 4);
          do {
            *puVar24 = *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0));
            iVar21 = iVar21 + 4;
            puVar24 = puVar24 + 1;
            local_14 = (undefined4 *)((int)local_14 + -1);
          } while (local_14 != (undefined4 *)0x0);
        }
        break;
      case 9: ;
        iVar21 = *(int *)(param_1 + 0x238 + param_3 * 4);
        param_3 = param_3 - 1;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
          goto LAB_008bd93d;
        }
        goto LAB_008bd940;
      case 10: ;
        piVar31 = (int *)(param_1 + 0x234 + param_3 * 4);
        *piVar31 = *piVar31 + *(int *)(param_1 + 0x238 + param_3 * 4);
        param_3 = param_3 - 1;
        break;
      case 0xb: ;
        piVar31 = (int *)(param_1 + 0x234 + param_3 * 4);
        *piVar31 = *piVar31 - *(int *)(param_1 + 0x238 + param_3 * 4);
        param_3 = param_3 - 1;
        break;
      case 0xc: ;
        iVar21 = param_3 * 4;
        param_3 = param_3 - 2;
        iVar21 = util_FixDiv_204930(*(uint *)(param_1 + 0x23c + param_3 * 4),
                              *(uint *)(param_1 + 0x238 + iVar21));
        goto LAB_008bd93d;
      case 0xd: ;
        iVar21 = (int)*(short *)(param_1 + 0x236 + param_3 * 4);
        param_3 = param_3 - 3;
        local_18 = (uint *)(int)*(short *)(param_1 + 0x246 + param_3 * 4);
        sVar1 = *(short *)(param_1 + 0x23e + param_3 * 4);
        if (sVar1 == 0) {
          if (0 < (int)local_18) {
            local_14 = (undefined4 *)(param_1 + 0x418);
            iVar21 = iVar21 * 4;
            do {
              uVar2 = *local_14;
              local_14 = local_14 + 1;
              *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0)) = uVar2;
              iVar21 = iVar21 + 4;
              local_18 = (uint *)((int)local_18 + -1);
            } while (local_18 != (uint *)0x0);
          }
        }
        else if (sVar1 == 1) {
          if (0 < (int)local_18) {
            local_14 = (undefined4 *)(param_1 + 0x458);
            iVar21 = iVar21 * 4;
            do {
              uVar2 = *local_14;
              local_14 = local_14 + 1;
              *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0)) = uVar2;
              iVar21 = iVar21 + 4;
              local_18 = (uint *)((int)local_18 + -1);
            } while (local_18 != (uint *)0x0);
          }
        }
        else if ((sVar1 == 2) && (0 < (int)local_18)) {
          local_14 = (undefined4 *)(param_1 + 0x498);
          iVar21 = iVar21 * 4;
          do {
            uVar2 = *local_14;
            local_14 = local_14 + 1;
            *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0)) = uVar2;
            iVar21 = iVar21 + 4;
            local_18 = (uint *)((int)local_18 + -1);
          } while (local_18 != (uint *)0x0);
        }
        break;
      case 0xe: ;
        *(int *)(param_1 + 0x23c + (param_3 - 1) * 4) = -*(int *)(param_1 + 0x238 + param_3 * 4);
        break;
      case 0xf: ;
        *(uint *)(param_1 + 0x23c + (param_3 - 2) * 4) =
             (-(uint)(*(int *)(param_1 + 0x234 + param_3 * 4) !=
                     *(int *)(param_1 + 0x238 + param_3 * 4)) & 0xffff0000) + 0x10000;
        param_3 = param_3 - 1;
        break;
      case 0x12: ;
        param_3 = param_3 - 1;
        break;
      case 0x14: ;
        iVar21 = param_3 * 4;
        param_3 = param_3 - 2;
        *(undefined4 *)(*(int *)(param_1 + 0x3d0) + *(short *)(param_1 + 0x23a + iVar21) * 4) =
             *(undefined4 *)(param_1 + 0x23c + param_3 * 4);
        break;
      case 0x15: ;
        *(undefined4 *)(param_1 + 0x23c + (param_3 - 1) * 4) =
             *(undefined4 *)
              (*(int *)(param_1 + 0x3d0) + *(short *)(param_1 + 0x23e + (param_3 - 1) * 4) * 4);
        break;
      case 0x16: ;
        iVar23 = param_3 - 4;
        iVar21 = param_1 + 0x23c;
        if (*(int *)(param_1 + 0x248 + iVar23 * 4) < *(int *)(param_1 + 0x234 + param_3 * 4)) {
          *(undefined4 *)(iVar21 + iVar23 * 4) = *(undefined4 *)(param_1 + 0x240 + iVar23 * 4);
          param_3 = param_3 - 3;
        }
        else {
          *(undefined4 *)(iVar21 + iVar23 * 4) = *(undefined4 *)(iVar21 + iVar23 * 4);
          param_3 = param_3 - 3;
        }
        break;
      case 0x17: ;
        uVar16 = util_FixDiv(*(uint *)(param_1 + 0x244),*(uint *)(param_1 + 0x248));
        uVar18 = util_FixDiv(*(uint *)(param_1 + 0x23c),*(uint *)(param_1 + 0x240));
        uVar13 = *(short *)(param_1 + 0x36c) * -0x1ae3 + 0x3619;
        *(ushort *)(param_1 + 0x36c) = uVar13;
        iVar21 = (((uint)uVar13 ^ uVar16 ^ uVar18 ^ ~(param_3 << 10) ^ *(uint *)(param_1 + 0x24c)) &
                 0xffff) + 1;
        goto LAB_008bd93d;
      case 0x18: ;
        iVar21 = param_3 * 4;
        param_3 = param_3 - 2;
        iVar21 = util_FixDiv(*(uint *)(param_1 + 0x23c + param_3 * 4),
                              *(uint *)(param_1 + 0x238 + iVar21));
LAB_008bd93d: ;
        *(int *)(param_1 + 0x23c + param_3 * 4) = iVar21;
LAB_008bd940: ;
        param_3 = param_3 + 1;
        break;
      case 0x1a: ;
        uVar16 = *(uint *)(param_1 + 0x23c + (param_3 - 1) * 4);
        local_14 = (undefined4 *)0x0;
        local_1c = (uint *)uVar16;
        do {
          iVar21 = util_FixDiv_204930(uVar16,(uint)local_1c);
          uVar18 = iVar21 + 1 + (int)local_1c >> 1;
          if (local_1c == (uint *)uVar18) break;
          bVar32 = (int)local_14 < 10;
          local_1c = (uint *)uVar18;
          local_14 = (undefined4 *)((int)local_14 + 1);
        } while (bVar32);
        *(uint *)(param_1 + 0x23c + (param_3 - 1) * 4) = uVar18;
        break;
      case 0x1b: ;
        *(undefined4 *)(param_1 + 0x240 + (param_3 - 1) * 4) =
             *(undefined4 *)(param_1 + 0x238 + param_3 * 4);
        param_3 = param_3 + 1;
        break;
      case 0x1c: ;
        uVar2 = *(undefined4 *)(param_1 + 0x234 + param_3 * 4);
        puVar24 = (undefined4 *)(param_1 + 0x240 + (param_3 - 2) * 4);
        *(undefined4 *)(param_1 + 0x23c + (param_3 - 2) * 4) = *puVar24;
        *puVar24 = uVar2;
        break;
      case 0x1d: ;
        iVar21 = (int)*(short *)(param_1 + 0x23a + param_3 * 4);
        if (iVar21 < 0) {
          iVar21 = 0;
        }
        else if ((int)(param_3 - 2) < iVar21) {
          iVar21 = param_3 - 2;
        }
        *(undefined4 *)(param_1 + 0x238 + param_3 * 4) =
             *(undefined4 *)(param_1 + 0x234 + (param_3 - iVar21) * 4);
        break;
      case 0x1e: ;
        local_1c = (uint *)(int)*(short *)(param_1 + 0x236 + param_3 * 4);
        param_3 = param_3 - 2;
        if ((int)local_1c < 0) {
          local_1c = (uint *)0x0;
        }
        local_24 = (uint *)(int)*(short *)(param_1 + 0x242 + param_3 * 4);
        if ((int)local_24 < 0) {
          local_24 = (uint *)-(int)local_24;
          if (0 < (int)local_24) {
            iVar21 = (int)local_1c + -1;
            do {
              uVar2 = *(undefined4 *)(param_1 + 0x23c + (param_3 - (int)local_1c) * 4);
              if (0 < iVar21) {
                puVar24 = (undefined4 *)(param_1 + 0x23c + (param_3 - iVar21) * 4);
                puVar19 = puVar24 + -1;
                for (iVar23 = iVar21; iVar23 != 0; iVar23 = iVar23 + -1) {
                  *puVar19 = *puVar24;
                  puVar24 = puVar24 + 1;
                  puVar19 = puVar19 + 1;
                }
              }
              local_24 = (uint *)((int)local_24 + -1);
              *(undefined4 *)(param_1 + 0x238 + param_3 * 4) = uVar2;
            } while (local_24 != (uint *)0x0);
          }
        }
        else if (0 < (int)local_24) {
          puVar24 = (undefined4 *)(param_1 + 0x238 + param_3 * 4);
          do {
            uVar2 = *puVar24;
            if (1 < (int)local_1c) {
              local_20 = (int)local_1c + -1;
              puVar19 = puVar24;
              do {
                *puVar19 = puVar19[-1];
                puVar19 = puVar19 + -1;
                local_20 = local_20 + -1;
              } while (local_20 != 0);
            }
            local_24 = (uint *)((int)local_24 + -1);
            *(undefined4 *)(param_1 + 0x23c + (param_3 - (int)local_1c) * 4) = uVar2;
          } while (local_24 != (uint *)0x0);
        }
        break;
      case 0x22: ;
        param_3 = param_3 - 7;
        FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
        iVar21 = *(int *)(param_1 + 0x240 + param_3 * 4);
        iVar14 = iVar14 + *(int *)(param_1 + 0x23c + param_3 * 4);
        iVar23 = *(int *)(param_1 + 0x244 + param_3 * 4);
        iVar17 = *(int *)(param_1 + 0x248 + param_3 * 4);
        iVar20 = *(int *)(param_1 + 0x24c + param_3 * 4);
        iVar3 = *(int *)(param_1 + 0x250 + param_3 * 4);
        iVar4 = *(int *)(param_1 + 0x254 + param_3 * 4);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar23;
        iVar14 = iVar14 + iVar21;
        uVar33 = (undefined2)((uint)iVar28 >> 0x10);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
        iVar14 = iVar14 + iVar17;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
        iVar14 = iVar14 + iVar20;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
        iVar28 = iVar28 - iVar23;
        iVar14 = iVar14 + iVar3;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar14 = iVar14 + iVar4;
        goto LAB_008bc3cc;
      case 0x23: ;
        param_3 = param_3 - 0xd;
        FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
        iVar21 = *(int *)(param_1 + 0x244 + param_3 * 4);
        iVar28 = iVar28 + *(int *)(param_1 + 0x240 + param_3 * 4);
        iVar14 = iVar14 + *(int *)(param_1 + 0x23c + param_3 * 4);
        iVar23 = *(int *)(param_1 + 0x248 + param_3 * 4);
        iVar17 = *(int *)(param_1 + 0x24c + param_3 * 4);
        iVar20 = *(int *)(param_1 + 0x250 + param_3 * 4);
        iVar3 = *(int *)(param_1 + 0x254 + param_3 * 4);
        iVar4 = *(int *)(param_1 + 600 + param_3 * 4);
        iVar5 = *(int *)(param_1 + 0x25c + param_3 * 4);
        iVar6 = *(int *)(param_1 + 0x260 + param_3 * 4);
        iVar7 = *(int *)(param_1 + 0x264 + param_3 * 4);
        iVar8 = *(int *)(param_1 + 0x268 + param_3 * 4);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar23;
        iVar14 = iVar14 + iVar21;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar20;
        iVar14 = iVar14 + iVar17;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),1);
        iVar28 = iVar28 + iVar4;
        iVar14 = iVar14 + iVar3;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar6;
        iVar14 = iVar14 + iVar5;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar8;
        iVar14 = iVar14 + iVar7;
        piVar31 = *(int **)(param_1 + 0x340);
        uVar33 = (undefined2)((uint)iVar28 >> 0x10);
        goto LAB_008bc3dc;
      case 0x24: ;
        param_3 = param_3 - 9;
        FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
        iVar21 = *(int *)(param_1 + 0x240 + param_3 * 4);
        iVar14 = iVar14 + *(int *)(param_1 + 0x23c + param_3 * 4);
        iVar23 = *(int *)(param_1 + 0x244 + param_3 * 4);
        iVar28 = iVar28 + iVar21;
        iVar17 = *(int *)(param_1 + 0x248 + param_3 * 4);
        iVar20 = *(int *)(param_1 + 0x24c + param_3 * 4);
        iVar3 = *(int *)(param_1 + 0x250 + param_3 * 4);
        iVar4 = *(int *)(param_1 + 0x254 + param_3 * 4);
        iVar5 = *(int *)(param_1 + 600 + param_3 * 4);
        iVar6 = *(int *)(param_1 + 0x25c + param_3 * 4);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar17;
        iVar14 = iVar14 + iVar23;
        uVar33 = (undefined2)((uint)iVar28 >> 0x10);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
        iVar14 = iVar14 + iVar20;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
        iVar14 = iVar14 + iVar3;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
        iVar28 = iVar28 + iVar5;
        iVar14 = iVar14 + iVar4;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar14 = iVar14 + iVar6;
        iVar28 = iVar28 - (iVar5 + iVar17 + iVar21);
LAB_008bc3cc: ;
        uVar33 = (undefined2)((uint)iVar28 >> 0x10);
        piVar31 = *(int **)(param_1 + 0x340);
LAB_008bc3dc: ;
        FUN_008b0320(piVar31,(short)((uint)iVar14 >> 0x10),uVar33,1);
        *(undefined4 *)(param_1 + 0x360) = 1;
        break;
      case 0x25: ;
        param_3 = param_3 - 0xb;
        FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
        iVar21 = *(int *)(param_1 + 0x23c + param_3 * 4);
        iVar23 = *(int *)(param_1 + 600 + param_3 * 4);
        iVar17 = *(int *)(param_1 + 0x240 + param_3 * 4);
        iVar20 = *(int *)(param_1 + 0x244 + param_3 * 4);
        iVar3 = *(int *)(param_1 + 0x248 + param_3 * 4);
        iVar4 = *(int *)(param_1 + 0x24c + param_3 * 4);
        iVar5 = *(int *)(param_1 + 0x250 + param_3 * 4);
        iVar6 = *(int *)(param_1 + 0x254 + param_3 * 4);
        iVar7 = *(int *)(param_1 + 0x25c + param_3 * 4);
        iVar8 = *(int *)(param_1 + 0x260 + param_3 * 4);
        iVar25 = iVar6 + iVar7 + iVar4 + iVar20 + iVar21;
        iVar26 = iVar8 + iVar23 + iVar5 + iVar3 + iVar17;
        iVar29 = iVar25;
        if (iVar25 < 0) {
          iVar29 = -iVar25;
        }
        iVar27 = iVar26;
        if (iVar26 < 0) {
          iVar27 = -iVar26;
        }
        if (iVar27 < iVar29) {
          iVar25 = *(int *)(param_1 + 0x264 + param_3 * 4);
          iVar26 = -iVar26;
        }
        else {
          iVar26 = *(int *)(param_1 + 0x264 + param_3 * 4);
          iVar25 = -iVar25;
        }
        iVar28 = iVar28 + iVar17;
        iVar14 = iVar14 + iVar21;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar3;
        iVar14 = iVar14 + iVar20;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar5;
        iVar14 = iVar14 + iVar4;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),1);
        iVar28 = iVar28 + iVar23;
        iVar14 = iVar14 + iVar6;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar8;
        iVar14 = iVar14 + iVar7;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar26;
        iVar14 = iVar14 + iVar25;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),1);
        *(undefined4 *)(param_1 + 0x360) = 1;
      }
      break;
    case 0xe: ;
      *(int *)(param_1 + 0x344) = iVar14;
      *(int *)(param_1 + 0x348) = iVar28;
      *(uint *)(param_1 + 0x33c) = param_3;
      if ((*(int *)(param_1 + 0x364) == 0) && (0 < (int)param_3)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
        }
      }
      goto LAB_008bb698;
    case 0x10: ;
      iVar21 = *(int *)(param_1 + 0x3c8);
      iVar23 = (int)*(short *)(param_1 + 0x23e + (param_3 - 1) * 4);
      iVar17 = (param_3 - 1) - iVar23 * iVar21;
      if (0 < iVar23) {
        local_28 = (int *)(param_1 + 0x23c + iVar17 * 4);
        local_24 = (uint *)(param_1 + 0x23c + (iVar21 + iVar17) * 4);
        local_34 = iVar23;
        do {
          local_20 = *local_28;
          if (1 < iVar21) {
            local_18 = (uint *)(param_1 + 0x3d8);
            local_30 = iVar21 + -1;
            local_1c = local_24;
            do {
              iVar20 = util_FixDiv(*local_18,*local_1c);
              local_20 = local_20 + iVar20;
              local_18 = local_18 + 1;
              local_1c = local_1c + iVar21;
              local_30 = local_30 + -1;
            } while (local_30 != 0);
          }
          local_24 = local_24 + 1;
          *local_28 = local_20;
          local_28 = local_28 + 1;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
      }
      param_3 = iVar17 + iVar23;
      break;
    case 0x12: ;
    case 0x17: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && ((param_3 & 1) != 0)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
          goto LAB_008bb682;
        }
      }
LAB_008bb687: ;
      *(int *)(param_1 + 0x35c) = *(int *)(param_1 + 0x35c) + (int)(param_3 - iVar21) / 2;
      goto LAB_008bb698;
    case 0x13: ;
    case 0x14: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x368) == 0) && (*(int *)(param_1 + 0x364) == 0)) {
        if (0 < (int)param_3) {
          *(undefined4 *)(param_1 + 0x364) = 1;
          if (*(int *)(param_1 + 0x508) != 0) {
            *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508)
            ;
            iVar21 = 1;
          }
          goto LAB_008bca19;
        }
      }
      else {
LAB_008bca19: ;
        if (iVar21 < (int)param_3) {
          *(uint *)(param_1 + 0x35c) = ((param_3 - iVar21) - 1 >> 1) + 1 + *(int *)(param_1 + 0x35c)
          ;
        }
      }
      for (iVar21 = *(int *)(param_1 + 0x35c) + 7 >> 3; 0 < iVar21; iVar21 = iVar21 + -1) {
        Seek_InputStream_1c6d70((int)param_2,param_2[0x87] + 1);
      }
LAB_008bb698: ;
      *(undefined4 *)(param_1 + 0x368) = 1;
switchD_008bbba3_caseD_0: ;
      param_3 = 0;
      break;
    case 0x15: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && (2 < (int)param_3)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
          iVar21 = 1;
        }
      }
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + iVar21 * 4);
      *(undefined4 *)(param_1 + 0x368) = 1;
      param_3 = 0;
      if (*(int *)(param_1 + 0x360) != 0) {
        FUN_008afde0(*(int **)(param_1 + 0x340));
      }
      break;
    case 0x16: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && (1 < (int)param_3)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
          iVar21 = 1;
        }
      }
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
      *(undefined4 *)(param_1 + 0x368) = 1;
      param_3 = 0;
      if (*(int *)(param_1 + 0x360) != 0) {
        FUN_008afde0(*(int **)(param_1 + 0x340));
      }
      break;
    case 0x18: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      iVar21 = 0;
      if (5 < (int)param_3) {
        local_24 = (uint *)0x6;
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + iVar21 * 4);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (iVar21 + 2) * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (iVar21 + 2) * 4);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (iVar21 + 4) * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (iVar21 + 4) * 4);
          local_24 = (uint *)((int)local_24 + 6);
          iVar21 = iVar21 + 6;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while ((int)local_24 <= (int)param_3);
      }
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + iVar21 * 4);
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
      FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                   (short)((uint)iVar28 >> 0x10),1);
      param_3 = 0;
      *(undefined4 *)(param_1 + 0x360) = 1;
      break;
    case 0x19: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      local_3c = 0;
      if (6 < (int)param_3) {
        local_14 = (undefined4 *)0x6;
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + local_3c * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + local_3c * 4);
          local_14 = (undefined4 *)((int)local_14 + 2);
          local_3c = local_3c + 2;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while ((int)local_14 < (int)param_3);
      }
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + local_3c * 4);
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + local_3c * 4);
      FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                   (short)((uint)iVar28 >> 0x10),0);
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (local_3c + 2) * 4);
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (local_3c + 2) * 4);
      FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                   (short)((uint)iVar28 >> 0x10),0);
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (local_3c + 4) * 4);
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (local_3c + 4) * 4);
      FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                   (short)((uint)iVar28 >> 0x10),1);
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 0x1a: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      bVar32 = (param_3 & 1) != 0;
      if (bVar32) {
        iVar14 = iVar14 + *(int *)(param_1 + 0x23c);
      }
      uVar16 = (uint)bVar32;
      local_24 = (uint *)(uVar16 + 4);
      if ((int)local_24 <= (int)param_3) {
        piVar31 = (int *)(param_1 + 0x23c + uVar16 * 4);
        do {
          iVar21 = *piVar31;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)(iVar28 + iVar21) >> 0x10),0);
          iVar14 = iVar14 + piVar31[1];
          iVar28 = iVar28 + iVar21 + piVar31[2];
          uVar33 = (undefined2)((uint)iVar14 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)iVar28 >> 0x10),0);
          iVar28 = iVar28 + piVar31[3];
          local_24 = (uint *)((int)local_24 + 4);
          piVar31 = piVar31 + 4;
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)iVar28 >> 0x10),1);
        } while ((int)local_24 <= (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 0x1b: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      bVar32 = (param_3 & 1) != 0;
      if (bVar32) {
        iVar28 = iVar28 + *(int *)(param_1 + 0x23c);
      }
      uVar16 = (uint)bVar32;
      local_24 = (uint *)(uVar16 + 4);
      if ((int)local_24 <= (int)param_3) {
        piVar31 = (int *)(param_1 + 0x23c + uVar16 * 4);
        do {
          iVar21 = *piVar31;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar21) >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + iVar21 + piVar31[1];
          iVar28 = iVar28 + piVar31[2];
          uVar33 = (undefined2)((uint)iVar28 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
          iVar14 = iVar14 + piVar31[3];
          local_24 = (uint *)((int)local_24 + 4);
          piVar31 = piVar31 + 4;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
        } while ((int)local_24 <= (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 0x1c: ;
      if (*param_2 == 0) {
        iVar21 = param_2[0x87];
        param_2[0x87] = iVar21 + 1;
        iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
        if (iVar21 < 0) {
          PrimeT2KInputStream(param_2[0x8b],0x2728);
          uVar10 = 0;
        }
        else {
          uVar10 = (undefined1)param_2[3];
        }
      }
      else if (param_2[1] == 0) {
        uVar10 = *(undefined1 *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        uVar10 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      if (*param_2 == 0) {
        iVar21 = param_2[0x87];
        param_2[0x87] = iVar21 + 1;
        iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
        if (iVar21 < 0) {
          PrimeT2KInputStream(param_2[0x8b],0x2728);
          uVar11 = 0;
        }
        else {
          uVar11 = (undefined1)param_2[3];
        }
      }
      else if (param_2[1] == 0) {
        uVar11 = *(undefined1 *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        uVar11 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      if ((int)param_3 < 0x40) {
        *(uint *)(param_1 + 0x23c + param_3 * 4) = (uint)CONCAT11(uVar10,uVar11) << 0x10;
        param_3 = param_3 + 1;
      }
      break;
    case 0x1e: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      if (3 < (int)param_3) {
        local_3c = 4;
        local_34 = 1;
        piVar31 = (int *)(param_1 + 0x23c);
        do {
          iVar21 = *piVar31;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)local_30,
                       (short)((uint)(iVar28 + iVar21) >> 0x10),0);
          iVar23 = piVar31[1];
          iVar28 = iVar28 + iVar21 + piVar31[2];
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar23) >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + iVar23 + piVar31[3];
          piVar30 = piVar31 + 4;
          iVar21 = local_3c + 4;
          uVar16 = local_34 + 4;
          if (local_34 + 4 == param_3) {
            iVar28 = iVar28 + *piVar30;
            piVar30 = piVar31 + 5;
            iVar21 = local_3c + 5;
            uVar16 = local_34 + 5;
          }
          local_34 = uVar16;
          local_3c = iVar21;
          uVar33 = (undefined2)((uint)iVar28 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
          if ((int)param_3 < local_3c) break;
          iVar21 = *piVar30;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar21) >> 0x10),uVar33,0)
          ;
          iVar14 = iVar14 + iVar21 + piVar30[1];
          iVar21 = piVar30[2];
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)(iVar28 + iVar21) >> 0x10),0);
          iVar28 = iVar28 + iVar21 + piVar30[3];
          piVar31 = piVar30 + 4;
          iVar21 = local_3c + 4;
          uVar16 = local_34 + 4;
          if (local_34 + 4 == param_3) {
            iVar14 = iVar14 + *piVar31;
            piVar31 = piVar30 + 5;
            iVar21 = local_3c + 5;
            uVar16 = local_34 + 5;
          }
          local_34 = uVar16;
          local_3c = iVar21;
          local_30 = iVar14 >> 0x10;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while (local_3c <= (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 0x1f: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      if (3 < (int)param_3) {
        local_3c = 4;
        local_34 = 1;
        piVar31 = (int *)(param_1 + 0x23c);
        do {
          iVar21 = *piVar31;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar21) >> 0x10),
                       (short)local_38,0);
          iVar14 = iVar14 + iVar21 + piVar31[1];
          iVar21 = piVar31[2];
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)(iVar28 + iVar21) >> 0x10),0);
          iVar28 = iVar28 + iVar21 + piVar31[3];
          piVar30 = piVar31 + 4;
          iVar21 = local_3c + 4;
          uVar16 = local_34 + 4;
          if (local_34 + 4 == param_3) {
            iVar14 = iVar14 + *piVar30;
            piVar30 = piVar31 + 5;
            iVar21 = local_3c + 5;
            uVar16 = local_34 + 5;
          }
          local_34 = uVar16;
          local_3c = iVar21;
          uVar33 = (undefined2)((uint)iVar14 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)iVar28 >> 0x10),1);
          if ((int)param_3 < local_3c) break;
          iVar21 = *piVar30;
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)(iVar28 + iVar21) >> 0x10),0)
          ;
          iVar23 = piVar30[1];
          iVar28 = iVar28 + iVar21 + piVar30[2];
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar23) >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + iVar23 + piVar30[3];
          piVar31 = piVar30 + 4;
          iVar21 = local_3c + 4;
          uVar16 = local_34 + 4;
          if (local_34 + 4 == param_3) {
            iVar28 = iVar28 + *piVar31;
            piVar31 = piVar30 + 5;
            iVar21 = local_3c + 5;
            uVar16 = local_34 + 5;
          }
          local_34 = uVar16;
          local_3c = iVar21;
          local_38 = iVar28 >> 0x10;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while (local_3c <= (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
    }
switchD_008bb647_caseD_2: ;
    uVar16 = tsi_DeletePFRClass((int)param_2);
  } while( true );
}

// FUN_008bdb70 @ 0x008bdb70 (SporeApp(V2).c:747966)
void FUN_008bdb70(int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)param_1[0xdd];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    FUN_008d1440(*param_1,param_1[0xf4]);
    piVar1 = (int *)param_1[0xde];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    piVar1 = (int *)param_1[0x13b];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    piVar1 = (int *)param_1[0x13c];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    piVar1 = (int *)param_1[0x13e];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    piVar1 = (int *)param_1[0x143];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    FUN_008d1cb0((int *)param_1[0x85]);
    FUN_008d1cb0((int *)param_1[0x86]);
    FUN_008d1440(*param_1,param_1[0x84]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008bdca0 @ 0x008bdca0 (SporeApp(V2).c:748013) [ci_lift, partial_var, regvars]
int FUN_008bdca0_ghidra(int *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  ushort uVar1;
  short sVar2;
  short *psVar3;
  ushort *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  short sVar10;
  uint uStack00000014;
  short sStack00000018;
  undefined2 *in_stack_0000001c;
  ushort *in_stack_00000020;
  
  uVar1 = *(ushort *)(param_1[0x13e] + 0x10);
  piVar5 = FUN_008b0480(*param_1,0,0,0,0);
  uVar6 = (uint)param_2;
  param_1[0xd0] = (int)piVar5;
  *(undefined2 *)(piVar5 + 0xd) = 3;
  param_1[0xcf] = 0;
  if (uVar6 < uVar1) {
    param_1[0xd4] = param_1[0x141];
    param_1[0xd3] = 0;
    param_1[0xd5] = 0;
    param_1[0xd6] = 0;
    param_1[0xd1] = 0;
    param_1[0xd2] = 0;
    param_1[0xd7] = 0;
    param_1[0xd8] = 0;
    param_1[0xd9] = 0;
    param_1[0xda] = 0;
    iVar7 = *(int *)(param_1[0x13e] + 0xc);
    iVar8 = *(int *)(iVar7 + 4 + uVar6 * 4);
    iVar7 = *(int *)(iVar7 + uVar6 * 4);
    Seek_InputStream_1c6d70(param_1[1],*(int *)(param_1[0x13e] + 4) + iVar7);
    FUN_008bb550((int)param_1,(int *)param_1[1],iVar8 - iVar7,0);
    FUN_008afde0((int *)param_1[0xd0]);
    iVar8 = (int)*(short *)(param_1[0xd0] + 0x38);
    psVar3 = *(short **)(param_1[0xd0] + 0x44);
    sVar10 = *psVar3;
    iVar7 = 1;
    if (1 < iVar8) {
      do {
        sVar2 = psVar3[iVar7];
        if (sVar2 < sVar10) {
          sVar10 = sVar2;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
    param_1[0xd5] = (int)sVar10;
  }
  iVar7 = param_1[0xd0];
  *(undefined2 *)(*(int *)(iVar7 + 0x48) + *(short *)(iVar7 + 0x38) * 2) = 0;
  *(undefined2 *)(*(int *)(iVar7 + 0x44) + *(short *)(iVar7 + 0x38) * 2) = 0;
  *(short *)(*(int *)(iVar7 + 0x48) + 2 + *(short *)(iVar7 + 0x38) * 2) = (short)param_1[0xd3];
  *(short *)(*(int *)(iVar7 + 0x44) + 2 + *(short *)(iVar7 + 0x38) * 2) = (short)param_1[0xd4];
  *in_stack_0000001c = (short)param_1[0xd4];
  iVar8 = (int)*(short *)(iVar7 + 0x38);
  sVar10 = *(short *)(*(int *)(iVar7 + 0x44) + 2 + iVar8 * 2);
  sVar2 = *(short *)(*(int *)(iVar7 + 0x44) + iVar8 * 2);
  puVar4 = *(ushort **)(iVar7 + 0x48);
  sStack00000018 = (uint)*puVar4;
  uStack00000014 = 1;
  if (1 < iVar8) {
    do {
      if (sStack00000018 < (short)puVar4[uStack00000014]) {
        sStack00000018 = (uint)puVar4[uStack00000014];
      }
      uStack00000014 = uStack00000014 + 1;
    } while ((int)uStack00000014 < (int)*(short *)(iVar7 + 0x38));
  }
  uVar1 = *(ushort *)(param_1 + 0x87);
  uStack00000014 = (uint)uVar1;
  puVar4[*(short *)(iVar7 + 0x38) + 2] = uVar1 / 10 + (short)sStack00000018;
  uVar9 = (undefined2)((int)sVar10 + (int)sVar2 >> 1);
  *(undefined2 *)(*(int *)(iVar7 + 0x44) + 4 + *(short *)(iVar7 + 0x38) * 2) = uVar9;
  puVar4[*(short *)(iVar7 + 0x38) + 3] = puVar4[*(short *)(iVar7 + 0x38) + 2] - uVar1;
  *(undefined2 *)(*(int *)(iVar7 + 0x44) + 6 + *(short *)(iVar7 + 0x38) * 2) = uVar9;
  *in_stack_00000020 = uVar1;
  param_1[0xd0] = 0;
  FUN_008b6920(iVar7);
  return iVar7;
}

// FUN_008bdec0 @ 0x008bdec0 (SporeApp(V2).c:748104) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008bdec0_ghidra(int param_1)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  int unaff_ESI;
  int local_c;
  int local_4;
  
  iVar3 = param_1;
  do {
    do {
      iVar3 = iVar3 / 2;
      if (iVar3 < 1) {
        return GHIDRA_UNKNOWN_RET;
      }
    } while (param_1 <= iVar3);
    puVar6 = (ushort *)(unaff_ESI + iVar3 * 4);
    local_4 = param_1 - iVar3;
    local_c = 0;
    iVar4 = local_c;
    puVar5 = puVar6;
joined_r0x008bdf02: ;
    do {
      if (-1 < iVar4) {
        uVar1 = *(ushort *)(unaff_ESI + iVar4 * 4);
        if (*puVar6 < uVar1) {
          uVar2 = *(ushort *)(unaff_ESI + 2 + iVar4 * 4);
          *(ushort *)(unaff_ESI + iVar4 * 4) = *puVar6;
          *(ushort *)(unaff_ESI + 2 + iVar4 * 4) = puVar6[1];
          *puVar6 = uVar1;
          puVar6[1] = uVar2;
          puVar6 = puVar6 + iVar3 * -2;
          iVar4 = iVar4 - iVar3;
          goto joined_r0x008bdf02;
        }
      }
      iVar4 = local_c + 1;
      puVar6 = puVar5 + 2;
      local_4 = local_4 + -1;
      local_c = iVar4;
      puVar5 = puVar6;
    } while (local_4 != 0);
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008bdf80 @ 0x008bdf80 (SporeApp(V2).c:748156) [ci_lift, regvars]
uint FUN_008bdf80_ghidra(undefined2 *param_1)
{
  int *piVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  uint in_EAX;
  int iVar5;
  ushort unaff_BX;
  int iVar6;
  
  iVar6 = 0;
  iVar5 = *(int *)(in_EAX + 0xc) + -1;
  if (-1 < iVar5) {
    piVar1 = (int *)(in_EAX + 0x210);
    do {
      in_EAX = (iVar5 + iVar6) / 2;
      uVar2 = *(ushort *)(*piVar1 + in_EAX * 4);
      if (unaff_BX == uVar2) {
        bVar4 = false;
LAB_008bdfa5: ;
        iVar6 = in_EAX + 1;
        if (!bVar4) {
          uVar3 = *(undefined2 *)(*piVar1 + 2 + in_EAX * 4);
          *param_1 = uVar3;
          return CONCAT31((int3)(CONCAT22((short)(in_EAX >> 0x10),uVar3) >> 8),1);
        }
      }
      else {
        if (uVar2 <= unaff_BX) {
          bVar4 = true;
          goto LAB_008bdfa5;
        }
        iVar5 = in_EAX - 1;
      }
    } while (iVar6 <= iVar5);
  }
  return in_EAX & 0xffffff00;
}

// FUN_008bdfe0 @ 0x008bdfe0 (SporeApp(V2).c:748199) [ci_lift, frame]
uint FUN_008bdfe0_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  ushort param_2 = (ushort)param_2_;
  uint uVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x51c) = 1;
  if (*(char *)(param_1 + 0x4e8) == '\0') {
    if (0xff < param_2) {
      *(undefined4 *)(param_1 + 0x51c) = 0;
      *(undefined4 *)(param_1 + 0x51c) = 0;
      return 0;
    }
    if ((*(short *)(param_1 + 0x10 + (uint)param_2 * 2) != 0) &&
       (uVar1 = FUN_008bdf80((undefined2 *)&local_4), (char)uVar1 != '\0')) {
LAB_008be071: ;
      return CONCAT22((short)(uVar1 >> 0x10),(undefined2)local_4);
    }
  }
  else if (param_2 != 0) {
    uVar1 = FUN_008bdf80((undefined2 *)&local_4);
    if ((char)uVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x51c) = 0;
      return 0;
    }
    goto LAB_008be071;
  }
  *(undefined4 *)(param_1 + 0x51c) = 0;
  return 0;
}
#undef local_4

// FUN_008be080 @ 0x008be080 (SporeApp(V2).c:748233) [ci_lift, regvars]
void FUN_008be080_ghidra(void)
{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *unaff_ESI;
  
  unaff_ESI[3] = (uint)*(ushort *)(unaff_ESI[0x13e] + 0x10);
  iVar2 = util_FixDiv_204930(0x3e80000,unaff_ESI[0x136]);
  uVar3 = unaff_ESI[0x136];
  unaff_ESI[0x87] = iVar2 >> 0x10;
  iVar2 = util_FixDiv_204930(uVar3,uVar3);
  unaff_ESI[0x136] = iVar2;
  iVar2 = util_FixDiv_204930(unaff_ESI[0x137],uVar3);
  unaff_ESI[0x137] = iVar2;
  iVar2 = util_FixDiv_204930(unaff_ESI[0x138],uVar3);
  unaff_ESI[0x138] = iVar2;
  iVar2 = util_FixDiv_204930(unaff_ESI[0x139],uVar3);
  unaff_ESI[0x139] = iVar2;
  unaff_ESI[0x88] = 0;
  unaff_ESI[0x89] = 0x7fff;
  unaff_ESI[0x8a] = 0x7fff;
  unaff_ESI[0x8d] = unaff_ESI[0xe8];
  uVar3 = FUN_008bdfe0((int)unaff_ESI,0x66);
  uVar4 = FUN_008bdfe0((int)unaff_ESI,0x67);
  if ((unaff_ESI[0x89] == 0x7fff) && ((ushort)uVar3 != 0)) {
    piVar5 = (int *)FUN_008bdca0(unaff_ESI,(ushort)uVar3);
    if (piVar5 != (int *)0x0) {
      sVar1 = FUN_008b68c0();
      unaff_ESI[0x89] = (int)sVar1;
      FUN_008b0280(piVar5);
    }
  }
  if ((unaff_ESI[0x8a] == 0x7fff) && ((ushort)uVar4 != 0)) {
    piVar5 = (int *)FUN_008bdca0(unaff_ESI,(ushort)uVar4);
    if (piVar5 != (int *)0x0) {
      sVar1 = FUN_008b68f0();
      unaff_ESI[0x8a] = (int)sVar1;
      FUN_008b0280(piVar5);
    }
  }
  unaff_ESI[0x8c] = unaff_ESI[0x87];
  unaff_ESI[0x88] = 0x20;
  if (unaff_ESI[0x89] == 0x7fff) {
    unaff_ESI[0x89] = 0x2ee;
  }
  if (unaff_ESI[0x8a] == 0x7fff) {
    unaff_ESI[0x8a] = -0xfa;
  }
  iVar2 = (unaff_ESI[0x87] - unaff_ESI[0x89]) + unaff_ESI[0x8a];
  unaff_ESI[0x8b] = iVar2;
  if (iVar2 < 0) {
    unaff_ESI[0x8b] = 0;
  }
  return;
}

// FUN_008be220 @ 0x008be220 (SporeApp(V2).c:748295) [ci_lift]
undefined2 FUN_008be220_ghidra(int *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  int *piVar1;
  undefined2 uVar2;
  
  piVar1 = (int *)FUN_008bdca0(param_1,param_2);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_008b0280(piVar1);
    uVar2 = GHIDRA_PART(ushort, param_1, 0);
  }
  return uVar2;
}

// FUN_008be260 @ 0x008be260 (SporeApp(V2).c:748312) [ci_lift, code_label, vcall_unknown_this]
void FUN_008be260_ghidra(int *param_1)
{
  extern uint LAB_008be59c();
  int iVar1;
  char cVar2;
  int *piVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  char cVar18;
  short *psVar19;
  short sVar20;
  int *piVar21;
  int local_8;
  
  piVar3 = param_1;
  uVar5 = *(ushort *)(param_1[0x13e] + 0x10);
  param_1[3] = (uint)uVar5;
  puVar7 = tsi_AllocMem_1c6320(*param_1,(uint)uVar5 * 4);
  param_1[0x84] = (int)puVar7;
  piVar21 = param_1 + 4;
  for (iVar12 = 0x80; iVar12 != 0; iVar12 = iVar12 + -1) {
    *piVar21 = -1;
    piVar21 = piVar21 + 1;
  }
  iVar12 = param_1[0xec];
  if (iVar12 < 3) {
    puVar13 = (ushort *)0x0;
    if (iVar12 == 0) {
      puVar13 = &DAT_014350e4;
    }
    else if (iVar12 == 1) {
      puVar13 = &DAT_014350f0;
    }
    else if (iVar12 == 2) {
      puVar13 = &DAT_01435138;
    }
    *(undefined2 *)(param_1[0x84] + 2) = 0;
    *(undefined2 *)param_1[0x84] = 0;
    iVar12 = 1;
    if (1 < param_1[3]) {
      do {
        uVar5 = puVar13[1];
        if ((*puVar13 == 0) && (uVar5 == 0)) break;
        uVar14 = (uint)*puVar13;
        if (uVar14 <= uVar5) {
          do {
            if (param_1[3] <= iVar12) break;
            *(short *)(param_1[0x84] + 2 + iVar12 * 4) = (short)iVar12;
            *(short *)(param_1[0x84] + iVar12 * 4) = (short)uVar14;
            uVar14 = uVar14 + 1;
            iVar12 = iVar12 + 1;
          } while ((int)uVar14 <= (int)(uint)uVar5);
        }
        puVar13 = puVar13 + 2;
      } while (iVar12 < param_1[3]);
    }
  }
  else {
    Seek_InputStream_1c6d70(param_1[1],param_1[2] + iVar12);
    piVar21 = (int *)param_1[1];
    iVar12 = piVar21[0x87];
    if (*piVar21 == 0) {
      piVar21[0x87] = iVar12 + 1;
      iVar9 = param_1[1];
      iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
      if (iVar12 < 0) {
        PrimeT2KInputStream(*(int *)(param_1[1] + 0x22c),0x2728);
        cVar18 = '\0';
      }
      else {
        cVar18 = *(char *)(param_1[1] + 0xc);
      }
    }
    else if (piVar21[1] == 0) {
      cVar18 = *(char *)(iVar12 + *piVar21);
      piVar21[0x87] = piVar21[0x87] + 1;
    }
    else {
      if ((uint)piVar21[0x85] < (iVar12 - piVar21[0x86]) + 1U) {
        FUN_008cc0b0(piVar21);
      }
      piVar21 = (int *)param_1[1];
      cVar18 = *(char *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
      piVar21[0x87] = piVar21[0x87] + 1;
    }
    *(undefined2 *)(param_1[0x84] + 2) = 0;
    *(undefined2 *)param_1[0x84] = 0;
    iVar12 = 1;
    if (cVar18 == '\0') {
      if (1 < param_1[3]) {
        do {
          uVar6 = FUN_008cc190((int *)param_1[1]);
          *(short *)(param_1[0x84] + 2 + iVar12 * 4) = (short)iVar12;
          *(undefined2 *)(param_1[0x84] + iVar12 * 4) = uVar6;
          iVar12 = iVar12 + 1;
        } while (iVar12 < param_1[3]);
      }
    }
    else if (((cVar18 == '\x01') || (cVar18 == '\x02')) && (1 < param_1[3])) {
      do {
        sVar4 = FUN_008cc190((int *)param_1[1]);
        if (cVar18 == '\x01') {
          piVar21 = (int *)param_1[1];
          if (*piVar21 == 0) {
            iVar9 = piVar21[0x87];
            piVar21[0x87] = iVar9 + 1;
            iVar1 = param_1[1];
            iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
            if (iVar9 < 0) {
              PrimeT2KInputStream(*(int *)(param_1[1] + 0x22c),0x2728);
              uVar14 = 0;
            }
            else {
              uVar14 = (uint)*(byte *)(param_1[1] + 0xc);
            }
          }
          else if (piVar21[1] == 0) {
            bVar10 = *(byte *)(piVar21[0x87] + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
            uVar14 = (uint)bVar10;
          }
          else {
            if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
              FUN_008cc0b0(piVar21);
            }
            piVar21 = (int *)param_1[1];
            uVar14 = (uint)*(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
        }
        else {
          uVar5 = FUN_008cc190((int *)param_1[1]);
          uVar14 = (uint)uVar5;
        }
        iVar9 = 0;
        do {
          if (param_1[3] <= iVar12) goto LAB_008be59c;
          *(short *)(param_1[0x84] + 2 + iVar12 * 4) = (short)iVar12;
          *(short *)(param_1[0x84] + iVar12 * 4) = sVar4 + (short)iVar9;
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 1;
        } while (iVar9 <= (int)uVar14);
      } while (iVar12 < param_1[3]);
    }
  }
LAB_008be59c: ;
  if ((char)param_1[0x13a] == '\0') {
    if (param_1[0xed] < 2) {
      puVar8 = &DAT_01435198;
      if (param_1[0xed] != 0) {
        puVar8 = &DAT_01435288;
      }
      psVar19 = puVar8 + 2;
      do {
        sVar4 = *psVar19;
        psVar17 = psVar19 + 1;
        uVar5 = psVar19[-1];
        uVar14 = (uint)uVar5;
        puVar13 = (ushort *)(psVar19 + -2);
        psVar19 = psVar19 + 4;
        if (sVar4 == *psVar17) {
          uVar16 = (uint)*puVar13;
          if (uVar16 <= uVar14) {
            uVar14 = (uVar14 - uVar16) + 1;
            psVar17 = (short *)((int)param_1 + uVar16 * 2 + 0x10);
            for (uVar15 = uVar14 >> 1; uVar15 != 0; uVar15 = uVar15 - 1) {
              *(uint *)psVar17 = CONCAT22(sVar4,sVar4);
              psVar17 = psVar17 + 2;
            }
            for (uVar14 = (uint)((uVar14 & 1) != 0); uVar14 != 0; uVar14 = uVar14 - 1) {
              *psVar17 = sVar4;
              psVar17 = psVar17 + 1;
            }
          }
        }
        else {
          uVar16 = (uint)*puVar13;
          sVar20 = 0;
          if (uVar16 <= uVar14) {
            psVar17 = (short *)((int)param_1 + uVar16 * 2 + 0x10);
            iVar12 = (uVar14 - uVar16) + 1;
            do {
              *psVar17 = sVar20 + sVar4;
              psVar17 = psVar17 + 1;
              sVar20 = sVar20 + 1;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
        }
      } while (uVar5 < 0xff);
      goto LAB_008bec5b;
    }
    Seek_InputStream_1c6d70(param_1[1],param_1[0xed] + param_1[2]);
    piVar21 = (int *)param_1[1];
    iVar12 = piVar21[0x87];
    if (*piVar21 == 0) {
      piVar21[0x87] = iVar12 + 1;
      iVar9 = param_1[1];
      iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
      if (-1 < iVar12) {
        bVar10 = *(byte *)(param_1[1] + 0xc);
        goto LAB_008be707;
      }
      PrimeT2KInputStream(*(int *)(param_1[1] + 0x22c),0x2728);
      param_1 = (int *)0x0;
    }
    else if (piVar21[1] == 0) {
      bVar10 = *(byte *)(iVar12 + *piVar21);
      piVar21[0x87] = piVar21[0x87] + 1;
  LAB_008be707: ;
      param_1 = (int *)(uint)bVar10;
    }
    else {
      if ((uint)piVar21[0x85] < (iVar12 - piVar21[0x86]) + 1U) {
        FUN_008cc0b0(piVar21);
      }
      piVar21 = (int *)param_1[1];
      param_1 = (int *)(uint)*(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
      piVar21[0x87] = piVar21[0x87] + 1;
    }
    if (((uint)param_1 & 0x7f) == 0) {
      piVar21 = (int *)piVar3[1];
      if (*piVar21 == 0) {
        iVar12 = piVar21[0x87];
        piVar21[0x87] = iVar12 + 1;
        iVar9 = piVar3[1];
        iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
        if (iVar12 < 0) {
          PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
          bVar10 = 0;
        }
        else {
          bVar10 = *(byte *)(piVar3[1] + 0xc);
        }
      }
      else if (piVar21[1] == 0) {
        bVar10 = *(byte *)(piVar21[0x87] + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      else {
        if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
          FUN_008cc0b0(piVar21);
        }
        piVar21 = (int *)piVar3[1];
        bVar10 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      iVar12 = 0;
      if (bVar10 != 0) {
        do {
          piVar21 = (int *)piVar3[1];
          if (*piVar21 == 0) {
            iVar9 = piVar21[0x87];
            piVar21[0x87] = iVar9 + 1;
            iVar1 = piVar3[1];
            iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
            if (iVar9 < 0) {
              PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
              bVar11 = 0;
            }
            else {
              bVar11 = *(byte *)(piVar3[1] + 0xc);
            }
          }
          else if (piVar21[1] == 0) {
            bVar11 = *(byte *)(piVar21[0x87] + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          else {
            if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
              FUN_008cc0b0(piVar21);
            }
            piVar21 = (int *)piVar3[1];
            bVar11 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          iVar9 = iVar12 * 4;
          iVar12 = iVar12 + 1;
          *(undefined2 *)((int)piVar3 + (uint)bVar11 * 2 + 0x10) =
               *(undefined2 *)(piVar3[0x84] + 4 + iVar9);
        } while (iVar12 < (int)(uint)bVar10);
      }
    }
    else if (((byte)param_1 & 0x7f) == 1) {
      piVar21 = (int *)piVar3[1];
      iVar12 = 0;
      if (*piVar21 == 0) {
        iVar9 = piVar21[0x87];
        piVar21[0x87] = iVar9 + 1;
        iVar1 = piVar3[1];
        iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
        if (iVar9 < 0) {
          PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
          bVar10 = 0;
        }
        else {
          bVar10 = *(byte *)(piVar3[1] + 0xc);
        }
      }
      else if (piVar21[1] == 0) {
        bVar10 = *(byte *)(piVar21[0x87] + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      else {
        if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
          FUN_008cc0b0(piVar21);
        }
        piVar21 = (int *)piVar3[1];
        bVar10 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      local_8 = 0;
      if (bVar10 != 0) {
        do {
          if (0xfe < iVar12) break;
          piVar21 = (int *)piVar3[1];
          iVar9 = piVar21[0x87];
          if (*piVar21 == 0) {
            piVar21[0x87] = iVar9 + 1;
            iVar1 = piVar3[1];
            iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
            if (iVar9 < 0) {
              PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
              cVar18 = '\0';
            }
            else {
              cVar18 = *(char *)(piVar3[1] + 0xc);
            }
          }
          else if (piVar21[1] == 0) {
            cVar18 = *(char *)(iVar9 + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          else {
            if ((uint)piVar21[0x85] < (iVar9 - piVar21[0x86]) + 1U) {
              FUN_008cc0b0(piVar21);
            }
            piVar21 = (int *)piVar3[1];
            cVar18 = *(char *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          piVar21 = (int *)piVar3[1];
          if (*piVar21 == 0) {
            iVar9 = piVar21[0x87];
            piVar21[0x87] = iVar9 + 1;
            iVar1 = piVar3[1];
            iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
            if (iVar9 < 0) {
              PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
              bVar11 = 0;
            }
            else {
              bVar11 = *(byte *)(piVar3[1] + 0xc);
            }
          }
          else if (piVar21[1] == 0) {
            bVar11 = *(byte *)(piVar21[0x87] + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          else {
            if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
              FUN_008cc0b0(piVar21);
            }
            piVar21 = (int *)piVar3[1];
            bVar11 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          iVar9 = 0;
          do {
            if (0xfe < iVar12) break;
            iVar1 = iVar12 * 4;
            cVar2 = (char)iVar9;
            iVar12 = iVar12 + 1;
            iVar9 = iVar9 + 1;
            *(undefined2 *)((int)piVar3 + (uint)(byte)(cVar2 + cVar18) * 2 + 0x10) =
                 *(undefined2 *)(piVar3[0x84] + 4 + iVar1);
          } while (iVar9 <= (int)(uint)bVar11);
          local_8 = local_8 + 1;
        } while (local_8 < (int)(uint)bVar10);
      }
    }
    if (((uint)param_1 & 0x80) != 0) {
      piVar21 = (int *)piVar3[1];
      if (*piVar21 == 0) {
        iVar12 = piVar21[0x87];
        piVar21[0x87] = iVar12 + 1;
        iVar9 = piVar3[1];
        iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
        if (iVar12 < 0) {
          PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
          bVar10 = 0;
        }
        else {
          bVar10 = *(byte *)(piVar3[1] + 0xc);
        }
      }
      else if (piVar21[1] == 0) {
        bVar10 = *(byte *)(piVar21[0x87] + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      else {
        if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
          FUN_008cc0b0(piVar21);
        }
        piVar21 = (int *)piVar3[1];
        bVar10 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      for (uVar14 = (uint)bVar10; uVar14 != 0; uVar14 = uVar14 - 1) {
        piVar21 = (int *)piVar3[1];
        iVar12 = piVar21[0x87];
        if (*piVar21 == 0) {
          piVar21[0x87] = iVar12 + 1;
          iVar9 = piVar3[1];
          iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
          if (iVar12 < 0) {
            PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
            uVar16 = 0;
          }
          else {
            uVar16 = (uint)*(byte *)(piVar3[1] + 0xc);
          }
        }
        else if (piVar21[1] == 0) {
          uVar16 = (uint)*(byte *)(iVar12 + *piVar21);
          piVar21[0x87] = piVar21[0x87] + 1;
        }
        else {
          if ((uint)piVar21[0x85] < (iVar12 - piVar21[0x86]) + 1U) {
            FUN_008cc0b0(piVar21);
          }
          piVar21 = (int *)piVar3[1];
          uVar16 = (uint)*(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
          piVar21[0x87] = piVar21[0x87] + 1;
        }
        uVar6 = FUN_008cc190((int *)piVar3[1]);
        *(undefined2 *)((int)piVar3 + uVar16 * 2 + 0x10) = uVar6;
      }
    }
  }
LAB_008bec5b: ;
  FUN_008bdec0(piVar3[3]);
  if ((char)piVar3[0x13a] != '\0') {
    *(undefined2 *)(piVar3 + 0x146) = *(undefined2 *)piVar3[0x84];
    *(undefined2 *)((int)piVar3 + 0x51a) = ((undefined2 *)piVar3[0x84])[piVar3[3] * 2 + -2];
  }
  return;
}

// FUN_008beca0 @ 0x008beca0 (SporeApp(V2).c:748774) [ci_lift, code_label, partial_var, regvars, reloc_const_lab]
#undef PTR_s__notdef_01434ac8
#define PTR_s__notdef_01434ac8 (*(undefined4 *)GIMG(0x1434ac8))
int * FUN_008beca0_ghidra(undefined *param_1, int param_2, int param_3_, int param_4)
{
  char param_3 = (char)param_3_;
  extern uint LAB_008bdab0();
  extern uint LAB_008bed5d();
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int *in_EAX;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  ushort *puVar9;
  uint uVar10;
  size_t sVar11;
  
  Seek_InputStream_1c6d70((int)in_EAX,param_4);
  if (*in_EAX == 0) {
    iVar6 = in_EAX[0x87];
    in_EAX[0x87] = iVar6 + 1;
    iVar6 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar6,1);
    if (-1 < iVar6) {
      cVar8 = (char)in_EAX[3];
      goto LAB_008bed4a;
    }
    PrimeT2KInputStream(in_EAX[0x8b],0x2728);
    cVar8 = '\0';
  }
  else {
    iVar6 = in_EAX[0x87];
    if (in_EAX[1] == 0) {
      cVar8 = *(char *)(iVar6 + *in_EAX);
      in_EAX[0x87] = iVar6 + 1;
    }
    else {
      if ((uint)in_EAX[0x85] < (iVar6 - in_EAX[0x86]) + 1U) {
        FUN_008cc0b0(in_EAX);
      }
      cVar8 = *(char *)((in_EAX[0x87] - in_EAX[0x86]) + *in_EAX);
      in_EAX[0x87] = in_EAX[0x87] + 1;
    }
LAB_008bed4a: ;
    if (cVar8 == '\x01') goto LAB_008bed5d;
  }
  PrimeT2KInputStream((int)param_1,0x2726);
LAB_008bed5d: ;
  piVar4 = tsi_AllocMem_1c6320((int)param_1,0x520);
  *piVar4 = (int)param_1;
  *(char *)((int)piVar4 + 0x36e) = cVar8;
  if (*in_EAX == 0) {
    iVar6 = in_EAX[0x87];
    in_EAX[0x87] = iVar6 + 1;
    iVar6 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar6,1);
    if (iVar6 < 0) {
      PrimeT2KInputStream(in_EAX[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)in_EAX[3];
    }
  }
  else if (in_EAX[1] == 0) {
    uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  else {
    if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
      FUN_008cc0b0(in_EAX);
    }
    uVar3 = *(undefined1 *)((in_EAX[0x87] - in_EAX[0x86]) + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  *(undefined1 *)((int)piVar4 + 0x36f) = uVar3;
  if (*in_EAX == 0) {
    iVar6 = in_EAX[0x87];
    in_EAX[0x87] = iVar6 + 1;
    iVar6 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar6,1);
    if (iVar6 < 0) {
      PrimeT2KInputStream(in_EAX[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)in_EAX[3];
    }
  }
  else if (in_EAX[1] == 0) {
    uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  else {
    if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
      FUN_008cc0b0(in_EAX);
    }
    uVar3 = *(undefined1 *)((in_EAX[0x87] - in_EAX[0x86]) + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  *(undefined1 *)(piVar4 + 0xdc) = uVar3;
  if (*in_EAX == 0) {
    iVar6 = in_EAX[0x87];
    in_EAX[0x87] = iVar6 + 1;
    iVar6 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar6,1);
    if (iVar6 < 0) {
      PrimeT2KInputStream(in_EAX[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)in_EAX[3];
    }
  }
  else if (in_EAX[1] == 0) {
    uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  else {
    if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
      FUN_008cc0b0(in_EAX);
    }
    uVar3 = *(undefined1 *)((in_EAX[0x87] - in_EAX[0x86]) + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  *(undefined1 *)((int)piVar4 + 0x371) = uVar3;
  piVar4[0x8e] = param_2;
  piVar4[2] = param_4;
  Seek_InputStream_1c6d70((int)in_EAX,(uint)*(byte *)(piVar4 + 0xdc) + param_4);
  piVar4[1] = (int)in_EAX;
  piVar5 = FUN_008bad10(param_1);
  piVar4[0xdd] = (int)piVar5;
  piVar5 = FUN_008bad10(param_1);
  piVar4[0xde] = (int)piVar5;
  piVar5 = FUN_008bad10(param_1);
  piVar4[0x13b] = (int)piVar5;
  piVar5 = FUN_008bad10(param_1);
  piVar4[0x13c] = (int)piVar5;
  if (*(ushort *)(piVar5 + 4) < 0x4d8) {
    piVar4[0x13d] = 0x6b;
  }
  else {
    piVar4[0x13d] = (-(uint)(*(ushort *)(piVar5 + 4) < 0x846c) & 0xffff846b) + 0x8000;
  }
  *(undefined2 *)(piVar4 + 0x146) = 0;
  piVar4[0x145] = 0;
  *(undefined2 *)((int)piVar4 + 0x51a) = 0xffff;
  FUN_008bb0d0(in_EAX,(int *)piVar4[0xde],(undefined2 *)(piVar4 + 0xdf));
  Seek_InputStream_1c6d70((int)in_EAX,piVar4[0xee] + piVar4[2]);
  piVar5 = FUN_008bad10(param_1);
  piVar4[0x13e] = (int)piVar5;
  FUN_008baf10((int)piVar4);
  piVar4[0x143] = 0;
  piVar4[0x144] = 0;
  if (piVar4[0x13f] != 0) {
    Seek_InputStream_1c6d70((int)in_EAX,piVar4[0x140]);
    piVar5 = FUN_008bad10(param_1);
    piVar4[0x143] = (int)piVar5;
    if (*(ushort *)(piVar5 + 4) < 0x4d8) {
      piVar4[0x144] = 0x6b;
    }
    else {
      piVar4[0x144] = (-(uint)(*(ushort *)(piVar5 + 4) < 0x846c) & 0xffff846b) + 0x8000;
    }
  }
  FUN_008be260(piVar4);
  FUN_008be080();
  piVar4[0x85] = 0;
  piVar4[0x86] = 0;
  if (param_3 == '\0') {
    piVar5 = C_0O_IMECDIKM_1CharStrings_5_AA(*piVar4,*(ushort *)(piVar4[0x13e] + 0x10) + 0x187,((int)LAB_008bdab0),(int)piVar4);
    piVar4[0x85] = (int)piVar5;
    uVar10 = 0;
    do {
      FUN_008d1c50(piVar4[0x85],uVar10 & 0xffff,(short)uVar10,(&PTR_s__notdef_01434ac8)[uVar10]);
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < 0x187);
    Seek_InputStream_1c6d70(piVar4[1],piVar4[0xec]);
    param_3 = 0;
    if (*(short *)(piVar4[0x13e] + 0x10) != 0) {
      do {
        piVar5 = (int *)piVar4[1];
        piVar2 = (int *)piVar4[0x13b];
        if ((-1 < param_3) && (param_3 < (int)(uint)*(ushort *)(piVar2 + 4))) {
          iVar6 = tsi_DeletePFRClass((int)piVar5);
          Seek_InputStream_1c6d70((int)piVar5,*(int *)(piVar2[3] + param_3 * 4) + piVar2[1]);
          piVar1 = (int *)(piVar2[3] + param_3 * 4);
          sVar11 = piVar1[1] - *piVar1;
          pbVar7 = (byte *)tsi_AllocMem_1c6320(*piVar2,sVar11 + 2);
          ReadSegment_1c6950(piVar5,pbVar7,sVar11);
          pbVar7[sVar11] = 0;
          pbVar7[sVar11 + 1] = 0;
          Seek_InputStream_1c6d70((int)piVar5,iVar6);
          if (pbVar7 != (byte *)0x0) {
            FUN_008d1c50(piVar4[0x85],param_3 + 0x187,(short)(param_3 + 0x187),pbVar7);
            FUN_008d1440(*piVar4,(int)pbVar7);
          }
        }
        param_3 = param_3 + 1;
      } while (param_3 < (int)(uint)*(ushort *)(piVar4[0x13e] + 0x10));
    }
    piVar5 = C_0O_IMECDIKM_1CharStrings_5_AA(*piVar4,0x100,0,(int)piVar4);
    piVar4[0x86] = (int)piVar5;
    iVar6 = 0;
    puVar9 = (ushort *)(piVar4 + 4);
    do {
      FUN_008d1c50(piVar4[0x86],(uint)*puVar9,(short)iVar6,(byte *)0x0);
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar6 < 0x100);
    iVar6 = util_FixDiv_204930(0x3e80000,piVar4[0x136]);
    piVar4[0x87] = iVar6 >> 0x10;
    piVar4[0x88] = 0x20;
    piVar4[3] = (uint)*(ushort *)(piVar4[0x13e] + 0x10);
  }
  return piVar4;
}
#undef PTR_s__notdef_01434ac8

// tsi_NewCFFClass @ 0x008bf270 (SporeApp(V2).c:748989)
void tsi_NewCFFClass(undefined *param_1, undefined4 param_2, int param_3, int param_4)
{
  FUN_008beca0(param_1,param_3,'\x01',param_4);
  return;
}

// tsi_NewCFFClass_21b520 @ 0x008bf290 (SporeApp(V2).c:748998)
void tsi_NewCFFClass_21b520(undefined *param_1, undefined4 param_2, int param_3)
{
  FUN_008beca0(param_1,param_3,'\0',0);
  return;
}

// FUN_008bf2b0 @ 0x008bf2b0 (SporeApp(V2).c:749007) [ci_lift, regvars]
int * FUN_008bf2b0_ghidra(void)
{
  int iVar1;
  int in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  
  piVar2 = tsi_AllocMem_1c6320(unaff_EDI,0x18);
  *piVar2 = unaff_EDI;
  piVar2[2] = -1;
  piVar2[1] = -1;
  if (0x800 < in_EAX) {
    in_EAX = 0x800;
  }
  iVar1 = (in_EAX + 7 >> 3) * 2;
  piVar2[3] = iVar1;
  puVar3 = tsi_AllocMem_1c6320(unaff_EDI,iVar1);
  piVar2[4] = (int)puVar3;
  piVar2[5] = (piVar2[3] >> 1) + (int)puVar3;
  return piVar2;
}

// FUN_008bf300 @ 0x008bf300 (SporeApp(V2).c:749033) [ci_lift, regvars]
void FUN_008bf300_ghidra(void)
{
  ushort uVar1;
  ushort uVar2;
  undefined1 *in_EAX;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_c;
  int local_4;
  
  local_c = 0;
  uVar1 = 0;
  local_4 = 0;
  do {
    iVar7 = 0;
    uVar2 = 0;
    iVar5 = local_4;
    do {
      uVar3 = (iVar5 >> 1) + iVar7 + 2 + local_c & 0xffff;
      puVar4 = in_EAX + (uint)uVar2 + (uint)uVar1;
      iVar6 = 0xd;
      do {
        *puVar4 = (char)((int)uVar3 >> 2);
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      uVar2 = uVar2 + 0xd;
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 1;
    } while ((ushort)iVar7 < 0xd);
    uVar1 = uVar1 + 0xa9;
    local_c = local_c + 1;
    local_4 = local_4 + 1;
  } while ((ushort)local_c < 0xd);
  *in_EAX = 0;
  in_EAX[0xb7] = 1;
  in_EAX[0x16e] = 2;
  in_EAX[0x225] = 3;
  in_EAX[0x2dc] = 4;
  in_EAX[0x393] = 5;
  in_EAX[0x44a] = 6;
  in_EAX[0x501] = 7;
  in_EAX[0x5b8] = 8;
  in_EAX[0x66f] = 9;
  in_EAX[0x726] = 10;
  in_EAX[0x7dd] = 0xb;
  in_EAX[0x894] = 0xc;
  in_EAX[1] = 0xd;
  in_EAX[2] = 0xe;
  in_EAX[3] = 0xf;
  in_EAX[0x10] = 0x10;
  in_EAX[0xa9] = 0x11;
  in_EAX[0xb6] = 0x12;
  in_EAX[0xb8] = 0x13;
  in_EAX[0xb9] = 0x14;
  in_EAX[199] = 0x15;
  in_EAX[200] = 0x16;
  in_EAX[0x15f] = 0x17;
  in_EAX[0x16c] = 0x18;
  in_EAX[0x16d] = 0x19;
  in_EAX[0x16f] = 0x1a;
  in_EAX[0x170] = 0x1b;
  in_EAX[0x17d] = 0x1c;
  in_EAX[0x17e] = 0x1d;
  in_EAX[0x17f] = 0x1e;
  in_EAX[0x215] = 0x1f;
  in_EAX[0x216] = 0x20;
  in_EAX[0x222] = 0x21;
  in_EAX[0x223] = 0x22;
  in_EAX[0x224] = 0x23;
  in_EAX[0x226] = 0x24;
  in_EAX[0x227] = 0x25;
  in_EAX[0x228] = 0x26;
  in_EAX[0x234] = 0x27;
  in_EAX[0x235] = 0x28;
  in_EAX[0x236] = 0x29;
  in_EAX[0x237] = 0x2a;
  in_EAX[0x2cc] = 0x2b;
  in_EAX[0x2cd] = 0x2c;
  in_EAX[0x2da] = 0x2d;
  in_EAX[0x2db] = 0x2e;
  in_EAX[0x2dd] = 0x2f;
  in_EAX[0x2de] = 0x30;
  in_EAX[0x2ec] = 0x31;
  in_EAX[0x2ed] = 0x32;
  in_EAX[0x375] = 0x33;
  in_EAX[0x382] = 0x34;
  in_EAX[899] = 0x35;
  in_EAX[900] = 0x36;
  in_EAX[0x391] = 0x37;
  in_EAX[0x392] = 0x38;
  in_EAX[0x394] = 0x39;
  in_EAX[0x395] = 0x3a;
  in_EAX[0x3a0] = 0x3b;
  in_EAX[0x3a1] = 0x3c;
  in_EAX[0x3a2] = 0x3d;
  in_EAX[0x3a3] = 0x3e;
  in_EAX[0x3a4] = 0x3f;
  in_EAX[0x3a5] = 0x40;
  in_EAX[0x3b0] = 0x41;
  in_EAX[0x3b1] = 0x42;
  in_EAX[0x3b2] = 0x43;
  in_EAX[0x439] = 0x44;
  in_EAX[0x43a] = 0x45;
  in_EAX[0x43b] = 0x46;
  in_EAX[0x447] = 0x47;
  in_EAX[0x448] = 0x48;
  in_EAX[0x449] = 0x49;
  in_EAX[1099] = 0x4a;
  in_EAX[0x457] = 0x4b;
  in_EAX[0x458] = 0x4c;
  in_EAX[0x459] = 0x4d;
  in_EAX[0x468] = 0x4e;
  in_EAX[0x4f0] = 0x4f;
  in_EAX[0x4f1] = 0x50;
  in_EAX[0x4f2] = 0x51;
  in_EAX[0x4fe] = 0x52;
  in_EAX[0x4ff] = 0x53;
  in_EAX[0x500] = 0x54;
  in_EAX[0x502] = 0x55;
  in_EAX[0x50e] = 0x57;
  in_EAX[0x50f] = 0x58;
  in_EAX[0x510] = 0x59;
  in_EAX[0x5a6] = 0x5a;
  in_EAX[0x5a7] = 0x5b;
  in_EAX[0x5a8] = 0x5c;
  in_EAX[0x5a9] = 0x5d;
  in_EAX[0x5b4] = 0x5e;
  in_EAX[0x5b5] = 0x5f;
  in_EAX[0x503] = 0x56;
  in_EAX[0x5b6] = 0x60;
  in_EAX[0x5b7] = 0x61;
  in_EAX[0x5b9] = 0x62;
  in_EAX[0x5c3] = 99;
  in_EAX[0x5c5] = 100;
  in_EAX[0x5c6] = 0x65;
  in_EAX[0x5c7] = 0x66;
  in_EAX[0x660] = 0x67;
  in_EAX[0x66d] = 0x68;
  in_EAX[0x66e] = 0x69;
  in_EAX[0x670] = 0x6a;
  in_EAX[0x67a] = 0x6b;
  in_EAX[0x67c] = 0x6c;
  in_EAX[0x68c] = 0x6d;
  in_EAX[0x717] = 0x6e;
  in_EAX[0x724] = 0x6f;
  in_EAX[0x725] = 0x70;
  in_EAX[0x727] = 0x71;
  in_EAX[0x728] = 0x72;
  in_EAX[0x735] = 0x73;
  in_EAX[0x7db] = 0x74;
  in_EAX[0x7dc] = 0x75;
  in_EAX[0x7de] = 0x76;
  in_EAX[0x7eb] = 0x77;
  in_EAX[0x892] = 0x78;
  in_EAX[0x893] = 0x79;
  in_EAX[0xf] = 0xe;
  in_EAX[0x11] = 0x10;
  in_EAX[0xab] = 0xe;
  in_EAX[0xac] = 0xf;
  in_EAX[0xba] = 0x14;
  in_EAX[0xc6] = 0x14;
  in_EAX[0x162] = 0x14;
  in_EAX[0x163] = 0x1b;
  in_EAX[0x171] = 0x1b;
  in_EAX[0x18a] = 0x1c;
  in_EAX[0x219] = 0x1b;
  in_EAX[0x229] = 0x26;
  in_EAX[0x231] = 0x23;
  in_EAX[0x2bf] = 0x20;
  in_EAX[0x2c0] = 0x2c;
  in_EAX[0x2cb] = 0x21;
  in_EAX[0x2d0] = 0x25;
  in_EAX[0x2d1] = 0x26;
  in_EAX[0x2d9] = 0x2d;
  in_EAX[0x2df] = 0x30;
  in_EAX[0x2e0] = 0x3a;
  in_EAX[0x2e7] = 0x2d;
  in_EAX[0x2e8] = 0x2e;
  in_EAX[0x2eb] = 0x30;
  in_EAX[0x2ee] = 0x32;
  in_EAX[0x2f6] = 0x38;
  in_EAX[0x2f7] = 0x3b;
  in_EAX[0x2f8] = 0x3c;
  in_EAX[0x2f9] = 0x31;
  in_EAX[0x376] = 0x2c;
  in_EAX[0x377] = 0x36;
  in_EAX[0x387] = 0x30;
  in_EAX[0x388] = 0x3a;
  in_EAX[0x389] = 0x3a;
  in_EAX[0x390] = 0x37;
  in_EAX[0x396] = 0x3a;
  in_EAX[0x397] = 0x3a;
  in_EAX[0x39d] = 0x37;
  in_EAX[0x39e] = 0x37;
  in_EAX[0x39f] = 0x38;
  in_EAX[0x3ad] = 0x3b;
  in_EAX[0x3ae] = 0x3c;
  in_EAX[0x3af] = 0x3d;
  in_EAX[0x42b] = 0x34;
  in_EAX[0x42c] = 0x35;
  in_EAX[0x42d] = 0x36;
  in_EAX[0x42e] = 0x46;
  in_EAX[0x43e] = 0x3a;
  in_EAX[0x43f] = 0x3a;
  in_EAX[0x44c] = 0x4a;
  in_EAX[0x44d] = 0x56;
  in_EAX[0x44e] = 0x56;
  in_EAX[0x454] = 0x47;
  in_EAX[0x455] = 0x48;
  in_EAX[0x456] = 0x49;
  in_EAX[0x45a] = 0x4d;
  in_EAX[0x45b] = 0x40;
  in_EAX[0x45c] = 0x40;
  in_EAX[0x464] = 0x4b;
  in_EAX[0x465] = 0x4c;
  in_EAX[0x466] = 0x4d;
  in_EAX[0x467] = 0x4e;
  in_EAX[0x469] = 0x4e;
  in_EAX[0x4e2] = 0x44;
  in_EAX[0x4e3] = 0x45;
  in_EAX[0x4e4] = 0x46;
  in_EAX[0x4e5] = 0x51;
  in_EAX[0x4f5] = 0x55;
  in_EAX[0x4fd] = 0x52;
  in_EAX[0x504] = 0x56;
  in_EAX[0x505] = 0x56;
  in_EAX[0x50b] = 0x52;
  in_EAX[0x50c] = 0x53;
  in_EAX[0x50d] = 0x54;
  in_EAX[0x511] = 0x59;
  in_EAX[0x512] = 0x66;
  in_EAX[0x513] = 0x66;
  in_EAX[0x51c] = 0x58;
  in_EAX[0x51d] = 0x59;
  in_EAX[0x51e] = 0x66;
  in_EAX[0x51f] = 0x66;
  in_EAX[0x520] = 0x66;
  in_EAX[0x599] = 0x4f;
  in_EAX[0x59a] = 0x50;
  in_EAX[0x59b] = 0x51;
  in_EAX[0x59c] = 0x5d;
  in_EAX[0x5ac] = 0x56;
  in_EAX[0x5ad] = 0x56;
  in_EAX[0x5ba] = 0x62;
  in_EAX[0x5bb] = 0x6a;
  in_EAX[0x5c2] = 0x5f;
  in_EAX[0x5c4] = 0x61;
  in_EAX[0x5c8] = 0x66;
  in_EAX[0x5c9] = 0x66;
  in_EAX[0x5d3] = 0x65;
  in_EAX[0x5d4] = 0x66;
  in_EAX[0x5d5] = 0x66;
  in_EAX[0x5d6] = 0x6d;
  in_EAX[0x650] = 0x5b;
  in_EAX[0x651] = 0x5c;
  in_EAX[0x652] = 0x5d;
  in_EAX[0x653] = 0x67;
  in_EAX[0x65d] = 0x5e;
  in_EAX[0x65e] = 0x5f;
  in_EAX[0x65f] = 0x60;
  in_EAX[0x663] = 0x6a;
  in_EAX[0x66b] = 0x5f;
  in_EAX[0x66c] = 0x68;
  in_EAX[0x671] = 0x6a;
  in_EAX[0x672] = 0x72;
  in_EAX[0x679] = 0x6b;
  in_EAX[0x67b] = 0x69;
  in_EAX[0x67e] = 0x71;
  in_EAX[0x67f] = 0x72;
  in_EAX[0x68b] = 0x6d;
  in_EAX[0x707] = 0x5f;
  in_EAX[0x708] = 0x67;
  in_EAX[0x709] = 0x67;
  in_EAX[0x70a] = 0x6e;
  in_EAX[0x714] = 0x5f;
  in_EAX[0x715] = 0x68;
  in_EAX[0x716] = 0x68;
  in_EAX[0x71a] = 0x71;
  in_EAX[0x71b] = 0x72;
  in_EAX[0x722] = 0x68;
  in_EAX[0x723] = 0x6f;
  in_EAX[0x730] = 0x6b;
  in_EAX[0x7bf] = 0x6e;
  in_EAX[0x7c0] = 0x6e;
  in_EAX[0x7c1] = 0x6e;
  in_EAX[0x7cb] = 0x6f;
  in_EAX[0x7cc] = 0x6f;
  in_EAX[0x7cd] = 0x6f;
  in_EAX[0x7ce] = 0x70;
  in_EAX[0x7d1] = 0x72;
  in_EAX[0x7d9] = 0x6f;
  in_EAX[0x7da] = 0x74;
  in_EAX[0x7e9] = 0x75;
  in_EAX[0x876] = 0x74;
  in_EAX[0x877] = 0x74;
  in_EAX[0x883] = 0x74;
  in_EAX[0x884] = 0x74;
  in_EAX[0x885] = 0x75;
  in_EAX[0x891] = 0x78;
  return;
}

// FUN_008bfac0 @ 0x008bfac0 (SporeApp(V2).c:749343)
undefined4 * FUN_008bfac0(int param_1, int param_2, int *param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    *param_3 = 10000;
    return (undefined4 *)0x0;
  }
  iVar2 = setjmp3(param_1 + 0x10,0);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    puVar3 = tsi_AllocMem_1c6320(param_1,0xa34);
    puVar3[0x61] = param_2;
    puVar3[1] = param_1;
    *puVar3 = 0x5a1234a5;
    uVar1 = *(undefined4 *)(param_2 + 0xf4);
    *(undefined2 *)(puVar3 + 0x42) = 0;
    puVar3[0x16] = uVar1;
    puVar3[0x5c] = 0xffffffff;
    puVar3[0x5b] = 0xffffffff;
    puVar3[0x28c] = 0xa5fedc5a;
    puVar3[0x41] = 0;
    puVar3[0x62] = 0;
    puVar3[0x46] = 0;
    puVar3[0x47] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0x14] = 0;
    puVar3[0x15] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[0x13] = 0;
    puVar3[0x17] = *(undefined4 *)(param_2 + 0x90);
    *(undefined2 *)(puVar3 + 0x18) = *(undefined2 *)(param_2 + 0x94);
    *(undefined2 *)((int)puVar3 + 0x62) = *(undefined2 *)(param_2 + 0x96);
    *(undefined2 *)(param_2 + 0x88) = 0xffff;
    *(undefined2 *)(puVar3[0x61] + 0x8a) = 0xffff;
    if (*(int *)(puVar3[0x61] + 0x28) != 0) {
      *(int *)(*(int *)(puVar3[0x61] + 0x28) + 0xa8) = param_2;
    }
    puVar3[6] = 0;
    puVar3[99] = 0;
    puVar3[100] = 0;
    puVar3[0x65] = 0;
    FUN_008bf300();
    return puVar3;
  }
  FUN_008d1210(param_1);
  return (undefined4 *)0x0;
}

// FUN_008bfc10 @ 0x008bfc10 (SporeApp(V2).c:749404) [ci_lift, regvars]
void FUN_008bfc10_ghidra(void)
{
  int unaff_ESI;
  
  if ((*(uint *)(unaff_ESI + 0x16c) != *(uint *)(unaff_ESI + 0x128)) ||
     (*(int *)(unaff_ESI + 0x170) != *(int *)(unaff_ESI + 300))) {
    if (*(int *)(*(int *)(unaff_ESI + 0x184) + 0x44) != 0) {
      *(undefined1 *)(unaff_ESI + 0x174) = 0;
      FUN_008ccbb0(*(int *)(*(int *)(unaff_ESI + 0x184) + 0x44),*(uint *)(unaff_ESI + 0x128),
                   *(uint *)(unaff_ESI + 300));
    }
    *(undefined4 *)(unaff_ESI + 0x16c) = *(undefined4 *)(unaff_ESI + 0x128);
    *(undefined4 *)(unaff_ESI + 0x170) = *(undefined4 *)(unaff_ESI + 300);
  }
  return;
}

// FUN_008bfc70 @ 0x008bfc70 (SporeApp(V2).c:749424) [ci_lift, regvars]
void FUN_008bfc70_ghidra(int param_1, int param_2)
{
  short sVar1;
  short sVar2;
  uint uVar3;
  short *in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  
  sVar1 = in_EAX[8];
  sVar2 = *in_EAX;
  iVar6 = *(int *)(in_EAX + 4);
  if (sVar1 == 0) {
    sVar1 = in_EAX[1];
    iVar4 = 0;
    if (0 < unaff_EDI) {
      do {
        iVar7 = iVar4 * 2;
        iVar4 = iVar4 + 1;
        *(int *)(param_2 + -4 + iVar4 * 4) =
             (int)*(short *)(param_1 + iVar7) * (int)sVar2 + iVar6 >> ((byte)sVar1 & 0x1f);
      } while (iVar4 < unaff_EDI);
    }
  }
  else if (sVar1 == 1) {
    iVar4 = *(int *)(in_EAX + 2);
    iVar7 = 0;
    if (0 < unaff_EDI) {
      do {
        iVar5 = (int)*(short *)(param_1 + iVar7 * 2) * (int)sVar2;
        if (iVar5 < 0) {
          iVar5 = -((iVar6 - iVar5) / iVar4);
        }
        else {
          iVar5 = (iVar5 + iVar6) / iVar4;
        }
        *(int *)(param_2 + iVar7 * 4) = iVar5;
        iVar7 = iVar7 + 1;
      } while (iVar7 < unaff_EDI);
      return;
    }
  }
  else if (sVar1 == 2) {
    uVar3 = *(uint *)(in_EAX + 6);
    iVar6 = 0;
    if (0 < unaff_EDI) {
      do {
        iVar4 = util_FixDiv(uVar3,(int)*(short *)(param_1 + iVar6 * 2));
        *(int *)(param_2 + iVar6 * 4) = iVar4;
        iVar6 = iVar6 + 1;
      } while (iVar6 < unaff_EDI);
      return;
    }
  }
  return;
}

// FUN_008bfd50 @ 0x008bfd50 (SporeApp(V2).c:749487) [ci_lift, regvars]
void FUN_008bfd50_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_EAX;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 8) = *in_EAX;
  iVar1 = in_EAX[1];
  *(int *)((int)this + 0xc) = iVar1;
  iVar2 = in_EAX[2];
  *(int *)((int)this + 0x10) = iVar2;
  iVar3 = in_EAX[3];
  *(int *)((int)this + 0x14) = iVar3;
  if ((((*(int *)((int)this + 8) == 0x10000) && (iVar1 == 0)) && (iVar2 == 0)) && (iVar3 == 0x10000)
     ) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)((int)this + 0x1c) = uVar4;
  *(undefined4 *)((int)this + 0x128) = param_2;
  *(undefined4 *)((int)this + 300) = param_3;
  if (param_1 != 0) {
    FUN_008bfc10();
  }
  return;
}

// FUN_008bfdb0 @ 0x008bfdb0 (SporeApp(V2).c:749521)
void FUN_008bfdb0(int param_1, int param_2_, uint *param_3, int *param_4)
{
  short param_2 = (short)param_2_;
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = util_FixDiv((int)param_2 << 0x10,*(uint *)(param_1 + 0x138));
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = util_FixDiv(*(uint *)(param_1 + 8),uVar1);
    iVar3 = util_FixDiv(*(uint *)(param_1 + 0x10),uVar1);
    *param_3 = uVar2;
    *param_4 = iVar3;
    return;
  }
  *param_3 = uVar1;
  *param_4 = 0;
  return;
}

// FUN_008bfe10 @ 0x008bfe10 (SporeApp(V2).c:749543)
void FUN_008bfe10(int param_1, int param_2_, int *param_3, uint *param_4)
{
  short param_2 = (short)param_2_;
  uint uVar1;
  int iVar2;
  
  uVar1 = util_FixDiv((int)param_2 << 0x10,*(uint *)(param_1 + 0x13c));
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar2 = util_FixDiv(*(uint *)(param_1 + 0xc),uVar1);
    uVar1 = util_FixDiv(*(uint *)(param_1 + 0x14),uVar1);
    *param_3 = iVar2;
    *param_4 = uVar1;
    return;
  }
  *param_3 = 0;
  *param_4 = uVar1;
  return;
}

// FUN_008bfe80 @ 0x008bfe80 (SporeApp(V2).c:749564) [ci_lift, regvars]
void FUN_008bfe80_ghidra(void)
{
  int iVar1;
  int iVar2;
  uint *unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x20) != 0) {
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x20c),unaff_ESI[1]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x204),*unaff_ESI);
    *unaff_ESI = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x20c),unaff_ESI[3]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x204),unaff_ESI[2]);
    unaff_ESI[2] = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x208),*unaff_ESI);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x210),unaff_ESI[1]);
    unaff_ESI[1] = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x210),unaff_ESI[3]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x208),unaff_ESI[2]);
    unaff_ESI[3] = iVar1 + iVar2;
  }
  if (*(int *)(unaff_EDI + 0x24) != 0) {
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4e0),unaff_ESI[1]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4d8),*unaff_ESI);
    *unaff_ESI = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4e0),unaff_ESI[3]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4d8),unaff_ESI[2]);
    unaff_ESI[2] = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4e4),unaff_ESI[1]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4dc),*unaff_ESI);
    unaff_ESI[1] = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4e4),unaff_ESI[3]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4dc),unaff_ESI[2]);
    unaff_ESI[3] = iVar1 + iVar2;
  }
  return;
}

// FUN_008c0650 @ 0x008c0650 (SporeApp(V2).c:749873) [ci_lift, regvars]
void FUN_008c0650_ghidra(void)
{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  
  FUN_008b0280(*(int **)(unaff_ESI + 0x104));
  *(undefined4 *)(unaff_ESI + 0x104) = 0;
  if (0 < unaff_EBX) {
    iVar1 = *(int *)(unaff_ESI + 0x118);
    if ((iVar1 != 0) && (*(int *)(unaff_ESI + 0x30) != 0)) {
      iVar2 = *(int *)(unaff_ESI + 4);
      if (iVar1 == *(int *)(iVar2 + 100)) {
        *(undefined4 *)(iVar2 + 0x9c) = 1;
      }
      else {
        FUN_008d1440(iVar2,iVar1);
      }
      *(undefined4 *)(unaff_ESI + 0x118) = 0;
      if ((99 < unaff_EBX) && (iVar1 = *(int *)(unaff_ESI + 4), 0x100 < *(uint *)(iVar1 + 0x80))) {
        FUN_008d1440(iVar1,*(int *)(iVar1 + 100));
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 100) = 0;
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x80) = 0;
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x9c) = 1;
      }
    }
    if ((*(int *)(unaff_ESI + 0x11c) != 0) && (*(int *)(unaff_ESI + 0x34) != 0)) {
      FUN_008d1440(*(int *)(unaff_ESI + 4),*(int *)(unaff_ESI + 0x11c));
      *(undefined4 *)(unaff_ESI + 0x11c) = 0;
    }
  }
  return;
}

// FUN_008c0710 @ 0x008c0710 (SporeApp(V2).c:749911) [ci_lift]
void FUN_008c0710_ghidra(int param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  
  iVar1 = setjmp3(*(int *)(param_1 + 4) + 0x10,0);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    FUN_008c0650();
    return;
  }
  FUN_008d1210(*(int *)(param_1 + 4));
  return;
}

// FUN_008c1910 @ 0x008c1910 (SporeApp(V2).c:750594) [ci_lift, regvars, vcall_unknown_this]
int FUN_008c1910_ghidra(uint param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  int unaff_ESI;
  int local_10;
  undefined4 local_8;
  
  piVar4 = *(int **)(unaff_ESI + 0x184);
  iVar10 = piVar4[0xf];
  local_10 = 0;
  piVar5 = (int *)piVar4[0xe];
  if (((*(int *)(unaff_ESI + 0x1c) != 0) && (piVar5 != (int *)0x0)) && (piVar4[0x10] != 0)) {
    uVar2 = *(ushort *)(unaff_ESI + 300);
    uVar3 = *(ushort *)(unaff_ESI + 0x128);
    piVar1 = piVar5 + 4;
    if ((param_3 & 8) == 0) {
      param_1 = FUN_008d0b00(piVar4,param_1);
    }
    if (piVar5[3] == 0) {
      if (param_2 == '\0') {
        cVar7 = '\x01';
      }
      else {
        cVar7 = (*(int *)(unaff_ESI + 0x48) != 0) + '\a';
      }
    }
    else {
      cVar7 = (char)piVar5[3];
    }
    uVar11 = (ushort)param_1;
    if (((((*(ushort *)(piVar5 + 5) == uVar11) && (*(ushort *)((int)piVar5 + 0x16) == uVar3)) &&
         ((*(ushort *)(piVar5 + 6) == uVar2 &&
          ((*(ushort *)((int)piVar5 + 0x1a) == uVar3 && (*(ushort *)(piVar5 + 7) == uVar2)))))) &&
        (*(char *)((int)piVar5 + 0x1e) == cVar7)) && (*piVar1 != 0)) {
      local_10 = 1;
    }
    else {
      FUN_008c5320(piVar5,iVar10,*(undefined4 *)(*(int *)(unaff_ESI + 0x184) + 0xdc),uVar11,uVar3,
                   (uint)uVar2,piVar1);
      if ((((*(ushort *)(piVar5 + 5) != uVar11) || (uVar3 != *(ushort *)((int)piVar5 + 0x16))) ||
          (uVar2 != *(ushort *)(piVar5 + 6))) || (local_10 = 1, *piVar1 == 0)) {
        local_10 = 0;
      }
    }
    uVar6 = piVar5[3];
    if ((uVar6 == 0) || (uVar6 == *(byte *)((int)piVar5 + 0x1f))) {
      if (local_10 != 0) {
        local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),param_2);
        if (uVar6 == 0) {
          if (param_2 == '\0') {
            bVar8 = 1;
          }
          else {
            bVar8 = (-(*(int *)(unaff_ESI + 0x48) != 0) & 0x81U) + 0x7e;
          }
        }
        else {
          local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),0xff);
          bVar8 = ('\x01' << ((byte)uVar6 & 0x1f)) - 1;
        }
        if ((param_3 & 0x20) != 0) {
          bVar8 = 0;
        }
        FUN_008c6990(piVar5,iVar10,piVar1,*(int **)(*(int *)(unaff_ESI + 0x184) + 0xdc),
                     *(int *)(*(int *)(unaff_ESI + 0x184) + 0x40),local_8,0,(uint)bVar8,param_3);
        if (piVar5[0xf] == 0) {
          *(undefined4 *)(unaff_ESI + 0x30) = 0;
        }
        else {
          *(int *)(unaff_ESI + 0x118) = piVar5[0xf];
          piVar5[0xf] = 0;
          *(undefined4 *)(unaff_ESI + 0x30) = 1;
        }
        *(ushort *)(unaff_ESI + 0x108) = uVar11;
        *(undefined1 *)(unaff_ESI + 0x124) = *(undefined1 *)((int)piVar5 + 0x1f);
        if ((((short)(param_3 & 0x20) == 0) && (*(int *)(unaff_ESI + 0x30) != 0)) &&
           ((*(int *)(unaff_ESI + 0x28) != 0 &&
            (iVar10 = (**(code **)(unaff_ESI + 0x24))
                                (*(undefined4 *)(unaff_ESI + 0x20),piVar5[0x10]), iVar10 != 0)))) {
          uVar6 = piVar5[0x10];
          uVar9 = 0;
          if (uVar6 != 0) {
            do {
              *(undefined1 *)(uVar9 + iVar10) = *(undefined1 *)(uVar9 + *(int *)(unaff_ESI + 0x118))
              ;
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar6);
          }
          FUN_008d1440(*(int *)(unaff_ESI + 4),*(int *)(unaff_ESI + 0x118));
          *(int *)(unaff_ESI + 0x118) = iVar10;
          *(undefined4 *)(unaff_ESI + 0x30) = 0;
        }
      }
    }
    else {
      local_10 = 0;
    }
    *(uint *)(unaff_ESI + 0xd0) = (uint)*(ushort *)(piVar5 + 0xb);
    *(undefined4 *)(unaff_ESI + 0xd4) = 0;
    *(int *)(unaff_ESI + 0x114) = piVar5[0xe];
    piVar5[0xe] = 0;
    *(uint *)(unaff_ESI + 0x10c) = (uint)*(ushort *)((int)piVar5 + 0x26);
    *(uint *)(unaff_ESI + 0x110) = (uint)*(ushort *)(piVar5 + 9);
    *(undefined4 *)(unaff_ESI + 0xcc) = 1;
    *(int *)(unaff_ESI + 0xe4) = (int)(short)piVar5[10] << 6;
    *(int *)(unaff_ESI + 0xe0) = (int)*(short *)((int)piVar5 + 0x2a) << 6;
    uVar2 = *(ushort *)(piVar5 + 0xb);
    *(uint *)(unaff_ESI + 0xd0) = (uint)uVar2 << 0x10;
    *(uint *)(unaff_ESI + 0xd8) = (uint)uVar2 << 0x10;
    *(undefined4 *)(unaff_ESI + 0xe8) = 1;
    *(undefined4 *)(unaff_ESI + 0xdc) = 0;
    *(undefined4 *)(unaff_ESI + 0xd4) = 0;
    *(int *)(unaff_ESI + 0x100) = (int)*(short *)((int)piVar5 + 0x2e) << 6;
    *(int *)(unaff_ESI + 0xfc) = (int)(short)piVar5[0xc] << 6;
    iVar10 = (uint)*(ushort *)((int)piVar5 + 0x32) << 0x10;
    *(int *)(unaff_ESI + 0xf0) = iVar10;
    *(int *)(unaff_ESI + 0xf8) = iVar10;
    *(undefined4 *)(unaff_ESI + 0xf4) = 0;
    *(undefined4 *)(unaff_ESI + 0xec) = 0;
    if (piVar5[0xd] != 0) {
      if ((*(byte *)(piVar5 + 8) & 1) == 0) {
        *(undefined4 *)(unaff_ESI + 0xcc) = 0;
      }
      if ((*(byte *)(piVar5 + 8) & 2) == 0) {
        *(undefined4 *)(unaff_ESI + 0xe8) = 0;
        return local_10;
      }
    }
  }
  return local_10;
}

// FUN_008c1e20 @ 0x008c1e20 (SporeApp(V2).c:750812)
void FUN_008c1e20(int param_1, undefined4 param_2, int param_3_, int *param_4)
{
  short param_3 = (short)param_3_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = *(int **)(param_1 + 0x184);
  iVar3 = setjmp3(*(int *)(param_1 + 4) + 0x10,0);
  *param_4 = iVar3;
  if (iVar3 != 0) {
    FUN_008d1210(*(int *)(param_1 + 4));
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x50);
  FUN_008d1440(*(int *)(param_1 + 4),*(int *)(param_1 + 0x50));
  *puVar1 = 0;
  FUN_008d1440(*(int *)(param_1 + 4),*(int *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (piVar2[8] != 0) {
    puVar4 = C_09OEOHHCMC_1FullName_AA((int *)piVar2[8],param_2,param_3);
    *puVar1 = puVar4;
    return;
  }
  if ((piVar2[9] != 0) && (piVar2[0x1f] == 0)) {
    puVar4 = GetT2NameProperty_216f80(piVar2[9],param_2,param_3);
    *puVar1 = puVar4;
    return;
  }
  if (piVar2[10] != 0) {
    puVar4 = FUN_008b1980((int *)piVar2[10]);
    *puVar1 = puVar4;
    return;
  }
  FUN_008cec20(piVar2,(short)param_2,param_3,puVar1,(undefined4 *)(param_1 + 0x54));
  return;
}

// FUN_008c1ef5 @ 0x008c1ef5 (SporeApp(V2).c:750853) [ci_lift, regvars]
void FUN_008c1ef5_ghidra(int param_1_, int param_2_)
{
  short param_1 = (short)param_1_;
  short param_2 = (short)param_2_;
  int *in_EAX;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  
  FUN_008cec20(in_EAX,param_2,param_1,unaff_ESI,unaff_EBX);
  return;
}

// FUN_008c1f20 @ 0x008c1f20 (SporeApp(V2).c:750866)
void FUN_008c1f20(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = setjmp3(param_1[1] + 0x10,0);
  *param_2 = iVar3;
  if (iVar3 == 0) {
    if ((*param_1 != 0x5a1234a5) || (param_1[0x28c] != -0x5a0123a6)) {
      PrimeT2KInputStream(param_1[1],0x2717);
    }
    FUN_008b0280((int *)param_1[0x41]);
    iVar3 = param_1[0x46];
    param_1[0x41] = 0;
    if ((iVar3 != 0) && (param_1[0xc] != 0)) {
      iVar1 = param_1[1];
      if (iVar3 == *(int *)(iVar1 + 100)) {
        *(undefined4 *)(iVar1 + 0x9c) = 1;
      }
      else {
        FUN_008d1440(iVar1,iVar3);
      }
      param_1[0x46] = 0;
    }
    if ((param_1[0x47] != 0) && (param_1[0xd] != 0)) {
      FUN_008d1440(param_1[1],param_1[0x47]);
      param_1[0x47] = 0;
    }
    FUN_008d1440(param_1[1],*(int *)(param_1[0x61] + 0xa4));
    *(undefined4 *)(param_1[0x61] + 0xa4) = 0;
    FUN_008d1440(param_1[1],param_1[0x14]);
    FUN_008d1440(param_1[1],param_1[0x15]);
    piVar2 = (int *)param_1[6];
    if (piVar2 != (int *)0x0) {
      FUN_008d1440(*piVar2,piVar2[4]);
      FUN_008d1440(*piVar2,(int)piVar2);
    }
    FUN_008d1530(param_1[1]);
    FUN_008d1440(param_1[1],(int)param_1);
    return;
  }
  FUN_008d1210(param_1[1]);
  return;
}

// FUN_008c2070 @ 0x008c2070 (SporeApp(V2).c:750915)
uint FUN_008c2070(int param_1, uint param_2, int *param_3)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = setjmp3(*(int *)(param_1 + 4) + 0x10,0);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_008d0b00(*(int **)(param_1 + 0x184),param_2);
    return uVar2;
  }
  FUN_008d1210(*(int *)(param_1 + 4));
  return 0;
}

// FUN_008c20c0 @ 0x008c20c0 (SporeApp(V2).c:750933)
undefined * FUN_008c20c0(void)
{
  return &DAT_01435578;
}

// FUN_008c20d0 @ 0x008c20d0 (SporeApp(V2).c:750941) [code_label]
undefined4 FUN_008c20d0(int param_1, uint param_2, uint param_3_, int *param_4)
{
  byte param_3 = (byte)param_3_;
  extern uint LAB_008c2108();
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  
  uVar1 = 0;
  *param_4 = 0;
  if ((param_3 & 8) == 0) {
    iVar2 = setjmp3(*(int *)(param_1 + 4) + 0x10,0);
    *param_4 = iVar2;
    if (iVar2 == 0) {
      uVar3 = FUN_008d0b00(*(int **)(param_1 + 0x184),param_2);
      sVar4 = (short)uVar3;
      if (sVar4 != 0) goto LAB_008c2108;
      iVar2 = *(int *)(param_1 + 0x184);
      uVar1 = 0;
      if (*(int *)(iVar2 + 0x20) != 0) {
        uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x220);
      }
      if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 0x7c) == 0)) {
        uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x51c);
      }
      if (*(int *)(iVar2 + 0x28) != 0) {
        uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x1ec);
        *(undefined2 *)(param_1 + 0x108) = 0;
        return uVar1;
      }
    }
    else {
      FUN_008d1210(*(int *)(param_1 + 4));
      uVar1 = 0;
    }
  }
  else if ((int)param_2 < *(int *)(*(int *)(param_1 + 0x184) + 0xf0)) {
    sVar4 = (short)param_2;
LAB_008c2108: ;
    *(short *)(param_1 + 0x108) = sVar4;
    return 1;
  }
  *(undefined2 *)(param_1 + 0x108) = 0;
  return uVar1;
}

// FUN_008c21c0 @ 0x008c21c0 (SporeApp(V2).c:750989) [ci_lift, code_label, regvars]
void FUN_008c21c0_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  extern uint LAB_008c24ae();
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_c;
  int local_8;
  
  uVar4 = (*(int *)(in_EAX + 0x18) << 8 | *(uint *)(in_EAX + 0x1c)) << 8 | *(uint *)(in_EAX + 0x20);
  uVar6 = (*(int *)(in_EAX + 0x24) << 8 | *(uint *)(in_EAX + 0x28)) << 8 | *(uint *)(in_EAX + 0x2c);
  local_24 = 0;
  local_20 = 0;
  local_44 = 0;
  local_48 = 0;
  local_1c = 0;
  if (*(char *)(in_EAX + 1) == '\x01') {
    local_20 = 0;
    local_24 = 1;
    local_48 = uVar4;
    local_44 = uVar6;
  }
  else if (*(char *)(in_EAX + 1) == '\x02') {
    local_20 = 1;
    local_24 = 0;
    local_48 = uVar6;
    local_44 = uVar4;
  }
  iVar7 = 0;
  if (0 < param_5) {
    do {
      iVar9 = *(int *)(param_1 + iVar7 * 4);
      if (iVar9 != 0) {
        uVar4 = iVar9 * 0x1000000;
        if (uVar4 < 0x7f000000) {
          uVar4 = uVar4 + 0x80000000;
        }
        *(uint *)(param_1 + iVar7 * 4) = uVar4;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_5);
  }
  local_28 = param_3;
  if (param_3 < param_2) {
    local_28 = param_2;
  }
  local_8 = 0;
  do {
    local_c = param_3;
    iVar7 = local_8;
    if (local_8 != 0) {
      local_c = param_2;
    }
    for (; iVar7 < local_c; iVar7 = iVar7 + 1) {
      iVar9 = 0;
      if (local_8 == 0) {
        local_40 = 0;
        local_38 = iVar7;
      }
      else {
        local_38 = 0;
        local_40 = iVar7;
      }
      iVar10 = 0;
      bVar2 = false;
      iVar8 = 0;
      local_34 = 0;
      bVar3 = false;
      local_4c = 0;
      if (0 < local_28) {
        iVar5 = local_38;
        do {
          if ((param_2 <= (local_40 - local_38) + iVar5) || (param_3 <= iVar5)) break;
          local_4c = local_4c + 1;
          iVar9 = iVar9 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar9 < local_28);
      }
      iVar9 = 0;
      if (0 < local_4c) {
        local_18 = 0;
        local_2c = 0;
        local_14 = local_38 * param_4;
        do {
          uVar4 = *(uint *)(param_1 + (local_14 + iVar9 + local_40) * 4);
          if (bVar2) {
            if (uVar4 < 0x80000000) {
              bVar12 = uVar4 != 0;
            }
            else {
              iVar10 = iVar9;
              local_34 = iVar9;
              if (iVar9 < local_4c + -1) goto LAB_008c24ae;
              bVar12 = false;
            }
LAB_008c2397: ;
            iVar5 = iVar10;
            if (bVar3 < bVar12) {
              local_3c = local_44;
            }
            else if (bVar12 < bVar3) {
              local_3c = local_48;
            }
            else if ((bVar3) || (bVar12)) {
              local_3c = local_48;
              local_1c = local_44;
              iVar5 = (iVar10 + iVar8) / 2 - local_20;
            }
            else {
              local_3c = local_44;
              local_1c = local_48;
              iVar5 = (iVar10 + iVar8) / 2 - local_24;
            }
            if (iVar8 <= iVar5) {
              iVar11 = iVar8 + local_40;
              local_18 = local_38 * param_4 + local_18;
              iVar8 = (iVar5 - iVar8) + 1;
              do {
                iVar10 = local_18 + iVar11;
                local_18 = local_18 + param_4;
                puVar1 = (uint *)(param_1 + iVar10 * 4);
                iVar11 = iVar11 + 1;
                iVar8 = iVar8 + -1;
                *puVar1 = *puVar1 + 0x80000000 | local_3c;
                iVar10 = local_34;
              } while (iVar8 != 0);
            }
            iVar5 = iVar5 + 1;
            if (iVar5 <= iVar10) {
              iVar8 = iVar5 + local_40;
              iVar11 = (local_38 + iVar5) * param_4;
              iVar5 = (iVar10 - iVar5) + 1;
              do {
                iVar10 = iVar11 + iVar8;
                iVar11 = iVar11 + param_4;
                puVar1 = (uint *)(param_1 + iVar10 * 4);
                iVar8 = iVar8 + 1;
                iVar5 = iVar5 + -1;
                *puVar1 = *puVar1 + 0x80000000 | local_1c;
                iVar10 = local_34;
              } while (iVar5 != 0);
            }
            bVar2 = false;
            local_18 = local_2c;
            iVar8 = iVar9;
            bVar3 = bVar12;
          }
          else if (uVar4 < 0x80000000) {
            bVar3 = uVar4 != 0;
          }
          else {
            bVar2 = true;
            local_18 = local_2c;
            iVar8 = iVar9;
            iVar10 = iVar9;
            local_34 = iVar9;
            if (local_4c + -1 <= iVar9) {
              bVar12 = false;
              goto LAB_008c2397;
            }
          }
LAB_008c24ae: ;
          local_2c = local_2c + param_4;
          local_14 = local_14 + param_4;
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_4c);
      }
    }
    local_8 = local_8 + 1;
    if (1 < local_8) {
      iVar7 = 0;
      if (0 < param_5) {
        do {
          uVar4 = *(uint *)(param_1 + iVar7 * 4);
          if (uVar4 != 0) {
            uVar6 = uVar4 >> 0x18;
            if (0x7e < uVar6) {
              uVar6 = 0x7e;
            }
            *(uint *)(param_1 + iVar7 * 4) =
                 (uVar6 * 0x40 + (uVar6 & 0xffffffe0)) * 0x80000 | uVar4 & 0xffffff;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < param_5);
      }
      return;
    }
  } while( true );
}

// FUN_008c2540 @ 0x008c2540 (SporeApp(V2).c:751205) [ci_lift, code_label, vcall_unknown_this]
void FUN_008c2540_ghidra(int param_1, char *param_2)
{
  extern uint LAB_008c2a30();
  extern uint LAB_008c2a62();
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  char *pcVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  int local_50;
  int local_48;
  int local_30;
  int local_24;
  int local_20;
  
  cVar1 = param_2[1];
  iVar11 = *(int *)(param_2 + 4);
  uVar14 = *(uint *)(param_2 + 0x14);
  iVar9 = *(int *)(param_2 + 8);
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar15 = *(uint *)(param_2 + 0x1c);
  iVar20 = *(int *)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0xc);
  uVar4 = *(uint *)(param_2 + 0x20);
  iVar13 = *(int *)(param_1 + 0x118);
  iVar5 = *(int *)(param_1 + 0x114);
  puVar16 = (uint *)0x0;
  bVar21 = *param_2 == '\0';
  local_24 = *(int *)(param_1 + 0x110);
  iVar6 = *(int *)(param_1 + 0x10c);
  local_50 = iVar6;
  local_30 = local_24;
  if (cVar1 != '\0') {
    if ((cVar1 == '\x04') || (cVar1 == '\x05')) {
      local_50 = iVar11 + iVar6;
      local_30 = iVar9 + local_24;
    }
    else {
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + iVar9 * 0x40;
      *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar9 * 0x40;
      local_50 = iVar11 * 2 + iVar6;
      local_30 = iVar9 * 2 + local_24;
    }
  }
  if (local_24 == 0) {
    local_30 = 0;
  }
  *(int *)(param_1 + 0x114) = local_50;
  *(int *)(param_1 + 0x110) = local_30;
  *(int *)(param_1 + 0x10c) = local_50;
  if (iVar13 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = local_50 * local_30;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  if ((*(code **)(param_1 + 0x24) == (code *)0x0) ||
     (puVar8 = (uint *)(**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),local_48 * 4),
     puVar8 == (uint *)0x0)) {
    puVar8 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),local_48 * 4);
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  *(uint **)(param_1 + 0x11c) = puVar8;
  if (local_48 != 0) {
    iVar19 = local_48;
    puVar18 = puVar8;
    if (0 < local_48) {
      for (; iVar19 != 0; iVar19 = iVar19 + -1) {
        *puVar18 = 0;
        puVar18 = puVar18 + 1;
      }
    }
    if (cVar1 == '\0') {
      uVar14 = (iVar3 << 8 | uVar2) << 8 | uVar14;
      if (bVar21) {
        iVar11 = 0;
        if (0 < local_24) {
          param_2 = (char *)0x0;
          do {
            iVar9 = 0;
            pcVar17 = param_2;
            if (0 < iVar6) {
              do {
                puVar8[iVar11] =
                     (uint)(((byte)(0x80 >> ((byte)iVar9 & 7)) &
                            *(byte *)(((int)pcVar17 >> 3) + iVar13)) != 0) * -0x1000000 | uVar14;
                iVar9 = iVar9 + 1;
                iVar11 = iVar11 + 1;
                pcVar17 = pcVar17 + 1;
              } while (iVar9 < iVar6);
            }
            param_2 = param_2 + iVar5 * 8;
            local_24 = local_24 + -1;
          } while (local_24 != 0);
        }
      }
      else if (0 < local_48) {
        iVar11 = 0;
        do {
          puVar8[iVar11] =
               ((uint)*(byte *)(iVar11 + iVar13) * 0x40 + (*(byte *)(iVar11 + iVar13) & 0xffffffe0)) *
               0x80000 | uVar14;
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_48);
      }
      goto LAB_008c2c20;
    }
    local_20 = local_24;
    if ((cVar1 == '\x04') || (cVar1 == '\x05')) {
      puVar16 = puVar8 + local_50 * iVar9;
      if (cVar1 == '\x05') {
        puVar16 = puVar16 + iVar11;
      }
      if (0 < local_24) {
        do {
          iVar19 = 0;
          if (0 < iVar6) {
            do {
              if (bVar21) {
                uVar10 = -(uint)(((byte)(0x80 >> ((byte)iVar19 & 7)) &
                                 *(byte *)((iVar19 >> 3) + iVar13)) != 0) & 0x7e;
              }
              else {
                uVar10 = (uint)*(byte *)(iVar19 + iVar13);
              }
              *puVar16 = uVar10;
              iVar19 = iVar19 + 1;
              puVar16 = puVar16 + 1;
            } while (iVar19 < iVar6);
          }
          iVar13 = iVar13 + iVar5;
          puVar16 = puVar16 + (local_50 - iVar6);
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
  LAB_008c2a28: ;
      if (cVar1 != '\x03') goto LAB_008c2a30;
  LAB_008c2a62: ;
      iVar13 = 0;
      if (0 < local_48) {
        do {
          uVar10 = puVar8[iVar13];
          if (uVar10 != 0) {
            puVar8[iVar13] =
                 (uVar10 * 0x40 + (uVar10 & 0xffffffe0)) * 0x80000 |
                 (iVar20 << 8 | uVar15) << 8 | uVar4;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_48);
      }
    }
    else {
      if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
        puVar16 = puVar8 + local_50 * iVar9 * 2;
        if (0 < local_24) {
          do {
            iVar19 = 0;
            if (0 < iVar6) {
              do {
                if (bVar21) {
                  uVar10 = -(uint)(((byte)(0x80 >> ((byte)iVar19 & 7)) &
                                   *(byte *)((iVar19 >> 3) + iVar13)) != 0) & 0x7e;
                }
                else {
                  uVar10 = (uint)*(byte *)(iVar19 + iVar13);
                }
                if (uVar10 != 0) {
                  for (iVar12 = iVar9 * 2; 0 < iVar12; iVar12 = iVar12 + -1) {
                    if (*puVar16 < uVar10) {
                      *puVar16 = uVar10;
                    }
                    puVar16 = puVar16 + -local_50;
                  }
                  for (iVar12 = iVar11 * 2; 0 < iVar12; iVar12 = iVar12 + -1) {
                    if (*puVar16 < uVar10) {
                      *puVar16 = uVar10;
                    }
                    puVar16 = puVar16 + 1;
                  }
                  for (iVar12 = iVar9 * 2; 0 < iVar12; iVar12 = iVar12 + -1) {
                    if (*puVar16 < uVar10) {
                      *puVar16 = uVar10;
                    }
                    puVar16 = puVar16 + local_50;
                  }
                  for (iVar12 = iVar11 * 2; 0 < iVar12; iVar12 = iVar12 + -1) {
                    if (*puVar16 < uVar10) {
                      *puVar16 = uVar10;
                    }
                    puVar16 = puVar16 + -1;
                  }
                }
                iVar19 = iVar19 + 1;
                puVar16 = puVar16 + 1;
              } while (iVar19 < iVar6);
            }
            iVar13 = iVar13 + iVar5;
            puVar16 = puVar16 + (local_50 - iVar6);
            local_20 = local_20 + -1;
          } while (local_20 != 0);
        }
        if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
          puVar16 = puVar8 + local_50 * iVar9 + iVar11;
          iVar13 = *(int *)(param_1 + 0x118);
          if (0 < local_24) {
            local_20 = local_24;
            do {
              iVar19 = 0;
              if (0 < iVar6) {
                do {
                  if (bVar21) {
                    bVar7 = -(((byte)(0x80 >> ((byte)iVar19 & 7)) & *(byte *)((iVar19 >> 3) + iVar13))
                             != 0) & 0x7e;
                  }
                  else {
                    bVar7 = *(byte *)(iVar19 + iVar13);
                  }
                  if (bVar7 == 0x7e) {
                    *puVar16 = 0x7f;
                  }
                  iVar19 = iVar19 + 1;
                  puVar16 = puVar16 + 1;
                } while (iVar19 < iVar6);
              }
              iVar13 = iVar13 + iVar5;
              puVar16 = puVar16 + (local_50 - iVar6);
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
        }
        goto LAB_008c2a28;
      }
  LAB_008c2a30: ;
      if ((cVar1 == '\x04') || (cVar1 == '\x05')) goto LAB_008c2a62;
      if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
        FUN_008c21c0((int)puVar8,local_50,local_30,local_50,local_48);
      }
    }
    if ((((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) ||
       ((cVar1 == '\x04' || (cVar1 == '\x05')))) {
      iVar20 = *(int *)(param_1 + 0x118);
      if ((cVar1 == '\x01') || ((cVar1 == '\x02' || (cVar1 == '\x03')))) {
        puVar16 = puVar8 + local_50 * iVar9 + iVar11;
      }
      else if (cVar1 == '\x04') {
        puVar16 = puVar8 + iVar11;
      }
      else if (cVar1 == '\x05') {
        puVar16 = puVar8;
      }
      if (0 < local_24) {
        local_20 = local_24;
        do {
          param_2 = (char *)0x0;
          if (0 < iVar6) {
            do {
              if (bVar21) {
                uVar15 = -(uint)(((byte)(0x80 >> ((byte)param_2 & 7)) &
                                 *(byte *)(((int)param_2 >> 3) + iVar20)) != 0) & 0x7e;
              }
              else {
                uVar15 = (uint)(byte)param_2[iVar20];
              }
              if (uVar15 != 0) {
                uVar4 = *puVar16;
                uVar10 = uVar4 >> 0x10 & 0xff;
                iVar11 = (uVar15 >> 5) + 1 + uVar15 * 2;
                iVar9 = (uVar4 >> 0x18) - ((int)uVar4 >> 0x1f);
                uVar15 = uVar4 >> 8 & 0xff;
                *puVar16 = (((iVar3 - uVar10) * iVar11 & 0xffffff00) + uVar10 * 0x100) * 0x100 |
                           ((uVar2 - uVar15) * iVar11 & 0xffffff00) + uVar15 * 0x100 |
                           ((((uint)((0x100 - iVar9) * iVar11) >> 8) - 1) + iVar9) * 0x1000000 |
                           ((uVar14 - (uVar4 & 0xff)) * iVar11 >> 8) + (uVar4 & 0xff);
              }
              param_2 = param_2 + 1;
              puVar16 = puVar16 + 1;
            } while ((int)param_2 < iVar6);
          }
          iVar20 = iVar20 + iVar5;
          puVar16 = puVar16 + (local_50 - iVar6);
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
    }
  }
LAB_008c2c20: ;
  iVar11 = *(int *)(param_1 + 0x118);
  if ((iVar11 != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    iVar9 = *(int *)(param_1 + 4);
    if (iVar11 == *(int *)(iVar9 + 100)) {
      *(undefined4 *)(iVar9 + 0x9c) = 1;
    }
    else {
      FUN_008d1440(iVar9,iVar11);
    }
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x10c) * 4;
  }
  return;
}

// FUN_008c2c80 @ 0x008c2c80 (SporeApp(V2).c:751526) [ci_lift, vcall_unknown_this]
void FUN_008c2c80_ghidra(int param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  int local_3c;
  int iStack_30;
  int local_2c;
  
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 0xc);
  iVar4 = *(int *)(param_2 + 0x18);
  uVar5 = *(uint *)(param_2 + 0x20);
  cVar1 = *param_2;
  iVar6 = *(int *)(param_2 + 0x14);
  iVar7 = *(int *)(param_1 + 0x10c);
  iVar19 = *(int *)(param_2 + 8);
  uVar8 = *(uint *)(param_2 + 0x1c);
  iVar9 = *(int *)(param_2 + 4);
  iVar10 = *(int *)(param_1 + 0x114);
  param_2 = *(char **)(param_1 + 0x118);
  iVar17 = iVar9 * 2;
  local_2c = *(int *)(param_1 + 0x110);
  iVar16 = iVar19 * 2;
  iVar18 = iVar7 + iVar17;
  local_3c = iVar16 + local_2c;
  if (local_2c == 0) {
    local_3c = 0;
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      if (iVar17 < iVar16) {
        iVar17 = iVar16;
      }
      uVar14 = FUN_008d17d0(*(uint *)(param_1 + 0xd8),*(uint *)(param_1 + 0xdc));
      uVar14 = util_FixDiv_204930(iVar17 * 0x10000 + uVar14,uVar14);
      iVar17 = util_FixDiv(uVar14,*(uint *)(param_1 + 0xd0));
      *(int *)(param_1 + 0xd0) = iVar17;
      iVar17 = util_FixDiv(uVar14,*(uint *)(param_1 + 0xd4));
      *(int *)(param_1 + 0xd4) = iVar17;
      iVar17 = util_FixDiv(uVar14,*(uint *)(param_1 + 0xd8));
      *(int *)(param_1 + 0xd8) = iVar17;
      iVar17 = util_FixDiv(uVar14,*(uint *)(param_1 + 0xdc));
      *(int *)(param_1 + 0xdc) = iVar17;
    }
    else {
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + iVar9 * 0x20000;
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar9 * 0x20000;
    }
  }
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + iVar19 * 0x40;
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar19 * 0x40;
  *(int *)(param_1 + 0x114) = iVar18 * 4;
  *(int *)(param_1 + 0x110) = local_3c;
  *(int *)(param_1 + 0x10c) = iVar18;
  if (param_2 == (char *)0x0) {
    local_3c = 0;
  }
  else {
    local_3c = iVar18 * local_3c;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  if ((*(code **)(param_1 + 0x24) == (code *)0x0) ||
     (puVar12 = (undefined4 *)
                (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),local_3c * 4),
     puVar12 == (undefined4 *)0x0)) {
    puVar12 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),local_3c * 4);
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  *(undefined4 **)(param_1 + 0x11c) = puVar12;
  if (local_3c != 0) {
    iVar17 = local_3c;
    puVar20 = puVar12;
    if (0 < local_3c) {
      for (; iVar17 != 0; iVar17 = iVar17 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
    }
    puVar13 = puVar12 + iVar18 * iVar19 * 2;
    if (0 < local_2c) {
      iStack_30 = local_2c;
      do {
        iVar17 = 0;
        if (0 < iVar7) {
          do {
            if (cVar1 == '\0') {
              uVar14 = -(uint)((byte)((byte)(0x80 >> ((byte)iVar17 & 7)) & param_2[iVar17 >> 3]) !=
                              0) & 0x7e;
            }
            else {
              uVar14 = (uint)(byte)param_2[iVar17];
            }
            if (uVar14 != 0) {
              uVar14 = (uVar14 >> 5) + uVar14 * 2;
              for (iVar15 = iVar16; 0 < iVar15; iVar15 = iVar15 + -1) {
                if (*puVar13 < uVar14) {
                  *puVar13 = uVar14;
                }
                puVar13 = puVar13 + -iVar18;
              }
              for (iVar15 = iVar9 * 2; iVar11 = iVar16, 0 < iVar15; iVar15 = iVar15 + -1) {
                if (*puVar13 < uVar14) {
                  *puVar13 = uVar14;
                }
                puVar13 = puVar13 + 1;
              }
              for (; 0 < iVar11; iVar11 = iVar11 + -1) {
                if (*puVar13 < uVar14) {
                  *puVar13 = uVar14;
                }
                puVar13 = puVar13 + iVar18;
              }
              for (iVar15 = iVar9 * 2; 0 < iVar15; iVar15 = iVar15 + -1) {
                if (*puVar13 < uVar14) {
                  *puVar13 = uVar14;
                }
                puVar13 = puVar13 + -1;
              }
            }
            iVar17 = iVar17 + 1;
            puVar13 = puVar13 + 1;
          } while (iVar17 < iVar7);
        }
        param_2 = param_2 + iVar10;
        puVar13 = puVar13 + (iVar18 - iVar7);
        iStack_30 = iStack_30 + -1;
      } while (iStack_30 != 0);
    }
    iVar17 = 0;
    if (0 < local_3c) {
      do {
        puVar12[iVar17] = puVar12[iVar17] << 0x18 | (iVar4 << 8 | uVar8) << 8 | uVar5;
        iVar17 = iVar17 + 1;
      } while (iVar17 < local_3c);
    }
    iVar17 = *(int *)(param_1 + 0x118);
    puVar13 = puVar12 + iVar18 * iVar19 + iVar9;
    if (0 < local_2c) {
      do {
        iVar19 = 0;
        if (0 < iVar7) {
          do {
            if (cVar1 == '\0') {
              uVar14 = -(uint)(((byte)(0x80 >> ((byte)iVar19 & 7)) &
                               *(byte *)((iVar19 >> 3) + iVar17)) != 0) & 0x7e;
            }
            else {
              uVar14 = (uint)*(byte *)(iVar19 + iVar17);
            }
            if (uVar14 != 0) {
              iVar9 = (uVar14 >> 5) + 1 + uVar14 * 2;
              iVar16 = (uint)*(byte *)((int)puVar13 + 3) + (uint)(*(byte *)((int)puVar13 + 3) >> 7);
              *puVar13 = (((iVar3 - iVar4) * iVar9 & 0xffffff00U) + iVar4 * 0x100) * 0x100 |
                         ((iVar2 - uVar8) * iVar9 & 0xffffff00) + uVar8 * 0x100 |
                         ((((uint)((0x100 - iVar16) * iVar9) >> 8) - 1) + iVar16) * 0x1000000 |
                         ((iVar6 - uVar5) * iVar9 >> 8) + uVar5;
            }
            iVar19 = iVar19 + 1;
            puVar13 = puVar13 + 1;
          } while (iVar19 < iVar7);
        }
        iVar17 = iVar17 + iVar10;
        puVar13 = puVar13 + (iVar18 - iVar7);
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
  }
  iVar2 = *(int *)(param_1 + 0x118);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar2 == *(int *)(iVar3 + 100)) {
      *(undefined4 *)(iVar3 + 0x9c) = 1;
      *(undefined4 *)(param_1 + 0x118) = 0;
      return;
    }
    FUN_008d1440(iVar3,iVar2);
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}

// FUN_008c3120 @ 0x008c3120 (SporeApp(V2).c:751728) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_008c3120_ghidra(void)
{
  GHIDRA_FRAME(0xb0);
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined *puVar14;
  int unaff_ESI;
  undefined4 *puVar15;
#define uStack_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  iStack_8c = *(int *)(unaff_ESI + 0x110);
  iVar2 = *(int *)(unaff_ESI + 0x114);
  *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + -0x80;
  iVar3 = *(int *)(unaff_ESI + 0x10c);
  iVar13 = (iVar3 + 6) / 3;
  iVar4 = iVar13 * 3;
  iVar8 = ((iVar4 - iVar3) + -4) * 0x20;
  iVar6 = (*(int *)(unaff_ESI + 0xe4) + 1 + iVar8) / 3;
  *(int *)(unaff_ESI + 0x100) = (iVar8 + -0x7f + *(int *)(unaff_ESI + 0x100)) / 3;
  *(int *)(unaff_ESI + 0xd8) = (*(int *)(unaff_ESI + 0xd8) + 1) / 3;
  *(int *)(unaff_ESI + 0xec) = (*(int *)(unaff_ESI + 0xec) + 1) / 3;
  *(int *)(unaff_ESI + 0xf4) = (*(int *)(unaff_ESI + 0xf4) + 1) / 3;
  uVar9 = (*(int *)(unaff_ESI + 0xd0) + 1) / 3 + 0x8000;
  puVar15 = (undefined4 *)0x0;
  *(int *)(unaff_ESI + 0xe4) = iVar6;
  *(uint *)(unaff_ESI + 0xd0) = uVar9 & 0xffff0000;
  if ((-1 < iVar6 >> 6) && ((int)uVar9 >> 0x10 <= (iVar6 >> 6) + iVar13)) {
    *(int *)(unaff_ESI + 0xe4) = iVar6 + -0x40;
  }
  *(int *)(unaff_ESI + 0x114) = iVar13;
  *(int *)(unaff_ESI + 0x10c) = iVar13;
  if (*(int *)(unaff_ESI + 0x118) == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = iVar13 * iStack_8c;
  }
  local_a4 = 0;
  if ((*(code **)(unaff_ESI + 0x24) == (code *)0x0) ||
     (puVar5 = (undefined4 *)
               (**(code **)(unaff_ESI + 0x24))(*(undefined4 *)(unaff_ESI + 0x20),iVar13),
     puVar5 == (undefined4 *)0x0)) {
    puVar5 = tsi_AllocMem_1c6320(*(int *)(unaff_ESI + 4),iVar13);
    local_a4 = 1;
  }
  if (iVar13 != 0) {
    if (iVar4 < 0x81) {
      puVar15 = auStack_80;
    }
    else {
      puVar15 = tsi_AllocMem_1c6320(*(int *)(unaff_ESI + 4),iVar4);
    }
    iVar13 = *(int *)(unaff_ESI + 0x118);
    FUN_008c20c0();
    if (0 < iStack_8c) {
      local_a8 = iVar13 - (int)puVar15;
      iVar13 = iVar13 + 1;
      puStack_9c = puVar5;
      do {
        iVar8 = 0;
        iVar6 = 1;
        *(undefined1 *)puVar15 = 0;
        *(undefined1 *)((int)puVar15 + 1) = 0;
        *(undefined1 *)((int)puVar15 + 2) = 0;
        if (1 < iVar3 + -2) {
          do {
            uVar9 = (uint)*(byte *)(iVar6 + -1 + iVar13);
            if (*(byte *)(iVar6 + iVar13) < uVar9) {
              uVar9 = (uint)*(byte *)(iVar6 + iVar13);
            }
            uVar12 = (uint)*(byte *)(iVar6 + 1 + iVar13);
            if (uVar12 < uVar9) {
              uVar9 = uVar12;
            }
            if (uVar9 < 0xb) {
              *(undefined1 *)((int)puVar15 + iVar6 + 2) = 0;
              *(undefined1 *)((int)puVar15 + iVar6 + 3) = 0;
              *(undefined1 *)((int)puVar15 + iVar6 + 4) = 0;
            }
            else {
              iVar10 = uVar9 * 0x186 + 0xc;
              cVar7 = (char)(iVar10 >> 0xc);
              *(char *)((int)puVar15 + iVar6 + 2) = cVar7;
              *(char *)((int)puVar15 + iVar6 + 3) = cVar7;
              *(char *)((int)puVar15 + iVar6 + 4) = cVar7;
              cVar7 = (char)(iVar10 >> 0xd) + cVar7 * '\n';
              pcVar1 = (char *)(iVar6 + -1 + iVar13);
              *pcVar1 = *pcVar1 - cVar7;
              *(char *)(iVar6 + iVar13) = *(char *)(iVar6 + iVar13) - cVar7;
              pcVar1 = (char *)(iVar6 + 1 + iVar13);
              *pcVar1 = *pcVar1 - cVar7;
            }
            iVar6 = iVar6 + 3;
          } while (iVar6 < iVar3 + -2);
        }
        iVar6 = iVar6 + 2;
        if (iVar6 < iVar4) {
          memset((undefined1 *)(iVar6 + (int)puVar15),0,iVar4 - iVar6);
        }
        iVar6 = 0;
        uStack_ac = 2;
        if (0 < iVar3) {
          do {
            if (2 < (int)uStack_ac) {
              uStack_ac = 0;
            }
            iVar8 = iVar8 + (uint)*(byte *)((int)puVar15 + local_a8 + iVar6);
            if (iVar8 != 0) {
              puVar14 = &DAT_01435764;
              if (uStack_ac == 2) {
                puVar14 = &DAT_0143579c;
              }
              if (iVar8 < 0x7f) {
                iVar10 = iVar8;
                if (iVar8 < 0) {
                  iVar10 = 0;
                }
              }
              else {
                iVar10 = 0x7e;
              }
              iVar10 = iVar10 + 0x11 >> 5;
              iVar8 = iVar8 - (iVar10 * 0x3f >> 1);
              iVar10 = iVar10 * 5;
              *(char *)(iVar6 + (int)puVar15) = *(char *)(iVar6 + (int)puVar15) + puVar14[iVar10];
              pcVar1 = (char *)((int)puVar15 + iVar6 + 1);
              *pcVar1 = *pcVar1 + puVar14[iVar10 + 1];
              pcVar1 = (char *)((int)puVar15 + iVar6 + 2);
              *pcVar1 = *pcVar1 + puVar14[iVar10 + 2];
              pcVar1 = (char *)(iVar6 + 3 + (int)puVar15);
              *pcVar1 = *pcVar1 + puVar14[iVar10 + 3];
              pcVar1 = (char *)(iVar6 + 4 + (int)puVar15);
              *pcVar1 = *pcVar1 + puVar14[iVar10 + 4];
            }
            uStack_ac = uStack_ac + 1;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar3);
        }
        if (0 < iVar4) {
          pbVar11 = (byte *)((int)puVar15 + 1);
          iVar6 = (iVar4 - 1U) / 3 + 1;
          do {
            uVar9 = (uint)pbVar11[-1];
            if (0xc < uVar9) {
              uVar9 = 0xc;
            }
            uStack_ac = (uint)*pbVar11;
            if (0xc < uStack_ac) {
              uStack_ac = 0xc;
            }
            uVar12 = (uint)pbVar11[1];
            if (0xc < uVar12) {
              uVar12 = 0xc;
            }
            pbVar11 = pbVar11 + 3;
            *(undefined1 *)puStack_9c =
                 *(undefined1 *)
                  (((uVar9 * 0xd + uStack_ac) * 0xd + uVar12 & 0xffff) + 0x198 + unaff_ESI);
            puStack_9c = (undefined4 *)((int)puStack_9c + 1);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        local_a8 = local_a8 + iVar2;
        iVar13 = iVar13 + iVar2;
        iStack_8c = iStack_8c + -1;
      } while (iStack_8c != 0);
    }
  }
  if (puVar15 != auStack_80) {
    FUN_008d1440(*(int *)(unaff_ESI + 4),(int)puVar15);
  }
  iVar2 = *(int *)(unaff_ESI + 0x118);
  if (iVar2 == 0) {
    *(undefined4 **)(unaff_ESI + 0x118) = puVar5;
    *(undefined4 *)(unaff_ESI + 0x30) = local_a4;
    return;
  }
  if (*(int *)(unaff_ESI + 0x30) != 0) {
    iVar3 = *(int *)(unaff_ESI + 4);
    if (iVar2 != *(int *)(iVar3 + 100)) {
      FUN_008d1440(iVar3,iVar2);
      *(undefined4 **)(unaff_ESI + 0x118) = puVar5;
      *(undefined4 *)(unaff_ESI + 0x30) = local_a4;
      return;
    }
    *(undefined4 *)(iVar3 + 0x9c) = 1;
  }
  *(undefined4 **)(unaff_ESI + 0x118) = puVar5;
  *(undefined4 *)(unaff_ESI + 0x30) = local_a4;
  return;
}
#undef uStack_ac
#undef local_a8
#undef local_a4
#undef puStack_9c
#undef iStack_8c
#undef auStack_80

// FUN_008c3570 @ 0x008c3570 (SporeApp(V2).c:751938) [ci_lift]
void FUN_008c3570_ghidra(void)
{
  FUN_008c3120();
  return;
}

// FUN_008c3580 @ 0x008c3580 (SporeApp(V2).c:751947) [ci_lift, frame, vcall_unknown_this]
void FUN_008c3580_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0xb0);
  ushort param_2 = (ushort)param_2_;
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined *puVar14;
  uint uVar15;
  bool bVar16;
#define iStack_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define puStack_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  iVar2 = *(int *)(param_1 + 0x10c);
  iVar3 = *(int *)(param_1 + 0x114);
  iVar11 = (iVar2 + 6) / 3;
  iVar4 = iVar11 * 3;
  local_98 = *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0xe4) = (*(int *)(param_1 + 0xe4) + -0x7f) / 3;
  puVar13 = (undefined4 *)0x0;
  *(int *)(param_1 + 0x100) = (*(int *)(param_1 + 0x100) + -0x7f) / 3;
  *(int *)(param_1 + 0x114) = iVar11;
  *(int *)(param_1 + 0x10c) = iVar11;
  if (*(int *)(param_1 + 0x118) == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = iVar11 * local_98;
  }
  local_a8 = 0;
  if ((*(code **)(param_1 + 0x24) == (code *)0x0) ||
     (puVar5 = (undefined4 *)(**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),iVar11),
     puVar5 == (undefined4 *)0x0)) {
    puVar5 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),iVar11);
    local_a8 = 1;
  }
  if (iVar11 != 0) {
    if (iVar4 < 0x81) {
      puVar13 = auStack_80;
    }
    else {
      puVar13 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),iVar4);
    }
    iVar11 = *(int *)(param_1 + 0x118);
    FUN_008c20c0();
    if (0 < local_98) {
      iStack_94 = iVar11 - (int)puVar13;
      iVar11 = iVar11 + 1;
      puStack_a0 = puVar5;
      do {
        iVar12 = 0;
        iVar6 = 1;
        *(undefined1 *)puVar13 = 0;
        *(undefined1 *)((int)puVar13 + 1) = 0;
        *(undefined1 *)((int)puVar13 + 2) = 0;
        if (1 < iVar2 + -2) {
          do {
            uVar8 = (uint)*(byte *)(iVar6 + -1 + iVar11);
            if (*(byte *)(iVar6 + iVar11) < uVar8) {
              uVar8 = (uint)*(byte *)(iVar6 + iVar11);
            }
            uVar10 = (uint)*(byte *)(iVar6 + 1 + iVar11);
            if (uVar10 < uVar8) {
              uVar8 = uVar10;
            }
            if (uVar8 < 0xb) {
              *(undefined1 *)((int)puVar13 + iVar6 + 2) = 0;
              *(undefined1 *)((int)puVar13 + iVar6 + 3) = 0;
              *(undefined1 *)((int)puVar13 + iVar6 + 4) = 0;
            }
            else {
              iVar9 = uVar8 * 0x186 + 0xc;
              cVar7 = (char)(iVar9 >> 0xc);
              *(char *)((int)puVar13 + iVar6 + 2) = cVar7;
              *(char *)((int)puVar13 + iVar6 + 3) = cVar7;
              *(char *)((int)puVar13 + iVar6 + 4) = cVar7;
              cVar7 = (char)(iVar9 >> 0xd) + cVar7 * '\n';
              pcVar1 = (char *)(iVar6 + -1 + iVar11);
              *pcVar1 = *pcVar1 - cVar7;
              *(char *)(iVar6 + iVar11) = *(char *)(iVar6 + iVar11) - cVar7;
              pcVar1 = (char *)(iVar6 + 1 + iVar11);
              *pcVar1 = *pcVar1 - cVar7;
            }
            iVar6 = iVar6 + 3;
          } while (iVar6 < iVar2 + -2);
        }
        iVar6 = iVar6 + 2;
        if (iVar6 < iVar4) {
          memset((undefined1 *)(iVar6 + (int)puVar13),0,iVar4 - iVar6);
        }
        iVar6 = 0;
        iStack_ac = 2;
        if (0 < iVar2) {
          do {
            if (2 < iStack_ac) {
              iStack_ac = 0;
            }
            iVar12 = iVar12 + (uint)*(byte *)((int)puVar13 + iStack_94 + iVar6);
            if (iVar12 != 0) {
              puVar14 = &DAT_01435764;
              if ((param_2 & 0x1000) == 0) {
                if ((param_2 & 0x2000) != 0) {
                  bVar16 = iStack_ac == 0;
                  goto LAB_008c37b1;
                }
              }
              else {
                bVar16 = iStack_ac == 2;
LAB_008c37b1: ;
                if (bVar16) {
                  puVar14 = &DAT_0143579c;
                }
              }
              if (iVar12 < 0x7f) {
                iVar9 = iVar12;
                if (iVar12 < 0) {
                  iVar9 = 0;
                }
              }
              else {
                iVar9 = 0x7e;
              }
              iVar9 = iVar9 + 0x11 >> 5;
              iVar12 = iVar12 - (iVar9 * 0x3f >> 1);
              iVar9 = iVar9 * 5;
              *(char *)(iVar6 + (int)puVar13) = *(char *)(iVar6 + (int)puVar13) + puVar14[iVar9];
              pcVar1 = (char *)((int)puVar13 + iVar6 + 1);
              *pcVar1 = *pcVar1 + puVar14[iVar9 + 1];
              pcVar1 = (char *)((int)puVar13 + iVar6 + 2);
              *pcVar1 = *pcVar1 + puVar14[iVar9 + 2];
              pcVar1 = (char *)(iVar6 + 3 + (int)puVar13);
              *pcVar1 = *pcVar1 + puVar14[iVar9 + 3];
              pcVar1 = (char *)(iVar6 + 4 + (int)puVar13);
              *pcVar1 = *pcVar1 + puVar14[iVar9 + 4];
            }
            iStack_ac = iStack_ac + 1;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar2);
        }
        if (0 < iVar4) {
          iVar6 = 0;
          do {
            uVar10 = 0;
            uVar15 = 0;
            uVar8 = 0;
            if ((param_2 & 0x1000) == 0x1000) {
              uVar8 = (uint)*(byte *)(iVar6 + (int)puVar13);
              if (0xc < uVar8) {
                uVar8 = 0xc;
              }
              uVar10 = (uint)*(byte *)((int)puVar13 + iVar6 + 1);
              if (0xc < uVar10) {
                uVar10 = 0xc;
              }
              uVar15 = (uint)*(byte *)((int)puVar13 + iVar6 + 2);
              if (0xc < uVar15) {
                uVar15 = 0xc;
              }
            }
            else if ((param_2 & 0x2000) != 0) {
              uVar15 = (uint)*(byte *)(iVar6 + (int)puVar13);
              if (0xc < uVar15) {
                uVar15 = 0xc;
              }
              uVar10 = (uint)*(byte *)((int)puVar13 + iVar6 + 1);
              if (0xc < uVar10) {
                uVar10 = 0xc;
              }
              uVar8 = (uint)*(byte *)((int)puVar13 + iVar6 + 2);
              if (0xc < uVar8) {
                uVar8 = 0xc;
              }
            }
            *(undefined1 *)puStack_a0 =
                 *(undefined1 *)(((uVar8 * 0xd + uVar10) * 0xd + uVar15 & 0xffff) + 0x198 + param_1)
            ;
            puStack_a0 = (undefined4 *)((int)puStack_a0 + 1);
            iVar6 = iVar6 + 3;
          } while (iVar6 < iVar4);
        }
        iStack_94 = iStack_94 + iVar3;
        iVar11 = iVar11 + iVar3;
        local_98 = local_98 + -1;
      } while (local_98 != 0);
    }
  }
  if (puVar13 != auStack_80) {
    FUN_008d1440(*(int *)(param_1 + 4),(int)puVar13);
  }
  iVar2 = *(int *)(param_1 + 0x118);
  if (iVar2 == 0) {
    *(undefined4 **)(param_1 + 0x118) = puVar5;
    *(undefined4 *)(param_1 + 0x30) = local_a8;
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar2 != *(int *)(iVar3 + 100)) {
      FUN_008d1440(iVar3,iVar2);
      *(undefined4 **)(param_1 + 0x118) = puVar5;
      *(undefined4 *)(param_1 + 0x30) = local_a8;
      return;
    }
    *(undefined4 *)(iVar3 + 0x9c) = 1;
  }
  *(undefined4 **)(param_1 + 0x118) = puVar5;
  *(undefined4 *)(param_1 + 0x30) = local_a8;
  return;
}
#undef iStack_ac
#undef local_a8
#undef puStack_a0
#undef local_98
#undef iStack_94
#undef auStack_80

// FUN_008c39a0 @ 0x008c39a0 (SporeApp(V2).c:752172) [ci_lift, frame, vcall_unknown_this]
void FUN_008c39a0_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0xc8);
  ushort param_2 = (ushort)param_2_;
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  size_t _Size;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  undefined *puVar18;
  uint uVar19;
  char *pcVar20;
  bool bVar21;
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  iVar2 = *(int *)(param_1 + 0x10c);
  iVar3 = *(int *)(param_1 + 0x110);
  iVar4 = *(int *)(param_1 + 0x114);
  iVar11 = (iVar3 + 6) / 3;
  iVar5 = iVar11 * 3;
  *(uint *)(param_1 + 0xe0) =
       (*(int *)(param_1 + 0xe0) + iVar3 * -0x40 + -0x7f) / 3 + -0x20 + iVar11 * 0x40 & 0xffffffc0;
  local_c4 = (undefined4 *)0x0;
  *(uint *)(param_1 + 0xfc) =
       (*(int *)(param_1 + 0xfc) + iVar3 * -0x40 + -0x7f) / 3 + -0x20 + iVar11 * 0x40 & 0xffffffc0;
  local_a0 = iVar2;
  if ((iVar3 == 0) && (iVar11 = 0, iVar2 == 0)) {
    local_a0 = 1;
  }
  *(int *)(param_1 + 0x114) = local_a0;
  *(int *)(param_1 + 0x110) = iVar11;
  *(int *)(param_1 + 0x10c) = local_a0;
  if (*(int *)(param_1 + 0x118) == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = local_a0 * iVar11;
  }
  local_b8 = 0;
  if ((*(code **)(param_1 + 0x24) == (code *)0x0) ||
     (puStack_c0 = (undefined4 *)
                   (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),iVar11),
     puStack_c0 == (undefined4 *)0x0)) {
    puStack_c0 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),iVar11);
    local_b8 = 1;
  }
  if (iVar11 != 0) {
    if (iVar5 < 0x81) {
      local_c4 = auStack_80;
    }
    else {
      local_c4 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),iVar5);
    }
    iVar11 = *(int *)(param_1 + 0x118);
    FUN_008c20c0();
    iStack_bc = 0;
    if (0 < iVar2) {
      pcVar1 = (char *)(iVar5 + -2 + (int)local_c4);
      do {
        *(undefined1 *)(iVar5 + -1 + (int)local_c4) = 0;
        *pcVar1 = '\0';
        iVar7 = 0;
        *(undefined1 *)(iVar5 + -3 + (int)local_c4) = 0;
        if (0 < iVar3 + -3) {
          pbVar12 = (byte *)((iVar3 + -3) * iVar4 + iStack_bc + iVar11);
          pbVar17 = (byte *)((iVar3 + -4) * iVar4 + iStack_bc + iVar11);
          iVar7 = (iVar3 - 4U) / 3 + 1;
          pcVar9 = pcVar1;
          iStack_b4 = iVar7;
          do {
            pcVar20 = pcVar9 + -3;
            uVar15 = (uint)pbVar12[iVar4];
            if ((uint)*pbVar12 < (uint)pbVar12[iVar4]) {
              uVar15 = (uint)*pbVar12;
            }
            if (*pbVar17 < uVar15) {
              uVar15 = (uint)*pbVar17;
            }
            if (uVar15 < 0xb) {
              pcVar9[-2] = '\0';
              *pcVar20 = '\0';
              pcVar9[-4] = '\0';
            }
            else {
              iVar8 = uVar15 * 0x186 + 0xc;
              cVar6 = (char)(iVar8 >> 0xc);
              pcVar9[-2] = cVar6;
              *pcVar20 = cVar6;
              pcVar9[-4] = cVar6;
              cVar6 = (char)(iVar8 >> 0xd) + cVar6 * '\n';
              pbVar12[iVar4] = pbVar12[iVar4] - cVar6;
              *pbVar12 = *pbVar12 - cVar6;
              *pbVar17 = *pbVar17 - cVar6;
            }
            pbVar12 = pbVar12 + iVar4 * -3;
            pbVar17 = pbVar17 + iVar4 * -3;
            iStack_b4 = iStack_b4 + -1;
            pcVar9 = pcVar20;
          } while (iStack_b4 != 0);
        }
        iVar8 = 0;
        _Size = iVar5 - (iVar7 * 3 + 3);
        if (0 < (int)_Size) {
          memset(local_c4,0,_Size);
        }
        iVar7 = 2;
        if (-1 < iVar3 + -1) {
          pbVar12 = (byte *)((iVar3 + -1) * iVar4 + iStack_bc + iVar11);
          pcVar9 = pcVar1;
          iStack_b4 = iVar3;
          do {
            pcVar20 = pcVar9 + -1;
            if (2 < iVar7) {
              iVar7 = 0;
            }
            iVar8 = iVar8 + (uint)*pbVar12;
            if (iVar8 != 0) {
              puVar18 = &DAT_01435764;
              if ((param_2 & 0x4000) == 0) {
                if ((param_2 & 0x8000) != 0) {
                  bVar21 = iVar7 == 2;
                  goto LAB_008c3cb6;
                }
              }
              else {
                bVar21 = iVar7 == 0;
LAB_008c3cb6: ;
                if (bVar21) {
                  puVar18 = &DAT_0143579c;
                }
              }
              if (iVar8 < 0x7f) {
                iVar13 = iVar8;
                if (iVar8 < 0) {
                  iVar13 = 0;
                }
              }
              else {
                iVar13 = 0x7e;
              }
              iVar14 = iVar13 + 0x11 >> 5;
              iVar13 = iVar14 * 5;
              iVar8 = iVar8 - (iVar14 * 0x3f >> 1);
              pcVar9[1] = pcVar9[1] + puVar18[iVar13];
              *pcVar9 = *pcVar9 + puVar18[iVar13 + 1];
              *pcVar20 = *pcVar20 + puVar18[iVar13 + 2];
              pcVar9[-2] = pcVar9[-2] + puVar18[iVar13 + 3];
              pcVar9[-3] = pcVar9[-3] + puVar18[iVar13 + 4];
            }
            pbVar12 = pbVar12 + -iVar4;
            iVar7 = iVar7 + 1;
            iStack_b4 = iStack_b4 + -1;
            pcVar9 = pcVar20;
          } while (iStack_b4 != 0);
        }
        uVar15 = iVar5 - 1;
        if (-1 < (int)uVar15) {
          do {
            uVar19 = 0;
            uVar16 = 0;
            uVar10 = 0;
            if ((param_2 & 0x4000) == 0x4000) {
              uVar16 = (uint)*(byte *)(uVar15 + (int)local_c4);
              if (0xc < uVar16) {
                uVar16 = 0xc;
              }
              uVar19 = (uint)*(byte *)((uVar15 - 1) + (int)local_c4);
              if (0xc < uVar19) {
                uVar19 = 0xc;
              }
              uVar10 = (uint)*(byte *)((uVar15 - 2) + (int)local_c4);
              if (0xc < uVar10) {
                uVar10 = 0xc;
              }
            }
            else if ((param_2 & 0x8000) != 0) {
              uVar10 = (uint)*(byte *)(uVar15 + (int)local_c4);
              if (0xc < uVar10) {
                uVar10 = 0xc;
              }
              uVar19 = (uint)*(byte *)((uVar15 - 1) + (int)local_c4);
              if (0xc < uVar19) {
                uVar19 = 0xc;
              }
              uVar16 = (uint)*(byte *)((uVar15 - 2) + (int)local_c4);
              if (0xc < uVar16) {
                uVar16 = 0xc;
              }
            }
            iVar7 = (int)uVar15 / 3;
            uVar15 = uVar15 - 3;
            *(undefined1 *)(iVar7 * local_a0 + iStack_bc + (int)puStack_c0) =
                 *(undefined1 *)
                  (((uVar10 * 0xd + uVar19) * 0xd + uVar16 & 0xffff) + 0x198 + param_1);
          } while (uVar15 < 0x80000000);
        }
        iStack_bc = iStack_bc + 1;
      } while (iStack_bc < iVar2);
    }
  }
  if (local_c4 != auStack_80) {
    FUN_008d1440(*(int *)(param_1 + 4),(int)local_c4);
  }
  iVar2 = *(int *)(param_1 + 0x118);
  if (iVar2 == 0) {
    *(undefined4 **)(param_1 + 0x118) = puStack_c0;
    *(undefined4 *)(param_1 + 0x30) = local_b8;
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar2 != *(int *)(iVar3 + 100)) {
      FUN_008d1440(iVar3,iVar2);
      *(undefined4 **)(param_1 + 0x118) = puStack_c0;
      *(undefined4 *)(param_1 + 0x30) = local_b8;
      return;
    }
    *(undefined4 *)(iVar3 + 0x9c) = 1;
  }
  *(undefined4 *)(param_1 + 0x30) = local_b8;
  *(undefined4 **)(param_1 + 0x118) = puStack_c0;
  return;
}
#undef local_c4
#undef puStack_c0
#undef iStack_bc
#undef local_b8
#undef iStack_b4
#undef local_a0
#undef auStack_80

// FUN_008c3ec0 @ 0x008c3ec0 (SporeApp(V2).c:752416) [ci_lift, regvars]
int FUN_008c3ec0_ghidra(int param_1)
{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_ESI;
  int iVar7;
  int local_8;
  
  iVar7 = 0;
  iVar4 = tsi_DeletePFRClass((int)unaff_ESI);
  iVar5 = FUN_008cc0f0(unaff_ESI);
  FUN_008cc0f0(unaff_ESI);
  local_8 = FUN_008cc0f0(unaff_ESI);
  FUN_008cc0f0(unaff_ESI);
  iVar5 = param_1 + iVar5;
  Seek_InputStream_1c6d70((int)unaff_ESI,iVar5);
  if (0 < local_8) {
    do {
      uVar1 = FUN_008cc190(unaff_ESI);
      uVar2 = FUN_008cc190(unaff_ESI);
      iVar6 = FUN_008cc0f0(unaff_ESI);
      Seek_InputStream_1c6d70((int)unaff_ESI,iVar5 + iVar6);
      uVar3 = FUN_008cc190(unaff_ESI);
      switch(uVar3) {
      case 1: ;
        iVar7 = iVar7 + 0x10 + ((uint)uVar2 - (uint)uVar1) * 4;
        break;
      case 2: ;
        iVar7 = iVar7 + 0x1c;
        break;
      case 3: ;
        iVar7 = iVar7 + 0x10 + ((uint)uVar2 - (uint)uVar1) * 4;
        break;
      case 4: ;
        iVar6 = FUN_008cc0f0(unaff_ESI);
        iVar7 = iVar7 + 0x10 + iVar6 * 4;
        break;
      case 5: ;
        iVar6 = FUN_008cc0f0(unaff_ESI);
        iVar7 = iVar7 + 0x24 + (iVar6 * 2 + 3U & 0xfffffffc);
      }
      Seek_InputStream_1c6d70((int)unaff_ESI,iVar5 + 8);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  Seek_InputStream_1c6d70((int)unaff_ESI,iVar4 + 0x30);
  return iVar7;
}

// FUN_008c4000 @ 0x008c4000 (SporeApp(V2).c:752472)
void FUN_008c4000(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[0xf]);
    FUN_008d1440(*param_1,param_1[0x14]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008c4030 @ 0x008c4030 (SporeApp(V2).c:752485)
int * FUN_008c4030(int param_1, int *param_2)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar2 = FUN_008cc0f0(param_2);
  if (iVar2 - 0x20000U < 0x10000) {
    piVar3 = tsi_AllocMem_1c6320(param_1,0x14);
    *piVar3 = param_1;
    piVar3[2] = iVar2;
    iVar2 = FUN_008cc0f0(param_2);
    piVar3[3] = iVar2;
    puVar4 = tsi_AllocMem_1c6320(param_1,iVar2 * 0x1c);
    piVar3[4] = (int)puVar4;
    local_4 = 0;
    if (0 < piVar3[3]) {
      local_8 = 0;
      do {
        iVar2 = 0;
        do {
          if (*param_2 == 0) {
            iVar5 = param_2[0x87];
            param_2[0x87] = iVar5 + 1;
            iVar5 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar5,1);
            if (iVar5 < 0) {
              PrimeT2KInputStream(param_2[0x8b],0x2728);
              uVar1 = 0;
            }
            else {
              uVar1 = (undefined1)param_2[3];
            }
          }
          else if (param_2[1] == 0) {
            uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
            param_2[0x87] = param_2[0x87] + 1;
          }
          else {
            if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
            param_2[0x87] = param_2[0x87] + 1;
          }
          iVar2 = iVar2 + 1;
          *(undefined1 *)(piVar3[4] + local_8 + -1 + iVar2) = uVar1;
        } while (iVar2 < 0xc);
        iVar2 = 0;
        do {
          if (*param_2 == 0) {
            iVar5 = param_2[0x87];
            param_2[0x87] = iVar5 + 1;
            iVar5 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar5,1);
            if (iVar5 < 0) {
              PrimeT2KInputStream(param_2[0x8b],0x2728);
              uVar1 = 0;
            }
            else {
              uVar1 = (undefined1)param_2[3];
            }
          }
          else if (param_2[1] == 0) {
            uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
            param_2[0x87] = param_2[0x87] + 1;
          }
          else {
            if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
            param_2[0x87] = param_2[0x87] + 1;
          }
          iVar2 = iVar2 + 1;
          *(undefined1 *)(piVar3[4] + local_8 + 0xb + iVar2) = uVar1;
        } while (iVar2 < 0xc);
        if (*param_2 == 0) {
          iVar2 = param_2[0x87];
          param_2[0x87] = iVar2 + 1;
          iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar2,1);
          if (iVar2 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar1 = 0;
          }
          else {
            uVar1 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        *(undefined1 *)(local_8 + 0x18 + piVar3[4]) = uVar1;
        if (*param_2 == 0) {
          iVar2 = param_2[0x87];
          param_2[0x87] = iVar2 + 1;
          iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar2,1);
          if (iVar2 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar1 = 0;
          }
          else {
            uVar1 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        *(undefined1 *)(local_8 + 0x19 + piVar3[4]) = uVar1;
        if (*param_2 == 0) {
          iVar2 = param_2[0x87];
          param_2[0x87] = iVar2 + 1;
          iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar2,1);
          if (iVar2 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar1 = 0;
          }
          else {
            uVar1 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        *(undefined1 *)(local_8 + 0x1a + piVar3[4]) = uVar1;
        if (*param_2 == 0) {
          iVar2 = param_2[0x87];
          param_2[0x87] = iVar2 + 1;
          iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar2,1);
          if (iVar2 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar1 = 0;
          }
          else {
            uVar1 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        *(undefined1 *)(local_8 + 0x1b + piVar3[4]) = uVar1;
        local_4 = local_4 + 1;
        local_8 = local_8 + 0x1c;
      } while (local_4 < piVar3[3]);
    }
    return piVar3;
  }
  return (int *)0x0;
}

// FUN_008c44d0 @ 0x008c44d0 (SporeApp(V2).c:752672) [ci_lift, regvars]
void FUN_008c44d0_ghidra(void)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  ushort *unaff_EBX;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  *unaff_EBX = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[1] = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[2] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[3] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[4] = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[5] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[6] = (short)cVar2;
  iVar3 = unaff_ESI[0x87];
  if (*unaff_ESI != 0) {
    if (unaff_ESI[1] != 0) {
      if ((uint)unaff_ESI[0x85] < (iVar3 - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      unaff_EBX[7] = (ushort)bVar1;
      return;
    }
    bVar1 = *(byte *)(iVar3 + *unaff_ESI);
    unaff_ESI[0x87] = iVar3 + 1;
    unaff_EBX[7] = (ushort)bVar1;
    return;
  }
  unaff_ESI[0x87] = iVar3 + 1;
  iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
  if (iVar3 < 0) {
    PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
    unaff_EBX[7] = 0;
    return;
  }
  unaff_EBX[7] = (ushort)*(byte *)(unaff_ESI + 3);
  return;
}

// FUN_008c4a00 @ 0x008c4a00 (SporeApp(V2).c:752878) [ci_lift, regvars]
void FUN_008c4a00_ghidra(void)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  ushort *unaff_EBX;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  *unaff_EBX = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[1] = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[2] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[3] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[4] = (ushort)bVar1;
  unaff_EBX[5] = unaff_EBX[2];
  unaff_EBX[6] = unaff_EBX[3];
  unaff_EBX[7] = (ushort)bVar1;
  return;
}

// FUN_008c4d50 @ 0x008c4d50 (SporeApp(V2).c:753015)
int FUN_008c4d50(void *this, uint param_1_, uint param_2_)
{
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  local_4 = -1;
  iVar3 = 0x7fffffff;
  iVar4 = -1;
  if (0 < *(int *)((int)this + 0x48)) {
    pbVar2 = (byte *)(*(int *)((int)this + 0x4c) + 0x31);
    do {
      iVar4 = (uint)pbVar2[-1] - (uint)param_1;
      if (iVar4 < 0) {
        iVar4 = iVar4 * -4;
      }
      iVar1 = (uint)*pbVar2 - (uint)param_2;
      if (iVar1 < 0) {
        iVar1 = iVar1 * -4;
      }
      if (iVar1 + iVar4 < iVar3) {
        iVar3 = iVar1 + iVar4;
        local_4 = iVar5;
      }
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 0x38;
      iVar4 = local_4;
    } while (iVar5 < *(int *)((int)this + 0x48));
  }
  return iVar4;
}

// FUN_008c4dc0 @ 0x008c4dc0 (SporeApp(V2).c:753054) [ci_lift, code_label, regvars]
int FUN_008c4dc0_ghidra(uint param_1_, int param_2, int param_3)
{
  ushort param_1 = (ushort)param_1_;
  extern uint LAB_008c4ea3();
  ushort in_AX;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  void *unaff_ESI;
  bool bVar7;
  int local_8;
  
  iVar3 = *(int *)((int)unaff_ESI + 0x48);
  local_8 = 0;
  *(ushort *)(param_3 + 6) = param_1;
  *(ushort *)(param_3 + 8) = in_AX;
  *(ushort *)(param_3 + 10) = param_1;
  *(ushort *)(param_3 + 0xc) = in_AX;
  do {
    iVar5 = 0;
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)((int)unaff_ESI + 0x4c) + iVar4;
        uVar6 = (ushort)*(byte *)(*(int *)((int)unaff_ESI + 0x4c) + 0x30 + iVar4);
        if (*(int *)((int)unaff_ESI + 0xc) == 0) {
          if (uVar6 == param_1) {
            bVar7 = *(byte *)(iVar1 + 0x31) == in_AX;
            goto LAB_008c4e36;
          }
        }
        else if ((uVar6 == param_1) && (*(byte *)(iVar1 + 0x31) == in_AX)) {
          bVar7 = (uint)*(byte *)(iVar1 + 0x32) == *(uint *)((int)unaff_ESI + 0xc);
LAB_008c4e36: ;
          if (bVar7) {
            local_8 = *(int *)((int)unaff_ESI + 0x4c) + iVar5 * 0x38;
            if (local_8 != 0) {
              return local_8;
            }
            break;
          }
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x38;
      } while (iVar5 < iVar3);
    }
    if (*(int *)((int)unaff_ESI + 0xc) != 0) {
      return local_8;
    }
    if (param_2 == 0) {
LAB_008c4ea3: ;
      if ((*(int *)((int)unaff_ESI + 8) != 0) &&
         (iVar3 = FUN_008c4d50(unaff_ESI,param_1,in_AX), -1 < iVar3)) {
        iVar3 = iVar3 * 0x38;
        *(ushort *)(param_3 + 10) =
             (ushort)*(byte *)(iVar3 + 0x30 + *(int *)((int)unaff_ESI + 0x4c));
        *(ushort *)(param_3 + 0xc) =
             (ushort)*(byte *)(iVar3 + 0x31 + *(int *)((int)unaff_ESI + 0x4c));
        return *(int *)((int)unaff_ESI + 0x4c) + iVar3;
      }
      return local_8;
    }
    iVar5 = 0;
    if (*(int *)(param_2 + 0xc) < 1) goto LAB_008c4ea3;
    pbVar2 = (byte *)(*(int *)(param_2 + 0x10) + 0x19);
    while ((pbVar2[-1] != param_1 || (*pbVar2 != in_AX))) {
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 0x1c;
      if (*(int *)(param_2 + 0xc) <= iVar5) goto LAB_008c4ea3;
    }
    param_1 = (ushort)*(byte *)(*(int *)(param_2 + 0x10) + 0x1a + iVar5 * 0x1c);
    *(ushort *)(param_3 + 10) = param_1;
    in_AX = (ushort)*(byte *)(*(int *)(param_2 + 0x10) + 0x1b + iVar5 * 0x1c);
    *(ushort *)(param_3 + 0xc) = in_AX;
    param_2 = 0;
  } while( true );
}

// FUN_008c63a0 @ 0x008c63a0 (SporeApp(V2).c:754047) [ci_lift, frame, regvars]
void FUN_008c63a0_ghidra(int param_1, uint param_2, uint param_3_, int param_4_)
{
  GHIDRA_FRAME(0x20);
  byte param_3 = (byte)param_3_;
  char param_4 = (char)param_4_;
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
#define local_20 GHIDRA_FVAR(uint, 0x20)
  
  uVar3 = *(ushort *)(in_EAX + 0x16);
  iVar4 = *(int *)(in_EAX + 0x28);
  iVar12 = *(int *)(param_1 + 0x2c);
  uVar11 = (uint)*(ushort *)(param_1 + 0x16);
  iVar9 = *(int *)(in_EAX + 0x2c);
  iVar5 = *(int *)(param_1 + 0x28);
  if ((iVar9 != 0) && (iVar12 != 0)) {
    uVar6 = (uint)*(ushort *)(in_EAX + 0x14) * iVar4 + iVar9;
    uVar13 = iVar9 + (uint)param_3 * iVar4;
    if (param_4 == '\0') {
      local_20 = (uint)*(ushort *)(param_1 + 0x14);
      uVar8 = 0;
      if (local_20 != 0) {
        do {
          uVar10 = 0;
          uVar7 = param_2 & 0xff;
          if (uVar11 != 0) {
            do {
              if ((int)(uint)uVar3 <= (int)uVar7) break;
              if ((uVar10 & 7) == 0) {
                uVar8 = (uint)*(byte *)(((int)uVar10 >> 3) + iVar12);
              }
              uVar8 = uVar8 * 2;
              if ((uVar8 & 0x100) != 0) {
                pbVar1 = (byte *)(((int)uVar7 >> 3) + uVar13);
                *pbVar1 = *pbVar1 | (byte)(0x80 >> ((byte)uVar7 & 7));
              }
              uVar10 = uVar10 + 1;
              uVar7 = uVar7 + 1;
            } while ((int)uVar10 < (int)uVar11);
          }
          uVar13 = uVar13 + iVar4;
          iVar12 = iVar12 + iVar5;
        } while ((uVar13 < uVar6) && (local_20 = local_20 - 1, 0 < (int)local_20));
      }
    }
    else {
      uVar8 = (uint)*(ushort *)(param_1 + 0x14);
      if (uVar8 != 0) {
        do {
          iVar9 = 0;
          if (uVar11 != 0) {
            uVar7 = param_2 & 0xff;
            do {
              if ((int)(uint)uVar3 <= (int)uVar7) break;
              bVar2 = *(byte *)((iVar12 - (param_2 & 0xff)) + uVar7);
              if ((bVar2 != 0) && (*(byte *)(uVar7 + uVar13) < bVar2)) {
                *(byte *)(uVar7 + uVar13) = bVar2;
              }
              iVar9 = iVar9 + 1;
              uVar7 = uVar7 + 1;
            } while (iVar9 < (int)uVar11);
          }
          uVar13 = uVar13 + iVar4;
          iVar12 = iVar12 + iVar5;
          if (uVar6 <= uVar13) {
            return;
          }
          uVar8 = uVar8 - 1;
          if ((int)uVar8 < 1) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}
#undef local_20

// FUN_008c6500 @ 0x008c6500 (SporeApp(V2).c:754140) [ci_lift, regvars]
void FUN_008c6500_ghidra(undefined1 *param_1, int param_2, int param_3)
{
  undefined1 *in_EAX;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *unaff_ESI;
  int iVar7;
  int iVar8;
  undefined1 *local_8;
  
  iVar2 = param_2 * param_3;
  iVar1 = param_2 >> 1;
  iVar4 = param_3;
  puVar6 = in_EAX;
  iVar7 = param_3;
  if (param_2 < param_3) {
    puVar6 = param_1;
    local_8 = in_EAX;
    if (iVar1 < iVar2) {
      do {
        if (iVar4 < iVar1) {
          iVar4 = iVar4 + param_3;
          in_EAX = in_EAX + (int)unaff_ESI;
          local_8 = in_EAX;
        }
        if (0 < (int)unaff_ESI) {
          iVar7 = (int)in_EAX - (int)puVar6;
          puVar3 = puVar6;
          param_1 = unaff_ESI;
          do {
            *puVar3 = puVar3[iVar7];
            puVar3 = puVar3 + 1;
            param_1 = param_1 + -1;
            in_EAX = local_8;
          } while (param_1 != (undefined1 *)0x0);
        }
        iVar1 = iVar1 + param_2;
        puVar6 = puVar6 + (int)unaff_ESI;
      } while (iVar1 < iVar2);
      return;
    }
  }
  else {
    for (; iVar1 < iVar2; iVar1 = iVar1 + param_2) {
      while (iVar4 < iVar1) {
        in_EAX = in_EAX + (int)unaff_ESI;
        iVar4 = iVar4 + param_3;
        iVar7 = iVar4;
        puVar6 = in_EAX;
      }
      if (0 < (int)unaff_ESI) {
        iVar8 = (int)in_EAX - (int)param_1;
        puVar3 = param_1;
        puVar5 = unaff_ESI;
        do {
          *puVar3 = puVar3[iVar8];
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + -1;
          iVar4 = iVar7;
          in_EAX = puVar6;
        } while (puVar5 != (undefined1 *)0x0);
      }
      param_1 = param_1 + (int)unaff_ESI;
    }
  }
  return;
}

// FUN_008c65d0 @ 0x008c65d0 (SporeApp(V2).c:754215) [ci_lift, regvars]
void FUN_008c65d0_ghidra(int param_1, int param_2, char *param_3, int param_4, int param_5, int param_6, int param_7_)
{
  char param_7 = (char)param_7_;
  int in_EAX;
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint local_20;
  uint local_14;
  int local_c;
  
  if (0 < param_1) {
    pcVar7 = param_3;
    local_c = param_1;
    do {
      uVar1 = 0;
      if (param_7 == '\0') {
        cVar2 = *pcVar7;
        uVar3 = 0;
        param_3 = (char *)0x0;
        GHIDRA_PART(uchar, param_3, 0) = 0;
        local_20 = 0;
        local_14 = 0;
        iVar6 = param_4 >> 1;
        iVar5 = in_EAX;
        if (0 < in_EAX) {
          do {
            while (iVar5 < iVar6) {
              uVar3 = uVar3 + 1;
              iVar5 = iVar5 + in_EAX;
              cVar2 = cVar2 * '\x02';
              local_14 = uVar3;
              if ((uVar3 & 7) == 0) {
                cVar2 = pcVar7[(int)uVar3 >> 3];
              }
            }
            if (cVar2 < '\0') {
              param_3 = (char *)(uint)(byte)((byte)param_3 | (byte)(0x80 >> ((byte)local_20 & 7)));
              uVar3 = local_14;
            }
            if (((byte)local_20 & 7) == 7) {
              *(byte *)(((int)local_20 >> 3) + param_2) = (byte)param_3;
              param_3 = (char *)0x0;
            }
            uVar1 = local_20 + 1;
            iVar6 = iVar6 + param_4;
            local_20 = uVar1;
          } while ((int)uVar1 < in_EAX);
        }
        if ((uVar1 & 7) != 0) {
          *(byte *)(((int)(uVar1 - 1) >> 3) + param_2) = (byte)param_3;
        }
      }
      else {
        iVar6 = 0;
        iVar5 = in_EAX;
        iVar4 = param_4 >> 1;
        if (0 < in_EAX) {
          do {
            for (; iVar5 < iVar4; iVar5 = iVar5 + in_EAX) {
              iVar6 = iVar6 + 1;
            }
            *(char *)(uVar1 + param_2) = pcVar7[iVar6];
            uVar1 = uVar1 + 1;
            iVar4 = iVar4 + param_4;
          } while ((int)uVar1 < in_EAX);
        }
      }
      pcVar7 = pcVar7 + param_5;
      param_2 = param_2 + param_6;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_008c6720 @ 0x008c6720 (SporeApp(V2).c:754298) [ci_lift]
void FUN_008c6720_ghidra(int param_1, uint param_2, int param_3_, uint param_4)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_24;
  uint local_18;
  
  uVar1 = param_2;
  uVar11 = (uint)*(ushort *)(param_2 + 0x16);
  uVar2 = (uint)*(ushort *)(param_2 + 6);
  uVar9 = (uint)*(ushort *)(param_2 + 10);
  uVar7 = (uint)(*(ushort *)(param_2 + 10) >> 1);
  uVar3 = (int)(uVar2 * uVar11 + uVar7) / (int)uVar9;
  uVar12 = (uint)*(ushort *)(param_2 + 0x14);
  uVar10 = (uint)*(ushort *)(param_2 + 0xc);
  uVar8 = (uint)(*(ushort *)(param_2 + 0xc) >> 1);
  uVar4 = (uint)*(ushort *)(param_2 + 8);
  iVar5 = (int)(uVar4 * uVar12 + uVar8) / (int)uVar10;
  if ((param_4 & 0x3000) == 0) {
    if ((param_4 & 0xc000) != 0) {
      iVar5 = iVar5 * 3;
      *(short *)(param_2 + 0x1a) = *(short *)(param_2 + 0x1a) * 3;
      *(short *)(param_2 + 0x20) = *(short *)(param_2 + 0x20) * 3;
    }
  }
  else {
    *(short *)(param_2 + 0x18) = *(short *)(param_2 + 0x18) * 3;
    *(short *)(param_2 + 0x1e) = *(short *)(param_2 + 0x1e) * 3;
    uVar3 = uVar3 * 3;
  }
  param_2 = uVar3;
  param_4 = 0xffffffff;
  local_24 = 0;
  if ((int)uVar12 < iVar5) {
    param_4 = 1;
  }
  else if (iVar5 < (int)uVar12) {
    param_4 = 0;
    local_24 = 1;
  }
  if (uVar11 == param_2) {
    local_24 = 0xffffffff;
  }
  local_18 = 0;
  do {
    if (param_4 == local_18) {
      puVar6 = tsi_AllocMem_1c6320(param_1,*(int *)(uVar1 + 0x28) * iVar5);
      FUN_008c6500((undefined1 *)puVar6,uVar12,iVar5);
      FUN_008d1440(param_1,*(int *)(uVar1 + 0x2c));
      *(undefined4 **)(uVar1 + 0x2c) = puVar6;
      *(short *)(uVar1 + 0x14) = (short)iVar5;
      *(short *)(uVar1 + 0x1a) =
           (short)((int)((int)*(short *)(uVar1 + 0x1a) * uVar4 + uVar8) / (int)uVar10);
      *(short *)(uVar1 + 0x20) =
           (short)((int)((int)*(short *)(uVar1 + 0x20) * uVar4 + uVar8) / (int)uVar10);
      *(short *)(uVar1 + 0x22) =
           (short)((int)(*(ushort *)(uVar1 + 0x22) * uVar4 + uVar8) / (int)uVar10);
    }
    else if (local_24 == local_18) {
      uVar3 = param_2;
      if (param_3 == '\0') {
        uVar3 = (int)(param_2 + 7 + ((int)(param_2 + 7) >> 0x1f & 7U)) >> 3;
      }
      puVar6 = tsi_AllocMem_1c6320(param_1,uVar3 * iVar5);
      FUN_008c65d0(iVar5,(int)puVar6,*(char **)(uVar1 + 0x2c),uVar11,*(int *)(uVar1 + 0x28),uVar3,
                   param_3);
      FUN_008d1440(param_1,*(int *)(uVar1 + 0x2c));
      *(undefined4 **)(uVar1 + 0x2c) = puVar6;
      *(undefined2 *)(uVar1 + 0x16) = (undefined2)param_2;
      *(uint *)(uVar1 + 0x28) = uVar3;
      *(short *)(uVar1 + 0x18) =
           (short)((int)((int)*(short *)(uVar1 + 0x18) * uVar2 + uVar7) / (int)uVar9);
      *(short *)(uVar1 + 0x1e) =
           (short)((int)((int)*(short *)(uVar1 + 0x1e) * uVar2 + uVar7) / (int)uVar9);
      *(short *)(uVar1 + 0x1c) =
           (short)((int)(*(ushort *)(uVar1 + 0x1c) * uVar2 + uVar7) / (int)uVar9);
    }
    local_18 = local_18 + 1;
  } while ((int)local_18 < 2);
  *(uint *)(uVar1 + 0x30) = (uint)*(ushort *)(uVar1 + 0x14) * *(int *)(uVar1 + 0x28);
  return;
}

// FUN_008c6e80 @ 0x008c6e80 (SporeApp(V2).c:754592) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_008c6e80_ghidra(void *this, int param_1, uint param_2, int param_3, int *param_4)
{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 in_EAX;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *unaff_EDI;
  int local_18;
  int local_10;
  
  iVar11 = 0;
  local_18 = 0;
  *unaff_EDI = in_EAX;
  uVar5 = FUN_008cc0f0(this);
  unaff_EDI[1] = uVar5;
  uVar5 = FUN_008cc0f0(this);
  unaff_EDI[2] = uVar5;
  uVar5 = FUN_008cc0f0(this);
  unaff_EDI[3] = uVar5;
  uVar5 = FUN_008cc0f0(this);
  unaff_EDI[4] = uVar5;
  do {
    if (*(int *)this == 0) {
      iVar12 = *(int *)((int)this + 0x21c);
      *(int *)((int)this + 0x21c) = iVar12 + 1;
      iVar12 = (**(code **)((int)this + 4))
                         (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar12,1);
      if (iVar12 < 0) {
        PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined1 *)((int)this + 0xc);
      }
    }
    else {
      iVar12 = *(int *)((int)this + 0x21c);
      if (*(int *)((int)this + 4) == 0) {
        uVar2 = *(undefined1 *)(iVar12 + *(int *)this);
        *(int *)((int)this + 0x21c) = iVar12 + 1;
      }
      else {
        if (*(uint *)((int)this + 0x214) < (iVar12 - *(int *)((int)this + 0x218)) + 1U) {
          FUN_008cc0b0(this);
        }
        uVar2 = *(undefined1 *)
                 ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
        *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
      }
    }
    *(undefined1 *)((int)unaff_EDI + iVar11 + 0x14) = uVar2;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0xc);
  iVar11 = 0;
  do {
    if (*(int *)this == 0) {
      iVar12 = *(int *)((int)this + 0x21c);
      *(int *)((int)this + 0x21c) = iVar12 + 1;
      iVar12 = (**(code **)((int)this + 4))
                         (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar12,1);
      if (iVar12 < 0) {
        PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined1 *)((int)this + 0xc);
      }
    }
    else if (*(int *)((int)this + 4) == 0) {
      uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
      *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
    }
    else {
      if (*(uint *)((int)this + 0x214) <
          (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
        FUN_008cc0b0(this);
      }
      uVar2 = *(undefined1 *)
               ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
      *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
    }
    *(undefined1 *)((int)unaff_EDI + iVar11 + 0x20) = uVar2;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0xc);
  uVar3 = FUN_008cc190(this);
  *(undefined2 *)(unaff_EDI + 0xb) = uVar3;
  uVar3 = FUN_008cc190(this);
  *(undefined2 *)((int)unaff_EDI + 0x2e) = uVar3;
  if (*(int *)this == 0) {
    iVar11 = *(int *)((int)this + 0x21c);
    *(int *)((int)this + 0x21c) = iVar11 + 1;
    iVar11 = (**(code **)((int)this + 4))
                       (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar11,1);
    if (iVar11 < 0) {
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)((int)this + 0xc);
    }
  }
  else if (*(int *)((int)this + 4) == 0) {
    uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  else {
    if (*(uint *)((int)this + 0x214) <
        (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
      FUN_008cc0b0(this);
    }
    uVar2 = *(undefined1 *)
             ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  *(undefined1 *)(unaff_EDI + 0xc) = uVar2;
  if (*(int *)this == 0) {
    iVar11 = *(int *)((int)this + 0x21c);
    *(int *)((int)this + 0x21c) = iVar11 + 1;
    iVar11 = (**(code **)((int)this + 4))
                       (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar11,1);
    if (iVar11 < 0) {
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)((int)this + 0xc);
    }
  }
  else if (*(int *)((int)this + 4) == 0) {
    uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  else {
    if (*(uint *)((int)this + 0x214) <
        (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
      FUN_008cc0b0(this);
    }
    uVar2 = *(undefined1 *)
             ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  *(undefined1 *)((int)unaff_EDI + 0x31) = uVar2;
  if (*(int *)this == 0) {
    iVar11 = *(int *)((int)this + 0x21c);
    *(int *)((int)this + 0x21c) = iVar11 + 1;
    iVar11 = (**(code **)((int)this + 4))
                       (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar11,1);
    if (iVar11 < 0) {
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)((int)this + 0xc);
    }
  }
  else if (*(int *)((int)this + 4) == 0) {
    uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  else {
    if (*(uint *)((int)this + 0x214) <
        (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
      FUN_008cc0b0(this);
    }
    uVar2 = *(undefined1 *)
             ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  *(undefined1 *)((int)unaff_EDI + 0x32) = uVar2;
  if (*(int *)this == 0) {
    iVar11 = *(int *)((int)this + 0x21c);
    *(int *)((int)this + 0x21c) = iVar11 + 1;
    iVar11 = (**(code **)((int)this + 4))
                       (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar11,1);
    if (iVar11 < 0) {
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)((int)this + 0xc);
    }
  }
  else if (*(int *)((int)this + 4) == 0) {
    uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  else {
    if (*(uint *)((int)this + 0x214) <
        (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
      FUN_008cc0b0(this);
    }
    uVar2 = *(undefined1 *)
             ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  *(undefined1 *)((int)unaff_EDI + 0x33) = uVar2;
  unaff_EDI[0xd] = param_2;
  iVar11 = tsi_DeletePFRClass((int)this);
  Seek_InputStream_1c6d70((int)this,unaff_EDI[1] + param_1);
  iVar12 = 0;
  local_10 = 0;
  if (0 < (int)unaff_EDI[3]) {
    do {
      uVar3 = FUN_008cc190(this);
      *(undefined2 *)(unaff_EDI[0xd] + iVar12) = uVar3;
      uVar3 = FUN_008cc190(this);
      *(undefined2 *)(unaff_EDI[0xd] + 2 + iVar12) = uVar3;
      iVar6 = FUN_008cc0f0(this);
      iVar7 = tsi_DeletePFRClass((int)this);
      Seek_InputStream_1c6d70((int)this,unaff_EDI[1] + iVar6 + param_1);
      *(int *)(unaff_EDI[0xd] + 4 + iVar12) = local_18 + param_3;
      uVar3 = FUN_008cc190(this);
      **(undefined2 **)(unaff_EDI[0xd] + 4 + iVar12) = uVar3;
      uVar3 = FUN_008cc190(this);
      *(undefined2 *)(*(int *)(unaff_EDI[0xd] + 4 + iVar12) + 2) = uVar3;
      uVar5 = FUN_008cc0f0(this);
      *(undefined4 *)(*(int *)(unaff_EDI[0xd] + 4 + iVar12) + 4) = uVar5;
      puVar1 = *(undefined2 **)(unaff_EDI[0xd] + 4 + iVar12);
      switch(*puVar1) {
      case 1: ;
        *(undefined2 **)(puVar1 + 4) = puVar1 + 6;
        iVar6 = tsi_DeletePFRClass((int)this);
        uVar10 = (uint)*(ushort *)(unaff_EDI[0xd] + iVar12);
        if (uVar10 <= ((ushort *)(unaff_EDI[0xd] + iVar12))[1]) {
          do {
            iVar9 = uVar10 - *(ushort *)(unaff_EDI[0xd] + iVar12);
            Seek_InputStream_1c6d70((int)this,iVar6 + iVar9 * 4);
            iVar8 = FUN_008cc0f0(this);
            *(int *)(*(int *)(puVar1 + 4) + iVar9 * 4) =
                 iVar8 + *(int *)(*(int *)(unaff_EDI[0xd] + 4 + iVar12) + 4);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 <= (int)(uint)*(ushort *)(unaff_EDI[0xd] + 2 + iVar12));
        }
        goto LAB_008c73f1;
      case 2: ;
        uVar5 = FUN_008cc0f0(this);
        *(undefined4 *)(puVar1 + 4) = uVar5;
        FUN_008c44d0();
        local_18 = local_18 + 0x1c;
        break;
      case 3: ;
        *(undefined2 **)(puVar1 + 4) = puVar1 + 6;
        iVar6 = tsi_DeletePFRClass((int)this);
        uVar10 = (uint)*(ushort *)(unaff_EDI[0xd] + iVar12);
        if (uVar10 <= ((ushort *)(unaff_EDI[0xd] + iVar12))[1]) {
          do {
            iVar9 = uVar10 - *(ushort *)(unaff_EDI[0xd] + iVar12);
            Seek_InputStream_1c6d70((int)this,iVar6 + iVar9 * 2);
            uVar4 = FUN_008cc190(this);
            *(uint *)(*(int *)(puVar1 + 4) + iVar9 * 4) =
                 (uint)uVar4 + *(int *)(*(int *)(unaff_EDI[0xd] + 4 + iVar12) + 4);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 <= (int)(uint)*(ushort *)(unaff_EDI[0xd] + 2 + iVar12));
        }
LAB_008c73f1: ;
        local_18 = local_18 + 0x10 +
                   ((uint)*(ushort *)(unaff_EDI[0xd] + 2 + iVar12) -
                   (uint)*(ushort *)(unaff_EDI[0xd] + iVar12)) * 4;
        break;
      case 4: ;
        *(undefined2 **)(puVar1 + 6) = puVar1 + 8;
        iVar6 = FUN_008cc0f0(this);
        *(int *)(puVar1 + 4) = iVar6;
        param_2 = 0;
        if (iVar6 != 0) {
          do {
            uVar3 = FUN_008cc190(this);
            *(undefined2 *)(*(int *)(puVar1 + 6) + param_2 * 4) = uVar3;
            uVar3 = FUN_008cc190(this);
            *(undefined2 *)(*(int *)(puVar1 + 6) + 2 + param_2 * 4) = uVar3;
            param_2 = param_2 + 1;
          } while (param_2 < *(uint *)(puVar1 + 4));
        }
        iVar6 = FUN_008cc0f0(this);
        local_18 = local_18 + 0x10 + iVar6 * 4;
        break;
      case 5: ;
        *(undefined2 **)(puVar1 + 0x10) = puVar1 + 0x12;
        uVar5 = FUN_008cc0f0(this);
        *(undefined4 *)(puVar1 + 4) = uVar5;
        FUN_008c44d0();
        iVar6 = FUN_008cc0f0(this);
        uVar10 = 0;
        *(int *)(puVar1 + 0xe) = iVar6;
        if (iVar6 != 0) {
          do {
            uVar3 = FUN_008cc190(this);
            *(undefined2 *)(*(int *)(puVar1 + 0x10) + uVar10 * 2) = uVar3;
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(puVar1 + 0xe));
        }
        local_18 = local_18 + 0x24 + (*(int *)(puVar1 + 0xe) * 2 + 3U & 0xfffffffc);
      }
      *param_4 = local_18;
      Seek_InputStream_1c6d70((int)this,iVar7);
      local_10 = local_10 + 1;
      iVar12 = iVar12 + 8;
    } while (local_10 < (int)unaff_EDI[3]);
  }
  Seek_InputStream_1c6d70((int)this,iVar11);
  return unaff_EDI[3];
}

// FUN_008c75f0 @ 0x008c75f0 (SporeApp(V2).c:754907) [ci_lift, frame]
int * FUN_008c75f0_ghidra(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_10 = 0;
  iVar6 = 0;
  local_14 = 0;
  iVar1 = tsi_DeletePFRClass((int)param_3);
  local_4 = iVar1;
  local_8 = FUN_008cc0f0(param_3);
  if (0xffff < local_8 - 0x20000U) {
    return (int *)0x0;
  }
  iVar2 = FUN_008cc0f0(param_3);
  Seek_InputStream_1c6d70((int)param_3,iVar1 + 0x10);
  if (0 < iVar2) {
    local_18 = iVar1 + 0x40;
    local_c = iVar2;
    do {
      iVar3 = FUN_008cc0f0(param_3);
      iVar6 = iVar6 + iVar3;
      Seek_InputStream_1c6d70((int)param_3,local_18);
      local_18 = local_18 + 0x30;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  Seek_InputStream_1c6d70((int)param_3,iVar1 + 8);
  piVar4 = tsi_AllocMem_1c6320(param_1,(iVar2 * 7 + iVar6) * 8 + 0x54);
  piVar4[2] = param_2;
  *piVar4 = param_1;
  piVar4[0x11] = local_8;
  piVar4[1] = iVar1;
  piVar4[3] = 0;
  piVar4[0x12] = iVar2;
  piVar4[0x13] = (int)(piVar4 + 0x15);
  local_8 = tsi_DeletePFRClass((int)param_3);
  iVar6 = 0;
  if (0 < piVar4[0x12]) {
    do {
      iVar3 = FUN_008c3ec0(iVar1);
      local_14 = local_14 + iVar3;
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar4[0x12]);
  }
  Seek_InputStream_1c6d70((int)param_3,local_8);
  iVar1 = 0;
  puVar5 = tsi_AllocMem_1c6320(param_1,local_14);
  piVar4[0x14] = (int)puVar5;
  local_c = 0;
  if (0 < piVar4[0x12]) {
    do {
      iVar6 = FUN_008c6e80(param_3,local_4,(uint)(piVar4 + 0x15 + iVar2 * 0xe + local_10 * 2),
                           piVar4[0x14] + iVar1,&local_8);
      local_10 = local_10 + iVar6;
      iVar1 = iVar1 + local_8;
      local_c = local_c + 1;
    } while (local_c < piVar4[0x12]);
  }
  piVar4[4] = 0;
  piVar4[0xf] = 0;
  piVar4[0xe] = 0;
  *(undefined2 *)((int)piVar4 + 0x22) = 0;
  *(undefined2 *)(piVar4 + 5) = 0;
  *(undefined2 *)((int)piVar4 + 0x16) = 0;
  *(undefined2 *)(piVar4 + 6) = 0;
  *(undefined2 *)((int)piVar4 + 0x1a) = 0;
  *(undefined2 *)(piVar4 + 7) = 0;
  *(undefined1 *)((int)piVar4 + 0x1f) = 0;
  *(undefined1 *)((int)piVar4 + 0x1e) = 0;
  return piVar4;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008c77d0 @ 0x008c77d0 (SporeApp(V2).c:754993) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008c77d0_ghidra(void)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_ESI;
  int iVar4;
  int local_c;
  
  if (*(int *)(unaff_ESI + 0x2200) != 0) {
    *(int *)(unaff_ESI + 0x2204) = *(int *)(unaff_ESI + 0x2204) + 1;
    iVar1 = *(int *)(unaff_ESI + 0x2204);
    iVar4 = (((*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48)) - *(int *)(unaff_ESI + 0x40)
             ) + *(int *)(unaff_ESI + 0x44) >> 6) + 0x100;
    if (*(int *)(unaff_ESI + 0x2200) <= iVar1) {
      *(int *)(unaff_ESI + 0x2200) = iVar1 * 2;
      if (*(int *)(unaff_ESI + 0x21fc) == unaff_ESI + 0x217c) {
        puVar2 = tsi_AllocMem_1c6320(*(int *)(unaff_ESI + 0x2234),iVar1 * 8);
        *(undefined4 **)(unaff_ESI + 0x21fc) = puVar2;
        local_c = 8;
        puVar2 = (undefined4 *)(unaff_ESI + 0x2180);
        do {
          *(undefined4 *)((int)puVar2 + *(int *)(unaff_ESI + 0x21fc) + -unaff_ESI + -0x2180) =
               puVar2[-1];
          *(undefined4 *)((int)puVar2 + *(int *)(unaff_ESI + 0x21fc) + -unaff_ESI + -0x217c) =
               *puVar2;
          *(undefined4 *)((int)puVar2 + *(int *)(unaff_ESI + 0x21fc) + (-0x2178 - unaff_ESI)) =
               puVar2[1];
          local_c = local_c + -1;
          *(undefined4 *)((int)puVar2 + *(int *)(unaff_ESI + 0x21fc) + (-0x2174 - unaff_ESI)) =
               puVar2[2];
          puVar2 = puVar2 + 4;
        } while (local_c != 0);
      }
      else {
        piVar3 = tsi_ReAllocMem_1c63f0(*(int *)(unaff_ESI + 0x2234),*(int *)(unaff_ESI + 0x21fc),iVar1 * 8);
        *(int **)(unaff_ESI + 0x21fc) = piVar3;
      }
    }
    puVar2 = tsi_AllocMem_1c6320(*(int *)(unaff_ESI + 0x2234),iVar4 * 8);
    *(undefined4 **)(*(int *)(unaff_ESI + 0x21fc) + *(int *)(unaff_ESI + 0x2204) * 4) = puVar2;
    *(undefined4 **)(unaff_ESI + 0x174) = puVar2;
    *(undefined4 **)(unaff_ESI + 0x178) = puVar2 + iVar4 * 2;
    return GHIDRA_UNKNOWN_RET;
  }
  *(int **)(unaff_ESI + 0x21fc) = (int *)(unaff_ESI + 0x217c);
  *(undefined4 *)(unaff_ESI + 0x2200) = 0x20;
  *(undefined4 *)(unaff_ESI + 0x2204) = 0;
  *(int *)(unaff_ESI + 0x217c) = unaff_ESI + 0x17c;
  *(int *)(unaff_ESI + 0x174) = unaff_ESI + 0x17c;
  *(int *)(unaff_ESI + 0x178) = unaff_ESI + 0x217c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008c7960 @ 0x008c7960 (SporeApp(V2).c:755050) [ci_lift, regvars]
void FUN_008c7960_ghidra(void)
{
  int unaff_ESI;
  int iVar1;
  
  if (0 < *(int *)(unaff_ESI + 0x2204)) {
    iVar1 = 1;
    do {
      FUN_008d1440(*(int *)(unaff_ESI + 0x2234),*(int *)(*(int *)(unaff_ESI + 0x21fc) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)(unaff_ESI + 0x2204));
  }
  if (*(int *)(unaff_ESI + 0x21fc) != unaff_ESI + 0x217c) {
    FUN_008d1440(*(int *)(unaff_ESI + 0x2234),*(int *)(unaff_ESI + 0x21fc));
  }
  *(undefined4 *)(unaff_ESI + 0x2200) = 0;
  return;
}

// FUN_008c79c0 @ 0x008c79c0 (SporeApp(V2).c:755072) [code_label]
void FUN_008c79c0(int param_1)
{
  extern uint LAB_008c7a41();
  extern uint LAB_008c7af4();
  extern uint LAB_008c7b25();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = *(int *)(param_1 + 0xdc);
  iVar4 = *(int *)(param_1 + 0xe0);
  local_8 = 0x7fffffff;
  local_10 = 0x7fffffff;
  piVar2 = (int *)0x0;
  local_4 = -0x7fffffff;
  local_c = -0x7fffffff;
  if (!(iVar4 < iVar5)) {
    piVar3 = (int *)(*(int *)(param_1 + 0xd4) + iVar5 * 4);
    do {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        iVar7 = iVar5 * 0x40 + 0x20;
        if (iVar7 < 0x7fffffff) {
          local_8 = iVar7;
        }
        if (iVar4 < iVar5) goto LAB_008c7a41;
        piVar3 = (int *)(*(int *)(param_1 + 0xd4) + iVar4 * 4);
        goto LAB_008c7a31;
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar5 <= iVar4);
    goto LAB_008c7a55;
  LAB_008c7a41: ;
    iVar7 = iVar4 * 0x40 + 0x20;
    if (-0x7fffffff < iVar7) {
      local_4 = iVar7;
    }
    goto LAB_008c7a55;
    while( true ) {
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -1;
      if (iVar4 < iVar5) break;
  LAB_008c7a31: ;
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) goto LAB_008c7a41;
    }
  LAB_008c7a55: ;
    if (iVar5 <= iVar4) {
      piVar3 = (int *)(*(int *)(param_1 + 0xd4) + iVar5 * 4);
      iVar7 = (iVar4 - iVar5) + 1;
      do {
        piVar2 = (int *)*piVar3;
        if (piVar2 != (int *)0x0) {
          if (*piVar2 >> 1 < local_10) {
            local_10 = *piVar2 >> 1;
          }
          for (piVar1 = (int *)piVar2[1]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
            piVar2 = piVar1;
          }
          if (local_c < *piVar2 >> 1) {
            local_c = *piVar2 >> 1;
          }
        }
        piVar3 = piVar3 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  *(int *)(param_1 + 0xdc) = iVar5;
  *(int *)(param_1 + 0xe0) = iVar4;
  if (*(char *)(param_1 + 0x2211) != '\0') {
    iVar5 = *(int *)(param_1 + 0x16c);
    iVar4 = *(int *)(param_1 + 0x170);
    if (iVar4 < iVar5) {
      if (piVar2 != (int *)0x0) {
LAB_008c7af4: ;
        iVar7 = iVar5 * 0x40 + 0x20;
        if (iVar7 < local_10) {
          local_10 = iVar7;
        }
      }
      if (iVar4 < iVar5) {
        if (piVar2 != (int *)0x0) {
LAB_008c7b25: ;
          iVar7 = iVar4 * 0x40 + 0x20;
          if (local_c < iVar7) {
            local_c = iVar7;
          }
        }
      }
      else {
        piVar2 = (int *)(*(int *)(param_1 + 0x164) + iVar4 * 4);
        do {
          if (*piVar2 != 0) goto LAB_008c7b25;
          iVar4 = iVar4 + -1;
          piVar2 = piVar2 + -1;
        } while (iVar5 <= iVar4);
      }
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x164) + iVar5 * 4);
      do {
        piVar2 = (int *)*puVar6;
        if (piVar2 != (int *)0x0) goto LAB_008c7af4;
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar5 <= iVar4);
    }
    *(int *)(param_1 + 0x16c) = iVar5;
    *(int *)(param_1 + 0x170) = iVar4;
    if (iVar5 <= iVar4) {
      piVar2 = (int *)(*(int *)(param_1 + 0x164) + iVar5 * 4);
      iVar5 = (iVar4 - iVar5) + 1;
      do {
        piVar3 = (int *)*piVar2;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 >> 1 < local_8) {
            local_8 = *piVar3 >> 1;
          }
          for (piVar1 = (int *)piVar3[1]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
            piVar3 = piVar1;
          }
          if (local_4 < *piVar3 >> 1) {
            local_4 = *piVar3 >> 1;
          }
        }
        piVar2 = piVar2 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  if (local_c < local_10) {
    local_c = 0;
    local_10 = 0;
  }
  if (local_4 < local_8) {
    local_4 = 0;
    local_8 = 0;
  }
  *(int *)(param_1 + 0x30) = local_10;
  *(int *)(param_1 + 0x34) = local_c;
  *(int *)(param_1 + 0x38) = local_8;
  *(int *)(param_1 + 0x3c) = local_4;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  return;
}

// FUN_008c7be0 @ 0x008c7be0 (SporeApp(V2).c:755228) [ci_lift, regvars]
void FUN_008c7be0_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int local_4;
  
  local_4 = 0;
  do {
    iVar2 = *in_EAX;
    iVar4 = 1;
    iVar3 = iVar2;
    iVar5 = iVar2;
    if (0 < param_2) {
      do {
        iVar1 = in_EAX[iVar4];
        iVar3 = iVar1;
        if ((iVar1 <= iVar2) && (iVar3 = iVar2, iVar1 < iVar5)) {
          iVar5 = iVar1;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar3;
      } while (iVar4 <= param_2);
    }
    if (local_4 == 0) {
      *(int *)(unaff_EBX + 0x40) = iVar5;
      *(int *)(unaff_EBX + 0x44) = iVar3;
      in_EAX = param_1;
    }
    else {
      *(int *)(unaff_EBX + 0x48) = iVar5;
      *(int *)(unaff_EBX + 0x4c) = iVar3;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  return;
}

// FUN_008c7c40 @ 0x008c7c40 (SporeApp(V2).c:755273) [ci_lift, code_label]
void FUN_008c7c40_ghidra(undefined4 param_1, int *param_2, int param_3, int param_4, int param_5, int param_6)
{
  extern uint LAB_008c7f5e();
  extern uint LAB_008c8201();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte local_2d;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  local_24 = 0;
  local_2d = 0;
  if (*(char *)((int)param_2 + 0x2211) != '\0') {
    if (param_3 < param_5) {
      local_2c = param_5 - param_3;
      uVar7 = param_3 + 0x1fU & 0xffffffc0;
      iVar8 = uVar7 + 0x20;
      local_24 = param_3;
      local_20 = param_4;
      local_28 = param_5;
      local_18 = param_6;
      local_2d = 1;
      if ((((byte)param_3 & 0x3f) == 0x20) && (*param_2 < param_3)) {
        iVar8 = uVar7 + 0x60;
      }
    }
    else {
      if (param_3 <= param_5) {
        local_28 = 0;
        goto LAB_008c7ec1;
      }
      local_2d = 0;
      local_2c = param_3 - param_5;
      iVar8 = (param_5 + 0x1fU & 0xffffffc0) + 0x20;
      local_24 = param_5;
      local_20 = param_6;
      local_28 = param_3;
      local_18 = param_4;
      if ((((byte)param_3 & 0x3f) == 0x20) && (param_3 < *param_2)) {
        local_28 = param_3 + -1;
      }
    }
    if (iVar8 <= local_28) {
      local_1c = (uint *)(param_2[0x59] + (iVar8 >> 6) * 4);
      uVar7 = local_18 - local_20;
      if ((param_2[0x14] == 0) ||
         ((((int)local_2c < 0xb504 && ((int)uVar7 < 0xb504)) && (-0xb504 < (int)uVar7)))) {
        local_14 = (iVar8 - local_24) * uVar7;
        do {
          piVar1 = (int *)*local_1c;
          uVar3 = ((int)local_14 / (int)local_2c + local_20) * 2 | (uint)local_2d;
          puVar5 = (uint *)param_2[0x5d];
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar3;
          if ((piVar1 == (int *)0x0) || ((int)uVar3 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar3));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_14 = local_14 + uVar7 * 0x40;
          iVar8 = iVar8 + 0x40;
          local_1c = local_1c + 1;
        } while (iVar8 <= local_28);
      }
      else {
        local_14 = iVar8 - local_24;
        do {
          uVar3 = util_FixDiv_204930(local_14,local_2c);
          iVar4 = util_FixDiv(uVar7,uVar3);
          piVar1 = (int *)*local_1c;
          uVar3 = (iVar4 + local_20) * 2 | (uint)local_2d;
          puVar5 = (uint *)param_2[0x5d];
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar3;
          if ((piVar1 == (int *)0x0) || ((int)uVar3 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar3));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_14 = local_14 + 0x40;
          iVar8 = iVar8 + 0x40;
          local_1c = local_1c + 1;
        } while (iVar8 <= local_28);
      }
    }
  }
LAB_008c7ec1: ;
  bVar6 = (byte)param_4;
  if (param_4 < param_6) {
    uVar7 = param_4 + 0x1fU & 0xffffffc0;
    local_2c = param_6 - param_4;
    iVar8 = uVar7 + 0x20;
    local_2d = 1;
    if (((bVar6 & 0x3f) == 0x20) && (param_2[1] < param_4)) {
      iVar8 = uVar7 + 0x60;
    }
    local_28 = param_5;
    local_24 = param_3;
    local_20 = param_4;
    local_18 = param_6;
    if (param_5 < param_3) goto LAB_008c7f5e;
    iVar4 = local_2c - 1;
  }
  else {
    if (param_6 < param_4) {
      local_2c = param_4 - param_6;
      iVar8 = (param_6 + 0x1fU & 0xffffffc0) + 0x20;
      local_2d = 0;
      local_18 = param_4;
      if (((bVar6 & 0x3f) == 0x20) && (param_4 < param_2[1])) {
        local_18 = param_4 + -1;
      }
      local_28 = param_3;
      local_24 = param_5;
      local_20 = param_6;
      if (param_3 < param_5) {
        iVar4 = local_2c - 1;
        goto LAB_008c7f60;
      }
    }
    else {
      iVar8 = (param_4 + 0x1fU & 0xffffffc0) + 0x20;
      local_2c = 0;
    }
LAB_008c7f5e: ;
    iVar4 = 0;
  }
LAB_008c7f60: ;
  if (iVar8 <= local_18) {
    local_1c = (uint *)(param_2[0x35] + (iVar8 >> 6) * 4);
    if (local_2c == 0) {
      if ((bVar6 & 0x3f) == 0x20) {
        if (param_3 == param_5) goto LAB_008c8201;
        local_2c = 0;
        do {
          iVar8 = param_5;
          if (local_2c == 0) {
            if (param_3 < param_5) {
              iVar8 = param_3;
            }
            uVar7 = 1;
          }
          else {
            if (param_5 < param_3) {
              iVar8 = param_3;
            }
            uVar7 = 0;
          }
          piVar1 = (int *)*local_1c;
          puVar5 = (uint *)param_2[0x5d];
          uVar7 = iVar8 * 2 | uVar7;
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar7;
          if ((piVar1 == (int *)0x0) || ((int)uVar7 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar7));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_2c = local_2c + 1;
        } while ((int)local_2c < 2);
      }
    }
    else {
      uVar7 = local_28 - local_24;
      if ((param_2[0x14] == 0) ||
         ((((int)local_2c < 0xb504 && ((int)uVar7 < 0xb504)) && (-0xb504 < (int)uVar7)))) {
        local_10 = (iVar8 - local_20) * uVar7;
        local_c = local_10 + iVar4;
        local_20 = iVar4 - local_10;
        do {
          if ((int)local_10 < 0) {
            iVar4 = -(local_20 / (int)local_2c);
          }
          else {
            iVar4 = local_c / (int)local_2c;
          }
          piVar1 = (int *)*local_1c;
          puVar5 = (uint *)param_2[0x5d];
          uVar3 = (local_24 + iVar4) * 2 | (uint)local_2d;
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar3;
          if ((piVar1 == (int *)0x0) || ((int)uVar3 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar3));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_10 = local_10 + uVar7 * 0x40;
          local_20 = local_20 + uVar7 * -0x40;
          local_c = local_c + uVar7 * 0x40;
          iVar8 = iVar8 + 0x40;
          local_1c = local_1c + 1;
        } while (iVar8 <= local_18);
      }
      else {
        local_10 = iVar8 - local_20;
        do {
          uVar3 = util_FixDiv_204930(local_10,local_2c);
          iVar4 = util_FixDiv(uVar7,uVar3);
          piVar1 = (int *)*local_1c;
          puVar5 = (uint *)param_2[0x5d];
          uVar3 = (iVar4 + local_24) * 2 | (uint)local_2d;
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar3;
          if ((piVar1 == (int *)0x0) || ((int)uVar3 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar3));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_10 = local_10 + 0x40;
          iVar8 = iVar8 + 0x40;
          local_1c = local_1c + 1;
        } while (iVar8 <= local_18);
      }
    }
  }
  if (param_3 != param_5) {
    *param_2 = param_3;
  }
LAB_008c8201: ;
  if (param_4 != param_6) {
    param_2[1] = param_4;
  }
  return;
}

// FUN_008c8220 @ 0x008c8220 (SporeApp(V2).c:755566) [ci_lift, frame, regvars]
void FUN_008c8220_ghidra(int param_1, int param_2, int *param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x1c0);
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_1c0 GHIDRA_FARR(int, [112], 0x1c0)
  
  iVar1 = param_4 + param_6 * -2 + in_EAX >> 2;
  piVar4 = local_1c0;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = param_5 + param_1 * -2 + param_2 >> 2;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = 0;
  for (; param_3[0x882] < iVar1; iVar1 = iVar1 >> 2) {
    iVar2 = iVar2 + 1;
  }
  while( true ) {
    while (0 < iVar2) {
      iVar2 = iVar2 + -1;
      iVar1 = param_4 + 2 + param_6 * 2 + in_EAX >> 2;
      *piVar4 = iVar1;
      iVar3 = param_5 + 2 + param_1 * 2 + param_2 >> 2;
      piVar4[1] = iVar3;
      piVar4[2] = in_EAX + 1 + param_6 >> 1;
      piVar4[3] = param_1 + 1 + param_2 >> 1;
      piVar4[4] = in_EAX;
      piVar4[5] = param_2;
      param_6 = param_4 + 1 + param_6 >> 1;
      piVar4[6] = iVar2;
      piVar4 = piVar4 + 7;
      param_1 = param_5 + 1 + param_1 >> 1;
      param_2 = iVar3;
      in_EAX = iVar1;
    }
    FUN_008c7c40(param_4,param_3,param_4,param_5,in_EAX,param_2);
    if (piVar4 <= local_1c0) break;
    iVar2 = piVar4[-1];
    param_2 = piVar4[-2];
    in_EAX = piVar4[-3];
    param_1 = piVar4[-4];
    param_6 = piVar4[-5];
    param_5 = piVar4[-6];
    piVar4 = piVar4 + -7;
    param_4 = *piVar4;
  }
  return;
}
#undef local_1c0

// FUN_008c8720 @ 0x008c8720 (SporeApp(V2).c:755751) [code_label]
void FUN_008c8720(int *param_1)
{
  extern uint LAB_008c87ec();
  extern uint LAB_008c8839();
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_8;
  
  iVar2 = param_1[0x88a];
  iVar3 = param_1[0x88b];
  iVar4 = param_1[0x88c];
  local_8 = 0;
  if (0 < (short)param_1[0x889]) {
    do {
      iVar13 = (int)*(short *)(param_1[0x887] + local_8 * 2);
      iVar11 = (int)*(short *)(param_1[0x888] + local_8 * 2);
      iVar15 = (iVar11 - iVar13) + 1;
      cVar1 = *(char *)(iVar13 + iVar4);
      iVar10 = iVar13;
      iVar7 = iVar11;
      while (iVar14 = iVar10, cVar1 == '\0') {
        iVar10 = iVar14 + 1;
        iVar7 = iVar14;
        cVar1 = *(char *)(iVar14 + 1 + iVar4);
      }
      iVar10 = *(int *)(iVar2 + iVar14 * 4);
      iVar5 = *(int *)(iVar3 + iVar14 * 4);
      if (((byte)iVar10 & 0x3f) == 0x20) {
        iVar6 = *(int *)(iVar2 + iVar7 * 4);
        *param_1 = iVar6;
        if (*(char *)(iVar7 + iVar4) == '\0') {
LAB_008c87ec: ;
          iVar10 = iVar10 + -1;
          *(int *)(iVar2 + iVar14 * 4) = iVar10;
        }
        else if (iVar6 == iVar10) {
          if ((iVar7 != iVar13) && (*(char *)(iVar7 + -1 + iVar4) != '\0')) {
            *param_1 = *(int *)(iVar2 + -4 + iVar7 * 4);
          }
          if (*param_1 == iVar10) goto LAB_008c87ec;
        }
      }
      if (((byte)iVar5 & 0x3f) == 0x20) {
        iVar6 = *(int *)(iVar3 + iVar7 * 4);
        param_1[1] = iVar6;
        if (*(char *)(iVar7 + iVar4) == '\0') {
LAB_008c8839: ;
          *(int *)(iVar3 + iVar14 * 4) = iVar5 + -1;
          iVar5 = iVar5 + -1;
        }
        else if (iVar6 == iVar5) {
          if ((iVar7 != iVar13) && (*(char *)(iVar7 + -1 + iVar4) != '\0')) {
            param_1[1] = *(int *)(iVar3 + -4 + iVar7 * 4);
          }
          if (param_1[1] == iVar5) goto LAB_008c8839;
        }
      }
      while (0 < iVar15) {
        iVar14 = iVar14 + 1;
        if (iVar11 < iVar14) {
          iVar14 = iVar13;
        }
        iVar7 = *(int *)(iVar2 + iVar14 * 4);
        iVar6 = *(int *)(iVar3 + iVar14 * 4);
        if (*(char *)(iVar14 + iVar4) == '\0') {
          iVar12 = iVar14 + 1;
          if (iVar11 < iVar14 + 1) {
            iVar12 = iVar13;
          }
          iVar14 = iVar12 + 1;
          if (iVar11 < iVar12 + 1) {
            iVar14 = iVar13;
          }
          iVar8 = *(int *)(iVar3 + iVar14 * 4);
          iVar9 = *(int *)(iVar2 + iVar14 * 4);
          FUN_008c8600(param_1,iVar10,iVar5,iVar7,iVar6,*(int *)(iVar2 + iVar12 * 4),
                       *(int *)(iVar3 + iVar12 * 4),iVar9,iVar8);
          iVar15 = iVar15 + -3;
          iVar10 = iVar9;
          iVar5 = iVar8;
        }
        else {
          FUN_008c7c40(iVar5,param_1,iVar10,iVar5,iVar7,iVar6);
          iVar15 = iVar15 + -1;
          iVar10 = iVar7;
          iVar5 = iVar6;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < (short)param_1[0x889]);
  }
  return;
}

// FUN_008c8920 @ 0x008c8920 (SporeApp(V2).c:755859) [code_label]
void FUN_008c8920(int *param_1)
{
  extern uint LAB_008c89ed();
  extern uint LAB_008c8c0f();
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_20;
  int local_18;
  int local_14;
  int local_c;
  
  iVar2 = param_1[0x88a];
  iVar3 = param_1[0x88b];
  iVar4 = param_1[0x88c];
  local_20 = 0;
  do {
    if ((short)param_1[0x889] <= local_20) {
      return;
    }
    iVar11 = (int)*(short *)(param_1[0x887] + local_20 * 2);
    iVar10 = (int)*(short *)(param_1[0x888] + local_20 * 2);
    iVar13 = iVar11;
    if (*(char *)(iVar4 + iVar11) == '\0') {
      local_18 = *(int *)(iVar2 + iVar11 * 4);
      local_14 = *(int *)(iVar3 + iVar11 * 4);
      iVar8 = *(int *)(iVar2 + iVar10 * 4);
      iVar9 = *(int *)(iVar3 + iVar10 * 4);
      local_c = iVar10;
      if (*(char *)(iVar10 + iVar4) == '\0') {
        iVar8 = local_18 + 1 + iVar8 >> 1;
        iVar9 = local_14 + 1 + iVar9 >> 1;
        if (((byte)iVar8 & 0x3f) == 0x20) {
          iVar8 = iVar8 + -1;
          *(int *)(iVar2 + iVar11 * 4) = local_18 + -1;
          piVar1 = (int *)(iVar2 + iVar10 * 4);
          *piVar1 = *piVar1 + -1;
        }
        if (((byte)iVar9 & 0x3f) == 0x20) {
          piVar1 = (int *)(iVar3 + iVar11 * 4);
          *piVar1 = *piVar1 + -1;
          piVar1 = (int *)(iVar3 + iVar10 * 4);
          *piVar1 = *piVar1 + -1;
          iVar9 = iVar9 + -1;
        }
      }
      else {
        if (((byte)iVar8 & 0x3f) == 0x20) {
          iVar8 = iVar8 + -1;
          *(int *)(iVar2 + iVar10 * 4) = iVar8;
        }
        if (((byte)iVar9 & 0x3f) == 0x20) {
          *(int *)(iVar3 + iVar10 * 4) = iVar9 + -1;
          iVar9 = iVar9 + -1;
        }
      }
    }
    else {
      iVar8 = *(int *)(iVar2 + iVar11 * 4);
      iVar9 = *(int *)(iVar3 + iVar11 * 4);
      local_14 = 0;
      local_18 = 0;
      iVar13 = -1;
      if (((byte)iVar8 & 0x3f) == 0x20) {
        iVar5 = *(int *)(iVar2 + iVar10 * 4);
        *param_1 = iVar5;
        if (*(char *)(iVar10 + iVar4) == '\0') {
LAB_008c89ed: ;
          iVar8 = iVar8 + -1;
          *(int *)(iVar2 + iVar11 * 4) = iVar8;
        }
        else if (iVar5 == iVar8) {
          if ((iVar10 != iVar11) && (*(char *)(iVar10 + -1 + iVar4) != '\0')) {
            *param_1 = *(int *)(iVar2 + -4 + iVar10 * 4);
          }
          if (*param_1 == iVar8) goto LAB_008c89ed;
        }
      }
      local_c = iVar11;
      if (((byte)iVar9 & 0x3f) == 0x20) {
        iVar5 = *(int *)(iVar3 + iVar10 * 4);
        param_1[1] = iVar5;
        if (*(char *)(iVar10 + iVar4) == '\0') {
          *(int *)(iVar3 + iVar11 * 4) = iVar9 + -1;
          iVar9 = iVar9 + -1;
        }
        else if (iVar5 == iVar9) {
          if ((iVar10 != iVar11) && (*(char *)(iVar10 + -1 + iVar4) != '\0')) {
            param_1[1] = *(int *)(iVar3 + -4 + iVar10 * 4);
          }
          if (param_1[1] == iVar9) {
            *(int *)(iVar3 + iVar11 * 4) = iVar9 + -1;
            iVar9 = iVar9 + -1;
          }
        }
      }
    }
    do {
      while (iVar5 = iVar13, iVar5 < 0) {
        while( true ) {
          iVar13 = local_c + 1;
          if (iVar10 < local_c + 1) {
            iVar13 = iVar11;
          }
          local_18 = *(int *)(iVar2 + iVar13 * 4);
          local_14 = *(int *)(iVar3 + iVar13 * 4);
          if (*(char *)(iVar13 + iVar4) == '\0') break;
          FUN_008c7c40(iVar4,param_1,iVar8,iVar9,local_18,local_14);
          iVar8 = local_18;
          iVar9 = local_14;
          local_c = iVar13;
joined_r0x008c8b9c: ;
          if (local_c == iVar11) goto LAB_008c8c0f;
        }
        if (iVar13 == iVar11) goto LAB_008c8c0f;
      }
      iVar13 = iVar5 + 1;
      if (iVar10 < iVar5 + 1) {
        iVar13 = iVar11;
      }
      iVar6 = *(int *)(iVar2 + iVar13 * 4);
      iVar7 = *(int *)(iVar3 + iVar13 * 4);
      if (*(char *)(iVar13 + iVar4) != '\0') {
        FUN_008c8220(local_14,iVar7,param_1,iVar8,iVar9,local_18);
        iVar8 = iVar6;
        iVar9 = iVar7;
        local_c = iVar13;
        goto joined_r0x008c8b9c;
      }
      iVar12 = local_14 + 1 + iVar7 >> 1;
      FUN_008c8220(local_14,iVar12,param_1,iVar8,iVar9,local_18);
      iVar8 = iVar6 + 1 + local_18 >> 1;
      iVar9 = iVar12;
      local_18 = iVar6;
      local_14 = iVar7;
      local_c = iVar5;
    } while (iVar13 != iVar11);
LAB_008c8c0f: ;
    local_20 = local_20 + 1;
  } while( true );
}

// FUN_008c8eb0 @ 0x008c8eb0 (SporeApp(V2).c:756140) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008c8eb0_ghidra(int *param_1, int param_2, int param_3)
{
  int in_EAX;
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)param_1[1];
    do {
      if (param_2 + 4 < *param_1 >> 1) {
        return GHIDRA_UNKNOWN_RET;
      }
      if ((param_3 + -4 <= *param_1 >> 1) && (in_EAX = in_EAX + 1, 1 < in_EAX)) {
        return GHIDRA_UNKNOWN_RET;
      }
      if (param_2 + 4 < *piVar1 >> 1) {
        return GHIDRA_UNKNOWN_RET;
      }
      if ((param_3 + -4 <= *piVar1 >> 1) && (in_EAX = in_EAX + 1, 1 < in_EAX)) {
        return GHIDRA_UNKNOWN_RET;
      }
      param_1 = (int *)piVar1[1];
      if (param_1 == (int *)0x0) {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar1 = (int *)param_1[1];
    } while (piVar1 != (int *)0x0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008c8f00 @ 0x008c8f00 (SporeApp(V2).c:756173) [ci_lift, regvars]
undefined4 FUN_008c8f00_ghidra(void *this, int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = in_EAX + 1;
  iVar4 = in_EAX + -1;
  iVar1 = in_EAX * 0x40 + 0x20;
  if (((int)this <= (int)(uint)((int)this <= iVar2)) ||
     (iVar3 = FUN_008c8eb0(*(int **)(param_1 + iVar2 * 4),param_4 * 0x40 + 0x20,
                           param_3 * 0x40 + 0x20), iVar3 < 2)) {
    iVar3 = iVar2 * 0x40 + 0x20;
    iVar2 = FUN_008c8eb0(*(int **)(param_2 + param_3 * 4),iVar3,iVar1);
    if ((iVar2 < 2) &&
       (iVar2 = FUN_008c8eb0(*(int **)(param_2 + param_4 * 4),iVar3,iVar1), iVar2 < 2)) {
      return 1;
    }
  }
  if ((iVar4 < param_5) ||
     (iVar2 = FUN_008c8eb0(*(int **)(param_1 + iVar4 * 4),param_4 * 0x40 + 0x20,
                           param_3 * 0x40 + 0x20), iVar2 < 2)) {
    iVar4 = iVar4 * 0x40 + 0x20;
    iVar2 = FUN_008c8eb0(*(int **)(param_2 + param_3 * 4),iVar1,iVar4);
    if ((iVar2 < 2) &&
       (iVar2 = FUN_008c8eb0(*(int **)(param_2 + param_4 * 4),iVar1,iVar4), iVar2 < 2)) {
      return 1;
    }
  }
  return 0;
}

// FUN_008c9a70 @ 0x008c9a70 (SporeApp(V2).c:756644) [ci_lift]
void FUN_008c9a70_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x2234);
      if (iVar1 == *(int *)(iVar2 + 100)) {
        *(undefined4 *)(iVar2 + 0x9c) = 1;
      }
      else {
        FUN_008d1440(iVar2,iVar1);
      }
    }
    FUN_008c7960();
    if (*(int *)(param_1 + 0x168) != param_1 + 0xe4) {
      FUN_008d1440(*(int *)(param_1 + 0x2234),*(int *)(param_1 + 0x168));
    }
    if (*(int *)(param_1 + 0xd8) != param_1 + 0x54) {
      FUN_008d1440(*(int *)(param_1 + 0x2234),*(int *)(param_1 + 0xd8));
    }
    iVar1 = *(int *)(param_1 + 0x2234);
    if (param_1 == *(int *)(iVar1 + 0x60)) {
      *(undefined4 *)(iVar1 + 0x98) = 1;
      return;
    }
    FUN_008d1440(iVar1,param_1);
  }
  return;
}

// FUN_008c9b10 @ 0x008c9b10 (SporeApp(V2).c:756680)
void FUN_008c9b10(int *param_1, uint param_2_, uint param_3_, uint param_4_)
{
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
  undefined2 param_4 = (undefined2)param_4_;
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[1];
  param_1[1] = iVar3 + 3;
  if (param_1[2] < iVar3 + 3) {
    iVar2 = (iVar3 >> 1) + 0x10 + iVar3;
    param_1[2] = iVar2;
    piVar4 = tsi_ReAllocMem_1c63f0(*param_1,param_1[3],iVar2 * 2);
    param_1[3] = (int)piVar4;
  }
  puVar1 = (undefined2 *)(param_1[3] + iVar3 * 2);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return;
}

// FUN_008c9be0 @ 0x008c9be0 (SporeApp(V2).c:756736)
void FUN_008c9be0(int *param_1, uint param_2_, uint param_3_, uint param_4_)
{
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
  undefined2 param_4 = (undefined2)param_4_;
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[4];
  param_1[4] = iVar3 + 3;
  if (param_1[5] < iVar3 + 3) {
    iVar2 = (iVar3 >> 1) + 0x10 + iVar3;
    param_1[5] = iVar2;
    piVar4 = tsi_ReAllocMem_1c63f0(*param_1,param_1[6],iVar2 * 2);
    param_1[6] = (int)piVar4;
  }
  puVar1 = (undefined2 *)(param_1[6] + iVar3 * 2);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return;
}

// FUN_008c9c40 @ 0x008c9c40 (SporeApp(V2).c:756761) [ci_lift, regvars]
int FUN_008c9c40_ghidra(int param_1)
{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  if (in_EAX == 0) {
    if (param_1 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  if (param_1 == 0) {
    if (in_EAX < 0) {
      return -in_EAX;
    }
  }
  else {
    if (param_1 < 0) {
      param_1 = -param_1;
    }
    if (in_EAX < 0) {
      in_EAX = -in_EAX;
    }
    if (in_EAX < param_1) {
      iVar2 = (in_EAX >> 1) + param_1;
    }
    else {
      iVar2 = (param_1 >> 1) + in_EAX;
    }
    iVar1 = param_1 * param_1 + in_EAX * in_EAX;
    iVar2 = iVar1 / iVar2 + 1 + iVar2 >> 1;
    in_EAX = iVar1 / iVar2 + 1 + iVar2 >> 1;
  }
  return in_EAX;
}

// FUN_008ca5b0 @ 0x008ca5b0 (SporeApp(V2).c:757124) [ci_lift, regvars]
void FUN_008ca5b0_ghidra(void *this, undefined4 param_1, int param_2, int param_3_, int param_4_, int param_5)
{
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint in_EAX;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  short sVar12;
  
  uVar6 = FUN_008c9c40((int)this * 2);
  if (uVar6 == 0) {
    uVar6 = 0x10000;
  }
  else {
    uVar6 = util_FixDiv_204930(param_5 * 2,uVar6);
  }
  iVar7 = util_FixDiv((uint)this,uVar6);
  iVar8 = util_FixDiv(in_EAX,uVar6);
  iVar9 = FUN_008c9c40(iVar7 * 8);
  if (0 < iVar9) {
    iVar1 = param_5 * 8;
    iVar11 = iVar9 >> 1;
    if (iVar7 < 0) {
      iVar7 = -((iVar11 - iVar1 * iVar7) / iVar9);
    }
    else {
      iVar7 = (iVar1 * iVar7 + iVar11) / iVar9;
    }
    if (iVar8 < 0) {
      iVar8 = -((iVar11 - iVar1 * iVar8) / iVar9);
    }
    else {
      iVar8 = (iVar1 * iVar8 + iVar11) / iVar9;
    }
  }
  sVar4 = (short)iVar8;
  sVar12 = sVar4 + param_4;
  sVar3 = (short)iVar7;
  sVar5 = param_3 + sVar3;
  sVar2 = -sVar4;
  if (param_2 == 3) {
    sVar10 = sVar12 - sVar3;
  }
  else {
    if (param_2 == 0) {
      FUN_008c9b70(param_3 + sVar2,sVar3 + param_4,1,param_3 + sVar4,param_4 - sVar3,1);
      return;
    }
    if (param_2 == 1) {
      sVar5 = (short)(iVar7 + 1 >> 1);
      sVar12 = (short)(iVar8 + 1 >> 1);
    }
    else {
      if (param_2 != 4) {
        if (param_2 == 2) {
          FUN_008c9b70(param_3 + sVar2,sVar3 + param_4,1,sVar5 + sVar2,sVar12 + sVar3,0);
          FUN_008c9b70(sVar5 + sVar4,sVar12 - sVar3,0,param_3 + sVar4,param_4 - sVar3,1);
        }
        return;
      }
      sVar5 = (short)(iVar7 + 2 >> 2);
      sVar12 = (short)(iVar8 + 2 >> 2);
    }
    sVar5 = sVar5 + param_3;
    sVar12 = sVar12 + param_4;
    sVar10 = sVar12 - sVar3;
  }
  FUN_008c9b70(sVar5 + sVar2,sVar3 + sVar12,1,sVar5 + sVar4,sVar10,1);
  return;
}

// FUN_008ca760 @ 0x008ca760 (SporeApp(V2).c:757206) [ci_lift, regvars]
void FUN_008ca760_ghidra(int *param_1)
{
  int iVar1;
  int in_EAX;
  undefined2 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10;
  
  if (param_1[2] < in_EAX) {
    iVar1 = param_1[0x14];
    iVar5 = param_1[0x13];
    iVar6 = param_1[0x12];
    iVar7 = param_1[0x11];
    FUN_008b0230(param_1,in_EAX + 4);
    puVar2 = (undefined2 *)param_1[0x11];
    puVar3 = (undefined1 *)param_1[0x13];
    local_10 = (short)param_1[0xe] + 4;
    if (0 < local_10) {
      iVar4 = param_1[0x12] - (int)puVar2;
      iVar7 = iVar7 - (int)puVar2;
      iVar6 = iVar6 - (int)puVar2;
      iVar5 = iVar5 - (int)puVar3;
      do {
        *puVar2 = *(undefined2 *)(iVar7 + (int)puVar2);
        *(undefined2 *)(iVar4 + (int)puVar2) = *(undefined2 *)((int)puVar2 + iVar6);
        *puVar3 = puVar3[iVar5];
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    iVar5 = *param_1;
    if (iVar1 == *(int *)(iVar5 + 0x54)) {
      *(undefined4 *)(iVar5 + 0x8c) = 1;
      return;
    }
    FUN_008d1440(iVar5,iVar1);
  }
  return;
}

// FUN_008ca820 @ 0x008ca820 (SporeApp(V2).c:757254)
bool FUN_008ca820(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *local_2c;
  int local_28;
  int local_24;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 4);
  iVar7 = iVar2 >> 1;
  local_28 = 0;
  local_24 = 0;
  if (0 < iVar2) {
    psVar8 = *(short **)(param_1 + 0xc);
    local_2c = psVar8 + 1;
    iVar6 = (iVar2 - 1U) / 3 + 1;
    do {
      iVar3 = (((iVar7 / iVar2) * 2 + 3) / 6) * 3;
      if (*(int *)(param_1 + 0x10) <= iVar3) {
        iVar3 = iVar1 + -3;
      }
      iVar4 = (int)*psVar8 - (int)*(short *)(*(int *)(param_1 + 0x18) + iVar3 * 2);
      iVar5 = (int)*local_2c - (int)*(short *)(*(int *)(param_1 + 0x18) + 2 + iVar3 * 2);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar3 = iVar3 + ((((iVar1 + 1) / 2) * 2 + 3) / 6) * 3;
      local_28 = local_28 + iVar5 + iVar4;
      if (iVar1 <= iVar3) {
        iVar3 = iVar3 - iVar1;
      }
      iVar4 = (int)*psVar8 - (int)*(short *)(*(int *)(param_1 + 0x18) + iVar3 * 2);
      iVar3 = (int)psVar8[1] - (int)*(short *)(*(int *)(param_1 + 0x18) + 2 + iVar3 * 2);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar7 = iVar7 + *(int *)(param_1 + 0x10) * 3;
      local_2c = local_2c + 3;
      local_24 = local_24 + iVar3 + iVar4;
      psVar8 = psVar8 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return local_24 <= local_28;
}

// FUN_008ca980 @ 0x008ca980 (SporeApp(V2).c:757316) [ci_lift, regvars]
void FUN_008ca980_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined3 extraout_var;
  int *unaff_EBX;
  undefined2 *puVar8;
  int iVar9;
  int unaff_ESI;
  int iVar10;
  
  sVar5 = *(short *)((int)unaff_EBX + 0x36);
  *(short *)((int)unaff_EBX + 0x36) = sVar5 + 1;
  iVar9 = sVar5 * 2;
  *(short *)(unaff_EBX[0xf] + iVar9) = (short)unaff_EBX[0xe];
  FUN_008ca760(unaff_EBX);
  iVar1 = unaff_EBX[0x12];
  iVar2 = unaff_EBX[0x13];
  iVar3 = unaff_EBX[0x11];
  iVar10 = (int)*(short *)(unaff_EBX[0xf] + iVar9);
  iVar7 = *(int *)(unaff_ESI + 4);
  iVar6 = 0;
  if (0 < iVar7) {
    puVar8 = (undefined2 *)(iVar1 + iVar10 * 2);
    do {
      *(undefined2 *)((iVar3 - iVar1) + (int)puVar8) =
           *(undefined2 *)(*(int *)(unaff_ESI + 0xc) + iVar6 * 2);
      *puVar8 = *(undefined2 *)(*(int *)(unaff_ESI + 0xc) + 2 + iVar6 * 2);
      *(undefined1 *)(iVar10 + iVar2) =
           *(undefined1 *)(*(int *)(unaff_ESI + 0xc) + 2 + (iVar6 + 1) * 2);
      iVar6 = iVar6 + 3;
      iVar10 = iVar10 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar6 < iVar7);
  }
  if (param_1 == 0) {
    bVar4 = FUN_008ca820(unaff_ESI);
    sVar5 = (short)iVar10;
    *(short *)(unaff_EBX[0x10] + iVar9) = sVar5 + -1;
    iVar9 = *(short *)((int)unaff_EBX + 0x36) * 2;
    *(short *)((int)unaff_EBX + 0x36) = *(short *)((int)unaff_EBX + 0x36) + 1;
    *(short *)(unaff_EBX + 0xe) = sVar5;
    *(short *)(unaff_EBX[0xf] + iVar9) = sVar5;
    iVar7 = *(int *)(unaff_ESI + 0x10);
    if (CONCAT31(extraout_var,bVar4) == 0) {
      iVar7 = iVar7 + -1;
      if (-1 < iVar7) {
        puVar8 = (undefined2 *)(iVar3 + iVar10 * 2);
        do {
          *(undefined1 *)(iVar10 + iVar2) = *(undefined1 *)(*(int *)(unaff_ESI + 0x18) + iVar7 * 2);
          *(undefined2 *)((iVar1 - iVar3) + (int)puVar8) =
               *(undefined2 *)(*(int *)(unaff_ESI + 0x18) + -2 + iVar7 * 2);
          *puVar8 = *(undefined2 *)(*(int *)(unaff_ESI + 0x18) + -2 + (iVar7 + -1) * 2);
          iVar7 = iVar7 + -3;
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (-1 < iVar7);
      }
    }
    else {
      iVar6 = 0;
      if (0 < iVar7) {
        puVar8 = (undefined2 *)(iVar1 + iVar10 * 2);
        do {
          *(undefined2 *)((iVar3 - iVar1) + (int)puVar8) =
               *(undefined2 *)(*(int *)(unaff_ESI + 0x18) + iVar6 * 2);
          *puVar8 = *(undefined2 *)(*(int *)(unaff_ESI + 0x18) + 2 + iVar6 * 2);
          *(undefined1 *)(iVar10 + iVar2) =
               *(undefined1 *)(*(int *)(unaff_ESI + 0x18) + 2 + (iVar6 + 1) * 2);
          iVar6 = iVar6 + 3;
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar6 < iVar7);
      }
    }
  }
  else {
    iVar7 = *(int *)(unaff_ESI + 0x10) + -1;
    if (-1 < iVar7) {
      puVar8 = (undefined2 *)(iVar3 + iVar10 * 2);
      do {
        *(undefined1 *)(iVar10 + iVar2) = *(undefined1 *)(*(int *)(unaff_ESI + 0x18) + iVar7 * 2);
        *(undefined2 *)((iVar1 - iVar3) + (int)puVar8) =
             *(undefined2 *)(*(int *)(unaff_ESI + 0x18) + -2 + iVar7 * 2);
        *puVar8 = *(undefined2 *)(*(int *)(unaff_ESI + 0x18) + -2 + (iVar7 + -1) * 2);
        iVar7 = iVar7 + -3;
        iVar10 = iVar10 + 1;
        puVar8 = puVar8 + 1;
      } while (-1 < iVar7);
    }
  }
  sVar5 = (short)iVar10 + -1;
  *(short *)(unaff_EBX[0x10] + iVar9) = sVar5;
  *(short *)(unaff_EBX + 0xe) = (short)iVar10;
  *(short *)(unaff_EBX[0x10] + iVar9) = sVar5;
  return;
}

// FUN_008caba0 @ 0x008caba0 (SporeApp(V2).c:757422) [ci_lift, frame, regvars]
void FUN_008caba0_ghidra(int param_1, undefined4 param_2, uint param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  int *unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  iVar5 = *unaff_EDI;
  local_c = 0;
  piVar3 = tsi_AllocMem_1c6320(iVar5,0x28);
  *piVar3 = iVar5;
  piVar3[1] = 0;
  piVar3[4] = 0;
  piVar3[2] = 0x100;
  piVar3[5] = 0x100;
  puVar4 = tsi_AllocMem_1c6320(iVar5,0x200);
  piVar3[3] = (int)puVar4;
  puVar4 = tsi_AllocMem_1c6320(iVar5,piVar3[5] * 2);
  piVar3[6] = (int)puVar4;
  piVar3[9] = -1;
  iVar7 = (int)*(short *)(unaff_EDI[0xf] + param_1 * 2);
  iVar6 = (int)*(short *)(unaff_EDI[0x10] + param_1 * 2);
  iVar5 = (iVar6 - iVar7) + 1;
  if (1 < iVar5) {
    sVar1 = *(short *)(unaff_EDI[0x11] + iVar7 * 2);
    local_18 = (undefined *)(int)sVar1;
    sVar2 = *(short *)(unaff_EDI[0x12] + iVar7 * 2);
    local_10 = (int)sVar2;
    if (((param_6 != 0) &&
        (iVar5 = (iVar5 + iVar7) * 2,
        local_18 == (undefined *)(int)*(short *)(iVar5 + -2 + unaff_EDI[0x11]))) &&
       (local_10 == *(short *)(unaff_EDI[0x12] + -2 + iVar5))) {
      param_6 = 0;
      local_c = 1;
    }
    puVar8 = (undefined *)(int)*(short *)(unaff_EDI[0x11] + 2 + iVar7 * 2);
    local_14 = (int)*(short *)(unaff_EDI[0x12] + 2 + iVar7 * 2);
    iVar5 = iVar7 + 2;
    if (param_6 == 0) {
      iVar6 = iVar6 - local_c;
      FUN_008c9e00(piVar3,param_4,(int)*(short *)(unaff_EDI[0x11] + iVar6 * 2),
                   (int)*(short *)(unaff_EDI[0x12] + iVar6 * 2),local_18,local_10,
                   (uint)*(byte *)(unaff_EDI[0x13] + iVar7),iVar7,(int)puVar8,local_14,param_3);
    }
    else {
      FUN_008ca5b0(local_18 + -(int)puVar8,piVar3,param_5,sVar1,sVar2,param_3);
    }
    if (iVar5 <= *(short *)(unaff_EDI[0x10] + param_1 * 2)) {
      do {
        puVar9 = puVar8;
        iVar6 = (int)*(short *)(unaff_EDI[0x12] + iVar5 * 2);
        puVar8 = (undefined *)(int)*(short *)(unaff_EDI[0x11] + iVar5 * 2);
        FUN_008c9e00(piVar3,param_4,(int)local_18,local_10,puVar9,local_14,
                     (uint)*(byte *)(unaff_EDI[0x13] + -1 + iVar5),iVar5 + -1,(int)puVar8,iVar6,
                     param_3);
        local_10 = local_14;
        iVar5 = iVar5 + 1;
        local_18 = puVar9;
        local_14 = iVar6;
      } while (iVar5 <= *(short *)(unaff_EDI[0x10] + param_1 * 2));
    }
    if (param_6 == 0) {
      iVar5 = (int)*(short *)(unaff_EDI[0x10] + param_1 * 2);
      local_c = *(short *)(unaff_EDI[0xf] + param_1 * 2) + local_c;
      FUN_008c9e00(piVar3,param_4,(int)local_18,local_10,puVar8,local_14,
                   (uint)*(byte *)(unaff_EDI[0x13] + iVar5),iVar5,
                   (int)*(short *)(unaff_EDI[0x11] + local_c * 2),
                   (int)*(short *)(unaff_EDI[0x12] + local_c * 2),param_3);
    }
    else {
      FUN_008ca5b0(puVar8 + -(int)local_18,piVar3,param_5,(short)puVar8,(short)local_14,param_3);
    }
    FUN_008ca980(param_6);
  }
  FUN_008d1440(*piVar3,piVar3[3]);
  FUN_008d1440(*piVar3,piVar3[6]);
  FUN_008d1440(*piVar3,(int)piVar3);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_008cae30 @ 0x008cae30 (SporeApp(V2).c:757516) [ci_lift, frame, regvars]
void FUN_008cae30_ghidra(int param_1, uint param_2, uint param_3, int param_4)
{
  GHIDRA_FRAME(0xa0);
  char *pcVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int in_EAX;
  int iVar7;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  short sVar14;
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define acStack_80 GHIDRA_FARR(char, [4], 0x80)
#define local_7c GHIDRA_FARR(undefined4, [31], 0x7c)
  int iVar8;
  
  local_a0 = 0;
  do {
    if (local_a0 == 0) {
      local_94 = param_3;
      iVar7 = util_FixDiv(in_EAX * 2,param_3);
      iVar8 = util_FixDiv_204930(0x40,param_3);
      sVar6 = (short)iVar8;
      iVar8 = *(int *)(param_1 + 0x48);
    }
    else {
      local_94 = param_2;
      iVar7 = util_FixDiv(in_EAX * 2,param_2);
      iVar8 = util_FixDiv_204930(0x40,param_2);
      sVar6 = (short)iVar8;
      iVar8 = *(int *)(param_1 + 0x44);
    }
    uVar9 = iVar7 + 0x20;
    if ((int)uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    if (param_4 == 0) {
      iVar7 = 0;
      do {
        pcVar1 = acStack_80 + iVar7 * 4;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1 = acStack_80 + (iVar7 + 1) * 4;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1 = acStack_80 + (iVar7 + 2) * 4;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1 = acStack_80 + (iVar7 + 3) * 4;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        iVar7 = iVar7 + 4;
      } while (iVar7 < 0x20);
    }
    local_9c = 0;
    if (0 < *(short *)(param_1 + 0x36)) {
      do {
        iVar10 = (int)*(short *)(*(int *)(param_1 + 0x3c) + local_9c * 2);
        sVar2 = *(short *)(*(int *)(param_1 + 0x40) + local_9c * 2);
        sVar3 = *(short *)(iVar10 * 2 + iVar8);
        iVar7 = iVar10 * 2;
        while (iVar5 = iVar7, sVar14 = sVar3, iVar10 = iVar10 + 1, iVar10 <= sVar2) {
          iVar7 = iVar10 * 2;
          sVar3 = *(short *)(iVar8 + iVar7);
          if ((ushort)((sVar14 - sVar3) + 1U) < 3) {
            uVar11 = util_FixDiv((int)sVar14,local_94);
            if ((uVar9 >> 1 & 0x20) == 0) {
              uVar12 = uVar11 + 0x20 & 0xffffffc0;
            }
            else {
              uVar12 = (uVar11 & 0xffffffc0) + 0x20;
            }
            uVar13 = (int)uVar12 >> 6;
            if ((param_4 != 0) ||
               (((acStack_80[uVar13 & 0x7f] == '\0' && (acStack_80[uVar13 - 1 & 0x7f] == '\0')) &&
                (acStack_80[uVar13 + 1 & 0x7f] == '\0')))) {
              sVar4 = (short)uVar12 - (short)uVar11;
              if (sVar4 < 0) {
                sVar14 = sVar14 - (short)(0x20 - (int)sVar4 * (int)sVar6 >> 6);
                *(short *)(iVar5 + iVar8) = sVar14;
                *(short *)(iVar8 + iVar7) = sVar14;
              }
              else {
                sVar14 = sVar14 + (short)((int)sVar4 * (int)sVar6 + 0x20 >> 6);
                *(short *)(iVar5 + iVar8) = sVar14;
                *(short *)(iVar8 + iVar7) = sVar14;
              }
            }
            acStack_80[uVar13 & 0x7f] = '\x01';
          }
        }
        local_9c = local_9c + 1;
      } while (local_9c < *(short *)(param_1 + 0x36));
    }
    local_a0 = local_a0 + 1;
  } while (local_a0 < 2);
  return;
}
#undef local_a0
#undef local_9c
#undef local_94
#undef acStack_80
#undef local_7c

// FUN_008cb070 @ 0x008cb070 (SporeApp(V2).c:757633) [ci_lift]
int * FUN_008cb070_ghidra(int *param_1, uint param_2, int param_3, int param_4, int param_5)
{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = FUN_008b0480(*param_1,0,0,0,0);
  sVar1 = *(short *)((int)param_1 + 0x36) * 2;
  *(short *)(piVar2 + 1) = sVar1;
  if (sVar1 < 9) {
    piVar2[0xf] = (int)(piVar2 + 5);
    piVar2[0x10] = (int)(piVar2 + 9);
  }
  else {
    puVar3 = tsi_AllocMem_1c6320(*piVar2,sVar1 * 4);
    piVar2[0xf] = (int)puVar3;
    piVar2[0x10] = (int)puVar3 + (short)piVar2[1] * 2;
  }
  *(undefined2 *)piVar2[0x10] = 0;
  *(undefined2 *)piVar2[0xf] = 0;
  *(undefined2 *)((int)piVar2 + 0x36) = 0;
  iVar5 = 0;
  if (0 < *(short *)((int)param_1 + 0x36)) {
    do {
      FUN_008caba0(iVar5,piVar2,param_2,param_3,param_4,param_5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(short *)((int)param_1 + 0x36));
  }
  iVar5 = (int)(short)param_1[0xe];
  iVar4 = (int)(short)piVar2[0xe];
  *(undefined2 *)(piVar2[0x12] + iVar4 * 2) = *(undefined2 *)(param_1[0x12] + iVar5 * 2);
  *(undefined2 *)(piVar2[0x11] + iVar4 * 2) = *(undefined2 *)(param_1[0x11] + iVar5 * 2);
  *(undefined2 *)(piVar2[0x12] + 2 + iVar4 * 2) = *(undefined2 *)(param_1[0x12] + 2 + iVar5 * 2);
  *(undefined2 *)(piVar2[0x11] + 2 + iVar4 * 2) = *(undefined2 *)(param_1[0x11] + 2 + iVar5 * 2);
  *(undefined2 *)(piVar2[0x12] + 4 + iVar4 * 2) = *(undefined2 *)(param_1[0x12] + 4 + iVar5 * 2);
  *(undefined2 *)(piVar2[0x11] + 4 + iVar4 * 2) = *(undefined2 *)(param_1[0x11] + 4 + iVar5 * 2);
  *(undefined2 *)(piVar2[0x12] + 6 + iVar4 * 2) = *(undefined2 *)(param_1[0x12] + 6 + iVar5 * 2);
  *(undefined2 *)(piVar2[0x11] + 6 + iVar4 * 2) = *(undefined2 *)(param_1[0x11] + 6 + iVar5 * 2);
  FUN_008b0280(param_1);
  return piVar2;
}

// FUN_008cb1b0 @ 0x008cb1b0 (SporeApp(V2).c:757680) [frame]
void FUN_008cb1b0(int *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
#define abStack_8 GHIDRA_FARR(byte, [8], 0x8)
  
  *param_2 = 0;
  param_2[1] = 0;
  iVar4 = 0;
  iVar6 = 0;
  do {
    iVar5 = iVar6;
    if (*param_1 == 0) {
      iVar6 = param_1[0x87];
      param_1[0x87] = iVar6 + 1;
      iVar6 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(param_1[0x8b],0x2728);
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)(param_1 + 3);
      }
    }
    else if (param_1[1] == 0) {
      bVar1 = *(byte *)(param_1[0x87] + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
    }
    else {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        FUN_008cc0b0(param_1);
      }
      bVar1 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
    }
    abStack_8[iVar4] = bVar1 >> 1;
  } while (((bVar1 & 1) != 0) && (iVar4 = iVar4 + 1, iVar6 = iVar5 + 1, iVar4 < 8));
  if (-1 < iVar5) {
    uVar3 = *param_2;
    uVar2 = param_2[1];
    do {
      bVar1 = abStack_8[iVar5];
      uVar2 = uVar2 * 8 | (ushort)(bVar1 & 7);
      uVar3 = (ushort)(bVar1 >> 3 & 0xf) | uVar3 << 4;
      iVar6 = iVar5 + -1;
      abStack_8[iVar5] = bVar1 >> 7;
      iVar5 = iVar6;
    } while (-1 < iVar6);
    *param_2 = uVar3;
    param_2[1] = uVar2;
  }
  return;
}
#undef abStack_8

// FUN_008cb2e0 @ 0x008cb2e0 (SporeApp(V2).c:757741) [frame]
void FUN_008cb2e0(int *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define abStack_8 GHIDRA_FARR(byte, [8], 0x8)
  
  iVar5 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  local_c = 0;
  iVar3 = local_c;
  do {
    local_c = iVar3;
    if (*param_1 == 0) {
      iVar3 = param_1[0x87];
      param_1[0x87] = iVar3 + 1;
      iVar3 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar3,1);
      if (iVar3 < 0) {
        PrimeT2KInputStream(param_1[0x8b],0x2728);
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)(param_1 + 3);
      }
    }
    else {
      iVar3 = param_1[0x87];
      if (param_1[1] == 0) {
        bVar1 = *(byte *)(iVar3 + *param_1);
        param_1[0x87] = iVar3 + 1;
      }
      else {
        if ((uint)param_1[0x85] < (iVar3 - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar1 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
    }
    abStack_8[iVar5] = bVar1 >> 1;
  } while (((bVar1 & 1) != 0) && (iVar5 = iVar5 + 1, iVar3 = local_c + 1, iVar5 < 8));
  if (-1 < local_c) {
    uVar4 = *param_2;
    uVar7 = param_2[1];
    uVar6 = param_2[2];
    uVar2 = param_2[3];
    do {
      bVar1 = abStack_8[local_c];
      uVar2 = uVar2 * 8 | (ushort)(bVar1 & 7);
      uVar6 = uVar6 * 4 | (ushort)(bVar1 >> 3 & 3);
      uVar7 = uVar7 * 2 | (ushort)(bVar1 >> 5 & 1);
      uVar4 = (ushort)(bVar1 >> 6 & 1) | uVar4 * 2;
      iVar3 = local_c + -1;
      abStack_8[local_c] = bVar1 >> 7;
      local_c = iVar3;
    } while (-1 < iVar3);
    *param_2 = uVar4;
    param_2[1] = uVar7;
    param_2[2] = uVar6;
    param_2[3] = uVar2;
  }
  return;
}
#undef local_c
#undef abStack_8

// FUN_008cb450 @ 0x008cb450 (SporeApp(V2).c:757816) [ci_lift, code_label, regvars]
uint FUN_008cb450_ghidra(void)
{
  extern uint LAB_008cb507();
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int *unaff_ESI;
  
  uVar4 = 0;
  bVar3 = 0;
  do {
    if (*unaff_ESI == 0) {
      iVar2 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar2 + 1;
      iVar2 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar2,1);
      if (iVar2 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        bVar1 = 0;
LAB_008cb507: ;
        return (uint)bVar1 << (bVar3 & 0x1f) | uVar4;
      }
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
    else if (unaff_ESI[1] == 0) {
      bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      bVar1 = *(byte *)((*unaff_ESI - unaff_ESI[0x86]) + -1 + unaff_ESI[0x87] + 1);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    if (bVar1 < 0xf0) goto LAB_008cb507;
    uVar4 = uVar4 | bVar1 - 0xf0 << (bVar3 & 0x1f);
    bVar3 = bVar3 + 4;
  } while( true );
}

// FUN_008cb520 @ 0x008cb520 (SporeApp(V2).c:757859) [ci_lift, regvars]
void FUN_008cb520_ghidra(int *param_1)
{
  int iVar1;
  int in_EAX;
  undefined2 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10;
  
  if (param_1[2] < in_EAX) {
    iVar1 = param_1[0x14];
    iVar5 = param_1[0x13];
    iVar6 = param_1[0x12];
    iVar7 = param_1[0x11];
    FUN_008b0230(param_1,in_EAX + 0x20);
    puVar2 = (undefined2 *)param_1[0x11];
    puVar3 = (undefined1 *)param_1[0x13];
    local_10 = (short)param_1[0xe] + 4;
    if (0 < local_10) {
      iVar4 = param_1[0x12] - (int)puVar2;
      iVar7 = iVar7 - (int)puVar2;
      iVar6 = iVar6 - (int)puVar2;
      iVar5 = iVar5 - (int)puVar3;
      do {
        *puVar2 = *(undefined2 *)(iVar7 + (int)puVar2);
        *(undefined2 *)(iVar4 + (int)puVar2) = *(undefined2 *)((int)puVar2 + iVar6);
        *puVar3 = puVar3[iVar5];
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    iVar5 = *param_1;
    if (iVar1 == *(int *)(iVar5 + 0x54)) {
      *(undefined4 *)(iVar5 + 0x8c) = 1;
      return;
    }
    FUN_008d1440(iVar5,iVar1);
  }
  return;
}

// FUN_008cb5e0 @ 0x008cb5e0 (SporeApp(V2).c:757907) [ci_lift, regvars]
int * FUN_008cb5e0_ghidra(int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *unaff_ESI;
  int iVar6;
  
  piVar5 = (int *)0x0;
  piVar2 = FUN_008cebe0(unaff_ESI,0x676c7966);
  iVar1 = unaff_ESI[0xb];
  iVar6 = 0;
  if ((((piVar2 != (int *)0x0) && (iVar1 != 0)) && (-1 < param_1)) && (param_1 < unaff_ESI[0x3c])) {
    iVar3 = tsi_DeletePFRClass(unaff_ESI[0x37]);
    iVar4 = FUN_008cdec0(iVar1,(int *)unaff_ESI[0x37],param_1);
    iVar6 = FUN_008cdec0(iVar1,(int *)unaff_ESI[0x37],param_1 + 1);
    iVar6 = iVar6 - iVar4;
    Seek_InputStream_1c6d70(unaff_ESI[0x37],iVar3);
    piVar5 = FUN_008cc330(unaff_ESI[0x3a],(int *)unaff_ESI[0x37],piVar2[2] + iVar4,iVar6,2,
                          (int *)0x0);
  }
  *param_2 = iVar6;
  return piVar5;
}

// FUN_008cb6b0 @ 0x008cb6b0 (SporeApp(V2).c:757937)
int * FUN_008cb6b0(int param_1, int *param_2)
{
  short *psVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  piVar5 = (int *)0x0;
  iVar3 = FUN_008cc0f0(param_2);
  if (iVar3 - 0x10000U < 0x10000) {
    piVar5 = tsi_AllocMem_1c6320(param_1,0x18);
    *piVar5 = param_1;
    piVar5[1] = iVar3;
    iVar6 = FUN_008cc0f0(param_2);
    piVar5[2] = iVar6;
    puVar4 = tsi_AllocMem_1c6320(param_1,iVar6 * 4);
    piVar5[4] = (int)puVar4;
    piVar5[5] = (int)puVar4 + iVar6 * 2;
    uVar2 = FUN_008cc190(param_2);
    *(undefined2 *)(piVar5 + 3) = uVar2;
    uVar2 = FUN_008cc190(param_2);
    iVar3 = 0;
    *(undefined2 *)((int)piVar5 + 0xe) = uVar2;
    if (0 < iVar6) {
      do {
        uVar2 = FUN_008cc190(param_2);
        *(undefined2 *)(piVar5[4] + iVar3 * 2) = uVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
    }
    iVar3 = 0;
    if (0 < iVar6) {
      do {
        uVar2 = FUN_008cc190(param_2);
        *(undefined2 *)(piVar5[5] + iVar3 * 2) = uVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
    }
  }
  *(short *)(piVar5 + 3) = (short)piVar5[3] << 3;
  iVar3 = 0;
  if (0 < iVar6) {
    do {
      psVar1 = (short *)(piVar5[5] + iVar3 * 2);
      *psVar1 = *psVar1 << 3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  return piVar5;
}

// FUN_008cbf10 @ 0x008cbf10 (SporeApp(V2).c:758298)
int * FUN_008cbf10(int param_1, int *param_2, int param_3)
{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = tsi_AllocMem_1c6320(param_1,0x14);
  *(undefined2 *)(piVar3 + 1) = 0;
  *(undefined2 *)((int)piVar3 + 6) = 0;
  *(undefined2 *)(piVar3 + 2) = 1;
  *(undefined2 *)((int)piVar3 + 10) = 2;
  *piVar3 = param_1;
  *(undefined2 *)(piVar3 + 3) = 10;
  *(undefined2 *)((int)piVar3 + 0xe) = 0;
  *(undefined2 *)(piVar3 + 4) = 0;
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_008cc190(param_2);
    *(undefined2 *)(piVar3 + 1) = uVar1;
    uVar1 = FUN_008cc190(param_2);
    *(undefined2 *)((int)piVar3 + 6) = uVar1;
    if (((short)piVar3[1] == 1) && (4 < param_3)) {
      iVar4 = (param_3 - 5U >> 2) + 1;
      do {
        uVar1 = FUN_008cc190(param_2);
        uVar2 = FUN_008cc190(param_2);
        switch(uVar1) {
        case 0: ;
          *(undefined2 *)(piVar3 + 2) = uVar2;
          break;
        case 1: ;
          *(undefined2 *)((int)piVar3 + 10) = uVar2;
          break;
        case 2: ;
          *(undefined2 *)(piVar3 + 3) = uVar2;
          break;
        case 3: ;
          *(undefined2 *)((int)piVar3 + 0xe) = uVar2;
          break;
        case 4: ;
          *(undefined2 *)(piVar3 + 4) = uVar2;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  *(short *)((int)piVar3 + 10) = *(short *)((int)piVar3 + 10) * 8;
  *(short *)(piVar3 + 3) = (short)piVar3[3] * 8;
  return piVar3;
}

// FUN_008cc020 @ 0x008cc020 (SporeApp(V2).c:758352)
void FUN_008cc020(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008cc040 @ 0x008cc040 (SporeApp(V2).c:758363)
void FUN_008cc040(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if ((code *)param_1[1] != (code *)0x0) {
    iVar2 = 0x200;
    if (param_2 < 0x200) {
      iVar2 = param_2;
    }
    param_1[0x84] = param_2 - iVar2;
    *param_1 = (int)param_1 + 0xd;
    iVar1 = (*(code *)param_1[1])(param_1[2],(int)param_1 + 0xd,param_1[0x87],iVar2);
    if (iVar1 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
    }
    param_1[0x85] = iVar2;
    param_1[0x86] = param_1[0x87];
  }
  return;
}

// FUN_008cc0b0 @ 0x008cc0b0 (SporeApp(V2).c:758388)
undefined4 FUN_008cc0b0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x88] - param_1[0x87];
  iVar1 = iVar2;
  if (8 < iVar2) {
    iVar1 = 8;
  }
  if (iVar1 < param_1[0x84]) {
    iVar1 = param_1[0x84];
  }
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  FUN_008cc040(param_1,iVar1);
  return 0;
}

// FUN_008cc0f0 @ 0x008cc0f0 (SporeApp(V2).c:758411) [ci_lift]
undefined4 FUN_008cc0f0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  
  piVar2 = param_1;
  iVar4 = *param_1;
  iVar1 = param_1[0x87];
  if (iVar4 == 0) {
    ppiVar5 = &param_1;
    iVar4 = (*(code *)param_1[1])(param_1[2],ppiVar5,iVar1,4);
    if (iVar4 < 0) {
      PrimeT2KInputStream(piVar2[0x8b],0x2728);
    }
  }
  else {
    iVar3 = iVar1;
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (iVar1 - param_1[0x86]) + 4U) {
        FUN_008cc0b0(param_1);
      }
      iVar3 = iVar1 - piVar2[0x86];
    }
    ppiVar5 = (int **)(iVar4 + iVar3);
  }
  piVar2[0x87] = iVar1 + 4;
  return CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)ppiVar5,*(undefined1 *)((int)ppiVar5 + 1)),
                           *(undefined1 *)((int)ppiVar5 + 2)),*(undefined1 *)((int)ppiVar5 + 3));
}

// FUN_008cc190 @ 0x008cc190 (SporeApp(V2).c:758447) [ci_lift]
undefined2 FUN_008cc190_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  
  piVar2 = param_1;
  iVar4 = *param_1;
  iVar1 = param_1[0x87];
  if (iVar4 == 0) {
    ppiVar5 = &param_1;
    iVar4 = (*(code *)param_1[1])(param_1[2],ppiVar5,iVar1,2);
    if (iVar4 < 0) {
      PrimeT2KInputStream(piVar2[0x8b],0x2728);
    }
  }
  else {
    iVar3 = iVar1;
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (iVar1 - param_1[0x86]) + 2U) {
        FUN_008cc0b0(param_1);
      }
      iVar3 = iVar1 - piVar2[0x86];
    }
    ppiVar5 = (int **)(iVar4 + iVar3);
  }
  piVar2[0x87] = iVar1 + 2;
  return CONCAT11(*(undefined1 *)ppiVar5,*(undefined1 *)((int)ppiVar5 + 1));
}

// ReadSegment_1c6950 @ 0x008cc220 (SporeApp(V2).c:758482)
void ReadSegment_1c6950(int *param_1, void *param_2, size_t param_3)
{
  int iVar1;
  int iVar2;
  
  if (0 < (int)param_3) {
    iVar1 = param_1[0x87];
    if ((code *)param_1[1] == (code *)0x0) {
      memcpy(param_2,(void *)(*param_1 + iVar1),param_3);
    }
    else {
      iVar2 = (*(code *)param_1[1])(param_1[2],param_2,iVar1);
      if (iVar2 < 0) {
        PrimeT2KInputStream(param_1[0x8b],0x2728);
      }
    }
    if ((uint)param_1[0x88] < iVar1 + param_3) {
      PrimeT2KInputStream(param_1[0x8b],0x2729);
    }
    param_1[0x87] = iVar1 + param_3;
  }
  return;
}

// SizeInStream_1c69f0 @ 0x008cc2a0 (SporeApp(V2).c:758509)
int SizeInStream_1c69f0(int param_1)
{
  return *(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x224);
}

// FUN_008cc2c0 @ 0x008cc2c0 (SporeApp(V2).c:758517)
int FUN_008cc2c0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if ((*param_1 == 0) && (param_1[1] != 0)) {
    *(undefined1 *)(param_1 + 0x8a) = 1;
    puVar1 = tsi_AllocMem_1c6320(param_1[0x8b],param_1[0x88]);
    *param_1 = (int)puVar1;
    iVar2 = (*(code *)param_1[1])(param_1[2],puVar1,0,param_1[0x88]);
    if (iVar2 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
    }
  }
  return param_1[0x89] + *param_1;
}

// FUN_008cc330 @ 0x008cc330 (SporeApp(V2).c:758537)
int * FUN_008cc330(int param_1, int *param_2, int param_3, int param_4, int param_5, int *param_6)
{
  int iVar1;
  int *piVar2;
  
  if (param_6 != (int *)0x0) {
    iVar1 = setjmp3(param_1 + 0x10,0);
    *param_6 = iVar1;
    if (iVar1 != 0) {
      FUN_008d1210(param_1);
      return (int *)0x0;
    }
  }
  if (param_5 == 0) {
    piVar2 = tsi_AllocMem_1c6320(param_1,0x23c);
  }
  else {
    piVar2 = FUN_008d14d0(param_1,0x23c,2);
  }
  piVar2[0x8b] = param_1;
  *piVar2 = *param_2;
  piVar2[1] = param_2[1];
  piVar2[2] = param_2[2];
  piVar2[0x85] = 0;
  piVar2[0x86] = 0;
  iVar1 = param_3 + param_2[0x89];
  piVar2[0x89] = iVar1;
  piVar2[0x87] = iVar1;
  piVar2[0x88] = iVar1 + param_4;
  piVar2[0x8c] = 0;
  piVar2[0x8d] = 0;
  *(undefined1 *)(piVar2 + 0x8a) = 2;
  *(undefined1 *)(piVar2 + 0x8e) = 0;
  FUN_008cc040(piVar2,param_4);
  return piVar2;
}

// FUN_008cc410 @ 0x008cc410 (SporeApp(V2).c:758578)
undefined4 * FUN_008cc410(int param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 != (int *)0x0) {
    iVar1 = setjmp3(param_1 + 0x10,0);
    *param_4 = iVar1;
    if (iVar1 != 0) {
      FUN_008d1210(param_1);
      return (undefined4 *)0x0;
    }
  }
  puVar2 = tsi_AllocMem_1c6320(param_1,0x23c);
  puVar2[0x8b] = param_1;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[0x85] = 0;
  puVar2[0x86] = 0;
  puVar2[0x87] = 0;
  puVar2[0x89] = 0;
  puVar2[0x8c] = 0;
  puVar2[0x8d] = 0;
  *(undefined1 *)(puVar2 + 0x8e) = 0;
  *puVar2 = param_2;
  puVar2[0x88] = param_3;
  *(undefined1 *)(puVar2 + 0x8a) = 4;
  return puVar2;
}

// FUN_008cc4b0 @ 0x008cc4b0 (SporeApp(V2).c:758611)
undefined4 * FUN_008cc4b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_5 != (int *)0x0) {
    iVar1 = setjmp3(param_1 + 0x10,0);
    *param_5 = iVar1;
    if (iVar1 != 0) {
      FUN_008d1210(param_1);
      return (undefined4 *)0x0;
    }
  }
  puVar2 = tsi_AllocMem_1c6320(param_1,0x23c);
  puVar2[0x8b] = param_1;
  puVar2[1] = param_3;
  *puVar2 = 0;
  puVar2[0x85] = 0;
  puVar2[0x86] = 0;
  puVar2[0x87] = 0;
  puVar2[0x89] = 0;
  puVar2[0x8c] = 0;
  puVar2[0x8d] = 0;
  *(undefined1 *)(puVar2 + 0x8e) = 0;
  puVar2[2] = param_2;
  puVar2[0x88] = param_4;
  *(undefined1 *)(puVar2 + 0x8a) = 4;
  return puVar2;
}

// New_T2KTTClass @ 0x008cc550 (SporeApp(V2).c:758645)
void New_T2KTTClass(int param_1)
{
  *(uint *)(param_1 + 0x21c) = *(uint *)(param_1 + 0x224);
  if (*(uint *)(param_1 + 0x224) < *(uint *)(param_1 + 0x218)) {
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  return;
}

// Seek_InputStream_1c6d70 @ 0x008cc580 (SporeApp(V2).c:758658) [ci_lift, unknown_ret]
undefined4 Seek_InputStream_1c6d70_ghidra(int param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x224) + param_2;
  *(uint *)(param_1 + 0x21c) = uVar1;
  if (uVar1 < *(uint *)(param_1 + 0x218)) {
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// tsi_DeletePFRClass @ 0x008cc5b0 (SporeApp(V2).c:758674)
int tsi_DeletePFRClass(int param_1)
{
  return *(int *)(param_1 + 0x21c) - *(int *)(param_1 + 0x224);
}

// FUN_008cc5d0 @ 0x008cc5d0 (SporeApp(V2).c:758682) [ci_lift, unknown_ret]
undefined4 FUN_008cc5d0_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_2 != (int *)0x0) {
      iVar1 = setjmp3(param_1[0x8b] + 0x10,0);
      *param_2 = iVar1;
      if (iVar1 != 0) {
        FUN_008d1210(param_1[0x8b]);
        return GHIDRA_UNKNOWN_RET;
      }
    }
    if ((char)param_1[0x8a] == '\x01') {
      FUN_008d1440(param_1[0x8b],*param_1);
      FUN_008d1440(param_1[0x8b],(int)param_1);
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = param_1[0x8b];
    if (param_1 == *(int **)(iVar1 + 0x58)) {
      *(undefined4 *)(iVar1 + 0x90) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_008d1440(iVar1,(int)param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008cc670 @ 0x008cc670 (SporeApp(V2).c:758713)
uint FUN_008cc670(int *param_1)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  uVar6 = 0;
  bVar5 = 0;
  do {
    if (*param_1 == 0) {
      iVar3 = param_1[0x87];
      param_1[0x87] = iVar3 + 1;
      iVar3 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar3,1);
      if (iVar3 < 0) {
        PrimeT2KInputStream(param_1[0x8b],0x2728);
        bVar2 = 0;
      }
      else {
        bVar2 = *(byte *)(param_1 + 3);
      }
    }
    else if (param_1[1] == 0) {
      bVar2 = *(byte *)(param_1[0x87] + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
    }
    else {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        iVar4 = param_1[0x88] - param_1[0x87];
        iVar3 = iVar4;
        if (8 < iVar4) {
          iVar3 = 8;
        }
        if (iVar3 < param_1[0x84]) {
          iVar3 = param_1[0x84];
        }
        if (iVar4 < iVar3) {
          iVar3 = iVar4;
        }
        FUN_008cc040(param_1,iVar3);
      }
      bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
    }
    bVar1 = bVar5 & 0x1f;
    bVar5 = bVar5 + 7;
    uVar6 = uVar6 | (bVar2 & 0x7f) << bVar1;
  } while ((char)bVar2 < '\0');
  return uVar6;
}

// thunk_FUN_008cc410 @ 0x008cc760 (SporeApp(V2).c:758769)
undefined4 * thunk_FUN_008cc410(int param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 != (int *)0x0) {
    iVar1 = setjmp3(param_1 + 0x10,0);
    *param_4 = iVar1;
    if (iVar1 != 0) {
      FUN_008d1210(param_1);
      return (undefined4 *)0x0;
    }
  }
  puVar2 = tsi_AllocMem_1c6320(param_1,0x23c);
  puVar2[0x8b] = param_1;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[0x85] = 0;
  puVar2[0x86] = 0;
  puVar2[0x87] = 0;
  puVar2[0x89] = 0;
  puVar2[0x8c] = 0;
  puVar2[0x8d] = 0;
  *(undefined1 *)(puVar2 + 0x8e) = 0;
  *puVar2 = param_2;
  puVar2[0x88] = param_3;
  *(undefined1 *)(puVar2 + 0x8a) = 4;
  return puVar2;
}

// FUN_008cc770 @ 0x008cc770 (SporeApp(V2).c:758803)
int * FUN_008cc770(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  ushort uVar2;
  size_t sVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  size_t *local_c;
  undefined4 *local_8;
  
  piVar5 = tsi_AllocMem_1c6320(param_1,0x158);
  iVar10 = param_3[0x15];
  piVar1 = piVar5 + 6;
  piVar5[0x3a] = iVar10;
  *piVar5 = param_1;
  uVar4 = FUN_008ceb70((int)param_3);
  *(undefined2 *)(piVar5 + 0x3b) = uVar4;
  piVar5[1] = -1;
  piVar5[2] = 0x7fffa55a;
  FUN_008af5e0((int)piVar1);
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(iVar10 + 0x1c) * 4);
  *piVar1 = (int)puVar6;
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(iVar10 + 0x16) * 4);
  piVar5[7] = (int)puVar6;
  uVar2 = *(ushort *)(iVar10 + 0x16);
  iVar7 = 0;
  if (uVar2 != 0) {
    do {
      *(undefined4 *)(piVar5[7] + iVar7 * 4) = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)uVar2);
  }
  uVar11 = (uint)*(ushort *)(iVar10 + 10);
  if ((uint)*(ushort *)(iVar10 + 10) < (uint)*(ushort *)(iVar10 + 0xe)) {
    uVar11 = (uint)*(ushort *)(iVar10 + 0xe);
  }
  puVar6 = tsi_AllocMem_1c6320(*piVar5,uVar11 * 9 + 0x24);
  piVar5[5] = (int)puVar6;
  piVar5[8] = 0;
  piVar5[3] = 0;
  piVar5[4] = 0;
  piVar8 = FUN_008cebe0(param_3,0x63767420);
  if (piVar8 != (int *)0x0) {
    piVar9 = FUN_008cc330(*piVar5,param_2,piVar8[2],piVar8[3],0,(int *)0x0);
    uVar11 = (uint)piVar8[3] >> 1;
    piVar5[0x39] = uVar11;
    puVar6 = tsi_AllocMem_1c6320(param_1,uVar11 * 4);
    piVar5[8] = (int)puVar6;
    local_8 = tsi_AllocMem_1c6320(param_1,uVar11 * 2);
    piVar5[3] = (int)local_8;
    piVar5[4] = uVar11;
    if (uVar11 != 0) {
      do {
        uVar4 = FUN_008cc190(piVar9);
        *(undefined2 *)local_8 = uVar4;
        local_8 = (undefined4 *)((int)local_8 + 2);
        uVar11 = uVar11 - 1;
      } while (0 < (int)uVar11);
    }
    FUN_008cc5d0(piVar9,(int *)0x0);
  }
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(iVar10 + 0x18) * 8);
  piVar5[0x2a] = (int)puVar6;
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(iVar10 + 0x1a) * 8);
  piVar5[0x2b] = (int)puVar6;
  local_c = (size_t *)(piVar5 + 0x3c);
  local_8 = (undefined4 *)0x0;
  piVar8 = piVar5 + 0x2d;
  do {
    *piVar8 = 0;
    piVar9 = FUN_008cebe0(param_3,(-(uint)(local_8 != (undefined4 *)0x0) & 0xf5fe01fd) + 0x70726570)
    ;
    if (piVar9 != (int *)0x0) {
      if ((char)param_2[0x8a] == '\x05' || param_2[2] != 0) {
        Seek_InputStream_1c6d70((int)param_2,piVar9[2]);
        sVar3 = piVar9[3];
        *local_c = sVar3;
        puVar6 = tsi_AllocMem_1c6320(param_1,sVar3);
        *piVar8 = (int)puVar6;
        ReadSegment_1c6950(param_2,puVar6,*local_c);
        *(undefined1 *)(piVar5 + 0x3e) = 1;
      }
      else {
        *local_c = piVar9[3];
        *piVar8 = piVar9[2] + *param_2;
        *(undefined1 *)(piVar5 + 0x3e) = 0;
      }
    }
    local_c = local_c + 1;
    local_8 = (undefined4 *)((int)local_8 + 1);
    piVar8 = piVar8 + 1;
  } while ((int)local_8 < 2);
  *(undefined2 *)(piVar5 + 0x1b) = 0;
  *(undefined2 *)((int)piVar5 + 0x66) = 9;
  *(undefined2 *)(piVar5 + 0x1a) = 3;
  piVar5[0x10] = 0;
  piVar5[0x13] = 0;
  *(undefined2 *)((int)piVar5 + 0x6a) = 0x80;
  piVar5[0x15] = (int)fnt_RoundToHalfGrid;
  piVar5[0x14] = 0x40;
  piVar5[0xf] = 0x44;
  *(undefined1 *)((int)piVar5 + 0x6e) = 1;
  piVar5[0x12] = 0x307c0;
  iVar7 = (int)*(short *)(iVar10 + 0x14);
  *(short *)((int)piVar5 + 0xee) = *(short *)(iVar10 + 0x14);
  puVar6 = tsi_AllocMem_1c6320(param_1,iVar7 * 0x16);
  piVar5[0x40] = (int)puVar6;
  puVar6 = puVar6 + iVar7;
  piVar5[0x41] = (int)puVar6;
  puVar6 = puVar6 + iVar7;
  piVar5[0x42] = (int)puVar6;
  puVar6 = puVar6 + iVar7;
  piVar5[0x43] = (int)puVar6;
  piVar5[0x44] = (int)(puVar6 + iVar7);
  iVar10 = (int)(puVar6 + iVar7) + iVar7 * 2;
  piVar5[0x45] = iVar10;
  iVar10 = iVar10 + iVar7 * 2;
  piVar5[0x46] = iVar10;
  piVar5[0x4a] = iVar10 + iVar7;
  *(undefined2 *)((int)piVar5 + 0xfa) = 0;
  *(undefined2 *)(piVar5 + 0x3f) = 0;
  *(undefined2 *)(piVar5 + 0x47) = 1;
  *(undefined2 *)((int)piVar5 + 0x11e) = 0;
  piVar5[0x49] = (int)(piVar5 + 0x3f);
  piVar5[0x48] = (int)piVar5 + 0xfa;
  iVar10 = piVar5[0x2e];
  piVar8 = piVar5 + 0xf;
  piVar9 = piVar5 + 0x1c;
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  if (iVar10 != 0) {
    *(undefined1 *)((int)piVar5 + 0xe1) = 1;
    *(undefined1 *)(piVar5 + 0x38) = 1;
    FUN_008ac600((int)(piVar5 + 0x40),piVar5[0x2e],piVar5[0x3d] + piVar5[0x2e],piVar1,0);
  }
  return piVar5;
}

// FUN_008ccbb0 @ 0x008ccbb0 (SporeApp(V2).c:758953) [code_label, frame]
void FUN_008ccbb0(int param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_008ccb20();
  extern uint LAB_008ccb40();
  extern uint LAB_008ccb90();
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define local_14 GHIDRA_FVAR(short, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(short, 0x4)
  
  iVar3 = param_1;
  if ((param_1 != 0) && ((*(uint *)(param_1 + 4) != param_2 || (*(uint *)(param_1 + 8) != param_3)))
     ) {
    puVar8 = (undefined4 *)(param_1 + 0x18);
    *(uint *)(param_1 + 4) = param_2;
    *(uint *)(param_1 + 8) = param_3;
    *(undefined4 *)(param_1 + 0xd0) = 0x10000;
    *(undefined4 *)(param_1 + 0xd4) = 0x10000;
    if (param_2 == param_3) {
      *(undefined1 *)(param_1 + 0xce) = 1;
      *(short *)(param_1 + 0x24) = (short)param_2;
    }
    else {
      *(undefined1 *)(param_1 + 0xce) = 0;
      if ((int)param_3 < (int)param_2) {
        *(short *)(param_1 + 0x24) = (short)param_2;
        iVar5 = util_FixDiv_204930(param_3,param_2);
        *(int *)(param_1 + 0xd4) = iVar5;
      }
      else {
        *(short *)(param_1 + 0x24) = (short)param_3;
        iVar5 = util_FixDiv_204930(param_2,param_3);
        *(int *)(param_1 + 0xd0) = iVar5;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0x24);
    *(ushort *)(param_1 + 0x26) = uVar1;
    *(uint *)(param_1 + 0x28) = (uint)uVar1 << 0x10;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_008cd1b0((uint)uVar1,(uint)*(ushort *)(param_1 + 0xec),&local_14);
    iVar5 = *(int *)(param_1 + 0x10);
    if (local_4 == 0) {
      iVar6 = 0;
      *(undefined1 **)(param_1 + 0xb0) = &LAB_008ccb20;
      if (0 < iVar5) {
        do {
          iVar4 = iVar6 * 2;
          iVar6 = iVar6 + 1;
          *(int *)(*(int *)(param_1 + 0x20) + -4 + iVar6 * 4) =
               (int)*(short *)(*(int *)(param_1 + 0xc) + iVar4) * (int)local_14 + local_c >>
               ((byte)local_12 & 0x1f);
        } while (iVar6 < iVar5);
      }
    }
    else if (local_4 == 1) {
      *(undefined1 **)(param_1 + 0xb0) = &LAB_008ccb40;
      param_1 = 0;
      if (0 < iVar5) {
        do {
          iVar6 = (int)*(short *)(*(int *)(iVar3 + 0xc) + param_1 * 2);
          if (iVar6 < 0) {
            iVar6 = -((local_c - local_14 * iVar6) / local_10);
          }
          else {
            iVar6 = (local_14 * iVar6 + local_c) / local_10;
          }
          *(int *)(*(int *)(iVar3 + 0x20) + param_1 * 4) = iVar6;
          param_1 = param_1 + 1;
        } while (param_1 < iVar5);
      }
    }
    else if (local_4 == 2) {
      iVar6 = 0;
      *(undefined1 **)(param_1 + 0xb0) = &LAB_008ccb90;
      if (0 < iVar5) {
        do {
          iVar4 = util_FixDiv((int)*(short *)(*(int *)(param_1 + 0xc) + iVar6 * 2),local_8);
          *(int *)(*(int *)(param_1 + 0x20) + iVar6 * 4) = iVar4;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
    }
    *(int *)(iVar3 + 0xc0) = (int)local_14;
    *(undefined2 *)(iVar3 + 0xcc) = local_12;
    *(int *)(iVar3 + 0xc4) = local_10;
    *(uint *)(iVar3 + 0xbc) = local_8;
    *(int *)(iVar3 + 200) = local_c;
    sVar2 = *(short *)(iVar3 + 0xee);
    iVar5 = 0;
    if (0 < sVar2) {
      do {
        *(undefined4 *)(*(int *)(iVar3 + 0x100) + iVar5 * 4) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0x104) + iVar5 * 4) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0x108) + iVar5 * 4) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0x10c) + iVar5 * 4) = 0;
        *(undefined2 *)(*(int *)(iVar3 + 0x110) + iVar5 * 2) = 0;
        *(undefined2 *)(*(int *)(iVar3 + 0x114) + iVar5 * 2) = 0;
        *(undefined1 *)(iVar5 + *(int *)(iVar3 + 0x118)) = 0;
        *(undefined1 *)(iVar5 + *(int *)(iVar3 + 0x128)) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < sVar2);
    }
    if (*(int *)(iVar3 + 0xb4) != 0) {
      puVar7 = (undefined4 *)(iVar3 + 0x3c);
      puVar9 = (undefined4 *)(iVar3 + 0x70);
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined2 *)(iVar3 + 0xe2) = 0;
      *(undefined1 *)(iVar3 + 0xe1) = 0;
      *(undefined1 *)(iVar3 + 0xe0) = 1;
      FUN_008ac600(iVar3 + 0x100,*(int *)(iVar3 + 0xb4),
                   *(int *)(iVar3 + 0xf0) + *(int *)(iVar3 + 0xb4),puVar8,0);
      puVar8 = (undefined4 *)(iVar3 + 0x70);
      puVar7 = (undefined4 *)(iVar3 + 0x3c);
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  return;
}
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008cceb0 @ 0x008cceb0 (SporeApp(V2).c:759094)
void FUN_008cceb0(int param_1, int param_2)
{
  uint *puVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if (((param_1 != 0) && (*(int *)(param_2 + 100) != 0)) && (0 < *(int *)(param_2 + 0x68))) {
    sVar3 = *(short *)(param_2 + 0x38);
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x54);
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x14);
    iVar8 = sVar3 + 4;
    iVar5 = *(int *)(param_1 + 0x14) + iVar8 * 4;
    *(int *)(param_1 + 0x138) = iVar5;
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined2 *)(param_1 + 0x148) = *(undefined2 *)(param_2 + 0x36);
    *(undefined2 *)(param_1 + 0x14a) = 0;
    *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_2 + 0x3c);
    iVar5 = iVar8 * 4 + iVar5;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x40);
    puVar7 = *(undefined4 **)(param_1 + 0x134);
    iVar6 = 0;
    *(int *)(param_1 + 0x154) = iVar5;
    if (0 < iVar8) {
      iVar9 = *(int *)(param_2 + 0x50) - (int)puVar7;
      do {
        *puVar7 = *(undefined4 *)(iVar9 + (int)puVar7);
        *(undefined1 *)(iVar6 + iVar5) = 0;
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 < iVar8);
    }
    puVar7 = *(undefined4 **)(param_1 + 0x138);
    if (0 < iVar8) {
      iVar6 = *(int *)(param_2 + 0x54) - (int)puVar7;
      iVar5 = iVar8;
      do {
        *puVar7 = *(undefined4 *)((int)puVar7 + iVar6);
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar4 = *(uint *)(param_1 + 0xd4);
    if (uVar4 != 0x10000) {
      iVar5 = *(int *)(param_1 + 0x140);
      iVar6 = 0;
      if (0 < iVar8) {
        do {
          iVar9 = util_FixDiv((int)*(short *)(iVar5 + iVar6 * 2),uVar4);
          *(short *)(iVar5 + iVar6 * 2) = (short)iVar9;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
    }
    uVar4 = *(uint *)(param_1 + 0xd0);
    if (uVar4 != 0x10000) {
      iVar5 = *(int *)(param_1 + 0x13c);
      iVar6 = 0;
      if (0 < iVar8) {
        do {
          iVar9 = util_FixDiv((int)*(short *)(iVar5 + iVar6 * 2),uVar4);
          *(short *)(iVar5 + iVar6 * 2) = (short)iVar9;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
    }
    iVar5 = *(int *)(param_2 + 0x50);
    iVar9 = (int)*(short *)(param_2 + 0x38);
    iVar6 = *(int *)(iVar5 + iVar9 * 4);
    iVar8 = *(int *)(iVar5 + 4 + iVar9 * 4);
    *(int *)(iVar5 + iVar9 * 4) = iVar6 + 0x20;
    puVar1 = (uint *)(iVar5 + *(short *)(param_2 + 0x38) * 4);
    *puVar1 = *puVar1 & 0xffffffc0;
    piVar2 = (int *)(iVar5 + *(short *)(param_2 + 0x38) * 4);
    piVar2[1] = *piVar2 + ((iVar8 - iVar6) + 0x20U & 0xffffffc0);
    iVar5 = *(int *)(param_2 + 0x54);
    iVar9 = (int)*(short *)(param_2 + 0x38);
    iVar6 = *(int *)(iVar5 + 8 + iVar9 * 4);
    iVar8 = *(int *)(iVar5 + 0xc + iVar9 * 4);
    *(int *)(iVar5 + 8 + iVar9 * 4) = iVar6 + 0x20;
    puVar1 = (uint *)(iVar5 + 8 + *(short *)(param_2 + 0x38) * 4);
    *puVar1 = *puVar1 & 0xffffffc0;
    *(uint *)(iVar5 + 0xc + *(short *)(param_2 + 0x38) * 4) =
         *(int *)(iVar5 + 8 + *(short *)(param_2 + 0x38) * 4) +
         ((iVar8 - iVar6) + 0x20U & 0xffffffc0);
    *(undefined1 *)(param_1 + 0xe1) = 0;
    *(undefined1 *)(param_1 + 0xe0) = 0;
    puVar7 = (undefined4 *)(param_1 + 0x3c);
    puVar10 = (undefined4 *)(param_1 + 0x70);
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_008ac600(param_1 + 0x100,*(int *)(param_2 + 100),
                 *(int *)(param_2 + 0x68) + *(int *)(param_2 + 100),(undefined4 *)(param_1 + 0x18),0
                );
  }
  return;
}

// FUN_008cd0f0 @ 0x008cd0f0 (SporeApp(V2).c:759207)
void FUN_008cd0f0(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[6]);
    FUN_008d1440(*param_1,param_1[7]);
    FUN_008d1440(*param_1,param_1[8]);
    FUN_008d1440(*param_1,param_1[0x2a]);
    FUN_008d1440(*param_1,param_1[0x2b]);
    if ((char)param_1[0x3e] != '\0') {
      piVar2 = param_1 + 0x2d;
      iVar1 = 2;
      do {
        FUN_008d1440(*param_1,*piVar2);
        piVar2 = piVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_008d1440(*param_1,param_1[5]);
    FUN_008d1440(*param_1,param_1[3]);
    FUN_008d1440(*param_1,param_1[0x40]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008cd1b0 @ 0x008cd1b0 (SporeApp(V2).c:759238)
void FUN_008cd1b0(int param_1, uint param_2, undefined2 *param_3)
{
  uint uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1 << 6;
  uVar1 = param_2;
  while (uVar5 = (int)uVar1 >> 1, (param_2 & 1) == 0) {
    param_2 = (int)(uVar1 | uVar4) >> 1;
    uVar4 = (int)uVar4 >> 1;
    uVar1 = uVar5;
  }
  param_3[8] = 2;
  iVar3 = util_FixDiv_204930(uVar4,uVar1);
  *(int *)(param_3 + 6) = iVar3;
  if (uVar4 + 0x7fff < 0xffff) {
    sVar2 = 0;
    *param_3 = (short)uVar4;
    uVar4 = uVar1;
    while ((uVar4 & 1) == 0) {
      sVar2 = sVar2 + 1;
      uVar4 = (int)uVar1 >> ((byte)sVar2 & 0x1f);
    }
    if ((int)uVar1 >> ((byte)sVar2 & 0x1f) == 1) {
      *(uint *)(param_3 + 2) = uVar1;
      *(uint *)(param_3 + 4) = uVar5;
      param_3[8] = 0;
      param_3[1] = sVar2;
      return;
    }
    param_3[8] = 1;
    param_3[1] = sVar2;
    *(uint *)(param_3 + 2) = uVar1;
    *(uint *)(param_3 + 4) = uVar5;
  }
  return;
}

// FUN_008cd260 @ 0x008cd260 (SporeApp(V2).c:759282) [ci_lift, regvars]
uint FUN_008cd260_ghidra(int param_1)
{
  int iVar1;
  byte bVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + *(short *)(param_1 + 0x18) * 4) + 4) + 6 +
          *(int *)(param_1 + 0x10);
  uVar3 = in_EAX >> 8 & 0xff;
  pbVar6 = (byte *)(iVar1 + 0x200 + ((int)(uVar3 * 0x100) >> 3));
  uVar4 = (in_EAX & 0xff) >> 3;
  iVar7 = 0;
  if ((pbVar6[uVar4] & (byte)(1 << (sbyte)(in_EAX & 7))) != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      iVar7 = (bVar2 >> 4 & 1) + (bVar2 & 1) + iVar7 + (0xe994 >> (bVar2 & 0xe) & 3U) +
              (0xe994 >> (bVar2 >> 4 & 0xe) & 3U);
    }
    bVar2 = *pbVar6;
    iVar5 = (in_EAX & 7) + 1;
    do {
      iVar7 = iVar7 + (bVar2 & 1);
      bVar2 = bVar2 >> 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return iVar7 + (uint)CONCAT11(*(undefined1 *)(iVar1 + uVar3 * 2),
                                  *(undefined1 *)(iVar1 + 1 + uVar3 * 2)) & 0xffff;
  }
  return 0;
}

// FUN_008cd350 @ 0x008cd350 (SporeApp(V2).c:759322) [ci_lift, regvars]
uint FUN_008cd350_ghidra(int param_1)
{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  ushort unaff_SI;
  uint uVar8;
  
  puVar5 = (undefined1 *)
           (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + *(short *)(param_1 + 0x18) * 4) + 4) + 6 +
           *(int *)(param_1 + 0x10));
  uVar7 = (uint)CONCAT11(*puVar5,puVar5[1]);
  puVar4 = puVar5 + 8;
  if (0xe < CONCAT11(*puVar5,puVar5[1])) {
    uVar8 = 0;
    uVar3 = uVar7 - 2 & 0xffff;
    do {
      uVar2 = (int)(uVar3 + uVar8) >> 1 & 0xfffe;
      if (CONCAT11(puVar4[uVar2],puVar4[uVar2 + 1]) < unaff_SI) {
        uVar8 = uVar2 + 2 & 0xffff;
        uVar2 = uVar3;
      }
      uVar3 = uVar2;
    } while (0xc < (int)(uVar2 - uVar8));
    puVar4 = puVar4 + uVar8;
  }
  do {
    puVar5 = puVar4;
    puVar4 = puVar5 + 2;
  } while (CONCAT11(*puVar5,puVar5[1]) < unaff_SI);
  uVar3 = 0;
  if (CONCAT11(puVar4[uVar7],puVar5[uVar7 + 3]) <= unaff_SI) {
    puVar6 = puVar4 + uVar7 * 2 + uVar7;
    sVar1 = CONCAT11(puVar4[uVar7 * 2],puVar4[uVar7 * 2 + 1]);
    if (CONCAT11(*puVar6,puVar6[1]) == 0) {
      uVar3 = (uint)(ushort)(sVar1 + unaff_SI);
    }
    else {
      puVar6 = puVar6 + (uint)(ushort)(unaff_SI - CONCAT11(puVar4[uVar7],puVar5[uVar7 + 3])) * 2 +
                        (uint)CONCAT11(*puVar6,puVar6[1]);
      if ((undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10)) <= puVar6) {
        return 0;
      }
      uVar3 = (uint)(ushort)(CONCAT11(*puVar6,puVar6[1]) + sVar1);
    }
  }
  if (*(int *)(param_1 + 8) <= (int)uVar3) {
    return 0;
  }
  return uVar3;
}

// FUN_008cd4b0 @ 0x008cd4b0 (SporeApp(V2).c:759381) [ci_lift, regvars]
undefined2 FUN_008cd4b0_ghidra(int param_1_)
{
  short param_1 = (short)param_1_;
  undefined1 *puVar1;
  int in_EAX;
  undefined2 uVar2;
  ushort uVar3;
  
  puVar1 = (undefined1 *)
           (*(int *)(*(int *)(*(int *)(in_EAX + 0xc) + *(short *)(in_EAX + 0x18) * 4) + 4) + 6 +
           *(int *)(in_EAX + 0x10));
  uVar3 = param_1 - CONCAT11(*puVar1,puVar1[1]);
  uVar2 = 0;
  if (uVar3 < CONCAT11(puVar1[2],puVar1[3])) {
    uVar2 = CONCAT11(puVar1[(uint)uVar3 * 2 + 4],(puVar1 + (uint)uVar3 * 2 + 4)[1]);
  }
  return uVar2;
}

// FUN_008cd520 @ 0x008cd520 (SporeApp(V2).c:759402) [ci_lift, regvars]
void FUN_008cd520_ghidra(void)
{
  int *unaff_ESI;
  int iVar1;
  
  if (unaff_ESI != (int *)0x0) {
    iVar1 = 0;
    if (0 < *(short *)((int)unaff_ESI + 6)) {
      do {
        FUN_008d1440(*unaff_ESI,*(int *)(unaff_ESI[3] + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(short *)((int)unaff_ESI + 6));
    }
    FUN_008d1440(*unaff_ESI,unaff_ESI[3]);
    FUN_008d1440(*unaff_ESI,unaff_ESI[4]);
    FUN_008d1440(*unaff_ESI,(int)unaff_ESI);
  }
  return;
}

// FUN_008cd580 @ 0x008cd580 (SporeApp(V2).c:759425) [ci_lift, regvars]
int * FUN_008cd580_ghidra(void)
{
  undefined2 uVar1;
  int in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *unaff_EBX;
  int iVar5;
  
  piVar2 = tsi_AllocMem_1c6320(in_EAX,0x10);
  *piVar2 = in_EAX;
  uVar1 = FUN_008cc190(unaff_EBX);
  *(undefined2 *)(piVar2 + 1) = uVar1;
  uVar1 = FUN_008cc190(unaff_EBX);
  *(undefined2 *)((int)piVar2 + 6) = uVar1;
  uVar1 = FUN_008cc190(unaff_EBX);
  *(undefined2 *)(piVar2 + 2) = uVar1;
  uVar1 = FUN_008cc190(unaff_EBX);
  *(undefined2 *)((int)piVar2 + 10) = uVar1;
  puVar3 = tsi_AllocMem_1c6320(in_EAX,(uint)*(ushort *)(piVar2 + 1) * 8);
  iVar5 = 0;
  piVar2[3] = (int)puVar3;
  if ((short)piVar2[1] != 0) {
    do {
      uVar4 = FUN_008cc0f0(unaff_EBX);
      *(undefined4 *)(piVar2[3] + iVar5 * 8) = uVar4;
      uVar1 = FUN_008cc190(unaff_EBX);
      *(undefined2 *)(piVar2[3] + 4 + iVar5 * 8) = uVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(piVar2 + 1));
  }
  return piVar2;
}

// FUN_008cd610 @ 0x008cd610 (SporeApp(V2).c:759463)
undefined2 FUN_008cd610(int param_1, int param_2, uint param_3_)
{
  ushort param_3 = (ushort)param_3_;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = param_2 << 0x10 | (uint)param_3;
  iVar4 = 0;
  iVar5 = *(ushort *)(param_1 + 4) - 1;
  do {
    iVar2 = iVar5 + iVar4 >> 1;
    uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + iVar2 * 8);
    if (uVar1 < uVar3) {
      iVar4 = iVar2 + 1;
    }
    else {
      if (uVar1 <= uVar3) {
        return *(undefined2 *)(*(int *)(param_1 + 0xc) + 4 + iVar2 * 8);
      }
      iVar5 = iVar2 + -1;
    }
  } while (iVar4 <= iVar5);
  return 0;
}

// FUN_008cd660 @ 0x008cd660 (SporeApp(V2).c:759493) [ci_lift, regvars]
int * FUN_008cd660_ghidra(int param_1)
{
  undefined2 uVar1;
  ushort uVar2;
  int *in_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_EDI;
  
  piVar3 = tsi_AllocMem_1c6320(unaff_EDI,0x14);
  *piVar3 = unaff_EDI;
  piVar3[4] = 0;
  if (param_1 == 0) {
    uVar1 = FUN_008cc190(in_EAX);
    *(undefined2 *)(piVar3 + 1) = uVar1;
    uVar2 = FUN_008cc190(in_EAX);
    piVar3[2] = (uint)uVar2;
    uVar1 = FUN_008cc190(in_EAX);
    *(undefined2 *)(piVar3 + 3) = uVar1;
  }
  else {
    iVar4 = FUN_008cc0f0(in_EAX);
    piVar3[2] = iVar4;
    uVar1 = FUN_008cc190(in_EAX);
    *(undefined2 *)(piVar3 + 3) = uVar1;
    FUN_008cc190(in_EAX);
    *(ushort *)(piVar3 + 1) = *(ushort *)(piVar3 + 3) & 0xff;
  }
  if (((short)piVar3[1] == 0) && (0 < piVar3[2])) {
    piVar5 = FUN_008cd580();
    piVar3[4] = (int)piVar5;
  }
  return piVar3;
}

// FUN_008cd6f0 @ 0x008cd6f0 (SporeApp(V2).c:759532) [ci_lift, regvars]
int * FUN_008cd6f0_ghidra(int *param_1)
{
  undefined2 uVar1;
  short sVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int local_4;
  
  local_4 = 0;
  piVar3 = tsi_AllocMem_1c6320(in_EAX,0x10);
  *piVar3 = in_EAX;
  uVar1 = FUN_008cc190(param_1);
  *(undefined2 *)(piVar3 + 1) = uVar1;
  sVar2 = FUN_008cc190(param_1);
  piVar3[2] = (int)sVar2;
  if (((short)piVar3[1] == 1) && (sVar2 == 0)) {
    iVar4 = FUN_008cc0f0(param_1);
    piVar3[2] = iVar4;
    local_4 = 1;
  }
  puVar5 = tsi_AllocMem_1c6320(in_EAX,piVar3[2] * 4);
  iVar4 = 0;
  piVar3[3] = (int)puVar5;
  if (0 < piVar3[2]) {
    do {
      piVar6 = FUN_008cd660(local_4);
      *(int **)(piVar3[3] + iVar4 * 4) = piVar6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar3[2]);
  }
  return piVar3;
}

// FUN_008cd790 @ 0x008cd790 (SporeApp(V2).c:759571)
void FUN_008cd790(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    if (0 < param_1[2]) {
      do {
        piVar1 = *(int **)(param_1[3] + iVar3 * 4);
        if (((short)piVar1[1] == 0) && (piVar2 = (int *)piVar1[4], piVar2 != (int *)0x0)) {
          if (piVar2[3] != 0) {
            FUN_008d1440(*piVar2,piVar2[3]);
          }
          FUN_008d1440(*piVar2,(int)piVar2);
        }
        FUN_008d1440(*piVar1,(int)piVar1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[2]);
    }
    FUN_008d1440(*param_1,param_1[3]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008cd810 @ 0x008cd810 (SporeApp(V2).c:759601)
void FUN_008cd810(int param_1, int param_2, uint param_3_, undefined2 *param_4, undefined2 *param_5)
{
  ushort param_3 = (ushort)param_3_;
  int iVar1;
  undefined2 uVar2;
  
  *param_4 = 0;
  uVar2 = 0;
  *param_5 = 0;
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    if ((0 < *(int *)(iVar1 + 8)) && (*(short *)(**(int **)(iVar1 + 0xc) + 4) == 0)) {
      uVar2 = FUN_008cd610(*(int *)(**(int **)(iVar1 + 0xc) + 0x10),param_2,param_3);
    }
    *param_4 = uVar2;
  }
  return;
}

// FUN_008cd860 @ 0x008cd860 (SporeApp(V2).c:759623)
int * FUN_008cd860(int param_1, int *param_2)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  piVar2 = tsi_AllocMem_1c6320(param_1,0x14);
  *piVar2 = param_1;
  iVar3 = FUN_008cc0f0(param_2);
  piVar2[1] = iVar3;
  uVar1 = FUN_008cc190(param_2);
  *(undefined2 *)(piVar2 + 2) = uVar1;
  uVar1 = FUN_008cc190(param_2);
  *(undefined2 *)((int)piVar2 + 10) = uVar1;
  uVar1 = FUN_008cc190(param_2);
  *(undefined2 *)(piVar2 + 3) = uVar1;
  uVar1 = FUN_008cc190(param_2);
  *(undefined2 *)((int)piVar2 + 0xe) = uVar1;
  puVar4 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(piVar2 + 2) << 4);
  iVar3 = 0;
  piVar2[4] = (int)puVar4;
  if ((short)piVar2[2] != 0) {
    do {
      uVar5 = FUN_008cc0f0(param_2);
      *puVar4 = uVar5;
      uVar5 = FUN_008cc0f0(param_2);
      puVar4[1] = uVar5;
      uVar5 = FUN_008cc0f0(param_2);
      puVar4[2] = uVar5;
      uVar5 = FUN_008cc0f0(param_2);
      puVar4[3] = uVar5;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 4;
    } while (iVar3 < (int)(uint)*(ushort *)(piVar2 + 2));
  }
  return piVar2;
}

// FUN_008cd910 @ 0x008cd910 (SporeApp(V2).c:759666)
void FUN_008cd910(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[4]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008cd940 @ 0x008cd940 (SporeApp(V2).c:759678) [ci_lift, regvars]
int * FUN_008cd940_ghidra(void)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EDI;
  
  piVar2 = tsi_AllocMem_1c6320(unaff_EBX,0x28);
  *piVar2 = unaff_EBX;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[1] = iVar3;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 2) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 10) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 3) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0xe) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 4) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x12) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 5) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x16) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 6) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x1a) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 7) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x1e) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 8) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x22) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 9) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x26) = uVar1;
  return piVar2;
}

// FUN_008cda00 @ 0x008cda00 (SporeApp(V2).c:759728)
int * FUN_008cda00(int param_1, int param_2, int param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = tsi_AllocMem_1c6320(param_1,0x14);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  if (param_3 < 1) {
    PrimeT2KInputStream(param_1,0x2729);
  }
  if (param_2 < 1) {
    PrimeT2KInputStream(param_1,0x2729);
  }
  puVar2 = tsi_AllocMem_1c6320(param_1,param_2 * 2);
  piVar1[3] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(param_1,param_2 * 2);
  piVar1[4] = (int)puVar2;
  return piVar1;
}

// FUN_008cda70 @ 0x008cda70 (SporeApp(V2).c:759753) [ci_lift, regvars]
int * FUN_008cda70_ghidra(int param_1, int *param_2, int param_3)
{
  undefined2 uVar1;
  undefined2 uVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  
  if (param_3 < in_EAX) {
    in_EAX = param_3;
  }
  piVar3 = FUN_008cda00(param_1,param_3,in_EAX);
  iVar4 = 0;
  if (0 < in_EAX) {
    do {
      uVar1 = FUN_008cc190(param_2);
      *(undefined2 *)(piVar3[4] + iVar4 * 2) = uVar1;
      uVar1 = FUN_008cc190(param_2);
      *(undefined2 *)(piVar3[3] + iVar4 * 2) = uVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_EAX);
    if (0 < iVar4) {
      uVar1 = *(undefined2 *)(piVar3[4] + -2 + iVar4 * 2);
      for (; iVar4 < param_3; iVar4 = iVar4 + 1) {
        *(undefined2 *)(piVar3[4] + iVar4 * 2) = uVar1;
        uVar2 = FUN_008cc190(param_2);
        *(undefined2 *)(piVar3[3] + iVar4 * 2) = uVar2;
      }
    }
  }
  return piVar3;
}

// FUN_008cdb00 @ 0x008cdb00 (SporeApp(V2).c:759789) [ci_lift, regvars]
int * FUN_008cdb00_ghidra(void)
{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_EBX;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  New_T2KTTClass((int)unaff_EBX);
  iVar1 = FUN_008cc0f0(unaff_EBX);
  if (iVar1 == 0x74746366) {
    piVar4 = tsi_AllocMem_1c6320(in_EAX,0x10);
    *piVar4 = in_EAX;
    iVar1 = FUN_008cc0f0(unaff_EBX);
    piVar4[1] = iVar1;
    iVar1 = FUN_008cc0f0(unaff_EBX);
    piVar4[2] = iVar1;
    puVar2 = tsi_AllocMem_1c6320(in_EAX,iVar1 * 4);
    iVar1 = 0;
    piVar4[3] = (int)puVar2;
    if (0 < piVar4[2]) {
      do {
        uVar3 = FUN_008cc0f0(unaff_EBX);
        *(undefined4 *)(piVar4[3] + iVar1 * 4) = uVar3;
        iVar1 = iVar1 + 1;
      } while (iVar1 < piVar4[2]);
    }
  }
  New_T2KTTClass((int)unaff_EBX);
  return piVar4;
}

// FUN_008cdb80 @ 0x008cdb80 (SporeApp(V2).c:759826) [ci_lift, regvars]
int * FUN_008cdb80_ghidra(void)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EDI;
  
  piVar2 = tsi_AllocMem_1c6320(unaff_EBX,0x3c);
  *piVar2 = unaff_EBX;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[1] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[2] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[3] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[4] = iVar3;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 5) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x16) = uVar1;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[6] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[7] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[8] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[9] = iVar3;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 10) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x2a) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 0xb) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x2e) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 0xc) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x32) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 0xd) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x36) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 0xe) = uVar1;
  return piVar2;
}

// FUN_008cdc50 @ 0x008cdc50 (SporeApp(V2).c:759880) [ci_lift, regvars]
int * FUN_008cdc50_ghidra(void)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EDI;
  
  piVar2 = tsi_AllocMem_1c6320(unaff_EBX,0x24);
  *piVar2 = unaff_EBX;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[1] = iVar3;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 2) = uVar1;
  if (piVar2[1] == 0x10000) {
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 10) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 3) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0xe) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 4) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x12) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 5) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x16) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 6) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x1a) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 7) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x1e) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 8) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x22) = uVar1;
    return piVar2;
  }
  *(undefined2 *)((int)piVar2 + 10) = 4;
  *(undefined2 *)(piVar2 + 3) = 0;
  *(undefined2 *)(piVar2 + 4) = 0;
  *(undefined2 *)((int)piVar2 + 0x16) = 0;
  *(undefined2 *)(piVar2 + 7) = 1;
  *(undefined2 *)((int)piVar2 + 0x12) = 1;
  *(undefined2 *)(piVar2 + 6) = 1;
  *(undefined2 *)((int)piVar2 + 0x22) = 0;
  *(undefined2 *)((int)piVar2 + 0xe) = 0;
  *(undefined2 *)(piVar2 + 5) = 0;
  *(undefined2 *)((int)piVar2 + 0x1a) = 0;
  *(undefined2 *)((int)piVar2 + 0x1e) = 0;
  *(undefined2 *)(piVar2 + 8) = 0;
  return piVar2;
}

// FUN_008cdd60 @ 0x008cdd60 (SporeApp(V2).c:759942)
int * FUN_008cdd60(int param_1, int *param_2, int param_3_, int param_4)
{
  short param_3 = (short)param_3_;
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = tsi_AllocMem_1c6320(param_1,0x10);
  iVar6 = param_4 >> ((char)param_3 + 1U & 0x1f);
  *(short *)(piVar2 + 3) = param_3;
  *piVar2 = param_1;
  piVar2[2] = iVar6;
  puVar3 = tsi_AllocMem_1c6320(param_1,iVar6 * 4);
  piVar2[1] = (int)puVar3;
  if (param_2 != (int *)0x0) {
    if (param_3 == 1) {
      iVar5 = 0;
      if (0 < iVar6) {
        do {
          uVar4 = FUN_008cc0f0(param_2);
          *(undefined4 *)(piVar2[1] + iVar5 * 4) = uVar4;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
        return piVar2;
      }
    }
    else if (param_3 == 0) {
      if (0 < iVar6) {
        iVar5 = 0;
        do {
          uVar1 = FUN_008cc190(param_2);
          *(uint *)(piVar2[1] + iVar5 * 4) = (uint)uVar1 * 2;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
        return piVar2;
      }
    }
    else {
      PrimeT2KInputStream(param_1,0x2729);
    }
  }
  return piVar2;
}

// FUN_008cde20 @ 0x008cde20 (SporeApp(V2).c:759991)
int * FUN_008cde20(int param_1, int *param_2)
{
  ushort uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  piVar3 = tsi_AllocMem_1c6320(param_1,0x18);
  *piVar3 = param_1;
  iVar4 = FUN_008cc0f0(param_2);
  piVar3[1] = iVar4;
  uVar1 = FUN_008cc190(param_2);
  *(ushort *)(piVar3 + 2) = uVar1;
  puVar5 = tsi_AllocMem_1c6320(param_1,(uint)uVar1 * 8);
  iVar4 = 0;
  piVar3[3] = (int)puVar5;
  if ((short)piVar3[2] != 0) {
    puVar5 = puVar5 + 1;
    do {
      uVar2 = FUN_008cc190(param_2);
      *(undefined2 *)(puVar5 + -1) = uVar2;
      uVar2 = FUN_008cc190(param_2);
      *(undefined2 *)((int)puVar5 + -2) = uVar2;
      uVar6 = FUN_008cc0f0(param_2);
      *puVar5 = uVar6;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar4 < (int)(uint)*(ushort *)(piVar3 + 2));
  }
  iVar4 = FUN_008cc0f0(param_2);
  piVar3[4] = iVar4;
  iVar4 = tsi_DeletePFRClass((int)param_2);
  piVar3[5] = iVar4;
  return piVar3;
}

// FUN_008cdec0 @ 0x008cdec0 (SporeApp(V2).c:760032) [code_label]
int FUN_008cdec0(int param_1, int *param_2, int param_3)
{
  extern uint LAB_008cdfd8();
  int iVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar5 = 0;
  Seek_InputStream_1c6d70((int)param_2,*(int *)(param_1 + 0x14) + param_3);
  uVar6 = param_2[0x87];
  if (uVar6 < (uint)param_2[0x88]) {
    if (*param_2 == 0) {
      param_2[0x87] = uVar6 + 1;
      iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,uVar6,1);
      if (iVar2 < 0) {
        PrimeT2KInputStream(param_2[0x8b],0x2728);
        bVar3 = 0;
      }
      else {
        bVar3 = *(byte *)(param_2 + 3);
      }
    }
    else if (param_2[1] == 0) {
      bVar3 = *(byte *)(*param_2 + uVar6);
      param_2[0x87] = uVar6 + 1;
    }
    else {
      if ((uint)param_2[0x85] < (uVar6 - param_2[0x86]) + 1) {
        FUN_008cc0b0(param_2);
      }
      bVar3 = *(byte *)((param_2[0x87] - param_2[0x86]) + *param_2);
      param_2[0x87] = param_2[0x87] + 1;
    }
    param_2 = (int *)(uint)bVar3;
  }
  else {
    param_2 = (int *)0xff;
  }
  uVar6 = 0;
  uVar4 = 0;
  iVar2 = *(ushort *)(param_1 + 8) - 2;
  local_4 = 0;
  if (-1 < iVar2) {
    do {
      iVar5 = iVar2 + 1 + local_4 >> 1;
      uVar4 = *(ushort *)(iVar1 + iVar5 * 8);
      uVar6 = (uint)*(ushort *)(iVar1 + 8 + iVar5 * 8);
      if (param_3 < (int)(uint)uVar4) {
LAB_008cdfd8: ;
        iVar2 = iVar5 + -1;
      }
      else {
        if (param_3 < (int)uVar6) break;
        if (param_3 < (int)(uint)uVar4) goto LAB_008cdfd8;
        local_4 = iVar5 + 1;
      }
    } while (local_4 <= iVar2);
  }
  return ((int)((param_3 - (uint)uVar4) * (uint)*(ushort *)(iVar1 + 2 + iVar5 * 8)) /
          (int)((uVar6 - 1 & 0xffff) - (uint)uVar4) + *(int *)(iVar1 + 4 + iVar5 * 8)) -
         (int)param_2;
}

// FUN_008ce020 @ 0x008ce020 (SporeApp(V2).c:760102) [ci_lift, code_label, regvars]
int * FUN_008ce020_ghidra(void *this, int param_1_, int param_2_, int param_3_, int param_4_, int param_5_)
{
  char param_1 = (char)param_1_;
  short param_2 = (short)param_2_;
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  short param_5 = (short)param_5_;
  extern uint LAB_008ce495();
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  int *in_EAX;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int local_14;
  int local_10;
  int local_8;
  int local_4;
  
  piVar9 = FUN_008d14d0((int)this,0x78,0);
  *piVar9 = (int)this;
  piVar9[0x10] = 0;
  piVar9[0xf] = 0;
  piVar9[0x16] = 0;
  piVar9[0x15] = 0;
  piVar9[0x14] = 0;
  sVar4 = FUN_008cc190(in_EAX);
  iVar16 = (int)sVar4;
  *(short *)((int)piVar9 + 0x36) = sVar4;
  uVar5 = FUN_008cc190(in_EAX);
  *(undefined2 *)(piVar9 + 0x1b) = uVar5;
  uVar5 = FUN_008cc190(in_EAX);
  *(undefined2 *)((int)piVar9 + 0x6e) = uVar5;
  uVar5 = FUN_008cc190(in_EAX);
  *(undefined2 *)(piVar9 + 0x1c) = uVar5;
  uVar5 = FUN_008cc190(in_EAX);
  *(undefined2 *)((int)piVar9 + 0x72) = uVar5;
  local_14 = 0;
  piVar9[0x17] = 0;
  piVar9[0x1a] = 0;
  piVar9[0x19] = 0;
  piVar9[3] = 0;
  piVar9[4] = 0;
  *(undefined2 *)(piVar9 + 0xd) = 2;
  *(undefined2 *)(piVar9 + 1) = 0;
  piVar9[2] = 0;
  if (iVar16 < 0) {
    iVar16 = 0;
    piVar9[0x18] = 0x400;
    piVar10 = tsi_AllocMem_1c6320(*piVar9,0x800);
    do {
      iVar11 = piVar9[0x18];
      if (iVar11 + -10 <= iVar16) {
        iVar11 = iVar11 / 2 + iVar11;
        piVar9[0x18] = iVar11;
        piVar10 = tsi_ReAllocMem_1c63f0(*piVar9,(int)piVar10,iVar11 * 2);
      }
      uVar6 = FUN_008cc190(in_EAX);
      *(ushort *)((int)piVar10 + iVar16 * 2) = uVar6;
      uVar5 = FUN_008cc190(in_EAX);
      *(undefined2 *)((int)piVar10 + (iVar16 + 1) * 2) = uVar5;
      iVar11 = iVar16 + 2;
      uVar5 = FUN_008cc190(in_EAX);
      *(undefined2 *)((int)piVar10 + iVar11 * 2) = uVar5;
      if ((uVar6 & 1) != 0) {
        iVar11 = iVar16 + 3;
        uVar5 = FUN_008cc190(in_EAX);
        *(undefined2 *)((int)piVar10 + iVar11 * 2) = uVar5;
      }
      GHIDRA_PART(uchar, local_8, 0) = (char)uVar6;
      iVar16 = iVar11 + 1;
      if ((uVar6 & 8) == 0) {
        if ((uVar6 & 0x40) != 0) {
          uVar5 = FUN_008cc190(in_EAX);
          *(undefined2 *)((int)piVar10 + iVar16 * 2) = uVar5;
          iVar16 = iVar11 + 2;
          uVar5 = FUN_008cc190(in_EAX);
          goto LAB_008ce1a7;
        }
        if ((char)local_8 < '\0') {
          uVar5 = FUN_008cc190(in_EAX);
          *(undefined2 *)((int)piVar10 + iVar16 * 2) = uVar5;
          uVar5 = FUN_008cc190(in_EAX);
          *(undefined2 *)((int)piVar10 + (iVar11 + 2) * 2) = uVar5;
          uVar5 = FUN_008cc190(in_EAX);
          *(undefined2 *)((int)piVar10 + (iVar11 + 3) * 2) = uVar5;
          iVar16 = iVar11 + 4;
          uVar5 = FUN_008cc190(in_EAX);
          goto LAB_008ce1a7;
        }
      }
      else {
        uVar5 = FUN_008cc190(in_EAX);
LAB_008ce1a7: ;
        *(undefined2 *)((int)piVar10 + iVar16 * 2) = uVar5;
        iVar16 = iVar16 + 1;
      }
    } while ((uVar6 & 0x20) != 0);
    piVar9[0x1a] = 0;
    if ((uVar6 & 0x100) != 0) {
      sVar4 = FUN_008cc190(in_EAX);
      uVar12 = (uint)sVar4;
      piVar9[0x1a] = uVar12;
      if (param_1 == '\0') {
        iVar11 = tsi_DeletePFRClass((int)in_EAX);
        Seek_InputStream_1c6d70((int)in_EAX,iVar11 + piVar9[0x1a]);
        piVar9[0x1a] = 0;
      }
      else if (0 < (int)uVar12) {
        puVar13 = FUN_008d14d0(*piVar9,uVar12,3);
        piVar9[0x19] = (int)puVar13;
        ReadSegment_1c6950(in_EAX,puVar13,piVar9[0x1a]);
      }
    }
    FUN_008b0230(piVar9,0);
    local_4 = piVar9[0x11];
    local_8 = piVar9[0x12];
    piVar9[0x17] = iVar16;
    piVar9[0x16] = (int)piVar10;
  }
  else {
    if (iVar16 < 1) {
      *(undefined2 *)(piVar9 + 0xe) = 0;
      return piVar9;
    }
    sVar8 = 0;
    if (iVar16 < 9) {
      piVar9[0xf] = (int)(piVar9 + 5);
      piVar10 = piVar9 + 9;
    }
    else {
      puVar13 = tsi_AllocMem_1c6320(*piVar9,iVar16 * 4);
      piVar9[0xf] = (int)puVar13;
      piVar10 = (int *)((int)puVar13 + iVar16 * 2);
    }
    iVar11 = 0;
    piVar9[0x10] = (int)piVar10;
    if (0 < iVar16) {
      do {
        *(short *)(piVar9[0xf] + iVar11 * 2) = sVar8;
        sVar8 = FUN_008cc190(in_EAX);
        *(short *)(piVar9[0x10] + iVar11 * 2) = sVar8;
        sVar8 = sVar8 + 1;
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar16);
    }
    local_14 = (int)sVar8;
    sVar7 = FUN_008cc190(in_EAX);
    uVar12 = (uint)sVar7;
    piVar9[0x1a] = uVar12;
    if (param_1 == '\0') {
      iVar16 = tsi_DeletePFRClass((int)in_EAX);
      Seek_InputStream_1c6d70((int)in_EAX,iVar16 + piVar9[0x1a]);
      piVar9[0x1a] = 0;
    }
    else if (0 < (int)uVar12) {
      puVar13 = FUN_008d14d0(*piVar9,uVar12,3);
      piVar9[0x19] = (int)puVar13;
      ReadSegment_1c6950(in_EAX,puVar13,piVar9[0x1a]);
    }
    FUN_008b0230(piVar9,local_14);
    local_4 = piVar9[0x11];
    local_8 = piVar9[0x12];
    iVar16 = piVar9[0x13];
    *(short *)(piVar9 + 1) = sVar4;
    iVar11 = 0;
    piVar9[2] = (int)sVar8;
    if (0 < local_14) {
      do {
        iVar14 = in_EAX[0x87];
        if (*in_EAX == 0) {
          in_EAX[0x87] = iVar14 + 1;
          iVar14 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar14,1);
          if (iVar14 < 0) {
            PrimeT2KInputStream(in_EAX[0x8b],0x2728);
            bVar15 = 0;
          }
          else {
            bVar15 = *(byte *)(in_EAX + 3);
          }
        }
        else if (in_EAX[1] == 0) {
          bVar15 = *(byte *)(iVar14 + *in_EAX);
          in_EAX[0x87] = iVar14 + 1;
        }
        else {
          if ((uint)in_EAX[0x85] < (iVar14 - in_EAX[0x86]) + 1U) {
            FUN_008cc0b0(in_EAX);
          }
          bVar15 = *(byte *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
          in_EAX[0x87] = in_EAX[0x87] + 1;
        }
        *(byte *)(iVar16 + iVar11) = bVar15;
        iVar11 = iVar11 + 1;
        if ((bVar15 & 8) != 0) {
          if (*in_EAX == 0) {
            iVar14 = in_EAX[0x87];
            in_EAX[0x87] = iVar14 + 1;
            iVar14 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar14,1);
            if (iVar14 < 0) {
              PrimeT2KInputStream(in_EAX[0x8b],0x2728);
              bVar1 = 0;
            }
            else {
              bVar1 = *(byte *)(in_EAX + 3);
            }
          }
          else {
            iVar14 = in_EAX[0x87];
            if (in_EAX[1] == 0) {
              bVar1 = *(byte *)(iVar14 + *in_EAX);
              in_EAX[0x87] = iVar14 + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (iVar14 - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              bVar1 = *(byte *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
          }
          uVar12 = (uint)bVar1;
          if (uVar12 != 0) {
            do {
              uVar12 = uVar12 - 1;
              if (local_14 <= iVar11) goto LAB_008ce495;
              *(byte *)(iVar16 + iVar11) = bVar15;
              iVar11 = iVar11 + 1;
            } while (0 < (int)uVar12);
          }
        }
      } while (iVar11 < local_14);
    }
LAB_008ce495: ;
    sVar4 = 0;
    local_10 = 0;
    if (0 < local_14) {
      do {
        bVar15 = *(byte *)(iVar16 + local_10);
        if ((bVar15 & 2) == 0) {
          if ((bVar15 & 0x10) == 0) {
            if (*in_EAX == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar2 = 0;
              }
              else {
                uVar2 = (undefined1)in_EAX[3];
              }
            }
            else if (in_EAX[1] == 0) {
              uVar2 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              uVar2 = *(undefined1 *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            if (*in_EAX == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar3 = 0;
              }
              else {
                uVar3 = (undefined1)in_EAX[3];
              }
            }
            else if (in_EAX[1] == 0) {
              uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              uVar3 = *(undefined1 *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            uVar6 = CONCAT11(uVar2,uVar3);
            goto LAB_008ce793;
          }
        }
        else {
          iVar11 = *in_EAX;
          if ((bVar15 & 0x10) == 0) {
            if (iVar11 == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
              }
              else {
                sVar4 = sVar4 - (ushort)*(byte *)(in_EAX + 3);
              }
            }
            else if (in_EAX[1] == 0) {
              sVar4 = sVar4 - (ushort)*(byte *)(in_EAX[0x87] + iVar11);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              sVar4 = sVar4 - (ushort)*(byte *)((*in_EAX - in_EAX[0x86]) + in_EAX[0x87]);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
          }
          else {
            if (iVar11 == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar6 = 0;
              }
              else {
                uVar6 = (ushort)*(byte *)(in_EAX + 3);
              }
            }
            else {
              iVar14 = in_EAX[0x87];
              if (in_EAX[1] == 0) {
                bVar15 = *(byte *)(iVar14 + iVar11);
                in_EAX[0x87] = iVar14 + 1;
                uVar6 = (ushort)bVar15;
              }
              else {
                if ((uint)in_EAX[0x85] < (iVar14 - in_EAX[0x86]) + 1U) {
                  FUN_008cc0b0(in_EAX);
                }
                bVar15 = *(byte *)((*in_EAX - in_EAX[0x86]) + in_EAX[0x87]);
                in_EAX[0x87] = in_EAX[0x87] + 1;
                uVar6 = (ushort)bVar15;
              }
            }
LAB_008ce793: ;
            sVar4 = sVar4 + uVar6;
          }
        }
        *(short *)(local_4 + local_10 * 2) = sVar4;
        local_10 = local_10 + 1;
      } while (local_10 < local_14);
    }
    sVar4 = 0;
    local_10 = 0;
    if (0 < local_14) {
      do {
        bVar15 = *(byte *)(iVar16 + local_10);
        *(byte *)(iVar16 + local_10) = bVar15 & 1;
        if ((bVar15 & 4) == 0) {
          if ((bVar15 & 0x20) == 0) {
            if (*in_EAX == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar2 = 0;
              }
              else {
                uVar2 = (undefined1)in_EAX[3];
              }
            }
            else if (in_EAX[1] == 0) {
              uVar2 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              uVar2 = *(undefined1 *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            if (*in_EAX == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar3 = 0;
              }
              else {
                uVar3 = (undefined1)in_EAX[3];
              }
            }
            else if (in_EAX[1] == 0) {
              uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              uVar3 = *(undefined1 *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            uVar6 = CONCAT11(uVar2,uVar3);
            goto LAB_008ceac1;
          }
        }
        else {
          iVar11 = *in_EAX;
          if ((bVar15 & 0x20) == 0) {
            if (iVar11 == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
              }
              else {
                sVar4 = sVar4 - (ushort)*(byte *)(in_EAX + 3);
              }
            }
            else if (in_EAX[1] == 0) {
              sVar4 = sVar4 - (ushort)*(byte *)(in_EAX[0x87] + iVar11);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              sVar4 = sVar4 - (ushort)*(byte *)((*in_EAX - in_EAX[0x86]) + in_EAX[0x87]);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
          }
          else {
            if (iVar11 == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar6 = 0;
              }
              else {
                uVar6 = (ushort)*(byte *)(in_EAX + 3);
              }
            }
            else if (in_EAX[1] == 0) {
              bVar15 = *(byte *)(in_EAX[0x87] + iVar11);
              in_EAX[0x87] = in_EAX[0x87] + 1;
              uVar6 = (ushort)bVar15;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              bVar15 = *(byte *)((*in_EAX - in_EAX[0x86]) + in_EAX[0x87]);
              in_EAX[0x87] = in_EAX[0x87] + 1;
              uVar6 = (ushort)bVar15;
            }
LAB_008ceac1: ;
            sVar4 = sVar4 + uVar6;
          }
        }
        *(short *)(local_8 + local_10 * 2) = sVar4;
        local_10 = local_10 + 1;
      } while (local_10 < local_14);
    }
  }
  *(undefined2 *)(local_8 + local_14 * 2) = 0;
  *(short *)(local_4 + local_14 * 2) = (short)piVar9[0x1b] - param_2;
  *(undefined2 *)(local_8 + 2 + local_14 * 2) = 0;
  sVar4 = *(short *)(local_4 + local_14 * 2);
  sVar8 = param_3 + sVar4;
  *(short *)(local_4 + 2 + local_14 * 2) = sVar8;
  *(short *)(local_8 + 4 + local_14 * 2) = *(short *)((int)piVar9 + 0x72) + param_4;
  uVar5 = (undefined2)((int)sVar8 + (int)sVar4 >> 1);
  *(undefined2 *)(local_4 + 4 + local_14 * 2) = uVar5;
  *(short *)(local_8 + 6 + local_14 * 2) = *(short *)(local_8 + 4 + local_14 * 2) - param_5;
  *(undefined2 *)(local_4 + 6 + local_14 * 2) = uVar5;
  *(short *)(piVar9 + 0xe) = (short)local_14;
  return piVar9;
}

// FUN_008ceb70 @ 0x008ceb70 (SporeApp(V2).c:760599)
undefined2 FUN_008ceb70(int param_1)
{
  undefined2 uVar1;
  
  if (*(short *)(param_1 + 0x1c) == 0) {
    uVar1 = 0x800;
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1e0);
      *(undefined2 *)(param_1 + 0x1c) = uVar1;
      return uVar1;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x21c);
      *(undefined2 *)(param_1 + 0x1c) = uVar1;
      return uVar1;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x10c);
      *(undefined2 *)(param_1 + 0x1c) = uVar1;
      return uVar1;
    }
    if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x50) != 0)) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x50) + 0x16);
    }
    *(undefined2 *)(param_1 + 0x1c) = uVar1;
  }
  return *(undefined2 *)(param_1 + 0x1c);
}
