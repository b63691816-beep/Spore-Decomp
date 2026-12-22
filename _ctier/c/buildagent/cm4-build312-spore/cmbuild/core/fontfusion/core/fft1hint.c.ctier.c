/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008a77b0 @ 0x008a77b0 (SporeApp(V2).c:733616)
void FUN_008a77b0(int param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint local_c;
  
  iVar10 = 0;
  iVar11 = 0;
  iVar12 = 0;
  iVar13 = 0;
  if (param_2 == 0) {
    iVar10 = *(int *)(param_1 + 0x44);
    iVar11 = *(int *)(param_1 + 0x48);
  }
  else {
    iVar12 = *(int *)(param_1 + 0x50);
    iVar13 = *(int *)(param_1 + 0x54);
  }
  sVar8 = 0;
  if (0 < *(short *)(param_1 + 0x36)) {
    do {
      sVar9 = *(short *)(sVar8 * 2 + *(int *)(param_1 + 0x3c));
      sVar1 = *(short *)(sVar8 * 2 + *(int *)(param_1 + 0x40));
      local_c = ((int)sVar1 - (int)sVar9) / 2;
      sVar9 = sVar9 + 1;
      if (param_2 == 0) {
        if (0 < (short)local_c) {
          local_c = local_c & 0xffff;
          do {
            iVar6 = sVar9 * 2;
            uVar2 = *(undefined2 *)(iVar6 + iVar10);
            uVar3 = *(undefined2 *)(iVar6 + iVar11);
            iVar7 = sVar1 * 2;
            *(undefined2 *)(iVar6 + iVar10) = *(undefined2 *)(iVar7 + iVar10);
            *(undefined2 *)(iVar6 + iVar11) = *(undefined2 *)(iVar7 + iVar11);
            *(undefined2 *)(iVar7 + iVar10) = uVar2;
            sVar9 = sVar9 + 1;
            sVar1 = sVar1 + -1;
            local_c = local_c - 1;
            *(undefined2 *)(iVar7 + iVar11) = uVar3;
          } while (local_c != 0);
        }
      }
      else if (0 < (short)local_c) {
        local_c = local_c & 0xffff;
        do {
          iVar6 = sVar9 * 4;
          uVar4 = *(undefined4 *)(iVar6 + iVar12);
          uVar5 = *(undefined4 *)(iVar6 + iVar13);
          iVar7 = sVar1 * 4;
          *(undefined4 *)(iVar6 + iVar12) = *(undefined4 *)(iVar7 + iVar12);
          *(undefined4 *)(iVar6 + iVar13) = *(undefined4 *)(iVar7 + iVar13);
          *(undefined4 *)(iVar7 + iVar12) = uVar4;
          sVar9 = sVar9 + 1;
          sVar1 = sVar1 + -1;
          local_c = local_c - 1;
          *(undefined4 *)(iVar7 + iVar13) = uVar5;
        } while (local_c != 0);
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < *(short *)(param_1 + 0x36));
  }
  return;
}

// FUN_008a7930 @ 0x008a7930 (SporeApp(V2).c:733695)
int * FUN_008a7930(int param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = tsi_AllocMem_1c6320(param_1,0x378);
  piVar1[7] = (int)param_2;
  piVar1[1] = -1;
  piVar1[2] = -1;
  piVar1[3] = -1;
  piVar1[4] = -1;
  piVar1[0x40] = -1;
  piVar1[0x41] = -1;
  piVar1[0x43] = -1;
  piVar1[0xa9] = -1;
  piVar1[0xaa] = -1;
  *piVar1 = param_1;
  piVar1[0x44] = 0;
  piVar1[0xa5] = 0;
  piVar1[0xa6] = 0;
  piVar1[0xa7] = 0;
  piVar1[0xa8] = 0;
  *(undefined2 *)(piVar1 + 0xab) = 0;
  piVar1[199] = 0x40;
  piVar1[200] = 0x20;
  piVar1[0xc9] = -0x40;
  piVar1[5] = 0;
  piVar1[6] = 0;
  *(undefined2 *)(piVar1 + 0xd3) = 0;
  piVar1[0xca] = 1;
  *(undefined2 *)((int)piVar1 + 0x332) = 0;
  *(undefined2 *)((int)piVar1 + 0x33a) = 0;
  *(undefined2 *)((int)piVar1 + 0x34e) = 0;
  *(undefined2 *)(piVar1 + 0xd4) = 0;
  puVar2 = tsi_AllocMem_1c6320(param_1,0x28);
  piVar1[0xb0] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb1) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2c6) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xb2] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb3) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2ce) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xb8] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb9) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2e6) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xba] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xbb) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2ee) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xb4] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb5) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2d6) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xb6] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb7) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2de) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xcb] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xcc) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x332) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xcd] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xce) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x33a) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xcf] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xd0) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x342) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  *(undefined2 *)((int)piVar1 + 0x34a) = 0;
  piVar1[0xd1] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xd2) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x352) = 0x14;
  *(undefined2 *)(piVar1 + 0xd5) = 0x14;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xd6] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xd7] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xd8] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xd9] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xda] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xdb] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xdc] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xdd] = (int)puVar2;
  return piVar1;
}

// FUN_008a7e30 @ 0x008a7e30 (SporeApp(V2).c:733948)
void FUN_008a7e30(int param_1)
{
  short sVar1;
  short sVar2;
  int *piVar3;
  uint *puVar4;
  short *psVar5;
  int *piVar6;
  bool bVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  short *psVar17;
  short sVar18;
  uint local_38;
  int local_2c;
  int local_28;
  int local_24;
  int local_18;
  int *local_14;
  int local_c;
  
  local_38 = *(uint *)(param_1 + 0xc);
  local_c = *(int *)(param_1 + 0x14);
  local_18 = 0;
  if (0 < *(short *)(param_1 + 0x2ac)) {
    local_28 = 0;
    local_2c = 0;
    do {
      puVar9 = (undefined4 *)(*(int *)(param_1 + 0x300) + local_28);
      sVar1 = *(short *)((int)puVar9 + 6);
      sVar16 = (sVar1 - *(short *)(*(int *)(param_1 + 0x308) + 6 + local_18 * 8)) -
               *(short *)(*(int *)(param_1 + 0x314) + 0xe + local_2c);
      psVar17 = (short *)*puVar9;
      bVar7 = false;
      while( true ) {
        piVar3 = (int *)puVar9[2];
        puVar4 = (uint *)puVar9[5];
        psVar5 = (short *)puVar9[4];
        piVar6 = (int *)puVar9[3];
        if (sVar1 == 0) {
          *puVar4 = local_38;
          *piVar6 = local_c;
          uVar8 = 0;
        }
        else {
          if (sVar1 <= sVar16) {
            sVar18 = *psVar17;
            *psVar5 = sVar18;
            iVar10 = *piVar3;
          }
          else {
            iVar15 = (int)sVar16;
            iVar10 = 0;
            if (0 < iVar15) {
              do {
                psVar5[iVar10] = (short)iVar10;
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar15);
            }
            if (iVar15 < sVar1) {
              psVar11 = psVar5 + iVar15 + -1;
              do {
                sVar18 = psVar17[iVar15];
                psVar12 = psVar11;
                iVar10 = iVar15;
                while ((0 < iVar10 && (sVar18 < psVar17[*psVar12]))) {
                  psVar12[1] = *psVar12;
                  iVar10 = iVar10 + -1;
                  psVar12 = psVar12 + -1;
                }
                psVar5[iVar10] = (short)iVar15;
                iVar15 = iVar15 + 1;
                psVar11 = psVar11 + 1;
              } while (iVar15 < sVar1);
            }
            sVar2 = *psVar5;
            sVar18 = psVar17[sVar2];
            *psVar5 = sVar18;
            iVar10 = piVar3[sVar2];
          }
          *puVar4 = local_38;
          iVar15 = util_FixDiv((int)sVar18,local_38);
          *piVar6 = iVar10 - iVar15;
          iVar15 = 1;
          local_24 = 1;
          if (1 < sVar1) {
            local_14 = piVar6;
            do {
              iVar14 = local_24;
              if (sVar1 > sVar16) {
                iVar14 = (int)psVar5[local_24];
              }
              sVar2 = psVar17[iVar14];
              if (0 < (short)(sVar2 - sVar18)) {
                psVar5[iVar15] = sVar2;
                uVar13 = util_FixDiv_204930(piVar3[iVar14] - iVar10,(int)(short)(sVar2 - sVar18));
                puVar4[iVar15] = uVar13;
                iVar10 = piVar3[iVar14];
                iVar14 = util_FixDiv((int)sVar2,uVar13);
                local_14[1] = iVar10 - iVar14;
                sVar18 = sVar2;
                if ((puVar4[iVar15] == *(uint *)(((int)puVar4 - (int)piVar6) + (int)local_14)) &&
                   (iVar10 - iVar14 == *local_14)) {
                  psVar5[iVar15 + -1] = sVar2;
                }
                else {
                  iVar15 = iVar15 + 1;
                  local_14 = local_14 + 1;
                }
              }
              local_24 = local_24 + 1;
            } while (local_24 < sVar1);
          }
          puVar4[iVar15] = local_38;
          iVar14 = util_FixDiv((int)sVar18,local_38);
          piVar6[iVar15] = iVar10 - iVar14;
          if ((puVar4[iVar15] == puVar4[iVar15 + -1]) && (iVar10 - iVar14 == piVar6[iVar15 + -1])) {
            iVar15 = iVar15 + -1;
          }
          uVar8 = (undefined2)iVar15;
        }
        if (bVar7) break;
        *(undefined2 *)(*(int *)(param_1 + 0x2f0) + local_18 * 2) = uVar8;
        local_38 = *(uint *)(param_1 + 0x10);
        local_c = *(int *)(param_1 + 0x18);
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x304) + local_28);
        sVar1 = *(short *)((int)puVar9 + 6);
        sVar16 = (sVar1 - *(short *)(*(int *)(param_1 + 0x30c) + 6 + local_18 * 8)) -
                 *(short *)(*(int *)(param_1 + 0x318) + 0xe + local_2c);
        psVar17 = (short *)*puVar9;
        bVar7 = true;
      }
      local_2c = local_2c + 0x10;
      local_28 = local_28 + 0x18;
      *(undefined2 *)(*(int *)(param_1 + 0x2f8) + local_18 * 2) = uVar8;
      local_38 = *(uint *)(param_1 + 0xc);
      local_18 = local_18 + 1;
    } while (local_18 < *(short *)(param_1 + 0x2ac));
  }
  return;
}

// FUN_008a8180 @ 0x008a8180 (SporeApp(V2).c:734100) [ci_lift, regvars]
void FUN_008a8180_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int unaff_EDI;
  
  do {
    if (param_1 <= in_EAX) {
      return;
    }
    iVar3 = (int)*(short *)(param_2 + 2 + in_EAX * 2);
    iVar7 = (int)*(short *)(param_2 + in_EAX * 2);
    iVar1 = util_FixDiv(iVar3 - iVar7,*(uint *)(unaff_EDI + 0xc));
    iVar4 = 0;
    if (0 < *(int *)(unaff_EDI + 0x29c)) {
      piVar5 = (int *)(unaff_EDI + 0x118);
      do {
        if (iVar1 < piVar5[-1]) break;
        if (iVar1 <= *piVar5) {
          iVar1 = *(int *)(unaff_EDI + 0x11c + iVar4 * 0xc);
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar4 < *(int *)(unaff_EDI + 0x29c));
    }
    uVar6 = *(uint *)(unaff_EDI + 0x31c);
    if ((int)uVar6 <= iVar1) {
      uVar6 = *(int *)(unaff_EDI + 800) + iVar1 & *(uint *)(unaff_EDI + 0x324);
    }
    if (param_4 < 0) {
      iVar7 = iVar7 + 1;
      iVar1 = -uVar6;
    }
    else {
      iVar7 = (iVar7 - *(short *)(param_2 + 2 + param_4 * 2)) -
              (int)*(short *)(param_2 + param_4 * 2);
      iVar1 = (*(int *)(param_3 + 4 + param_4 * 4) - uVar6) + *(int *)(param_3 + param_4 * 4);
    }
    iVar7 = util_FixDiv((int)(short)(iVar7 + iVar3 >> 1),*(uint *)(unaff_EDI + 0xc));
    uVar2 = iVar7 + *(int *)(unaff_EDI + 800) + (iVar1 >> 1) & *(uint *)(unaff_EDI + 0x324);
    in_EAX = in_EAX + 2;
    *(uint *)(param_3 + -8 + in_EAX * 4) = uVar2;
    *(uint *)(param_3 + -4 + in_EAX * 4) = uVar2 + uVar6;
  } while( true );
}

// FUN_008a8280 @ 0x008a8280 (SporeApp(V2).c:734156) [ci_lift, regvars]
void FUN_008a8280_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int unaff_EDI;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_8;
  int local_4;
  
  iVar9 = 0;
  local_1c = *(int *)(unaff_EDI + 0x100) >> 1;
  local_8 = 0;
  local_4 = 0;
  local_24 = 0;
  bVar4 = 0 < local_1c;
  if (!bVar4) {
    local_1c = 0;
  }
  local_20 = (uint)bVar4;
  do {
    if (param_1 <= (int)this) {
      return;
    }
    uVar8 = (uint)bVar4;
    sVar2 = *(short *)(param_2 + (int)this * 2);
    sVar3 = *(short *)(param_2 + 2 + (int)this * 2);
    local_18 = 0;
    if (iVar9 < (int)uVar8) {
      iVar5 = util_FixDiv((int)sVar2,*(uint *)(unaff_EDI + 0x10));
      piVar7 = (int *)(unaff_EDI + (iVar9 * 3 + 9) * 4);
      do {
        if (iVar5 <= *piVar7) {
          local_24 = iVar9;
          if ((iVar9 < (int)uVar8) &&
             (iVar1 = unaff_EDI + iVar9 * 0xc, *(int *)(unaff_EDI + 0x20 + iVar9 * 0xc) <= iVar5)) {
            local_18 = 1;
            if (*(int *)(unaff_EDI + 0x328) == 0) {
              uVar8 = (*(int *)(iVar1 + 0x28) + *(int *)(unaff_EDI + 800)) - iVar5 &
                      *(uint *)(unaff_EDI + 0x324);
            }
            else {
              uVar8 = 0;
            }
            local_8 = (*(int *)(iVar1 + 0x28) + *(int *)(unaff_EDI + 800) &
                      *(uint *)(unaff_EDI + 0x324)) - uVar8;
          }
          break;
        }
        iVar9 = iVar9 + 1;
        piVar7 = piVar7 + 3;
        local_24 = iVar9;
      } while (iVar9 < (int)uVar8);
    }
    if ((int)local_20 < local_1c) {
      iVar5 = util_FixDiv((int)sVar3,*(uint *)(unaff_EDI + 0x10));
      piVar7 = (int *)(unaff_EDI + (local_20 * 3 + 9) * 4);
      do {
        if (iVar5 <= *piVar7) {
          if (((int)local_20 < local_1c) &&
             (iVar1 = unaff_EDI + local_20 * 0xc,
             *(int *)(unaff_EDI + 0x20 + local_20 * 0xc) <= iVar5)) {
            local_18 = local_18 | 2;
            if (*(int *)(unaff_EDI + 0x328) == 0) {
              iVar5 = iVar5 - *(int *)(iVar1 + 0x28);
              if ((iVar5 < *(int *)(unaff_EDI + 800)) && (*(int *)(unaff_EDI + 0x110) <= iVar5)) {
                uVar8 = *(uint *)(unaff_EDI + 0x31c);
              }
              else {
                uVar8 = iVar5 + *(int *)(unaff_EDI + 800) & *(uint *)(unaff_EDI + 0x324);
              }
            }
            else {
              uVar8 = 0;
            }
            local_4 = (*(int *)(iVar1 + 0x28) + *(int *)(unaff_EDI + 800) &
                      *(uint *)(unaff_EDI + 0x324)) + uVar8;
          }
          break;
        }
        local_20 = local_20 + 1;
        piVar7 = piVar7 + 3;
      } while ((int)local_20 < local_1c);
    }
    if (sVar3 == sVar2) {
      uVar8 = 0;
    }
    else {
      iVar5 = util_FixDiv((int)sVar3 - (int)sVar2,*(uint *)(unaff_EDI + 0x10));
      iVar9 = 0;
      if (0 < *(int *)(unaff_EDI + 0x2a0)) {
        piVar7 = (int *)(unaff_EDI + 0x1a8);
        do {
          if (iVar5 < piVar7[-1]) break;
          if (iVar5 <= *piVar7) {
            iVar5 = *(int *)(unaff_EDI + 0x1ac + iVar9 * 0xc);
            break;
          }
          iVar9 = iVar9 + 1;
          piVar7 = piVar7 + 3;
        } while (iVar9 < *(int *)(unaff_EDI + 0x2a0));
      }
      uVar8 = *(uint *)(unaff_EDI + 0x31c);
      iVar9 = local_24;
      if ((int)uVar8 <= iVar5) {
        uVar8 = *(int *)(unaff_EDI + 800) + iVar5 & *(uint *)(unaff_EDI + 0x324);
      }
    }
    switch(local_18) {
    case 0: ;
      if (param_4 < 0) {
        iVar9 = sVar3 + 1 + (int)sVar2;
        iVar5 = 1 - uVar8;
      }
      else {
        iVar9 = (((int)sVar3 - (int)*(short *)(param_2 + 2 + param_4 * 2)) -
                (int)*(short *)(param_2 + param_4 * 2)) + (int)sVar2;
        iVar5 = (*(int *)(param_3 + 4 + param_4 * 4) - uVar8) + *(int *)(param_3 + param_4 * 4);
      }
      iVar9 = util_FixDiv((int)(short)(iVar9 >> 1),*(uint *)(unaff_EDI + 0x10));
      uVar6 = iVar9 + *(int *)(unaff_EDI + 800) + (iVar5 >> 1) & *(uint *)(unaff_EDI + 0x324);
      *(uint *)(param_3 + (int)this * 4) = uVar6;
      *(uint *)(param_3 + 4 + (int)this * 4) = uVar6 + uVar8;
      iVar9 = local_24;
      break;
    case 1: ;
      *(uint *)(param_3 + 4 + (int)this * 4) = uVar8 + local_8;
      goto LAB_008a855a;
    case 2: ;
      *(uint *)(param_3 + (int)this * 4) = local_4 - uVar8;
      *(int *)(param_3 + 4 + (int)this * 4) = local_4;
      break;
    case 3: ;
      *(int *)(param_3 + 4 + (int)this * 4) = local_4;
LAB_008a855a: ;
      *(int *)(param_3 + (int)this * 4) = local_8;
    }
    this = (void *)((int)this + 2);
  } while( true );
}

// FUN_008a8830 @ 0x008a8830 (SporeApp(V2).c:734458)
void FUN_008a8830(int param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) && ((*(int *)(param_1 + 4) != param_2 || (*(int *)(param_1 + 8) != param_3))))
  {
    uVar1 = *(uint *)(param_1 + 0x1c);
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = param_3;
    iVar2 = util_FixDiv_204930(param_2 << 6,uVar1);
    *(int *)(param_1 + 0xc) = iVar2;
    iVar2 = util_FixDiv_204930(param_3 << 6,uVar1);
    *(int *)(param_1 + 0x10) = iVar2;
  }
  return;
}

// FUN_008a8880 @ 0x008a8880 (SporeApp(V2).c:734479)
void FUN_008a8880(int *param_1, int param_2_, int param_3_, int param_4)
{
  short param_2 = (short)param_2_;
  short param_3 = (short)param_3_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int local_18;
  int local_4;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    FUN_008a77b0(param_4,0);
    iVar7 = *(int *)(param_4 + 0x50);
    piVar9 = *(int **)(param_4 + 0x54);
    iVar4 = *(int *)(param_4 + 0x44);
    psVar13 = *(short **)(param_4 + 0x48);
    iVar11 = (int)param_2;
    if (iVar11 < param_3 + iVar11) {
      psVar6 = psVar13 + iVar11;
      local_4 = (param_3 + iVar11) - iVar11;
      piVar8 = piVar9 + iVar11;
      do {
        iVar3 = util_FixDiv((int)*(short *)((iVar4 - (int)psVar13) + (int)psVar6),param_1[3]);
        *(int *)((iVar7 - (int)piVar9) + (int)piVar8) = iVar3;
        iVar3 = util_FixDiv((int)*psVar6,param_1[4]);
        *piVar8 = iVar3;
        psVar6 = psVar6 + 1;
        piVar8 = piVar8 + 1;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    if ((short)param_1[0xab] == 0) {
      if (0 < iVar11) {
        iVar4 = iVar4 - (int)psVar13;
        iVar7 = iVar7 - (int)piVar9;
        do {
          iVar3 = util_FixDiv((int)*(short *)((int)psVar13 + iVar4),param_1[3]);
          *(int *)((int)piVar9 + iVar7) = iVar3;
          iVar3 = util_FixDiv((int)*psVar13,param_1[4]);
          *piVar9 = iVar3;
          psVar13 = psVar13 + 1;
          piVar9 = piVar9 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    else {
      psVar6 = (short *)param_1[0xac];
      if (*psVar6 == -999) {
        *psVar6 = param_2;
        *(short *)(param_1[0xac] + 2) = param_2;
      }
      else {
        psVar6[(short)param_1[0xab]] = param_2;
      }
      iVar3 = 0;
      if (0 < iVar11) {
        iVar12 = 0;
        local_18 = 0;
        do {
          if (iVar3 < *(short *)(local_18 + 2 + param_1[0xac])) {
            if (*(short *)(local_18 + param_1[0xbc]) < 1) {
              iVar5 = util_FixDiv((int)*(short *)(iVar4 + iVar3 * 2),param_1[3]);
              *(int *)(iVar7 + iVar3 * 4) = iVar5;
            }
            else {
              iVar5 = (int)*(short *)(local_18 + param_1[0xbc]);
              iVar10 = 0;
              if (0 < iVar5) {
                psVar6 = *(short **)(param_1[0xc0] + 0x10 + iVar12);
                iVar10 = 0;
                do {
                  if (*(short *)(iVar4 + iVar3 * 2) <= *psVar6) break;
                  iVar10 = iVar10 + 1;
                  psVar6 = psVar6 + 1;
                } while (iVar10 < *(short *)(param_1[0xbc] + local_18));
              }
              if (iVar10 == iVar5) {
                iVar5 = util_FixDiv((int)*(short *)(iVar4 + iVar3 * 2),
                                     *(uint *)(*(int *)(param_1[0xc0] + 0x14 + iVar12) + iVar5 * 4))
                ;
                *(int *)(iVar7 + iVar3 * 4) =
                     iVar5 + *(int *)(*(int *)(param_1[0xc0] + 0xc + iVar12) +
                                     *(short *)(param_1[0xbc] + local_18) * 4);
              }
              else {
                iVar5 = util_FixDiv((int)*(short *)(iVar4 + iVar3 * 2),
                                     *(uint *)(*(int *)(param_1[0xc0] + 0x14 + iVar12) + iVar10 * 4)
                                    );
                *(int *)(iVar7 + iVar3 * 4) =
                     iVar5 + *(int *)(*(int *)(param_1[0xc0] + 0xc + iVar12) + iVar10 * 4);
              }
            }
          }
          else {
            local_18 = local_18 + 2;
            iVar12 = iVar12 + 0x18;
            iVar3 = iVar3 + -1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar11);
      }
      psVar6 = (short *)param_1[0xae];
      if (*psVar6 == -999) {
        *psVar6 = param_2;
        *(short *)(param_1[0xae] + 2) = param_2;
      }
      else {
        psVar6[(short)param_1[0xab]] = param_2;
      }
      iVar7 = 0;
      if (0 < iVar11) {
        iVar4 = 0;
        param_1 = (int *)0x0;
        do {
          if (iVar7 < *(short *)(piVar2[0xae] + 2 + (int)param_1)) {
            if (*(short *)((int)param_1 + piVar2[0xbe]) < 1) {
              iVar3 = util_FixDiv((int)psVar13[iVar7],piVar2[4]);
              piVar9[iVar7] = iVar3;
            }
            else {
              iVar3 = (int)*(short *)((int)param_1 + piVar2[0xbe]);
              iVar12 = 0;
              if (0 < iVar3) {
                psVar6 = *(short **)(piVar2[0xc1] + 0x10 + iVar4);
                do {
                  if (psVar13[iVar7] <= *psVar6) break;
                  iVar12 = iVar12 + 1;
                  psVar6 = psVar6 + 1;
                } while (iVar12 < *(short *)(piVar2[0xbe] + (int)param_1));
              }
              if (iVar12 == iVar3) {
                iVar3 = util_FixDiv((int)psVar13[iVar7],
                                     *(uint *)(*(int *)(piVar2[0xc1] + 0x14 + iVar4) + iVar3 * 4));
                piVar9[iVar7] =
                     iVar3 + *(int *)(*(int *)(piVar2[0xc1] + 0xc + iVar4) +
                                     *(short *)(piVar2[0xbe] + (int)param_1) * 4);
              }
              else {
                iVar3 = util_FixDiv((int)psVar13[iVar7],
                                     *(uint *)(*(int *)(piVar2[0xc1] + 0x14 + iVar4) + iVar12 * 4));
                piVar9[iVar7] = iVar3 + *(int *)(*(int *)(piVar2[0xc1] + 0xc + iVar4) + iVar12 * 4);
              }
            }
          }
          else {
            param_1 = (int *)((int)param_1 + 2);
            iVar4 = iVar4 + 0x18;
            iVar7 = iVar7 + -1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar11);
      }
    }
    *(undefined2 *)((int)piVar2 + 0x2e6) = 0;
    *(undefined2 *)((int)piVar2 + 0x2de) = 0;
    *(undefined2 *)((int)piVar2 + 0x33a) = 0;
    *(undefined2 *)((int)piVar2 + 0x2ee) = 0;
    *(undefined2 *)(piVar2 + 0xd3) = 0;
    *(undefined2 *)((int)piVar2 + 0x34e) = 0;
    puVar1 = (undefined4 *)piVar2[0xb6];
    iVar4 = 0;
    piVar2[0xa5] = 0;
    piVar2[0xa6] = 0;
    piVar2[0xa7] = 0;
    piVar2[0xa8] = 0;
    *(undefined2 *)((int)piVar2 + 0x2d6) = 0;
    *(undefined2 *)((int)piVar2 + 0x332) = 0;
    *(undefined2 *)(piVar2 + 0xd4) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1 = (undefined4 *)piVar2[0xb4];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1 = (undefined4 *)piVar2[0xb2];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1 = (undefined4 *)piVar2[0xb0];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    FUN_008d1440(*piVar2,piVar2[0xac]);
    FUN_008d1440(*piVar2,piVar2[0xae]);
    FUN_008d1440(*piVar2,piVar2[0xbc]);
    FUN_008d1440(*piVar2,piVar2[0xbe]);
    iVar7 = 0;
    if (0 < (short)piVar2[0xab]) {
      iVar11 = 0;
      do {
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + 8 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + 0xc + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + 0x10 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + 0x14 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + 8 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + 0xc + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + 0x10 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + 0x14 + iVar4));
        piVar9 = (int *)(piVar2[0xc2] + iVar7 * 8);
        if (*(short *)((int)piVar9 + 6) != 0) {
          FUN_008d1440(*piVar2,*piVar9);
        }
        if (*(short *)(piVar2[0xc3] + 6 + iVar7 * 8) != 0) {
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc3] + iVar7 * 8));
        }
        if (*(short *)(piVar2[0xc5] + iVar11 + 0xe) != 0) {
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc5] + iVar11));
          FUN_008d1440(*piVar2,*(int *)(iVar11 + 4 + piVar2[0xc5]));
          FUN_008d1440(*piVar2,*(int *)(iVar11 + 8 + piVar2[0xc5]));
        }
        if (*(short *)(piVar2[0xc6] + iVar11 + 0xe) != 0) {
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc6] + iVar11));
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc6] + 4 + iVar11));
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc6] + 8 + iVar11));
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0x18;
        iVar11 = iVar11 + 0x10;
      } while (iVar7 < (short)piVar2[0xab]);
    }
    *(undefined2 *)(piVar2 + 0xab) = 0;
    FUN_008d1440(*piVar2,piVar2[0xc0]);
    FUN_008d1440(*piVar2,piVar2[0xc1]);
    FUN_008d1440(*piVar2,piVar2[0xc2]);
    FUN_008d1440(*piVar2,piVar2[0xc3]);
    FUN_008d1440(*piVar2,piVar2[0xc5]);
    FUN_008d1440(*piVar2,piVar2[0xc6]);
    FUN_008a77b0(param_4,1);
  }
  return;
}

// FUN_008a8ff0 @ 0x008a8ff0 (SporeApp(V2).c:734755)
void FUN_008a8ff0(int param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined2 *)(param_1 + 0x2e6) = 0;
  *(undefined2 *)(param_1 + 0x2ee) = 0;
  *(undefined2 *)(param_1 + 0x2d6) = 0;
  *(undefined2 *)(param_1 + 0x2de) = 0;
  *(undefined2 *)(param_1 + 0x34c) = 0;
  *(undefined2 *)(param_1 + 0x332) = 0;
  *(undefined2 *)(param_1 + 0x33a) = 0;
  *(undefined2 *)(param_1 + 0x34e) = 0;
  *(undefined2 *)(param_1 + 0x350) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2d8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2d0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2c8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2c0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined2 *)(param_1 + 0x2ac) = 0;
  return;
}

// FUN_008a90f0 @ 0x008a90f0 (SporeApp(V2).c:734823)
void FUN_008a90f0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[0xcb]);
    FUN_008d1440(*param_1,param_1[0xcd]);
    FUN_008d1440(*param_1,param_1[0xcf]);
    FUN_008d1440(*param_1,param_1[0xd1]);
    FUN_008d1440(*param_1,param_1[0xd6]);
    FUN_008d1440(*param_1,param_1[0xd7]);
    FUN_008d1440(*param_1,param_1[0xd8]);
    FUN_008d1440(*param_1,param_1[0xd9]);
    FUN_008d1440(*param_1,param_1[0xda]);
    FUN_008d1440(*param_1,param_1[0xdb]);
    FUN_008d1440(*param_1,param_1[0xdc]);
    FUN_008d1440(*param_1,param_1[0xdd]);
    FUN_008d1440(*param_1,param_1[0xb0]);
    FUN_008d1440(*param_1,param_1[0xb2]);
    FUN_008d1440(*param_1,param_1[0xb4]);
    FUN_008d1440(*param_1,param_1[0xb6]);
    FUN_008d1440(*param_1,param_1[0xb8]);
    FUN_008d1440(*param_1,param_1[0xba]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008a9220 @ 0x008a9220 (SporeApp(V2).c:734852) [ci_lift, frame, regvars]
void FUN_008a9220_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  undefined2 *puVar1;
  short *psVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  int *in_EAX;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x14);
  in_EAX[0xac] = (int)puVar8;
  *(undefined2 *)(in_EAX + 0xad) = 10;
  *(undefined2 *)((int)in_EAX + 0x2b6) = 0;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  *(undefined2 *)(in_EAX + 0xc4) = 10;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0xf0);
  in_EAX[0xc0] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  in_EAX[0xc2] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0xa0);
  in_EAX[0xc5] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x14);
  in_EAX[0xbc] = (int)puVar8;
  *(undefined2 *)(in_EAX + 0xbd) = 10;
  *(undefined2 *)((int)in_EAX + 0x2f6) = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x14);
  in_EAX[0xae] = (int)puVar8;
  *(undefined2 *)((int)in_EAX + 0x2be) = 0;
  *(undefined2 *)(in_EAX + 0xaf) = 10;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  *(undefined2 *)((int)in_EAX + 0x312) = 10;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0xf0);
  in_EAX[0xc1] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  in_EAX[0xc3] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0xa0);
  in_EAX[0xc6] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x14);
  iVar13 = 0;
  in_EAX[0xbe] = (int)puVar8;
  *(undefined2 *)(in_EAX + 0xbf) = 10;
  iVar9 = 0;
  *(undefined2 *)((int)in_EAX + 0x2fe) = 0;
  iVar11 = 0;
  do {
    *(undefined4 *)(iVar11 + in_EAX[0xc0]) = 0;
    *(undefined2 *)(in_EAX[0xc0] + 6 + iVar11) = 0;
    *(undefined2 *)(in_EAX[0xc0] + 4 + iVar11) = 0x14;
    *(undefined4 *)(iVar11 + in_EAX[0xc1]) = 0;
    *(undefined2 *)(iVar11 + 6 + in_EAX[0xc1]) = 0;
    *(undefined2 *)(iVar11 + 4 + in_EAX[0xc1]) = 0x14;
    *(undefined4 *)(iVar13 + in_EAX[0xc2]) = 0;
    *(undefined2 *)(in_EAX[0xc2] + 6 + iVar13) = 0;
    *(undefined4 *)(iVar13 + in_EAX[0xc3]) = 0;
    *(undefined2 *)(in_EAX[0xc3] + 6 + iVar13) = 0;
    *(undefined4 *)(iVar9 + in_EAX[0xc5]) = 0;
    *(undefined4 *)(in_EAX[0xc5] + 4 + iVar9) = 0;
    *(undefined4 *)(in_EAX[0xc5] + 8 + iVar9) = 0;
    *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar9) = 0;
    *(undefined4 *)(iVar9 + in_EAX[0xc6]) = 0;
    *(undefined4 *)(iVar9 + 4 + in_EAX[0xc6]) = 0;
    *(undefined4 *)(iVar9 + 8 + in_EAX[0xc6]) = 0;
    *(undefined2 *)(iVar9 + 0xe + in_EAX[0xc6]) = 0;
    iVar11 = iVar11 + 0x18;
    iVar13 = iVar13 + 8;
    iVar9 = iVar9 + 0x10;
  } while (iVar11 < 0xf0);
  *(undefined2 *)(in_EAX[0xc0] + 6) = 0;
  *(undefined2 *)(in_EAX[0xc0] + 4) = 0x14;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc0] = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc0] + 8) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc0] + 0xc) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc0] + 0x10) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc0] + 0x14) = puVar8;
  iVar9 = 0;
  if (0 < *(short *)((int)in_EAX + 0x2e6)) {
    iVar11 = 0;
    local_c = 0;
    local_4 = 0;
    do {
      sVar7 = *(short *)(local_c + in_EAX[0xb0]);
      for (; ((sVar6 == sVar7 && (sVar6 != -999)) && (local_10 < *(short *)((int)in_EAX + 0x2e6)));
          local_10 = local_10 + 1) {
        *(undefined2 *)(*(int *)(in_EAX[0xc0] + iVar11) + *(short *)(in_EAX[0xc0] + 6 + iVar11) * 2)
             = *(undefined2 *)(in_EAX[0xb8] + local_10 * 2);
        psVar2 = (short *)(in_EAX[0xc0] + 6 + iVar11);
        *psVar2 = *psVar2 + 1;
        iVar9 = in_EAX[0xc0] + iVar11;
        if (*(short *)(iVar9 + 4) <= *(short *)(in_EAX[0xc0] + 6 + iVar11)) {
          psVar2 = (short *)(iVar9 + 4);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 2);
          *(int **)(iVar11 + in_EAX[0xc0]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11 + 8),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 4);
          *(int **)(in_EAX[0xc0] + 8 + iVar11) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11 + 0xc),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 4);
          *(int **)(in_EAX[0xc0] + 0xc + iVar11) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11 + 0x14),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 4);
          *(int **)(in_EAX[0xc0] + 0x14 + iVar11) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11 + 0x10),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 2);
          *(int **)(in_EAX[0xc0] + 0x10 + iVar11) = piVar10;
        }
        *(short *)(in_EAX[0xac] + local_1c * 2) = sVar6;
        local_14 = local_14 + 1;
        sVar7 = *(short *)(in_EAX[0xb0] + local_14 * 2);
      }
      local_c = local_14 * 2;
      *(short *)((int)in_EAX + 0x2b6) = *(short *)((int)in_EAX + 0x2b6) + 1;
      sVar6 = *(short *)(local_c + in_EAX[0xb0]);
      if (sVar6 == -999) {
        bVar5 = 0 < *(short *)(in_EAX[0xc0] + 6 + iVar11);
        if (bVar5) {
          local_1c = local_1c + 1;
          iVar11 = iVar11 + 0x18;
        }
        if ((short)in_EAX[0xad] <= *(short *)((int)in_EAX + 0x2b6)) {
          sVar6 = (short)in_EAX[0xad] + 10;
          *(short *)(in_EAX + 0xad) = sVar6;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],sVar6 * 2);
          *(short *)(in_EAX + 0xaf) = (short)in_EAX[0xaf] + 10;
          in_EAX[0xac] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],(short)in_EAX[0xad] * 2);
          in_EAX[0xae] = (int)piVar10;
        }
        puVar1 = (undefined2 *)(local_4 + in_EAX[0xb4]);
        local_4 = local_4 + 2;
        local_14 = local_14 + 1;
        local_c = local_14 * 2;
        *(undefined2 *)(in_EAX[0xac] + local_1c * 2) = *puVar1;
        sVar6 = *(short *)(local_c + in_EAX[0xb0]);
        iVar9 = (int)(short)in_EAX[0xc4];
        if (iVar9 <= local_1c) {
          sVar7 = (short)in_EAX[0xc4] + 10;
          *(short *)(in_EAX + 0xc4) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],sVar7 * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          in_EAX[0xc5] = (int)piVar10;
          sVar7 = (short)in_EAX[0xc4] + 10;
          *(short *)((int)in_EAX + 0x312) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],sVar7 * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          in_EAX[0xc6] = (int)piVar10;
          if (iVar9 < (short)in_EAX[0xc4]) {
            iVar14 = iVar9 << 4;
            iVar13 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar13 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
              *(undefined4 *)(iVar13 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar14 + 0xe + in_EAX[0xc6]) = 0;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + 0x18;
              iVar14 = iVar14 + 0x10;
            } while (iVar9 < (short)in_EAX[0xc4]);
          }
        }
        if ((short)in_EAX[0xbd] <= local_1c) {
          sVar7 = (short)in_EAX[0xbd] + 10;
          *(short *)(in_EAX + 0xbd) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],sVar7 * 2);
          *(short *)(in_EAX + 0xbf) = (short)in_EAX[0xbf] + 10;
          in_EAX[0xbc] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],(short)in_EAX[0xbf] * 2);
          in_EAX[0xbe] = (int)piVar10;
        }
        if (bVar5) {
          *(undefined2 *)(in_EAX[0xc0] + 6 + iVar11) = 0;
          *(undefined2 *)(in_EAX[0xc0] + 4 + iVar11) = 0x14;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
          *(undefined4 **)(iVar11 + in_EAX[0xc0]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(in_EAX[0xc0] + 8 + iVar11) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(in_EAX[0xc0] + 0xc + iVar11) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
          *(undefined4 **)(in_EAX[0xc0] + 0x10 + iVar11) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(in_EAX[0xc0] + 0x14 + iVar11) = puVar8;
        }
        *(short *)((int)in_EAX + 0x2b6) = *(short *)((int)in_EAX + 0x2b6) + 1;
        local_1c = local_1c + 1;
        iVar11 = iVar11 + 0x18;
        if ((short)in_EAX[0xad] <= *(short *)((int)in_EAX + 0x2b6)) {
          sVar7 = (short)in_EAX[0xad] + 10;
          *(short *)(in_EAX + 0xad) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],sVar7 * 2);
          *(short *)(in_EAX + 0xaf) = (short)in_EAX[0xaf] + 10;
          in_EAX[0xac] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],(short)in_EAX[0xaf] * 2);
          in_EAX[0xae] = (int)piVar10;
        }
        iVar9 = (int)(short)in_EAX[0xc4];
        if (iVar9 <= local_1c) {
          sVar7 = (short)in_EAX[0xc4] + 10;
          *(short *)(in_EAX + 0xc4) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],sVar7 * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          *(short *)((int)in_EAX + 0x312) = *(short *)((int)in_EAX + 0x312) + 10;
          in_EAX[0xc5] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],*(short *)((int)in_EAX + 0x312) * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          in_EAX[0xc6] = (int)piVar10;
          if (iVar9 < (short)in_EAX[0xc4]) {
            iVar14 = iVar9 << 4;
            iVar13 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar13 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
              *(undefined4 *)(iVar13 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar14 + 0xe + in_EAX[0xc6]) = 0;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + 0x18;
              iVar14 = iVar14 + 0x10;
            } while (iVar9 < (short)in_EAX[0xc4]);
          }
        }
        if ((short)in_EAX[0xbd] <= local_1c) {
          sVar7 = (short)in_EAX[0xbd] + 10;
          *(short *)(in_EAX + 0xbd) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],sVar7 * 2);
          *(short *)(in_EAX + 0xbf) = (short)in_EAX[0xbf] + 10;
          in_EAX[0xbc] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],(short)in_EAX[0xbf] * 2);
          in_EAX[0xbe] = (int)piVar10;
        }
        *(undefined2 *)(in_EAX[0xc0] + 6 + iVar11) = 0;
        *(undefined2 *)(in_EAX[0xc0] + 4 + iVar11) = 0x14;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar11 + in_EAX[0xc0]) = puVar8;
        iVar9 = *in_EAX;
      }
      else {
        local_1c = local_1c + 1;
        iVar11 = iVar11 + 0x18;
        if ((short)in_EAX[0xad] <= *(short *)((int)in_EAX + 0x2b6)) {
          sVar7 = (short)in_EAX[0xad] + 10;
          *(short *)(in_EAX + 0xad) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],sVar7 * 2);
          *(short *)(in_EAX + 0xaf) = (short)in_EAX[0xaf] + 10;
          in_EAX[0xac] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],(short)in_EAX[0xaf] * 2);
          in_EAX[0xae] = (int)piVar10;
        }
        iVar9 = (int)(short)in_EAX[0xc4];
        if (iVar9 <= local_1c) {
          sVar7 = (short)in_EAX[0xc4] + 10;
          *(short *)(in_EAX + 0xc4) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],sVar7 * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          *(short *)((int)in_EAX + 0x312) = *(short *)((int)in_EAX + 0x312) + 10;
          in_EAX[0xc5] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],*(short *)((int)in_EAX + 0x312) * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          in_EAX[0xc6] = (int)piVar10;
          if (iVar9 < (short)in_EAX[0xc4]) {
            iVar14 = iVar9 << 4;
            iVar13 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar13 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
              *(undefined4 *)(iVar13 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar14 + 0xe + in_EAX[0xc6]) = 0;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + 0x18;
              iVar14 = iVar14 + 0x10;
            } while (iVar9 < (short)in_EAX[0xc4]);
          }
        }
        if ((short)in_EAX[0xbd] <= local_1c) {
          sVar7 = (short)in_EAX[0xbd] + 10;
          *(short *)(in_EAX + 0xbd) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],sVar7 * 2);
          *(short *)(in_EAX + 0xbf) = (short)in_EAX[0xbf] + 10;
          in_EAX[0xbc] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],(short)in_EAX[0xbf] * 2);
          in_EAX[0xbe] = (int)piVar10;
        }
        *(undefined2 *)(in_EAX[0xc0] + 6 + iVar11) = 0;
        *(undefined2 *)(in_EAX[0xc0] + 4 + iVar11) = 0x14;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar11 + in_EAX[0xc0]) = puVar8;
        iVar9 = *in_EAX;
      }
      puVar8 = tsi_AllocMem_1c6320(iVar9,0x50);
      *(undefined4 **)(in_EAX[0xc0] + 8 + iVar11) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
      *(undefined4 **)(in_EAX[0xc0] + 0xc + iVar11) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(in_EAX[0xc0] + 0x10 + iVar11) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
      *(undefined4 **)(in_EAX[0xc0] + 0x14 + iVar11) = puVar8;
      iVar9 = local_1c;
    } while (local_10 < *(short *)((int)in_EAX + 0x2e6));
  }
  *(short *)(in_EAX + 0xab) = (short)iVar9;
  iVar9 = iVar9 * 0x18;
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + in_EAX[0xc0]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 8 + in_EAX[0xc0]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0xc + in_EAX[0xc0]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0x10 + in_EAX[0xc0]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0x14 + in_EAX[0xc0]));
  *(undefined4 *)(iVar9 + in_EAX[0xc0]) = 0;
  if ((short)in_EAX[0xab] == 1) {
    *(undefined2 *)in_EAX[0xac] = 0xfc19;
    *(undefined2 *)(in_EAX + 0xab) = 1;
  }
  *(undefined2 *)(in_EAX[0xc1] + 6) = 0;
  *(undefined2 *)(in_EAX[0xc1] + 4) = 0x14;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc1] = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc1] + 8) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc1] + 0xc) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc1] + 0x10) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc1] + 0x14) = puVar8;
  iVar9 = 0;
  if (0 < *(short *)((int)in_EAX + 0x2ee)) {
    local_c = 0;
    local_4 = 0;
    iVar11 = 0;
    do {
      sVar7 = *(short *)(local_c + in_EAX[0xb2]);
      for (; ((sVar6 == sVar7 && (sVar6 != -999)) && (local_10 < *(short *)((int)in_EAX + 0x2ee)));
          local_10 = local_10 + 1) {
        *(undefined2 *)(*(int *)(iVar11 + in_EAX[0xc1]) + *(short *)(iVar11 + 6 + in_EAX[0xc1]) * 2)
             = *(undefined2 *)(in_EAX[0xba] + local_10 * 2);
        psVar2 = (short *)(iVar11 + 6 + in_EAX[0xc1]);
        *psVar2 = *psVar2 + 1;
        iVar9 = iVar11 + in_EAX[0xc1];
        if (*(short *)(iVar9 + 4) <= *(short *)(iVar9 + 6)) {
          *(short *)(iVar9 + 4) = *(short *)(iVar9 + 4) + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc1] + iVar11),
                                 *(short *)(in_EAX[0xc1] + 4 + iVar11) * 2);
          *(int **)(iVar11 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar11 + in_EAX[0xc1] + 8),
                                 *(short *)(iVar11 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar11 + 8 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar11 + in_EAX[0xc1] + 0xc),
                                 *(short *)(iVar11 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar11 + 0xc + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar11 + in_EAX[0xc1] + 0x14),
                                 *(short *)(iVar11 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar11 + 0x14 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar11 + in_EAX[0xc1] + 0x10),
                                 *(short *)(iVar11 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar11 + 0x10 + in_EAX[0xc1]) = piVar10;
        }
        *(short *)(in_EAX[0xae] + local_1c * 2) = sVar6;
        local_14 = local_14 + 1;
        sVar7 = *(short *)(in_EAX[0xb2] + local_14 * 2);
      }
      local_c = local_14 * 2;
      *(short *)((int)in_EAX + 0x2be) = *(short *)((int)in_EAX + 0x2be) + 1;
      sVar6 = *(short *)(local_c + in_EAX[0xb2]);
      if (sVar6 == -999) {
        bVar5 = 0 < *(short *)(iVar11 + 6 + in_EAX[0xc1]);
        if (bVar5) {
          local_1c = local_1c + 1;
          iVar11 = iVar11 + 0x18;
        }
        if ((short)in_EAX[0xaf] <= *(short *)((int)in_EAX + 0x2be)) {
          sVar6 = (short)in_EAX[0xaf] + 10;
          *(short *)(in_EAX + 0xaf) = sVar6;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],sVar6 * 2);
          *(short *)(in_EAX + 0xad) = (short)in_EAX[0xad] + 10;
          in_EAX[0xae] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],(short)in_EAX[0xad] * 2);
          in_EAX[0xac] = (int)piVar10;
        }
        puVar1 = (undefined2 *)(local_4 + in_EAX[0xb6]);
        local_4 = local_4 + 2;
        local_14 = local_14 + 1;
        local_c = local_14 * 2;
        *(undefined2 *)(in_EAX[0xae] + local_1c * 2) = *puVar1;
        sVar6 = *(short *)(local_c + in_EAX[0xb2]);
        iVar9 = (int)*(short *)((int)in_EAX + 0x312);
        if (iVar9 <= local_1c) {
          sVar7 = *(short *)((int)in_EAX + 0x312) + 10;
          *(short *)((int)in_EAX + 0x312) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],sVar7 * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          *(short *)(in_EAX + 0xc4) = (short)in_EAX[0xc4] + 10;
          in_EAX[0xc6] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],(short)in_EAX[0xc4] * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          in_EAX[0xc5] = (int)piVar10;
          if (iVar9 < *(short *)((int)in_EAX + 0x312)) {
            iVar14 = iVar9 << 4;
            iVar13 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar13 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar14 + 0xe + in_EAX[0xc6]) = 0;
              *(undefined4 *)(iVar13 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + 0x18;
              iVar14 = iVar14 + 0x10;
            } while (iVar9 < *(short *)((int)in_EAX + 0x312));
          }
        }
        if ((short)in_EAX[0xbf] <= local_1c) {
          sVar7 = (short)in_EAX[0xbf] + 10;
          *(short *)(in_EAX + 0xbf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],sVar7 * 2);
          *(short *)(in_EAX + 0xbd) = (short)in_EAX[0xbd] + 10;
          in_EAX[0xbe] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],(short)in_EAX[0xbd] * 2);
          in_EAX[0xbc] = (int)piVar10;
        }
        if (bVar5) {
          *(undefined2 *)(iVar11 + 6 + in_EAX[0xc1]) = 0;
          *(undefined2 *)(iVar11 + 4 + in_EAX[0xc1]) = 0x14;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
          *(undefined4 **)(iVar11 + in_EAX[0xc1]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(iVar11 + 8 + in_EAX[0xc1]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(iVar11 + 0xc + in_EAX[0xc1]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
          *(undefined4 **)(iVar11 + 0x10 + in_EAX[0xc1]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(iVar11 + 0x14 + in_EAX[0xc1]) = puVar8;
        }
        *(short *)((int)in_EAX + 0x2be) = *(short *)((int)in_EAX + 0x2be) + 1;
        local_1c = local_1c + 1;
        iVar13 = iVar11 + 0x18;
        if ((short)in_EAX[0xaf] <= *(short *)((int)in_EAX + 0x2be)) {
          sVar7 = (short)in_EAX[0xaf] + 10;
          *(short *)(in_EAX + 0xaf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],sVar7 * 2);
          *(short *)(in_EAX + 0xad) = (short)in_EAX[0xad] + 10;
          in_EAX[0xae] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],(short)in_EAX[0xad] * 2);
          in_EAX[0xac] = (int)piVar10;
        }
        iVar9 = (int)*(short *)((int)in_EAX + 0x312);
        if (iVar9 <= local_1c) {
          sVar7 = *(short *)((int)in_EAX + 0x312) + 10;
          *(short *)((int)in_EAX + 0x312) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],sVar7 * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          *(short *)(in_EAX + 0xc4) = (short)in_EAX[0xc4] + 10;
          in_EAX[0xc6] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],(short)in_EAX[0xc4] * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          in_EAX[0xc5] = (int)piVar10;
          if (iVar9 < *(short *)((int)in_EAX + 0x312)) {
            iVar15 = iVar9 << 4;
            iVar14 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar14 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar15 + 0xe + in_EAX[0xc6]) = 0;
              *(undefined4 *)(iVar14 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar15) = 0;
              iVar9 = iVar9 + 1;
              iVar14 = iVar14 + 0x18;
              iVar15 = iVar15 + 0x10;
            } while (iVar9 < *(short *)((int)in_EAX + 0x312));
          }
        }
        if ((short)in_EAX[0xbf] <= local_1c) {
          sVar7 = (short)in_EAX[0xbf] + 10;
          *(short *)(in_EAX + 0xbf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],sVar7 * 2);
          *(short *)(in_EAX + 0xbd) = (short)in_EAX[0xbd] + 10;
          in_EAX[0xbe] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],(short)in_EAX[0xbd] * 2);
          in_EAX[0xbc] = (int)piVar10;
        }
        *(undefined2 *)(iVar11 + 0x1e + in_EAX[0xc1]) = 0;
        *(undefined2 *)(iVar11 + 0x1c + in_EAX[0xc1]) = 0x14;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + in_EAX[0xc1]) = puVar8;
        iVar9 = *in_EAX;
      }
      else {
        local_1c = local_1c + 1;
        iVar13 = iVar11 + 0x18;
        if ((short)in_EAX[0xaf] <= *(short *)((int)in_EAX + 0x2be)) {
          sVar7 = (short)in_EAX[0xaf] + 10;
          *(short *)(in_EAX + 0xaf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],sVar7 * 2);
          *(short *)(in_EAX + 0xad) = (short)in_EAX[0xad] + 10;
          in_EAX[0xae] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],(short)in_EAX[0xaf] * 2);
          in_EAX[0xac] = (int)piVar10;
        }
        iVar9 = (int)*(short *)((int)in_EAX + 0x312);
        if (iVar9 <= local_1c) {
          sVar7 = *(short *)((int)in_EAX + 0x312) + 10;
          *(short *)((int)in_EAX + 0x312) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],sVar7 * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          *(short *)(in_EAX + 0xc4) = (short)in_EAX[0xc4] + 10;
          in_EAX[0xc6] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],(short)in_EAX[0xc4] * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          in_EAX[0xc5] = (int)piVar10;
          if (iVar9 < *(short *)((int)in_EAX + 0x312)) {
            iVar15 = iVar9 << 4;
            iVar14 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar14 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar15 + 0xe + in_EAX[0xc6]) = 0;
              *(undefined4 *)(iVar14 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar15) = 0;
              iVar9 = iVar9 + 1;
              iVar14 = iVar14 + 0x18;
              iVar15 = iVar15 + 0x10;
            } while (iVar9 < *(short *)((int)in_EAX + 0x312));
          }
        }
        if ((short)in_EAX[0xbf] <= local_1c) {
          sVar7 = (short)in_EAX[0xbf] + 10;
          *(short *)(in_EAX + 0xbf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],sVar7 * 2);
          *(short *)(in_EAX + 0xbd) = (short)in_EAX[0xbd] + 10;
          in_EAX[0xbe] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],(short)in_EAX[0xbd] * 2);
          in_EAX[0xbc] = (int)piVar10;
        }
        *(undefined2 *)(iVar11 + 0x1e + in_EAX[0xc1]) = 0;
        *(undefined2 *)(iVar11 + 0x1c + in_EAX[0xc1]) = 0x14;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + in_EAX[0xc1]) = puVar8;
        iVar9 = *in_EAX;
      }
      puVar8 = tsi_AllocMem_1c6320(iVar9,0x50);
      *(undefined4 **)(iVar13 + 8 + in_EAX[0xc1]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
      *(undefined4 **)(iVar13 + 0xc + in_EAX[0xc1]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar13 + 0x10 + in_EAX[0xc1]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
      *(undefined4 **)(iVar13 + 0x14 + in_EAX[0xc1]) = puVar8;
      iVar9 = local_1c;
      iVar11 = iVar13;
    } while (local_10 < *(short *)((int)in_EAX + 0x2ee));
  }
  if ((short)in_EAX[0xab] < iVar9) {
    *(short *)(in_EAX + 0xab) = (short)iVar9;
  }
  iVar9 = iVar9 * 0x18;
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 8 + in_EAX[0xc1]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0xc + in_EAX[0xc1]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0x10 + in_EAX[0xc1]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0x14 + in_EAX[0xc1]));
  iVar11 = 0;
  *(undefined4 *)(iVar9 + in_EAX[0xc1]) = 0;
  if ((short)in_EAX[0xab] == 1) {
    *(undefined2 *)in_EAX[0xae] = 0xfc19;
    *(undefined2 *)(in_EAX + 0xab) = 1;
  }
  iVar9 = 0;
  if (0 < (short)in_EAX[0xab]) {
    iVar13 = 0;
    do {
      if (*(int *)(iVar13 + in_EAX[0xc0]) == 0) {
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + in_EAX[0xc0]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 8 + in_EAX[0xc0]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 0xc + in_EAX[0xc0]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + 0x10 + in_EAX[0xc0]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 0x14 + in_EAX[0xc0]) = puVar8;
      }
      if (*(int *)(iVar13 + in_EAX[0xc1]) == 0) {
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + in_EAX[0xc1]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 8 + in_EAX[0xc1]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 0xc + in_EAX[0xc1]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + 0x10 + in_EAX[0xc1]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 0x14 + in_EAX[0xc1]) = puVar8;
      }
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + 0x18;
    } while (iVar9 < (short)in_EAX[0xab]);
  }
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc2] = puVar8;
  *(undefined2 *)(in_EAX[0xc2] + 6) = 0;
  *(undefined2 *)(in_EAX[0xc2] + 4) = 0x14;
  if (0 < *(short *)((int)in_EAX + 0x332)) {
    iVar13 = 0;
    iVar9 = 0;
    do {
      sVar7 = *(short *)(iVar13 + in_EAX[0xcf]);
      while ((sVar6 == sVar7 && (iVar11 < *(short *)((int)in_EAX + 0x332)))) {
        *(undefined2 *)(*(int *)(in_EAX[0xc2] + iVar9) + *(short *)(in_EAX[0xc2] + iVar9 + 6) * 2) =
             *(undefined2 *)(iVar13 + in_EAX[0xcb]);
        psVar2 = (short *)(in_EAX[0xc2] + 6 + iVar9);
        *psVar2 = *psVar2 + 1;
        iVar13 = in_EAX[0xc2];
        if (*(short *)(iVar13 + 4 + iVar9) <= *(short *)(iVar13 + 6 + iVar9)) {
          psVar2 = (short *)(iVar13 + iVar9 + 4);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc2] + iVar9),
                                 *(short *)(in_EAX[0xc2] + 4 + iVar9) * 2);
          *(int **)(iVar9 + in_EAX[0xc2]) = piVar10;
        }
        iVar11 = iVar11 + 1;
        iVar13 = iVar11 * 2;
        sVar7 = *(short *)(iVar13 + in_EAX[0xcf]);
      }
      if (*(short *)(iVar9 + in_EAX[0xc2] + 6) == 0) {
        FUN_008d1440(*in_EAX,*(int *)(iVar9 + in_EAX[0xc2]));
      }
      sVar6 = *(short *)(in_EAX[0xac] + 2 + local_1c * 2);
      local_1c = local_1c + 1;
      iVar9 = local_1c * 8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar9 + in_EAX[0xc2]) = puVar8;
      *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9) = 0;
      *(undefined2 *)(in_EAX[0xc2] + 4 + iVar9) = 0x14;
    } while (iVar11 < *(short *)((int)in_EAX + 0x332));
  }
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc2] + local_1c * 8));
  iVar9 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc3] = puVar8;
  *(undefined2 *)(in_EAX[0xc3] + 6) = 0;
  *(undefined2 *)(in_EAX[0xc3] + 4) = 0x14;
  if (0 < *(short *)((int)in_EAX + 0x33a)) {
    iVar13 = 0;
    iVar11 = 0;
    do {
      sVar7 = *(short *)(iVar13 + in_EAX[0xd1]);
      while ((sVar6 == sVar7 && (iVar9 < *(short *)((int)in_EAX + 0x33a)))) {
        *(undefined2 *)(*(int *)(in_EAX[0xc3] + iVar11) + *(short *)(in_EAX[0xc3] + iVar11 + 6) * 2)
             = *(undefined2 *)(iVar13 + in_EAX[0xcd]);
        psVar2 = (short *)(in_EAX[0xc3] + 6 + iVar11);
        *psVar2 = *psVar2 + 1;
        iVar13 = in_EAX[0xc3];
        if (*(short *)(iVar13 + 4 + iVar11) <= *(short *)(iVar13 + 6 + iVar11)) {
          psVar2 = (short *)(iVar13 + iVar11 + 4);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc3] + iVar11),
                                 *(short *)(in_EAX[0xc3] + 4 + iVar11) * 2);
          *(int **)(iVar11 + in_EAX[0xc3]) = piVar10;
        }
        iVar9 = iVar9 + 1;
        iVar13 = iVar9 * 2;
        sVar7 = *(short *)(iVar13 + in_EAX[0xd1]);
      }
      if (*(short *)(iVar11 + in_EAX[0xc3] + 6) == 0) {
        FUN_008d1440(*in_EAX,*(int *)(iVar11 + in_EAX[0xc3]));
      }
      sVar6 = *(short *)(in_EAX[0xae] + 2 + local_1c * 2);
      local_1c = local_1c + 1;
      iVar11 = local_1c * 8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar11 + in_EAX[0xc3]) = puVar8;
      *(undefined2 *)(in_EAX[0xc3] + 6 + iVar11) = 0;
      *(undefined2 *)(in_EAX[0xc3] + 4 + iVar11) = 0x14;
    } while (iVar9 < *(short *)((int)in_EAX + 0x33a));
  }
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc3] + local_1c * 8));
  iVar11 = 0;
  iVar9 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc5] = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc5] + 4) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc5] + 8) = puVar8;
  *(undefined2 *)(in_EAX[0xc5] + 0xe) = 0;
  *(undefined2 *)(in_EAX[0xc5] + 0xc) = 0x14;
  if (0 < *(short *)((int)in_EAX + 0x34e)) {
    iVar13 = 0;
    iVar14 = iVar11;
    do {
      sVar7 = *(short *)(iVar13 + in_EAX[0xdc]);
      while ((sVar6 == sVar7 && (iVar9 < *(short *)((int)in_EAX + 0x34e)))) {
        *(undefined2 *)
         (*(int *)(in_EAX[0xc5] + iVar14) + *(short *)(in_EAX[0xc5] + iVar14 + 0xe) * 2) =
             *(undefined2 *)(iVar13 + in_EAX[0xd6]);
        *(undefined2 *)
         (*(int *)(in_EAX[0xc5] + iVar14 + 4) + *(short *)(in_EAX[0xc5] + 0xe + iVar14) * 2) =
             *(undefined2 *)(iVar13 + in_EAX[0xd8]);
        *(undefined2 *)
         (*(int *)(in_EAX[0xc5] + iVar14 + 8) + *(short *)(in_EAX[0xc5] + iVar14 + 0xe) * 2) =
             *(undefined2 *)(iVar13 + in_EAX[0xda]);
        psVar2 = (short *)(in_EAX[0xc5] + 0xe + iVar14);
        *psVar2 = *psVar2 + 1;
        iVar11 = in_EAX[0xc5] + iVar14;
        if (*(short *)(iVar11 + 0xc) <= *(short *)(in_EAX[0xc5] + 0xe + iVar14)) {
          psVar2 = (short *)(iVar11 + 0xc);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc5] + iVar14),
                                 *(short *)(in_EAX[0xc5] + 0xc + iVar14) * 2);
          *(int **)(iVar14 + in_EAX[0xc5]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc5] + iVar14 + 4),
                                 *(short *)(in_EAX[0xc5] + 0xc + iVar14) * 2);
          *(int **)(in_EAX[0xc5] + 4 + iVar14) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc5] + iVar14 + 8),
                                 *(short *)(in_EAX[0xc5] + 0xc + iVar14) * 2);
          *(int **)(in_EAX[0xc5] + 8 + iVar14) = piVar10;
        }
        iVar9 = iVar9 + 1;
        iVar13 = iVar9 * 2;
        sVar7 = *(short *)(iVar13 + in_EAX[0xdc]);
      }
      if (*(short *)(in_EAX[0xc5] + 0xe + iVar14) == 0) {
        FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + iVar14));
        FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + 4 + iVar14));
        FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + 8 + iVar14));
      }
      sVar6 = *(short *)(in_EAX[0xac] + 2 + local_1c * 2);
      iVar11 = local_1c + 1;
      iVar14 = iVar11 * 0x10;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar14 + in_EAX[0xc5]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(in_EAX[0xc5] + 4 + iVar14) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(in_EAX[0xc5] + 8 + iVar14) = puVar8;
      *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
      *(undefined2 *)(in_EAX[0xc5] + 0xc + iVar14) = 0x14;
      local_1c = iVar11;
    } while (iVar9 < *(short *)((int)in_EAX + 0x34e));
  }
  iVar11 = iVar11 * 0x10;
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + iVar11));
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + 4 + iVar11));
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + 8 + iVar11));
  iVar9 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc6] = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc6] + 4) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc6] + 8) = puVar8;
  *(undefined2 *)(in_EAX[0xc6] + 0xe) = 0;
  *(undefined2 *)(in_EAX[0xc6] + 0xc) = 0x14;
  if (0 < (short)in_EAX[0xd4]) {
    iVar11 = 0;
    iVar13 = 0;
    do {
      sVar7 = *(short *)(iVar11 + in_EAX[0xdd]);
      while ((sVar6 == sVar7 && (iVar9 < (short)in_EAX[0xd4]))) {
        *(undefined2 *)
         (*(int *)(iVar13 + in_EAX[0xc6]) + *(short *)(iVar13 + in_EAX[0xc6] + 0xe) * 2) =
             *(undefined2 *)(iVar11 + in_EAX[0xd7]);
        *(undefined2 *)
         (*(int *)(in_EAX[0xc6] + iVar13 + 4) + *(short *)(in_EAX[0xc6] + 0xe + iVar13) * 2) =
             *(undefined2 *)(iVar11 + in_EAX[0xd9]);
        *(undefined2 *)
         (*(int *)(iVar13 + in_EAX[0xc6] + 8) + *(short *)(iVar13 + in_EAX[0xc6] + 0xe) * 2) =
             *(undefined2 *)(iVar11 + in_EAX[0xdb]);
        psVar2 = (short *)(iVar13 + 0xe + in_EAX[0xc6]);
        *psVar2 = *psVar2 + 1;
        iVar11 = in_EAX[0xc6] + iVar13;
        if (*(short *)(iVar11 + 0xc) <= *(short *)(in_EAX[0xc6] + 0xe + iVar13)) {
          psVar2 = (short *)(iVar11 + 0xc);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar13 + in_EAX[0xc6]),
                                 *(short *)(iVar13 + 0xc + in_EAX[0xc6]) * 2);
          *(int **)(iVar13 + in_EAX[0xc6]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar13 + in_EAX[0xc6] + 4),
                                 *(short *)(iVar13 + 0xc + in_EAX[0xc6]) * 2);
          *(int **)(iVar13 + 4 + in_EAX[0xc6]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar13 + in_EAX[0xc6] + 8),
                                 *(short *)(iVar13 + 0xc + in_EAX[0xc6]) * 2);
          *(int **)(iVar13 + 8 + in_EAX[0xc6]) = piVar10;
        }
        iVar9 = iVar9 + 1;
        iVar11 = iVar9 * 2;
        sVar7 = *(short *)(iVar11 + in_EAX[0xdd]);
      }
      if (*(short *)(iVar13 + 0xe + in_EAX[0xc6]) == 0) {
        FUN_008d1440(*in_EAX,*(int *)(iVar13 + in_EAX[0xc6]));
        FUN_008d1440(*in_EAX,*(int *)(iVar13 + 4 + in_EAX[0xc6]));
        FUN_008d1440(*in_EAX,*(int *)(iVar13 + 8 + in_EAX[0xc6]));
      }
      sVar6 = *(short *)(in_EAX[0xae] + 2 + local_1c * 2);
      local_1c = local_1c + 1;
      iVar13 = local_1c * 0x10;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar13 + in_EAX[0xc6]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar13 + 4 + in_EAX[0xc6]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar13 + 8 + in_EAX[0xc6]) = puVar8;
      *(undefined2 *)(iVar13 + 0xe + in_EAX[0xc6]) = 0;
      *(undefined2 *)(iVar13 + 0xc + in_EAX[0xc6]) = 0x14;
    } while (iVar9 < (short)in_EAX[0xd4]);
  }
  local_1c = local_1c * 0x10;
  FUN_008d1440(*in_EAX,*(int *)(local_1c + in_EAX[0xc6]));
  FUN_008d1440(*in_EAX,*(int *)(local_1c + 4 + in_EAX[0xc6]));
  FUN_008d1440(*in_EAX,*(int *)(local_1c + 8 + in_EAX[0xc6]));
  local_8 = 0;
  if (0 < (short)in_EAX[0xab]) {
    iVar9 = 0;
    do {
      if (0 < *(short *)(in_EAX[0xc0] + 6 + iVar9)) {
        do {
          bVar5 = false;
          iVar11 = *(short *)(in_EAX[0xc0] + 6 + iVar9) + -4;
          if (iVar11 < 0) break;
          do {
            iVar13 = *(int *)(in_EAX[0xc0] + iVar9);
            if (*(short *)(iVar13 + 4 + iVar11 * 2) < *(short *)(iVar13 + iVar11 * 2)) {
              uVar3 = *(undefined2 *)(iVar13 + iVar11 * 2);
              *(undefined2 *)(iVar13 + iVar11 * 2) = *(undefined2 *)(iVar13 + 4 + iVar11 * 2);
              *(undefined2 *)(*(int *)(in_EAX[0xc0] + iVar9) + 4 + iVar11 * 2) = uVar3;
              iVar13 = *(int *)(in_EAX[0xc0] + 8 + iVar9);
              uVar4 = *(undefined4 *)(iVar13 + iVar11 * 4);
              *(undefined4 *)(iVar13 + iVar11 * 4) = *(undefined4 *)(iVar13 + 8 + iVar11 * 4);
              *(undefined4 *)(*(int *)(in_EAX[0xc0] + 8 + iVar9) + 8 + iVar11 * 4) = uVar4;
              iVar13 = *(int *)(iVar9 + in_EAX[0xc0]);
              uVar3 = *(undefined2 *)(iVar13 + 2 + iVar11 * 2);
              *(undefined2 *)(iVar13 + 2 + iVar11 * 2) = *(undefined2 *)(iVar13 + 6 + iVar11 * 2);
              *(undefined2 *)(*(int *)(in_EAX[0xc0] + iVar9) + 6 + iVar11 * 2) = uVar3;
              iVar13 = *(int *)(in_EAX[0xc0] + 8 + iVar9);
              uVar4 = *(undefined4 *)(iVar13 + 4 + iVar11 * 4);
              *(undefined4 *)(iVar13 + 4 + iVar11 * 4) = *(undefined4 *)(iVar13 + 0xc + iVar11 * 4);
              bVar5 = true;
              *(undefined4 *)(*(int *)(in_EAX[0xc0] + 8 + iVar9) + 0xc + iVar11 * 4) = uVar4;
            }
            iVar11 = iVar11 + -2;
          } while (-1 < iVar11);
        } while (bVar5);
      }
      if (0 < *(short *)(iVar9 + 6 + in_EAX[0xc1])) {
        do {
          bVar5 = false;
          iVar11 = *(short *)(iVar9 + 6 + in_EAX[0xc1]) + -4;
          if (iVar11 < 0) break;
          do {
            iVar13 = *(int *)(in_EAX[0xc1] + iVar9);
            if (*(short *)(iVar13 + 4 + iVar11 * 2) < *(short *)(iVar13 + iVar11 * 2)) {
              uVar3 = *(undefined2 *)(iVar13 + iVar11 * 2);
              *(undefined2 *)(iVar13 + iVar11 * 2) = *(undefined2 *)(iVar13 + 4 + iVar11 * 2);
              *(undefined2 *)(*(int *)(iVar9 + in_EAX[0xc1]) + 4 + iVar11 * 2) = uVar3;
              iVar13 = *(int *)(iVar9 + 8 + in_EAX[0xc1]);
              uVar4 = *(undefined4 *)(iVar13 + iVar11 * 4);
              *(undefined4 *)(iVar13 + iVar11 * 4) = *(undefined4 *)(iVar13 + 8 + iVar11 * 4);
              *(undefined4 *)(*(int *)(iVar9 + 8 + in_EAX[0xc1]) + 8 + iVar11 * 4) = uVar4;
              iVar13 = *(int *)(iVar9 + in_EAX[0xc1]);
              uVar3 = *(undefined2 *)(iVar13 + 2 + iVar11 * 2);
              *(undefined2 *)(iVar13 + 2 + iVar11 * 2) = *(undefined2 *)(iVar13 + 6 + iVar11 * 2);
              *(undefined2 *)(*(int *)(iVar9 + in_EAX[0xc1]) + 6 + iVar11 * 2) = uVar3;
              iVar13 = *(int *)(iVar9 + 8 + in_EAX[0xc1]);
              uVar4 = *(undefined4 *)(iVar13 + 4 + iVar11 * 4);
              *(undefined4 *)(iVar13 + 4 + iVar11 * 4) = *(undefined4 *)(iVar13 + 0xc + iVar11 * 4);
              bVar5 = true;
              *(undefined4 *)(*(int *)(iVar9 + 8 + in_EAX[0xc1]) + 0xc + iVar11 * 4) = uVar4;
            }
            iVar11 = iVar11 + -2;
          } while (-1 < iVar11);
        } while (bVar5);
      }
      local_8 = local_8 + 1;
      iVar9 = iVar9 + 0x18;
    } while (local_8 < (short)in_EAX[0xab]);
  }
  local_8 = 0;
  if (0 < (short)in_EAX[0xab]) {
    iVar9 = 0;
    local_c = 0;
    do {
      piVar10 = (int *)(in_EAX[0xc0] + iVar9);
      FUN_008a8180((int)*(short *)((int)piVar10 + 6),*piVar10,*(int *)(in_EAX[0xc0] + 8 + iVar9),-1)
      ;
      iVar11 = in_EAX[0xc1];
      FUN_008a8280((void *)0x0,(int)*(short *)(iVar11 + iVar9 + 6),*(int *)(iVar11 + iVar9),
                   *(int *)(iVar11 + 8 + iVar9),-1);
      sVar6 = *(short *)(in_EAX[0xc2] + 6 + local_8 * 8);
      if ((0 < sVar6) || (0 < *(short *)(in_EAX[0xc3] + 6 + local_8 * 8))) {
        iVar11 = in_EAX[0xc0] + iVar9;
        if ((int)*(short *)(iVar11 + 4) <= (int)*(short *)(in_EAX[0xc0] + 6 + iVar9) + (int)sVar6) {
          psVar2 = (short *)(iVar11 + 4);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 2);
          *(int **)(iVar9 + in_EAX[0xc0]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 8),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 8 + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0xc),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 0xc + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0x14),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 0x14 + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0x10),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 2);
          *(int **)(in_EAX[0xc0] + 0x10 + iVar9) = piVar10;
        }
        iVar11 = iVar9 + in_EAX[0xc1];
        if ((int)*(short *)(iVar11 + 4) <=
            (int)*(short *)(in_EAX[0xc3] + 6 + local_8 * 8) + (int)*(short *)(iVar11 + 6)) {
          *(short *)(iVar11 + 4) = *(short *)(iVar11 + 4) + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1]),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar9 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 8),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 8 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0xc),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 0xc + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0x14),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 0x14 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0x10),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar9 + 0x10 + in_EAX[0xc1]) = piVar10;
        }
        piVar10 = (int *)(in_EAX[0xc3] + local_8 * 8);
        piVar12 = (int *)(in_EAX[0xc2] + local_8 * 8);
        piVar16 = (int *)(iVar9 + in_EAX[0xc1]);
        FUN_008a8590(((undefined4 *)(in_EAX[0xc0] + iVar9))[2],(short *)((int)piVar12 + 6),in_EAX,
                     (short *)((int)piVar16 + 6),*(void **)(in_EAX[0xc0] + iVar9),*piVar16,
                     piVar16[2],*piVar12,*piVar10,(short *)((int)piVar10 + 6));
      }
      sVar6 = *(short *)(in_EAX[0xc5] + 0xe + local_c);
      if ((0 < sVar6) || (0 < *(short *)(in_EAX[0xc6] + 0xe + local_c))) {
        iVar11 = in_EAX[0xc0] + iVar9;
        if ((int)*(short *)(iVar11 + 4) <= (int)*(short *)(iVar11 + 6) + (int)sVar6) {
          *(short *)(iVar11 + 4) = *(short *)(iVar11 + 4) + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 2);
          *(int **)(iVar9 + in_EAX[0xc0]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 8),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 8 + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0xc),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 0xc + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0x14),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 0x14 + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0x10),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 2);
          *(int **)(in_EAX[0xc0] + 0x10 + iVar9) = piVar10;
        }
        iVar11 = iVar9 + in_EAX[0xc1];
        if ((int)*(short *)(iVar11 + 4) <=
            (int)*(short *)(in_EAX[0xc6] + 0xe + local_c) + (int)*(short *)(iVar11 + 6)) {
          *(short *)(iVar11 + 4) = *(short *)(iVar11 + 4) + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1]),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar9 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 8),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 8 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0xc),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 0xc + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0x14),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 0x14 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0x10),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar9 + 0x10 + in_EAX[0xc1]) = piVar10;
        }
        piVar10 = (int *)(in_EAX[0xc6] + local_c);
        piVar12 = (int *)(in_EAX[0xc5] + local_c);
        piVar16 = (int *)(in_EAX[0xc1] + iVar9);
        FUN_008a8700(*(int *)(in_EAX[0xc0] + 8 + iVar9),(short *)(in_EAX[0xc0] + iVar9 + 6),
                     (int)in_EAX,(short *)((int)piVar16 + 6),*piVar16,
                     *(int *)(in_EAX[0xc1] + 8 + iVar9),(short *)piVar12[1],(short *)piVar10[1],
                     piVar12[2],piVar10[2],*piVar12,*piVar10,(short *)((int)piVar12 + 0xe),
                     (short *)((int)piVar10 + 0xe));
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x10;
      iVar9 = iVar9 + 0x18;
    } while (local_8 < (short)in_EAX[0xab]);
  }
  FUN_008a7e30((int)in_EAX);
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
