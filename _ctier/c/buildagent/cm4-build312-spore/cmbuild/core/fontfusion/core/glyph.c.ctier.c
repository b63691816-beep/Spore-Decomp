/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008af670 @ 0x008af670 (SporeApp(V2).c:738161)
uint FUN_008af670(int *param_1, undefined2 *param_2, short *param_3)
{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  
  if (*param_1 == 0) {
    iVar8 = param_1[0x87];
    param_1[0x87] = iVar8 + 1;
    iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
    if (iVar8 < 0) {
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
  if (*param_1 == 0) {
    iVar8 = param_1[0x87];
    param_1[0x87] = iVar8 + 1;
    iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
    if (iVar8 < 0) {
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
  bVar1 = bVar2 >> 6;
  uVar12 = CONCAT11(bVar2,uVar3) & 0x3fff;
  if (uVar12 < 0x898) {
    if (((CONCAT11(bVar2,uVar3) & 0x3fff) == 0) && (bVar1 < 2)) {
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          uVar3 = 0;
        }
        else {
          uVar3 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == uVar12) {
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
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          uVar4 = 0;
        }
        else {
          uVar4 = (undefined1)param_1[3];
        }
      }
      else {
        iVar8 = param_1[0x87];
        if (param_1[1] == 0) {
          uVar4 = *(undefined1 *)(iVar8 + *param_1);
          param_1[0x87] = iVar8 + 1;
        }
        else {
          if ((uint)param_1[0x85] < (iVar8 - param_1[0x86]) + 1U) {
            FUN_008cc0b0(param_1);
          }
          uVar4 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
          param_1[0x87] = param_1[0x87] + 1;
        }
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          uVar5 = 0;
        }
        else {
          uVar5 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == 0) {
        uVar5 = *(undefined1 *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        uVar5 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          uVar6 = 0;
        }
        else {
          uVar6 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == 0) {
        uVar6 = *(undefined1 *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        uVar6 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      *param_2 = CONCAT11(uVar3,uVar4);
      *param_3 = CONCAT11(uVar5,uVar6);
      return (uint)(bVar1 == 0);
    }
    uVar9 = 0;
  }
  else if (uVar12 < 0x313c) {
    iVar8 = (int)(short)((short)uVar12 + -0x898);
    uVar12 = iVar8 / 0x66 + 1;
    uVar9 = iVar8 % 0x66 + 1;
  }
  else {
    iVar8 = *param_1;
    if (uVar12 < 0x393c) {
      if (iVar8 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          bVar2 = 0;
        }
        else {
          bVar2 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar2 = *(byte *)(param_1[0x87] + iVar8);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      uVar9 = (uVar12 - 0x313c) * 0x100 | (uint)bVar2;
      uVar12 = uVar9 / 0x2d4 + 1;
      uVar9 = uVar9 % 0x2d4 + 1;
    }
    else {
      if (iVar8 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          bVar2 = 0;
        }
        else {
          bVar2 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar2 = *(byte *)(param_1[0x87] + iVar8);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          bVar7 = 0;
        }
        else {
          bVar7 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar7 = *(byte *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar7 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      uVar9 = ((uint)bVar2 | (uVar12 - 0x393c) * 0x100) << 8 | (uint)bVar7;
      uVar12 = uVar9 / 0x299a;
      uVar9 = uVar9 % 0x299a;
    }
  }
  uVar10 = 0;
  sVar11 = 0;
  switch(bVar1) {
  case 0: ;
    uVar10 = uVar12;
    sVar11 = (short)uVar9;
    break;
  case 1: ;
    uVar9 = -uVar9;
    goto LAB_008afd18;
  case 2: ;
    uVar10 = -uVar12;
    sVar11 = -(short)uVar9;
    break;
  case 3: ;
    uVar12 = -uVar12;
LAB_008afd18: ;
    uVar10 = uVar9;
    sVar11 = (short)uVar12;
  }
  *param_2 = (short)((int)uVar10 >> 1);
  *param_3 = sVar11;
  return 1 - (uVar10 & 1);
}

// FUN_008afd50 @ 0x008afd50 (SporeApp(V2).c:738442)
void FUN_008afd50(int *param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  
  if ((short)param_1[1] < param_2) {
    *(short *)(param_1 + 1) = param_2;
    puVar3 = tsi_AllocMem_1c6320(*param_1,param_2 * 4);
    sVar4 = 0;
    iVar1 = (int)puVar3 + param_2 * 2;
    if (0 < *(short *)((int)param_1 + 0x36)) {
      do {
        iVar2 = sVar4 * 2;
        *(undefined2 *)(iVar2 + (int)puVar3) = *(undefined2 *)(iVar2 + param_1[0xf]);
        sVar4 = sVar4 + 1;
        *(undefined2 *)(iVar2 + iVar1) = *(undefined2 *)(iVar2 + param_1[0x10]);
      } while (sVar4 < *(short *)((int)param_1 + 0x36));
    }
    if ((int *)param_1[0xf] != param_1 + 5) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    param_1[0xf] = (int)puVar3;
    param_1[0x10] = iVar1;
  }
  return;
}

// FUN_008afde0 @ 0x008afde0 (SporeApp(V2).c:738474)
void FUN_008afde0(int *param_1)
{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  if (((short)param_1[0xe] != 0) &&
     ((sVar3 = *(short *)((int)param_1 + 0x36), sVar3 < 1 ||
      ((int)*(short *)(param_1[0x10] + -2 + sVar3 * 2) != (short)param_1[0xe] + -1)))) {
    FUN_008afd50(param_1,sVar3 + 2);
    if ((short)param_1[0xe] < 1) {
      *(undefined2 *)(param_1[0x10] + *(short *)((int)param_1 + 0x36) * 2) = 0;
    }
    else {
      *(short *)(param_1[0x10] + *(short *)((int)param_1 + 0x36) * 2) = (short)param_1[0xe] + -1;
    }
    *(short *)((int)param_1 + 0x36) = *(short *)((int)param_1 + 0x36) + 1;
    sVar3 = 0;
    sVar5 = 0;
    if (0 < *(short *)((int)param_1 + 0x36)) {
      do {
        *(short *)(sVar5 * 2 + param_1[0xf]) = sVar3;
        sVar3 = *(short *)(param_1[0x10] + sVar5 * 2) + 1;
        sVar5 = sVar5 + 1;
      } while (sVar5 < *(short *)((int)param_1 + 0x36));
    }
    sVar3 = (short)param_1[0xe];
    if (0 < sVar3) {
      iVar4 = *(short *)((int)param_1 + 0x36) * 2;
      sVar5 = *(short *)(param_1[0xf] + -2 + iVar4);
      psVar1 = (short *)(param_1[0x10] + -2 + iVar4);
      sVar2 = *psVar1;
      if (sVar5 < sVar2) {
        iVar6 = (int)sVar5;
        iVar4 = (int)sVar2;
        if (((*(short *)(param_1[0x11] + iVar6 * 2) == *(short *)(param_1[0x11] + iVar4 * 2)) &&
            (*(short *)(param_1[0x12] + iVar6 * 2) == *(short *)(param_1[0x12] + iVar4 * 2))) &&
           (*(char *)(param_1[0x13] + iVar6) == *(char *)(param_1[0x13] + iVar4))) {
          *(short *)(param_1 + 0xe) = sVar3 + -1;
          *psVar1 = sVar3 + -2;
        }
      }
    }
  }
  return;
}

// FUN_008afee0 @ 0x008afee0 (SporeApp(V2).c:738527)
void FUN_008afee0(int *param_1, int param_2, uint param_3, uint param_4, uint param_5)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  short *psVar6;
  short sVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint local_20;
  uint local_1c;
  
  piVar8 = (int *)*param_1;
  if (piVar8 != (int *)0x0) {
    iVar17 = (int)*(short *)(param_2 + 0x38) + (int)(short)piVar8[0xe];
    iVar9 = iVar17 + 4;
    iVar10 = (int)*(short *)(param_2 + 0x36) + (int)*(short *)((int)piVar8 + 0x36);
    puVar11 = tsi_AllocMem_1c6320(*piVar8,iVar9 * 0xd);
    puVar1 = puVar11 + iVar9;
    iVar2 = (int)(puVar1 + iVar9) + iVar9 * 2;
    iVar3 = iVar2 + iVar9 * 2;
    puVar12 = tsi_AllocMem_1c6320(*piVar8,iVar10 * 4);
    iVar4 = (int)puVar12 + iVar10 * 2;
    iVar13 = 0;
    piVar8[2] = (int)(short)iVar17;
    *(short *)(piVar8 + 1) = (short)iVar10;
    if (0 < (short)piVar8[0xe]) {
      do {
        *(undefined4 *)(((int)puVar11 - (int)puVar1) + (int)(puVar1 + iVar13)) =
             *(undefined4 *)(piVar8[0x14] + iVar13 * 4);
        puVar1[iVar13] = *(undefined4 *)(piVar8[0x15] + iVar13 * 4);
        *(undefined1 *)(iVar3 + iVar13) = *(undefined1 *)(iVar13 + piVar8[0x13]);
        iVar13 = iVar13 + 1;
      } while (iVar13 < (short)piVar8[0xe]);
    }
    if ((param_3 & 0x200) == 0) {
      puVar11[iVar17] = *(undefined4 *)(piVar8[0x14] + (short)piVar8[0xe] * 4);
      puVar1[iVar17] = *(undefined4 *)(piVar8[0x15] + (short)piVar8[0xe] * 4);
      puVar11[iVar17 + 1] = *(undefined4 *)(piVar8[0x14] + 4 + (short)piVar8[0xe] * 4);
      puVar1[iVar17 + 1] = *(undefined4 *)(piVar8[0x15] + 4 + (short)piVar8[0xe] * 4);
    }
    if ((param_3 & 2) == 0) {
      local_20 = *(int *)(piVar8[0x14] + param_4 * 4) -
                 *(int *)(*(int *)(param_2 + 0x50) + param_5 * 4);
      local_1c = *(int *)(piVar8[0x15] + param_4 * 4) -
                 *(int *)(*(int *)(param_2 + 0x54) + param_5 * 4);
    }
    else {
      local_20 = param_4;
      local_1c = param_5;
      if ((param_3 & 4) != 0) {
        local_20 = param_4 + 0x20 & 0xffffffc0;
        local_1c = param_5 + 0x20 & 0xffffffc0;
      }
    }
    iVar15 = (int)(short)piVar8[0xe];
    iVar13 = 0;
    if (iVar15 < iVar17) {
      piVar16 = puVar1 + iVar15;
      do {
        *(uint *)((int)piVar16 + ((int)puVar11 - (int)puVar1)) =
             *(int *)(*(int *)(param_2 + 0x50) + iVar13 * 4) + local_20;
        *piVar16 = *(int *)(*(int *)(param_2 + 0x54) + iVar13 * 4) + local_1c;
        *(undefined1 *)(iVar15 + iVar3) = *(undefined1 *)(iVar13 + *(int *)(param_2 + 0x4c));
        iVar15 = iVar15 + 1;
        piVar16 = piVar16 + 1;
        iVar13 = iVar13 + 1;
      } while (iVar15 < iVar17);
    }
    iVar13 = 0;
    if (0 < *(short *)((int)piVar8 + 0x36)) {
      do {
        puVar5 = (undefined2 *)(iVar4 + iVar13 * 2);
        *(undefined2 *)(((int)puVar12 - iVar4) + (int)puVar5) =
             *(undefined2 *)(piVar8[0xf] + iVar13 * 2);
        *puVar5 = *(undefined2 *)(piVar8[0x10] + iVar13 * 2);
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(short *)((int)piVar8 + 0x36));
    }
    if (*(short *)((int)piVar8 + 0x36) < iVar10) {
      iVar13 = 0;
      local_1c = iVar10 - *(short *)((int)piVar8 + 0x36);
      psVar14 = (short *)(iVar4 + *(short *)((int)piVar8 + 0x36) * 2);
      do {
        *(short *)((int)psVar14 + ((int)puVar12 - iVar4)) =
             *(short *)(iVar13 + *(int *)(param_2 + 0x3c)) + (short)piVar8[0xe];
        psVar6 = (short *)(iVar13 + *(int *)(param_2 + 0x40));
        iVar13 = iVar13 + 2;
        local_1c = local_1c + -1;
        *psVar14 = *psVar6 + (short)piVar8[0xe];
        psVar14 = psVar14 + 1;
      } while (local_1c != 0);
    }
    iVar13 = *piVar8;
    *(short *)(piVar8 + 0xe) = (short)iVar17;
    *(short *)((int)piVar8 + 0x36) = (short)iVar10;
    if (piVar8[0x14] == *(int *)(iVar13 + 0x54)) {
      *(undefined4 *)(iVar13 + 0x8c) = 1;
    }
    else {
      FUN_008d1440(iVar13,piVar8[0x14]);
    }
    if ((int *)piVar8[0xf] != piVar8 + 5) {
      FUN_008d1440(*piVar8,piVar8[0xf]);
    }
    piVar8[0x14] = (int)puVar11;
    piVar8[0x15] = (int)puVar1;
    piVar8[0x11] = (int)(puVar1 + iVar9);
    piVar8[0x12] = iVar2;
    piVar8[0x13] = iVar3;
    piVar8[0xf] = (int)puVar12;
    piVar8[0x10] = iVar4;
    *(undefined2 *)(piVar8 + 0xd) = *(undefined2 *)(param_2 + 0x34);
    return;
  }
  if ((param_3 & 2) != 0) {
    if ((param_3 & 4) != 0) {
      param_4 = param_4 + 0x20 & 0xffffffc0;
      param_5 = param_5 + 0x20 & 0xffffffc0;
    }
    if ((param_4 != 0) || (param_5 != 0)) {
      sVar7 = *(short *)(param_2 + 0x38);
      iVar9 = 0;
      if (0 < sVar7) {
        do {
          piVar8 = (int *)(*(int *)(param_2 + 0x50) + iVar9 * 4);
          *piVar8 = *piVar8 + param_4;
          piVar8 = (int *)(*(int *)(param_2 + 0x54) + iVar9 * 4);
          *piVar8 = *piVar8 + param_5;
          iVar9 = iVar9 + 1;
        } while (iVar9 < sVar7);
      }
    }
  }
  *param_1 = param_2;
  return;
}

// FUN_008b0230 @ 0x008b0230 (SporeApp(V2).c:738678)
void FUN_008b0230(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2 + 4;
  puVar3 = FUN_008d14d0(*param_1,iVar1 * 0xd,1);
  param_1[0x14] = (int)puVar3;
  puVar3 = puVar3 + iVar1;
  param_1[0x15] = (int)puVar3;
  param_1[0x11] = (int)(puVar3 + iVar1);
  iVar2 = (int)(puVar3 + iVar1) + iVar1 * 2;
  param_1[2] = param_2;
  param_1[0x12] = iVar2;
  param_1[0x13] = iVar2 + iVar1 * 2;
  return;
}

// FUN_008b0280 @ 0x008b0280 (SporeApp(V2).c:738700)
void FUN_008b0280(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_1[0x14] == *(int *)(iVar1 + 0x54)) {
      *(undefined4 *)(iVar1 + 0x8c) = 1;
    }
    else {
      FUN_008d1440(iVar1,param_1[0x14]);
    }
    if ((int *)param_1[0xf] != param_1 + 5) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    iVar1 = *param_1;
    if (param_1[0x19] == *(int *)(iVar1 + 0x5c)) {
      *(undefined4 *)(iVar1 + 0x94) = 1;
    }
    else {
      FUN_008d1440(iVar1,param_1[0x19]);
    }
    FUN_008d1440(*param_1,param_1[0x16]);
    iVar1 = *param_1;
    if (param_1 == *(int **)(iVar1 + 0x50)) {
      *(undefined4 *)(iVar1 + 0x88) = 1;
      return;
    }
    FUN_008d1440(iVar1,(int)param_1);
  }
  return;
}

// FUN_008b0320 @ 0x008b0320 (SporeApp(V2).c:738736) [ci_lift, unknown_ret]
undefined4 FUN_008b0320_ghidra(int *param_1, uint param_2_, uint param_3_, uint param_4_)
{
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  piVar3 = param_1;
  iVar9 = param_1[2];
  if (iVar9 <= (short)param_1[0xe]) {
    iVar2 = param_1[0x14];
    iVar10 = param_1[0x11];
    iVar11 = param_1[0x12];
    iVar9 = (iVar9 >> 1) + 0x20 + iVar9;
    iVar5 = iVar9 + 4;
    iVar8 = param_1[0x13];
    puVar4 = FUN_008d14d0(*param_1,iVar5 * 0xd,1);
    param_1[0x14] = (int)puVar4;
    param_1[0x15] = (int)(puVar4 + iVar5);
    puVar4 = puVar4 + iVar5 + iVar5;
    puVar1 = (undefined2 *)((int)puVar4 + iVar5 * 2);
    piVar6 = (int *)((short)param_1[0xe] + 4);
    puVar7 = puVar1 + iVar5;
    param_1[0x11] = (int)puVar4;
    param_1[0x12] = (int)puVar1;
    param_1[0x13] = (int)puVar7;
    param_1[2] = iVar9;
    if (0 < (int)piVar6) {
      iVar10 = iVar10 - (int)puVar4;
      iVar11 = iVar11 - (int)puVar4;
      iVar9 = (int)puVar1 - (int)puVar4;
      iVar8 = iVar8 - (int)puVar7;
      param_1 = piVar6;
      do {
        *(undefined2 *)puVar4 = *(undefined2 *)(iVar10 + (int)puVar4);
        *(undefined2 *)((int)puVar4 + iVar9) = *(undefined2 *)(iVar11 + (int)puVar4);
        *(undefined1 *)puVar7 = *(undefined1 *)(iVar8 + (int)puVar7);
        puVar4 = (undefined4 *)((int)puVar4 + 2);
        puVar7 = (undefined2 *)((int)puVar7 + 1);
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    iVar9 = *piVar3;
    if (iVar2 == *(int *)(iVar9 + 0x54)) {
      *(undefined4 *)(iVar9 + 0x8c) = 1;
    }
    else {
      FUN_008d1440(iVar9,iVar2);
    }
  }
  iVar9 = piVar3[0xe];
  iVar5 = (int)(short)iVar9;
  *(undefined2 *)(piVar3[0x11] + iVar5 * 2) = param_2;
  *(undefined2 *)(piVar3[0x12] + iVar5 * 2) = param_3;
  *(undefined1 *)(iVar5 + piVar3[0x13]) = param_4;
  *(short *)(piVar3 + 0xe) = (short)iVar9 + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b0440 @ 0x008b0440 (SporeApp(V2).c:738805) [ci_lift, unknown_ret]
undefined4 FUN_008b0440_ghidra(int *param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = (short)param_1[0xe] + -1;
  if (((iVar1 < 0) || (*(short *)(param_1[0x11] + iVar1 * 2) != param_2)) ||
     (*(short *)(param_1[0x12] + iVar1 * 2) != param_3)) {
    FUN_008b0320(param_1,(short)param_2,(short)param_3,1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b0480 @ 0x008b0480 (SporeApp(V2).c:738820)
int * FUN_008b0480(int param_1, undefined4 param_2, int param_3_, int param_4_, int param_5_)
{
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  short param_5 = (short)param_5_;
  int *piVar1;
  undefined4 *puVar2;
  short *psVar3;
  
  piVar1 = FUN_008d14d0(param_1,0x78,0);
  *(undefined2 *)(piVar1 + 0xd) = 2;
  *piVar1 = param_1;
  piVar1[0x10] = 0;
  piVar1[0xf] = 0;
  piVar1[0x16] = 0;
  piVar1[0x15] = 0;
  piVar1[0x14] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = 0;
  piVar1[0x18] = 0;
  *(undefined2 *)((int)piVar1 + 0x36) = 0;
  *(undefined2 *)(piVar1 + 0x1b) = 0;
  *(undefined2 *)((int)piVar1 + 0x6e) = 0;
  *(undefined2 *)(piVar1 + 0x1c) = 0;
  *(undefined2 *)((int)piVar1 + 0x72) = 0;
  piVar1[0x17] = 0;
  piVar1[0x1a] = 0;
  piVar1[0x19] = 0;
  puVar2 = FUN_008d14d0(param_1,0x34,1);
  piVar1[0x14] = (int)puVar2;
  piVar1[0x15] = (int)(puVar2 + 4);
  psVar3 = (short *)(puVar2 + 8);
  piVar1[0x11] = (int)psVar3;
  piVar1[0x12] = (int)(puVar2 + 10);
  piVar1[2] = 0;
  piVar1[0x13] = (int)(puVar2 + 0xc);
  *(undefined2 *)(puVar2 + 10) = 0;
  *psVar3 = 0;
  *(undefined2 *)((int)puVar2 + 0x2a) = 0;
  *(short *)((int)puVar2 + 0x22) = *psVar3 + param_3;
  *(short *)(puVar2 + 0xb) = *(short *)((int)piVar1 + 0x72) + param_4;
  *(undefined2 *)(puVar2 + 9) = 0;
  *(short *)((int)puVar2 + 0x2e) = *(short *)(puVar2 + 0xb) - param_5;
  *(undefined2 *)((int)puVar2 + 0x26) = 0;
  *(undefined2 *)(piVar1 + 0xe) = 0;
  return piVar1;
}
