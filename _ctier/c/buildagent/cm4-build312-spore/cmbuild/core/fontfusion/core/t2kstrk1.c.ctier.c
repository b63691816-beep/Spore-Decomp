/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
