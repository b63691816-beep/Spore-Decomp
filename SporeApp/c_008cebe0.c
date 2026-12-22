/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008cebe0 @ 0x008cebe0 (SporeApp(V2).c:760631)
int * FUN_008cebe0(int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(*param_1 + 8);
  iVar2 = 0;
  if (uVar4 != 0) {
    piVar1 = *(int **)(*param_1 + 0x10);
    piVar3 = piVar1;
    do {
      if (*piVar3 == param_2) {
        return piVar1 + iVar2 * 4;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < (int)uVar4);
  }
  return (int *)0x0;
}

// FUN_008cec20 @ 0x008cec20 (SporeApp(V2).c:760657) [code_label]
void FUN_008cec20(int *param_1, int param_2_, int param_3_, undefined4 *param_4, undefined4 *param_5)
{
  short param_2 = (short)param_2_;
  short param_3 = (short)param_3_;
  extern uint LAB_008cedb3();
  extern uint LAB_008cee50();
  extern uint LAB_008ceea9();
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  undefined2 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  
  iVar18 = param_1[0x22];
  sVar1 = *(short *)((int)param_1 + 0x8a);
  piVar12 = (int *)param_1[0x37];
  *param_4 = 0;
  *param_5 = 0;
  uVar15 = (uint)*(ushort *)(*param_1 + 8);
  iVar10 = 0;
  if (uVar15 == 0) {
    return;
  }
  piVar11 = *(int **)(*param_1 + 0x10);
  piVar19 = piVar11;
  while (*piVar19 != 0x6e616d65) {
    iVar10 = iVar10 + 1;
    piVar19 = piVar19 + 4;
    if ((int)uVar15 <= iVar10) {
      return;
    }
  }
  piVar11 = piVar11 + iVar10 * 4;
  if (piVar11 == (int *)0x0) {
    return;
  }
  bVar2 = false;
  piVar12 = FUN_008cc330(param_1[0x3a],piVar12,piVar11[2],piVar11[3],0,(int *)0x0);
  FUN_008cc190(piVar12);
  uVar5 = FUN_008cc190(piVar12);
  uVar6 = FUN_008cc190(piVar12);
  iVar10 = 0;
  if (uVar5 != 0) {
    while( true ) {
      iVar13 = tsi_DeletePFRClass((int)piVar12);
      sVar7 = FUN_008cc190(piVar12);
      if ((((sVar7 == (short)iVar18) && (sVar7 = FUN_008cc190(piVar12), sVar7 == sVar1)) &&
          (sVar7 = FUN_008cc190(piVar12), sVar7 == param_2)) &&
         (sVar7 = FUN_008cc190(piVar12), sVar7 == param_3)) break;
      Seek_InputStream_1c6d70((int)piVar12,iVar13 + 0xc);
      iVar10 = iVar10 + 1;
      if ((int)(uint)uVar5 <= iVar10) {
        FUN_008cc5d0(piVar12,(int *)0x0);
        return;
      }
    }
    uVar5 = FUN_008cc190(piVar12);
    uVar15 = (uint)uVar5;
    uVar8 = FUN_008cc190(piVar12);
    Seek_InputStream_1c6d70((int)piVar12,(uint)uVar8 + (uint)uVar6);
    puVar14 = tsi_AllocMem_1c6320(param_1[0x3a],uVar15 + 2);
    if ((uVar5 & 1) == 0) {
      if (uVar15 < 0xb) {
        uVar17 = uVar15;
        if (uVar15 != 0) goto LAB_008cedb3;
      }
      else {
        uVar17 = 10;
  LAB_008cedb3: ;
        do {
          uVar17 = uVar17 - 1;
          if (*piVar12 == 0) {
            iVar18 = piVar12[0x87];
            piVar12[0x87] = iVar18 + 1;
            iVar18 = (*(code *)piVar12[1])(piVar12[2],piVar12 + 3,iVar18,1);
            if (-1 < iVar18) {
              cVar3 = (char)piVar12[3];
              goto LAB_008cee2e;
            }
            PrimeT2KInputStream(piVar12[0x8b],0x2728);
  LAB_008cee50: ;
            bVar2 = true;
            break;
          }
          iVar18 = piVar12[0x87];
          if (piVar12[1] == 0) {
            cVar3 = *(char *)(iVar18 + *piVar12);
            piVar12[0x87] = iVar18 + 1;
          }
          else {
            if ((uint)piVar12[0x85] < (iVar18 - piVar12[0x86]) + 1U) {
              FUN_008cc0b0(piVar12);
            }
            cVar3 = *(char *)((piVar12[0x87] - piVar12[0x86]) + *piVar12);
            piVar12[0x87] = piVar12[0x87] + 1;
          }
  LAB_008cee2e: ;
          if (cVar3 == '\0') goto LAB_008cee50;
        } while (0 < (int)uVar17);
      }
      Seek_InputStream_1c6d70((int)piVar12,(uint)uVar8 + (uint)uVar6);
      if (!bVar2) goto LAB_008ceea9;
      *param_5 = puVar14;
      iVar18 = 0;
      if (uVar15 != 0) {
        iVar10 = (uVar15 - 1 >> 1) + 1;
        iVar18 = iVar10 * 2;
        puVar16 = puVar14;
        do {
          uVar9 = FUN_008cc190(piVar12);
          *(undefined2 *)puVar16 = uVar9;
          puVar16 = (undefined4 *)((int)puVar16 + 2);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
    else {
  LAB_008ceea9: ;
      iVar18 = 0;
      *param_4 = puVar14;
      if (uVar15 != 0) {
        do {
          if (*piVar12 == 0) {
            iVar10 = piVar12[0x87];
            piVar12[0x87] = iVar10 + 1;
            iVar10 = (*(code *)piVar12[1])(piVar12[2],piVar12 + 3,iVar10,1);
            if (iVar10 < 0) {
              PrimeT2KInputStream(piVar12[0x8b],0x2728);
              uVar4 = 0;
            }
            else {
              uVar4 = (undefined1)piVar12[3];
            }
          }
          else {
            iVar10 = piVar12[0x87];
            if (piVar12[1] == 0) {
              uVar4 = *(undefined1 *)(iVar10 + *piVar12);
              piVar12[0x87] = iVar10 + 1;
            }
            else {
              if ((uint)piVar12[0x85] < (iVar10 - piVar12[0x86]) + 1U) {
                FUN_008cc0b0(piVar12);
              }
              uVar4 = *(undefined1 *)((piVar12[0x87] - piVar12[0x86]) + *piVar12);
              piVar12[0x87] = piVar12[0x87] + 1;
            }
          }
          *(undefined1 *)((int)puVar14 + iVar18) = uVar4;
          iVar18 = iVar18 + 1;
        } while (iVar18 < (int)uVar15);
      }
    }
    *(undefined1 *)((int)puVar14 + iVar18) = 0;
    *(undefined1 *)((int)puVar14 + iVar18 + 1) = 0;
  }
  FUN_008cc5d0(piVar12,(int *)0x0);
  return;
}

// FUN_008cef90 @ 0x008cef90 (SporeApp(V2).c:760830)
uint FUN_008cef90(int param_1)
{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return (int)*(short *)(*(int *)(param_1 + 0x20) + 0x30);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    return *(uint *)(*(int *)(param_1 + 0x24) + 0xc);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    return (int)*(short *)(*(int *)(param_1 + 0x28) + 0x108);
  }
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x54) + 8);
  if ((*(int *)(param_1 + 0x58) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 8), iVar1 <= (int)uVar2)) {
    uVar2 = iVar1 - 1;
  }
  return uVar2;
}

// FUN_008cefe0 @ 0x008cefe0 (SporeApp(V2).c:760855) [ci_lift]
int * FUN_008cefe0_ghidra(int *param_1, uint param_2, undefined4 param_3, ushort *param_4, ushort *param_5)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  ushort uVar12;
  
  uVar6 = param_2;
  piVar5 = param_1;
  *param_4 = 0;
  *param_5 = 0;
  piVar7 = (int *)param_1[8];
  uVar12 = (ushort)param_2;
  if (piVar7 == (int *)0x0) {
    if ((int *)param_1[9] != (int *)0x0) {
      piVar7 = (int *)FUN_008bdca0((int *)param_1[9],uVar12);
      *(ushort *)((int)piVar7 + 0x76) = uVar12;
      return piVar7;
    }
    piVar7 = (int *)param_1[10];
    if (piVar7 == (int *)0x0) {
      if (*(short *)(param_1[0x14] + 0x38) == 0x7d2) {
        piVar7 = FUN_008cb7f0((int)param_1,(int *)0x0,param_2,param_4,(short *)param_5,0,0);
        *(ushort *)((int)piVar7 + 0x76) = uVar12;
        return piVar7;
      }
      piVar7 = FUN_008cebe0(param_1,0x676c7966);
      if ((((piVar7 != (int *)0x0) && (uVar9 = 0, param_1[0x16] != 0)) &&
          ((iVar1 = param_1[0x1a], iVar1 != 0 || (param_1[0x1b] != 0)))) &&
         ((-1 < (int)param_2 && ((int)param_2 < param_1[0x3c])))) {
        uVar3 = *(uint *)(*(int *)(param_1[0x16] + 4) + param_2 * 4);
        uVar4 = *(uint *)(*(int *)(param_1[0x16] + 4) + param_2 * 4 + 4);
        if (iVar1 == 0) {
          GHIDRA_PART(ushort, param_2, 0) = 0x800;
          param_1 = (int *)0x0;
        }
        else {
          param_1 = (int *)(uint)*(ushort *)(*(int *)(iVar1 + 0xc) + param_2 * 2);
          GHIDRA_PART(ushort, param_2, 0) = *(ushort *)(*(int *)(iVar1 + 0x10) + param_2 * 2);
        }
        uVar10 = 0;
        if (piVar5[0x1b] == 0) {
          if (piVar5[0x18] != 0) {
            iVar1 = piVar5[0x18];
            uVar9 = (*(short *)(iVar1 + 0xc) - *(short *)(iVar1 + 10)) + *(short *)(iVar1 + 8);
            uVar10 = uVar9 / 10;
          }
        }
        else {
          uVar9 = *(ushort *)(*(int *)(piVar5[0x1b] + 0x10) + uVar6 * 2);
          uVar10 = *(ushort *)(*(int *)(piVar5[0x1b] + 0xc) + uVar6 * 2);
        }
        if (uVar3 < uVar4) {
          piVar8 = FUN_008cc330(piVar5[0x3a],(int *)piVar5[0x37],piVar7[2] + uVar3,uVar4 - uVar3,2,
                                (int *)0x0);
          if (*(short *)(piVar5[0x14] + 0x38) == 2000) {
            piVar7 = FUN_008b0560(piVar5[0x3a],piVar8,param_3,(short)param_1,(ushort)param_2,uVar10,
                                  uVar9);
          }
          else {
            piVar7 = FUN_008ce020((void *)piVar5[0x3a],(char)param_3,(short)param_1,(ushort)param_2,
                                  uVar10,uVar9);
          }
          FUN_008cc5d0(piVar8,(int *)0x0);
        }
        else {
          piVar7 = FUN_008b0480(piVar5[0x3a],param_1,(ushort)param_2,uVar10,uVar9);
        }
        *param_4 = (ushort)param_2;
        *param_5 = uVar9;
        *(ushort *)((int)piVar7 + 0x76) = uVar12;
        return piVar7;
      }
      piVar7 = FUN_008b0480(param_1[0x3a],0,0,0,0);
    }
    else {
      if ((char)param_3 == '\0') {
        piVar7 = (int *)FUN_008b4cc0(piVar7,param_2,param_4,param_5,(int *)0x0);
        *(ushort *)((int)piVar7 + 0x76) = uVar12;
        return piVar7;
      }
      piVar7 = (int *)FUN_008b4cc0(piVar7,param_2,param_4,param_5,(int *)param_1[0x12]);
      if ((short)piVar7[0xe] == 0) {
        FUN_008a8ff0(param_1[0x12]);
        *(ushort *)((int)piVar7 + 0x76) = uVar12;
        return piVar7;
      }
    }
  }
  else {
    iVar1 = param_1[0x27];
    iVar11 = 0;
    if (((iVar1 != -1) && (iVar2 = param_1[0x28], iVar2 != -1)) && (iVar11 = iVar1, iVar2 <= iVar1))
    {
      iVar11 = iVar2;
    }
    if ((char)param_3 == '\0') {
      piVar7 = (int *)FUN_008b8230(piVar7,uVar12,param_4,param_5,(int *)0x0,-1);
      *(ushort *)((int)piVar7 + 0x76) = uVar12;
      return piVar7;
    }
    piVar7 = (int *)FUN_008b8230(piVar7,uVar12,param_4,param_5,(int *)param_1[0x12],iVar11);
    if ((short)piVar7[0xe] == 0) {
      FUN_008a8ff0(param_1[0x12]);
      *(ushort *)((int)piVar7 + 0x76) = uVar12;
      return piVar7;
    }
  }
  *(ushort *)((int)piVar7 + 0x76) = uVar12;
  return piVar7;
}

// FF_SetStyling_1c9370 @ 0x008cf330 (SporeApp(V2).c:760979)
void FF_SetStyling_1c9370(int param_1, undefined4 *param_2)
{
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = *param_2;
    *(undefined4 *)(param_1 + 0xac) = param_2[1];
    *(undefined4 *)(param_1 + 0xb0) = param_2[2];
    *(undefined4 *)(param_1 + 0xb4) = param_2[3];
    *(undefined4 *)(param_1 + 0xb8) = param_2[4];
    *(undefined4 *)(param_1 + 0xbc) = param_2[5];
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}

// FUN_008cf3b0 @ 0x008cf3b0 (SporeApp(V2).c:760998) [ci_lift, vcall_unknown_this]
undefined2 FUN_008cf3b0_ghidra(int param_1, uint param_2)
{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (param_2 & 0xffff) % 0xfb;
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar2 = tsi_AllocMem_1c6320(*(int *)(param_1 + 0xe8),0x3ec);
    *(int *)(param_1 + 0x18) = (int)puVar2 + 0x1f6;
    *(undefined4 **)(param_1 + 0x14) = puVar2;
    for (iVar3 = 0x7d; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0xffffffff;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0xffff;
  }
  else {
    iVar3 = uVar4 * 2;
    if (*(short *)(*(int *)(param_1 + 0x14) + iVar3) == (short)param_2) {
      return *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x18));
    }
  }
  uVar1 = (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x10),param_2);
  iVar3 = uVar4 * 2;
  *(short *)(iVar3 + *(int *)(param_1 + 0x14)) = (short)param_2;
  *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x18)) = uVar1;
  return uVar1;
}

// FUN_008cf460 @ 0x008cf460 (SporeApp(V2).c:761032)
void FUN_008cf460(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *param_3 = 0;
  *param_2 = 0;
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined2 *)((int)param_2 + 0x16) = 0;
  *(undefined2 *)(param_3 + 5) = 0;
  *(undefined2 *)((int)param_3 + 0x16) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    *param_2 = 1;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1e8);
    *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1ec);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1f0);
    *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 500);
    iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0x1f8);
    param_2[3] = 0;
    param_2[4] = 0x10000;
    if (iVar5 != 0) {
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar4 = FUN_008d1730(iVar5);
      param_2[3] = iVar4;
      iVar5 = FUN_008d1730(0x5a0000 - iVar5);
      param_2[4] = iVar5;
    }
    *(undefined2 *)(param_2 + 5) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1fc);
    *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x200);
    return;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    *param_2 = 1;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x224);
    *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x228);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x22c);
    *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x230);
    iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
    param_2[3] = 0;
    param_2[4] = 0x10000;
    if (iVar5 != 0) {
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar4 = FUN_008d1730(iVar5);
      param_2[3] = iVar4;
      iVar5 = FUN_008d1730(0x5a0000 - iVar5);
      param_2[4] = iVar5;
    }
    *(undefined2 *)(param_2 + 5) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x3a4);
    *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x3a8);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    *(undefined2 *)(param_2 + 5) = *(undefined2 *)(param_1 + 0x8c);
    *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(param_1 + 0x8e);
    if (*(int *)(param_1 + 0x60) != 0) {
      *param_2 = 1;
      *(undefined2 *)(param_2 + 1) = *(undefined2 *)(*(int *)(param_1 + 0x60) + 8);
      *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(*(int *)(param_1 + 0x60) + 10);
      *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x60) + 0xc);
      *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x60) + 0xe);
      param_2[3] = (int)*(short *)(*(int *)(param_1 + 0x60) + 0x18);
      param_2[4] = (int)*(short *)(*(int *)(param_1 + 0x60) + 0x16);
      iVar5 = 0;
      while ((((iVar4 = param_2[3], iVar4 < 0x10000 && (-0x10000 < iVar4)) &&
              (iVar1 = param_2[4], iVar1 < 0x10000)) && (-0x10000 < iVar1))) {
        iVar2 = iVar4 * 2;
        iVar3 = iVar1 * 2;
        param_2[3] = iVar2;
        param_2[4] = iVar3;
        if (((0xffff < iVar2) || (iVar2 < -0xffff)) || ((0xffff < iVar3 || (iVar3 < -0xffff))))
        break;
        iVar2 = iVar4 * 4;
        iVar3 = iVar1 * 4;
        param_2[3] = iVar2;
        param_2[4] = iVar3;
        if (((0xffff < iVar2) || (iVar2 < -0xffff)) || ((0xffff < iVar3 || (iVar3 < -0xffff))))
        break;
        iVar2 = iVar4 * 8;
        iVar3 = iVar1 * 8;
        param_2[3] = iVar2;
        param_2[4] = iVar3;
        if ((((0xffff < iVar2) || (iVar2 < -0xffff)) || (0xffff < iVar3)) || (iVar3 < -0xffff))
        break;
        iVar5 = iVar5 + 4;
        param_2[3] = iVar4 * 0x10;
        param_2[4] = iVar1 * 0x10;
        if (0xf < iVar5) break;
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      *param_3 = 1;
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(*(int *)(param_1 + 100) + 8);
      *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)(*(int *)(param_1 + 100) + 10);
      *(undefined2 *)(param_3 + 2) = *(undefined2 *)(*(int *)(param_1 + 100) + 0xc);
      *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)(*(int *)(param_1 + 100) + 0xe);
      param_3[3] = (int)*(short *)(*(int *)(param_1 + 100) + 0x18);
      param_3[4] = (int)*(short *)(*(int *)(param_1 + 100) + 0x16);
      iVar5 = 0;
      while (((iVar4 = param_3[3], iVar4 < 0x10000 && (-0x10000 < iVar4)) &&
             ((iVar1 = param_3[4], iVar1 < 0x10000 && (-0x10000 < iVar1))))) {
        iVar2 = iVar4 * 2;
        iVar3 = iVar1 * 2;
        param_3[3] = iVar2;
        param_3[4] = iVar3;
        if (0xffff < iVar2) {
          return;
        }
        if (iVar2 < -0xffff) {
          return;
        }
        if (0xffff < iVar3) {
          return;
        }
        if (iVar3 < -0xffff) {
          return;
        }
        iVar2 = iVar4 * 4;
        iVar3 = iVar1 * 4;
        param_3[3] = iVar2;
        param_3[4] = iVar3;
        if (0xffff < iVar2) {
          return;
        }
        if (iVar2 < -0xffff) {
          return;
        }
        if (0xffff < iVar3) {
          return;
        }
        if (iVar3 < -0xffff) {
          return;
        }
        iVar2 = iVar4 * 8;
        iVar3 = iVar1 * 8;
        param_3[3] = iVar2;
        param_3[4] = iVar3;
        if (0xffff < iVar2) {
          return;
        }
        if (iVar2 < -0xffff) {
          return;
        }
        if (0xffff < iVar3) {
          return;
        }
        if (iVar3 < -0xffff) {
          return;
        }
        iVar5 = iVar5 + 4;
        param_3[3] = iVar4 * 0x10;
        param_3[4] = iVar1 * 0x10;
        if (0xf < iVar5) {
          return;
        }
      }
    }
  }
  else {
    *param_2 = 1;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x114);
    *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x118);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x11c);
    *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x120);
    iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 0x124);
    param_2[3] = 0;
    param_2[4] = 0x10000;
    if (iVar5 != 0) {
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar4 = FUN_008d1730(iVar5);
      param_2[3] = iVar4;
      iVar5 = FUN_008d1730(0x5a0000 - iVar5);
      param_2[4] = iVar5;
      return;
    }
  }
  return;
}

// FUN_008cf8d0 @ 0x008cf8d0 (SporeApp(V2).c:761222) [ci_lift]
void FUN_008cf8d0_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    iVar2 = setjmp3(param_1[0x3a] + 0x10,0);
    *param_2 = iVar2;
    if (iVar2 != 0) {
      FUN_008d1210(param_1[0x3a]);
      return;
    }
  }
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[3]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[4]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x14];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x18];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[3]);
    FUN_008d1440(*piVar1,piVar1[4]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x1b];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[3]);
    FUN_008d1440(*piVar1,piVar1[4]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x16];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[1]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[3]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  FUN_008cc020((int *)param_1[0xc]);
  FUN_008cd910((int *)param_1[0xd]);
  FUN_008cd520();
  FUN_008cd790((int *)param_1[0x1d]);
  FUN_008b9f20((int *)param_1[8]);
  FUN_008bdb70((int *)param_1[9]);
  FUN_008b1520((int *)param_1[10]);
  FUN_008c4000((int *)param_1[0xe]);
  FUN_008cd910((int *)param_1[0xf]);
  FUN_008cd0f0((int *)param_1[0x11]);
  FUN_008a90f0((int *)param_1[0x12]);
  FUN_008d1440(param_1[0x3a],param_1[5]);
  FUN_008d1440(param_1[0x3a],(int)param_1);
  return;
}

// Delete_sfnt_OffsetTable @ 0x008cfac0 (SporeApp(V2).c:761302)
void Delete_sfnt_OffsetTable(int param_1, int param_2)
{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int local_c;
  int local_4;
  
  iVar3 = param_2;
  do {
    do {
      iVar3 = iVar3 / 2;
      if (iVar3 < 1) {
        return;
      }
    } while (param_2 <= iVar3);
    puVar6 = (uint *)(param_1 + iVar3 * 8);
    local_4 = param_2 - iVar3;
    local_c = 0;
    iVar4 = local_c;
    puVar5 = puVar6;
joined_r0x008cfb02: ;
    do {
      if (-1 < iVar4) {
        uVar2 = *(uint *)(param_1 + iVar4 * 8);
        if (*puVar6 < uVar2) {
          uVar1 = *(undefined2 *)(param_1 + 4 + iVar4 * 8);
          *(uint *)(param_1 + iVar4 * 8) = *puVar6;
          *(short *)(param_1 + 4 + iVar4 * 8) = (short)puVar6[1];
          *(undefined2 *)(puVar6 + 1) = uVar1;
          *puVar6 = uVar2;
          puVar6 = puVar6 + iVar3 * -2;
          iVar4 = iVar4 - iVar3;
          goto joined_r0x008cfb02;
        }
      }
      iVar4 = local_c + 1;
      puVar6 = puVar5 + 2;
      local_4 = local_4 + -1;
      local_c = iVar4;
      puVar5 = puVar6;
    } while (local_4 != 0);
  } while( true );
}

// FUN_008cfb70 @ 0x008cfb70 (SporeApp(V2).c:761353)
short FUN_008cfb70(undefined4 param_1, int param_2, uint param_3)
{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)(*(int *)(param_2 + 0xc) + *(short *)(param_2 + 0x18) * 4) + 4) + 6 +
          *(int *)(param_2 + 0x10);
  pbVar1 = (byte *)(iVar5 + (param_3 >> 8 & 0xff) * 2);
  iVar4 = (int)(short)((ushort)*pbVar1 * 0x100 + (ushort)pbVar1[1]);
  iVar2 = iVar4 + 0x200 + iVar5;
  if ((int)(param_3 & 0xff) <
      (int)(short)((ushort)*(byte *)(iVar4 + 0x200 + iVar5) * 0x100 + (ushort)*(byte *)(iVar2 + 1)))
  {
    *(undefined2 *)(param_2 + 0x20) = 2;
  }
  else if ((*(short *)pbVar1 != 0) ||
          ((*(undefined2 *)(param_2 + 0x20) = 1, (ushort)param_3 < 0x100 &&
           (*(short *)(iVar5 + (param_3 & 0xff) * 2) == 0)))) {
    uVar3 = (uint)(byte)((char)param_3 - *(char *)(iVar2 + 1));
    if ((int)uVar3 <
        (int)(short)((ushort)*(byte *)(iVar2 + 2) * 0x100 + (ushort)*(byte *)(iVar2 + 3))) {
      *(undefined2 *)(param_2 + 0x20) = 2;
      iVar5 = (int)(short)((ushort)*(byte *)(iVar2 + 6) * 0x100 + (ushort)*(byte *)(iVar2 + 7)) +
              iVar2 + 6;
      pbVar1 = (byte *)(iVar5 + uVar3 * 2);
      if (*(short *)(iVar5 + uVar3 * 2) != 0) {
        return ((ushort)*pbVar1 + (ushort)*(byte *)(iVar2 + 4)) * 0x100 +
               (ushort)*(byte *)(iVar2 + 5) + (ushort)pbVar1[1];
      }
    }
    return 0;
  }
  return 0;
}

// FUN_008cfcb0 @ 0x008cfcb0 (SporeApp(V2).c:761394) [ci_lift]
uint FUN_008cfcb0_ghidra(uint param_1, int param_2)
{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  sVar1 = *(short *)(param_2 + 0x1a);
  uVar3 = 0;
  *(undefined2 *)(param_2 + 0x20) = 2;
  if (sVar1 == 0) {
    if ((ushort)param_1 < 0x100) {
      return (uint)*(byte *)(*(int *)(*(int *)(*(int *)(param_2 + 0xc) +
                                              *(short *)(param_2 + 0x18) * 4) + 4) +
                             *(int *)(param_2 + 0x10) + 6 + (param_1 & 0xffff));
    }
  }
  else {
    if (sVar1 == 2) {
      uVar2 = FUN_008cfb70(param_1,param_2,param_1);
      return (uint)uVar2;
    }
    if (sVar1 == 4) {
      uVar3 = FUN_008cd350(param_2);
      return uVar3 & 0xffff;
    }
    if (sVar1 == 6) {
      uVar2 = FUN_008cd4b0((ushort)param_1);
      return (uint)uVar2;
    }
    if (sVar1 != 9999) {
      return 0;
    }
    uVar3 = FUN_008cd260(param_2);
  }
  return uVar3 & 0xffff;
}

// FUN_008cfd50 @ 0x008cfd50 (SporeApp(V2).c:761434) [ci_lift, code_label, regvars]
int * FUN_008cfd50_ghidra(int param_1, int param_2_, int param_3_)
{
  short param_2 = (short)param_2_;
  short param_3 = (short)param_3_;
  extern uint LAB_008cfea9();
  extern uint LAB_008cfefa();
  int *piVar1;
  undefined2 uVar2;
  short sVar3;
  int *in_EAX;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  byte bVar9;
  int iVar10;
  short *psVar11;
  bool bVar12;
  int local_4;
  
  piVar4 = tsi_AllocMem_1c6320(param_1,0x38);
  *piVar4 = param_1;
  uVar2 = FUN_008cc190(in_EAX);
  *(undefined2 *)(piVar4 + 1) = uVar2;
  sVar3 = FUN_008cc190(in_EAX);
  *(short *)((int)piVar4 + 6) = sVar3;
  piVar4[2] = 0xffffff;
  puVar5 = tsi_AllocMem_1c6320(param_1,sVar3 * 4);
  piVar4[3] = (int)puVar5;
  if (0 < *(short *)((int)piVar4 + 6)) {
    iVar10 = 0;
    do {
      puVar5 = tsi_AllocMem_1c6320(param_1,8);
      *(undefined4 **)(piVar4[3] + iVar10 * 4) = puVar5;
      uVar2 = FUN_008cc190(in_EAX);
      **(undefined2 **)(piVar4[3] + iVar10 * 4) = uVar2;
      uVar2 = FUN_008cc190(in_EAX);
      *(undefined2 *)(*(int *)(piVar4[3] + iVar10 * 4) + 2) = uVar2;
      uVar6 = FUN_008cc0f0(in_EAX);
      *(undefined4 *)(*(int *)(piVar4[3] + iVar10 * 4) + 4) = uVar6;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(short *)((int)piVar4 + 6));
  }
  New_T2KTTClass((int)in_EAX);
  iVar10 = SizeInStream_1c69f0((int)in_EAX);
  piVar4[5] = iVar10;
  puVar5 = tsi_AllocMem_1c6320(param_1,iVar10);
  piVar4[4] = (int)puVar5;
  ReadSegment_1c6950(in_EAX,puVar5,piVar4[5]);
  *(undefined2 *)(piVar4 + 6) = 0;
  iVar10 = 0;
  do {
    local_4 = 0;
    if (0 < *(short *)((int)piVar4 + 6)) {
      puVar5 = (undefined4 *)piVar4[3];
      do {
        psVar11 = (short *)*puVar5;
        sVar3 = CONCAT11(*(undefined1 *)(*(int *)(psVar11 + 2) + piVar4[4]),
                         ((undefined1 *)(*(int *)(psVar11 + 2) + piVar4[4]))[1]);
        if (iVar10 != 0) {
          if (iVar10 == 1) {
            bVar12 = sVar3 == 0;
LAB_008cfef8: ;
            if (!bVar12) goto LAB_008cfefa;
          }
          else {
            if (iVar10 == 2) {
              bVar12 = sVar3 == 2;
              goto LAB_008cfef8;
            }
            if (iVar10 == 3) {
              bVar12 = sVar3 == 4;
              goto LAB_008cfef8;
            }
            if (iVar10 != 4) goto LAB_008cfefa;
            if (sVar3 != 6) {
              bVar12 = sVar3 == 9999;
              goto LAB_008cfef8;
            }
          }
          *(undefined2 *)(piVar4 + 6) = (undefined2)local_4;
LAB_008cff18: ;
          iVar10 = 999;
          break;
        }
        if ((((sVar3 == 0) || (sVar3 == 2)) || (sVar3 == 4)) || ((sVar3 == 6 || (sVar3 == 9999)))) {
          if (*psVar11 != param_2) {
            if ((psVar11[1] != param_3) || (param_2 != -1)) goto LAB_008cfefa;
LAB_008cfea9: ;
            *(undefined2 *)(piVar4 + 6) = (undefined2)local_4;
            goto LAB_008cff18;
          }
          if ((psVar11[1] == param_3) || (param_3 == -1)) goto LAB_008cfea9;
        }
LAB_008cfefa: ;
        local_4 = local_4 + 1;
        puVar5 = puVar5 + 1;
      } while (local_4 < *(short *)((int)piVar4 + 6));
    }
    iVar10 = iVar10 + 1;
    if (4 < iVar10) {
      piVar1 = (int *)(piVar4[3] + (short)piVar4[6] * 4);
      puVar7 = (undefined1 *)(*(int *)(*piVar1 + 4) + piVar4[4]);
      *(ushort *)((int)piVar4 + 0x1a) = CONCAT11(*puVar7,puVar7[1]);
      *(undefined2 *)(piVar4 + 7) = *(undefined2 *)*piVar1;
      iVar10 = *piVar1;
      sVar3 = *(short *)((int)piVar4 + 0x1a);
      *(undefined2 *)((int)piVar4 + 0x1e) = *(undefined2 *)(iVar10 + 2);
      if ((((sVar3 != 0) && (sVar3 != 2)) && (sVar3 != 4)) &&
         ((sVar3 != 6 && (iVar10 = 0, sVar3 != 9999)))) {
        PrimeT2KInputStream(param_1,0x2725);
        iVar10 = extraout_ECX;
      }
      psVar11 = (short *)((int)piVar4 + 0x22);
      bVar9 = 0x30;
      do {
        uVar8 = FUN_008cfcb0(CONCAT22((short)((uint)iVar10 >> 0x10),(ushort)bVar9),(int)piVar4);
        *psVar11 = (short)uVar8;
        if ((short)uVar8 == 0) {
          *psVar11 = -1;
        }
        bVar9 = bVar9 + 1;
        psVar11 = psVar11 + 1;
        iVar10 = extraout_ECX_00;
      } while (bVar9 < 0x3a);
      return piVar4;
    }
  } while( true );
}

// FUN_008cffd0 @ 0x008cffd0 (SporeApp(V2).c:761566) [ci_lift, code_label, regvars]
undefined4 FUN_008cffd0_ghidra(int *param_1, int param_2)
{
  extern uint LAB_008d01e9();
  extern uint LAB_008d07d7();
  extern uint LAB_008d0863();
  short *psVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *unaff_ESI;
  
  piVar4 = (int *)*unaff_ESI;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[4]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x13];
  *unaff_ESI = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[3]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x14];
  unaff_ESI[0x13] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x18];
  unaff_ESI[0x14] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x19];
  unaff_ESI[0x18] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x1a];
  unaff_ESI[0x19] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[3]);
    FUN_008d1440(*piVar4,piVar4[4]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x1b];
  unaff_ESI[0x1a] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[3]);
    FUN_008d1440(*piVar4,piVar4[4]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x15];
  unaff_ESI[0x1b] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x16];
  unaff_ESI[0x15] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[1]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0xb];
  unaff_ESI[0x16] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[3]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  unaff_ESI[0xb] = 0;
  FUN_008cc020((int *)unaff_ESI[0xc]);
  unaff_ESI[0xc] = 0;
  FUN_008cd910((int *)unaff_ESI[0xd]);
  unaff_ESI[0xd] = 0;
  FUN_008cd790((int *)unaff_ESI[0x1d]);
  unaff_ESI[0x1d] = 0;
  FUN_008c4000((int *)unaff_ESI[0xe]);
  unaff_ESI[0xe] = 0;
  FUN_008cd910((int *)unaff_ESI[0xf]);
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x21] = 0;
  piVar4 = FUN_008cdb00();
  unaff_ESI[0x13] = (int)piVar4;
  if (piVar4 != (int *)0x0) {
    unaff_ESI[0x3d] = piVar4[2];
    Seek_InputStream_1c6d70((int)param_1,*(int *)(piVar4[3] + param_2 * 4));
  }
  piVar4 = FUN_008cd860(unaff_ESI[0x3a],param_1);
  *unaff_ESI = (int)piVar4;
  iVar8 = 0;
  if ((short)piVar4[2] != 0) {
    piVar5 = (int *)piVar4[4];
    do {
      if (*piVar5 == 0x68656164) {
        piVar4 = (int *)piVar4[4] + iVar8 * 4;
        if (piVar4 != (int *)0x0) goto LAB_008d01e9;
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  piVar4 = FUN_008cebe0(unaff_ESI,0x62686564);
  if (piVar4 != (int *)0x0) {
LAB_008d01e9: ;
    piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
    piVar5 = FUN_008cdb80();
    unaff_ESI[0x14] = (int)piVar5;
    FUN_008cc5d0(piVar4,(int *)0x0);
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x68686561) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008cd940();
          unaff_ESI[0x18] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x76686561) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008cd940();
          unaff_ESI[0x19] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  if ((unaff_ESI[0x14] != 0) && (*(short *)(unaff_ESI[0x14] + 0x38) == 0x7d2)) {
    if (unaff_ESI[0x18] != 0) {
      psVar1 = (short *)(unaff_ESI[0x18] + 8);
      *psVar1 = *psVar1 << 3;
      *(short *)(unaff_ESI[0x18] + 10) = *(short *)(unaff_ESI[0x18] + 10) << 3;
      *(short *)(unaff_ESI[0x18] + 0xc) = *(short *)(unaff_ESI[0x18] + 0xc) << 3;
      *(short *)(unaff_ESI[0x18] + 0xe) = *(short *)(unaff_ESI[0x18] + 0xe) << 3;
      *(short *)(unaff_ESI[0x18] + 0x10) = *(short *)(unaff_ESI[0x18] + 0x10) << 3;
      *(short *)(unaff_ESI[0x18] + 0x12) = *(short *)(unaff_ESI[0x18] + 0x12) << 3;
      *(short *)(unaff_ESI[0x18] + 0x14) = *(short *)(unaff_ESI[0x18] + 0x14) << 3;
    }
    if (unaff_ESI[0x19] != 0) {
      psVar1 = (short *)(unaff_ESI[0x19] + 8);
      *psVar1 = *psVar1 << 3;
      *(short *)(unaff_ESI[0x19] + 10) = *(short *)(unaff_ESI[0x19] + 10) << 3;
      *(short *)(unaff_ESI[0x19] + 0xc) = *(short *)(unaff_ESI[0x19] + 0xc) << 3;
      *(short *)(unaff_ESI[0x19] + 0xe) = *(short *)(unaff_ESI[0x19] + 0xe) << 3;
      *(short *)(unaff_ESI[0x19] + 0x10) = *(short *)(unaff_ESI[0x19] + 0x10) << 3;
      *(short *)(unaff_ESI[0x19] + 0x12) = *(short *)(unaff_ESI[0x19] + 0x12) << 3;
      *(short *)(unaff_ESI[0x19] + 0x14) = *(short *)(unaff_ESI[0x19] + 0x14) << 3;
    }
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x6d617870) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008cdc50();
          unaff_ESI[0x15] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x6c6f6361) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar5 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar4 = FUN_008cdd60(unaff_ESI[0x3a],piVar5,*(short *)(unaff_ESI[0x14] + 0x36),piVar4[3])
          ;
          unaff_ESI[0x16] = (int)piVar4;
          FUN_008cc5d0(piVar5,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = *unaff_ESI;
  iVar6 = 0;
  if (*(short *)(iVar8 + 8) != 0) {
    piVar4 = *(int **)(iVar8 + 0x10);
    do {
      if (*piVar4 == 0x43464620) {
        piVar4 = *(int **)(iVar8 + 0x10) + iVar6 * 4;
        if (piVar4 != (int *)0x0) {
          unaff_ESI[0x1e] = piVar4[2];
          unaff_ESI[0x1f] = piVar4[3];
        }
        break;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar6 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar6 = 0;
  if (*(short *)(iVar8 + 8) != 0) {
    piVar4 = *(int **)(iVar8 + 0x10);
    do {
      if (*piVar4 == 0x44534947) {
        piVar4 = *(int **)(iVar8 + 0x10) + iVar6 * 4;
        if (piVar4 != (int *)0x0) {
          unaff_ESI[0x20] = piVar4[2];
          unaff_ESI[0x21] = piVar4[3];
        }
        break;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar6 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar6 = 0;
  if (*(short *)(iVar8 + 8) != 0) {
    piVar4 = *(int **)(iVar8 + 0x10);
    do {
      if (*piVar4 == 0x736c6f63) {
        piVar4 = *(int **)(iVar8 + 0x10) + iVar6 * 4;
        if (piVar4 != (int *)0x0) {
          Seek_InputStream_1c6d70((int)param_1,piVar4[2]);
          piVar4 = FUN_008cde20(unaff_ESI[0x3a],param_1);
          unaff_ESI[0xb] = (int)piVar4;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar6 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x66667374) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar5 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar4 = FUN_008cbf10(unaff_ESI[0x3a],piVar5,piVar4[3]);
          unaff_ESI[0xc] = (int)piVar4;
          FUN_008cc5d0(piVar5,(int *)0x0);
          goto LAB_008d0554;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  if (unaff_ESI[0x1e] == 0) {
    piVar4 = FUN_008cbf10(unaff_ESI[0x3a],(int *)0x0,0);
    unaff_ESI[0xc] = (int)piVar4;
  }
LAB_008d0554: ;
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x6666686d) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008cb6b0(unaff_ESI[0x3a],piVar4);
          unaff_ESI[0xd] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x686d7478) {
        piVar4 = piVar4 + iVar8 * 4;
        if (((piVar4 != (int *)0x0) && (unaff_ESI[0x18] != 0)) && (unaff_ESI[0x15] != 0)) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          uVar7 = FUN_008cef90((int)unaff_ESI);
          piVar5 = FUN_008cda70(unaff_ESI[0x3a],piVar4,uVar7);
          unaff_ESI[0x1a] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
          if (unaff_ESI[0x2b] != 0) {
            piVar4 = unaff_ESI + 0x2c;
            uVar3 = FUN_008ceb70((int)unaff_ESI);
            (*(code *)unaff_ESI[0x2b])(unaff_ESI[0x1a],unaff_ESI[0x3a],uVar3,piVar4);
          }
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x766d7478) {
        piVar4 = piVar4 + iVar8 * 4;
        if (((piVar4 != (int *)0x0) && (unaff_ESI[0x19] != 0)) && (unaff_ESI[0x15] != 0)) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          uVar7 = FUN_008cef90((int)unaff_ESI);
          piVar5 = FUN_008cda70(unaff_ESI[0x3a],piVar4,uVar7);
          unaff_ESI[0x1b] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x6b65726e) {
        piVar4 = piVar4 + iVar8 * 4;
        if ((piVar4 == (int *)0x0) ||
           (piVar5 = FUN_008cebe0(unaff_ESI,0x66766172), piVar5 == (int *)0x0)) goto LAB_008d07d7;
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  piVar4 = (int *)0x0;
LAB_008d07d7: ;
  unaff_ESI[0x1d] = 0;
  if ((piVar4 != (int *)0x0) && (8 < (uint)piVar4[3])) {
    piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
    piVar5 = FUN_008cd6f0(piVar4);
    unaff_ESI[0x1d] = (int)piVar5;
    FUN_008cc5d0(piVar4,(int *)0x0);
  }
  unaff_ESI[0x10] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x45424c43) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) goto LAB_008d0863;
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  piVar4 = FUN_008cebe0(unaff_ESI,0x626c6f63);
  if (piVar4 != (int *)0x0) {
LAB_008d0863: ;
    Seek_InputStream_1c6d70((int)param_1,piVar4[2]);
    piVar4 = FUN_008c75f0(unaff_ESI[0x3a],(uint)(unaff_ESI[0x16] == 0),param_1);
    unaff_ESI[0xe] = (int)piVar4;
    piVar4 = FUN_008cebe0(unaff_ESI,0x45424454);
    if ((piVar4 != (int *)0x0) ||
       (piVar4 = FUN_008cebe0(unaff_ESI,0x62646174), piVar4 != (int *)0x0)) {
      Seek_InputStream_1c6d70((int)param_1,piVar4[2]);
      iVar8 = FUN_008cc0f0(param_1);
      if (iVar8 - 0x20000U < 0x10000) {
        unaff_ESI[0x10] = piVar4[2];
      }
    }
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x45425343) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008c4030(unaff_ESI[0x3a],piVar4);
          unaff_ESI[0xf] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  if ((unaff_ESI[0x14] != 0) &&
     (((sVar2 = *(short *)(unaff_ESI[0x14] + 0x38), sVar2 < 2000 || (0x7d2 < sVar2)) &&
      (unaff_ESI[0x1e] == 0)))) {
    piVar4 = FUN_008cc770(unaff_ESI[0x3a],param_1,unaff_ESI);
    unaff_ESI[0x11] = (int)piVar4;
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x706f7374) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          Seek_InputStream_1c6d70((int)param_1,piVar4[2] + 8);
          uVar3 = FUN_008cc190(param_1);
          *(undefined2 *)(unaff_ESI + 0x23) = uVar3;
          uVar3 = FUN_008cc190(param_1);
          *(undefined2 *)((int)unaff_ESI + 0x8e) = uVar3;
          iVar8 = FUN_008cc0f0(param_1);
          unaff_ESI[0x24] = iVar8;
          goto LAB_008d09af;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  *(undefined2 *)(unaff_ESI + 0x23) = 0;
  *(undefined2 *)((int)unaff_ESI + 0x8e) = 0;
  unaff_ESI[0x24] = 0;
LAB_008d09af: ;
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x4f532f32) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          Seek_InputStream_1c6d70((int)param_1,piVar4[2] + 0x40);
          uVar3 = FUN_008cc190(param_1);
          *(undefined2 *)(unaff_ESI + 0x25) = uVar3;
          uVar3 = FUN_008cc190(param_1);
          *(undefined2 *)((int)unaff_ESI + 0x96) = uVar3;
          return 1;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  *(undefined2 *)(unaff_ESI + 0x25) = 0;
  *(undefined2 *)((int)unaff_ESI + 0x96) = 0xffff;
  return 1;
}

// FUN_008d0a80 @ 0x008d0a80 (SporeApp(V2).c:762055)
void FUN_008d0a80(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1[0x1c] == 0) {
    piVar1 = FUN_008cebe0(param_1,0x636d6170);
    if (piVar1 != (int *)0x0) {
      piVar1 = FUN_008cc330(param_1[0x3a],(int *)param_1[0x37],piVar1[2],piVar1[3],0,(int *)0x0);
      piVar2 = FUN_008cfd50(param_1[0x3a],(short)param_1[0x22],*(short *)((int)param_1 + 0x8a));
      param_1[0x1c] = (int)piVar2;
      piVar2[2] = param_1[0x3c];
      FUN_008cc5d0(piVar1,(int *)0x0);
    }
  }
  return;
}

// FUN_008d0b00 @ 0x008d0b00 (SporeApp(V2).c:762076)
uint FUN_008d0b00(int *param_1, uint param_2)
{
  uint uVar1;
  
  if (param_1[8] != 0) {
    uVar1 = FUN_008b81a0(param_1[8],(ushort)param_2);
    return uVar1;
  }
  if ((param_1[9] != 0) && (param_1[0x1f] == 0)) {
    uVar1 = FUN_008bdfe0(param_1[9],(ushort)param_2);
    return uVar1;
  }
  if (param_1[10] != 0) {
    uVar1 = tsi_PFRGetGlyphIndex_20f8e0(param_1[10]);
    return uVar1;
  }
  FUN_008d0a80(param_1);
  if (param_1[0x1c] != 0) {
    uVar1 = FUN_008cfcb0(param_2,param_1[0x1c]);
    return uVar1;
  }
  return 0;
}

// FUN_008d0b60 @ 0x008d0b60 (SporeApp(V2).c:762103)
bool FUN_008d0b60(int *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  
  if (param_1[8] != 0) {
    return (bool)('\x01' - (9 < (ushort)(*(short *)(*(int *)(param_1[8] + 0x34) + (uint)param_2 * 2)
                                        - 0x30U)));
  }
  if ((param_1[9] == 0) || (param_1[0x1f] != 0)) {
    if (param_1[10] != 0) {
      return (bool)('\x01' - (9 < (ushort)(*(short *)(*(int *)(param_1[10] + 0xc) +
                                                     (uint)param_2 * 8) - 0x30U)));
    }
    FUN_008d0a80(param_1);
    if (param_1[0x1c] != 0) {
      iVar2 = 0;
      puVar3 = (ushort *)(param_1[0x1c] + 0x22);
      do {
        if (*puVar3 == param_2) {
          return true;
        }
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < 10);
      return false;
    }
  }
  else {
    uVar1 = 0x30;
    do {
      if (*(ushort *)(param_1[9] + 0x10 + (uint)uVar1 * 2) == param_2) {
        return true;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x3a);
  }
  return false;
}

// PrimeT2KInputStream @ 0x008d10c0 (SporeApp(V2).c:762335)
void PrimeT2KInputStream(int param_1, int param_2)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),param_2);
  }
  return;
}

// FUN_008d10f0 @ 0x008d10f0 (SporeApp(V2).c:762348) [ci_lift]
undefined4 * FUN_008d10f0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)ff_malloc();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_2;
    *puVar1 = 0xab1500ff;
    puVar1[0x2a] = 0xaa005501;
    puVar1[0x2b] = 0xa5a55a5a;
    puVar1[1] = 0;
    puVar1[0x29] = 0;
    iVar2 = ff_malloc();
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0;
      if (0 < (int)puVar1[2]) {
        do {
          *(undefined4 *)(puVar1[3] + iVar2 * 4) = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)puVar1[2]);
      }
      puVar1[0x14] = 0;
      puVar1[0x1b] = 0;
      puVar1[0x15] = 0;
      puVar1[0x1c] = 0;
      puVar1[0x16] = 0;
      puVar1[0x1d] = 0;
      puVar1[0x17] = 0;
      puVar1[0x1e] = 0;
      puVar1[0x18] = 0;
      puVar1[0x1f] = 0;
      puVar1[0x19] = 0;
      puVar1[0x20] = 0;
      puVar1[0x1a] = 0;
      puVar1[0x21] = 0;
      puVar1[0x22] = 1;
      puVar1[0x23] = 1;
      puVar1[0x24] = 1;
      puVar1[0x25] = 1;
      puVar1[0x26] = 1;
      puVar1[0x27] = 1;
      puVar1[0x28] = 1;
      return puVar1;
    }
    FUN_008a7770();
  }
  *param_1 = 0x2718;
  return (undefined4 *)0x0;
}

// FUN_008d11f0 @ 0x008d11f0 (SporeApp(V2).c:762404) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_008d11f0_ghidra(undefined4 *param_1)
{
  return (undefined4)FUN_008d10f0(param_1,0x1f5);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d1210 @ 0x008d1210 (SporeApp(V2).c:762413) [ci_lift]
void FUN_008d1210_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        if (*(int *)(iVar1 + iVar3 * 4) != 0) {
          FUN_008a7770();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    FUN_008a7770();
    FUN_008a7770();
  }
  return;
}

// tsi_AllocMem_1c6320 @ 0x008d1260 (SporeApp(V2).c:762440)
undefined4 * tsi_AllocMem_1c6320(int param_1, int param_2)
{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)ff_malloc();
  if ((puVar2 == (undefined4 *)0x0) && (param_1 != 0)) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x2718);
  }
  *puVar2 = 0xaa53c5aa;
  puVar2[1] = param_2;
  *(undefined1 *)((int)puVar2 + param_2 + 0x10) = 0x5a;
  *(undefined1 *)((int)puVar2 + param_2 + 0x11) = 0xf0;
  uVar1 = *(uint *)(param_1 + 8);
  if ((int)uVar1 <= *(int *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x271c);
  }
  uVar3 = *(uint *)(param_1 + 0xa4);
  iVar4 = 0;
  if (0 < (int)uVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xc) + uVar3 * 4) == 0) {
        *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar3 * 4) = puVar2;
        puVar2[2] = uVar3;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        break;
      }
      iVar4 = iVar4 + 1;
      uVar3 = (uVar3 + 1) % uVar1;
    } while (iVar4 < (int)uVar1);
  }
  *(uint *)(param_1 + 0xa4) = uVar3;
  if (iVar4 < (int)uVar1) {
    return puVar2 + 4;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
  longjmp((int *)(param_1 + 0x10),0x2721);
}

// tsi_ReAllocMem_1c63f0 @ 0x008d1330 (SporeApp(V2).c:762489) [ci_lift]
int * tsi_ReAllocMem_1c63f0_ghidra(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)(param_2 + -0x10);
  if ((((*piVar3 != -0x55ac3a56) && (param_1 != 0)) ||
      ((*(char *)(*(int *)(param_2 + -0xc) + 0x10 + (int)piVar3) != 'Z' && (param_1 != 0)))) ||
     ((*(char *)(*(int *)(param_2 + -0xc) + 0x11 + (int)piVar3) != -0x10 && (param_1 != 0)))) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x2719);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((*(int *)(param_1 + 4) < 1) || (*(int *)(param_1 + 8) < *(int *)(param_1 + 4))) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x271d);
  }
  iVar2 = *(int *)(param_2 + -8);
  piVar3 = (int *)ff_realloc_0f4c40();
  *(int **)(iVar1 + iVar2 * 4) = piVar3;
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x271e);
  }
  if (*piVar3 != -0x55ac3a56) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x2719);
  }
  piVar3[1] = param_3;
  *(undefined1 *)((int)piVar3 + param_3 + 0x10) = 0x5a;
  *(undefined1 *)((int)piVar3 + param_3 + 0x11) = 0xf0;
  if (*(int *)(param_1 + 8) <= iVar2) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x271f);
  }
  return piVar3 + 4;
}

// FUN_008d1440 @ 0x008d1440 (SporeApp(V2).c:762539) [ci_lift]
void FUN_008d1440_ghidra(int param_1, int param_2)
{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_2 + -0x10;
    if ((((*(int *)(param_2 + -0x10) != -0x55ac3a56) && (param_1 != 0)) ||
        ((*(char *)(*(int *)(param_2 + -0xc) + 0x10 + iVar1) != 'Z' && (param_1 != 0)))) ||
       ((*(char *)(*(int *)(param_2 + -0xc) + 0x11 + iVar1) != -0x10 && (param_1 != 0)))) {
      *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
      longjmp((int *)(param_1 + 0x10),0x2719);
    }
    if (*(int *)(*(int *)(param_1 + 0xc) + *(int *)(param_2 + -8) * 4) != iVar1) {
      *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
      longjmp((int *)(param_1 + 0x10),0x271f);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_2 + -8) * 4) = 0;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    FUN_008a7770();
  }
  return;
}

// FUN_008d14d0 @ 0x008d14d0 (SporeApp(V2).c:762567)
undefined4 * FUN_008d14d0(int param_1, uint param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x88 + param_3 * 4) != 0) {
    *(undefined4 *)(param_1 + 0x88 + param_3 * 4) = 0;
    if (*(uint *)(param_1 + 0x6c + param_3 * 4) < param_2) {
      FUN_008d1440(param_1,*(int *)(param_1 + 0x50 + param_3 * 4));
      puVar1 = tsi_AllocMem_1c6320(param_1,param_2);
      *(undefined4 **)(param_1 + 0x50 + param_3 * 4) = puVar1;
      *(uint *)(param_1 + 0x6c + param_3 * 4) = param_2;
    }
    return *(undefined4 **)(param_1 + 0x50 + param_3 * 4);
  }
  puVar1 = tsi_AllocMem_1c6320(param_1,param_2);
  return puVar1;
}

// FUN_008d1530 @ 0x008d1530 (SporeApp(V2).c:762588)
void FUN_008d1530(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x50);
  iVar2 = 7;
  do {
    FUN_008d1440(param_1,*piVar1);
    *piVar1 = 0;
    piVar1[7] = 0;
    piVar1[0xe] = 1;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_008d1570 @ 0x008d1570 (SporeApp(V2).c:762609) [ci_lift]
void FUN_008d1570_ghidra(int param_1)
{
  FUN_008d1530(param_1);
  FUN_008a7770();
  FUN_008a7770();
  return;
}

// util_FixDiv @ 0x008d1590 (SporeApp(V2).c:762620) [code_label]
int util_FixDiv(uint param_1, uint param_2)
{
  extern uint LAB_008d15be();
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar1 = -1;
    if (-1 < (int)param_2) goto LAB_008d15be;
    iVar1 = 1;
  }
  else {
    iVar1 = 1;
    if (-1 < (int)param_2) goto LAB_008d15be;
    iVar1 = -1;
  }
  param_2 = -param_2;
LAB_008d15be: ;
  uVar2 = (int)param_1 >> 0x10 & 0xffff;
  uVar3 = (int)param_2 >> 0x10 & 0xffff;
  return (((param_1 & 0xffff) * (param_2 & 0xffff) >> 0x10) + (param_2 & 0xffff) * uVar2 +
          (param_1 & 0xffff) * uVar3 + uVar2 * uVar3 * 0x10000) * iVar1;
}

// FUN_008d1600 @ 0x008d1600 (SporeApp(V2).c:762648) [code_label]
int FUN_008d1600(uint param_1, uint param_2)
{
  extern uint LAB_008d162d();
  uint uVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar2 = -1;
    if (-1 < (int)param_2) goto LAB_008d162d;
    iVar2 = 1;
  }
  else {
    iVar2 = 1;
    if (-1 < (int)param_2) goto LAB_008d162d;
    iVar2 = -1;
  }
  param_2 = -param_2;
LAB_008d162d: ;
  uVar1 = (int)param_1 >> 0x10 & 0xffff;
  return (((uVar1 * 0x10000 + (param_1 & 0xffff)) * ((int)param_2 >> 0x10 & 0xffffU) +
          (param_2 & 0xffff) * uVar1) * 0x400 + ((param_2 & 0xffff) * (param_1 & 0xffff) >> 6)) *
         iVar2;
}

// util_ShortFracMul_2048d0 @ 0x008d1670 (SporeApp(V2).c:762675) [code_label, partial_var]
int util_ShortFracMul_2048d0(uint param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  extern uint LAB_008d16a3();
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_2;
  param_2 = (uint)param_2;
  uVar3 = (uint)uVar1;
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar2 = -1;
    if (-1 < (short)uVar1) goto LAB_008d16a3;
    iVar2 = 1;
  }
  else {
    iVar2 = 1;
    if (-1 < (short)uVar1) goto LAB_008d16a3;
    iVar2 = -1;
  }
  uVar3 = -param_2 & 0xffff;
LAB_008d16a3: ;
  return (((param_1 & 0xffff) * uVar3 + 0x2000 >> 0xe) +
         ((int)param_1 >> 0x10 & 0xffffU) * uVar3 * 4) * iVar2;
}

// util_FixDiv_204930 @ 0x008d16d0 (SporeApp(V2).c:762704) [code_label]
int util_FixDiv_204930(uint param_1, uint param_2)
{
  extern uint LAB_008d16fc();
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar3 = -1;
    if (-1 < (int)param_2) goto LAB_008d16fc;
    iVar3 = 1;
  }
  else {
    iVar3 = 1;
    if (-1 < (int)param_2) goto LAB_008d16fc;
    iVar3 = -1;
  }
  param_2 = -param_2;
LAB_008d16fc: ;
  uVar1 = param_1 / param_2;
  for (uVar2 = param_1 % param_2; 0xffff < uVar2; uVar2 = uVar2 >> 1) {
    param_2 = (int)param_2 >> 1;
  }
  return ((uVar2 << 0x10) / param_2 + uVar1 * 0x10000) * iVar3;
}

// FUN_008d1730 @ 0x008d1730 (SporeApp(V2).c:762733)
int FUN_008d1730(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < 0x5a0001) {
    if (param_1 < 0) {
      param_1 = 0;
    }
  }
  else {
    param_1 = 0x5a0000;
  }
  iVar2 = param_1 / 0x5a + -0x8000;
  iVar1 = iVar2 * iVar2 >> 0xf;
  iVar3 = iVar1 * iVar2 >> 0xf;
  iVar2 = ((iVar1 * iVar1 >> 0xf) * 0x2c7 >> 0xf) + ((iVar3 * iVar1 >> 0xf) * 0x72 >> 0xf) +
          (iVar2 * 0x4716 >> 0xe) + (iVar1 * -0x37cc >> 0xf) + 0xb507 + (iVar3 * -0xe9e >> 0xf);
  if (0x10000 < iVar2) {
    iVar2 = 0x10000;
  }
  return iVar2;
}

// FUN_008d17d0 @ 0x008d17d0 (SporeApp(V2).c:762761)
uint FUN_008d17d0(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (param_1 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    return param_1;
  }
  if ((int)param_2 < (int)param_1) {
    uVar4 = ((int)param_2 >> 1) + param_1;
  }
  else {
    uVar4 = ((int)param_1 >> 1) + param_2;
  }
  uVar1 = util_FixDiv_204930(param_1,uVar4);
  iVar2 = util_FixDiv(param_1,uVar1);
  uVar1 = util_FixDiv_204930(param_2,uVar4);
  iVar3 = util_FixDiv(param_2,uVar1);
  uVar1 = (int)(iVar3 + 1 + iVar2 + uVar4) >> 1;
  uVar4 = util_FixDiv_204930(param_1,uVar1);
  iVar2 = util_FixDiv(param_1,uVar4);
  uVar4 = util_FixDiv_204930(param_2,uVar1);
  iVar3 = util_FixDiv(param_2,uVar4);
  uVar1 = (int)(iVar3 + 1 + iVar2 + uVar1) >> 1;
  uVar4 = util_FixDiv_204930(param_1,uVar1);
  iVar2 = util_FixDiv(param_1,uVar4);
  uVar4 = util_FixDiv_204930(param_2,uVar1);
  iVar3 = util_FixDiv(param_2,uVar4);
  return (int)(iVar3 + 1 + iVar2 + uVar1) >> 1;
}

// FUN_008d1960 @ 0x008d1960 (SporeApp(V2).c:762833)
undefined4 FUN_008d1960(uint param_1)
{
  if ((((((param_1 & 1) != 0) && (param_1 != ((int)param_1 / 3) * 3)) &&
       (param_1 != ((int)param_1 / 5) * 5)) && ((int)param_1 % 7 != 0)) &&
     (((int)param_1 < 0xc ||
      ((param_1 != ((int)param_1 / 0xb) * 0xb &&
       (((int)param_1 < 0xe || (param_1 != ((int)param_1 / 0xd) * 0xd)))))))) {
    return 1;
  }
  return 0;
}

// C_0O_IMECDIKM_1CharStrings_5_AA @ 0x008d1a00 (SporeApp(V2).c:762848)
int * C_0O_IMECDIKM_1CharStrings_5_AA(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = tsi_AllocMem_1c6320(param_1,0x30);
  piVar1[6] = param_3;
  piVar1[7] = param_4;
  piVar1[3] = param_2;
  uVar4 = ((param_2 * 2 + 3) / 3 + 2 + param_2 >> 1) * 2 + 3;
  *piVar1 = param_1;
  piVar1[2] = 0;
  piVar1[4] = 0;
  piVar1[9] = 0;
  piVar1[10] = 0x100;
  piVar1[0xb] = 0;
  iVar2 = FUN_008d1960(uVar4);
  while (iVar2 == 0) {
    uVar4 = uVar4 + 2;
    iVar2 = FUN_008d1960(uVar4);
  }
  piVar1[5] = uVar4;
  puVar3 = tsi_AllocMem_1c6320(param_1,uVar4 * 4);
  piVar1[8] = (int)puVar3;
  iVar2 = 0;
  if (0 < (int)uVar4) {
    do {
      *(undefined2 *)(piVar1[8] + iVar2 * 4) = 0xffff;
      *(undefined2 *)(piVar1[8] + 2 + iVar2 * 4) = 0xffff;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar4);
  }
  return piVar1;
}

// put_hashClass @ 0x008d1ac0 (SporeApp(V2).c:762888)
undefined4 put_hashClass(int param_1, uint param_2_, undefined2 *param_3)
{
  ushort param_2 = (ushort)param_2_;
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x20);
  uVar3 = (uint)param_2;
  while( true ) {
    iVar4 = (int)uVar3 % *(int *)(param_1 + 0x14);
    uVar1 = *(ushort *)(iVar2 + iVar4 * 4);
    if ((uVar1 == 0xffff) && (*(short *)(iVar2 + 2 + iVar4 * 4) == -1)) break;
    if (uVar1 == param_2) {
      *(int *)(param_1 + 4) = iVar4;
      *param_3 = *(undefined2 *)(iVar2 + 2 + iVar4 * 4);
      return 1;
    }
    uVar3 = iVar4 + 1;
  }
  *(int *)(param_1 + 4) = iVar4;
  *param_3 = 0xffff;
  return 0;
}

// FUN_008d1b30 @ 0x008d1b30 (SporeApp(V2).c:762916) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_008d1b30_ghidra(int param_1, byte *param_2, undefined2 *param_3)
{
  extern uint LAB_008d1be7();
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = 0;
  iVar7 = *(int *)(param_1 + 0x20);
  bVar1 = *param_2;
  pbVar9 = param_2;
  while (bVar1 != 0) {
    iVar4 = (iVar4 * 0x100 + (int)(char)bVar1) % iVar3;
    pbVar8 = pbVar9 + 1;
    pbVar9 = pbVar9 + 1;
    bVar1 = *pbVar8;
  }
  for (; (sVar2 = *(short *)(iVar7 + iVar4 * 4), sVar2 != -1 ||
         (*(short *)(iVar7 + 2 + iVar4 * 4) != -1)); iVar4 = (iVar4 + 1) % iVar3) {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2,sVar2);
    if (iVar5 != 0) {
      *(int *)(param_1 + 4) = iVar4;
      *param_3 = *(undefined2 *)(iVar7 + 2 + iVar4 * 4);
      return 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if ((iVar3 != 0) && (uVar10 = 0, 0 < *(int *)(param_1 + 0x2c))) {
    uVar6 = 0;
    do {
      pbVar9 = *(byte **)(iVar3 + uVar6 * 8);
      pbVar8 = param_2;
      do {
        bVar1 = *pbVar9;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_008d1be7: ;
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_008d1bec;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_008d1be7;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_008d1bec: ;
      if (iVar7 == 0) {
        *param_3 = *(undefined2 *)(iVar3 + 4 + (uVar10 & 0xffff) * 8);
        return 1;
      }
      uVar10 = uVar10 + 1;
      uVar6 = uVar10 & 0xffff;
    } while ((int)uVar6 < *(int *)(param_1 + 0x2c));
  }
  *(int *)(param_1 + 4) = iVar4;
  *param_3 = 0xffff;
  return 0;
}

// FUN_008d1c50 @ 0x008d1c50 (SporeApp(V2).c:762989) [ci_lift, unknown_ret]
undefined4 FUN_008d1c50_ghidra(int param_1, undefined4 param_2, uint param_3_, byte *param_4)
{
  undefined2 param_3 = (undefined2)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar2 = param_1;
  iVar1 = *(int *)(param_1 + 0x20);
  uVar4 = (ushort)param_2;
  if (param_4 == (byte *)0x0) {
    iVar3 = put_hashClass(param_1,uVar4,(undefined2 *)&param_1);
  }
  else {
    iVar3 = FUN_008d1b30(param_1,param_4,(undefined2 *)&param_1);
  }
  if (iVar3 != 0) {
    *(undefined2 *)(iVar1 + 2 + *(int *)(iVar2 + 4) * 4) = param_3;
    return GHIDRA_UNKNOWN_RET;
  }
  *(ushort *)(iVar1 + *(int *)(iVar2 + 4) * 4) = uVar4;
  *(undefined2 *)(iVar1 + 2 + *(int *)(iVar2 + 4) * 4) = param_3;
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d1cb0 @ 0x008d1cb0 (SporeApp(V2).c:763018)
void FUN_008d1cb0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    if (param_1[9] != 0) {
      FUN_008d1440(*param_1,param_1[9]);
    }
    FUN_008d1440(*param_1,param_1[8]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008d1cf0 @ 0x008d1cf0 (SporeApp(V2).c:763033)
uint FUN_008d1cf0(double param_1_, double param_2_, double param_3_, float *param_4, ushort *param_5, uint param_6)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = ABS(param_1);
  if (param_2 <= fVar1) {
    fVar2 = -1.0;
    if ((param_1 < -1.0) || (fVar2 = 1.0, 1.0 < param_1)) {
      param_1 = fVar2;
    }
  }
  else {
    param_1 = 0.0;
  }
  *param_4 = param_1;
  if (param_3 <= fVar1) {
    if (200 < param_6) {
      param_4 = (float *)(uint)*param_5;
      if (*param_5 < 0xfffd) {
        *param_5 = (ushort)((int)param_4 + 1U);
        return CONCAT31((int3)((int)param_4 + 1U >> 8),1);
      }
    }
  }
  else {
    if ((*param_5 == 0) || (*param_5 == 0xffff)) {
      *param_5 = 0;
      return 0;
    }
    param_4 = (float *)0xffff;
    *param_5 = 0xffff;
  }
  return (uint)param_4 & 0xffffff00;
}

// FUN_008d20c0 @ 0x008d20c0 (SporeApp(V2).c:763073) [regvars, vcall_this_explicit]
undefined4 FUN_008d20c0(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x260) = 0;
    *(undefined4 *)(param_1 + 800) = 0;
    piVar1 = *(int **)(param_1 + 0x364);
    *(undefined4 *)(param_1 + 0x368) = 0;
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x364) = 0;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// EA_Input_InputMan_GetControllerDeviceInfo @ 0x008d2330 (SporeApp(V2).c:763098) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_this_explicit]
void EA_Input_InputMan_GetControllerDeviceInfo_ghidra(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x448);
  undefined4 stack0xfffff94c;
  undefined4 stack0xfffff95c;
  undefined4 stack0xfffff970;
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
  short *psVar7;
#define local_448 GHIDRA_FARR(undefined1, [28], 0x448)
#define awStack_42c GHIDRA_FARR(wchar_t, [534], 0x42c)
  
  pwVar5 = (wchar_t *)(param_2 + 3);
  pwVar3 = L"Controller";
  *param_2 = 1;
  param_2[1] = 6;
  param_2[2] = param_1;
  do {
    wVar1 = *pwVar3;
    *(wchar_t *)((int)(param_2 + -(int)(((uint)GIMG(0x1435828) - 0xcu) / 4u)) + (int)pwVar3) = wVar1;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  iVar4 = param_1 * 0xc0;
  if (*(char *)(iVar4 + 0xd8 + (int)this) == '\0') {
    if (*(int *)((int)this + iVar4 + 0xe0) != 0) {
      memset(local_448,0,0x448);
      iVar6 = (**(code **)(**(int **)((int)this + iVar4 + 0xe0) + 0x3c))((void *)(*(int *)((int)this + iVar4 + 0xe0)));
      if (-1 < iVar6) {
        wcsncpy(pwVar5,awStack_42c,0x40);
        *(undefined2 *)((int)param_2 + 0x8a) = 0;
        psVar7 = FUN_0092cc90(pwVar5,(wint_t *)L"xbox");
        if ((psVar7 != (short *)0x0) &&
           (psVar7 = FUN_0092cc90(pwVar5,(wint_t *)&DAT_014357f0), psVar7 != (short *)0x0))
        goto LAB_008d239f;
        memset(&stack0xfffff970,0,0x23c);
        iVar6 = (**(code **)(**(int **)((int)this + iVar4 + 0xe0) + 0x38))((void *)(*(int *)((int)this + iVar4 + 0xe0)));
        if ((-1 < iVar6) &&
           (piVar2 = *(int **)((int)this + iVar4 + 0xe0),
           iVar6 = (**(code **)(*piVar2 + 0x38))(piVar2,&stack0xfffff95c,0x10,1), -1 < iVar6)) {
          return;
        }
        piVar2 = *(int **)((int)this + iVar4 + 0xe0);
        iVar6 = (**(code **)(*piVar2 + 0x38))(piVar2,&stack0xfffff95c,8,1);
        if ((-1 < iVar6) &&
           (piVar2 = *(int **)((int)this + iVar4 + 0xe0),
           iVar4 = (**(code **)(*piVar2 + 0x38))(piVar2,&stack0xfffff94c,0x14,1), -1 < iVar4)) {
          param_2[1] = 1;
        }
      }
    }
    return;
  }
  pwVar5 = L"XInput Controller";
  do {
    wVar1 = *pwVar5;
    *(wchar_t *)((int)(param_2 + -(int)((uint)GIMG(0x14357f8) / 4u)) + (int)pwVar5) = wVar1;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
LAB_008d239f: ;
  param_2[1] = 3;
  return;
}
#undef local_448
#undef awStack_42c

// FUN_008d24e0 @ 0x008d24e0 (SporeApp(V2).c:763164)
int FUN_008d24e0(void *this, int param_1, int param_2, double param_3_, int param_4_, uint param_5)
{
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  short sVar1;
  ushort uVar2;
  float fVar3;
  uint3 uVar4;
  
  if (param_4 == '\0') {
    param_3 = param_3 * 3.0518044e-05 - 1.0;
  }
  fVar3 = ABS(param_3);
  if (fVar3 < *(float *)((int)this + 0x24)) {
    param_3 = 0.0;
  }
  *(float *)(param_1 + 0x3c + param_2 * 4) = param_3;
  uVar4 = (uint3)((uint)param_1 >> 8);
  if (*(float *)((int)this + 0x28) <= fVar3) {
    if ((200 < param_5) && (uVar2 = *(ushort *)(param_1 + 0xc + param_2 * 2), uVar2 < 0xfffd)) {
      *(ushort *)(param_1 + 0xc + param_2 * 2) = uVar2 + 1;
      return CONCAT31(uVar4,1);
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 0xc + param_2 * 2);
    if ((sVar1 == 0) || (sVar1 == -1)) {
      *(undefined2 *)(param_1 + 0xc + param_2 * 2) = 0;
      return (uint)uVar4 << 8;
    }
    *(undefined2 *)(param_1 + 0xc + param_2 * 2) = 0xffff;
  }
  return (uint)uVar4 << 8;
}

// FUN_008d2590 @ 0x008d2590 (SporeApp(V2).c:763205) [ci_lift, frame, global_type_by_use, regvars, vcall_this, vcall_this_explicit]
#undef DAT_01667a5c
#define DAT_01667a5c (*(code * *)GIMG(0x1667a5c))
void FUN_008d2590_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xe0);
  int iVar1;
  short sVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  ushort *puVar7;
  undefined4 unaff_EBP;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  char cVar16;
  float fVar17;
#define uStack_e0 GHIDRA_FVAR(uint, 0xe0)
#define iStack_dc GHIDRA_FVAR(int, 0xdc)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c0 GHIDRA_FVAR(short, 0xc0)
#define sStack_be GHIDRA_FVAR(short, 0xbe)
#define sStack_bc GHIDRA_FVAR(short, 0xbc)
#define sStack_ba GHIDRA_FVAR(short, 0xba)
#define aiStack_b8 GHIDRA_FARR(int, [3], 0xb8)
#define local_ac GHIDRA_FARR(undefined1, [4], 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define abStack_88 GHIDRA_FARR(byte, [132], 0x88)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1 * 0xc0 + 0x34 + (int)this;
  DVar3 = GetTickCount();
  uVar10 = 0;
  if (*(char *)(iVar1 + 0xa4) != '\0') {
    iVar4 = (*DAT_01667a5c)(*(undefined4 *)(iVar1 + 0xa8),&local_c0);
    if (iVar4 != 0) {
      if (*(char *)(iVar1 + 0x9c) == '\0') {
        return;
      }
      *(undefined1 *)(iVar1 + 0x9c) = 0;
      (**(code **)(*(int *)this + 0x20))((void *)(this), iVar1,0);
      return;
    }
    if (*(char *)(iVar1 + 0x9c) == '\0') {
      *(undefined1 *)(iVar1 + 0x9c) = 1;
      (**(code **)(*(int *)this + 0x20))((void *)(this), iVar1,1);
    }
    *(float *)(iVar1 + 0x3c) = ((float)(int)local_c0 + 0.5) * 3.0518e-05;
    pfVar8 = (float *)(iVar1 + 0x3c);
    *(float *)(iVar1 + 0x40) = ((float)(int)sStack_be + 0.5) * 3.0518e-05;
    *(float *)(iVar1 + 0x44) = ((float)(int)sStack_bc + 0.5) * 3.0518e-05;
    puVar7 = (ushort *)(iVar1 + 0xc);
    *(float *)(iVar1 + 0x48) = ((float)(int)sStack_ba + 0.5) * 3.0518e-05;
    do {
      uVar5 = FUN_008d1cf0(*pfVar8,*(float *)((int)this + 0x24),*(float *)((int)this + 0x28),pfVar8,
                           puVar7,0);
      if ((char)uVar5 != '\0') {
        unaff_EBP = 0x1000000;
      }
      puVar7 = puVar7 + 1;
      uVar10 = uVar10 + 1;
      pfVar8 = pfVar8 + 1;
    } while (uVar10 < 4);
    *(float *)(iVar1 + 0x5c) = (float)(DVar3 >> 2 & 1);
    *(float *)(iVar1 + 0x60) = (float)(DVar3 & 1);
    *(float *)(iVar1 + 100) = (float)(DVar3 >> 3 & 1);
    pfVar8 = (float *)(iVar1 + 0x5c);
    *(float *)(iVar1 + 0x68) = (float)(DVar3 >> 1 & 1);
    *(float *)(iVar1 + 0x6c) = (float)(DVar3 >> 0xe & 1);
    *(float *)(iVar1 + 0x70) = (float)(DVar3 >> 0xf & 1);
    *(float *)(iVar1 + 0x74) = (float)(DVar3 >> 0xc & 2);
    *(float *)(iVar1 + 0x78) = (float)(DVar3 >> 0xb & 2);
    *(float *)(iVar1 + 0x7c) = (float)(DVar3 >> 5 & 1);
    *(float *)(iVar1 + 0x80) = (float)(DVar3 >> 4 & 1);
    *(float *)(iVar1 + 0x84) = (float)(DVar3 >> 8 & 1);
    *(float *)(iVar1 + 0x88) = (float)(DVar3 >> 9 & 1);
    *(float *)(iVar1 + 0x8c) = (float)(DVar3 >> 0x10 & 0xff) * 0.0039215684;
    *(float *)(iVar1 + 0x94) = (float)(DVar3 >> 6 & 1);
    *(float *)(iVar1 + 0x90) = (float)(DVar3 >> 0x18) * 0.0039215684;
    *(float *)(iVar1 + 0x98) = (float)(DVar3 >> 7 & 1);
    uVar10 = 0;
    puVar7 = (ushort *)(iVar1 + 0x1c);
    do {
      uVar5 = FUN_008d1cf0(*pfVar8,*(float *)(iStack_dc + 0x24),*(float *)(iStack_dc + 0x28),pfVar8,
                           puVar7,0);
      if ((char)uVar5 != '\0') {
        unaff_EBP = 0x1000000;
      }
      cVar16 = (char)((uint)unaff_EBP >> 0x18);
      uVar10 = uVar10 + 1;
      puVar7 = puVar7 + 1;
      pfVar8 = pfVar8 + 1;
    } while (uVar10 < 0x10);
    goto LAB_008d2b2c;
  }
  piVar9 = *(int **)(iVar1 + 0xac);
  if (piVar9 == (int *)0x0) {
    return;
  }
  aiStack_b8[2] = 0;
  memset(local_ac,0,0x4c);
  iVar4 = (**(code **)(*piVar9 + 100))(piVar9);
  if (((iVar4 < 0) &&
      ((iVar4 = (**(code **)(**(int **)(iVar1 + 0xac) + 0x1c))((void *)(*(int *)(iVar1 + 0xac)), *(int **)(iVar1 + 0xac)), iVar4 < 0
       || (iVar4 = (**(code **)(**(int **)(iVar1 + 0xac) + 100))((void *)(*(int *)(iVar1 + 0xac)), *(int **)(iVar1 + 0xac)), iVar4 < 0
          )))) ||
     (iVar4 = (**(code **)(**(int **)(iVar1 + 0xac) + 0x24))
                        ((void *)(*(int *)(iVar1 + 0xac)), *(int **)(iVar1 + 0xac),0x50,aiStack_b8), iVar4 < 0)) {
    memset(aiStack_b8,0,0x50);
    if (*(char *)(iVar1 + 0x9c) != '\0') {
      *(undefined1 *)(iVar1 + 0x9c) = 0;
      uVar15 = 0;
      goto LAB_008d293c;
    }
  }
  else if (*(char *)(iVar1 + 0x9c) == '\0') {
    *(undefined1 *)(iVar1 + 0x9c) = 1;
    uVar15 = 1;
LAB_008d293c: ;
    (**(code **)(*(int *)this + 0x20))((void *)(this), iVar1,uVar15);
  }
  aiStack_b8[1] = 0xffff - aiStack_b8[1];
  iStack_a8 = 0xffff - iStack_a8;
  piVar9 = (int *)(iVar1 + 0xb0);
  do {
    uVar5 = uVar10;
    uVar15 = FUN_008d24e0(this,iVar1,uVar5,(float)aiStack_b8[*piVar9],'\0',0);
    if ((char)uVar15 != '\0') {
      unaff_EBP = 0x1000000;
    }
    cVar16 = (char)((uint)unaff_EBP >> 0x18);
    uVar10 = uVar5 + 1;
    piVar9 = piVar9 + 1;
  } while (uVar10 < 4);
  fVar14 = 0.0;
  if ((iStack_98 == -1) || ((short)iStack_98 == -1)) {
    fVar12 = (float10)0.0;
    fVar17 = 0.0;
  }
  else {
    fVar11 = (float10)iStack_98;
    if (iStack_98 < 0) {
      fVar11 = fVar11 + (float10)4.2949673e+09;
    }
    fVar12 = (float10)fsin(fVar11 * (float10)0.00017453292);
    fVar11 = (float10)fcos(fVar11 * (float10)0.00017453292);
    fVar17 = (float)fVar11;
  }
  uVar15 = FUN_008d24e0(this,iVar1,uVar10,(float)fVar12,'\x01',0);
  if ((char)uVar15 != '\0') {
    cVar16 = '\x01';
  }
  uVar15 = FUN_008d24e0(this,iVar1,uVar5 + 2,fVar17,'\x01',0);
  if ((char)uVar15 != '\0') {
    cVar16 = '\x01';
  }
  iVar4 = iStack_4 * 0x30 + uVar5 + 3;
  pfVar8 = (float *)(iVar1 + 0x5c);
  *(float *)((int)this + iVar4 * 4 + 0x70) = fVar14;
  *(float *)((int)this + iVar4 * 4 + 0x74) = fVar14;
  uStack_e0 = 0;
  psVar6 = (short *)(iVar1 + 0x1c);
  do {
    fVar17 = fVar14;
    if ((abStack_88[uStack_e0] & 0x80) != 0) {
      fVar17 = 1.0;
    }
    fVar13 = fVar17;
    if (ABS(fVar17) < *(float *)((int)this + 0x24)) {
      fVar13 = fVar14;
    }
    *pfVar8 = fVar13;
    if (ABS(fVar17) < *(float *)((int)this + 0x28)) {
      if ((*psVar6 == 0) || (*psVar6 == -1)) {
        sVar2 = 0;
      }
      else {
        sVar2 = -1;
      }
      *psVar6 = sVar2;
    }
    pfVar8 = pfVar8 + 1;
    psVar6 = psVar6 + 1;
    uStack_e0 = uStack_e0 + 1;
  } while (uStack_e0 < 0x10);
LAB_008d2b2c: ;
  if (cVar16 != '\0') {
    *(undefined4 *)(iVar1 + 0xa0) = uStack_cc;
  }
  return;
}
#undef uStack_e0
#undef iStack_dc
#undef uStack_cc
#undef local_c0
#undef sStack_be
#undef sStack_bc
#undef sStack_ba
#undef aiStack_b8
#undef local_ac
#undef iStack_a8
#undef iStack_98
#undef abStack_88
#undef iStack_4
#undef DAT_01667a5c
#define DAT_01667a5c (*(undefined * *)GIMG(0x1667a5c))

// FUN_008d2db0 @ 0x008d2db0 (SporeApp(V2).c:763404)
byte FUN_008d2db0(void)
{
  ushort uVar1;
  byte bVar2;
  
  uVar1 = GetAsyncKeyState(0x10);
  bVar2 = (uVar1 & 0x8000) != 0;
  uVar1 = GetAsyncKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 2;
  }
  uVar1 = GetAsyncKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 4;
  }
  uVar1 = GetAsyncKeyState(0x5b);
  if (((uVar1 & 0x8000) != 0) || (uVar1 = GetAsyncKeyState(0x5c), (uVar1 & 0x8000) != 0)) {
    bVar2 = bVar2 | 0x10;
  }
  return bVar2;
}

// FUN_008d2f30 @ 0x008d2f30 (SporeApp(V2).c:763429) [frame]
undefined4 FUN_008d2f30(LONG *param_1, LONG *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(tagPOINT, 0x8)
  
  GetCursorPos(&local_8);
  *param_1 = local_8.x;
  *param_2 = local_8.y;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_8

// FUN_008d2f60 @ 0x008d2f60 (SporeApp(V2).c:763442) [frame]
undefined4 FUN_008d2f60(int param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x8);
  char param_3 = (char)param_3_;
  BOOL BVar1;
#define local_8 GHIDRA_FVAR(tagPOINT, 0x8)
  
  if (param_3 != '\0') {
    GetCursorPos(&local_8);
    BVar1 = SetCursorPos(param_1 + local_8.x,param_2 + local_8.y);
    return CONCAT31((int3)((uint)BVar1 >> 8),1);
  }
  BVar1 = SetCursorPos(param_1,param_2);
  return CONCAT31((int3)((uint)BVar1 >> 8),1);
}
#undef local_8

// FUN_008d2fb0 @ 0x008d2fb0 (SporeApp(V2).c:763459) [frame]
uint FUN_008d2fb0(int param_1)
{
  GHIDRA_FRAME(0x28);
  ushort uVar1;
  int iVar2;
  int aiStackY_fc8 [5];
  int aiStackY_fb4 [992];
  undefined4 uStackY_34;
#define local_28 GHIDRA_FARR(int, [10], 0x28)
  
  if (param_1 - 1000U < 0x3ed) {
    uStackY_34 = 0x8d301d;
    iVar2 = GetSystemMetrics(0x17);
    if (iVar2 != 0) {
      param_1 = aiStackY_fc8[param_1];
    }
    uStackY_34 = 0x8d3036;
    uVar1 = GetAsyncKeyState(aiStackY_fb4[param_1]);
    return (uint)(uVar1 >> 0xf);
  }
  return param_1 - 1000U & 0xffffff00;
}
#undef local_28

// InitXInputFunctions @ 0x008d3080 (SporeApp(V2).c:763486)
#undef DAT_01667a5c
#undef _DAT_01667a60
#undef _DAT_01667a64
#undef _DAT_01667a68
#define DAT_01667a5c (*(FARPROC *)GIMG(0x1667a5c))
#define _DAT_01667a60 (*(undefined4 *)GIMG(0x1667a60))
#define _DAT_01667a64 (*(undefined4 *)GIMG(0x1667a64))
#define _DAT_01667a68 (*(undefined4 *)GIMG(0x1667a68))
bool InitXInputFunctions(void)
{
  HMODULE hModule;
  
  if (DAT_01667a71 == '\0') {
    DAT_01667a71 = '\x01';
    hModule = LoadLibraryA("xinput9_1_0.dll");
    if (((hModule != (HMODULE)0x0) ||
        (hModule = LoadLibraryA("xinput1_1.dll"), hModule != (HMODULE)0x0)) ||
       (hModule = LoadLibraryA("xinput9_1_0.dll"), hModule != (HMODULE)0x0)) {
      DAT_01667a5c = GetProcAddress(hModule,"XInputGetState");
      _DAT_01667a60 = GetProcAddress(hModule,"XInputSetState");
      _DAT_01667a64 = GetProcAddress(hModule,"XInputGetCapabilities");
      _DAT_01667a68 = GetProcAddress(hModule,"XInputGetDSoundAudioDeviceGuids");
    }
  }
  return DAT_01667a5c != (FARPROC)0x0;
}
#undef DAT_01667a5c
#undef _DAT_01667a60
#undef _DAT_01667a64
#undef _DAT_01667a68
#define DAT_01667a5c (*(undefined * *)GIMG(0x1667a5c))

// FUN_008d3110 @ 0x008d3110 (SporeApp(V2).c:763508)
undefined4 FUN_008d3110(void)
{
  return DAT_01667a6c;
}

// FUN_008d3120 @ 0x008d3120 (SporeApp(V2).c:763516)
undefined4 FUN_008d3120(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01667a6c;
  DAT_01667a6c = param_1;
  return uVar1;
}

// FUN_008d3130 @ 0x008d3130 (SporeApp(V2).c:763528) [vcall_this_explicit]
void FUN_008d3130(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0143592c;
  if (*(char *)(param_1 + 8) != '\0') {
    *(undefined1 *)(param_1 + 8) = 0;
    param_1[0x38] = 0;
    param_1[0x68] = 0;
    param_1[0x98] = 0;
    param_1[200] = 0;
    piVar1 = (int *)param_1[0xd9];
    param_1[0xda] = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      param_1[0xd9] = 0;
    }
  }
  param_1[0xd1] = &PTR_LAB_014357e4;
  param_1[0xcd] = &PTR_LAB_014357e4;
  puVar2 = param_1 + 0xcd;
  iVar3 = 3;
  do {
    puVar2 = puVar2 + -0x30;
    iVar3 = iVar3 + -1;
    *puVar2 = &PTR_LAB_014357e4;
  } while (-1 < iVar3);
  return;
}

// FUN_008d31b0 @ 0x008d31b0 (SporeApp(V2).c:763563) [ci_lift, vcall_unknown_this]
void FUN_008d31b0_ghidra(void *param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_008d2590(param_1,uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  if (*(code **)((int)param_1 + 0xc) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xc))(param_1,*(undefined4 *)((int)param_1 + 0x10));
  }
  return;
}

// FUN_008d3200 @ 0x008d3200 (SporeApp(V2).c:763581) [regvars]
uint FUN_008d3200(int param_1, uint param_2)
{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  if (param_1 - 1000U < 5) {
    uVar3 = FUN_008d2fb0(param_1);
    return uVar3;
  }
  uVar3 = param_1 - 1;
  switch(param_1) {
  case 1: ;
  case 2: ;
  case 4: ;
  case 5: ;
  case 6: ;
switchD_008d322b_caseD_1: ;
    return uVar3 & 0xffffff00;
  }
  if (param_2 != 0x3ff) {
    bVar1 = FUN_008d2db0();
    uVar3 = CONCAT31(extraout_var,bVar1);
    if ((param_2 & 0x17) != uVar3) goto switchD_008d322b_caseD_1;
  }
  uVar2 = GetAsyncKeyState(param_1);
  return (uint)(uVar2 >> 0xf);
}

// FUN_008d32b0 @ 0x008d32b0 (SporeApp(V2).c:763614) [frame]
undefined4 FUN_008d32b0(LONG *param_1, LONG *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(tagPOINT, 0x8)
  
  GetCursorPos(&local_8);
  *param_1 = local_8.x;
  *param_2 = local_8.y;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_8

// FUN_008d32f0 @ 0x008d32f0 (SporeApp(V2).c:763627)
undefined4 * FUN_008d32f0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[9] = 0x3ca3d70a;
  param_1[10] = 0x3f000000;
  *param_1 = &PTR_FUN_0143592c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  puVar2 = param_1 + 0xd;
  iVar1 = 3;
  do {
    *puVar2 = &PTR_LAB_01435960;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 0x27) = 0;
    puVar2[0x28] = 0;
    *(undefined1 *)(puVar2 + 0x29) = 0;
    puVar2[0x2b] = 0;
    memset(puVar2 + 3,0,0x30);
    memset(puVar2 + 0xf,0,0x60);
    puVar2[0x2c] = 0;
    puVar2[0x2d] = 0;
    puVar2[0x2e] = 0;
    puVar2[0x2f] = 0;
    puVar2 = puVar2 + 0x30;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  param_1[0xcd] = &PTR_LAB_01435850;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  param_1[0xd5] = 0x80000000;
  param_1[0xd6] = 0x80000000;
  param_1[0xd1] = &PTR_LAB_01435884;
  param_1[0xd7] = 0x7fffffff;
  param_1[0xd8] = 0x7fffffff;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  return param_1;
}

// FUN_008d3430 @ 0x008d3430 (SporeApp(V2).c:763688)
undefined4 * FUN_008d3430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008d3130(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008d34d0 @ 0x008d34d0 (SporeApp(V2).c:763700)
void FUN_008d34d0(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0xfe;
  return;
}

// FindActiveEvent @ 0x008d3530 (SporeApp(V2).c:763734)
char * FindActiveEvent(void *this, int param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((int)this + 0x388);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      if (((*(int *)((int)this + 0x14) == param_1) && (*(char *)((int)this + 0x1c) == param_2)) &&
         (*(char *)((int)this + 0x1d) == param_3)) {
        return (char *)((int)this + 8);
      }
      uVar2 = uVar2 + 1;
      this = (char *)((int)this + 0x1c);
    } while (uVar2 < *puVar1);
  }
  return (char *)0x0;
}

// FindActiveEvent_02eb60 @ 0x008d3580 (SporeApp(V2).c:763757)
char * FindActiveEvent_02eb60(void *this, int param_1, int param_2, int param_3, uint param_4_)
{
  ushort param_4 = (ushort)param_4_;
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((int)this + 0x388);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      if ((((*(int *)((int)this + 0xc) == param_1) && (*(char *)((int)this + 0x1c) == param_2)) &&
          (*(char *)((int)this + 0x1d) == param_3)) &&
         ((param_4 & *(ushort *)((int)this + 0x1e)) != 0)) {
        return (char *)((int)this + 8);
      }
      uVar2 = uVar2 + 1;
      this = (char *)((int)this + 0x1c);
    } while (uVar2 < *puVar1);
  }
  return (char *)0x0;
}

// FUN_008d35d0 @ 0x008d35d0 (SporeApp(V2).c:763781) [frame, vcall_this]
void FUN_008d35d0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_1c GHIDRA_FARR(int, [5], 0x1c)
#define local_8 GHIDRA_FVAR(undefined2, 0x8)
#define uStack_6 GHIDRA_FVAR(ushort, 0x6)
  
  piVar1 = param_1;
  piVar3 = local_1c;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  *(int *)((int)this + 0x388) = *(int *)((int)this + 0x388) + -1;
  piVar1 = (int *)((int)this + *(int *)((int)this + 0x388) * 0x1c + 8);
  if (param_1 < piVar1) {
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *piVar1;
      piVar1 = piVar1 + 1;
      param_1 = param_1 + 1;
    }
  }
  if (((local_1c[0] != 0) && (*(code **)(local_1c[0] + 0x10) != (code *)0x0)) &&
     ((uStack_6 & 0x2000) == 0)) {
    (**(code **)(local_1c[0] + 0x10))((void *)(local_1c + 0), param_2,local_1c,*(undefined4 *)(local_1c[0] + 0x14));
  }
  if ((local_1c[2] != 0) && ((uStack_6 & 0x1000) == 0)) {
    piVar1 = (int *)FindActiveEvent_02eb60(this,local_1c[2],(int)(char)local_8,
                                 (int)(char)((ushort)local_8 >> 8),0x1000);
    if (piVar1 != (int *)0x0) {
      FUN_008d35d0(this,piVar1,param_2);
    }
  }
  return;
}
#undef local_1c
#undef local_8
#undef uStack_6

// FUN_008d3690 @ 0x008d3690 (SporeApp(V2).c:763823)
void FUN_008d3690(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 0x388);
  uVar3 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)((int)this + 0x14);
    do {
      if (((piVar1[-2] == param_1[1]) && (piVar1[-3] == *param_1)) && (*piVar1 == param_1[3])) {
        uVar3 = uVar3 + 1;
      }
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(ushort *)(param_1 + 6) = (ushort)(1 < uVar3);
  FUN_008d35d0(this,param_1,0x5ece0001);
  return;
}

// EA_Input_TriggerDispatcher_IsActive @ 0x008d36f0 (SporeApp(V2).c:763849) [regvars]
uint EA_Input_TriggerDispatcher_IsActive(void *this, int param_1, int param_2, int param_3)
{
  char *in_EAX;
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0;
    if (*(uint *)((int)this + 0x388) != 0) {
      in_EAX = (char *)((int)this + 0x1d);
      do {
        if (((*(int *)(in_EAX + -0x11) == param_1) && ((param_2 == -2 || (param_2 == *in_EAX)))) &&
           ((param_3 == 7 || (param_3 == in_EAX[-1])))) {
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
        uVar1 = uVar1 + 1;
        in_EAX = in_EAX + 0x1c;
      } while (uVar1 < *(uint *)((int)this + 0x388));
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_008d3750 @ 0x008d3750 (SporeApp(V2).c:763874)
void FUN_008d3750(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  ushort uStack_6;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar6 + 4, puVar6 != param_2) {
      uVar1 = puVar6[1];
      uVar2 = puVar6[3];
      uVar3 = puVar6[2];
      uVar4 = *puVar6;
      puVar7 = puVar6;
      if (puVar6 != param_1) {
        uStack_6 = (ushort)(uVar3 >> 0x10);
        puVar5 = puVar6;
        do {
          puVar8 = puVar5 + -4;
          bVar9 = uVar4 < *puVar8;
          if ((uVar4 == *puVar8) &&
             (bVar9 = *(ushort *)((int)puVar5 + -6) <= uStack_6,
             uStack_6 == *(ushort *)((int)puVar5 + -6))) {
            if ((ushort)uVar3 == (ushort)puVar5[-2]) {
              bVar9 = uVar1 < puVar5[-3];
            }
            else {
              bVar9 = (ushort)puVar5[-2] < (ushort)uVar3;
            }
          }
          if (!bVar9) break;
          *puVar7 = *puVar8;
          puVar7[1] = puVar5[-3];
          puVar7[2] = puVar5[-2];
          puVar7[3] = puVar5[-1];
          puVar7 = puVar7 + -4;
          puVar5 = puVar8;
        } while (puVar7 != param_1);
      }
      *puVar7 = uVar4;
      puVar7[1] = uVar1;
      puVar7[2] = uVar3;
      puVar7[3] = uVar2;
    }
  }
  return;
}

// FUN_008d3820 @ 0x008d3820 (SporeApp(V2).c:763932)
void FUN_008d3820(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  ushort uStack_6;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    uVar4 = *param_1;
    uStack_6 = (ushort)(uVar2 >> 0x10);
    puVar7 = param_1;
    puVar5 = param_1;
    while( true ) {
      puVar6 = puVar5 + -4;
      bVar8 = uVar4 < *puVar6;
      if ((uVar4 == *puVar6) &&
         (bVar8 = *(ushort *)((int)puVar5 + -6) <= uStack_6,
         uStack_6 == *(ushort *)((int)puVar5 + -6))) {
        if ((ushort)uVar2 == (ushort)puVar5[-2]) {
          bVar8 = uVar1 < puVar5[-3];
        }
        else {
          bVar8 = (ushort)puVar5[-2] < (ushort)uVar2;
        }
      }
      if (!bVar8) break;
      *puVar7 = *puVar6;
      puVar7[1] = puVar5[-3];
      puVar7[2] = puVar5[-2];
      puVar7[3] = puVar5[-1];
      puVar7 = puVar7 + -4;
      puVar5 = puVar6;
    }
    *puVar7 = uVar4;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
  }
  return;
}

// FUN_008d38d0 @ 0x008d38d0 (SporeApp(V2).c:763984)
uint * FUN_008d38d0(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  bVar4 = uVar1 < uVar2;
  if (((uVar1 == uVar2) &&
      (bVar4 = *(ushort *)((int)param_2 + 10) <= *(ushort *)((int)param_1 + 10),
      *(ushort *)((int)param_1 + 10) == *(ushort *)((int)param_2 + 10))) &&
     (bVar4 = (ushort)param_2[2] <= (ushort)param_1[2], (ushort)param_1[2] == (ushort)param_2[2])) {
    bVar4 = param_1[1] < param_2[1];
  }
  uVar3 = *param_3;
  if (bVar4) {
    bVar4 = uVar2 < uVar3;
    if (((uVar2 == uVar3) &&
        (bVar4 = *(ushort *)((int)param_3 + 10) <= *(ushort *)((int)param_2 + 10),
        *(ushort *)((int)param_2 + 10) == *(ushort *)((int)param_3 + 10))) &&
       (bVar4 = (ushort)param_3[2] <= (ushort)param_2[2], (ushort)param_2[2] == (ushort)param_3[2]))
    {
      bVar4 = param_2[1] < param_3[1];
    }
    if (!bVar4) {
      bVar4 = uVar1 < uVar3;
      if (((uVar1 == uVar3) &&
          (bVar4 = *(ushort *)((int)param_3 + 10) <= *(ushort *)((int)param_1 + 10),
          *(ushort *)((int)param_1 + 10) == *(ushort *)((int)param_3 + 10))) &&
         (bVar4 = (ushort)param_3[2] <= (ushort)param_1[2], (ushort)param_1[2] == (ushort)param_3[2]
         )) {
        bVar4 = param_1[1] < param_3[1];
      }
      if (!bVar4) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar4 = uVar1 < uVar3;
    if (((uVar1 == uVar3) &&
        (bVar4 = *(ushort *)((int)param_3 + 10) <= *(ushort *)((int)param_1 + 10),
        *(ushort *)((int)param_1 + 10) == *(ushort *)((int)param_3 + 10))) &&
       (bVar4 = (ushort)param_3[2] <= (ushort)param_1[2], (ushort)param_1[2] == (ushort)param_3[2]))
    {
      bVar4 = param_1[1] < param_3[1];
    }
    if (bVar4) {
      return param_1;
    }
    bVar4 = *param_2 < uVar3;
    if (((*param_2 == uVar3) &&
        (bVar4 = *(ushort *)((int)param_3 + 10) <= *(ushort *)((int)param_2 + 10),
        *(ushort *)((int)param_2 + 10) == *(ushort *)((int)param_3 + 10))) &&
       (bVar4 = (ushort)param_3[2] <= (ushort)param_2[2], (ushort)param_2[2] == (ushort)param_3[2]))
    {
      bVar4 = param_2[1] < param_3[1];
    }
    if (bVar4) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_008d3ac0 @ 0x008d3ac0 (SporeApp(V2).c:764099)
int FUN_008d3ac0(int param_1)
{
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
}

// FUN_008d3ad0 @ 0x008d3ad0 (SporeApp(V2).c:764107)
int FUN_008d3ad0(void *this, int param_1)
{
  return param_1 * 0x10 + *(int *)((int)this + 4);
}

// FindEntry @ 0x008d3ae0 (SporeApp(V2).c:764115)
int FindEntry(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  while( true ) {
    if (iVar1 == *(int *)((int)this + 8)) {
      return 0;
    }
    if (*(int *)(iVar1 + 4) == param_1) break;
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}

// FUN_008d3b10 @ 0x008d3b10 (SporeApp(V2).c:764133)
void FUN_008d3b10(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)this;
  uVar2 = 0;
  do {
    if (piVar3 == this) {
LAB_008d3b3c: ;
      if (*(int *)((int)this + 0x388) != 0) {
        piVar3 = (int *)((int)this + 8);
        do {
          if ((int *)*piVar3 == param_1) {
            FUN_008d35d0(this,piVar3,0x5ece0002);
          }
          else {
            uVar2 = uVar2 + 1;
            piVar3 = piVar3 + 7;
          }
        } while (uVar2 < *(uint *)((int)this + 0x388));
      }
      return;
    }
    if (piVar3 == param_1) {
      piVar3 = (int *)param_1[1];
      iVar1 = *param_1;
      *piVar3 = iVar1;
      *(int **)(iVar1 + 4) = piVar3;
      *param_1 = 0;
      param_1[1] = 0;
      goto LAB_008d3b3c;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}

// FUN_008d3c60 @ 0x008d3c60 (SporeApp(V2).c:764228)
void FUN_008d3c60(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_FUN_01435990;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x2c) = 0;
  return;
}

// FUN_008d3ca0 @ 0x008d3ca0 (SporeApp(V2).c:764248) [ci_lift, vcall_unknown_this]
void FUN_008d3ca0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01435990;
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[9] + 0xc))(iVar1,((param_1[8] - iVar1) / 0x14) * 0x14);
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[4] + 0xc))(iVar1,(param_1[3] - iVar1 >> 4) << 4);
  }
  *param_1 = &PTR_LAB_01435980;
  return;
}

// FUN_008d3d10 @ 0x008d3d10 (SporeApp(V2).c:764268)
undefined4 * FUN_008d3d10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008d3ca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008d3da0 @ 0x008d3da0 (SporeApp(V2).c:764280)
void FUN_008d3da0(int param_1)
{
  *(int *)(param_1 + 4) = param_1;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined1 *)(param_1 + 0x38c) = 1;
  return;
}

// FUN_008d3dc0 @ 0x008d3dc0 (SporeApp(V2).c:764292) [vcall_this]
int FUN_008d3dc0(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  pvVar1 = *(void **)this;
  while( true ) {
    if (this == pvVar1) {
      return 0;
    }
    iVar2 = *(int *)((int)this + 4);
    if (*(int *)(iVar2 + 0xc) != 0) {
      iVar3 = (**(code **)(**(int **)(iVar2 + 0xc) + 4))((void *)(*(int *)(iVar2 + 0xc)), param_1,param_3,param_4);
      *param_2 = iVar3;
      if (iVar3 != 0) {
        return iVar2;
      }
    }
    if ((*(byte *)(iVar2 + 0x18) & 1) != 0) break;
    this = *(void **)((int)this + 4);
  }
  return 0;
}

// FUN_008d3e30 @ 0x008d3e30 (SporeApp(V2).c:764321) [ci_lift, frame, partial_var, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_008d3e30_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define uStack_f GHIDRA_FVAR(undefined3, 0xf)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((char)param_2 == '\0') {
    piVar5 = (int *)FindActiveEvent(this,param_1[3],(int)(char)param_1[5],
                                 (int)*(char *)((int)param_1 + 0x15));
    if (piVar5 != (int *)0x0) {
      FUN_008d3690(this,piVar5);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (*(uint *)((int)this + 0x388) < 0x20) {
    local_24 = param_1[2];
    iVar3 = *param_1;
    local_20[0] = param_1[1];
    param_2 = (uint)*(ushort *)((int)param_1 + 0x16);
    if ((iVar3 == 0) || (local_20[0] == 0)) {
      iVar3 = FUN_008d3dc0(this,param_1,local_20,&param_2,&local_24);
    }
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      piVar5 = (int *)((int)this + *(int *)((int)this + 0x388) * 0x1c + 8);
      piVar7 = param_1;
      piVar8 = piVar5;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
      *(undefined2 *)(piVar5 + 6) = 0;
      uVar9 = 0;
      pcVar1 = this;
      if (*(int *)((int)this + 0x388) != 0) {
        do {
          pcVar4 = pcVar1 + 0x1c;
          if (((param_1[3] == *(int *)(pcVar1 + 0x14)) && ((char)param_1[5] == *pcVar4)) &&
             (*(char *)((int)param_1 + 0x15) == pcVar1[0x1d])) {
            return GHIDRA_UNKNOWN_RET;
          }
          if (((*(int *)(pcVar1 + 0xc) == local_20[0]) && (*(int *)(pcVar1 + 8) == iVar3)) &&
             ((*pcVar4 == (char)param_1[5] && (pcVar1[0x1d] == *(char *)((int)param_1 + 0x15))))) {
            *(undefined2 *)(piVar5 + 6) = 1;
          }
          uVar9 = uVar9 + 1;
          pcVar1 = pcVar4;
        } while (uVar9 < *(uint *)((int)this + 0x388));
      }
      *piVar5 = iVar3;
      piVar5[1] = local_20[0];
      piVar5[2] = local_24;
      *(undefined2 *)((int)piVar5 + 0x16) = (undefined2)param_2;
      if ((param_2 & 0x800) != 0) {
        piVar5[4] = piVar5[4] ^ 0x80000000;
      }
      *(int *)((int)this + 0x388) = *(int *)((int)this + 0x388) + 1;
      if ((param_2 & 0x2000) == 0) {
        (**(code **)(iVar3 + 0x10))(0x5ece0000,piVar5,*(undefined4 *)(iVar3 + 0x14));
      }
      if (((local_24 != 0) && ((param_2 & 0x1000) == 0)) &&
         (cVar2 = (**(code **)(**(int **)(iVar3 + 0xc) + 0xc))((void *)(*(int *)(iVar3 + 0xc)), local_24,this), cVar2 != '\0')) {
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_c = 0;
        uStack_10 = CONCAT31(CONCAT21(0x1000,*(undefined1 *)((int)piVar5 + 0x15)),(char)piVar5[5]);
        FUN_008d3e30(this,&local_24,1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_f
#undef uStack_c

// FUN_008d4040 @ 0x008d4040 (SporeApp(V2).c:764410)
void FUN_008d4040(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  for (puVar1 = param_2; puVar1 != param_3; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  if (0 < iVar2) {
    do {
      iVar3 = iVar2 >> 1;
      iVar4 = iVar3;
      puVar1 = param_2;
      if (iVar3 < 0) {
        iVar4 = -iVar3;
        do {
          iVar4 = iVar4 + -1;
          puVar1 = (undefined4 *)puVar1[1];
        } while (iVar4 != 0);
      }
      else {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar1 = (undefined4 *)*puVar1;
        }
      }
      if ((int)puVar1[2] <= *(int *)(param_4 + 8)) {
        param_2 = (undefined4 *)*puVar1;
        iVar3 = iVar2 + (-1 - iVar3);
      }
      iVar2 = iVar3;
    } while (0 < iVar3);
  }
  *param_1 = param_2;
  return;
}

// FUN_008d40b0 @ 0x008d40b0 (SporeApp(V2).c:764452) [ci_lift]
void FUN_008d40b0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    iVar2 = iVar3 * 0x10 + param_1;
    do {
      iVar3 = iVar3 + -1;
      FUN_008d3b70(param_1,iVar3,iVar1,iVar3,*(uint *)(iVar2 + -0x10),*(uint *)(iVar2 + -0xc),
                   *(uint *)(iVar2 + -8),*(uint *)(iVar2 + -4));
      iVar2 = iVar2 + -0x10;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_008d4110 @ 0x008d4110 (SporeApp(V2).c:764475)
void FUN_008d4110(uint *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  iVar5 = param_2 - (int)param_1 >> 4;
  if (1 < iVar5) {
    puVar6 = (uint *)(param_2 + -0x10);
    do {
      uVar1 = puVar6[3];
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      *puVar6 = *param_1;
      puVar6[1] = param_1[1];
      puVar6[2] = param_1[2];
      puVar6[3] = param_1[3];
      FUN_008d3b70((int)param_1,0,iVar5 + -1,0,uVar2,uVar3,uVar4,uVar1);
      puVar6 = puVar6 + -4;
      iVar5 = (0x10 - (int)param_1) + (int)puVar6 >> 4;
    } while (1 < iVar5);
  }
  return;
}

// FUN_008d41b0 @ 0x008d41b0 (SporeApp(V2).c:764507) [frame]
void FUN_008d41b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  piVar4 = param_1;
  FUN_008d4040(&param_1,*(undefined4 **)this,this,(int)param_1);
  puVar1 = (undefined4 *)param_1[1];
  param_1[1] = (int)piVar4;
  *puVar1 = piVar4;
  uVar3 = 0;
  piVar4[1] = (int)puVar1;
  *piVar4 = (int)param_1;
  if (*(int *)((int)this + 0x388) != 0) {
    piVar4 = (int *)((int)this + 8);
    do {
      iVar2 = FUN_008d3dc0(this,piVar4,(int *)&param_1,local_4,local_8);
      if ((*piVar4 == iVar2) && ((int *)piVar4[1] == param_1)) {
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 7;
      }
      else {
        FUN_008d35d0(this,piVar4,0x5ece0002);
      }
    } while (uVar3 < *(uint *)((int)this + 0x388));
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008d4250 @ 0x008d4250 (SporeApp(V2).c:764543) [ci_lift, unknown_ret]
undefined4 FUN_008d4250_ghidra(uint *param_1, uint *param_2, uint param_3, uint param_4, undefined4 param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  ushort uVar6;
  bool bVar7;
  
  while( true ) {
    while( true ) {
      bVar7 = *param_1 < param_3;
      uVar6 = (ushort)param_5;
      if (((*param_1 == param_3) &&
          (bVar7 = GHIDRA_PART(ushort, param_5, 2) <= *(ushort *)((int)param_1 + 10),
          *(ushort *)((int)param_1 + 10) == GHIDRA_PART(ushort, param_5, 2))) &&
         (bVar7 = uVar6 <= (ushort)param_1[2], (ushort)param_1[2] == uVar6)) {
        bVar7 = param_1[1] < param_4;
      }
      if (!bVar7) break;
      param_1 = param_1 + 4;
    }
    do {
      puVar5 = param_2;
      param_2 = puVar5 + -4;
      bVar7 = param_3 < puVar5[-4];
      if ((param_3 == puVar5[-4]) &&
         (bVar7 = *(ushort *)((int)puVar5 + -6) <= GHIDRA_PART(ushort, param_5, 2),
         GHIDRA_PART(ushort, param_5, 2) == *(ushort *)((int)puVar5 + -6))) {
        if (uVar6 == (ushort)puVar5[-2]) {
          bVar7 = param_4 < puVar5[-3];
        }
        else {
          bVar7 = (ushort)puVar5[-2] < uVar6;
        }
      }
    } while (bVar7);
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *param_1 = *param_2;
    param_1[1] = puVar5[-3];
    param_1[2] = puVar5[-2];
    param_1[3] = puVar5[-1];
    *param_2 = uVar1;
    puVar5[-3] = uVar2;
    puVar5[-2] = uVar3;
    puVar5[-1] = uVar4;
    param_1 = param_1 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4320 @ 0x008d4320 (SporeApp(V2).c:764602) [ci_lift]
void FUN_008d4320_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  
  FUN_008d40b0((int)param_1,(int)param_2);
  for (puVar5 = param_2; puVar5 < param_3; puVar5 = puVar5 + 4) {
    bVar6 = *puVar5 < *param_1;
    if (((*puVar5 == *param_1) &&
        (bVar6 = *(ushort *)((int)param_1 + 10) <= *(ushort *)((int)puVar5 + 10),
        *(ushort *)((int)puVar5 + 10) == *(ushort *)((int)param_1 + 10))) &&
       (bVar6 = (ushort)param_1[2] <= (ushort)puVar5[2], (ushort)puVar5[2] == (ushort)param_1[2])) {
      bVar6 = puVar5[1] < param_1[1];
    }
    if (bVar6) {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      puVar5[3] = param_1[3];
      FUN_008d3b70((int)param_1,0,(int)param_2 - (int)param_1 >> 4,0,uVar1,uVar2,uVar3,uVar4);
    }
  }
  FUN_008d4110(param_1,(int)param_2);
  return;
}

// FUN_008d4400 @ 0x008d4400 (SporeApp(V2).c:764639) [vcall_this]
void FUN_008d4400(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_008d449f;
    }
  }
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0xc) + 8))
                     ((void *)(*(int *)((int)this + 0xc)), iVar2 << 4,0,*(undefined4 *)((int)this + 0x10));
LAB_008d449f: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar1,(*(int *)((int)this + 8) - iVar1 >> 4) << 4);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_008d4520 @ 0x008d4520 (SporeApp(V2).c:764704) [vcall_this]
void FUN_008d4520(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)puVar2 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_008d45e7;
    }
  }
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0xc) + 8))
                     ((void *)(*(int *)((int)this + 0xc)), local_4 * 0x14,0,*(undefined4 *)((int)this + 0x10));
LAB_008d45e7: ;
  puVar3 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar1,((*(int *)((int)this + 8) - iVar1) / 0x14) * 0x14);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 5;
  return;
}

// FUN_008d4680 @ 0x008d4680 (SporeApp(V2).c:764772) [ci_lift]
void FUN_008d4680_ghidra(uint *param_1, uint *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x1c0 < (int)(uVar1 & 0xfffffff0) && (0 < param_3))) {
    puVar2 = FUN_008d38d0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 4) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 4,
                          param_2 + -4);
    puVar2 = (uint *)FUN_008d4250(param_1,param_2,*puVar2,puVar2[1],puVar2[2]);
    param_3 = param_3 + -1;
    FUN_008d4680(puVar2,param_2,param_3,param_4);
    uVar1 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_008d4320(param_1,param_2,param_2);
  }
  return;
}

// FUN_008d4730 @ 0x008d4730 (SporeApp(V2).c:764797)
void FUN_008d4730(uint *param_1, uint *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 4;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_008d4680(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_008d3750(param_1,param_1 + 0x70);
      FUN_008d3820(param_1 + 0x70,param_2);
      return;
    }
    FUN_008d3750(param_1,param_2);
  }
  return;
}

// FUN_008d47b0 @ 0x008d47b0 (SporeApp(V2).c:764823)
uint FUN_008d47b0(void *this, int param_1, uint *param_2, uint *param_3)
{
  uint *puVar1;
  uint *puVar2;
  
  if (*(char *)((int)this + 0x2c) != '\0') {
    FUN_008d4730(*(uint **)((int)this + 4),*(uint **)((int)this + 8),param_1);
    *(undefined1 *)((int)this + 0x2c) = 0;
  }
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 4),(int)puVar1,(uint *)(param_1 + 0xc));
  if (puVar2 != puVar1) {
    do {
      if (*puVar2 != *(uint *)(param_1 + 0xc)) {
        return 0;
      }
      if ((((*(ushort *)((int)puVar2 + 10) & *(ushort *)(param_1 + 0x16)) == (ushort)puVar2[2]) ||
          (*(ushort *)((int)puVar2 + 10) == 0x3ff)) && ((*(ushort *)(param_1 + 0x16) & 0x2000) == 0)
         ) {
        *param_2 = (uint)(ushort)puVar2[2];
        *param_3 = puVar2[3];
        return puVar2[1];
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(uint **)((int)this + 8));
  }
  return 0;
}

// FUN_008d4850 @ 0x008d4850 (SporeApp(V2).c:764855)
uint FUN_008d4850(void *this, int param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  
  if (*(char *)((int)this + 0x2c) != '\0') {
    FUN_008d4730(*(uint **)((int)this + 4),*(uint **)((int)this + 8),param_1);
    *(undefined1 *)((int)this + 0x2c) = 0;
  }
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 4),(int)puVar1,(uint *)(param_1 + 0xc));
  if (puVar2 != puVar1) {
    do {
      if (*puVar2 != *(uint *)(param_1 + 0xc)) {
        return 0;
      }
      if ((puVar2[2] & 0x400) != 0) {
        *param_2 = (uint)(ushort)puVar2[2];
        return puVar2[1];
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
  }
  return 0;
}

// FUN_008d48d0 @ 0x008d48d0 (SporeApp(V2).c:764884)
void FUN_008d48d0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 < *(undefined4 **)((int)this + 0xc)) {
    *(undefined4 **)((int)this + 8) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      *(undefined1 *)((int)this + 0x2c) = 1;
      return;
    }
  }
  else {
    FUN_008d4400((void *)((int)this + 4),puVar1,param_1);
  }
  *(undefined1 *)((int)this + 0x2c) = 1;
  return;
}

// FUN_008d4920 @ 0x008d4920 (SporeApp(V2).c:764910) [frame]
void FUN_008d4920(void *this, undefined4 param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (3 < param_3) {
    param_3 = 4;
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_14 = param_1;
  if (param_3 != 0) {
    puVar1 = local_10;
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 < *(undefined4 **)((int)this + 0x20)) {
    *(undefined4 **)((int)this + 0x1c) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = local_10[0];
      puVar1[2] = local_10[1];
      puVar1[3] = local_10[2];
      puVar1[4] = local_10[3];
      return;
    }
  }
  else {
    FUN_008d4520((void *)((int)this + 0x18),puVar1,&local_14);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_008d49b0 @ 0x008d49b0 (SporeApp(V2).c:764953) [ci_lift, unknown_ret]
undefined4 FUN_008d49b0_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  puVar2 = *(undefined4 **)(param_1 + 8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4a10 @ 0x008d4a10 (SporeApp(V2).c:764974) [ci_lift, regvars]
char * FUN_008d4a10_ghidra(void)
{
  int iVar1;
  char *pcVar2;
  char *unaff_ESI;
  
  iVar1 = _stricmp(unaff_ESI,(char *)&_Str2_014365cc);
  if (iVar1 == 0) {
    return "xb";
  }
  iVar1 = _stricmp(unaff_ESI,"Xenon");
  if (iVar1 == 0) {
    return "xe";
  }
  iVar1 = _stricmp(unaff_ESI,(char *)&_Str2_014365b8);
  if (iVar1 == 0) {
    return "ps2";
  }
  iVar1 = _stricmp(unaff_ESI,(char *)&_Str2_014365b0);
  if (iVar1 == 0) {
    return "ps3";
  }
  iVar1 = _stricmp(unaff_ESI,"GameCube");
  if (iVar1 == 0) {
    return "gc";
  }
  iVar1 = _stricmp(unaff_ESI,"Windows");
  pcVar2 = "win32";
  if (iVar1 != 0) {
    pcVar2 = "";
  }
  return pcVar2;
}

// FUN_008d4aa0 @ 0x008d4aa0 (SporeApp(V2).c:765011)
void FUN_008d4aa0(undefined4 *param_1)
{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 < (byte *)param_1[1]) {
    do {
      iVar1 = tolower((uint)*pbVar2);
      *pbVar2 = (byte)iVar1;
      pbVar2 = pbVar2 + 1;
    } while (pbVar2 < (byte *)param_1[1]);
  }
  return;
}

// FUN_008d4ad0 @ 0x008d4ad0 (SporeApp(V2).c:765030) [ci_lift, unknown_ret]
undefined4 FUN_008d4ad0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = param_2 - param_1 >> 3;
  if (0 < iVar4) {
    do {
      iVar5 = iVar4 >> 1;
      pcVar3 = *(char **)(param_1 + iVar5 * 8);
      cVar2 = *pcVar3;
      pcVar6 = (char *)*param_3;
      while ((cVar2 != '\0' && (cVar2 == *pcVar6))) {
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
        cVar2 = *pcVar1;
      }
      if (*pcVar3 < *pcVar6) {
        param_1 = param_1 + 8 + iVar5 * 8;
        iVar5 = iVar4 + (-1 - iVar5);
      }
      iVar4 = iVar5;
    } while (0 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4b30 @ 0x008d4b30 (SporeApp(V2).c:765065) [ci_lift, unknown_ret]
undefined4 FUN_008d4b30_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = param_2 - param_1 >> 3;
  if (0 < iVar4) {
    do {
      iVar5 = iVar4 >> 1;
      pcVar6 = *(char **)(param_1 + iVar5 * 8);
      cVar2 = *(char *)*param_3;
      pcVar3 = (char *)*param_3;
      while ((cVar2 != '\0' && (cVar2 == *pcVar6))) {
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
        cVar2 = *pcVar1;
      }
      if (*pcVar6 <= *pcVar3) {
        param_1 = param_1 + 8 + iVar5 * 8;
        iVar5 = iVar4 + (-1 - iVar5);
      }
      iVar4 = iVar5;
    } while (0 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4b90 @ 0x008d4b90 (SporeApp(V2).c:765100)
int * FUN_008d4b90(int *param_1, int param_2, int param_3, undefined4 *param_4)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  
  iVar9 = param_3 - param_2 >> 3;
  if (0 < iVar9) {
    pcVar3 = (char *)*param_4;
    do {
      iVar6 = iVar9 >> 1;
      pcVar8 = *(char **)(param_2 + iVar6 * 8);
      iVar4 = param_2 + iVar6 * 8;
      cVar2 = *pcVar8;
      pcVar7 = pcVar3;
      pcVar5 = pcVar8;
      while ((cVar2 != '\0' && (cVar2 == *pcVar7))) {
        pcVar1 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
        cVar2 = *pcVar1;
      }
      if (*pcVar5 < *pcVar7) {
        param_2 = iVar4 + 8;
        iVar6 = iVar9 + (-1 - iVar6);
        iVar4 = param_3;
      }
      else {
        cVar2 = *pcVar3;
        pcVar7 = pcVar3;
        while ((cVar2 != '\0' && (cVar2 == *pcVar8))) {
          pcVar5 = pcVar7 + 1;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
          cVar2 = *pcVar5;
        }
        if (*pcVar8 <= *pcVar7) {
          iVar9 = FUN_008d4b30(iVar4 + 8,param_3,param_4);
          iVar4 = FUN_008d4ad0(param_2,iVar4,param_4);
          param_1[1] = iVar9;
          *param_1 = iVar4;
          return param_1;
        }
      }
      param_3 = iVar4;
      iVar9 = iVar6;
    } while (0 < iVar6);
  }
  *param_1 = param_2;
  param_1[1] = param_2;
  return param_1;
}

// FUN_008d4c60 @ 0x008d4c60 (SporeApp(V2).c:765162) [ci_lift, unknown_ret]
undefined4 FUN_008d4c60_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4c80 @ 0x008d4c80 (SporeApp(V2).c:765176)
undefined1 FUN_008d4c80(uint *param_1)
{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if (param_1[1] <= *param_1) {
    return 0;
  }
  do {
    cVar1 = *(char *)*param_1;
    iVar2 = iswctype((short)cVar1,8);
    if (iVar2 == 0) {
      return uVar3;
    }
    if (cVar1 == '\n') {
      return uVar3;
    }
    if (cVar1 == '\r') {
      return uVar3;
    }
    *param_1 = *param_1 + 1;
    uVar3 = 1;
  } while (*param_1 < param_1[1]);
  return 1;
}

// FUN_008d4cd0 @ 0x008d4cd0 (SporeApp(V2).c:765207) [frame]
undefined4 FUN_008d4cd0(int param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_008d4b90((int *)&local_8,param_1,param_1 + 0x90,&param_2);
  if (local_8 + 8 == local_4) {
    *param_3 = *(undefined4 *)(local_8 + 4);
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return local_8 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008d4d20 @ 0x008d4d20 (SporeApp(V2).c:765223) [frame]
undefined4 FUN_008d4d20(int param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_008d4b90((int *)&local_8,param_1,param_1 + 0x758,&param_2);
  if (local_8 + 8 == local_4) {
    *param_3 = *(undefined4 *)(local_8 + 4);
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return local_8 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008d4d70 @ 0x008d4d70 (SporeApp(V2).c:765239) [frame]
uint FUN_008d4d70(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar2 = (uint *)find_fa76b0((void *)((int)this + 0x1c),local_8,param_1);
  uVar3 = *puVar2;
  if (uVar3 == *(uint *)(*(int *)((int)this + 0x20) + *(int *)((int)this + 0x24) * 4)) {
    do {
      this = *(void **)((int)this + 4);
      if (this == (void *)0x0) {
        return uVar3 & 0xffffff00;
      }
      puVar2 = (uint *)find_fa76b0((void *)((int)this + 0x1c),local_8,param_1);
      uVar3 = *puVar2;
    } while (uVar3 == *(uint *)(*(int *)((int)this + 0x20) + *(int *)((int)this + 0x24) * 4));
  }
  uVar1 = *(undefined4 *)(uVar3 + 0x10);
  *param_2 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_8

// FUN_008d4df0 @ 0x008d4df0 (SporeApp(V2).c:765266) [ci_lift, unknown_ret]
undefined4 FUN_008d4df0_ghidra(uint *param_1)
{
  int iVar1;
  
  if (*param_1 < param_1[1]) {
    do {
      iVar1 = (int)*(char *)*param_1;
      if ((((0x19 < iVar1 - 0x61U) && (0x19 < iVar1 - 0x41U)) && (9 < iVar1 - 0x30U)) &&
         (iVar1 != 0x5f)) {
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_005306c0(param_1 + 4,*(char *)*param_1);
      *param_1 = *param_1 + 1;
    } while (*param_1 < param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4e40 @ 0x008d4e40 (SporeApp(V2).c:765287) [regvars]
int FUN_008d4e40(void *this, char *param_1)
{
  char cVar1;
  undefined4 in_EAX;
  uint3 uVar2;
  uint3 extraout_var;
  char *pcVar3;
  char cVar4;
  int iVar5;
  
  cVar1 = *param_1;
  uVar2 = (uint3)((uint)in_EAX >> 8);
  iVar5 = 0;
  if (cVar1 != '\0') {
    pcVar3 = *(char **)this;
    do {
      if (pcVar3 < *(char **)((int)this + 4)) {
        cVar4 = *pcVar3;
      }
      else {
        cVar4 = '\0';
      }
      if (cVar1 != cVar4) {
        return (uint)uVar2 << 8;
      }
      cVar1 = param_1[iVar5 + 1];
      iVar5 = iVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (iVar5 != 0) {
      do {
        iVar5 = iVar5 + -1;
        FUN_005306c0((void *)((int)this + 0x10),**(undefined1 **)this);
        *(int *)this = *(int *)this + 1;
        uVar2 = extraout_var;
      } while (iVar5 != 0);
    }
  }
  return CONCAT31(uVar2,1);
}

// FUN_008d4ea0 @ 0x008d4ea0 (SporeApp(V2).c:765331)
void FUN_008d4ea0(uint *param_1)
{
  int iVar1;
  
  if (*param_1 < param_1[1]) {
    do {
      iVar1 = (int)*(char *)*param_1;
      if (((9 < iVar1 - 0x30U) && (5 < iVar1 - 0x61U)) && (5 < iVar1 - 0x41U)) {
        return;
      }
      FUN_005306c0(param_1 + 4,*(char *)*param_1);
      *param_1 = *param_1 + 1;
    } while (*param_1 < param_1[1]);
  }
  return;
}

// FUN_008d4ef0 @ 0x008d4ef0 (SporeApp(V2).c:765351) [ci_lift, regvars]
undefined4 FUN_008d4ef0_ghidra(uint *param_1)
{
  uint *this;
  char *pcVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  byte bVar9;
  byte *pbVar10;
  uint uVar3;
  
  if ((DAT_01667a78 & 1) == 0) {
    DAT_01667a78 = DAT_01667a78 | 1;
  }
  if ((DAT_01667a78 & 2) == 0) {
    DAT_01667a78 = DAT_01667a78 | 2;
  }
  if ((DAT_01667a78 & 4) == 0) {
    DAT_01667a78 = DAT_01667a78 | 4;
  }
  uVar3 = param_1[3];
  param_1[0xb] = uVar3;
  do {
    if (param_1[1] <= *param_1) {
      return uVar3 & 0xffffff00;
    }
    cVar2 = FUN_008d4c80(param_1);
    uVar3 = CONCAT31(extraout_var,cVar2);
  } while (cVar2 != '\0');
  cVar2 = FUN_00894e30(param_1,"//");
  if (cVar2 != '\0') {
    uVar4 = FUN_008950b0((int *)param_1);
    param_1[9] = 1;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  cVar2 = FUN_00894e30(param_1,"/*");
  if (cVar2 != '\0') {
    uVar4 = FUN_008951c0(param_1,"*/");
    param_1[9] = 1;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  pcVar6 = (char *)*param_1;
  pcVar1 = (char *)param_1[1];
  if (pcVar6 < pcVar1) {
    if (*pcVar6 == '\r') {
      pcVar5 = pcVar6 + 1;
      *param_1 = (uint)pcVar5;
      if ((pcVar5 < pcVar1) && (*pcVar5 == '\n')) {
        *param_1 = (uint)(pcVar6 + 2);
      }
      param_1[3] = param_1[3] + 1;
      param_1[2] = *param_1;
      param_1[9] = 1;
      return CONCAT31((int3)(*param_1 >> 8),1);
    }
    if ((pcVar6 < pcVar1) && (*pcVar6 == '\n')) {
      pcVar6 = pcVar6 + 1;
      param_1[3] = param_1[3] + 1;
      *param_1 = (uint)pcVar6;
      param_1[2] = (uint)pcVar6;
      param_1[9] = 1;
      return CONCAT31((int3)((uint)pcVar6 >> 8),1);
    }
  }
  this = param_1 + 4;
  if ((undefined1 *)param_1[4] != (undefined1 *)param_1[5]) {
    *(undefined1 *)param_1[4] = 0;
    param_1[5] = *this;
  }
  if ((char *)*param_1 < (char *)param_1[1]) {
    cVar2 = *(char *)*param_1;
    iVar8 = (int)cVar2;
    if (((iVar8 - 0x61U < 0x1a) || (iVar8 - 0x41U < 0x1a)) || (iVar8 == 0x5f)) {
      FUN_005306c0(this,cVar2);
      *param_1 = *param_1 + 1;
      iVar8 = FUN_008d4df0(param_1);
      pbVar10 = (byte *)*this;
      if (pbVar10 < (byte *)param_1[5]) {
        do {
          iVar8 = tolower((uint)*pbVar10);
          *pbVar10 = (byte)iVar8;
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 < (byte *)param_1[5]);
      }
      param_1[9] = 2;
      return CONCAT31((int3)((uint)iVar8 >> 8),1);
    }
  }
  iVar8 = FUN_008d4e40(param_1,"0x");
  if (((char)iVar8 != '\0') || (iVar8 = FUN_008d4e40(param_1,"0X"), (char)iVar8 != '\0')) {
    if ((undefined1 *)*this != (undefined1 *)param_1[5]) {
      *(undefined1 *)*this = 0;
      param_1[5] = *this;
    }
    FUN_008d4ea0(param_1);
    iVar8 = 0x10;
LAB_008d5128: ;
    uVar7 = strtoul((char *)*this,(char **)0x0,iVar8);
    param_1[10] = uVar7;
    param_1[9] = 3;
    return CONCAT31((int3)(uVar7 >> 8),1);
  }
  pbVar10 = (byte *)*param_1;
  if (pbVar10 < (byte *)param_1[1]) {
    if ((int)(char)*pbVar10 - 0x30U < 10) {
      FUN_005306c0(this,*pbVar10);
      *param_1 = *param_1 + 1;
      FUN_00895770(param_1);
      iVar8 = 10;
      goto LAB_008d5128;
    }
    if (pbVar10 < (byte *)param_1[1]) {
      bVar9 = *pbVar10;
      *param_1 = (uint)(pbVar10 + 1);
      goto LAB_008d50c2;
    }
  }
  bVar9 = 0;
LAB_008d50c2: ;
  iVar8 = isprint((uint)bVar9);
  if (iVar8 == 0) {
    param_1[9] = 0xfffffc19;
    return 0;
  }
  uVar4 = FUN_005306c0(this,bVar9);
  param_1[9] = 4;
  param_1[10] = (int)(char)bVar9;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_008d5160 @ 0x008d5160 (SporeApp(V2).c:765488) [regvars]
undefined4 FUN_008d5160(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint in_EAX;
  undefined4 uVar1;
  
  if ((*(int *)((int)this + 0x24) == 4) &&
     (in_EAX = (uint)param_1, *(uint *)((int)this + 0x28) == in_EAX)) {
    uVar1 = FUN_008d4ef0(this);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_008d5180 @ 0x008d5180 (SporeApp(V2).c:765504)
int FUN_008d5180(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char *pcVar1;
  char *pcVar2;
  uint3 uVar4;
  char *pcVar3;
  char cVar5;
  
  while( true ) {
    pcVar1 = (char *)*param_1;
    pcVar2 = (char *)param_1[1];
    uVar4 = (uint3)((uint)pcVar1 >> 8);
    if (pcVar2 <= pcVar1) break;
    if (param_2 == *pcVar1) {
      *param_1 = *param_1 + 1;
      return CONCAT31(uVar4,1);
    }
    if (pcVar2 <= pcVar1) break;
    if (*pcVar1 == '\\') {
      pcVar3 = pcVar1 + 1;
      *param_1 = (int)pcVar3;
      if (pcVar3 < pcVar2) {
        cVar5 = *pcVar3;
        *param_1 = (int)(pcVar1 + 2);
      }
      else {
        cVar5 = '\0';
      }
      switch(cVar5) {
      case '0': ;
        FUN_005306c0(param_1 + 4,0);
        break;
      default: ;
        FUN_005306c0(param_1 + 4,0x5c);
        FUN_005306c0(param_1 + 4,cVar5);
        break;
      case '\\': ;
        FUN_005306c0(param_1 + 4,0x5c);
        break;
      case 'b': ;
        FUN_005306c0(param_1 + 4,8);
        break;
      case 'f': ;
        FUN_005306c0(param_1 + 4,0xc);
        break;
      case 'n': ;
        FUN_005306c0(param_1 + 4,10);
        break;
      case 'r': ;
      case 't': ;
        FUN_005306c0(param_1 + 4,0xd);
        break;
      case 'v': ;
        FUN_005306c0(param_1 + 4,0xb);
      }
    }
    else {
      if (pcVar2 <= pcVar1) break;
      FUN_005306c0(param_1 + 4,*pcVar1);
      *param_1 = *param_1 + 1;
    }
  }
  return (uint)uVar4 << 8;
}

// FUN_008d52f0 @ 0x008d52f0 (SporeApp(V2).c:765572)
undefined4 FUN_008d52f0(uint *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  if ((undefined1 *)param_1[4] != (undefined1 *)param_1[5]) {
    *(undefined1 *)param_1[4] = 0;
    param_1[5] = param_1[4];
  }
  uVar1 = FUN_008d5180((int *)param_1,'\"');
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00932e50((byte *)param_1[4],param_1[5] - param_1[4],0x811c9dc5);
    param_1[10] = uVar1;
    uVar2 = FUN_008d4ef0(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_008d5340 @ 0x008d5340 (SporeApp(V2).c:765594) [ci_lift, code_label, frame, reloc_const]
undefined4 FUN_008d5340_ghidra(byte *param_1, byte *param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_008d54e9();
  extern uint LAB_008d575f();
  extern uint LAB_008d5777();
  extern uint LAB_008d57f0();
  extern uint LAB_008d594b();
  extern uint LAB_008d5b7f();
  extern uint LAB_008d5b9d();
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  byte **ppbVar10;
  int iVar11;
  undefined1 uVar12;
  int *_Src;
  undefined2 uVar13;
  int *_Dst;
  byte *pbVar15;
  undefined4 *puVar16;
  ushort uVar17;
  uint uVar18;
  int *piVar19;
  bool bVar20;
#define local_6c GHIDRA_FVAR(byte *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(byte *, 0x64)
#define local_60 GHIDRA_FVAR(byte *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(byte *, 0x54)
#define local_50 GHIDRA_FVAR(byte *, 0x50)
#define local_4c GHIDRA_FVAR(ushort, 0x4c)
#define local_4a GHIDRA_FVAR(undefined2, 0x4a)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_30 GHIDRA_FVAR(byte *, 0x30)
#define local_2c GHIDRA_FVAR(byte *, 0x2c)
#define local_28 GHIDRA_FVAR(byte *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  uint uVar14;
  
  local_2c = param_2;
  pbVar2 = param_1;
  if (param_2 == (byte *)0x0) {
    do {
      local_2c = pbVar2;
      pbVar2 = local_2c + 1;
    } while (*local_2c != 0);
  }
  local_30 = param_1;
  local_28 = param_1;
  local_24 = 1;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_10 = 0;
  param_1 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
  param_2 = (byte *)((uint)param_2 & 0xffffff00);
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  FUN_008d4ef0((uint *)&local_30);
  if (local_30 < local_2c) {
    _Src = (int *)0x0;
    do {
      uVar18 = 0;
      uVar17 = 0;
      uVar14 = 0;
      uVar13 = 0;
      local_64 = (byte *)0x0;
      local_6c = (byte *)0x0;
      local_68[3] = local_4;
      if (local_c == 1) {
LAB_008d5ab9: ;
        FUN_008d4ef0((uint *)&local_30);
      }
      else {
        iVar5 = local_c;
        if (local_c != 4) {
LAB_008d552d: ;
          if ((char)param_1 == '\0') {
            FUN_008950b0((int *)&local_30);
            goto LAB_008d5ab9;
          }
          if ((iVar5 == 4) && (local_8 == (byte *)0x28)) {
            FUN_008d4ef0((uint *)&local_30);
            local_6c = local_8;
            while ((local_c == 3 || (local_c == 2))) {
              param_2 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
              local_60 = (byte *)0x0;
              if (local_c == 3) {
                local_60 = local_8;
              }
              else if ((local_c == 2) &&
                      (uVar8 = FUN_008d4d70(local_68,(int *)&local_20,&local_60),
                      (char)uVar8 == '\0')) {
                if ((local_44 == (int *)0x0) || (_Dst = local_44, local_44[-1] == 0))
                goto LAB_008d5b6d;
                goto LAB_008d5b65;
              }
              if (_Src < local_3c) {
                local_40 = _Src + 1;
                if (_Src != (int *)0x0) {
                  *_Src = (int)local_60;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_012f30(&local_44,_Src,&local_60);
              }
              _Src = local_40;
              if (4 < (uint)((int)local_40 - (int)local_44 >> 2)) goto LAB_008d562c;
              FUN_008d4ef0((uint *)&local_30);
              if (local_c != 4) goto LAB_008d5b7f;
              if (local_8 != (byte *)0x2c) goto LAB_008d575f;
              FUN_008d4ef0((uint *)&local_30);
            }
            iVar5 = local_c;
            if ((char)param_2 == '\0') goto LAB_008d5777;
            if (local_c != 4) goto LAB_008d5b7f;
LAB_008d575f: ;
            if (local_8 != (byte *)0x29) {
LAB_008d5b7f: ;
              if (local_44 != (int *)0x0) {
                iVar5 = local_44[-1];
                _Dst = local_44;
                goto joined_r0x008d5b8f;
              }
              goto LAB_008d563f;
            }
            FUN_008d4ef0((uint *)&local_30);
            iVar5 = local_c;
          }
LAB_008d5777: ;
          if ((local_6c == (byte *)0x0) && ((char)param_2 == '\0')) {
            while( true ) {
              uVar17 = (ushort)uVar18;
              uVar13 = (undefined2)uVar14;
              if (iVar5 != 2) break;
              local_60 = local_20;
              FUN_008d4b90(&local_5c,((int)GIMG(0x154c3f0)),((int)GIMG(0x154c440)),&local_60);
              if (local_5c + 8 != local_58) {
LAB_008d57f0: ;
                cVar3 = FUN_00555020((int *)&local_20,"numpad");
                if (cVar3 != '\0') {
                  FUN_008d4ef0((uint *)&local_30);
                  uVar9 = FUN_008d4cd0(((int)GIMG(0x154c360)),local_20,&local_6c);
                  if ((char)uVar9 == '\0') {
                    if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
                      FUN_00f47380((int)local_44);
                    }
                    uVar14 = FUN_008d4c60((int)&local_30);
                    return uVar14 & 0xffffff00;
                  }
                  goto LAB_008d5933;
                }
                break;
              }
              uVar8 = *(uint *)(local_5c + 4);
              FUN_008d4ef0((uint *)&local_30);
              iVar5 = local_c;
              if (uVar8 == 0) {
                if (local_c == 2) goto LAB_008d57f0;
                break;
              }
              uVar18 = uVar18 | uVar8;
              uVar14 = uVar14 | uVar8 >> 0x10;
            }
            if (((int)local_1c - (int)local_20 == 1) &&
               (iVar11 = isalnum((uint)*local_20), iVar5 = local_c, iVar11 != 0)) {
              local_6c = (byte *)toupper((uint)*local_20);
LAB_008d5933: ;
              FUN_008d4ef0((uint *)&local_30);
              iVar5 = local_c;
            }
            else {
              if (iVar5 == 3) {
                local_6c = local_8;
                goto LAB_008d5933;
              }
              if ((iVar5 == 2) || (iVar5 == 4)) {
                uVar14 = FUN_008d4d70(local_68,(int *)&local_20,&local_6c);
                if (((char)uVar14 == '\0') &&
                   (uVar9 = FUN_008d4d20(((int)GIMG(0x154bc08)),local_20,&local_6c), (char)uVar9 == '\0')) {
                  FUN_0068cd40(&local_20,0,"_");
                  pcVar6 = FUN_008d4a10();
                  FUN_0068cd40(&local_20,0,pcVar6);
                  uVar9 = FUN_008d4d20(((int)GIMG(0x154bc08)),local_20,&local_6c);
                  if ((char)uVar9 == '\0') goto LAB_008d5b9d;
                }
                goto LAB_008d5933;
              }
            }
            if (local_6c != (byte *)0x0) goto LAB_008d594b;
            if (local_44 != (int *)0x0) {
              iVar5 = local_44[-1];
joined_r0x008d5c12: ;
              if (iVar5 != 0) {
                FUN_00f47380((int)local_44);
              }
            }
          }
          else {
LAB_008d594b: ;
            if ((iVar5 == 4) && (local_8 == (byte *)0x3d)) {
              FUN_008d4ef0((uint *)&local_30);
              if (local_c == 4) {
                if (local_8 == (byte *)0x2d) {
                  FUN_008d4ef0((uint *)&local_30);
                  uVar17 = uVar17 | 0x800;
                  goto LAB_008d598a;
                }
LAB_008d59d8: ;
                if (local_8 != (byte *)0x22) {
LAB_008d5b9d: ;
                  FUN_004e1bf0((uint *)&local_44);
                  uVar14 = FUN_008d4c60((int)&local_30);
                  return uVar14 & 0xffffff00;
                }
                FUN_008d4ef0((uint *)&local_30);
                uVar9 = FUN_008d52f0((uint *)&local_30);
                if ((char)uVar9 == '\0') goto LAB_008d5b9d;
                local_64 = local_8;
                puVar16 = local_68;
              }
              else {
LAB_008d598a: ;
                puVar16 = local_68;
                if (local_c == 3) {
                  local_64 = local_8;
                  FUN_008d4ef0((uint *)&local_30);
                  puVar16 = local_68;
                }
                else {
                  if (local_c != 2) {
                    if (local_c != 4) goto LAB_008d5b9d;
                    goto LAB_008d59d8;
                  }
                  uVar14 = FUN_008d4d70(local_68,(int *)&local_20,&local_64);
                  if ((char)uVar14 == '\0') goto LAB_008d5b9d;
                  FUN_008d4ef0((uint *)&local_30);
                }
              }
              _Dst = local_44;
              if ((char)param_2 == '\0') {
                local_54 = local_6c;
                local_50 = local_64;
                local_48 = 0;
                local_4c = uVar17;
                local_4a = uVar13;
                FUN_008d48d0((void *)*puVar16,&local_54);
                puVar16[4] = puVar16[4] + 1;
                _Dst = local_44;
              }
              else {
                uVar14 = (int)_Src - (int)local_44 >> 2;
                FUN_008d4920((void *)*local_68,local_64,local_44,uVar14);
                for (piVar19 = _Dst; piVar19 != _Src; piVar19 = piVar19 + 1) {
                  iVar5 = FindEntry((void *)*local_68,*piVar19);
                  if (iVar5 == 0) {
                    if ((_Dst == (int *)0x0) || (_Dst[-1] == 0)) goto LAB_008d563f;
                    goto LAB_008d5637;
                  }
                  *(byte **)(iVar5 + 0xc) = local_64;
                }
                param_2 = (byte *)((uint)param_2 & 0xffffff00);
                memcpy(_Dst,_Src,0);
                _Src = _Src + -uVar14;
                local_40 = _Src;
              }
              if (local_c != 1) {
                if ((_Dst != (int *)0x0) && (_Dst[-1] != 0)) {
LAB_008d5b65: ;
                  FUN_00f47380((int)_Dst);
                }
LAB_008d5b6d: ;
                iVar11 = (int)local_18 - (int)local_20;
                iVar5 = iVar11 + -1;
                bVar20 = iVar5 == 0;
                goto LAB_008d564c;
              }
              goto LAB_008d5ab9;
            }
            if (local_44 != (int *)0x0) {
              iVar5 = local_44[-1];
              goto joined_r0x008d5c12;
            }
          }
          if ((1 < (int)local_18 - (int)local_20) && (local_20 != (byte *)0x0)) {
            uVar14 = FUN_00f47380((int)local_20);
            return uVar14 & 0xffffff00;
          }
          return (uint)local_20 & 0xffffff00;
        }
        if (local_8 != (byte *)0x5b) {
          if (local_8 == &DAT_00000023) {
            FUN_008d4ef0((uint *)&local_30);
            iVar5 = local_c;
            local_6c = local_8;
            if ((local_c == 2) && (cVar3 = FUN_00555020((int *)&local_20,"define"), cVar3 != '\0'))
            {
              FUN_008d4ef0((uint *)&local_30);
              puVar16 = local_68;
              if (local_c != 2) {
                if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
                  FUN_00f47380((int)local_44);
                }
                if ((1 < (int)local_18 - (int)local_20) && (local_20 != (byte *)0x0)) {
                  uVar14 = FUN_00f47380((int)local_20);
                  return uVar14 & 0xffffff00;
                }
                return (uint)local_20 & 0xffffff00;
              }
              puVar7 = (undefined4 *)FUN_006a8340(local_68 + 7,(int *)&local_20);
              FUN_008d4ef0((uint *)&local_30);
              if (local_c == 3) {
                *puVar7 = local_8;
              }
              else if (local_c == 2) {
                uVar14 = FUN_008d4d70(puVar16,(int *)&local_20,puVar7);
                if ((char)uVar14 == '\0') {
LAB_008d55d4: ;
                  FUN_004e1bf0((uint *)&local_44);
                  uVar14 = FUN_008d4c60((int)&local_30);
                  return uVar14 & 0xffffff00;
                }
              }
              else {
                uVar9 = FUN_008d5160(&local_30,'\"');
                if (((char)uVar9 == '\0') ||
                   (uVar9 = FUN_008d52f0((uint *)&local_30), (char)uVar9 == '\0'))
                goto LAB_008d55d4;
                *puVar7 = local_8;
              }
              FUN_008d4ef0((uint *)&local_30);
              if (local_c == 1) goto LAB_008d5ab9;
              goto LAB_008d562c;
            }
          }
          goto LAB_008d552d;
        }
        FUN_008d4ef0((uint *)&local_30);
        puVar16 = local_68;
        uVar12 = 0;
        if (local_c != 2) {
          local_6c = (byte *)0xdb;
          _Src = local_40;
          iVar5 = local_c;
          goto LAB_008d552d;
        }
        do {
          pbVar2 = (byte *)puVar16[2];
          pbVar4 = pbVar2;
          do {
            bVar1 = *pbVar4;
            pbVar4 = pbVar4 + 1;
          } while (bVar1 != 0);
          pbVar4 = pbVar4 + -(int)(pbVar2 + 1);
          pbVar15 = local_1c + -(int)local_20;
          local_60 = pbVar15;
          ppbVar10 = &param_1;
          if ((int)pbVar15 <= (int)pbVar4) {
            ppbVar10 = &local_60;
          }
          param_1 = pbVar4;
          iVar5 = eastl_CompareI(local_20,pbVar2,(int)*ppbVar10);
          if (((iVar5 == 0) && ((int)pbVar4 <= (int)pbVar15)) && ((int)pbVar15 <= (int)pbVar4)) {
LAB_008d54ad: ;
            uVar12 = 1;
          }
          else {
            pcVar6 = FUN_008d4a10();
            cVar3 = FUN_00555020((int *)&local_20,pcVar6);
            if ((cVar3 != '\0') || (cVar3 = FUN_00555020((int *)&local_20,"all"), cVar3 != '\0'))
            goto LAB_008d54ad;
          }
          FUN_008d4ef0((uint *)&local_30);
          if (local_c != 4) goto LAB_008d562c;
          if (local_8 != (byte *)0x2c) goto LAB_008d54e9;
          FUN_008d4ef0((uint *)&local_30);
        } while (local_c == 2);
        if (local_c != 4) {
LAB_008d562c: ;
          if (local_44 != (int *)0x0) {
            iVar5 = local_44[-1];
            _Dst = local_44;
joined_r0x008d5b8f: ;
            local_44 = _Dst;
            if (iVar5 != 0) {
LAB_008d5637: ;
              FUN_00f47380((int)_Dst);
            }
          }
LAB_008d563f: ;
          iVar11 = (int)local_18 - (int)local_20;
          iVar5 = iVar11 + -1;
          bVar20 = iVar11 == 1;
LAB_008d564c: ;
          if ((!bVar20 && SBORROW4(iVar11,1) == iVar5 < 0) && (local_20 != (byte *)0x0)) {
            local_20 = (byte *)FUN_00f47380((int)local_20);
          }
          return (uint)local_20 & 0xffffff00;
        }
LAB_008d54e9: ;
        if ((local_8 != (byte *)0x5d) || (FUN_008d4ef0((uint *)&local_30), local_c != 1))
        goto LAB_008d562c;
        FUN_008d4ef0((uint *)&local_30);
        param_1 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),uVar12);
        _Src = local_40;
      }
    } while (local_30 < local_2c);
  }
  if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
    FUN_00f47380((int)local_44);
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (byte *)0x0)) {
    local_20 = (byte *)FUN_00f47380((int)local_20);
  }
  return CONCAT31((int3)((uint)local_20 >> 8),1);
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008d5c50 @ 0x008d5c50 (SporeApp(V2).c:766029) [ci_lift, reloc_const]
undefined4 FUN_008d5c50_ghidra(undefined4 param_1, byte *param_2, byte *param_3)
{
  FUN_008d5340(param_2,param_3);
  FUN_006a85b0(((int)GIMG(0x154df28)),1);
  return 0;
}

// FUN_008d5d00 @ 0x008d5d00 (SporeApp(V2).c:766039)
undefined4 FUN_008d5d00(void)
{
  return DAT_01667a88;
}

// FUN_008d5d10 @ 0x008d5d10 (SporeApp(V2).c:766047)
undefined4 FUN_008d5d10(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01667a88;
  DAT_01667a88 = param_1;
  return uVar1;
}

// FUN_008d5e10 @ 0x008d5e10 (SporeApp(V2).c:766059) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_008d5e10_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0xb4) != 0) {
    *(undefined4 *)(param_4 + 8) = *(undefined4 *)((int)this + 0xac);
    uVar1 = (**(code **)((int)this + 0xb4))(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  uVar2 = (*(code *)PTR_FUN_0154c464)(param_4,param_3,0,*(undefined4 *)((int)this + 0xac),0,0);
  if ((char)uVar2 != '\0') {
    iVar3 = (**(code **)(*(int *)this + 0x5c))((void *)(this), param_2);
    if (iVar3 != -1) {
      *(int *)(param_4 + 4) = iVar3;
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_008d5f40 @ 0x008d5f40 (SporeApp(V2).c:766085)
undefined4 FUN_008d5f40(void)
{
  return DAT_01667a8c;
}

// FUN_008d5fe0 @ 0x008d5fe0 (SporeApp(V2).c:766093) [code_label, regvars, vcall_this_var]
uint FUN_008d5fe0(void *this, uint param_1, int param_2)
{
  extern uint LAB_008d6031();
  code *pcVar1;
  char cVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar3;
  
  if (*(char *)((int)this + 0xc) == '\0') goto switchD_008d6026_default;
  if (param_2 == 6) {
    in_EAX = ((param_1 & 2) != 0) + 3;
    param_2 = in_EAX;
  }
  if (((param_1 & 2) == 0) && (param_2 != 3)) goto switchD_008d6026_default;
  in_EAX = FUN_009322b0(*(LPCWSTR *)((int)this + 0x1c));
  cVar2 = (char)in_EAX;
  switch(param_2) {
  case 1: ;
    if (cVar2 != '\0') goto switchD_008d6026_default;
LAB_008d6031: ;
    cVar2 = Create_02aa20(*(short **)((int)this + 0x1c));
    in_EAX = CONCAT31(extraout_var,cVar2);
    break;
  case 2: ;
  case 4: ;
    if (cVar2 == '\0') goto LAB_008d6031;
    goto LAB_008d6075;
  case 3: ;
    break;
  case 5: ;
    if (cVar2 == '\0') goto switchD_008d6026_default;
    cVar2 = FUN_00932890(*(LPCWSTR *)((int)this + 0x1c),'\x01');
    in_EAX = CONCAT31(extraout_var_00,cVar2);
    if (cVar2 == '\0') goto switchD_008d6026_default;
    cVar2 = Create_02aa20(*(short **)((int)this + 0x1c));
    in_EAX = CONCAT31(extraout_var_01,cVar2);
    goto joined_r0x008d6073;
  default: ;
    goto switchD_008d6026_default;
  }
  cVar2 = (char)in_EAX;
joined_r0x008d6073: ;
  if (cVar2 != '\0') {
LAB_008d6075: ;
    if ((*(char *)((int)this + 0x14) == '\0') ||
       (in_EAX = FUN_009322b0(*(LPCWSTR *)((int)this + 0x1c)), (char)in_EAX != '\0')) {
      in_EAX = CONCAT31((int3)(in_EAX >> 8),1);
    }
    if (((param_1 != 0) && ((char)in_EAX != '\0')) &&
       ((in_EAX = *(uint *)((int)this + 0x18), in_EAX == 0 || (in_EAX == param_1)))) {
      pcVar1 = *(code **)(*(int *)this + 0x58);
      *(uint *)((int)this + 0x18) = param_1;
      uVar3 = (*pcVar1)((void *)(this), 0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
switchD_008d6026_default: ;
  return in_EAX & 0xffffff00;
}

// FUN_008d60d0 @ 0x008d60d0 (SporeApp(V2).c:766158)
undefined4 * FUN_008d60d0(void *this, undefined4 param_1, undefined4 *param_2)
{
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140944c;
  FUN_00931da0((undefined4 *)((int)this + 8),(LPCSTR)0x0);
  *(undefined ***)this = &PTR_FUN_014366c8;
  *(undefined4 *)((int)this + 8) = &PTR_LAB_01436678;
  *(undefined4 *)((int)this + 0x234) = *param_2;
  *(undefined4 *)((int)this + 0x238) = param_2[1];
  *(undefined4 *)((int)this + 0x23c) = param_2[2];
  *(undefined4 *)((int)this + 0x240) = param_1;
  LOCK();
  *(undefined4 *)((int)this + 0x244) = 0;
  UNLOCK();
  return this;
}

// FUN_008d6140 @ 0x008d6140 (SporeApp(V2).c:766181) [vcall_this]
undefined4 * FUN_008d6140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_014366c8;
  *(undefined4 *)((int)this + 8) = &PTR_LAB_01436678;
  piVar1 = (int *)((int)this + 0x244);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0x240) + 0x3c))((void *)(*(int *)((int)this + 0x240)), this);
  }
  EA_IO_FileStream_FileStream((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008d61a0 @ 0x008d61a0 (SporeApp(V2).c:766207) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_008d61a0_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar1 != (undefined4 *)(param_1 + 0x18);
      puVar1 = (undefined4 *)*puVar1) {
    piVar2 = (int *)(**(code **)(*(int *)puVar1[2] + 0x18))();
    uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    uVar4 = uVar4 | uVar3;
  }
  return uVar4;
}

// FUN_008d61e0 @ 0x008d61e0 (SporeApp(V2).c:766227) [frame]
ulong FUN_008d61e0(void *this, wchar_t *param_1)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  ulong uVar3;
#define local_4 GHIDRA_FVAR(wchar_t *, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  if (*param_1 == L'.') {
    param_1 = param_1 + 1;
  }
  piVar2 = *(int **)((int)this + 0x74);
  do {
    if (piVar2 == (int *)((int)this + 0x70)) {
      uVar3 = wcstoul(param_1,&local_4,0x10);
      if (*local_4 != L'\0') {
        FUN_00922270(this_00);
        return 0xffffffff;
      }
LAB_008d6277: ;
      FUN_00922270(this_00);
      return uVar3;
    }
    iVar1 = _wcsicmp((wchar_t *)piVar2[4],param_1);
    if (iVar1 == 0) {
      uVar3 = piVar2[8];
      goto LAB_008d6277;
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
  } while( true );
}
#undef local_4

// FUN_008d6290 @ 0x008d6290 (SporeApp(V2).c:766264)
int FUN_008d6290(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar2 = *(int **)((int)this + 0x74);
  while( true ) {
    if (piVar2 == (int *)((int)this + 0x70)) {
      FUN_00922270(this_00);
      return 0;
    }
    if (piVar2[8] == param_1) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  iVar1 = piVar2[4];
  FUN_00922270(this_00);
  return iVar1;
}

// FUN_008d62f0 @ 0x008d62f0 (SporeApp(V2).c:766289) [vcall_this]
undefined1 FUN_008d62f0(void *this, int param_1_, int *param_2, undefined4 param_3)
{
  char param_1 = (char)param_1_;
  undefined1 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (param_1 == '\0') {
    if ((param_2 != (int *)0x0) && (param_2 != *(int **)((int)this + 0xb0))) {
      return 0;
    }
    if ((char)param_3 != '\0') {
      *(undefined4 *)((int)this + 0xb0) = 0;
      return 1;
    }
    uVar1 = (**(code **)(**(int **)((int)this + 0xb0) + 0x50))((void *)(*(int *)((int)this + 0xb0)), 0,this,0);
  }
  else {
    piVar2 = *(int **)((int)this + 0xb0);
    if ((piVar2 != (int *)0x0) && (param_2 != piVar2)) {
      (**(code **)(*(int *)this + 0x44))((void *)(this), 0,piVar2,param_3);
    }
    if (param_2 != (int *)0x0) {
      if ((char)param_3 == '\0') {
        uVar1 = (**(code **)(*param_2 + 0x50))((void *)(param_2), 1,this,0);
        return uVar1;
      }
      *(int **)((int)this + 0xb0) = param_2;
      piVar2 = *(int **)((int)this + 0x94);
      uVar1 = 1;
      if (piVar2 != (int *)((int)this + 0x90)) {
        do {
          (**(code **)(**(int **)((int)this + 0xb0) + 0x80))((void *)(*(int *)((int)this + 0xb0)), piVar2 + 4,piVar2[8]);
          piVar2 = eastl_RBTreeIncrement(piVar2);
        } while (piVar2 != (int *)((int)this + 0x90));
        return 1;
      }
    }
  }
  return uVar1;
}

// FUN_008d6410 @ 0x008d6410 (SporeApp(V2).c:766333) [vcall_this]
undefined4 FUN_008d6410(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x138),(uint *)&DAT_01436624);
  for (piVar4 = *(int **)(param_1 + 0x94); piVar4 != (int *)(param_1 + 0x90);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    piVar1 = (int *)piVar4[0xe];
    piVar2 = piVar4 + 0xe;
    iVar6 = 0;
    if (piVar1 != piVar2) {
      do {
        piVar1 = (int *)*piVar1;
        iVar6 = iVar6 + 1;
      } while (piVar1 != piVar2);
      if (iVar6 == 1) {
        piVar2 = (int *)(**(code **)(**(int **)(*piVar2 + 8) + 0x18))((void *)(*(int *)(*piVar2 + 8)));
        uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        if ((uVar3 & 2) != 0) {
          (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        }
      }
    }
  }
  LVar5 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x138));
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}

// FUN_008d64a0 @ 0x008d64a0 (SporeApp(V2).c:766369)
int FUN_008d64a0(void *this, uint *param_1)
{
  undefined4 *puVar1;
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar3 = (int *)FUN_00a21dc0((void *)((int)this + 0x8c),(int *)&param_1,param_1);
  if (*piVar3 == (int)this + 0x90) {
    FUN_00922270(this_00);
    return 0;
  }
  puVar1 = (undefined4 *)(*piVar3 + 0x38);
  iVar4 = 0;
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    iVar4 = iVar4 + 1;
  }
  FUN_00922270(this_00);
  return iVar4;
}

// FUN_008d6510 @ 0x008d6510 (SporeApp(V2).c:766396)
undefined4 FUN_008d6510(void *this, uint *param_1, short *param_2)
{
  LPCRITICAL_SECTION this_00;
  short sVar1;
  int *piVar2;
  LONG LVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar2 = (int *)FUN_00a21dc0((void *)((int)this + 0x8c),(int *)&param_1,param_1);
  if (*piVar2 != (int)this + 0x90) {
    if (param_2 != (short *)0x0) {
      psVar5 = *(short **)(*piVar2 + 0x20);
      psVar6 = param_2;
      do {
        sVar1 = *psVar5;
        *psVar6 = sVar1;
        psVar5 = psVar5 + 1;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
    }
    LVar3 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar3 >> 8),1);
  }
  uVar4 = FUN_00922270(this_00);
  return uVar4 & 0xffffff00;
}

// FUN_008d6580 @ 0x008d6580 (SporeApp(V2).c:766430)
undefined4 * FUN_008d6580(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  return this;
}

// FUN_008d65e0 @ 0x008d65e0 (SporeApp(V2).c:766457) [vcall_this]
void FUN_008d65e0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (piVar2 + 2 != (int *)0x0) {
      piVar1 = (int *)param_2[2];
      piVar2[2] = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *piVar2 = param_1;
    piVar2[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar2;
    *(int **)(param_1 + 4) = piVar2;
  }
  return;
}

// FUN_008d66a0 @ 0x008d66a0 (SporeApp(V2).c:766482) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_008d66a0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  bVar2 = false;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x138),(uint *)&DAT_01436624);
  piVar3 = param_1;
  puVar4 = (uint *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  FUN_00a21dc0((void *)((int)this + 0x8c),(int *)&param_1,puVar4);
  if (param_1 != (int *)((int)this + 0x90)) {
    for (piVar1 = (int *)param_1[0xe]; piVar1 != param_1 + 0xe; piVar1 = (int *)*piVar1) {
      if ((int *)piVar1[2] == piVar3) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        piVar1 = *(int **)(*piVar1 + 4);
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        if ((int *)piVar1[2] != (int *)0x0) {
          (**(code **)(*(int *)piVar1[2] + 8))();
        }
        FUN_00f47380((int)piVar1);
        bVar2 = true;
        break;
      }
    }
  }
  uVar5 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x138));
  if (bVar2) {
    LOCK();
    piVar3[0x91] = 0;
    UNLOCK();
    FUN_00931a70((int)(piVar3 + 2));
    uVar6 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// FUN_008d6770 @ 0x008d6770 (SporeApp(V2).c:766527) [ci_lift, vcall_unknown_this]
void FUN_008d6770_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x138),(uint *)&DAT_01436624);
  for (piVar6 = *(int **)(param_1 + 0x94); piVar6 != (int *)(param_1 + 0x90);
      piVar6 = eastl_RBTreeIncrement(piVar6)) {
    piVar1 = piVar6 + 0xe;
    if ((int *)*piVar1 != piVar1) {
      for (piVar4 = (int *)*piVar1; piVar4 != piVar1; piVar4 = (int *)*piVar4) {
        iVar5 = piVar4[2];
        piVar2 = (int *)(iVar5 + 0x244);
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 != 0) {
          LOCK();
          *piVar2 = 0;
          UNLOCK();
          FUN_00931a70(iVar5 + 8);
        }
      }
      piVar4 = (int *)*piVar1;
      while (piVar4 != piVar1) {
        piVar2 = (int *)*piVar4;
        if ((int *)piVar4[2] != (int *)0x0) {
          (**(code **)(*(int *)piVar4[2] + 8))();
        }
        FUN_00f47380((int)piVar4);
        piVar4 = piVar2;
      }
      *piVar1 = (int)piVar1;
      piVar6[0xf] = (int)piVar1;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x138));
  return;
}

// FUN_008d6830 @ 0x008d6830 (SporeApp(V2).c:766575) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_008d6830_ghidra(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_EBP;
  undefined4 *unaff_retaddr;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_008d6870;
    }
  }
  iVar3 = 0;
LAB_008d6870: ;
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x24,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar2 + 4 != (int *)0x0) {
    FUN_009337f0(piVar2 + 4,unaff_retaddr);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d68c0 @ 0x008d68c0 (SporeApp(V2).c:766607) [frame, vcall_this]
bool FUN_008d68c0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  int iVar1;
  uint uVar2;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  uVar2 = param_1;
  iVar1 = *(int *)((int)this + 0x458);
  if (param_1 != 0) {
    this_00 = (void *)((int)this + 0x444);
    sym_1_find_5c3d00(this_00,(int *)local_8,&param_1);
    if ((char)param_2 == '\0') {
      if (local_8[0] != (int *)((int)this + 0x448)) {
        FUN_008dae70(this_00,&param_2,local_8[0]);
        (**(code **)(*(int *)(uVar2 + 4) + 4))((void *)(uVar2 + 4));
      }
    }
    else if (local_8[0] == (int *)((int)this + 0x448)) {
      (*(code *)**(undefined4 **)(uVar2 + 4))((void *)(uVar2 + 4));
      param_2 = param_2 & 0xffffff00;
      FUN_00a17a70(this_00,local_8,&param_1);
    }
  }
  return iVar1 != *(int *)((int)this + 0x458);
}
#undef local_8

// FUN_008d6970 @ 0x008d6970 (SporeApp(V2).c:766637)
undefined4 * FUN_008d6970(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  iVar2 = (int)this + 0x18;
  *(int *)iVar2 = iVar2;
  *(int *)((int)this + 0x1c) = iVar2;
  FUN_008d65e0(iVar2,(undefined4 *)param_1[6],param_1 + 6);
  return this;
}

// FUN_008d69f0 @ 0x008d69f0 (SporeApp(V2).c:766669) [code_label, frame]
void FUN_008d69f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008d6a85();
  extern uint LAB_008d6adf();
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_008d6a85;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_008d6a85: ;
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_008d6adf;
    piVar4 = eastl_RBTreeDecrement(piVar7);
  }
  uVar3 = FUN_005e9260((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_008d6adf: ;
  FUN_008d6830(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008d6b20 @ 0x008d6b20 (SporeApp(V2).c:766745) [vcall_this]
int FUN_008d6b20(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int local_c;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x138),(uint *)&DAT_01436624);
  piVar4 = *(int **)((int)this + 0x94);
  local_c = 0;
  for (; piVar4 != (int *)((int)this + 0x90); piVar4 = eastl_RBTreeIncrement(piVar4)) {
    piVar1 = piVar4 + 4;
    if ((param_2 == (int *)0x0) || (cVar3 = (**(code **)(*param_2 + 4))((void *)(param_2), piVar1), cVar3 != '\0')) {
      if (param_1 != (void *)0x0) {
        piVar2 = *(int **)((int)param_1 + 4);
        if (piVar2 < *(int **)((int)param_1 + 8)) {
          *(int **)((int)param_1 + 4) = piVar2 + 3;
          if (piVar2 != (int *)0x0) {
            *piVar2 = *piVar1;
            piVar2[1] = piVar4[5];
            piVar2[2] = piVar4[6];
          }
        }
        else {
          FUN_004e3e10(param_1,piVar2,piVar1);
        }
      }
      local_c = local_c + 1;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x138));
  return local_c;
}

// FUN_008d6be0 @ 0x008d6be0 (SporeApp(V2).c:766783) [vcall_this]
void FUN_008d6be0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_008d6be0(this,(undefined4 *)*param_1);
    iVar1 = param_1[4];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_1,0x24);
    param_1 = puVar2;
  }
  return;
}

// FUN_008d6c40 @ 0x008d6c40 (SporeApp(V2).c:766804) [ci_lift, frame, regvars, stackref]
undefined4 FUN_008d6c40_ghidra(void *this, short *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000008;
  LPCRITICAL_SECTION this_00;
  LONG LVar1;
  uint uVar2;
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  if (*param_1 == 0x2e) {
    param_1 = param_1 + 1;
  }
  if (*param_1 != 0) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    FUN_00579a90(local_24,param_1);
    FUN_008d6580(local_14,local_24,(undefined4 *)&stack0x00000008);
    if ((2 < (int)(local_24[2] - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
      FUN_00f47380(local_24[0]);
    }
    FUN_008d69f0((void *)((int)this + 0x6c),local_24,local_14);
    if ((2 < (int)(local_c - local_14[0] & 0xfffffffeU)) && (local_14[0] != 0)) {
      FUN_00f47380(local_14[0]);
    }
    LVar1 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = FUN_00922270(this_00);
  return uVar2 & 0xffffff00;
}
#undef local_24
#undef local_14
#undef local_c

// FUN_008d6d20 @ 0x008d6d20 (SporeApp(V2).c:766841) [ci_lift, regvars, vcall_this]
void FUN_008d6d20_ghidra(void *this, undefined4 param_1, int *param_2)
{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  FUN_0060c4a0(param_2 + 0xe);
  iVar1 = param_2[8];
  if ((2 < (int)(param_2[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_2,0x48);
  *unaff_ESI = unaff_retaddr;
  return;
}

// FUN_008d6d90 @ 0x008d6d90 (SporeApp(V2).c:766863) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_008d6d90_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_008d6d90(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    puVar4 = (undefined4 *)param_1[0xe];
    while (puVar4 != param_1 + 0xe) {
      puVar2 = (undefined4 *)*puVar4;
      if ((int *)puVar4[2] != (int *)0x0) {
        (**(code **)(*(int *)puVar4[2] + 8))();
      }
      FUN_00f47380((int)puVar4);
      puVar4 = puVar2;
    }
    iVar3 = param_1[8];
    if ((2 < (int)(param_1[10] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
      FUN_00f47380(iVar3);
    }
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_1,0x48);
    param_1 = puVar1;
  }
  return;
}

// FUN_008d6e20 @ 0x008d6e20 (SporeApp(V2).c:766895) [ci_lift, regvars, vcall_this]
void FUN_008d6e20_ghidra(void *this, int param_1, undefined4 *param_2, int *param_3)
{
  int *piVar1;
  undefined4 *unaff_EBP;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x48,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    FUN_008d6970(piVar1 + 8,param_3 + 4);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_1);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}

// FUN_008d6ed0 @ 0x008d6ed0 (SporeApp(V2).c:766917) [ci_lift, frame, regvars, vcall_this]
uint FUN_008d6ed0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x9d8);
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 in_EAX;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 uVar7;
#define uStack_9d4 GHIDRA_FVAR(undefined4, 0x9d4)
#define uStack_9d0 GHIDRA_FVAR(undefined4, 0x9d0)
#define iStack_9cc GHIDRA_FVAR(int, 0x9cc)
#define puStack_9c8 GHIDRA_FVAR(undefined *, 0x9c8)
#define puStack_9c4 GHIDRA_FVAR(undefined *, 0x9c4)
#define puStack_9c0 GHIDRA_FVAR(undefined2 *, 0x9c0)
#define local_9b8 GHIDRA_FARR(int, [13], 0x9b8)
#define local_984 GHIDRA_FVAR(char, 0x984)
#define local_983 GHIDRA_FVAR(char, 0x983)
#define local_982 GHIDRA_FARR(char, [254], 0x982)
#define local_884 GHIDRA_FARR(short, [32], 0x884)
#define local_844 GHIDRA_FARR(WCHAR, [260], 0x844)
#define local_63c GHIDRA_FARR(int, [139], 0x63c)
#define local_410 GHIDRA_FARR(wchar_t, [260], 0x410)
#define local_208 GHIDRA_FARR(wchar_t, [259], 0x208)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar7 = 0;
  if ((char)param_1[3] != '\0') {
    wcsncpy(local_208,(wchar_t *)param_1[7],0x104);
    local_2 = 0;
    while( true ) {
      EA_IO_ConcatenatePathComponents(local_844,local_208,L"DDFMap.txt");
      uVar4 = FUN_00931fa0(local_844);
      if ((char)uVar4 != '\0') break;
      FUN_0092fee0(local_844,8);
      uVar4 = FUN_009302b0(local_844,local_410,2);
      if (uVar4 != 2) {
        return uVar4 & 0xffffff00;
      }
    }
    sym_0FileStream(local_63c,local_844);
    bVar3 = EA_IO_FileStream_Open(local_63c,1,6,1,0);
    uVar7 = 0;
    if (bVar3) {
      FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x4e),(uint *)&DAT_01436624);
      bVar3 = false;
      EA_IO_FileStream_AddRef((int)local_63c);
      sym_0StreamBuffer(local_9b8,0x400,0,local_63c);
      uVar4 = ReadLine(local_9b8,&local_984);
      while (uVar4 < 0xfffffffe) {
        if (((uVar4 < 0xc) || (local_984 != '0')) || ((local_983 != 'x' && (local_983 != 'X')))) {
          if ((4 < uVar4) && (local_984 == 'g')) {
            if ((local_982[0] == '0') && ((local_982[1] == 'x' || (local_982[1] == 'X')))) {
              uVar5 = strtoul(local_982 + 2,(char **)0x0,0x10);
              param_1[0x2b] = uVar5;
            }
            else {
              pcVar6 = local_982;
              do {
                cVar2 = *pcVar6;
                if ((((cVar2 == '\0') || (cVar2 == ' ')) || (cVar2 == '\t')) ||
                   ((cVar2 == '/' || (cVar2 == '#')))) break;
                pcVar6 = pcVar6 + 1;
              } while (pcVar6 < local_982 + 0xfd);
              puStack_9c8 = &_Src_01667bac;
              puStack_9c4 = &_Src_01667bac;
              *pcVar6 = '\0';
              puStack_9c0 = &DAT_01667bae;
              FUN_0041e050(&puStack_9c8,L"%hs!");
              uStack_9d4 = 0;
              uStack_9d0 = 0;
              iStack_9cc = 0;
              if ((code *)param_1[0x2d] == (code *)0x0) {
                (*(code *)PTR_FUN_0154c464)(&uStack_9d4,puStack_9c8,0,0,0,0);
              }
              else {
                (*(code *)param_1[0x2d])(puStack_9c8,0,puStack_9c8,&uStack_9d4);
              }
              param_1[0x2b] = iStack_9cc;
              if ((2 < (int)((int)puStack_9c0 - (int)puStack_9c8 & 0xfffffffeU)) &&
                 (puStack_9c8 != (undefined *)0x0)) {
                FUN_00f47380((int)puStack_9c8);
              }
            }
          }
        }
        else {
          local_982[8] = 0;
          uVar5 = strtoul(local_982,(char **)0x0,0x10);
          uVar4 = 0;
          do {
            cVar2 = local_982[uVar4 + 9];
            if ((cVar2 == '\0') || (cVar2 < '!')) break;
            local_884[uVar4] = (short)cVar2;
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0x1f);
          local_884[uVar4] = 0;
          if (!bVar3) {
            FUN_008d6be0(param_1 + 0x1b,(undefined4 *)param_1[0x1e]);
            piVar1 = param_1 + 0x1c;
            *piVar1 = (int)piVar1;
            param_1[0x1d] = (int)piVar1;
            param_1[0x1e] = 0;
            *(undefined1 *)(param_1 + 0x1f) = 0;
            param_1[0x20] = 0;
            bVar3 = true;
          }
          (**(code **)(*param_1 + 0x4c))((void *)(param_1), local_884,uVar5);
        }
        uVar4 = ReadLine(local_9b8,&local_984);
      }
      uVar7 = 1;
      sym_1StreamBuffer(local_9b8);
      FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x4e));
    }
    in_EAX = EA_IO_FileStream_FileStream(local_63c);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar7);
}
#undef uStack_9d4
#undef uStack_9d0
#undef iStack_9cc
#undef puStack_9c8
#undef puStack_9c4
#undef puStack_9c0
#undef local_9b8
#undef local_984
#undef local_983
#undef local_982
#undef local_884
#undef local_844
#undef local_63c
#undef local_410
#undef local_208
#undef local_2

// FUN_008d7200 @ 0x008d7200 (SporeApp(V2).c:767041) [ci_lift]
undefined4 FUN_008d7200_ghidra(void *this, undefined4 param_1, int *param_2)
{
  FUN_008d6d20(this,param_1,param_2);
  return param_1;
}

// FUN_008d7220 @ 0x008d7220 (SporeApp(V2).c:767050)
undefined4 * FUN_008d7220(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if ((*param_2 == piVar2[4]) && (bVar4 = param_2[2] < (uint)piVar2[6], param_2[2] == piVar2[6])
         ) {
        bVar4 = param_2[1] < (uint)piVar2[5];
      }
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) {
      FUN_008d6e20(this,(int)&param_2,piVar2,(int *)param_2);
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  bVar4 = (uint)piVar3[4] < *puVar1;
  if ((piVar3[4] == *puVar1) && (bVar4 = (uint)piVar3[6] < puVar1[2], piVar3[6] == puVar1[2])) {
    bVar4 = (uint)piVar3[5] < puVar1[1];
  }
  if (bVar4) {
    FUN_008d6e20(this,(int)&param_2,piVar2,(int *)puVar1);
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_008d72f0 @ 0x008d72f0 (SporeApp(V2).c:767105)
undefined4 FUN_008d72f0(int param_1)
{
  int iVar1;
  
  FUN_008d6770(param_1);
  FUN_008d6d90((void *)(param_1 + 0x8c),*(undefined4 **)(param_1 + 0x98));
  iVar1 = param_1 + 0x90;
  *(int *)(param_1 + 0x94) = iVar1;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_008d6be0((void *)(param_1 + 0x6c),*(undefined4 **)(param_1 + 0x78));
  iVar1 = param_1 + 0x70;
  *(int *)(param_1 + 0x74) = iVar1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(int *)iVar1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_008d7400 @ 0x008d7400 (SporeApp(V2).c:767131)
undefined4 * FUN_008d7400(void *this, short *param_1, int param_2)
{
  int *this_00;
  int iVar1;
  short sVar2;
  short *psVar3;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_01436700;
  *(undefined ***)((int)this + 4) = &PTR_FUN_01482d1c;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_2 == 0) {
    param_2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  this_00 = (int *)((int)this + 0x1c);
  *this_00 = (int)&_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x24) = &DAT_01667bae;
  FUN_00925f30((void *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x10),0x20,0x24);
  FUN_00925f30((void *)((int)this + 0x4c),*(undefined4 *)((int)this + 0x10),0x80,0x48);
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(void **)((int)this + 0x84) = (void *)((int)this + 0x2c);
  *(undefined4 *)((int)this + 0x88) = 0;
  iVar1 = (int)this + 0x70;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x74) = iVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  iVar1 = (int)this + 0x90;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(int *)((int)this + 0xa4) = (int)this + 0x4c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x94) = iVar1;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined1 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  sym_0Mutex((void *)((int)this + 0x138),(char *)0x0,'\x01');
  if (param_1 != (short *)0x0) {
    sVar2 = *param_1;
    psVar3 = param_1;
    while (sVar2 != 0) {
      psVar3 = psVar3 + 1;
      sVar2 = *psVar3;
    }
    FUN_00423650(this_00,param_1,param_1 + ((int)psVar3 - (int)param_1 >> 1));
    FUN_00931770(this_00);
  }
  Memset32((undefined4 *)((int)this + 0xb8),0,0x20);
  return this;
}

// FUN_008d7570 @ 0x008d7570 (SporeApp(V2).c:767203) [ci_lift, vcall_unknown_this]
void FUN_008d7570_ghidra(int *param_1)
{
  code *pcVar1;
  int iVar2;
  
  *param_1 = (int)&PTR_FUN_01436700;
  param_1[1] = (int)&PTR_FUN_01482d1c;
  if (param_1[6] != 0) {
    FUN_008d72f0((int)param_1);
  }
  if ((char)param_1[3] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x1c);
    *(undefined1 *)(param_1 + 3) = 0;
    (*pcVar1)();
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x4e));
  FUN_008d6d90(param_1 + 0x23,(undefined4 *)param_1[0x26]);
  FUN_008d6be0(param_1 + 0x1b,(undefined4 *)param_1[0x1e]);
  sym_1TraceHelper(param_1 + 0x13);
  sym_1TraceHelper(param_1 + 0xb);
  iVar2 = param_1[7];
  if ((2 < (int)(param_1[9] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[1] = (int)&PTR_purecall_013eb938;
  *param_1 = (int)&PTR_FUN_013effb8;
  return;
}

// FUN_008d7610 @ 0x008d7610 (SporeApp(V2).c:767235) [frame, vcall_this]
void FUN_008d7610(void *this, uint *param_1, short *param_2, int param_3, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x60);
  uint *puVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 **, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 **, 0x44)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_28 GHIDRA_FARR(int, [2], 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar1 = (uint *)((int)this + (param_1[1] >> 5 & 0x1f) * 4 + 0xb8);
  *puVar1 = *puVar1 | 1 << ((byte)param_1[1] & 0x1f);
  local_60 = &_Src_01667bac;
  local_5c = &_Src_01667bac;
  local_50 = param_3;
  local_48 = &local_48;
  local_4c = param_4;
  local_38 = *param_1;
  local_34 = param_1[1];
  local_30 = param_1[2];
  local_58 = &DAT_01667bae;
  local_44 = local_48;
  FUN_008d6970(local_28,&local_60);
  FUN_008d7220((void *)((int)this + 0x8c),&param_3,&local_38);
  iVar3 = param_3;
  if (*(int *)(param_3 + 0x20) == *(int *)(param_3 + 0x24)) {
    sVar2 = *param_2;
    psVar5 = param_2;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650((void *)(param_3 + 0x20),param_2,param_2 + ((int)psVar5 - (int)param_2 >> 1));
  }
  piVar4 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))((void *)(param_5));
    iVar3 = *(int *)(iVar3 + 0x38);
    piVar6 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (piVar6 + 2 != (int *)0x0) {
      piVar6[2] = (int)piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *piVar6 = iVar3;
    piVar6[1] = *(int *)(iVar3 + 4);
    **(undefined4 **)(iVar3 + 4) = piVar6;
    *(int **)(iVar3 + 4) = piVar6;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  FUN_0060c4a0(local_10);
  if ((2 < (int)(iStack_20 - local_28[0] & 0xfffffffeU)) && (local_28[0] != 0)) {
    FUN_00f47380(local_28[0]);
  }
  FUN_0060c4a0(&local_48);
  if ((2 < (int)((int)local_58 - (int)local_60 & 0xfffffffeU)) && (local_60 != (undefined *)0x0)) {
    FUN_00f47380((int)local_60);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef iStack_20
#undef local_10

// FUN_008d77a0 @ 0x008d77a0 (SporeApp(V2).c:767311) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_008d77a0_ghidra(void *this, wint_t *param_1, int param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x838);
  extern uint LAB_008d7941();
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __time64_t _Var5;
#define local_834 GHIDRA_FVAR(uint, 0x834)
#define local_830 GHIDRA_FVAR(undefined4, 0x830)
#define local_82c GHIDRA_FVAR(undefined4, 0x82c)
#define local_828 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x828)
#define local_824 GHIDRA_FVAR(int, 0x824)
#define local_820 GHIDRA_FARR(wchar_t, [260], 0x820)
#define local_618 GHIDRA_FARR(wchar_t, [260], 0x618)
#define local_410 GHIDRA_FARR(short, [520], 0x410)
  
  uVar4 = 0;
  FUN_00930f60(local_410,param_1);
  iVar1 = FUN_00930c10(local_410);
  local_834 = 0;
  local_830 = 0;
  local_82c = 0;
  FUN_00930c30(local_410,local_820,0x100);
  iVar2 = _wcsicmp(local_820,L"DDFMap");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = _wcsicmp(local_820,L"DDFList");
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_008d5e10(this,local_820,iVar1,param_1,(int)&local_834);
  if ((char)uVar3 == '\0') {
    return 0;
  }
  local_828 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(local_828,(uint *)&DAT_01436624);
  FUN_00a21dc0((void *)((int)this + 0x8c),&local_824,&local_834);
  EA_IO_ConcatenatePathComponents(local_618,*(short **)((int)this + 0x1c),(short *)param_1);
  _Var5 = CONCAT44(param_3,param_2);
  if (local_824 == (int)this + 0x90) {
    if (param_2 == 0 && param_3 == 0) {
      _Var5 = FUN_00932130(local_618,2);
    }
    FUN_008d7610(this,&local_834,(short *)param_1,(int)_Var5,(int)((ulonglong)_Var5 >> 0x20),
                 (int *)0x0);
    if (*(int *)((int)this + 0xb0) != 0) {
      (**(code **)(**(int **)((int)this + 0xb0) + 0x80))((void *)(*(int *)((int)this + 0xb0)));
    }
  }
  else {
    if (param_2 == 0 && param_3 == 0) {
      _Var5 = FUN_00932130(local_618,2);
    }
    if ((*(int *)(local_824 + 0x30) == (int)_Var5) &&
       (*(int *)(local_824 + 0x34) == (int)((ulonglong)_Var5 >> 0x20))) goto LAB_008d7941;
    *(__time64_t *)(local_824 + 0x30) = _Var5;
  }
  uVar4 = 1;
  if (param_4 != (void *)0x0) {
    uVar4 = 1;
    FUN_004e19a0(param_4,&local_834);
  }
LAB_008d7941: ;
  FUN_00922270(local_828);
  return uVar4;
}
#undef local_834
#undef local_830
#undef local_82c
#undef local_828
#undef local_824
#undef local_820
#undef local_618
#undef local_410

// FUN_008d7960 @ 0x008d7960 (SporeApp(V2).c:767382) [frame]
int FUN_008d7960(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FARR(int, [4], 0x50)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  local_54 = 0;
  if (*(char *)((int)this + 0xc) != '\0') {
    uVar1 = FUN_009322b0(*(LPCWSTR *)((int)this + 0x1c));
    if ((char)uVar1 != '\0') {
      FUN_008d6ed0(this);
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_50[0] = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
      local_50[1] = 0;
      FUN_005f9680(local_30,local_50);
      if (*(char *)((int)this + 0x15) == '\0') {
        FUN_0092ef40(*(short **)((int)this + 0x1c),local_30,(short *)0x0,2,0x100000,'\x01');
      }
      else {
        FUN_0092f220(&local_40,*(short **)((int)this + 0x1c),local_30,(short *)0x0,2,'\x01',0,
                     0x100000,1);
      }
      local_50[0] = local_18;
      iVar3 = local_1c;
      iVar4 = local_28;
      iVar5 = local_20;
      if (local_28 != local_18) {
        do {
          iVar2 = FUN_008d77a0(this,*(wint_t **)(iVar4 + 4),*(int *)(iVar4 + 0x20),
                               *(int *)(iVar4 + 0x24),param_1);
          local_54 = local_54 + iVar2;
          iVar4 = iVar4 + 0x30;
          if (iVar4 == iVar5) {
            iVar4 = *(int *)(iVar3 + 4);
            iVar3 = iVar3 + 4;
            iVar5 = iVar4 + 0xc0;
          }
        } while (iVar4 != local_50[0]);
      }
      FUN_005f96c0(local_30);
      return local_54;
    }
  }
  return 0;
}
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_20
#undef local_1c
#undef local_18

// FUN_008d7c90 @ 0x008d7c90 (SporeApp(V2).c:767447)
int * FUN_008d7c90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008d7570(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008d82a0 @ 0x008d82a0 (SporeApp(V2).c:767459)
undefined4 * FUN_008d82a0(void *this, undefined4 param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00925fe0(0x70,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_008dcc80(puVar1,param_2,param_3,this);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_008d82e0 @ 0x008d82e0 (SporeApp(V2).c:767474)
undefined4 * FUN_008d82e0(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00925fe0(0x70,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_008dcdc0(puVar1,param_2,param_3,this);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_008d8320 @ 0x008d8320 (SporeApp(V2).c:767490) [vcall_this]
bool FUN_008d8320(int *param_1)
{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
  if (cVar1 == '\0') {
    if (param_1[0xb4] == 0) {
      iVar2 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 3);
      param_1[0xb4] = iVar2;
    }
    return false;
  }
  cVar1 = (**(code **)(*param_1 + 0x78))((void *)(param_1));
  return cVar1 != '\0';
}
