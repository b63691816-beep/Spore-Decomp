/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008b1160 @ 0x008b1160 (SporeApp(V2).c:739565) [ci_lift, regvars]
void FUN_008b1160_ghidra(void)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    iVar2 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar2 + 1;
    iVar2 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar2,1);
    if (iVar2 < 0) {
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
  if (bVar1 != 0) {
    uVar4 = (uint)(ushort)bVar1;
    do {
      if (*unaff_ESI == 0) {
        iVar2 = unaff_ESI[0x87];
        unaff_ESI[0x87] = iVar2 + 1;
        iVar2 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar2,1);
        if (iVar2 < 0) {
          PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
          uVar3 = 0;
        }
        else {
          uVar3 = (uint)*(byte *)(unaff_ESI + 3);
        }
      }
      else if (unaff_ESI[1] == 0) {
        uVar3 = (uint)*(byte *)(unaff_ESI[0x87] + *unaff_ESI);
        unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      }
      else {
        if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
          FUN_008cc0b0(unaff_ESI);
        }
        uVar3 = (uint)*(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
        unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      }
      iVar2 = tsi_DeletePFRClass((int)unaff_ESI);
      Seek_InputStream_1c6d70((int)unaff_ESI,iVar2 + 1 + uVar3);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

// FUN_008b12e0 @ 0x008b12e0 (SporeApp(V2).c:739633) [ci_lift, regvars]
int * FUN_008b12e0_ghidra(int param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *in_EAX;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ushort local_14;
  uint local_10;
  
  local_10 = 0;
  piVar5 = tsi_AllocMem_1c6320(param_1,0x10);
  local_14 = 0;
  pbVar11 = in_EAX;
  uVar8 = param_2;
  do {
    pbVar10 = pbVar11 + (short)uVar8;
    local_14 = local_14 + *pbVar11;
    uVar8 = (ushort)*pbVar10;
    pbVar11 = pbVar10 + 2;
  } while (pbVar10[1] == 4);
  *piVar5 = param_1;
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)local_14 * 8);
  piVar5[3] = (int)puVar6;
  *(ushort *)(piVar5 + 1) = local_14;
  do {
    bVar1 = *in_EAX;
    *(undefined2 *)((int)piVar5 + 6) = 0;
    *(undefined2 *)(piVar5 + 2) = 0;
    *(undefined2 *)((int)piVar5 + 10) = 0;
    bVar2 = in_EAX[1];
    bVar3 = in_EAX[2];
    bVar4 = in_EAX[3];
    uVar7 = local_10 & 0xffff;
    uVar9 = bVar1 + uVar7;
    pbVar11 = in_EAX + 4;
    if (uVar7 < uVar9) {
      do {
        if ((bVar4 & 1) == 0) {
          pbVar10 = pbVar11 + 2;
          *(uint *)(piVar5[3] + uVar7 * 8) = (uint)*pbVar11 << 0x10 | (uint)pbVar11[1];
        }
        else {
          pbVar10 = pbVar11 + 4;
          *(uint *)(piVar5[3] + uVar7 * 8) =
               CONCAT22((ushort)*pbVar11 * 0x100 + (ushort)pbVar11[1],
                        (ushort)pbVar11[2] * 0x100 + (ushort)pbVar11[3]);
        }
        if ((bVar4 & 2) == 0) {
          pbVar11 = pbVar10 + 1;
          uVar8 = (ushort)*pbVar10;
        }
        else {
          pbVar11 = pbVar10 + 2;
          uVar8 = (ushort)*pbVar10 * 0x100 + (ushort)pbVar10[1];
        }
        *(ushort *)(piVar5[3] + 4 + uVar7 * 8) = uVar8 + (ushort)bVar2 * 0x100 + (ushort)bVar3;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar9);
    }
    pbVar11 = in_EAX + (short)param_2;
    param_2 = (ushort)*pbVar11;
    local_10 = local_10 + bVar1;
    in_EAX = pbVar11 + 2;
  } while (pbVar11[1] == 4);
  return piVar5;
}

// FUN_008b14b0 @ 0x008b14b0 (SporeApp(V2).c:739711) [ci_lift, regvars]
int * FUN_008b14b0_ghidra(undefined4 param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBX;
  
  piVar1 = tsi_AllocMem_1c6320(unaff_EBX,0x10);
  *piVar1 = unaff_EBX;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = 1;
  puVar2 = tsi_AllocMem_1c6320(unaff_EBX,4);
  piVar1[3] = (int)puVar2;
  piVar3 = tsi_AllocMem_1c6320(unaff_EBX,0x14);
  *piVar3 = unaff_EBX;
  *(undefined2 *)(piVar3 + 1) = 0;
  piVar3[2] = 0x14;
  *(undefined2 *)(piVar3 + 3) = 1;
  piVar3[4] = 0;
  piVar4 = FUN_008b12e0(unaff_EBX,param_2);
  piVar3[4] = (int)piVar4;
  *(int **)piVar1[3] = piVar3;
  return piVar1;
}

// FUN_008b1520 @ 0x008b1520 (SporeApp(V2).c:739740)
void FUN_008b1520(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[3]);
    uVar2 = (uint)*(ushort *)(param_1 + 0xe);
    if (uVar2 != 0) {
      iVar1 = uVar2 * 0xc;
      do {
        FUN_008d1440(*param_1,*(int *)(param_1[0xf] + -4 + iVar1));
        uVar2 = uVar2 - 1;
        iVar1 = iVar1 + -0xc;
      } while (0 < (int)uVar2);
    }
    if (((short)param_1[0xe] != 0) && (param_1[0xf] != 0)) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    FUN_008d1440(*param_1,param_1[0x3e]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008b15b0 @ 0x008b15b0 (SporeApp(V2).c:739768) [ci_lift, regvars]
void FUN_008b15b0_ghidra(undefined4 *param_1, uint param_2_, uint param_3_)
{
  byte param_2 = (byte)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *unaff_EDI;
  int local_4;
  
  pbVar14 = (byte *)*param_1;
  puVar8 = tsi_AllocMem_1c6320(*unaff_EDI,(short)unaff_EDI[0x42] * 8);
  unaff_EDI[3] = (int)puVar8;
  sVar5 = 0;
  iVar9 = 0;
  if (0 < (short)unaff_EDI[0x42]) {
    do {
      *(undefined2 *)(unaff_EDI[3] + iVar9 * 8) = 0xffff;
      *(undefined2 *)(unaff_EDI[3] + 2 + iVar9 * 8) = 0;
      *(undefined4 *)(unaff_EDI[3] + 4 + iVar9 * 8) = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (short)unaff_EDI[0x42]);
  }
  *(undefined2 *)((int)unaff_EDI + 0x1ea) = 0;
  *(undefined2 *)(unaff_EDI + 0x7a) = 0xffff;
  piVar10 = FUN_008cda00(*unaff_EDI,(int)(short)unaff_EDI[0x42],(int)(short)unaff_EDI[0x42]);
  iVar9 = 0;
  unaff_EDI[0x40] = (int)piVar10;
  unaff_EDI[0x41] = (int)piVar10;
  sVar4 = 0;
  local_4 = 0;
  if ((short)unaff_EDI[0x42] < 1) {
    *param_1 = pbVar14;
    return;
  }
  do {
    if ((char)unaff_EDI[2] == '\0') {
      if ((param_2 & 2) == 0) {
        uVar6 = (ushort)*pbVar14;
        pbVar12 = pbVar14 + 1;
      }
      else {
        pbVar12 = pbVar14 + 2;
        uVar6 = CONCAT11(*pbVar14,pbVar14[1]);
      }
      *(ushort *)(unaff_EDI[3] + iVar9 * 8) = uVar6;
      uVar7 = param_3;
      if ((param_2 & 4) != 0) {
        bVar2 = *pbVar12;
        pbVar14 = pbVar12 + 1;
        pbVar12 = pbVar12 + 2;
        uVar7 = CONCAT11(bVar2,*pbVar14);
      }
      *(undefined2 *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2) = uVar7;
      sVar5 = *(short *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2);
      if ((param_2 & 8) != 0) {
        pbVar12 = pbVar12 + 1;
      }
      if ((param_2 & 0x10) == 0) {
        uVar6 = (ushort)*pbVar12;
        pbVar13 = pbVar12 + 1;
      }
      else {
        pbVar13 = pbVar12 + 2;
        uVar6 = CONCAT11(*pbVar12,pbVar12[1]);
      }
      *(ushort *)(unaff_EDI[3] + 2 + iVar9 * 8) = uVar6;
      if ((param_2 & 0x20) == 0) {
        pbVar14 = pbVar13 + 2;
        uVar11 = (uint)(ushort)((ushort)*pbVar13 * 0x100 + (ushort)pbVar13[1]);
      }
      else {
        pbVar14 = pbVar13 + 3;
        uVar11 = (uint)CONCAT21(CONCAT11(*pbVar13,pbVar13[1]),pbVar13[2]);
      }
      *(uint *)(unaff_EDI[3] + 4 + iVar9 * 8) = uVar11;
      goto LAB_008b18e0;
    }
    bVar2 = *pbVar14;
    pbVar12 = pbVar14 + 1;
    if ((bVar2 & 3) == 0) {
      *(short *)(unaff_EDI[3] + iVar9 * 8) = sVar4;
    }
    else if ((bVar2 & 3) == 1) {
      *(ushort *)(unaff_EDI[3] + iVar9 * 8) = (ushort)*pbVar12 + sVar4;
      pbVar12 = pbVar14 + 2;
    }
    else if ((bVar2 & 3) == 2) {
      bVar3 = *pbVar12;
      pbVar12 = pbVar14 + 3;
      *(ushort *)(unaff_EDI[3] + iVar9 * 8) = (ushort)bVar3 * 0x100 + (ushort)pbVar14[2] + sVar4;
    }
    sVar4 = *(short *)(unaff_EDI[3] + iVar9 * 8) + 1;
    switch(bVar2 >> 2 & 3) {
    case 0: ;
      *(short *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2) = sVar5;
      break;
    case 1: ;
      sVar5 = (ushort)*pbVar12 + sVar5;
      pbVar14 = pbVar12 + 1;
      goto LAB_008b1745;
    case 2: ;
      *(ushort *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2) = sVar5 - (ushort)*pbVar12;
      pbVar12 = pbVar12 + 1;
      break;
    case 3: ;
      pbVar14 = pbVar12 + 2;
      sVar5 = (ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1];
LAB_008b1745: ;
      *(short *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2) = sVar5;
      pbVar12 = pbVar14;
    }
    sVar5 = *(short *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2);
    pbVar14 = pbVar12;
    switch(bVar2 >> 4 & 3) {
    case 0: ;
      uVar6 = (ushort)*pbVar12;
      pbVar14 = pbVar12 + 1;
      break;
    case 1: ;
      uVar6 = *pbVar12 + 0x100;
      pbVar14 = pbVar12 + 1;
      break;
    case 2: ;
      uVar6 = *pbVar12 + 0x200;
      pbVar14 = pbVar12 + 1;
      break;
    case 3: ;
      pbVar14 = pbVar12 + 2;
      uVar6 = (ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1];
      break;
    default: ;
      goto switchD_008b176c_default;
    }
    *(ushort *)(unaff_EDI[3] + 2 + iVar9 * 8) = uVar6;
switchD_008b176c_default: ;
    switch(bVar2 >> 6) {
    case 0: ;
      *(int *)(unaff_EDI[3] + 4 + iVar9 * 8) = local_4;
      break;
    case 1: ;
      local_4 = (uint)*pbVar14 + local_4;
      pbVar14 = pbVar14 + 1;
      goto LAB_008b1800;
    case 2: ;
      uVar11 = (uint)*pbVar14;
      pbVar14 = pbVar14 + 2;
      goto LAB_008b17f7;
    case 3: ;
      bVar2 = *pbVar14;
      pbVar12 = pbVar14 + 1;
      pbVar14 = pbVar14 + 3;
      uVar11 = (uint)CONCAT11(bVar2,*pbVar12);
LAB_008b17f7: ;
      local_4 = uVar11 * 0x100 + (uint)pbVar14[-1];
LAB_008b1800: ;
      *(int *)(unaff_EDI[3] + 4 + iVar9 * 8) = local_4;
    }
    iVar1 = unaff_EDI[3] + iVar9 * 8;
    local_4 = (uint)*(ushort *)(iVar1 + 2) + *(int *)(iVar1 + 4);
LAB_008b18e0: ;
    if (unaff_EDI[0x48] < (int)sVar5) {
      unaff_EDI[0x48] = (int)sVar5;
    }
    uVar6 = *(ushort *)(unaff_EDI[3] + iVar9 * 8);
    if (uVar6 < *(ushort *)(unaff_EDI + 0x7a)) {
      *(ushort *)(unaff_EDI + 0x7a) = uVar6;
    }
    uVar6 = *(ushort *)(unaff_EDI[3] + iVar9 * 8);
    if (*(ushort *)((int)unaff_EDI + 0x1ea) < uVar6) {
      *(ushort *)((int)unaff_EDI + 0x1ea) = uVar6;
    }
    iVar9 = iVar9 + 1;
    if ((short)unaff_EDI[0x42] <= iVar9) {
      *param_1 = pbVar14;
      return;
    }
  } while( true );
}

// FUN_008b1980 @ 0x008b1980 (SporeApp(V2).c:739960)
undefined4 * FUN_008b1980(int *param_1)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = (char *)param_1[0x3e];
  if (pcVar5 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar1 = pcVar5 + 1;
  pcVar3 = pcVar5;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  puVar4 = tsi_AllocMem_1c6320(*param_1,((int)pcVar3 - (int)pcVar1) + 1);
  iVar6 = (int)puVar4 - (int)pcVar5;
  do {
    cVar2 = *pcVar5;
    pcVar5[iVar6] = cVar2;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  *(undefined1 *)((int)puVar4 + ((int)pcVar3 - (int)pcVar1)) = 0;
  return puVar4;
}

// FUN_008b1b80 @ 0x008b1b80 (SporeApp(V2).c:740050)
void FUN_008b1b80(int param_1)
{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  undefined4 local_c;
  
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar6 = *(int *)(param_1 + 0x44);
  iVar7 = *(int *)(param_1 + 0x48);
  sVar8 = 0;
  if (0 < *(short *)(param_1 + 0x36)) {
    do {
      sVar11 = *(short *)(sVar8 * 2 + *(int *)(param_1 + 0x3c));
      sVar2 = *(short *)(sVar8 * 2 + *(int *)(param_1 + 0x40));
      local_c = ((int)sVar2 - (int)sVar11) / 2;
      if (0 < (short)local_c) {
        local_c = local_c & 0xffff;
        do {
          sVar11 = sVar11 + 1;
          iVar9 = (int)sVar11;
          uVar3 = *(undefined2 *)(iVar6 + iVar9 * 2);
          uVar4 = *(undefined2 *)(iVar7 + iVar9 * 2);
          uVar1 = *(undefined1 *)(iVar9 + iVar5);
          iVar10 = (int)sVar2;
          *(undefined2 *)(iVar6 + iVar9 * 2) = *(undefined2 *)(iVar6 + iVar10 * 2);
          *(undefined2 *)(iVar7 + iVar9 * 2) = *(undefined2 *)(iVar7 + iVar10 * 2);
          *(undefined1 *)(iVar9 + iVar5) = *(undefined1 *)(iVar10 + iVar5);
          *(undefined2 *)(iVar6 + iVar10 * 2) = uVar3;
          *(undefined2 *)(iVar7 + iVar10 * 2) = uVar4;
          *(undefined1 *)(iVar10 + iVar5) = uVar1;
          sVar2 = sVar2 + -1;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < *(short *)(param_1 + 0x36));
  }
  return;
}

// FUN_008b1c70 @ 0x008b1c70 (SporeApp(V2).c:740102) [ci_lift, regvars]
uint FUN_008b1c70_ghidra(undefined2 *param_1)
{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  uint in_EAX;
  int iVar4;
  int iVar5;
  ushort unaff_DI;
  
  iVar5 = 0;
  iVar4 = *(short *)(in_EAX + 0x108) + -1;
  if (-1 < iVar4) {
    piVar1 = (int *)(in_EAX + 0xc);
    do {
      in_EAX = (iVar4 + iVar5) / 2;
      uVar2 = *(ushort *)(*piVar1 + in_EAX * 8);
      if (unaff_DI == uVar2) {
        bVar3 = false;
LAB_008b1c96: ;
        iVar5 = in_EAX + 1;
        if (!bVar3) {
          *param_1 = (short)in_EAX;
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
      else {
        if (uVar2 <= unaff_DI) {
          bVar3 = true;
          goto LAB_008b1c96;
        }
        iVar4 = in_EAX - 1;
      }
    } while (iVar5 <= iVar4);
  }
  return in_EAX & 0xffffff00;
}

// FUN_008b1cd0 @ 0x008b1cd0 (SporeApp(V2).c:740143) [ci_lift, regvars]
void FUN_008b1cd0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xd0),*(uint *)(unaff_ESI + 0xb4));
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xb0));
  *(int *)(unaff_ESI + 0xe0) = iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xd4),*(uint *)(unaff_ESI + 0xb4));
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 0xcc),*(uint *)(unaff_ESI + 0xb0));
  *(int *)(unaff_ESI + 0xe4) = iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xd0),*(uint *)(unaff_ESI + 0xbc));
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xb8));
  *(int *)(unaff_ESI + 0xe8) = iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xd4),*(uint *)(unaff_ESI + 0xbc));
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 0xcc),*(uint *)(unaff_ESI + 0xb8));
  *(int *)(unaff_ESI + 0xec) = iVar1 + iVar2;
  *(undefined4 *)(unaff_ESI + 0xf0) = 0;
  *(undefined4 *)(unaff_ESI + 0xf4) = 0;
  return;
}

// FUN_008b1db0 @ 0x008b1db0 (SporeApp(V2).c:740169) [ci_lift, regvars]
void FUN_008b1db0_ghidra(void *this, uint param_1, uint param_2)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe8),in_EAX);
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 0xe0),(uint)this);
  *(int *)(unaff_ESI + 0xf0) = *(int *)(unaff_ESI + 0xf0) + iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe4),(uint)this);
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 0xec),in_EAX);
  *(int *)(unaff_ESI + 0xf4) = *(int *)(unaff_ESI + 0xf4) + iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe0),param_1);
  *(int *)(unaff_ESI + 0xe0) = iVar1;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe8),param_2);
  *(int *)(unaff_ESI + 0xe8) = iVar1;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe4),param_1);
  *(int *)(unaff_ESI + 0xe4) = iVar1;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xec),param_2);
  *(int *)(unaff_ESI + 0xec) = iVar1;
  return;
}

// FUN_008b1e60 @ 0x008b1e60 (SporeApp(V2).c:740196) [ci_lift, regvars]
void FUN_008b1e60_ghidra(uint param_1, int *param_2, int *param_3)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  
  iVar1 = util_FixDiv(in_EAX,*(uint *)(unaff_ESI + 0xe0));
  iVar2 = util_FixDiv(param_1,*(uint *)(unaff_ESI + 0xe8));
  iVar3 = util_FixDiv(in_EAX,*(uint *)(unaff_ESI + 0xe4));
  iVar4 = util_FixDiv(param_1,*(uint *)(unaff_ESI + 0xec));
  *param_2 = *(int *)(unaff_ESI + 0xf0) + iVar1 + iVar2;
  *param_3 = *(int *)(unaff_ESI + 0xf4) + iVar3 + iVar4;
  return;
}

// FUN_008b1ed0 @ 0x008b1ed0 (SporeApp(V2).c:740217) [ci_lift, regvars, vcall_unknown_this]
int FUN_008b1ed0_ghidra(void)
{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  short sVar4;
  int iVar5;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) == 0) {
    (**(code **)(unaff_ESI + 0x14))();
  }
  iVar2 = (int)*(short *)(unaff_ESI + 0x1e) + *(int *)(unaff_ESI + 0xc);
  iVar5 = (int)*(short *)(unaff_ESI + 0x18);
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  if (iVar5 <= iVar2) {
    sVar4 = *(short *)(unaff_ESI + 0x20);
    do {
      iVar2 = iVar2 - iVar5;
      sVar4 = sVar4 + *(short *)(unaff_ESI + 0x22);
    } while (iVar5 <= iVar2);
    *(short *)(unaff_ESI + 0x20) = sVar4;
  }
  iVar1 = *(int *)(unaff_ESI + 0x10);
  *(short *)(unaff_ESI + 0x1c) = (short)iVar2;
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (iVar5 <= iVar1 + iVar2) {
    *(short *)(unaff_ESI + 0x1e) = *(short *)(unaff_ESI + 0x18);
    *(int *)(unaff_ESI + 0x10) = (iVar1 - iVar5) + iVar2;
    return CONCAT31(uVar3,1);
  }
  if (0 < iVar1) {
    *(short *)(unaff_ESI + 0x1e) = (short)iVar1 + (short)iVar2;
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

// FUN_008b21a0 @ 0x008b21a0 (SporeApp(V2).c:740370) [regvars]
void FUN_008b21a0(int param_1_, int param_2_, int param_3)
{
  short param_1 = (short)param_1_;
  short param_2 = (short)param_2_;
  short in_AX;
  uint uVar1;
  int iVar2;
  size_t _Size;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  
  if (in_AX < param_1) {
    uVar4 = (uint)param_1;
    iVar6 = (int)in_AX >> 3;
    iVar2 = (int)uVar4 >> 3;
    if (*(char *)(param_3 + 0x2c) == '\0') {
      iVar3 = (*(int *)(param_3 + 0xc) - (int)param_2) + -1;
    }
    else {
      iVar3 = (int)param_2;
    }
    pbVar5 = (byte *)(*(int *)(param_3 + 0x44) + iVar3 * *(int *)(param_3 + 0x28) + iVar6);
    uVar1 = (int)in_AX & 7;
    if (iVar6 == iVar2) {
      *pbVar5 = (~((&DAT_01432784)[uVar4 & 7] & (&DAT_01432790)[uVar1]) & *pbVar5) +
                ((&DAT_01432784)[uVar4 & 7] & (&DAT_01432790)[uVar1]);
      return;
    }
    *pbVar5 = (~(&DAT_01432790)[uVar1] & *pbVar5) + (&DAT_01432790)[uVar1];
    pbVar5 = pbVar5 + 1;
    if (iVar6 + 1 < iVar2) {
      _Size = iVar2 - (iVar6 + 1);
      memset(pbVar5,0xff,_Size);
      pbVar5 = pbVar5 + _Size;
    }
    *pbVar5 = (~(&DAT_01432784)[uVar4 & 7] & *pbVar5) + (&DAT_01432784)[uVar4 & 7];
  }
  return;
}

// FUN_008b2250 @ 0x008b2250 (SporeApp(V2).c:740413) [ci_lift, regvars, vcall_unknown_this]
void FUN_008b2250_ghidra(int param_1, int param_2, int param_3_, int param_4)
{
  char param_3 = (char)param_3_;
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  short sVar10;
  int iVar11;
  size_t _Size;
  int iVar12;
  byte *pbVar13;
  ushort *unaff_EDI;
  uint local_38;
  uint local_34;
  uint local_2c;
  uint local_28;
  
  pbVar3 = *(byte **)(unaff_EDI + 0x18);
  bVar1 = *pbVar3;
  uVar6 = 0;
  iVar12 = 0;
  iVar11 = 0;
  pbVar13 = pbVar3 + 1;
  local_38 = 0;
  local_34 = 0;
  switch(bVar1 & 3) {
  case 0: ;
    bVar2 = *pbVar13;
    pbVar13 = pbVar3 + 2;
    iVar12 = ((int)(char)bVar2 & 0xfffffff0U) << 0xc;
    iVar11 = (int)(char)(bVar2 << 4) << 0xc;
    break;
  case 1: ;
    iVar12 = (int)(char)*pbVar13 << 0x10;
    iVar11 = (int)(char)pbVar3[2] << 0x10;
    pbVar13 = pbVar3 + 3;
    break;
  case 2: ;
    bVar2 = *pbVar13;
    pbVar13 = pbVar3 + 5;
    iVar12 = (int)(short)((ushort)bVar2 * 0x100 + (ushort)pbVar3[2]) << 8;
    iVar11 = (int)(short)((ushort)pbVar3[3] * 0x100 + (ushort)pbVar3[4]) << 8;
    break;
  case 3: ;
    pbVar13 = pbVar3 + 7;
    iVar12 = (uint)CONCAT11(pbVar3[2],pbVar3[3]) << 0x10;
    iVar11 = (uint)CONCAT11(pbVar3[5],pbVar3[6]) << 0x10;
  }
  switch(bVar1 >> 2 & 3) {
  case 0: ;
    local_34 = 0;
    local_38 = 0;
    break;
  case 1: ;
    local_38 = (uint)(*pbVar13 >> 4);
    local_34 = (uint)(*pbVar13 & 0xf);
    pbVar13 = pbVar13 + 1;
    break;
  case 2: ;
    local_38 = (uint)*pbVar13;
    local_34 = (uint)pbVar13[1];
    pbVar13 = pbVar13 + 2;
    break;
  case 3: ;
    local_38 = (uint)(ushort)((ushort)*pbVar13 * 0x100 + (ushort)pbVar13[1]);
    local_34 = (uint)(ushort)((ushort)pbVar13[2] * 0x100 + (ushort)pbVar13[3]);
    pbVar13 = pbVar13 + 4;
  }
  local_2c = 0;
  local_28 = 0;
  switch(bVar1 >> 4 & 3) {
  case 0: ;
    if (*(char *)(param_2 + 0x1c) == '\0') {
      uVar6 = *(uint *)(param_1 + 0x14c);
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x160);
    }
    iVar7 = util_FixDiv(uVar6,(int)*(short *)(*(int *)(*(int *)(*(int *)(param_1 + 0x184) + 0x68) +
                                                       0x10) + (uint)*unaff_EDI * 2));
    uVar6 = iVar7 << 10;
    if (param_4 != 0) {
      uVar6 = util_FixDiv(uVar6,0x40000);
    }
    break;
  case 1: ;
    uVar6 = (int)(char)*pbVar13 << 0x10;
    break;
  case 2: ;
    uVar6 = (uint)(short)((ushort)*pbVar13 * 0x100 + (ushort)pbVar13[1]);
    goto LAB_008b245a;
  case 3: ;
    uVar6 = (uint)CONCAT21(CONCAT11(*pbVar13,pbVar13[1]),pbVar13[2]);
LAB_008b245a: ;
    uVar6 = uVar6 << 8;
  }
  uVar4 = uVar6;
  if (*(char *)(param_2 + 0x1c) != '\0') {
    uVar4 = local_2c;
    local_28 = uVar6;
  }
  local_2c = uVar4;
  *(uint *)(unaff_EDI + 4) = local_38;
  *(uint *)(unaff_EDI + 6) = local_34;
  if (param_3 == '\0') {
    iVar7 = (int)(local_38 + 7) >> 3;
    iVar11 = local_34 * 0x10000 + iVar11;
    *(uint *)(unaff_EDI + 0xc) = local_2c;
    _Size = (uint)unaff_EDI[6] * iVar7;
    *(int *)(unaff_EDI + 0x14) = iVar7;
    *(undefined1 *)(unaff_EDI + 1) = 0;
    *(uint *)(unaff_EDI + 0x12) = local_28;
    *(int *)(unaff_EDI + 0xe) = iVar12;
    *(int *)(unaff_EDI + 8) = iVar12;
    *(int *)(unaff_EDI + 0x10) = iVar11;
    *(int *)(unaff_EDI + 10) = iVar11;
    if (param_4 == 1) {
      *(undefined4 *)(unaff_EDI + 0x22) = *(undefined4 *)(unaff_EDI + 0x20);
    }
    else {
      unaff_EDI[0x1e] = 0;
      unaff_EDI[0x1f] = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      if (*(int *)(param_1 + 0x28) != 0) {
        uVar8 = (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),_Size);
        *(undefined4 *)(unaff_EDI + 0x1e) = uVar8;
      }
      if (*(int *)(unaff_EDI + 0x1e) == 0) {
        puVar9 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),_Size);
        *(undefined4 **)(unaff_EDI + 0x1e) = puVar9;
        *(undefined4 *)(param_1 + 0x30) = 1;
      }
      *(undefined4 *)(unaff_EDI + 0x22) = *(undefined4 *)(unaff_EDI + 0x1e);
    }
    memset(*(void **)(unaff_EDI + 0x22),0,_Size);
    if (0 < (int)(short)unaff_EDI[6] * (int)(short)unaff_EDI[4]) {
      if ((*(byte *)(param_2 + 0x36) & 2) == 0) {
        sVar10 = 0;
        *(undefined1 *)(unaff_EDI + 0x16) = 0;
      }
      else {
        sVar10 = unaff_EDI[6] - 1;
        *(undefined1 *)(unaff_EDI + 0x16) = 1;
      }
      iVar11 = FUN_008b1ed0();
      cVar5 = (char)iVar11;
      while (cVar5 != '\0') {
        FUN_008b21a0(0,sVar10,(int)unaff_EDI);
        iVar11 = FUN_008b1ed0();
        cVar5 = (char)iVar11;
      }
    }
  }
  return;
}

// FUN_008b2da0 @ 0x008b2da0 (SporeApp(V2).c:740927) [ci_lift, frame, regvars]
void FUN_008b2da0_ghidra(int param_1, byte *param_2)
{
  GHIDRA_FRAME(0x18);
  byte *pbVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  short *psVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int *unaff_EDI;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  sVar2 = *(short *)((int)unaff_EDI + 0x332);
  local_c = unaff_EDI[0xcf];
  iVar8 = unaff_EDI[0xcb];
  local_14 = 0;
  pbVar6 = param_2;
  while( true ) {
    uVar4 = (uint)*pbVar6;
    iVar8 = iVar8 + sVar2 * 2;
    local_c = local_c + sVar2 * 2;
    pbVar6 = pbVar6 + 1;
    local_10 = 0;
    if (iVar8 == 0) {
      pbVar6 = pbVar6 + uVar4 * 4;
    }
    else {
      local_8 = uVar4;
      if (local_14 == 0) {
        if ((int)(short)unaff_EDI[0xcc] <= (int)((int)*(short *)((int)unaff_EDI + 0x332) + uVar4)) {
          sVar2 = (short)unaff_EDI[0xcc] + 0x14;
          *(short *)(unaff_EDI + 0xcc) = sVar2;
          piVar3 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xcb],sVar2 * 2);
          *(short *)(unaff_EDI + 0xd0) = (short)unaff_EDI[0xd0] + 0x14;
          unaff_EDI[0xcb] = (int)piVar3;
          piVar3 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xcf],(short)unaff_EDI[0xd0] * 2);
          unaff_EDI[0xcf] = (int)piVar3;
        }
      }
      else if ((int)(short)unaff_EDI[0xce] <= (int)((int)*(short *)((int)unaff_EDI + 0x33a) + uVar4)
              ) {
        sVar2 = (short)unaff_EDI[0xce] + 0x14;
        *(short *)(unaff_EDI + 0xce) = sVar2;
        piVar3 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xcd],sVar2 * 2);
        *(short *)(unaff_EDI + 0xd2) = (short)unaff_EDI[0xd2] + 0x14;
        unaff_EDI[0xcd] = (int)piVar3;
        piVar3 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd1],(short)unaff_EDI[0xd2] * 2);
        unaff_EDI[0xd1] = (int)piVar3;
      }
      if (uVar4 != 0) {
        local_4 = local_c - iVar8;
        psVar5 = (short *)(iVar8 + 2);
        do {
          pbVar7 = pbVar6 + 2;
          sVar2 = (ushort)*pbVar6 * 0x100 + (ushort)pbVar6[1];
          psVar5[-1] = sVar2;
          if (local_14 == 0) {
            FUN_008b1e60(1,(int *)&param_2,&local_18);
            psVar5[-1] = (short)((uint)param_2 >> 0x10);
          }
          else {
            FUN_008b1e60((int)sVar2 << 0x10,(int *)&param_2,&local_18);
            psVar5[-1] = (short)((uint)local_18 >> 0x10);
          }
          *(undefined2 *)(local_c + local_10 * 2) = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x38)
          ;
          pbVar1 = pbVar6 + 3;
          pbVar6 = pbVar6 + 4;
          sVar2 = (ushort)*pbVar7 * 0x100 + (ushort)*pbVar1;
          *psVar5 = sVar2;
          if (local_14 == 0) {
            FUN_008b1e60(1,(int *)&param_2,&local_18);
            *psVar5 = (short)((uint)param_2 >> 0x10);
          }
          else {
            FUN_008b1e60((int)sVar2 << 0x10,(int *)&param_2,&local_18);
            *psVar5 = (short)((uint)local_18 >> 0x10);
          }
          local_10 = local_10 + 2;
          *(undefined2 *)(local_4 + (int)psVar5) = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x38);
          psVar5 = psVar5 + 2;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
    }
    if (local_14 != 0) break;
    *(short *)((int)unaff_EDI + 0x332) = *(short *)((int)unaff_EDI + 0x332) + (short)local_10;
    sVar2 = *(short *)((int)unaff_EDI + 0x33a);
    iVar8 = unaff_EDI[0xcd];
    local_c = unaff_EDI[0xd1];
    local_14 = 1;
  }
  *(short *)((int)unaff_EDI + 0x33a) = *(short *)((int)unaff_EDI + 0x33a) + (short)local_10;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b3040 @ 0x008b3040 (SporeApp(V2).c:741032) [ci_lift, frame, regvars]
void FUN_008b3040_ghidra(int param_1, byte *param_2)
{
  GHIDRA_FRAME(0x20);
  byte bVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  byte *pbVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int *unaff_EDI;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_18 GHIDRA_FVAR(short, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = *(short *)((int)unaff_EDI + 0x34e) * 2;
  iVar9 = unaff_EDI[0xd6] + iVar2;
  psVar7 = (short *)(unaff_EDI[0xd8] + iVar2);
  iVar8 = unaff_EDI[0xda] + iVar2;
  local_c = unaff_EDI[0xdc] + iVar2;
  bVar3 = false;
  while( true ) {
    local_18 = 0;
    local_8 = (uint)*param_2;
    param_2 = param_2 + 1;
    local_20 = 0;
    if (bVar3) {
      if ((int)(short)unaff_EDI[0xd5] <= (int)((int)(short)unaff_EDI[0xd4] + local_8)) {
        sVar4 = (short)unaff_EDI[0xd5] + 0x14;
        *(short *)(unaff_EDI + 0xd5) = sVar4;
        piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd7],sVar4 * 2);
        unaff_EDI[0xd7] = (int)piVar5;
        piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd9],(short)unaff_EDI[0xd5] * 2);
        unaff_EDI[0xd9] = (int)piVar5;
        piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xdb],(short)unaff_EDI[0xd5] * 2);
        unaff_EDI[0xdb] = (int)piVar5;
        piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xdd],(short)unaff_EDI[0xd5] * 2);
        unaff_EDI[0xdd] = (int)piVar5;
      }
    }
    else if ((int)*(short *)((int)unaff_EDI + 0x352) <=
             (int)((int)*(short *)((int)unaff_EDI + 0x34e) + local_8)) {
      sVar4 = *(short *)((int)unaff_EDI + 0x352) + 0x14;
      *(short *)((int)unaff_EDI + 0x352) = sVar4;
      piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd6],sVar4 * 2);
      unaff_EDI[0xd6] = (int)piVar5;
      piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd8],*(short *)((int)unaff_EDI + 0x352) * 2);
      unaff_EDI[0xd8] = (int)piVar5;
      piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xda],*(short *)((int)unaff_EDI + 0x352) * 2);
      unaff_EDI[0xda] = (int)piVar5;
      piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xdc],*(short *)((int)unaff_EDI + 0x352) * 2);
      unaff_EDI[0xdc] = (int)piVar5;
    }
    if (0 < (int)local_8) {
      iVar8 = iVar8 - (int)psVar7;
      local_4 = local_c - (int)psVar7;
      local_c = local_8;
      local_18 = (short)local_8;
      local_8 = iVar9 - (int)psVar7;
      do {
        bVar1 = *param_2;
        pbVar6 = param_2 + 1;
        if ((char)bVar1 < '\0') {
          local_20 = (bVar1 & 0x3f) - 1;
          if ((int)local_20 < 0) {
            local_20 = (uint)*pbVar6;
            pbVar6 = param_2 + 2;
          }
          if ((bVar1 & 0x40) == 0) {
            *(ushort *)(local_8 + (int)psVar7) = (ushort)*pbVar6;
            pbVar6 = pbVar6 + 1;
          }
          else {
            *(undefined2 *)(local_8 + (int)psVar7) = 0x10;
          }
          bVar1 = *pbVar6;
          param_2 = pbVar6 + 1;
          *psVar7 = (short)(char)bVar1;
          if (bVar1 == 0) {
            bVar1 = *param_2;
            param_2 = pbVar6 + 3;
            *psVar7 = (ushort)bVar1 * 0x100 + (ushort)pbVar6[2];
          }
        }
        else {
          local_20 = local_20 + (bVar1 >> 4);
          *(undefined2 *)(local_8 + (int)psVar7) = 0x10;
          *psVar7 = (short)((char)(bVar1 << 4) >> 4);
          param_2 = pbVar6;
        }
        if (bVar3) {
          FUN_008b1e60((int)*psVar7 << 0x10,&local_14,&local_10);
          *psVar7 = (short)((uint)local_10 >> 0x10);
        }
        else {
          FUN_008b1e60(1,&local_14,&local_10);
          *psVar7 = (short)((uint)local_14 >> 0x10);
        }
        *(undefined2 *)((int)psVar7 + iVar8) = (undefined2)local_20;
        *(undefined2 *)(local_4 + (int)psVar7) = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x38);
        psVar7 = psVar7 + 1;
        local_c = local_c - 1;
      } while (local_c != 0);
    }
    if (bVar3) break;
    *(short *)((int)unaff_EDI + 0x34e) = *(short *)((int)unaff_EDI + 0x34e) + local_18;
    iVar2 = (short)unaff_EDI[0xd4] * 2;
    iVar9 = unaff_EDI[0xd7] + iVar2;
    psVar7 = (short *)(unaff_EDI[0xd9] + iVar2);
    iVar8 = unaff_EDI[0xdb] + iVar2;
    local_c = unaff_EDI[0xdd] + iVar2;
    bVar3 = true;
  }
  *(short *)(unaff_EDI + 0xd4) = (short)unaff_EDI[0xd4] + local_18;
  return;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b3390 @ 0x008b3390 (SporeApp(V2).c:741157) [ci_lift]
void FUN_008b3390_ghidra(int param_1, undefined4 *param_2)
{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint local_4;
  
  pbVar3 = (byte *)*param_2 + 1;
  uVar2 = (ushort)*(byte *)*param_2;
  if (uVar2 != 0) {
    local_4 = (uint)uVar2;
    do {
      bVar1 = *pbVar3;
      pbVar4 = pbVar3 + 2;
      if (pbVar3[1] == 1) {
        FUN_008b2da0(param_1,pbVar4);
      }
      else if (pbVar3[1] == 2) {
        FUN_008b3040(param_1,pbVar4);
      }
      pbVar3 = pbVar4 + (short)(ushort)bVar1;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
    *param_2 = pbVar3;
    return;
  }
  *param_2 = pbVar3;
  return;
}

// tsi_PFRGetGlyphIndex_20f8e0 @ 0x008b3400 (SporeApp(V2).c:741191) [ci_lift, frame]
uint tsi_PFRGetGlyphIndex_20f8e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  uVar1 = FUN_008b1c70((undefined2 *)&local_4);
  *(uint *)(param_1 + 0x1ec) = uVar1 & 0xff;
  return CONCAT22((short)(uVar1 >> 0x10),(undefined2)local_4);
}
#undef local_4

// FUN_008b3440 @ 0x008b3440 (SporeApp(V2).c:741205) [ci_lift]
undefined4 FUN_008b3440_ghidra(int param_1, int param_2_, int param_3_, uint param_4_)
{
  short param_2 = (short)param_2_;
  char param_3 = (char)param_3_;
  byte param_4 = (byte)param_4_;
  short *this;
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  uVar8 = 0;
  if (param_3 != '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    sVar1 = *(short *)(param_1 + 300);
    iVar3 = *(int *)(*(int *)(param_1 + 0x184) + 0x28);
    sVar2 = *(short *)(param_1 + 0x128);
    this = (short *)(iVar3 + 0x40);
    if ((param_4 & 8) == 0) {
      uVar6 = tsi_PFRGetGlyphIndex_20f8e0(iVar3);
      param_2 = (short)uVar6;
    }
    if ((((*this != param_2) || (sVar2 != *(short *)(iVar3 + 0x44))) ||
        (sVar1 != *(short *)(iVar3 + 0x46))) &&
       (((FUN_008b20b0(this,*(int *)(*(int *)(param_1 + 0x184) + 0x28),param_2,'\0',sVar2,sVar1),
         *this != param_2 || (sVar2 != *(short *)(iVar3 + 0x44))) ||
        (sVar1 != *(short *)(iVar3 + 0x46))))) {
      return 0;
    }
    uVar8 = 1;
    puVar7 = tsi_AllocMem_1c6320(**(int **)(*(int *)(param_1 + 0x184) + 0x28),
                          (uint)*(ushort *)(iVar3 + 0x74));
    *(undefined4 **)(iVar3 + 0x70) = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x184) + 0x28);
    Seek_InputStream_1c6d70(*(int *)(iVar4 + 4),*(int *)(iVar4 + 0x2c) + *(int *)(iVar3 + 0x78));
    ReadSegment_1c6950(*(int **)(*(int *)(*(int *)(param_1 + 0x184) + 0x28) + 4),*(void **)(iVar3 + 0x70),
                 (uint)*(ushort *)(iVar3 + 0x74));
    FUN_008b2250(param_1,*(int *)(*(int *)(param_1 + 0x184) + 0x28),'\0',0);
    FUN_008d1440(**(int **)(*(int *)(param_1 + 0x184) + 0x28),*(int *)(iVar3 + 0x70));
    *(undefined4 *)(iVar3 + 0x70) = 0;
    if ((param_4 & 0x20) != 0) {
      FUN_008d1440(**(int **)(*(int *)(param_1 + 0x184) + 0x28),*(int *)(iVar3 + 0x7c));
      *(undefined4 *)(iVar3 + 0x7c) = 0;
    }
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(iVar3 + 0x7c);
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar3 + 0x68);
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined4 *)(param_1 + 0xcc) = 1;
    *(int *)(param_1 + 0xe4) = *(int *)(iVar3 + 0x50) >> 10;
    *(int *)(param_1 + 0xe0) = *(int *)(iVar3 + 0x54) >> 10;
    uVar5 = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xd0) = uVar5;
    *(undefined4 *)(param_1 + 0xd8) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 100);
    *(undefined4 *)(param_1 + 0xd4) = uVar5;
    *(undefined4 *)(param_1 + 0xdc) = uVar5;
    *(undefined4 *)(param_1 + 0xe8) = 1;
    *(int *)(param_1 + 0x100) = *(int *)(iVar3 + 0x5c) >> 10;
    *(int *)(param_1 + 0xfc) = *(int *)(iVar3 + 0x60) >> 10;
    uVar5 = *(undefined4 *)(iVar3 + 100);
    *(undefined4 *)(param_1 + 0xf0) = uVar5;
    *(undefined4 *)(param_1 + 0xf8) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xec) = uVar5;
    *(undefined4 *)(param_1 + 0xf4) = uVar5;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x184) + 0x28) + 0x1c) != '\0') {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return uVar8;
}

// FUN_008b3680 @ 0x008b3680 (SporeApp(V2).c:741293) [ci_lift, regvars]
void FUN_008b3680_ghidra(void *this, short *param_1)
{
  short *psVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int *in_EAX;
  uint uVar5;
  byte *pbVar6;
  short *unaff_EDI;
  
  *unaff_EDI = *(short *)((int)this + 0x104);
  pbVar6 = (byte *)CONCAT22((short)((uint)this >> 0x10),*(short *)((int)this + 0x106));
  unaff_EDI[1] = *(short *)((int)this + 0x106);
  if (*param_1 < 0) {
    bVar2 = 6;
  }
  else if ((short)in_EAX[1] == 0) {
    *(undefined2 *)(in_EAX + 1) = 1;
    bVar2 = *(byte *)*in_EAX >> 4;
  }
  else {
    *(undefined2 *)(in_EAX + 1) = 0;
    bVar2 = *(byte *)*in_EAX & 0xf;
    pbVar6 = (byte *)*in_EAX + 1;
    *in_EAX = (int)pbVar6;
  }
  switch(bVar2) {
  case 0: ;
    *param_1 = 1;
    uVar5 = FUN_008b1040(in_EAX);
    if ((uVar5 & 4) == 0) {
      sVar4 = ((ushort)uVar5 & 7) + 1;
    }
    else {
      sVar4 = ((ushort)uVar5 & 7) - 8;
    }
    if ((uVar5 & 8) == 0) {
      uVar5 = FUN_008b10a0(sVar4,0);
      *unaff_EDI = (short)uVar5;
      goto LAB_008b37a4;
    }
    uVar5 = FUN_008b10a0(sVar4,1);
    sVar4 = (short)uVar5;
    goto LAB_008b37a0;
  case 1: ;
    *param_1 = 1;
    cVar3 = FUN_008b1070(pbVar6,in_EAX);
    *unaff_EDI = (short)cVar3 + *(short *)((int)this + 0x104);
    goto LAB_008b37a4;
  case 2: ;
    *param_1 = 1;
    cVar3 = FUN_008b1070(pbVar6,in_EAX);
    sVar4 = (short)cVar3;
    goto LAB_008b3799;
  case 3: ;
    *param_1 = 1;
    sVar4 = FUN_008b2b30(in_EAX);
    *unaff_EDI = sVar4 + *(short *)((int)this + 0x104);
    goto LAB_008b37a4;
  case 4: ;
    *param_1 = 1;
    sVar4 = FUN_008b2b30(in_EAX);
LAB_008b3799: ;
    sVar4 = sVar4 + *(short *)((int)this + 0x106);
LAB_008b37a0: ;
    unaff_EDI[1] = sVar4;
LAB_008b37a4: ;
    *(undefined2 *)((int)this + 0x108) = *(undefined2 *)((int)this + 0x104);
    *(undefined2 *)((int)this + 0x10a) = *(undefined2 *)((int)this + 0x106);
    *(short *)((int)this + 0x104) = *unaff_EDI;
    *(short *)((int)this + 0x106) = unaff_EDI[1];
    return;
  case 5: ;
    *param_1 = 1;
    FUN_008b1040(in_EAX);
    FUN_008b2be0(unaff_EDI);
    return;
  case 6: ;
    *param_1 = 0;
    FUN_008b1040(in_EAX);
    FUN_008b2be0(unaff_EDI);
    return;
  case 7: ;
    break;
  case 8: ;
    goto LAB_008b3926;
  case 9: ;
    FUN_008b1040(in_EAX);
    break;
  case 10: ;
    FUN_008b1040(in_EAX);
    goto LAB_008b3926;
  case 0xb: ;
    FUN_008b1070(pbVar6,in_EAX);
    break;
  case 0xc: ;
    FUN_008b1070(pbVar6,in_EAX);
LAB_008b3926: ;
    *param_1 = 2;
    FUN_008b2be0(unaff_EDI);
    unaff_EDI[2] = *unaff_EDI;
    uVar5 = FUN_008b10a0(0,1);
    unaff_EDI[3] = (short)uVar5;
    FUN_008b2be0(unaff_EDI + 2);
    uVar5 = FUN_008b10a0(0,0);
    unaff_EDI[4] = (short)uVar5;
    unaff_EDI[5] = unaff_EDI[3];
    goto LAB_008b38f8;
  case 0xd: ;
    FUN_008b1040(in_EAX);
    goto LAB_008b3a15;
  case 0xe: ;
    FUN_008b1070(pbVar6,in_EAX);
    goto LAB_008b3a15;
  case 0xf: ;
    uVar5 = FUN_008b1040(in_EAX);
    FUN_008b1070(uVar5 & 0xff,in_EAX);
LAB_008b3a15: ;
    *param_1 = 2;
    *unaff_EDI = *unaff_EDI + (*(short *)((int)this + 0x104) - *(short *)((int)this + 0x108));
    unaff_EDI[1] = unaff_EDI[1] + (*(short *)((int)this + 0x106) - *(short *)((int)this + 0x10a));
    FUN_008b2be0(unaff_EDI);
    psVar1 = unaff_EDI + 2;
    *psVar1 = *unaff_EDI;
    unaff_EDI[3] = unaff_EDI[1];
    FUN_008b2be0(psVar1);
    unaff_EDI[4] = *psVar1;
    unaff_EDI[5] = unaff_EDI[3];
    FUN_008b2be0(unaff_EDI + 4);
switchD_008b36e0_default: ;
    return;
  default: ;
    goto switchD_008b36e0_default;
  }
  *param_1 = 2;
  FUN_008b2be0(unaff_EDI);
  psVar1 = unaff_EDI + 2;
  uVar5 = FUN_008b10a0(0,0);
  *psVar1 = (short)uVar5;
  unaff_EDI[3] = unaff_EDI[1];
  FUN_008b2be0(psVar1);
  unaff_EDI[4] = *psVar1;
  uVar5 = FUN_008b10a0(0,1);
  unaff_EDI[5] = (short)uVar5;
LAB_008b38f8: ;
  FUN_008b2be0(unaff_EDI + 4);
  return;
}

// FUN_008b4cc0 @ 0x008b4cc0 (SporeApp(V2).c:741919)
int FUN_008b4cc0(int *param_1, uint param_2, undefined2 *param_3, ushort *param_4, int *param_5)
{
  ushort uVar1;
  short sVar2;
  short sVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  uint uVar11;
  
  iVar5 = param_1[0x42];
  if (((*(short *)((int)param_1 + 0xa6) != 0) && (*(char *)((int)param_1 + 0xad) != '\0')) &&
     ((char)param_1[0x2b] == '\0')) {
    *(undefined1 *)(param_1 + 0x2b) = 1;
  }
  piVar6 = FUN_008b0480(*param_1,0,0,0,0);
  uVar11 = param_2 & 0xffff;
  param_1[0x3f] = (int)piVar6;
  *(undefined2 *)(piVar6 + 0xd) = 3;
  if ((int)uVar11 < (int)(short)iVar5) {
    uVar1 = *(ushort *)(param_1[3] + 2 + uVar11 * 8);
    Seek_InputStream_1c6d70(param_1[1],*(int *)(param_1[3] + 4 + uVar11 * 8) + param_1[0xb]);
    pbVar7 = (byte *)tsi_AllocMem_1c6320(*param_1,(uint)uVar1);
    if (pbVar7 != (byte *)0x0) {
      ReadSegment_1c6950((int *)param_1[1],pbVar7,(uint)uVar1);
      FUN_008b3ae0(param_1,pbVar7,*(undefined4 *)(param_1[3] + 4 + uVar11 * 8),uVar1,0x10000,0x10000
                   ,(void *)0x0,0,param_5);
      if ((char)param_1[7] == '\0') {
        param_1[0x24] = (uint)*(ushort *)(*(int *)(param_1[0x41] + 0x10) + uVar11 * 2);
        param_1[0x25] = 0;
      }
      else {
        param_1[0x24] = 0;
        param_1[0x25] = (uint)*(ushort *)(*(int *)(param_1[0x41] + 0x10) + uVar11 * 2);
      }
      if ((*(short *)(param_1[0x3f] + 0x36) == 0) || ((char)param_1[0xd] != '\0')) {
        FUN_008afde0((int *)param_1[0x3f]);
        *(undefined1 *)(param_1 + 0xd) = 0;
      }
      FUN_008d1440(*param_1,(int)pbVar7);
    }
  }
  iVar5 = param_1[0x3f];
  *(undefined2 *)(*(int *)(iVar5 + 0x48) + *(short *)(iVar5 + 0x38) * 2) = 0;
  *(undefined2 *)(*(int *)(iVar5 + 0x44) + *(short *)(iVar5 + 0x38) * 2) = 0;
  *(short *)(*(int *)(iVar5 + 0x48) + 2 + *(short *)(iVar5 + 0x38) * 2) = (short)param_1[0x25];
  *(short *)(*(int *)(iVar5 + 0x44) + 2 + *(short *)(iVar5 + 0x38) * 2) = (short)param_1[0x24];
  *param_3 = (short)param_1[0x24];
  iVar9 = (int)*(short *)(iVar5 + 0x38);
  sVar2 = *(short *)(*(int *)(iVar5 + 0x44) + iVar9 * 2);
  sVar3 = *(short *)(*(int *)(iVar5 + 0x44) + 2 + iVar9 * 2);
  puVar4 = *(ushort **)(iVar5 + 0x48);
  param_2 = (uint)*puVar4;
  iVar8 = 1;
  uVar1 = *puVar4;
  if (1 < iVar9) {
    do {
      if ((short)(ushort)param_2 < (short)puVar4[iVar8]) {
        param_2 = (uint)puVar4[iVar8];
      }
      iVar8 = iVar8 + 1;
      uVar1 = (ushort)param_2;
    } while (iVar8 < iVar9);
  }
  GHIDRA_PART(ushort, param_2, 0) = uVar1;
  uVar1 = *(ushort *)(param_1 + 0x43);
  puVar4[*(short *)(iVar5 + 0x38) + 2] = uVar1 / 10 + (ushort)param_2;
  uVar10 = (undefined2)((int)sVar3 + (int)sVar2 >> 1);
  *(undefined2 *)(*(int *)(iVar5 + 0x44) + 4 + *(short *)(iVar5 + 0x38) * 2) = uVar10;
  puVar4[*(short *)(iVar5 + 0x38) + 3] = puVar4[*(short *)(iVar5 + 0x38) + 2] - uVar1;
  *(undefined2 *)(*(int *)(iVar5 + 0x44) + 6 + *(short *)(iVar5 + 0x38) * 2) = uVar10;
  *param_4 = uVar1;
  param_1[0x3f] = 0;
  FUN_008b1b80(iVar5);
  return iVar5;
}

// FUN_008b4f00 @ 0x008b4f00 (SporeApp(V2).c:742003) [ci_lift, code_label, frame, regvars]
void FUN_008b4f00_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008b4fad();
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_ESI;
  short sVar6;
#define local_10 GHIDRA_FARR(short, [2], 0x10)
#define local_c GHIDRA_FARR(short, [2], 0xc)
#define local_8 GHIDRA_FARR(short, [2], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  unaff_ESI[0x44] = 0;
  unaff_ESI[0x45] = 0x7fff;
  unaff_ESI[0x46] = -0x7fff;
  unaff_ESI[0x47] = 0x7fff;
  iVar2 = FUN_008b19e0((void *)unaff_ESI[8],unaff_ESI[9],2,local_10,local_c,(short *)&local_4);
  if (iVar2 != 0) {
    iVar2 = FUN_008b19e0((void *)unaff_ESI[8],unaff_ESI[9],7,local_10,local_c,(short *)&local_4);
    if (iVar2 != 0) goto LAB_008b4fad;
  }
  unaff_ESI[0x45] = (int)local_10[0];
  unaff_ESI[0x46] = -(int)local_c[0];
  unaff_ESI[0x47] = (int)local_8[0];
  unaff_ESI[0x48] = (int)(short)local_4;
LAB_008b4fad: ;
  uVar5 = 0;
  unaff_ESI[0x49] = unaff_ESI[0x2e];
  if (0 < (short)unaff_ESI[0x42]) {
    uVar3 = 0;
    do {
      uVar5 = uVar5 + 1;
      *(undefined2 *)(*(int *)(unaff_ESI[0x40] + 0xc) + uVar3 * 2) = 0;
      uVar3 = uVar5 & 0xffff;
    } while ((int)uVar3 < (int)(short)unaff_ESI[0x42]);
  }
  if (unaff_ESI[0x45] == 0x7fff) {
    local_4 = 0;
    uVar5 = FUN_008b1c70((undefined2 *)&local_4);
    unaff_ESI[0x7b] = uVar5 & 0xff;
    if ((short)local_4 != 0) {
      piVar4 = (int *)FUN_008b4cc0(unaff_ESI,local_4,local_8,(ushort *)&local_4,(int *)0x0);
      if (piVar4 != (int *)0x0) {
        sVar6 = *(short *)piVar4[0x12];
        iVar2 = 1;
        if (1 < (short)piVar4[0xe]) {
          do {
            sVar1 = ((short *)piVar4[0x12])[iVar2];
            if (sVar6 < sVar1) {
              sVar6 = sVar1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (short)piVar4[0xe]);
        }
        unaff_ESI[0x45] = (int)sVar6;
        FUN_008b0280(piVar4);
      }
    }
  }
  if (unaff_ESI[0x46] == -0x7fff) {
    local_4 = 0;
    uVar5 = FUN_008b1c70((undefined2 *)&local_4);
    unaff_ESI[0x7b] = uVar5 & 0xff;
    if ((short)local_4 != 0) {
      piVar4 = (int *)FUN_008b4cc0(unaff_ESI,local_4,local_8,(ushort *)&local_4,(int *)0x0);
      if (piVar4 != (int *)0x0) {
        sVar6 = *(short *)piVar4[0x12];
        iVar2 = 1;
        if (1 < (short)piVar4[0xe]) {
          do {
            sVar1 = ((short *)piVar4[0x12])[iVar2];
            if (sVar1 < sVar6) {
              sVar6 = sVar1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (short)piVar4[0xe]);
        }
        unaff_ESI[0x46] = (int)sVar6;
        FUN_008b0280(piVar4);
      }
    }
  }
  unaff_ESI[0x44] = 0x20;
  if (unaff_ESI[0x45] == 0x7fff) {
    unaff_ESI[0x45] = (int)(unaff_ESI[0x43] * 3 + (unaff_ESI[0x43] * 3 >> 0x1f & 3U)) >> 2;
  }
  if (unaff_ESI[0x46] == -0x7fff) {
    unaff_ESI[0x46] = -((int)(unaff_ESI[0x43] + (unaff_ESI[0x43] >> 0x1f & 3U)) >> 2);
  }
  if (unaff_ESI[0x47] == 0x7fff) {
    unaff_ESI[0x47] = (unaff_ESI[0x43] - unaff_ESI[0x45]) + unaff_ESI[0x46];
  }
  if (unaff_ESI[0x47] < 0) {
    unaff_ESI[0x47] = 0;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b5190 @ 0x008b5190 (SporeApp(V2).c:742106) [ci_lift, code_label, frame]
int * FUN_008b5190_ghidra(int param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_008b5693();
  byte bVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
#define local_9c GHIDRA_FVAR(undefined1, 0x9c)
#define local_9b GHIDRA_FVAR(undefined1, 0x9b)
#define local_9a GHIDRA_FVAR(undefined1, 0x9a)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_8e GHIDRA_FVAR(byte, 0x8e)
#define local_8d GHIDRA_FVAR(byte, 0x8d)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(byte *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(byte *, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_6e GHIDRA_FVAR(byte, 0x6e)
#define local_6d GHIDRA_FVAR(byte, 0x6d)
#define local_6c GHIDRA_FVAR(byte, 0x6c)
#define local_6b GHIDRA_FVAR(byte, 0x6b)
#define local_6a GHIDRA_FVAR(byte, 0x6a)
#define local_69 GHIDRA_FVAR(byte, 0x69)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(byte *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(byte *, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(char, 0x50)
#define local_4f GHIDRA_FVAR(char, 0x4f)
#define local_4e GHIDRA_FVAR(char, 0x4e)
#define local_4d GHIDRA_FVAR(char, 0x4d)
#define local_4c GHIDRA_FVAR(byte, 0x4c)
#define local_4b GHIDRA_FVAR(byte, 0x4b)
#define local_48 GHIDRA_FVAR(byte, 0x48)
#define local_47 GHIDRA_FVAR(byte, 0x47)
#define local_44 GHIDRA_FVAR(byte *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [12], 0x2c)
#define local_20 GHIDRA_FVAR(byte, 0x20)
#define local_1f GHIDRA_FVAR(byte, 0x1f)
#define local_16 GHIDRA_FVAR(byte, 0x16)
#define local_15 GHIDRA_FVAR(byte, 0x15)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  local_88 = (byte *)0x0;
  local_78 = 0;
  piVar5 = tsi_AllocMem_1c6320(param_1,0x1f0);
  *piVar5 = param_1;
  *(short *)(piVar5 + 5) = (short)param_3;
  *(undefined1 *)((int)piVar5 + 0xad) = 0;
  *(undefined1 *)(piVar5 + 0x2b) = 0;
  piVar5[0x3e] = 0;
  piVar5[1] = (int)param_2;
  piVar5[0xc] = 0;
  piVar5[0x48] = 0;
  Seek_InputStream_1c6d70((int)param_2,0);
  ReadSegment_1c6950(param_2,&local_50,10);
  if (!(((local_50 != 'P') || (local_4f != 'F')) || (local_4e != 'R'))) {
    *(ushort *)((int)piVar5 + 0xa2) = (ushort)local_48 * 0x100 + (ushort)local_47;
    *(ushort *)(piVar5 + 0x29) = (ushort)local_4c * 0x100 + (ushort)local_4b;
    *(char *)(piVar5 + 2) = local_4d + -0x30;
    Seek_InputStream_1c6d70((int)param_2,0);
    ReadSegment_1c6950(param_2,local_2c,0x2b);
    *(undefined1 *)((int)piVar5 + 0x36) = local_2;
    local_58 = (byte *)(uint)CONCAT12(local_3,(ushort)local_16 * 0x100 + (ushort)local_15);
    piVar5[0xb] = (uint)CONCAT21(CONCAT11(local_9,local_8),local_7);
    piVar5[0xc] = (uint)CONCAT21(CONCAT11(local_c,local_b),local_a);
    Seek_InputStream_1c6d70((int)param_2,(uint)(ushort)((ushort)local_20 * 0x100 + (ushort)local_1f));
    uVar4 = FUN_008cc190(param_2);
    iVar6 = tsi_DeletePFRClass((int)param_2);
    Seek_InputStream_1c6d70((int)param_2,iVar6 + param_3 * 5);
    iVar6 = tsi_DeletePFRClass((int)param_2);
    Seek_InputStream_1c6d70((int)param_2,iVar6 + 2);
    ReadSegment_1c6950(param_2,&local_9c,3);
    uVar7 = (uint)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
    piVar5[4] = (uint)uVar4;
    Seek_InputStream_1c6d70((int)param_2,uVar7);
    ReadSegment_1c6950(param_2,&local_9c,3);
    piVar5[0x2c] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
    ReadSegment_1c6950(param_2,&local_9c,3);
    piVar5[0x2d] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
    ReadSegment_1c6950(param_2,&local_9c,3);
    piVar5[0x2e] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
    ReadSegment_1c6950(param_2,&local_9c,3);
    iVar6 = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
    iVar8 = iVar6 * 0x100;
    piVar5[0x2f] = iVar8;
    if (iVar8 < 0) {
      piVar5[0x2f] = iVar6 * -0x100;
    }
    local_7c = piVar5[0x2c];
    piVar5[0x30] = 0;
    piVar5[0x31] = 0;
    uVar18 = local_7c;
    if ((int)local_7c < 0) {
      uVar18 = -local_7c;
    }
    uVar19 = piVar5[0x2d];
    uVar15 = uVar19;
    if ((int)uVar19 < 0) {
      uVar15 = -uVar19;
    }
    if ((int)uVar15 < (int)uVar18) {
      if ((int)local_7c < 0) {
        local_7c = -local_7c;
      }
    }
    else {
      local_7c = uVar19;
      if ((int)uVar19 < 0) {
        local_7c = -uVar19;
      }
    }
    uVar18 = piVar5[0x2e];
    uVar19 = uVar18;
    if ((int)uVar18 < 0) {
      uVar19 = -uVar18;
    }
    uVar15 = piVar5[0x2f];
    uVar16 = uVar15;
    if ((int)uVar15 < 0) {
      uVar16 = -uVar15;
    }
    if ((int)uVar16 < (int)uVar19) {
      if ((int)uVar18 < 0) {
        uVar18 = -uVar18;
      }
    }
    else {
      uVar18 = uVar15;
      if ((int)uVar15 < 0) {
        uVar18 = -uVar15;
      }
    }
    uVar19 = local_7c;
    if ((int)uVar18 <= (int)local_7c) {
      uVar19 = uVar18;
    }
    iVar6 = util_FixDiv_204930(piVar5[0x2c],uVar19);
    piVar5[0x2c] = iVar6;
    iVar6 = util_FixDiv_204930(piVar5[0x2d],uVar19);
    piVar5[0x2d] = iVar6;
    iVar6 = util_FixDiv_204930(piVar5[0x2e],uVar19);
    piVar5[0x2e] = iVar6;
    iVar6 = util_FixDiv_204930(piVar5[0x2f],uVar19);
    piVar5[0x2f] = iVar6;
    Seek_InputStream_1c6d70((int)param_2,uVar7 + 0xc);
    if (*param_2 == 0) {
      iVar6 = param_2[0x87];
      param_2[0x87] = iVar6 + 1;
      iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
      if (-1 < iVar6) {
        uVar13 = (undefined1)param_2[3];
        goto LAB_008b55cc;
      }
      PrimeT2KInputStream(param_2[0x8b],0x2728);
      local_8c = local_8c & 0xffffff00;
    }
    else if (param_2[1] == 0) {
      local_8c = CONCAT31(GHIDRA_PART(uint3, local_8c, 1),*(undefined1 *)(param_2[0x87] + *param_2));
      param_2[0x87] = param_2[0x87] + 1;
    }
    else {
      if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
        FUN_008cc0b0(param_2);
      }
      uVar13 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
      param_2[0x87] = param_2[0x87] + 1;
  LAB_008b55cc: ;
      local_8c = CONCAT31(GHIDRA_PART(uint3, local_8c, 1),uVar13);
    }
    if ((local_8c & 4) == 0) {
      if ((local_8c & 0x10) == 0) goto LAB_008b5693;
      if ((local_8c & 0x20) == 0) {
        if (*param_2 == 0) {
          iVar6 = param_2[0x87];
          param_2[0x87] = iVar6 + 1;
          iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
          if (iVar6 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar4 = 0;
          }
          else {
            uVar4 = (ushort)*(byte *)(param_2 + 3);
          }
        }
        else if (param_2[1] == 0) {
          bVar3 = *(byte *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
          uVar4 = (ushort)bVar3;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          bVar3 = *(byte *)((*param_2 - param_2[0x86]) + param_2[0x87]);
          param_2[0x87] = param_2[0x87] + 1;
          uVar4 = (ushort)bVar3;
        }
      }
      else {
        uVar4 = FUN_008cc190(param_2);
      }
    }
    else {
      if ((local_8c & 8) == 0) {
        if (*param_2 == 0) {
          iVar6 = param_2[0x87];
          param_2[0x87] = iVar6 + 1;
          iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
          if (iVar6 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            bVar3 = 0;
          }
          else {
            bVar3 = *(byte *)(param_2 + 3);
          }
        }
        else if (param_2[1] == 0) {
          bVar3 = *(byte *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          bVar3 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
          param_2[0x87] = param_2[0x87] + 1;
        }
        uVar4 = (ushort)bVar3;
      }
      else {
        uVar4 = FUN_008cc190(param_2);
      }
      *(ushort *)(piVar5 + 0x28) = uVar4;
  LAB_008b5693: ;
      uVar4 = (ushort)local_88;
    }
    *(ushort *)((int)piVar5 + 0xa6) = uVar4;
    *(undefined1 *)(piVar5 + 0x2b) = 0;
    *(undefined1 *)((int)piVar5 + 0xad) = 0;
    if ((local_8c & 0x40) != 0) {
      FUN_008b1160();
    }
    uVar4 = FUN_008cc190(param_2);
    uVar7 = (uint)uVar4;
    local_54 = uVar7;
    ReadSegment_1c6950(param_2,&local_9c,3);
    local_40 = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
    if (0xffff < (int)local_58) {
      if (*param_2 == 0) {
        iVar6 = param_2[0x87];
        param_2[0x87] = iVar6 + 1;
        iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
        if (iVar6 < 0) {
          PrimeT2KInputStream(param_2[0x8b],0x2728);
          uVar13 = 0;
        }
        else {
          uVar13 = (undefined1)param_2[3];
        }
      }
      else if (param_2[1] == 0) {
        uVar13 = *(undefined1 *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        uVar13 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      uVar7 = (uint)CONCAT12(uVar13,uVar4);
      local_54 = uVar7;
    }
    local_58 = (byte *)tsi_AllocMem_1c6320(*piVar5,uVar7);
    if (local_58 == (byte *)0x0) {
      return (int *)0x0;
    }
    Seek_InputStream_1c6d70((int)param_2,local_40);
    pbVar21 = local_58;
    ReadSegment_1c6950(param_2,local_58,local_54);
    *(ushort *)((int)piVar5 + 0x16) = (ushort)*pbVar21 * 0x100 + (ushort)pbVar21[1];
    *(ushort *)(piVar5 + 6) = (ushort)pbVar21[2] * 0x100 + (ushort)pbVar21[3];
    *(ushort *)((int)piVar5 + 0x1a) = (ushort)pbVar21[4] * 0x100 + (ushort)pbVar21[5];
    if ((*(byte *)(piVar5 + 2) < 2) || (0xff < *(ushort *)(piVar5 + 6))) {
      uVar13 = 0;
    }
    else {
      uVar13 = 1;
    }
    *(undefined1 *)((int)piVar5 + 0x35) = uVar13;
    iVar6 = util_FixDiv_204930((uint)*(ushort *)((int)piVar5 + 0x1a) << 0x10,
                         (uint)*(ushort *)(piVar5 + 6) << 0x10);
    piVar5[10] = iVar6;
    piVar5[0x32] = iVar6;
    piVar5[0x33] = 0;
    piVar5[0x34] = 0;
    piVar5[0x35] = iVar6;
    piVar5[0x36] = 0;
    piVar5[0x37] = 0;
    FUN_008b1cd0();
    piVar5[0x43] = (uint)*(ushort *)((int)piVar5 + 0x1a);
    *(ushort *)(piVar5 + 0x26) = (ushort)pbVar21[6] * 0x100 + (ushort)pbVar21[7];
    *(ushort *)((int)piVar5 + 0x9a) = (ushort)pbVar21[8] * 0x100 + (ushort)pbVar21[9];
    *(ushort *)(piVar5 + 0x27) = (ushort)pbVar21[10] * 0x100 + (ushort)pbVar21[0xb];
    *(ushort *)((int)piVar5 + 0x9e) = (ushort)pbVar21[0xc] * 0x100 + (ushort)pbVar21[0xd];
    bVar3 = pbVar21[0xe];
    pbVar20 = pbVar21 + 0xf;
    local_8c = CONCAT31(GHIDRA_PART(uint3, local_8c, 1),bVar3);
    *(byte *)(piVar5 + 7) = bVar3 & 1;
    if ((bVar3 & 4) == 0) {
      bVar1 = *pbVar20;
      pbVar20 = pbVar21 + 0x11;
      local_78 = (uint)(ushort)((ushort)bVar1 * 0x100 + (ushort)pbVar21[0x10]);
    }
    piVar5[0x4a] = 0;
    *(undefined2 *)(piVar5 + 0xe) = 0;
    if ((char)bVar3 < '\0') {
      local_60 = (byte *)(uint)*pbVar20;
      pbVar20 = pbVar20 + 1;
      local_5c = 0;
      local_7c = 0;
      if (local_60 != (byte *)0x0) {
        do {
          local_74 = (uint)*pbVar20;
          bVar3 = pbVar20[1];
          pbVar21 = pbVar20 + 2;
          if (bVar3 == 2) {
            pbVar9 = pbVar21;
            do {
              bVar3 = *pbVar9;
              pbVar9 = pbVar9 + 1;
            } while (bVar3 != 0);
            pbVar9 = (byte *)tsi_AllocMem_1c6320(*piVar5,(int)(pbVar9 + (1 - (int)(pbVar20 + 3))));
            piVar5[0x3e] = (int)pbVar9;
            pbVar20 = pbVar21;
            if (pbVar9 != (byte *)0x0) {
              do {
                bVar3 = *pbVar20;
                *pbVar9 = bVar3;
                pbVar9 = pbVar9 + 1;
                pbVar20 = pbVar20 + 1;
              } while (bVar3 != 0);
            }
          }
          else if (bVar3 == 3) {
            bVar3 = *pbVar21;
            local_80 = pbVar20 + 3;
            uVar7 = (uint)(bVar3 >> 4);
            piVar5[0x5f] = uVar7;
            piVar5[0x60] = bVar3 & 0xf;
            if (uVar7 != 0) {
              local_84 = 0;
              local_94 = 0;
              do {
                piVar5[local_94 + 0x6d] = (uint)CONCAT11(*local_80,local_80[1]);
                local_80 = local_80 + 2;
                FUN_008b1e60(1,&local_34,&local_38);
                piVar5[local_94 + 0x6d] = local_34 >> 0x10;
                local_84 = local_84 + 1;
                local_94 = (int)(short)local_84;
              } while (local_94 < piVar5[0x5f]);
            }
            if (0 < piVar5[0x60]) {
              local_88 = local_80 + -1;
              local_84 = 0;
              local_94 = 0;
              do {
                bVar3 = local_88[1];
                local_88 = local_88 + 2;
                bVar1 = *local_88;
                piVar5[local_94 + 0x61] = (uint)CONCAT11(bVar3,bVar1);
                FUN_008b1e60((uint)CONCAT11(bVar3,bVar1) << 0x10,&local_34,&local_38);
                piVar5[local_94 + 0x61] = local_38 >> 0x10;
                local_84 = local_84 + 1;
                local_94 = (int)(short)local_84;
              } while (local_94 < piVar5[0x60]);
            }
          }
          else if (bVar3 == 4) {
            if (piVar5[0x4a] == 0) {
              piVar10 = FUN_008b14b0(pbVar21,(ushort)*pbVar20);
              piVar5[0x4a] = (int)piVar10;
            }
          }
          else if (bVar3 == 1) {
            local_8e = pbVar20[5];
            local_30 = local_40 + local_54;
            local_3c = (int)(short)(ushort)pbVar20[6];
            pbVar20 = pbVar20 + 7;
            puVar12 = tsi_AllocMem_1c6320(*piVar5,local_3c * 0xc);
            piVar5[0xf] = (int)puVar12;
            if ((puVar12 != (undefined4 *)0x0) && (local_84 = 0, 0 < local_3c)) {
              local_6e = local_8e & 2;
              local_6c = local_8e & 4;
              local_6b = local_8e & 8;
              local_6a = local_8e & 0x10;
              local_94 = local_5c * 0xc;
              local_8e = local_8e & 1;
              do {
                if (local_8e == 0) {
                  uVar4 = (ushort)*pbVar20;
                  pbVar9 = pbVar20 + 1;
                }
                else {
                  pbVar9 = pbVar20 + 2;
                  uVar4 = (ushort)*pbVar20 * 0x100 + (ushort)pbVar20[1];
                }
                if (local_6e == 0) {
                  local_88 = (byte *)(uint)*pbVar9;
                  pbVar20 = pbVar9 + 1;
                }
                else {
                  pbVar20 = pbVar9 + 2;
                  local_88 = (byte *)(uint)(ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]);
                }
                local_8d = *pbVar20;
                if (local_6c == 0) {
                  pbVar9 = pbVar20 + 3;
                  local_68 = (uint)(ushort)((ushort)pbVar20[1] * 0x100 + (ushort)pbVar20[2]);
                }
                else {
                  pbVar9 = pbVar20 + 4;
                  local_68 = (uint)CONCAT21(CONCAT11(pbVar20[1],pbVar20[2]),pbVar20[3]);
                }
                if (local_6b == 0) {
                  pbVar17 = pbVar9 + 2;
                  local_64 = (uint)(ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]);
                }
                else {
                  pbVar17 = pbVar9 + 3;
                  local_64 = (uint)CONCAT21(CONCAT11(*pbVar9,pbVar9[1]),pbVar9[2]);
                }
                if (local_6a == 0) {
                  local_80 = (byte *)(uint)*pbVar17;
                  pbVar20 = pbVar17 + 1;
                }
                else {
                  pbVar20 = pbVar17 + 2;
                  local_80 = (byte *)(uint)(ushort)((ushort)*pbVar17 * 0x100 + (ushort)pbVar17[1]);
                }
                *(ushort *)(local_94 + piVar5[0xf]) = uVar4;
                *(undefined2 *)(local_94 + 2 + piVar5[0xf]) = GHIDRA_PART(ushort, local_88, 0);
                *(byte **)(local_94 + 4 + piVar5[0xf]) = local_80;
                puVar12 = tsi_AllocMem_1c6320(*piVar5,(int)local_80 * 0xc);
                *(undefined4 **)(local_94 + 8 + piVar5[0xf]) = puVar12;
                local_88 = (byte *)tsi_AllocMem_1c6320(*piVar5,local_68);
                if (local_88 == (byte *)0x0) {
                  return (int *)0x0;
                }
                Seek_InputStream_1c6d70((int)param_2,local_64 + local_30);
                ReadSegment_1c6950(param_2,local_88,local_68);
                if (0 < (int)local_80) {
                  local_6d = local_8d & 2;
                  local_69 = local_8d & 4;
                  local_8d = local_8d & 1;
                  iVar6 = 0;
                  local_44 = local_80;
                  pbVar9 = local_88;
                  do {
                    if (local_8d == 0) {
                      uVar4 = (ushort)*pbVar9;
                      pbVar17 = pbVar9 + 1;
                    }
                    else {
                      pbVar17 = pbVar9 + 2;
                      uVar4 = (ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1];
                    }
                    local_64 = (uint)uVar4;
                    if (local_6d == 0) {
                      uVar14 = (ushort)*pbVar17;
                      pbVar11 = pbVar17 + 1;
                    }
                    else {
                      pbVar11 = pbVar17 + 2;
                      uVar14 = (ushort)*pbVar17 * 0x100 + (ushort)pbVar17[1];
                    }
                    local_68 = (uint)uVar14;
                    if (local_69 == 0) {
                      uVar7 = (uint)*pbVar11;
                      pbVar9 = pbVar11 + 2;
                    }
                    else {
                      pbVar9 = pbVar11 + 3;
                      uVar7 = (uint)CONCAT11(*pbVar11,pbVar11[1]);
                    }
                    local_80 = (byte *)(uVar7 * 0x100 + (uint)pbVar9[-1]);
                    *(undefined2 *)(iVar6 + *(int *)(local_94 + 8 + piVar5[0xf])) = 0;
                    *(ushort *)(*(int *)(local_94 + 8 + piVar5[0xf]) + 2 + iVar6) = uVar4;
                    *(ushort *)(*(int *)(local_94 + 8 + piVar5[0xf]) + 4 + iVar6) = uVar14;
                    *(byte **)(*(int *)(local_94 + 8 + piVar5[0xf]) + 8 + iVar6) = local_80;
                    iVar6 = iVar6 + 0xc;
                    local_44 = local_44 + -1;
                  } while (local_44 != (byte *)0x0);
                  local_44 = (byte *)0x0;
                }
                FUN_008d1440(*piVar5,(int)local_88);
                local_5c = local_5c + 1;
                local_94 = local_94 + 0xc;
                local_84 = local_84 + 1;
              } while (local_84 < local_3c);
            }
            *(undefined2 *)(piVar5 + 0xe) = (undefined2)local_5c;
          }
          pbVar20 = pbVar21 + (short)local_74;
          local_7c = local_7c + 1;
        } while ((int)local_7c < (int)local_60);
      }
    }
    pbVar21 = pbVar20 + 3;
    uVar7 = (uint)CONCAT21(CONCAT11(*pbVar20,pbVar20[1]),pbVar20[2]);
    piVar5[9] = uVar7;
    if (uVar7 == 0) {
      piVar5[8] = 0;
    }
    else {
      puVar12 = tsi_AllocMem_1c6320(*piVar5,uVar7);
      piVar5[8] = (int)puVar12;
      memcpy(puVar12,pbVar21,piVar5[9]);
    }
    uVar7 = (uint)(short)(ushort)pbVar21[piVar5[9]];
    pbVar21 = pbVar21 + piVar5[9] + 1;
    piVar5[0x59] = uVar7;
    if (uVar7 != 0) {
      piVar10 = piVar5 + 0x4b;
      local_74 = uVar7;
      do {
        bVar3 = *pbVar21;
        pbVar20 = pbVar21 + 1;
        pbVar21 = pbVar21 + 2;
        iVar6 = (uint)bVar3 * 0x100 + (uint)*pbVar20;
        *piVar10 = iVar6;
        uVar7 = iVar6 * 0x10000;
        util_FixDiv(uVar7,piVar5[0x3a]);
        util_FixDiv(1,piVar5[0x38]);
        iVar6 = util_FixDiv(uVar7,piVar5[0x3b]);
        iVar8 = util_FixDiv(1,piVar5[0x39]);
        *piVar10 = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
        piVar10 = piVar10 + 1;
        local_74 = local_74 - 1;
      } while (local_74 != 0);
    }
    uVar7 = (uint)*pbVar21 << 0x10;
    piVar5[0x5a] = (uint)*pbVar21;
    util_FixDiv(uVar7,piVar5[0x3a]);
    util_FixDiv(1,piVar5[0x38]);
    iVar6 = util_FixDiv(uVar7,piVar5[0x3b]);
    iVar8 = util_FixDiv(1,piVar5[0x39]);
    piVar5[0x5a] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
    bVar3 = pbVar21[1];
    piVar5[0x5b] = (uint)bVar3;
    uVar7 = (uint)bVar3 << 0x10;
    util_FixDiv(uVar7,piVar5[0x3a]);
    util_FixDiv(1,piVar5[0x38]);
    iVar6 = util_FixDiv(uVar7,piVar5[0x3b]);
    iVar8 = util_FixDiv(1,piVar5[0x39]);
    piVar5[0x5c] = (int)((uint)*(ushort *)(piVar5 + 6) * 0x1cb + 0x8000) >> 0x10;
    piVar5[0x5b] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
    iVar6 = (uint)pbVar21[2] * 0x100 + (uint)pbVar21[3];
    piVar5[0x5d] = iVar6;
    uVar7 = iVar6 * 0x10000;
    iVar6 = util_FixDiv(uVar7,piVar5[0x38]);
    iVar8 = util_FixDiv(1,piVar5[0x3a]);
    util_FixDiv(uVar7,piVar5[0x39]);
    util_FixDiv(1,piVar5[0x3b]);
    piVar5[0x5d] = piVar5[0x3c] + iVar6 + iVar8 >> 0x10;
    iVar6 = (uint)pbVar21[4] * 0x100 + (uint)pbVar21[5];
    piVar5[0x5e] = iVar6;
    uVar7 = iVar6 * 0x10000;
    util_FixDiv(uVar7,piVar5[0x3a]);
    util_FixDiv(1,piVar5[0x38]);
    iVar6 = util_FixDiv(uVar7,piVar5[0x3b]);
    iVar8 = util_FixDiv(1,piVar5[0x39]);
    local_60 = pbVar21 + 8;
    piVar5[0x5e] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
    *(ushort *)(piVar5 + 0x42) = (ushort)pbVar21[6] * 0x100 + (ushort)pbVar21[7];
    FUN_008b15b0(&local_60,(byte)local_8c,(short)local_78);
    local_7c = 0;
    if ((short)piVar5[0xe] != 0) {
      local_8c = 0;
      do {
        local_84 = 0;
        if (0 < *(int *)(local_8c + 4 + piVar5[0xf])) {
          iVar6 = 0;
          do {
            iVar2 = piVar5[0xf];
            iVar8 = local_8c + 8;
            local_78 = 0;
            uVar7 = FUN_008b1c70((undefined2 *)&local_78);
            piVar5[0x7b] = uVar7 & 0xff;
            *(undefined2 *)(iVar6 + *(int *)(iVar8 + iVar2)) = (undefined2)local_78;
            local_84 = local_84 + 1;
            iVar6 = iVar6 + 0xc;
          } while (local_84 < *(int *)(local_8c + 4 + piVar5[0xf]));
        }
        local_8c = local_8c + 0xc;
        local_7c = local_7c + 1;
      } while ((int)local_7c < (int)(uint)*(ushort *)(piVar5 + 0xe));
    }
    if (piVar5[0x4a] != 0) {
      iVar6 = *(int *)(**(int **)(piVar5[0x4a] + 0xc) + 0x10);
      iVar8 = 0;
      if (*(short *)(iVar6 + 4) != 0) {
        do {
          local_60 = (byte *)(uint)*(ushort *)(*(int *)(iVar6 + 0xc) + iVar8 * 8);
          local_78 = 0;
          uVar7 = FUN_008b1c70((undefined2 *)&local_78);
          piVar5[0x7b] = uVar7 & 0xff;
          local_74 = 0;
          uVar7 = FUN_008b1c70((undefined2 *)&local_74);
          piVar5[0x7b] = uVar7 & 0xff;
          *(uint *)(*(int *)(iVar6 + 0xc) + iVar8 * 8) =
               CONCAT22((undefined2)local_78,(short)local_74);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(iVar6 + 4));
      }
      Delete_sfnt_OffsetTable(*(int *)(iVar6 + 0xc),(uint)*(ushort *)(iVar6 + 4));
    }
    FUN_008b4f00();
    FUN_008d1440(*piVar5,piVar5[8]);
    FUN_008d1440(*piVar5,(int)local_58);
  }
  *(undefined1 *)((int)piVar5 + 0xad) = 1;
  return piVar5;
}
#undef local_9c
#undef local_9b
#undef local_9a
#undef local_94
#undef local_8e
#undef local_8d
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_6e
#undef local_6d
#undef local_6c
#undef local_6b
#undef local_6a
#undef local_69
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4f
#undef local_4e
#undef local_4d
#undef local_4c
#undef local_4b
#undef local_48
#undef local_47
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1f
#undef local_16
#undef local_15
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_3
#undef local_2
