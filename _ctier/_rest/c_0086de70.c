/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0086de70 @ 0x0086de70 (SporeApp(V2).c:691941)
void FUN_0086de70(int *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 9) == '\x10') {
    puVar1 = param_2;
    for (iVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 2;
      puVar1 = puVar1 + 1;
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) * '\b';
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * *param_1;
  }
  return;
}

// FUN_0086dec0 @ 0x0086dec0 (SporeApp(V2).c:691963)
void FUN_0086dec0(int *param_1, int param_2)
{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar4 = (undefined1 *)(param_1[1] + param_2);
      puVar5 = puVar4;
      if (iVar6 != 0) {
        do {
          uVar2 = puVar4[-1];
          puVar5[-1] = puVar4[-2];
          puVar5[-2] = puVar4[-3];
          puVar1 = puVar4 + -4;
          puVar4 = puVar4 + -4;
          puVar5[-3] = *puVar1;
          iVar6 = iVar6 + -1;
          puVar5[-4] = uVar2;
          puVar5 = puVar5 + -4;
        } while (iVar6 != 0);
        return;
      }
    }
    else {
      puVar4 = (undefined1 *)(param_1[1] + param_2);
      puVar5 = puVar4;
      if (iVar6 != 0) {
        do {
          uVar2 = puVar4[-1];
          uVar3 = puVar4[-2];
          puVar5[-1] = puVar4[-3];
          puVar5[-2] = puVar4[-4];
          puVar5[-3] = puVar4[-5];
          puVar5[-4] = puVar4[-6];
          puVar5[-5] = puVar4[-7];
          puVar1 = puVar4 + -8;
          puVar4 = puVar4 + -8;
          puVar5[-6] = *puVar1;
          puVar5[-7] = uVar2;
          iVar6 = iVar6 + -1;
          puVar5[-8] = uVar3;
          puVar5 = puVar5 + -8;
        } while (iVar6 != 0);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar4 = (undefined1 *)(param_1[1] + param_2);
      puVar5 = puVar4;
      if (iVar6 != 0) {
        do {
          uVar2 = puVar4[-1];
          puVar1 = puVar4 + -2;
          puVar4 = puVar4 + -2;
          puVar5[-1] = *puVar1;
          iVar6 = iVar6 + -1;
          puVar5[-2] = uVar2;
          puVar5 = puVar5 + -2;
        } while (iVar6 != 0);
        return;
      }
    }
    else {
      puVar5 = (undefined1 *)(param_1[1] + param_2);
      puVar4 = puVar5;
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        uVar2 = puVar5[-1];
        uVar3 = puVar5[-2];
        puVar4[-1] = puVar5[-3];
        puVar1 = puVar5 + -4;
        puVar5 = puVar5 + -4;
        puVar4[-2] = *puVar1;
        puVar4[-3] = uVar2;
        puVar4 = puVar4 + -4;
        *puVar4 = uVar3;
      }
    }
  }
  return;
}

// FUN_0086dff0 @ 0x0086dff0 (SporeApp(V2).c:692055)
void FUN_0086dff0(int *param_1, int param_2)
{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar2 = param_1[1] + param_2;
      if (iVar6 != 0) {
        do {
          pcVar3 = (char *)(iVar2 + -1);
          iVar2 = iVar2 + -4;
          iVar6 = iVar6 + -1;
          *pcVar3 = -1 - *pcVar3;
        } while (iVar6 != 0);
        return;
      }
    }
    else {
      iVar2 = param_1[1] + param_2;
      if (iVar6 != 0) {
        do {
          *(char *)(iVar2 + -1) = -1 - *(char *)(iVar2 + -1);
          iVar6 = iVar6 + -1;
          *(char *)(iVar2 + -2) = -1 - *(char *)(iVar2 + -2);
          iVar2 = iVar2 + -8;
        } while (iVar6 != 0);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar4 = (undefined1 *)(param_1[1] + param_2);
      puVar5 = puVar4;
      if (iVar6 != 0) {
        do {
          puVar5[-1] = -1 - puVar4[-1];
          puVar1 = puVar4 + -2;
          puVar4 = puVar4 + -2;
          iVar6 = iVar6 + -1;
          puVar5[-2] = *puVar1;
          puVar5 = puVar5 + -2;
        } while (iVar6 != 0);
        return;
      }
    }
    else {
      iVar2 = param_1[1] + param_2;
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(char *)(iVar2 + -1) = -1 - *(char *)(iVar2 + -1);
        *(char *)(iVar2 + -2) = -1 - *(char *)(iVar2 + -2);
        iVar2 = iVar2 + -4;
      }
    }
  }
  return;
}

// FUN_0086e0b0 @ 0x0086e0b0 (SporeApp(V2).c:692122)
void FUN_0086e0b0(uint *param_1, int param_2, uint param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  byte bVar7;
  uint *puVar8;
  undefined1 *puVar9;
  int iVar10;
  
  puVar3 = param_1;
  puVar8 = param_1 + 2;
  puVar2 = (undefined1 *)*param_1;
  bVar7 = (byte)(param_3 >> 8);
  param_1 = (uint *)(uint)bVar7;
  uVar6 = (undefined1)param_3;
  if ((char)*puVar8 == '\0') {
    if (*(char *)((int)puVar3 + 9) == '\b') {
      puVar9 = puVar2 + param_2;
      puVar4 = puVar9 + (int)puVar2;
      puVar5 = puVar2;
      if ((param_4 & 0x80) == 0) {
        for (; puVar5 != (undefined1 *)0x0; puVar5 = puVar5 + -1) {
          puVar1 = puVar9 + -1;
          puVar9 = puVar9 + -1;
          puVar4[-1] = *puVar1;
          puVar4 = puVar4 + -2;
          *puVar4 = uVar6;
        }
        *(undefined1 *)((int)puVar3 + 10) = 2;
        *(undefined1 *)((int)puVar3 + 0xb) = 0x10;
        puVar3[1] = (int)puVar2 * 2;
        return;
      }
      if (&DAT_00000001 < puVar2) {
        puVar5 = puVar2 + -1;
        do {
          puVar4[-1] = uVar6;
          puVar1 = puVar9 + -1;
          puVar9 = puVar9 + -1;
          puVar4 = puVar4 + -2;
          puVar5 = puVar5 + -1;
          *puVar4 = *puVar1;
        } while (puVar5 != (undefined1 *)0x0);
      }
      puVar4[-1] = uVar6;
      *(undefined1 *)((int)puVar3 + 10) = 2;
      *(undefined1 *)((int)puVar3 + 0xb) = 0x10;
      puVar3[1] = (int)puVar2 * 2;
      return;
    }
    if (*(char *)((int)puVar3 + 9) == '\x10') {
      iVar10 = param_2 + (int)puVar2 * 2;
      puVar9 = (undefined1 *)(iVar10 + (int)puVar2 * 2);
      puVar4 = puVar2;
      if ((param_4 & 0x80) == 0) {
        for (; puVar4 != (undefined1 *)0x0; puVar4 = puVar4 + -1) {
          puVar9[-1] = *(undefined1 *)(iVar10 + -1);
          puVar5 = (undefined1 *)(iVar10 + -2);
          iVar10 = iVar10 + -2;
          puVar9[-2] = *puVar5;
          puVar9[-3] = bVar7;
          puVar9 = puVar9 + -4;
          *puVar9 = uVar6;
        }
        *(undefined1 *)((int)puVar3 + 10) = 2;
        *(undefined1 *)((int)puVar3 + 0xb) = 0x20;
        puVar3[1] = (int)puVar2 * 4;
        return;
      }
      if (&DAT_00000001 < puVar2) {
        param_1 = (uint *)(puVar2 + -1);
        do {
          puVar9[-1] = bVar7;
          puVar9[-2] = uVar6;
          puVar9[-3] = *(undefined1 *)(iVar10 + -1);
          puVar4 = (undefined1 *)(iVar10 + -2);
          iVar10 = iVar10 + -2;
          puVar9 = puVar9 + -4;
          param_1 = (uint *)((int)param_1 + -1);
          *puVar9 = *puVar4;
        } while (param_1 != (uint *)0x0);
      }
      puVar9[-1] = bVar7;
      puVar9[-2] = uVar6;
      *(undefined1 *)((int)puVar3 + 10) = 2;
      *(undefined1 *)((int)puVar3 + 0xb) = 0x20;
      puVar3[1] = (int)puVar2 * 4;
      return;
    }
  }
  else if ((char)*puVar8 == '\x02') {
    if (*(char *)((int)puVar3 + 9) == '\b') {
      iVar10 = param_2 + (int)puVar2 * 3;
      puVar9 = puVar2 + iVar10;
      puVar4 = puVar2;
      if ((param_4 & 0x80) == 0) {
        for (; puVar4 != (undefined1 *)0x0; puVar4 = puVar4 + -1) {
          puVar9[-1] = *(undefined1 *)(iVar10 + -1);
          puVar9[-2] = *(undefined1 *)(iVar10 + -2);
          puVar5 = (undefined1 *)(iVar10 + -3);
          iVar10 = iVar10 + -3;
          puVar9[-3] = *puVar5;
          puVar9 = puVar9 + -4;
          *puVar9 = uVar6;
        }
      }
      else {
        if (&DAT_00000001 < puVar2) {
          puVar4 = puVar2 + -1;
          do {
            puVar9[-1] = uVar6;
            puVar9[-2] = *(undefined1 *)(iVar10 + -1);
            puVar9[-3] = *(undefined1 *)(iVar10 + -2);
            puVar5 = (undefined1 *)(iVar10 + -3);
            iVar10 = iVar10 + -3;
            puVar9 = puVar9 + -4;
            puVar4 = puVar4 + -1;
            *puVar9 = *puVar5;
          } while (puVar4 != (undefined1 *)0x0);
        }
        puVar9[-1] = uVar6;
      }
      *(undefined1 *)((int)puVar3 + 10) = 4;
      *(undefined1 *)((int)puVar3 + 0xb) = 0x20;
      puVar3[1] = (int)puVar2 * 4;
      return;
    }
    if (*(char *)((int)puVar3 + 9) == '\x10') {
      iVar10 = param_2 + (int)puVar2 * 6;
      puVar9 = (undefined1 *)(iVar10 + (int)puVar2 * 2);
      puVar4 = puVar2;
      if ((param_4 & 0x80) == 0) {
        for (; puVar4 != (undefined1 *)0x0; puVar4 = puVar4 + -1) {
          puVar9[-1] = *(undefined1 *)(iVar10 + -1);
          puVar9[-2] = *(undefined1 *)(iVar10 + -2);
          puVar9[-3] = *(undefined1 *)(iVar10 + -3);
          puVar9[-4] = *(undefined1 *)(iVar10 + -4);
          puVar9[-5] = *(undefined1 *)(iVar10 + -5);
          puVar5 = (undefined1 *)(iVar10 + -6);
          iVar10 = iVar10 + -6;
          puVar9[-6] = *puVar5;
          puVar9[-7] = bVar7;
          puVar9 = puVar9 + -8;
          *puVar9 = uVar6;
        }
      }
      else {
        if (&DAT_00000001 < puVar2) {
          puVar4 = puVar2 + -1;
          puVar8 = (uint *)(param_3 >> 8);
          do {
            puVar9[-1] = (char)puVar8;
            puVar9[-2] = uVar6;
            puVar9[-3] = *(undefined1 *)(iVar10 + -1);
            puVar9[-4] = *(undefined1 *)(iVar10 + -2);
            puVar9[-5] = *(undefined1 *)(iVar10 + -3);
            puVar9[-6] = *(undefined1 *)(iVar10 + -4);
            puVar9[-7] = *(undefined1 *)(iVar10 + -5);
            puVar5 = (undefined1 *)(iVar10 + -6);
            iVar10 = iVar10 + -6;
            puVar9 = puVar9 + -8;
            puVar4 = puVar4 + -1;
            *puVar9 = *puVar5;
            puVar8 = param_1;
          } while (puVar4 != (undefined1 *)0x0);
        }
        puVar9[-1] = bVar7;
        puVar9[-2] = uVar6;
      }
      *(undefined1 *)((int)puVar3 + 0xb) = 0x40;
      *(undefined1 *)((int)puVar3 + 10) = 4;
      puVar3[1] = (int)puVar2 * 8;
    }
  }
  return;
}

// FUN_0086e350 @ 0x0086e350 (SporeApp(V2).c:692306)
void FUN_0086e350(int *param_1, int param_2)
{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  bVar3 = *(byte *)((int)param_1 + 9);
  iVar2 = *param_1;
  if ((7 < bVar3) && (bVar1 = *(byte *)(param_1 + 2), (bVar1 & 2) == 0)) {
    if (bVar1 == 0) {
      if (bVar3 == 8) {
        puVar5 = (undefined1 *)(iVar2 + -1 + param_2);
        puVar4 = puVar5 + iVar2 * 2;
        for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = *puVar5;
          puVar4[-2] = *puVar5;
          puVar4 = puVar4 + -3;
          puVar5 = puVar5 + -1;
        }
      }
      else {
        puVar5 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar4 = puVar5 + iVar2 * 4;
        for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = puVar5[-1];
          puVar4[-2] = *puVar5;
          puVar4[-3] = puVar5[-1];
          puVar4[-4] = *puVar5;
          puVar4[-5] = puVar5[-1];
          puVar4 = puVar4 + -6;
          puVar5 = puVar5 + -2;
        }
      }
    }
    else if (bVar1 == 4) {
      if (bVar3 == 8) {
        puVar5 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar4 = puVar5 + iVar2 * 2;
        for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = puVar5[-1];
          puVar4[-2] = puVar5[-1];
          puVar4[-3] = puVar5[-1];
          puVar4 = puVar4 + -4;
          puVar5 = puVar5 + -2;
        }
      }
      else {
        puVar5 = (undefined1 *)(param_2 + -1 + iVar2 * 4);
        puVar4 = puVar5 + iVar2 * 4;
        for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = puVar5[-1];
          puVar4[-2] = puVar5[-2];
          puVar4[-3] = puVar5[-3];
          puVar4[-4] = puVar5[-2];
          puVar4[-5] = puVar5[-3];
          puVar4[-6] = puVar5[-2];
          puVar4[-7] = puVar5[-3];
          puVar4 = puVar4 + -8;
          puVar5 = puVar5 + -4;
        }
      }
    }
    *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x02';
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
    bVar3 = *(char *)((int)param_1 + 9) * *(char *)((int)param_1 + 10);
    *(byte *)((int)param_1 + 0xb) = bVar3;
    if (7 < bVar3) {
      param_1[1] = (uint)(bVar3 >> 3) * iVar2;
      return;
    }
    param_1[1] = (uint)bVar3 * iVar2 + 7 >> 3;
  }
  return;
}

// FUN_0086e4d0 @ 0x0086e4d0 (SporeApp(V2).c:692391)
undefined4 FUN_0086e4d0(int param_1, int *param_2, byte *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  undefined4 uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 local_28;
  byte local_18;
  byte local_4;
  
  iVar1 = *param_2;
  local_28 = 0;
  uVar7 = 0;
  if ((*(byte *)(param_2 + 2) & 2) != 0) {
    uVar11 = (uint)*(ushort *)(param_1 + 0x22e);
    uVar13 = (uint)*(ushort *)(param_1 + 0x22c);
    uVar14 = (uint)*(ushort *)(param_1 + 0x22a);
    if (*(byte *)(param_2 + 2) == 2) {
      if (*(char *)((int)param_2 + 9) == '\b') {
        iVar3 = iVar1;
        pbVar4 = param_3;
        pbVar5 = param_3;
        if ((*(int *)(param_1 + 0x168) == 0) || (*(int *)(param_1 + 0x16c) == 0)) {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            bVar6 = *pbVar4;
            if ((bVar6 == pbVar4[1]) && (bVar6 == pbVar4[2])) {
              *pbVar5 = pbVar4[2];
            }
            else {
              local_28 = 1;
              *pbVar5 = (byte)(pbVar4[2] * uVar11 + pbVar4[1] * uVar13 + bVar6 * uVar14 >> 0xf);
            }
            pbVar4 = pbVar4 + 3;
            pbVar5 = pbVar5 + 1;
          }
        }
        else {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            iVar2 = *(int *)(param_1 + 0x16c);
            bVar6 = *(byte *)((uint)*pbVar4 + iVar2);
            if ((bVar6 == *(byte *)((uint)pbVar4[1] + iVar2)) &&
               (bVar6 == *(byte *)((uint)pbVar4[2] + iVar2))) {
              *pbVar5 = pbVar4[2];
            }
            else {
              local_28 = 1;
              *pbVar5 = *(byte *)((*(byte *)((uint)pbVar4[2] + iVar2) * uVar11 +
                                   *(byte *)((uint)pbVar4[1] + iVar2) * uVar13 + bVar6 * uVar14 >>
                                  0xf) + *(int *)(param_1 + 0x168));
            }
            pbVar4 = pbVar4 + 3;
            pbVar5 = pbVar5 + 1;
          }
        }
      }
      else {
        iVar3 = iVar1;
        pbVar4 = param_3;
        pbVar5 = param_3;
        if ((*(int *)(param_1 + 0x178) == 0) || (*(int *)(param_1 + 0x174) == 0)) {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            uVar8 = CONCAT11(*pbVar4,pbVar4[1]);
            if ((uVar8 != CONCAT11(pbVar4[2],pbVar4[3])) || (uVar8 != CONCAT11(pbVar4[4],pbVar4[5]))
               ) {
              local_28 = 1;
            }
            uVar12 = CONCAT11(pbVar4[4],pbVar4[5]) * uVar11 + CONCAT11(pbVar4[2],pbVar4[3]) * uVar13
                     + uVar8 * uVar14 >> 0xf & 0xffff;
            *pbVar5 = (byte)(uVar12 >> 8);
            local_4 = (byte)uVar12;
            pbVar5[1] = local_4;
            pbVar4 = pbVar4 + 6;
            pbVar5 = pbVar5 + 2;
          }
        }
        else {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            uVar8 = CONCAT11(*pbVar4,pbVar4[1]);
            uVar9 = CONCAT11(pbVar4[2],pbVar4[3]);
            uVar10 = CONCAT11(pbVar4[4],pbVar4[5]);
            if ((uVar8 != uVar9) || (uVar8 != uVar10)) {
              bVar6 = (byte)*(undefined2 *)(param_1 + 0x158);
              iVar2 = *(int *)(param_1 + 0x178);
              uVar12 = *(ushort *)
                        (*(int *)(iVar2 + ((uVar8 & 0xff) >> (bVar6 & 0x1f)) * 4) +
                        (uint)*pbVar4 * 2) * uVar14 +
                       *(ushort *)
                        (*(int *)(iVar2 + ((uVar9 & 0xff) >> (bVar6 & 0x1f)) * 4) +
                        (uint)pbVar4[2] * 2) * uVar13 +
                       *(ushort *)
                        (*(int *)(iVar2 + ((uVar10 & 0xff) >> (bVar6 & 0x1f)) * 4) +
                        (uint)pbVar4[4] * 2) * uVar11 >> 0xf;
              local_28 = 1;
              uVar8 = *(ushort *)
                       (*(int *)(*(int *)(param_1 + 0x174) + ((uVar12 & 0xff) >> (bVar6 & 0x1f)) * 4
                                ) + ((uVar12 & 0xffff) >> 8) * 2);
            }
            *pbVar5 = (byte)(uVar8 >> 8);
            local_18 = (byte)uVar8;
            pbVar5[1] = local_18;
            pbVar4 = pbVar4 + 6;
            pbVar5 = pbVar5 + 2;
          }
        }
      }
    }
    if ((char)param_2[2] == '\x06') {
      if (*(char *)((int)param_2 + 9) == '\b') {
        iVar3 = iVar1;
        pbVar4 = param_3;
        if ((*(int *)(param_1 + 0x168) == 0) || (*(int *)(param_1 + 0x16c) == 0)) {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            bVar6 = *pbVar4;
            if ((bVar6 != pbVar4[1]) || (bVar6 != pbVar4[2])) {
              local_28 = 1;
            }
            *param_3 = (byte)(pbVar4[2] * uVar11 + pbVar4[1] * uVar13 + bVar6 * uVar14 >> 0xf);
            param_3[1] = pbVar4[3];
            param_3 = param_3 + 2;
            pbVar4 = pbVar4 + 4;
          }
        }
        else {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            iVar2 = *(int *)(param_1 + 0x16c);
            bVar6 = *(byte *)((uint)*pbVar4 + iVar2);
            if ((bVar6 != *(byte *)((uint)pbVar4[1] + iVar2)) ||
               (bVar6 != *(byte *)((uint)pbVar4[2] + iVar2))) {
              local_28 = 1;
            }
            *param_3 = *(byte *)((*(byte *)((uint)pbVar4[2] + iVar2) * uVar11 +
                                  *(byte *)((uint)pbVar4[1] + iVar2) * uVar13 + bVar6 * uVar14 >>
                                 0xf) + *(int *)(param_1 + 0x168));
            param_3[1] = pbVar4[3];
            param_3 = param_3 + 2;
            pbVar4 = pbVar4 + 4;
          }
        }
      }
      else {
        iVar3 = iVar1;
        pbVar4 = param_3;
        if ((*(int *)(param_1 + 0x178) == 0) || (*(int *)(param_1 + 0x174) == 0)) {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            uVar8 = CONCAT11(*pbVar4,pbVar4[1]);
            if ((uVar8 != CONCAT11(pbVar4[2],pbVar4[3])) || (uVar8 != CONCAT11(pbVar4[4],pbVar4[5]))
               ) {
              local_28 = 1;
            }
            uVar12 = CONCAT11(pbVar4[4],pbVar4[5]) * uVar11 + CONCAT11(pbVar4[2],pbVar4[3]) * uVar13
                     + uVar8 * uVar14 >> 0xf & 0xffff;
            *param_3 = (byte)(uVar12 >> 8);
            local_4 = (byte)uVar12;
            param_3[1] = local_4;
            param_3[2] = pbVar4[6];
            param_3[3] = pbVar4[7];
            param_3 = param_3 + 4;
            pbVar4 = pbVar4 + 8;
          }
        }
        else {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            uVar8 = CONCAT11(*pbVar4,pbVar4[1]);
            uVar9 = CONCAT11(pbVar4[2],pbVar4[3]);
            uVar10 = CONCAT11(pbVar4[4],pbVar4[5]);
            if ((uVar8 != uVar9) || (uVar8 != uVar10)) {
              iVar2 = *(int *)(param_1 + 0x178);
              bVar6 = (byte)*(undefined2 *)(param_1 + 0x158);
              uVar12 = *(ushort *)
                        (*(int *)(iVar2 + ((uVar8 & 0xff) >> (bVar6 & 0x1f)) * 4) +
                        (uint)*pbVar4 * 2) * uVar14 +
                       *(ushort *)
                        (*(int *)(iVar2 + ((uVar9 & 0xff) >> (bVar6 & 0x1f)) * 4) +
                        (uint)pbVar4[2] * 2) * uVar13 +
                       *(ushort *)
                        (*(int *)(iVar2 + ((uVar10 & 0xff) >> (bVar6 & 0x1f)) * 4) +
                        (uint)pbVar4[4] * 2) * uVar11 >> 0xf;
              local_28 = 1;
              uVar8 = *(ushort *)
                       (*(int *)(*(int *)(param_1 + 0x174) + ((uVar12 & 0xff) >> (bVar6 & 0x1f)) * 4
                                ) + ((uVar12 & 0xffff) >> 8) * 2);
            }
            *param_3 = (byte)(uVar8 >> 8);
            param_3[1] = (byte)uVar8;
            param_3[2] = pbVar4[6];
            param_3[3] = pbVar4[7];
            param_3 = param_3 + 4;
            pbVar4 = pbVar4 + 8;
          }
        }
      }
    }
    *(char *)((int)param_2 + 10) = *(char *)((int)param_2 + 10) + -2;
    *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) & 0xfd;
    bVar6 = *(char *)((int)param_2 + 9) * *(char *)((int)param_2 + 10);
    *(byte *)((int)param_2 + 0xb) = bVar6;
    if (7 < bVar6) {
      param_2[1] = (uint)(bVar6 >> 3) * iVar1;
      return local_28;
    }
    param_2[1] = (uint)bVar6 * iVar1 + 7 >> 3;
    uVar7 = local_28;
  }
  return uVar7;
}

// FUN_0086fcc0 @ 0x0086fcc0 (SporeApp(V2).c:693241)
void FUN_0086fcc0(int *param_1, byte *param_2, int param_3, int param_4, uint param_5_)
{
  byte param_5 = (byte)param_5_;
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_8;
  
  bVar1 = *(byte *)((int)param_1 + 9);
  iVar8 = *param_1;
  if (((bVar1 < 9) && (param_3 != 0)) || ((bVar1 == 0x10 && (param_4 != 0)))) {
    switch((char)param_1[2]) {
    case '\0': ;
      if ((bVar1 == 2) && (iVar8 != 0)) {
        local_8 = (iVar8 - 1U >> 2) + 1;
        pbVar6 = param_2;
        do {
          uVar4 = (uint)*pbVar6;
          uVar7 = uVar4 & 0xc;
          uVar5 = uVar4 & 3;
          uVar9 = uVar4 & 0x30;
          uVar4 = uVar4 & 0xc0;
          *pbVar6 = (byte)((byte)(*(byte *)(((uVar7 * 4 | uVar7) * 4 | (int)uVar7 >> 2 | uVar7) +
                                           param_3) & 0xcf |
                                 *(byte *)((((uVar5 * 4 | uVar5) * 4 | uVar5) * 4 | uVar5) + param_3
                                          ) >> 2) >> 2 |
                          *(byte *)(((int)((int)uVar9 >> 2 | uVar9) >> 2 | uVar9 * 4 | uVar9) +
                                   param_3) & 0xc3) >> 2 |
                    *(byte *)(((int)((int)((int)uVar4 >> 2 | uVar4) >> 2 | uVar4) >> 2 | uVar4) +
                             param_3) & 0xc0;
          pbVar6 = pbVar6 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      cVar2 = *(char *)((int)param_1 + 9);
      if (cVar2 == '\x04') {
        if (iVar8 != 0) {
          iVar8 = (iVar8 - 1U >> 1) + 1;
          do {
            uVar5 = *param_2 & 0xf0;
            uVar4 = *param_2 & 0xf;
            *param_2 = *(byte *)(((int)uVar5 >> 4 | uVar5) + param_3) & 0xf0 |
                       *(byte *)((uVar4 << 4 | uVar4) + param_3) >> 4;
            param_2 = param_2 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          return;
        }
      }
      else if (cVar2 == '\b') {
        if (iVar8 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + param_3);
            param_2 = param_2 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          return;
        }
      }
      else if (cVar2 == '\x10') {
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          uVar3 = *(undefined2 *)
                   (*(int *)(param_4 + (uint)(param_2[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*param_2 * 2);
          *param_2 = (byte)((ushort)uVar3 >> 8);
          param_2[1] = (byte)uVar3;
          param_2 = param_2 + 2;
        }
      }
      break;
    case '\x01': ;
    case '\x03': ;
    case '\x05': ;
      break;
    case '\x02': ;
      if (bVar1 == 8) {
        if (iVar8 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + param_3);
            param_2[1] = *(byte *)((uint)param_2[1] + param_3);
            param_2[2] = *(byte *)((uint)param_2[2] + param_3);
            param_2 = param_2 + 3;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          return;
        }
      }
      else if (iVar8 != 0) {
        do {
          uVar3 = *(undefined2 *)
                   (*(int *)(param_4 + (uint)(param_2[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*param_2 * 2);
          *param_2 = (byte)((ushort)uVar3 >> 8);
          GHIDRA_PART(uchar, param_1, 0) = (byte)uVar3;
          param_2[1] = (byte)param_1;
          uVar3 = *(undefined2 *)
                   (*(int *)(param_4 + (uint)(param_2[3] >> (param_5 & 0x1f)) * 4) +
                   (uint)param_2[2] * 2);
          param_2[2] = (byte)((ushort)uVar3 >> 8);
          GHIDRA_PART(uchar, param_1, 0) = (byte)uVar3;
          param_2[3] = (byte)param_1;
          uVar3 = *(undefined2 *)
                   (*(int *)(param_4 + (uint)(param_2[5] >> (param_5 & 0x1f)) * 4) +
                   (uint)param_2[4] * 2);
          param_2[4] = (byte)((ushort)uVar3 >> 8);
          GHIDRA_PART(uchar, param_1, 0) = (byte)uVar3;
          param_2[5] = (byte)param_1;
          param_2 = param_2 + 6;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        return;
      }
      break;
    case '\x04': ;
      if (bVar1 == 8) {
        if (iVar8 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + param_3);
            param_2 = param_2 + 2;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          return;
        }
      }
      else if (iVar8 != 0) {
        do {
          uVar3 = *(undefined2 *)
                   (*(int *)(param_4 + (uint)(param_2[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*param_2 * 2);
          *param_2 = (byte)((ushort)uVar3 >> 8);
          param_2[1] = (byte)uVar3;
          param_2 = param_2 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        return;
      }
      break;
    case '\x06': ;
      if (bVar1 == 8) {
        if (iVar8 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + param_3);
            param_2[1] = *(byte *)((uint)param_2[1] + param_3);
            param_2[2] = *(byte *)((uint)param_2[2] + param_3);
            param_2 = param_2 + 4;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          return;
        }
      }
      else if (iVar8 != 0) {
        do {
          uVar3 = *(undefined2 *)
                   (*(int *)(param_4 + (uint)(param_2[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*param_2 * 2);
          *param_2 = (byte)((ushort)uVar3 >> 8);
          GHIDRA_PART(uchar, param_1, 0) = (byte)uVar3;
          param_2[1] = (byte)param_1;
          uVar3 = *(undefined2 *)
                   (*(int *)(param_4 + (uint)(param_2[3] >> (param_5 & 0x1f)) * 4) +
                   (uint)param_2[2] * 2);
          param_2[2] = (byte)((ushort)uVar3 >> 8);
          GHIDRA_PART(uchar, param_1, 0) = (byte)uVar3;
          param_2[3] = (byte)param_1;
          uVar3 = *(undefined2 *)
                   (*(int *)(param_4 + (uint)(param_2[5] >> (param_5 & 0x1f)) * 4) +
                   (uint)param_2[4] * 2);
          param_2[4] = (byte)((ushort)uVar3 >> 8);
          GHIDRA_PART(uchar, param_1, 0) = (byte)uVar3;
          param_2[5] = (byte)param_1;
          param_2 = param_2 + 8;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        return;
      }
      break;
    default: ;
      goto switchD_0086fd02_default;
    }
  }
switchD_0086fd02_default: ;
  return;
}

// FUN_008700c0 @ 0x008700c0 (SporeApp(V2).c:693433)
void FUN_008700c0(uint *param_1, int param_2, int param_3, int param_4, int param_5)
{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  uVar5 = *param_1;
  if ((char)param_1[2] == '\x03') {
    bVar2 = *(byte *)((int)param_1 + 9);
    if (bVar2 < 8) {
      if (bVar2 == 1) {
        pbVar6 = (byte *)((uVar5 - 1 >> 3) + param_2);
        iVar3 = 7 - (uVar5 - 1 & 7);
        pbVar7 = (byte *)((uVar5 - 1) + param_2);
        for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 - 1) {
          *pbVar7 = *pbVar6 >> ((byte)iVar3 & 0x1f) & 1;
          if (iVar3 == 7) {
            iVar3 = 0;
            pbVar6 = pbVar6 + -1;
          }
          else {
            iVar3 = iVar3 + 1;
          }
          pbVar7 = pbVar7 + -1;
        }
      }
      else if (bVar2 == 2) {
        pbVar6 = (byte *)((uVar5 - 1 >> 2) + param_2);
        iVar3 = (3 - (uVar5 - 1 & 3)) * 2;
        pbVar7 = (byte *)((uVar5 - 1) + param_2);
        for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 - 1) {
          *pbVar7 = *pbVar6 >> ((byte)iVar3 & 0x1f) & 3;
          if (iVar3 == 6) {
            iVar3 = 0;
            pbVar6 = pbVar6 + -1;
          }
          else {
            iVar3 = iVar3 + 2;
          }
          pbVar7 = pbVar7 + -1;
        }
      }
      else if (bVar2 == 4) {
        pbVar6 = (byte *)((uVar5 - 1 >> 1) + param_2);
        iVar3 = (uVar5 & 1) * 4;
        pbVar7 = (byte *)((uVar5 - 1) + param_2);
        for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 - 1) {
          *pbVar7 = *pbVar6 >> ((byte)iVar3 & 0x1f) & 0xf;
          if (iVar3 == 4) {
            iVar3 = 0;
            pbVar6 = pbVar6 + -1;
          }
          else {
            iVar3 = iVar3 + 4;
          }
          pbVar7 = pbVar7 + -1;
        }
      }
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = uVar5;
    }
    if (*(char *)((int)param_1 + 9) == '\b') {
      pbVar7 = (byte *)((uVar5 - 1) + param_2);
      if (param_4 != 0) {
        uVar1 = uVar5 * 4;
        puVar4 = (undefined1 *)((uVar1 - 1) + param_2);
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          if ((int)(uint)*pbVar7 < param_5) {
            *puVar4 = *(undefined1 *)((uint)*pbVar7 + param_4);
          }
          else {
            *puVar4 = 0xff;
          }
          puVar4[-1] = *(undefined1 *)((uint)*pbVar7 * 3 + 2 + param_3);
          puVar4[-2] = *(undefined1 *)((uint)*pbVar7 * 3 + 1 + param_3);
          puVar4[-3] = *(undefined1 *)(param_3 + (uint)*pbVar7 * 3);
          puVar4 = puVar4 + -4;
          pbVar7 = pbVar7 + -1;
        }
        param_1[1] = uVar1;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
        *(undefined1 *)(param_1 + 2) = 6;
        *(undefined1 *)((int)param_1 + 10) = 4;
        *(undefined1 *)((int)param_1 + 9) = 8;
        return;
      }
      uVar1 = uVar5 * 3;
      puVar4 = (undefined1 *)((uVar1 - 1) + param_2);
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar4 = *(undefined1 *)((uint)*pbVar7 * 3 + 2 + param_3);
        puVar4[-1] = *(undefined1 *)((uint)*pbVar7 * 3 + 1 + param_3);
        puVar4[-2] = *(undefined1 *)(param_3 + (uint)*pbVar7 * 3);
        puVar4 = puVar4 + -3;
        pbVar7 = pbVar7 + -1;
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x18;
      *(undefined1 *)(param_1 + 2) = 2;
      *(undefined1 *)((int)param_1 + 10) = 3;
      param_1[1] = uVar1;
      *(undefined1 *)((int)param_1 + 9) = 8;
    }
  }
  return;
}

// FUN_008702e0 @ 0x008702e0 (SporeApp(V2).c:693546)
void FUN_008702e0(int *param_1, int param_2, int param_3)
{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  byte bVar8;
  undefined1 *puVar9;
  char *pcVar10;
  ushort uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  
  iVar7 = *param_1;
  if ((char)param_1[2] == '\0') {
    if (param_3 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(ushort *)(param_3 + 8);
    }
    bVar8 = *(byte *)((int)param_1 + 9);
    if (bVar8 < 8) {
      if (bVar8 == 1) {
        uVar11 = (uVar11 & 1) * 0xff;
        pbVar13 = (byte *)((iVar7 - 1U >> 3) + param_2);
        iVar12 = 7 - (iVar7 - 1U & 7);
        pcVar10 = (char *)(iVar7 + -1 + param_2);
        for (iVar15 = iVar7; iVar15 != 0; iVar15 = iVar15 + -1) {
          *pcVar10 = -((*pbVar13 >> ((byte)iVar12 & 0x1f) & 1) != 0);
          if (iVar12 == 7) {
            iVar12 = 0;
            pbVar13 = pbVar13 + -1;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          pcVar10 = pcVar10 + -1;
        }
      }
      else if (bVar8 == 2) {
        uVar11 = (uVar11 & 3) * 0x55;
        pbVar14 = (byte *)((iVar7 - 1U >> 2) + param_2);
        iVar12 = (3 - (iVar7 - 1U & 3)) * 2;
        pbVar13 = (byte *)(iVar7 + -1 + param_2);
        for (iVar15 = iVar7; iVar15 != 0; iVar15 = iVar15 + -1) {
          bVar8 = *pbVar14 >> ((byte)iVar12 & 0x1f) & 3;
          *pbVar13 = ((bVar8 * '\x04' | bVar8) * '\x04' | bVar8) * '\x04' | bVar8;
          if (iVar12 == 6) {
            iVar12 = 0;
            pbVar14 = pbVar14 + -1;
          }
          else {
            iVar12 = iVar12 + 2;
          }
          pbVar13 = pbVar13 + -1;
        }
      }
      else if (bVar8 == 4) {
        uVar11 = (uVar11 & 0xf) * 0x11;
        pbVar14 = (byte *)((iVar7 - 1U >> 1) + param_2);
        iVar12 = (iVar7 - 1U & 1) * -4 + 4;
        pbVar13 = (byte *)(iVar7 + -1 + param_2);
        for (iVar15 = iVar7; iVar15 != 0; iVar15 = iVar15 + -1) {
          bVar8 = *pbVar14 >> ((byte)iVar12 & 0x1f) & 0xf;
          *pbVar13 = bVar8 << 4 | bVar8;
          if (iVar12 == 4) {
            iVar12 = 0;
            pbVar14 = pbVar14 + -1;
          }
          else {
            iVar12 = 4;
          }
          pbVar13 = pbVar13 + -1;
        }
      }
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = iVar7;
    }
    if (param_3 != 0) {
      if (*(char *)((int)param_1 + 9) == '\b') {
        pbVar13 = (byte *)(iVar7 + -1 + param_2);
        puVar9 = (undefined1 *)(param_2 + -1 + iVar7 * 2);
        for (iVar15 = iVar7; iVar15 != 0; iVar15 = iVar15 + -1) {
          if ((ushort)*pbVar13 == (uVar11 & 0xff)) {
            *puVar9 = 0;
          }
          else {
            *puVar9 = 0xff;
          }
          puVar9[-1] = *pbVar13;
          puVar9 = puVar9 + -2;
          pbVar13 = pbVar13 + -1;
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        pcVar10 = (char *)(param_1[1] + -1 + param_2);
        puVar9 = (undefined1 *)(param_2 + -1 + param_1[1] * 2);
        for (iVar15 = iVar7; iVar15 != 0; iVar15 = iVar15 + -1) {
          if ((pcVar10[-1] == (char)(uVar11 >> 8)) && (*pcVar10 == (char)uVar11)) {
            *puVar9 = 0;
            puVar9[-1] = 0;
          }
          else {
            *puVar9 = 0xff;
            puVar9[-1] = 0xff;
          }
          puVar9[-2] = *pcVar10;
          puVar9[-3] = pcVar10[-1];
          puVar9 = puVar9 + -4;
          pcVar10 = pcVar10 + -2;
        }
      }
      bVar8 = *(char *)((int)param_1 + 9) * '\x02';
      *(byte *)((int)param_1 + 0xb) = bVar8;
      *(undefined1 *)(param_1 + 2) = 4;
      *(undefined1 *)((int)param_1 + 10) = 2;
      if (7 < bVar8) {
        param_1[1] = (uint)(bVar8 >> 3) * iVar7;
        return;
      }
      param_1[1] = (uint)bVar8 * iVar7 + 7 >> 3;
    }
  }
  else if (((char)param_1[2] == '\x02') && (param_3 != 0)) {
    if (*(char *)((int)param_1 + 9) == '\b') {
      cVar1 = *(char *)(param_3 + 2);
      cVar2 = *(char *)(param_3 + 4);
      cVar3 = *(char *)(param_3 + 6);
      pcVar10 = (char *)(param_1[1] + -1 + param_2);
      puVar9 = (undefined1 *)(param_2 + -1 + iVar7 * 4);
      for (iVar15 = iVar7; iVar15 != 0; iVar15 = iVar15 + -1) {
        if (((pcVar10[-2] == cVar1) && (pcVar10[-1] == cVar2)) && (*pcVar10 == cVar3)) {
          *puVar9 = 0;
        }
        else {
          *puVar9 = 0xff;
        }
        puVar9[-1] = *pcVar10;
        puVar9[-2] = pcVar10[-1];
        puVar9[-3] = pcVar10[-2];
        puVar9 = puVar9 + -4;
        pcVar10 = pcVar10 + -3;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      cVar1 = *(char *)(param_3 + 3);
      cVar2 = *(char *)(param_3 + 5);
      cVar3 = *(char *)(param_3 + 7);
      cVar4 = *(char *)(param_3 + 2);
      cVar5 = *(char *)(param_3 + 4);
      cVar6 = *(char *)(param_3 + 6);
      pcVar10 = (char *)(param_1[1] + -1 + param_2);
      puVar9 = (undefined1 *)(param_2 + -1 + iVar7 * 8);
      for (iVar15 = iVar7; iVar15 != 0; iVar15 = iVar15 + -1) {
        if (((((pcVar10[-5] == cVar1) && (pcVar10[-4] == cVar4)) && (pcVar10[-3] == cVar2)) &&
            ((pcVar10[-2] == cVar5 && (pcVar10[-1] == cVar3)))) && (*pcVar10 == cVar6)) {
          *puVar9 = 0;
          puVar9[-1] = 0;
        }
        else {
          *puVar9 = 0xff;
          puVar9[-1] = 0xff;
        }
        puVar9[-2] = *pcVar10;
        puVar9[-3] = pcVar10[-1];
        puVar9[-4] = pcVar10[-2];
        puVar9[-5] = pcVar10[-3];
        puVar9[-6] = pcVar10[-4];
        puVar9[-7] = pcVar10[-5];
        puVar9 = puVar9 + -8;
        pcVar10 = pcVar10 + -6;
      }
    }
    bVar8 = *(char *)((int)param_1 + 9) * '\x04';
    *(byte *)((int)param_1 + 0xb) = bVar8;
    *(undefined1 *)(param_1 + 2) = 6;
    *(undefined1 *)((int)param_1 + 10) = 4;
    if (bVar8 < 8) {
      param_1[1] = (uint)bVar8 * iVar7 + 7 >> 3;
      return;
    }
    param_1[1] = (uint)(bVar8 >> 3) * iVar7;
    return;
  }
  return;
}

// FUN_008706f0 @ 0x008706f0 (SporeApp(V2).c:693743)
void FUN_008706f0(int *param_1, byte *param_2, int param_3, int param_4)
{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  
  cVar1 = (char)param_1[2];
  iVar5 = *param_1;
  if (((cVar1 == '\x02') && (param_3 != 0)) &&
     (iVar2 = iVar5, pbVar3 = param_2, *(char *)((int)param_1 + 9) == '\b')) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pbVar3 = *(byte *)((((*param_2 & 0xf8) << 5 | param_2[1] & 0xf8) * 4 |
                          (int)(uint)param_2[2] >> 3) + param_3);
      param_2 = param_2 + 3;
      pbVar3 = pbVar3 + 1;
    }
    bVar4 = *(byte *)((int)param_1 + 9);
    *(byte *)((int)param_1 + 0xb) = bVar4;
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    if (7 < bVar4) {
      param_1[1] = (uint)(bVar4 >> 3) * iVar5;
      return;
    }
  }
  else {
    if (((cVar1 != '\x06') || (param_3 == 0)) ||
       (iVar2 = iVar5, pbVar3 = param_2, *(char *)((int)param_1 + 9) != '\b')) {
      if (((cVar1 == '\x03') && (param_4 != 0)) && (*(char *)((int)param_1 + 9) == '\b')) {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          *param_2 = *(byte *)((uint)*param_2 + param_4);
          param_2 = param_2 + 1;
        }
      }
      return;
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pbVar3 = *(byte *)((((*param_2 & 0xf8) << 5 | param_2[1] & 0xf8) * 4 |
                          (int)(uint)param_2[2] >> 3) + param_3);
      param_2 = param_2 + 4;
      pbVar3 = pbVar3 + 1;
    }
    bVar4 = *(byte *)((int)param_1 + 9);
    *(byte *)((int)param_1 + 0xb) = bVar4;
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    if (7 < bVar4) {
      param_1[1] = (uint)(bVar4 >> 3) * iVar5;
      return;
    }
  }
  param_1[1] = (uint)bVar4 * iVar5 + 7 >> 3;
  return;
}

// FUN_00870f30 @ 0x00870f30 (SporeApp(V2).c:693999)
void FUN_00870f30(int *param_1, int param_2)
{
  byte bVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar5 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        iVar7 = 3;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        iVar7 = 4;
      }
      if (iVar5 != 0) {
        pcVar2 = (char *)(param_2 + 2);
        do {
          pcVar2[-2] = pcVar2[-2] + pcVar2[-1];
          *pcVar2 = *pcVar2 + pcVar2[-1];
          pcVar2 = pcVar2 + iVar7;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        return;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        iVar7 = 6;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        iVar7 = 8;
      }
      if (iVar5 != 0) {
        puVar3 = (undefined1 *)(param_2 + 1);
        do {
          uVar4 = (uint)CONCAT11(puVar3[-1],*puVar3) + (uint)CONCAT11(puVar3[1],puVar3[2]) & 0xffff;
          uVar6 = (uint)CONCAT11(puVar3[3],puVar3[4]) + (uint)CONCAT11(puVar3[1],puVar3[2]) & 0xffff
          ;
          *puVar3 = (char)uVar4;
          puVar3[-1] = (char)(uVar4 >> 8);
          puVar3[3] = (char)(uVar6 >> 8);
          puVar3[4] = (char)uVar6;
          puVar3 = puVar3 + iVar7;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
  }
  return;
}

// FUN_008721e0 @ 0x008721e0 (SporeApp(V2).c:694558)
undefined4 FUN_008721e0(undefined1 *param_1)
{
  return CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
}

// FUN_008722c0 @ 0x008722c0 (SporeApp(V2).c:694600) [code_label, frame]
void * FUN_008722c0(int *param_1, int param_2, void *param_3, int param_4, size_t param_5, size_t *param_6)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0087253f();
  extern uint LAB_008725ae();
  int iVar1;
  int iVar2;
  void *_Dst;
  size_t _Size;
  void *_Dst_00;
  char *pcVar3;
#define local_34 GHIDRA_FARR(char, [52], 0x34)
  
  if (param_2 != 0) {
    _snprintf(local_34,0x32,"Unknown zTXt compression type %d",param_2);
    png_set_pHYs((int)param_1,local_34);
    *(undefined1 *)((int)param_3 + param_5) = 0;
    *param_6 = param_5;
    return param_3;
  }
  param_1[0x1d] = (int)param_3 + param_5;
  _Size = 0;
  param_1[0x1e] = param_4 - param_5;
  param_1[0x20] = param_1[0x2b];
  param_1[0x21] = param_1[0x2c];
  _Dst_00 = (void *)0x0;
  if (param_4 - param_5 == 0) {
LAB_0087253f: ;
    pcVar3 = "Incomplete compressed datastream in %s chunk";
  }
  else {
    do {
      iVar2 = FUN_00868e90(param_1 + 0x1d,1);
      if ((iVar2 != 0) && (iVar2 != 1)) {
        pcVar3 = (char *)param_1[0x23];
        if (pcVar3 == (char *)0x0) {
          pcVar3 = "Error decoding compressed text";
        }
        png_set_pHYs((int)param_1,pcVar3);
        Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z((int)(param_1 + 0x1d));
        param_1[0x1e] = 0;
        if (_Dst_00 == (void *)0x0) {
          _Size = param_5 + 0x20;
          _Dst_00 = FUN_0086d880(param_1,_Size);
          if (_Dst_00 == (void *)0x0) {
            png_write_end((int)param_1,param_3);
            FUN_0086b250(param_1,"Not enough memory to decompress chunk");
          }
          memcpy(_Dst_00,param_3,param_5);
        }
        *(undefined1 *)((int)_Dst_00 + (_Size - 1)) = 0;
        _Size = (int)param_3 + param_4 + (-1 - (int)_Dst_00);
        if (0x1e < _Size) {
          _Size = 0x1f;
        }
        memcpy((void *)((int)_Dst_00 + param_5),"Error decoding compressed text",_Size);
        break;
      }
      iVar1 = param_1[0x21];
      if ((iVar1 == 0) || (iVar2 == 1)) {
        if (_Dst_00 == (void *)0x0) {
          _Size = (param_5 - iVar1) + param_1[0x2c];
          _Dst = FUN_0086d880(param_1,_Size + 1);
          if (_Dst == (void *)0x0) {
            png_write_end((int)param_1,param_3);
            FUN_0086b250(param_1,"Not enough memory to decompress chunk.");
          }
          memcpy((void *)((int)_Dst + param_5),(void *)param_1[0x2b],_Size - param_5);
          memcpy(_Dst,param_3,param_5);
        }
        else {
          _Dst = FUN_0086d880(param_1,(_Size - iVar1) + 1 + param_1[0x2c]);
          if (_Dst == (void *)0x0) {
            png_write_end((int)param_1,_Dst_00);
            png_write_end((int)param_1,param_3);
            FUN_0086b250(param_1,"Not enough memory to decompress chunk..");
          }
          memcpy(_Dst,_Dst_00,_Size);
          png_write_end((int)param_1,_Dst_00);
          memcpy((void *)((int)_Dst + _Size),(void *)param_1[0x2b],param_1[0x2c] - param_1[0x21]);
          _Size = _Size + (param_1[0x2c] - param_1[0x21]);
        }
        *(undefined1 *)((int)_Dst + _Size) = 0;
        _Dst_00 = _Dst;
        if (iVar2 == 1) goto LAB_008725ae;
        param_1[0x21] = param_1[0x2c];
        param_1[0x20] = param_1[0x2b];
      }
    } while (param_1[0x1e] != 0);
    if (iVar2 == 1) goto LAB_008725ae;
    if (iVar2 == -5) {
      pcVar3 = "Buffer error in compressed datastream in %s chunk";
    }
    else {
      if (iVar2 != -3) goto LAB_0087253f;
      pcVar3 = "Data error in compressed datastream in %s chunk";
    }
  }
  _snprintf(local_34,0x34,pcVar3,param_1 + 0x47);
  png_set_pHYs((int)param_1,local_34);
  if (_Dst_00 == (void *)0x0) {
    _Dst_00 = FUN_0086d880(param_1,param_5 + 1);
    if (_Dst_00 == (void *)0x0) {
      png_write_end((int)param_1,param_3);
      FUN_0086b250(param_1,"Not enough memory for text.");
    }
    memcpy(_Dst_00,param_3,param_5);
  }
  *(undefined1 *)((int)_Dst_00 + param_5) = 0;
  _Size = param_5;
LAB_008725ae: ;
  Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z((int)(param_1 + 0x1d));
  param_1[0x1e] = 0;
  png_write_end((int)param_1,param_3);
  *param_6 = _Size;
  return _Dst_00;
}
#undef local_34

// FUN_00873280 @ 0x00873280 (SporeApp(V2).c:695372)
uint FUN_00873280(int *param_1, undefined1 *param_2)
{
  uint uVar1;
  
  uVar1 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  if (0x7fffffff < uVar1) {
    FUN_0086b250(param_1,"PNG unsigned integer out of range.");
  }
  return uVar1;
}

// FUN_008733a0 @ 0x008733a0 (SporeApp(V2).c:695422) [frame]
void FUN_008733a0(int *param_1, uint *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(byte, 0x8)
#define local_7 GHIDRA_FVAR(byte, 0x7)
#define local_6 GHIDRA_FVAR(byte, 0x6)
#define local_5 GHIDRA_FVAR(byte, 0x5)
#define local_4 GHIDRA_FVAR(byte, 0x4)
  
  if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
    FUN_0086b250(param_1,"Out of place IHDR");
  }
  if (param_3 != 0xd) {
    FUN_0086b250(param_1,"Invalid IHDR chunk");
  }
  param_1[0x1a] = param_1[0x1a] | 1;
  png_read_data(param_1);
  png_info_init((int)param_1,(uint *)&local_10,0xd);
  C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  uVar4 = CONCAT31(CONCAT21(CONCAT11(local_10,local_f),local_e),local_d);
  if (0x7fffffff < uVar4) {
    FUN_0086b250(param_1,"PNG unsigned integer out of range.");
  }
  uVar3 = CONCAT31(CONCAT21(CONCAT11(local_c,local_b),local_a),local_9);
  if (0x7fffffff < uVar3) {
    FUN_0086b250(param_1,"PNG unsigned integer out of range.");
  }
  *(byte *)((int)param_1 + 0x123) = local_4;
  *(byte *)(param_1 + 0x8e) = local_5;
  param_1[0x32] = uVar4;
  param_1[0x33] = uVar3;
  *(byte *)((int)param_1 + 0x127) = local_8;
  *(byte *)((int)param_1 + 0x126) = local_7;
  *(byte *)(param_1 + 0x98) = local_6;
  switch((uint)local_7) {
  case 0: ;
  case 3: ;
    *(undefined1 *)((int)param_1 + 0x12a) = 1;
    break;
  case 2: ;
    *(undefined1 *)((int)param_1 + 0x12a) = 3;
    break;
  case 4: ;
    *(undefined1 *)((int)param_1 + 0x12a) = 2;
    break;
  case 6: ;
    *(undefined1 *)((int)param_1 + 0x12a) = 4;
  }
  bVar1 = *(char *)((int)param_1 + 0x12a) * local_8;
  *(byte *)((int)param_1 + 0x129) = bVar1;
  if (bVar1 < 8) {
    uVar2 = bVar1 * uVar4 + 7 >> 3;
  }
  else {
    uVar2 = (bVar1 >> 3) * uVar4;
  }
  param_1[0x36] = uVar2;
  FUN_00876200(param_1,param_2,uVar4,uVar3,(uint)local_8,(uint)local_7,(uint)local_4,(uint)local_6,
               (uint)local_5);
  return;
}
#undef local_10
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// FUN_00874180 @ 0x00874180 (SporeApp(V2).c:695953)
void FUN_00874180(int *param_1, int param_2, uint param_3)
{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  
  piVar4 = param_1;
  uVar9 = param_1[0x1a];
  if ((uVar9 & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before iCCP");
  }
  else {
    if ((uVar9 & 4) != 0) {
      png_set_pHYs((int)param_1,"Invalid iCCP after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar4,param_3);
      return;
    }
    if ((uVar9 & 2) != 0) {
      png_set_pHYs((int)param_1,"Out of place iCCP chunk");
    }
  }
  uVar9 = param_3;
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x1000) != 0)) {
    png_set_pHYs((int)piVar4,"Duplicate iCCP chunk");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar4,param_3);
    return;
  }
  puVar5 = png_warning_240e10(piVar4,param_3 + 1);
  png_read_data(piVar4);
  png_info_init((int)piVar4,puVar5,uVar9);
  iVar6 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar4,0);
  if (iVar6 != 0) {
    png_write_end((int)piVar4,puVar5);
    return;
  }
  *(undefined1 *)((int)puVar5 + uVar9) = 0;
  cVar2 = (char)*puVar5;
  puVar10 = puVar5;
  while (cVar2 != '\0') {
    puVar10 = (uint *)((int)puVar10 + 1);
    cVar2 = *(char *)puVar10;
  }
  if ((char *)((int)puVar5 + (uVar9 - 1)) <= (char *)((int)puVar10 + 1)) {
    png_write_end((int)piVar4,puVar5);
    png_set_pHYs((int)piVar4,"Malformed iCCP chunk");
    return;
  }
  if (*(char *)((int)puVar10 + 1) != '\0') {
    png_set_pHYs((int)piVar4,"Ignoring nonzero compression type in iCCP chunk");
  }
  piVar11 = (int *)((int)puVar10 + (2 - (int)puVar5));
  pcVar7 = FUN_008722c0(piVar4,0,puVar5,uVar9,(size_t)piVar11,(size_t *)&param_1);
  uVar9 = (int)param_1 - (int)piVar11;
  if ((piVar11 <= param_1) && (3 < uVar9)) {
    pcVar1 = (char *)((int)piVar11 + (int)pcVar7);
    uVar8 = CONCAT31(CONCAT21(CONCAT11(*(char *)((int)piVar11 + (int)pcVar7),pcVar1[1]),pcVar1[2]),
                     pcVar1[3]);
    if ((uVar9 <= uVar8) && (bVar3 = uVar9 < uVar8, uVar8 = uVar9, bVar3)) {
      png_write_end((int)piVar4,pcVar7);
      png_set_pHYs((int)piVar4,"Ignoring truncated iCCP profile.");
      return;
    }
    FUN_00876840(piVar4,param_2,pcVar7,0,pcVar1,uVar8);
    png_write_end((int)piVar4,pcVar7);
    return;
  }
  png_write_end((int)piVar4,pcVar7);
  png_set_pHYs((int)piVar4,"Profile size field missing from iCCP chunk");
  return;
}

// FUN_00874340 @ 0x00874340 (SporeApp(V2).c:696035) [frame]
void FUN_00874340(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint *puVar6;
  byte *pbVar7;
  ushort uVar8;
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((param_1[0x1a] & 1U) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before sPLT");
  }
  else if ((param_1[0x1a] & 4U) != 0) {
    png_set_pHYs((int)param_1,"Invalid sPLT after IDAT");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  puVar2 = png_warning_240e10(param_1,param_3 + 1);
  png_read_data(param_1);
  png_info_init((int)param_1,puVar2,param_3);
  iVar3 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar3 != 0) {
    png_write_end((int)param_1,puVar2);
    return;
  }
  *(undefined1 *)(param_3 + (int)puVar2) = 0;
  cVar1 = (char)*puVar2;
  puVar6 = puVar2;
  while (cVar1 != '\0') {
    puVar6 = (uint *)((int)puVar6 + 1);
    cVar1 = *(char *)puVar6;
  }
  if ((char *)((param_3 - 2) + (int)puVar2) < (char *)((int)puVar6 + 1)) {
    png_write_end((int)param_1,puVar2);
    png_set_pHYs((int)param_1,"malformed sPLT chunk");
    return;
  }
  local_c = *(char *)((int)puVar6 + 1);
  pbVar7 = (byte *)((int)puVar6 + 2);
  iVar4 = (int)puVar2 + (param_3 - (int)pbVar7);
  iVar3 = (uint)(local_c != '\b') * 4 + 6;
  local_4 = iVar4 / iVar3;
  if (iVar4 % iVar3 != 0) {
    png_write_end((int)param_1,puVar2);
    png_set_pHYs((int)param_1,"sPLT chunk has bad length");
    return;
  }
  if (0x19999999 < local_4) {
    png_set_pHYs((int)param_1,"sPLT chunk too long");
    return;
  }
  local_8 = FUN_0086d880(param_1,local_4 * 10);
  if (local_8 == (void *)0x0) {
    png_set_pHYs((int)param_1,"sPLT chunk requires too much memory");
    return;
  }
  iVar3 = 0;
  if (0 < (int)local_4) {
    iVar4 = 0;
    do {
      puVar5 = (ushort *)((int)local_8 + iVar4);
      if (local_c == '\b') {
        *puVar5 = (ushort)*pbVar7;
        puVar5[1] = (ushort)pbVar7[1];
        puVar5[2] = (ushort)pbVar7[2];
        uVar8 = (ushort)pbVar7[3];
        pbVar7 = pbVar7 + 4;
      }
      else {
        *puVar5 = (ushort)*pbVar7 * 0x100 + (ushort)pbVar7[1];
        puVar5[1] = (ushort)pbVar7[2] * 0x100 + (ushort)pbVar7[3];
        puVar5[2] = (ushort)pbVar7[4] * 0x100 + (ushort)pbVar7[5];
        uVar8 = (ushort)pbVar7[6] * 0x100 + (ushort)pbVar7[7];
        pbVar7 = pbVar7 + 8;
      }
      puVar5[3] = uVar8;
      iVar3 = iVar3 + 1;
      puVar5[4] = (ushort)*pbVar7 * 0x100 + (ushort)pbVar7[1];
      pbVar7 = pbVar7 + 2;
      iVar4 = iVar4 + 10;
    } while (iVar3 < (int)local_4);
  }
  local_10 = puVar2;
  FUN_00876bd0(param_1,param_2,(int)&local_10,1);
  png_write_end((int)param_1,puVar2);
  png_write_end((int)param_1,local_8);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00874ee0 @ 0x00874ee0 (SporeApp(V2).c:696583) [ci_lift, code_label, regvars]
void FUN_00874ee0_ghidra(void)
{
  extern uint LAB_00874fcb();
  extern uint LAB_0087507a();
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint unaff_EBX;
  uint *unaff_ESI;
  uint *puVar13;
  int *unaff_EDI;
  byte bStack0000000f;
  char *in_stack_00000010;
  uint *puStack00000014;
  void *pvStack00000018;
  uint *puStack0000001c;
  int in_stack_00000028;
  
  png_read_data(unaff_EDI);
  png_info_init((int)unaff_EDI,unaff_ESI,unaff_EBX);
  iVar11 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(unaff_EDI,0);
  if (iVar11 != 0) {
    png_write_end((int)unaff_EDI,unaff_ESI);
    return;
  }
  puStack0000001c = (uint *)((int)unaff_ESI + unaff_EBX);
  *(char *)puStack0000001c = '\0';
  cVar1 = (char)*unaff_ESI;
  puStack00000014 = unaff_ESI;
  while (cVar1 != '\0') {
    puStack00000014 = (uint *)((int)puStack00000014 + 1);
    cVar1 = *(char *)puStack00000014;
  }
  if (puStack0000001c <= puStack00000014 + 3) {
    png_set_pHYs((int)unaff_EDI,"Invalid pCAL data");
    png_write_end((int)unaff_EDI,unaff_ESI);
    return;
  }
  cVar1 = *(char *)((int)puStack00000014 + 2);
  cVar2 = *(char *)((int)puStack00000014 + 3);
  cVar3 = *(char *)((int)puStack00000014 + 5);
  cVar4 = *(char *)((int)puStack00000014 + 1);
  uVar9 = puStack00000014[1];
  cVar5 = *(char *)((int)puStack00000014 + 6);
  uVar10 = puStack00000014[2];
  cVar6 = *(char *)((int)puStack00000014 + 7);
  bStack0000000f = *(byte *)((int)puStack00000014 + 9);
  bVar7 = *(byte *)((int)puStack00000014 + 10);
  puStack00000014 = (uint *)((int)puStack00000014 + 0xb);
  if (bStack0000000f == 0) {
    if (bVar7 != 2) {
LAB_00874fcb: ;
      png_set_pHYs((int)unaff_EDI,"Invalid pCAL parameters for equation type");
      png_write_end((int)unaff_EDI,unaff_ESI);
      return;
    }
  }
  else if ((bStack0000000f == 1) || (bStack0000000f == 2)) {
    if (bVar7 != 3) goto LAB_00874fcb;
  }
  else if (bStack0000000f == 3) {
    if (bVar7 != 4) goto LAB_00874fcb;
  }
  else if (3 < bStack0000000f) {
    png_set_pHYs((int)unaff_EDI,"Unrecognized equation type for pCAL chunk");
  }
  cVar8 = (char)*puStack00000014;
  puVar13 = puStack00000014;
  while (cVar8 != '\0') {
    puVar13 = (uint *)((int)puVar13 + 1);
    cVar8 = *(char *)puVar13;
  }
  uVar12 = (uint)bVar7;
  pvStack00000018 = FUN_0086d880(unaff_EDI,uVar12 * 4);
  if (pvStack00000018 == (void *)0x0) {
    png_write_end((int)unaff_EDI,in_stack_00000010);
    png_set_pHYs((int)unaff_EDI,"No memory for pCAL params.");
    return;
  }
  iVar11 = 0;
  if (uVar12 != 0) {
    do {
      puVar13 = (uint *)((int)puVar13 + 1);
      *(uint **)((int)pvStack00000018 + iVar11 * 4) = puVar13;
      while( true ) {
        if (puStack0000001c < puVar13) goto LAB_0087507a;
        if ((char)*puVar13 == '\0') break;
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      if (puStack0000001c < puVar13) {
LAB_0087507a: ;
        png_set_pHYs((int)unaff_EDI,"Invalid pCAL data");
        png_write_end((int)unaff_EDI,in_stack_00000010);
        png_write_end((int)unaff_EDI,pvStack00000018);
        return;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)uVar12);
  }
  FUN_00876460(unaff_EDI,in_stack_00000028,in_stack_00000010,
               CONCAT31(CONCAT21(CONCAT11(cVar4,cVar1),cVar2),(char)uVar9),
               CONCAT31(CONCAT21(CONCAT11(cVar3,cVar5),cVar6),(char)uVar10),bStack0000000f,uVar12,
               (char *)puStack00000014,(int)pvStack00000018);
  png_write_end((int)unaff_EDI,in_stack_00000010);
  png_write_end((int)unaff_EDI,pvStack00000018);
  return;
}

// FUN_00875100 @ 0x00875100 (SporeApp(V2).c:696701)
void FUN_00875100(int *param_1, int param_2, uint param_3)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  double dVar9;
  double dVar10;
  
  iVar3 = param_2;
  piVar2 = param_1;
  if ((param_1[0x1a] & 1U) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before sCAL");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      png_set_pHYs((int)param_1,"Invalid sCAL after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar2,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x4000) != 0)) {
      png_set_pHYs((int)param_1,"Duplicate sCAL chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar2,param_3);
      return;
    }
  }
  uVar4 = param_3;
  puVar5 = FUN_0086d880(piVar2,param_3 + 1);
  if (puVar5 == (uint *)0x0) {
    png_set_pHYs((int)piVar2,"Out of memory while processing sCAL chunk");
    return;
  }
  png_read_data(piVar2);
  png_info_init((int)piVar2,puVar5,uVar4);
  iVar6 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar2,0);
  if (iVar6 != 0) {
    png_write_end((int)piVar2,puVar5);
    return;
  }
  pcVar8 = (char *)(uVar4 + (int)puVar5);
  *pcVar8 = '\0';
  dVar9 = strtod((char *)((int)puVar5 + 1),(char **)&param_1);
  if ((char)*param_1 != '\0') {
    png_set_pHYs((int)piVar2,"malformed width string in sCAL chunk");
    return;
  }
  cVar1 = (char)*puVar5;
  puVar7 = puVar5;
  while (cVar1 != '\0') {
    puVar7 = (uint *)((int)puVar7 + 1);
    cVar1 = *(char *)puVar7;
  }
  if (pcVar8 < (char *)((int)puVar7 + 1)) {
    pcVar8 = "Truncated sCAL chunk";
  }
  else {
    dVar10 = strtod((char *)((int)puVar7 + 1),(char **)&param_1);
    if ((char)*param_1 != '\0') {
      png_set_pHYs((int)piVar2,"malformed height string in sCAL chunk");
      return;
    }
    if ((0.0 < dVar9) && (0.0 < dVar10)) {
      FUN_00876600((int)piVar2,iVar3,(char)*puVar5,dVar9,dVar10);
      png_write_end((int)piVar2,puVar5);
      return;
    }
    pcVar8 = "Invalid sCAL data";
  }
  png_set_pHYs((int)piVar2,pcVar8);
  png_write_end((int)piVar2,puVar5);
  return;
}

// FUN_008751a0 @ 0x008751a0 (SporeApp(V2).c:696781) [ci_lift, regvars, stackref]
void FUN_008751a0_ghidra(void)
{
  undefined4 stack0x0000001c;
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  int *unaff_EDI;
  double dVar4;
  double dStack00000010;
  char *in_stack_0000001c;
  char *pcVar5;
  
  png_read_data(unaff_EDI);
  png_info_init((int)unaff_EDI,unaff_ESI,unaff_EBX);
  iVar2 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(unaff_EDI,0);
  if (iVar2 != 0) {
    png_write_end((int)unaff_EDI,unaff_ESI);
    return;
  }
  *(char *)(unaff_EBX + (int)unaff_ESI) = '\0';
  dStack00000010 = strtod((char *)((int)unaff_ESI + 1),&stack0x0000001c);
  if (*in_stack_0000001c != '\0') {
    png_set_pHYs((int)unaff_EDI,"malformed width string in sCAL chunk");
    return;
  }
  cVar1 = (char)*unaff_ESI;
  puVar3 = unaff_ESI;
  while (cVar1 != '\0') {
    puVar3 = (uint *)((int)puVar3 + 1);
    cVar1 = *(char *)puVar3;
  }
  if ((char *)(unaff_EBX + (int)unaff_ESI) < (char *)((int)puVar3 + 1)) {
    pcVar5 = "Truncated sCAL chunk";
  }
  else {
    dVar4 = strtod((char *)((int)puVar3 + 1),&stack0x0000001c);
    if (*in_stack_0000001c != '\0') {
      png_set_pHYs((int)unaff_EDI,"malformed height string in sCAL chunk");
      return;
    }
    if ((0.0 < dStack00000010) && (0.0 < dVar4)) {
      FUN_00876600((int)unaff_EDI,unaff_EBP,(char)*unaff_ESI,dStack00000010,dVar4);
      png_write_end((int)unaff_EDI,unaff_ESI);
      return;
    }
    pcVar5 = "Invalid sCAL data";
  }
  png_set_pHYs((int)unaff_EDI,pcVar5);
  png_write_end((int)unaff_EDI,unaff_ESI);
  return;
}

// FUN_00876040 @ 0x00876040 (SporeApp(V2).c:697381) [ci_lift, regvars]
void FUN_00876040_ghidra(undefined4 param_1, undefined4 param_2, int param_3, int param_4, double param_5)
{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  float10 fVar1;
  float10 extraout_ST0;
  ulonglong uVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    fVar1 = (float10)param_5;
    if ((float10)21474.83 < fVar1) {
      png_set_pHYs(param_3,"Limiting gamma to 21474.83");
      fVar1 = (float10)21474.83;
      param_1 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    *(float *)(param_4 + 0x28) = (float)fVar1;
    uVar2 = ftol2(param_1,param_2);
    *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 1;
    *(int *)(param_4 + 0xfc) = (int)uVar2;
    if (extraout_ST0 == (float10)0) {
      png_set_pHYs(param_3,"Setting gamma=0");
    }
  }
  return;
}

// FUN_008760c0 @ 0x008760c0 (SporeApp(V2).c:697412)
void FUN_008760c0(int param_1, int param_2, int param_3)
{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 < -0x80000000) {
      if (param_3 < 0) {
        png_set_pHYs(param_1,"Setting negative gamma to zero");
        param_3 = 0;
      }
    }
    else {
      png_set_pHYs(param_1,"Limiting gamma to 21474.83");
      param_3 = 0x7fffffff;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(int *)(param_2 + 0xfc) = param_3;
    *(float *)(param_2 + 0x28) = (float)param_3 * 1e-05;
    if (param_3 == 0) {
      png_set_pHYs(param_1,"Setting gamma=0");
    }
  }
  return;
}

// FUN_00876600 @ 0x00876600 (SporeApp(V2).c:697654)
void FUN_00876600(int param_1, int param_2, uint param_3_, undefined8 param_4, undefined8 param_5)
{
  undefined1 param_3 = (undefined1)param_3_;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
    *(undefined8 *)(param_2 + 0xe0) = param_4;
    *(undefined1 *)(param_2 + 0xdc) = param_3;
    *(undefined8 *)(param_2 + 0xe8) = param_5;
  }
  return;
}

// FUN_00876670 @ 0x00876670 (SporeApp(V2).c:697684)
void FUN_00876670(int *param_1, int param_2, void *param_3, int param_4)
{
  void *_Dst;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if ((param_4 < 0) || (0x100 < param_4)) {
      if (*(char *)(param_2 + 0x19) != '\x03') {
        png_set_pHYs((int)param_1,"Invalid palette length");
        return;
      }
      FUN_0086b250(param_1,"Invalid palette length");
    }
    FUN_0086aaa0((int)param_1,param_2,0x1000,0);
    _Dst = png_warning_240e10(param_1,0x300);
    param_1[0x45] = (int)_Dst;
    memset(_Dst,0,0x300);
    memcpy((void *)param_1[0x45],param_3,param_4 * 3);
    *(int *)(param_2 + 0x10) = param_1[0x45];
    *(short *)(param_1 + 0x46) = (short)param_4;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x1000;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
    *(short *)(param_2 + 0x14) = (short)param_4;
    return;
  }
  return;
}

// FUN_00876840 @ 0x00876840 (SporeApp(V2).c:697752)
void FUN_00876840(int *param_1, int param_2, char *param_3, uint param_4_, void *param_5, size_t param_6)
{
  undefined1 param_4 = (undefined1)param_4_;
  char cVar1;
  char *pcVar2;
  void *_Dst;
  void *_Dst_00;
  
  if ((((param_1 != (int *)0x0) && (param_2 != 0)) && (param_3 != (char *)0x0)) &&
     (param_5 != (void *)0x0)) {
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dst = FUN_0086d880(param_1,(size_t)(pcVar2 + (1 - (int)(param_3 + 1))));
    if (_Dst == (void *)0x0) {
      png_set_pHYs((int)param_1,"Insufficient memory to process iCCP chunk.");
      return;
    }
    memcpy(_Dst,param_3,(size_t)(pcVar2 + (1 - (int)(param_3 + 1))));
    _Dst_00 = FUN_0086d880(param_1,param_6);
    if (_Dst_00 == (void *)0x0) {
      png_write_end((int)param_1,_Dst);
      png_set_pHYs((int)param_1,"Insufficient memory to process iCCP profile.");
      return;
    }
    memcpy(_Dst_00,param_5,param_6);
    FUN_0086aaa0((int)param_1,param_2,0x10,0);
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x10;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
    *(void **)(param_2 + 0xc4) = _Dst;
    *(size_t *)(param_2 + 0xcc) = param_6;
    *(void **)(param_2 + 200) = _Dst_00;
    *(undefined1 *)(param_2 + 0xd0) = param_4;
  }
  return;
}

// png_set_tRNS_272280 @ 0x00876b30 (SporeApp(V2).c:697915)
void png_set_tRNS_272280(int *param_1, int param_2, void *param_3, size_t param_4, undefined4 *param_5)
{
  void *pvVar1;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if (param_3 != (void *)0x0) {
      FUN_0086aaa0((int)param_1,param_2,0x2000,0);
      pvVar1 = png_warning_240e10(param_1,0x100);
      *(void **)(param_2 + 0x4c) = pvVar1;
      param_1[0x62] = (int)pvVar1;
      if ((int)param_4 < 0x101) {
        memcpy(*(void **)(param_2 + 0x4c),param_3,param_4);
      }
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x2000;
    }
    if (param_5 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x50) = *param_5;
      *(undefined4 *)(param_2 + 0x54) = param_5[1];
      *(undefined2 *)(param_2 + 0x58) = *(undefined2 *)(param_5 + 2);
      if (param_4 == 0) {
        param_4 = 1;
      }
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
    *(short *)(param_2 + 0x16) = (short)param_4;
  }
  return;
}

// FUN_00876bd0 @ 0x00876bd0 (SporeApp(V2).c:697947)
void FUN_00876bd0(int *param_1, int param_2, int param_3, int param_4)
{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  void *_Dst;
  char *pcVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  piVar3 = param_1;
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    _Dst = FUN_0086d880(param_1,(*(int *)(param_2 + 0xd8) + param_4) * 0x10);
    if (_Dst == (void *)0x0) {
      png_set_pHYs((int)param_1,"No memory for sPLT palettes.");
      return;
    }
    memcpy(_Dst,*(void **)(param_2 + 0xd4),*(int *)(param_2 + 0xd8) << 4);
    png_write_end((int)param_1,*(void **)(param_2 + 0xd4));
    *(undefined4 *)(param_2 + 0xd4) = 0;
    param_1 = (int *)0x0;
    if (0 < param_4) {
      piVar7 = (int *)(param_3 + 0xc);
      do {
        pcVar4 = (char *)piVar7[-3];
        puVar6 = (undefined4 *)((*(int *)(param_2 + 0xd8) + (int)param_1) * 0x10 + (int)_Dst);
        pcVar1 = pcVar4 + 1;
        do {
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        pvVar5 = FUN_0086d880(piVar3,(size_t)(pcVar4 + (1 - (int)pcVar1)));
        *puVar6 = pvVar5;
        if (pvVar5 == (void *)0x0) {
          png_set_pHYs((int)piVar3,"Out of memory while processing sPLT chunk");
        }
        else {
          memcpy(pvVar5,(void *)piVar7[-3],(size_t)(pcVar4 + (1 - (int)pcVar1)));
          pvVar5 = FUN_0086d880(piVar3,*piVar7 * 10);
          puVar6[2] = pvVar5;
          if (pvVar5 == (void *)0x0) {
            png_set_pHYs((int)piVar3,"Out of memory while processing sPLT chunk");
            png_write_end((int)piVar3,(void *)*puVar6);
            *puVar6 = 0;
          }
          else {
            memcpy(pvVar5,(void *)piVar7[-1],*piVar7 * 10);
            puVar6[3] = *piVar7;
            *(char *)(puVar6 + 1) = (char)piVar7[-2];
          }
        }
        param_1 = (int *)((int)param_1 + 1);
        piVar7 = piVar7 + 4;
      } while ((int)param_1 < param_4);
    }
    *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xd8) + param_4;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x20;
    *(void **)(param_2 + 0xd4) = _Dst;
  }
  return;
}

// FUN_00876d60 @ 0x00876d60 (SporeApp(V2).c:698014)
void FUN_00876d60(int *param_1, int param_2, int param_3, int param_4)
{
  size_t *psVar1;
  void *_Dst;
  void *_Dst_00;
  int iVar2;
  size_t *psVar3;
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (param_4 != 0)) {
    _Dst = FUN_0086d880(param_1,(*(int *)(param_2 + 0xc0) + param_4) * 0x14);
    if (_Dst == (void *)0x0) {
      png_set_pHYs((int)param_1,"Out of memory while processing unknown chunk.");
      return;
    }
    memcpy(_Dst,*(void **)(param_2 + 0xbc),*(int *)(param_2 + 0xc0) * 0x14);
    png_write_end((int)param_1,*(void **)(param_2 + 0xbc));
    iVar2 = 0;
    *(undefined4 *)(param_2 + 0xbc) = 0;
    if (0 < param_4) {
      psVar3 = (size_t *)(param_3 + 0xc);
      do {
        psVar1 = (size_t *)((int)_Dst + (*(int *)(param_2 + 0xc0) + iVar2) * 0x14);
        *psVar1 = psVar3[-3];
        *(undefined1 *)(psVar1 + 1) = 0;
        _Dst_00 = FUN_0086d880(param_1,*psVar3);
        psVar1[2] = (size_t)_Dst_00;
        if (_Dst_00 == (void *)0x0) {
          png_set_pHYs((int)param_1,"Out of memory while processing unknown chunk.");
        }
        else {
          memcpy(_Dst_00,(void *)psVar3[-1],*psVar3);
          psVar1[3] = *psVar3;
          *(char *)(psVar1 + 4) = (char)param_1[0x1a];
        }
        iVar2 = iVar2 + 1;
        psVar3 = psVar3 + 5;
      } while (iVar2 < param_4);
    }
    *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + param_4;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x200;
    *(void **)(param_2 + 0xbc) = _Dst;
  }
  return;
}

// png_set_strip_16 @ 0x00876e90 (SporeApp(V2).c:698062)
void png_set_strip_16(int param_1)
{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x127) < 8)) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 4;
    *(undefined1 *)(param_1 + 0x128) = 8;
  }
  return;
}

// FUN_00876ee0 @ 0x00876ee0 (SporeApp(V2).c:698086)
void FUN_00876ee0(int param_1, byte *param_2)
{
  byte *pbVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 8) == '\0') {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      do {
        *param_2 = ~*param_2;
        param_2 = param_2 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  else if (*(char *)(param_1 + 8) == '\x04') {
    if (*(char *)(param_1 + 9) == '\b') {
      if (*(int *)(param_1 + 4) != 0) {
        iVar2 = (*(int *)(param_1 + 4) - 1U >> 1) + 1;
        do {
          *param_2 = ~*param_2;
          param_2 = param_2 + 2;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        return;
      }
    }
    else if ((*(char *)(param_1 + 9) == '\x10') && (*(int *)(param_1 + 4) != 0)) {
      pbVar1 = param_2 + 1;
      iVar2 = (*(int *)(param_1 + 4) - 1U >> 2) + 1;
      do {
        pbVar1[-1] = ~pbVar1[-1];
        *pbVar1 = ~*pbVar1;
        pbVar1 = pbVar1 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}

// png_do_swap_247730 @ 0x00876f70 (SporeApp(V2).c:698131)
void png_do_swap_247730(int *param_1, undefined1 *param_2)
{
  undefined1 uVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 9) == '\x10') {
    for (iVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
      uVar1 = *param_2;
      *param_2 = param_2[1];
      param_2[1] = uVar1;
      param_2 = param_2 + 2;
    }
  }
  return;
}

// png_do_bgr @ 0x00876fb0 (SporeApp(V2).c:698150)
void png_do_bgr(int param_1, byte *param_2)
{
  byte bVar1;
  byte *pbVar2;
  undefined *puVar3;
  
  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 < 8) {
    pbVar2 = param_2 + *(int *)(param_1 + 4);
    if (bVar1 == 1) {
      puVar3 = &DAT_01423860;
    }
    else if (bVar1 == 2) {
      puVar3 = &DAT_01423960;
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar3 = &DAT_01423a60;
    }
    for (; param_2 < pbVar2; param_2 = param_2 + 1) {
      *param_2 = puVar3[*param_2];
    }
  }
  return;
}

// FUN_00877000 @ 0x00877000 (SporeApp(V2).c:698181)
void FUN_00877000(uint *param_1, undefined1 *param_2, uint param_3)
{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  cVar1 = (char)param_1[2];
  uVar2 = *param_1;
  cVar4 = (char)param_3;
  if (((cVar1 == '\x02') || ((cVar1 == '\x06' && ((param_3 & 0x400000) != 0)))) &&
     (*(char *)((int)param_1 + 10) == '\x04')) {
    if (*(char *)((int)param_1 + 9) == '\b') {
      uVar6 = uVar2;
      puVar3 = param_2;
      if (cVar4 < '\0') {
        if (1 < uVar2) {
          iVar5 = uVar2 - 1;
          do {
            puVar3[3] = param_2[4];
            puVar3[4] = param_2[5];
            puVar3[5] = param_2[6];
            iVar5 = iVar5 + -1;
            param_2 = param_2 + 4;
            puVar3 = puVar3 + 3;
          } while (iVar5 != 0);
          *(undefined1 *)((int)param_1 + 0xb) = 0x18;
          param_1[1] = uVar2 * 3;
          *(undefined1 *)((int)param_1 + 10) = 3;
          goto LAB_00877236;
        }
      }
      else {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = puVar3[1];
          param_2[1] = puVar3[2];
          param_2[2] = puVar3[3];
          param_2 = param_2 + 3;
          puVar3 = puVar3 + 4;
        }
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x18;
      param_1[1] = uVar2 * 3;
      *(undefined1 *)((int)param_1 + 10) = 3;
    }
    else {
      uVar6 = uVar2;
      puVar3 = param_2;
      if (cVar4 < '\0') {
        if (1 < uVar2) {
          iVar5 = uVar2 - 1;
          do {
            param_2[6] = puVar3[8];
            param_2[7] = puVar3[9];
            param_2[8] = puVar3[10];
            param_2[9] = puVar3[0xb];
            param_2[10] = puVar3[0xc];
            param_2[0xb] = puVar3[0xd];
            iVar5 = iVar5 + -1;
            param_2 = param_2 + 6;
            puVar3 = puVar3 + 8;
          } while (iVar5 != 0);
        }
      }
      else {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = puVar3[2];
          param_2[1] = puVar3[3];
          param_2[2] = puVar3[4];
          param_2[3] = puVar3[5];
          param_2[4] = puVar3[6];
          param_2[5] = puVar3[7];
          param_2 = param_2 + 6;
          puVar3 = puVar3 + 8;
        }
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x30;
      param_1[1] = uVar2 * 6;
      *(undefined1 *)((int)param_1 + 10) = 3;
    }
    goto LAB_00877236;
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x04') goto LAB_00877236;
    if ((param_3 & 0x400000) == 0) {
      return;
    }
  }
  if (*(char *)((int)param_1 + 10) == '\x02') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      uVar6 = uVar2;
      puVar3 = param_2;
      if (cVar4 < '\0') {
        if (uVar2 != 0) {
          do {
            *puVar3 = *param_2;
            param_2 = param_2 + 2;
            uVar6 = uVar6 - 1;
            puVar3 = puVar3 + 1;
          } while (uVar6 != 0);
          *(undefined1 *)((int)param_1 + 0xb) = 8;
          param_1[1] = uVar2;
          goto LAB_00877232;
        }
      }
      else {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = puVar3[1];
          param_2 = param_2 + 1;
          puVar3 = puVar3 + 2;
        }
      }
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = uVar2;
    }
    else {
      uVar6 = uVar2;
      puVar3 = param_2;
      if (cVar4 < '\0') {
        if (1 < uVar2) {
          iVar5 = uVar2 - 1;
          do {
            param_2[2] = puVar3[4];
            param_2[3] = puVar3[5];
            iVar5 = iVar5 + -1;
            param_2 = param_2 + 2;
            puVar3 = puVar3 + 4;
          } while (iVar5 != 0);
        }
      }
      else {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = puVar3[2];
          param_2[1] = puVar3[3];
          param_2 = param_2 + 2;
          puVar3 = puVar3 + 4;
        }
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      param_1[1] = uVar2 * 2;
    }
  LAB_00877232: ;
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
LAB_00877236: ;
  if ((param_3 & 0x400000) != 0) {
    *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
  }
  return;
}

// png_do_bgr_2479e0 @ 0x00877250 (SporeApp(V2).c:698336)
void png_do_bgr_2479e0(int *param_1, undefined1 *param_2)
{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar4 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        if (iVar4 != 0) {
          do {
            uVar2 = *param_2;
            *param_2 = param_2[2];
            param_2[2] = uVar2;
            param_2 = param_2 + 3;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          return;
        }
      }
      else if ((bVar1 == 6) && (iVar4 != 0)) {
        do {
          uVar2 = *param_2;
          *param_2 = param_2[2];
          param_2[2] = uVar2;
          param_2 = param_2 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        return;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        if (iVar4 != 0) {
          puVar3 = param_2 + 1;
          do {
            uVar2 = puVar3[-1];
            puVar3[-1] = puVar3[3];
            puVar3[3] = uVar2;
            uVar2 = *puVar3;
            *puVar3 = puVar3[4];
            puVar3[4] = uVar2;
            puVar3 = puVar3 + 6;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          return;
        }
      }
      else if ((bVar1 == 6) && (iVar4 != 0)) {
        puVar3 = param_2 + 1;
        do {
          uVar2 = puVar3[-1];
          puVar3[-1] = puVar3[3];
          puVar3[3] = uVar2;
          uVar2 = *puVar3;
          *puVar3 = puVar3[4];
          puVar3[4] = uVar2;
          puVar3 = puVar3 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  }
  return;
}

// FUN_00877350 @ 0x00877350 (SporeApp(V2).c:698423)
void FUN_00877350(int *param_1, void *param_2, size_t param_3)
{
  size_t sVar1;
  
  if (param_1 != (int *)0x0) {
    sVar1 = fwrite(param_2,1,param_3,(FILE *)param_1[0x15]);
    if (sVar1 != param_3) {
      FUN_0086b250(param_1,"Write Error");
    }
  }
  return;
}

// FUN_00877390 @ 0x00877390 (SporeApp(V2).c:698439) [ci_lift, vcall_unknown_this]
void FUN_00877390_ghidra(int param_1)
{
  if (*(code **)(param_1 + 0x14c) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008773a2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(param_1 + 0x14c))();
    return;
  }
  return;
}

// FUN_00877440 @ 0x00877440 (SporeApp(V2).c:698481) [code_label]
void FUN_00877440(int *param_1, byte *param_2, int param_3)
{
  extern uint LAB_0087753a();
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  
  if (*(char *)((int)param_1 + 9) != '\b') {
    return;
  }
  if (*(char *)((int)param_1 + 10) != '\x01') {
    return;
  }
  pbVar5 = param_2;
  if (param_3 == 1) {
    iVar6 = *param_1;
    uVar4 = 0;
    uVar3 = 0x80;
    if (iVar6 == 0) goto LAB_0087753a;
    do {
      if (*param_2 != 0) {
        uVar4 = uVar4 | uVar3;
      }
      param_2 = param_2 + 1;
      if (uVar3 < 2) {
        *pbVar5 = (byte)uVar4;
        pbVar5 = pbVar5 + 1;
        uVar3 = 0x80;
        uVar4 = 0;
      }
      else {
        uVar3 = (int)uVar3 >> 1;
      }
      bVar1 = (byte)uVar4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    bVar7 = uVar3 == 0x80;
  }
  else if (param_3 == 2) {
    iVar6 = *param_1;
    uVar3 = 0;
    iVar2 = 6;
    if (iVar6 == 0) goto LAB_0087753a;
    do {
      uVar3 = uVar3 | (*param_2 & 3) << ((byte)iVar2 & 0x1f);
      if (iVar2 == 0) {
        *pbVar5 = (byte)uVar3;
        pbVar5 = pbVar5 + 1;
        iVar2 = 6;
        uVar3 = 0;
      }
      else {
        iVar2 = iVar2 + -2;
      }
      bVar1 = (byte)uVar3;
      param_2 = param_2 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    bVar7 = iVar2 == 6;
  }
  else {
    if (param_3 != 4) goto LAB_0087753a;
    iVar6 = *param_1;
    uVar3 = 0;
    iVar2 = 4;
    if (iVar6 == 0) goto LAB_0087753a;
    do {
      uVar3 = uVar3 | (*param_2 & 0xf) << ((byte)iVar2 & 0x1f);
      if (iVar2 == 0) {
        *pbVar5 = (byte)uVar3;
        pbVar5 = pbVar5 + 1;
        iVar2 = 4;
        uVar3 = 0;
      }
      else {
        iVar2 = iVar2 + -4;
      }
      bVar1 = (byte)uVar3;
      param_2 = param_2 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    bVar7 = iVar2 == 4;
  }
  if (!bVar7) {
    *pbVar5 = bVar1;
  }
LAB_0087753a: ;
  *(char *)((int)param_1 + 9) = (char)param_3;
  bVar1 = (char)param_3 * *(char *)((int)param_1 + 10);
  *(byte *)((int)param_1 + 0xb) = bVar1;
  if (bVar1 < 8) {
    param_1[1] = (uint)bVar1 * *param_1 + 7 >> 3;
    return;
  }
  param_1[1] = (uint)(bVar1 >> 3) * *param_1;
  return;
}

// FUN_00877570 @ 0x00877570 (SporeApp(V2).c:698585) [frame]
void FUN_00877570(int *param_1, byte *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x38);
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_20 GHIDRA_FARR(uint, [4], 0x20)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(byte *)(param_1 + 2) != 3) {
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      iVar10 = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      local_20[0] = (uint)param_3[3];
      uVar4 = 1;
    }
    else {
      uVar4 = (uint)*(byte *)((int)param_1 + 9);
      iVar10 = uVar4 - *param_3;
      local_20[0] = (uint)*param_3;
      local_20[1] = (uint)param_3[1];
      local_10[1] = uVar4 - param_3[1];
      local_10[2] = uVar4 - param_3[2];
      local_20[2] = (uint)param_3[2];
      uVar4 = 3;
    }
    local_10[0] = iVar10;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      bVar1 = param_3[4];
      local_10[uVar4] = (uint)*(byte *)((int)param_1 + 9) - (uint)bVar1;
      local_20[uVar4] = (uint)bVar1;
      uVar4 = uVar4 + 1;
    }
    bVar1 = *(byte *)((int)param_1 + 9);
    if (bVar1 < 8) {
      local_34 = param_1[1];
      if ((param_3[3] == 1) && (bVar1 == 2)) {
        GHIDRA_PART(uchar, param_1, 0) = 0x55;
      }
      else if ((bVar1 != 4) || (GHIDRA_PART(uchar, param_1, 0) = 0x11, param_3[3] != 3)) {
        GHIDRA_PART(uchar, param_1, 0) = 0xff;
      }
      if (local_34 != 0) {
        do {
          bVar1 = *param_2;
          *param_2 = 0;
          if ((int)-local_20[0] < iVar10) {
            iVar8 = -iVar10;
            iVar9 = iVar10;
            do {
              if (iVar9 < 1) {
                bVar5 = bVar1 >> ((byte)iVar8 & 0x1f) & (byte)param_1;
              }
              else {
                bVar5 = bVar1 << ((byte)iVar9 & 0x1f);
              }
              iVar9 = iVar9 - local_20[0];
              *param_2 = *param_2 | bVar5;
              iVar8 = iVar8 + local_20[0];
            } while ((int)-local_20[0] < iVar9);
          }
          param_2 = param_2 + 1;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
        return;
      }
    }
    else if (bVar1 == 8) {
      uVar6 = *param_1 * uVar4;
      local_34 = 0;
      if (uVar6 != 0) {
        do {
          uVar7 = local_34 % uVar4;
          bVar1 = *param_2;
          uVar2 = local_20[uVar7];
          *param_2 = 0;
          iVar10 = local_10[uVar7];
          if ((int)-uVar2 < iVar10) {
            uVar7 = local_20[uVar7];
            iVar9 = -iVar10;
            do {
              if (iVar10 < 1) {
                bVar5 = bVar1 >> ((byte)iVar9 & 0x1f);
              }
              else {
                bVar5 = bVar1 << ((byte)iVar10 & 0x1f);
              }
              iVar10 = iVar10 - uVar2;
              *param_2 = *param_2 | bVar5;
              iVar9 = iVar9 + uVar2;
            } while ((int)-uVar7 < iVar10);
          }
          local_34 = local_34 + 1;
          param_2 = param_2 + 1;
        } while (local_34 < uVar6);
        return;
      }
    }
    else {
      uVar6 = *param_1 * uVar4;
      local_2c = 0;
      if (uVar6 != 0) {
        do {
          uVar2 = local_20[local_2c % uVar4];
          uVar3 = (ushort)*param_2 * 0x100 + (ushort)param_2[1];
          param_1 = (int *)0x0;
          GHIDRA_PART(ushort, param_1, 0) = 0;
          iVar10 = local_10[local_2c % uVar4];
          if ((int)-uVar2 < iVar10) {
            iVar9 = -iVar10;
            do {
              if (iVar10 < 1) {
                param_1 = (int *)(uint)(ushort)((ushort)param_1 | uVar3 >> ((byte)iVar9 & 0x1f));
              }
              else {
                param_1 = (int *)((uint)param_1 | (uint)uVar3 << ((byte)iVar10 & 0x1f));
              }
              iVar10 = iVar10 - uVar2;
              iVar9 = iVar9 + uVar2;
            } while ((int)-uVar2 < iVar10);
          }
          *param_2 = (byte)((ushort)param_1 >> 8);
          local_2c = local_2c + 1;
          param_2[1] = (byte)param_1;
          param_2 = param_2 + 2;
        } while (local_2c < uVar6);
      }
    }
  }
  return;
}
#undef local_34
#undef local_2c
#undef local_20
#undef local_10

// FUN_00877810 @ 0x00877810 (SporeApp(V2).c:698727)
void FUN_00877810(int *param_1, undefined1 *param_2)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar4 = *param_1;
      puVar3 = param_2;
      if (iVar4 != 0) {
        do {
          uVar1 = *param_2;
          *puVar3 = param_2[1];
          puVar3[1] = param_2[2];
          puVar3[2] = param_2[3];
          puVar3[3] = uVar1;
          param_2 = param_2 + 4;
          iVar4 = iVar4 + -1;
          puVar3 = puVar3 + 4;
        } while (iVar4 != 0);
        return;
      }
    }
    else {
      iVar4 = *param_1;
      puVar3 = param_2;
      if (iVar4 != 0) {
        do {
          uVar1 = *param_2;
          uVar2 = param_2[1];
          *puVar3 = param_2[2];
          puVar3[1] = param_2[3];
          puVar3[2] = param_2[4];
          puVar3[3] = param_2[5];
          puVar3[4] = param_2[6];
          puVar3[5] = param_2[7];
          puVar3[6] = uVar1;
          puVar3[7] = uVar2;
          param_2 = param_2 + 8;
          puVar3 = puVar3 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar4 = *param_1;
      puVar3 = param_2;
      if (iVar4 != 0) {
        do {
          uVar1 = *param_2;
          *puVar3 = param_2[1];
          puVar3[1] = uVar1;
          param_2 = param_2 + 2;
          iVar4 = iVar4 + -1;
          puVar3 = puVar3 + 2;
        } while (iVar4 != 0);
        return;
      }
    }
    else {
      puVar3 = param_2;
      for (iVar4 = *param_1; iVar4 != 0; iVar4 = iVar4 + -1) {
        uVar1 = *param_2;
        uVar2 = param_2[1];
        *puVar3 = param_2[2];
        puVar3[1] = param_2[3];
        puVar3[2] = uVar1;
        puVar3[3] = uVar2;
        param_2 = param_2 + 4;
        puVar3 = puVar3 + 4;
      }
    }
  }
  return;
}

// FUN_00877930 @ 0x00877930 (SporeApp(V2).c:698811)
void FUN_00877930(int *param_1, undefined1 *param_2)
{
  int iVar1;
  undefined1 *puVar2;
  
  if ((char)param_1[2] == '\x06') {
    iVar1 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar1 != 0) {
        do {
          iVar1 = iVar1 + -1;
          param_2[3] = -1 - param_2[3];
          param_2 = param_2 + 4;
        } while (iVar1 != 0);
        return;
      }
    }
    else if (iVar1 != 0) {
      do {
        param_2[6] = -1 - param_2[6];
        iVar1 = iVar1 + -1;
        param_2[7] = -1 - param_2[7];
        param_2 = param_2 + 8;
      } while (iVar1 != 0);
      return;
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar1 = *param_1;
      puVar2 = param_2;
      if (iVar1 != 0) {
        do {
          *param_2 = *puVar2;
          param_2[1] = -1 - puVar2[1];
          param_2 = param_2 + 2;
          iVar1 = iVar1 + -1;
          puVar2 = puVar2 + 2;
        } while (iVar1 != 0);
        return;
      }
    }
    else {
      for (iVar1 = *param_1; iVar1 != 0; iVar1 = iVar1 + -1) {
        param_2[2] = -1 - param_2[2];
        param_2[3] = -1 - param_2[3];
        param_2 = param_2 + 4;
      }
    }
  }
  return;
}

// FUN_008779e0 @ 0x008779e0 (SporeApp(V2).c:698867)
void FUN_008779e0(int *param_1, int param_2)
{
  byte bVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar5 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        iVar7 = 3;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        iVar7 = 4;
      }
      if (iVar5 != 0) {
        pcVar2 = (char *)(param_2 + 2);
        do {
          pcVar2[-2] = pcVar2[-2] - pcVar2[-1];
          *pcVar2 = *pcVar2 - pcVar2[-1];
          pcVar2 = pcVar2 + iVar7;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        return;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        iVar7 = 6;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        iVar7 = 8;
      }
      if (iVar5 != 0) {
        puVar3 = (undefined1 *)(param_2 + 1);
        do {
          uVar4 = (uint)CONCAT11(puVar3[-1],*puVar3) - (uint)CONCAT11(puVar3[1],puVar3[2]) & 0xffff;
          uVar6 = (uint)CONCAT11(puVar3[3],puVar3[4]) - (uint)CONCAT11(puVar3[1],puVar3[2]) & 0xffff
          ;
          *puVar3 = (char)uVar4;
          puVar3[-1] = (char)(uVar4 >> 8);
          puVar3[3] = (char)(uVar6 >> 8);
          puVar3[4] = (char)uVar6;
          puVar3 = puVar3 + iVar7;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
  }
  return;
}

// FUN_00877d30 @ 0x00877d30 (SporeApp(V2).c:699026) [ci_lift]
void FUN_00877d30_ghidra(int *param_1)
{
  C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  if (*(byte *)(param_1 + 0x4b) < 3) {
    param_1[0x1a] = param_1[0x1a] | 0x1000;
  }
  return;
}

// FUN_00877da0 @ 0x00877da0 (SporeApp(V2).c:699038) [ci_lift, frame, regvars]
int FUN_00877da0_ghidra(int param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  int in_EAX;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *unaff_EDI;
  char *pcVar6;
#define local_34 GHIDRA_FARR(char, [52], 0x34)
  
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  if (in_EAX != -1) {
    if (2 < in_EAX) {
      _snprintf(local_34,0x32,"Unknown compression type %d");
      png_set_pHYs((int)param_2,local_34);
    }
    param_2[0x1e] = param_1;
    param_2[0x1d] = param_3;
    param_2[0x21] = param_2[0x2c];
    param_2[0x20] = param_2[0x2b];
    do {
      uVar1 = FUN_00866f00(param_2 + 0x1d,0);
      if (uVar1 != 0) {
        pcVar6 = (char *)param_2[0x23];
        if (pcVar6 == (char *)0x0) {
          pcVar6 = "zlib error";
        }
        FUN_0086b250(param_2,pcVar6);
      }
      if (param_2[0x21] == 0) {
        iVar5 = unaff_EDI[3];
        if (iVar5 <= unaff_EDI[2]) {
          pvVar4 = (void *)unaff_EDI[4];
          iVar2 = unaff_EDI[2] + 4;
          unaff_EDI[3] = iVar2;
          if (pvVar4 == (void *)0x0) {
            pvVar4 = png_warning_240e10(param_2,iVar2 * 4);
            unaff_EDI[4] = (int)pvVar4;
          }
          else {
            pvVar3 = png_warning_240e10(param_2,iVar2 * 4);
            unaff_EDI[4] = (int)pvVar3;
            memcpy(pvVar3,pvVar4,iVar5 * 4);
            png_write_end((int)param_2,pvVar4);
          }
        }
        pvVar4 = png_warning_240e10(param_2,param_2[0x2c]);
        *(void **)(unaff_EDI[4] + unaff_EDI[2] * 4) = pvVar4;
        memcpy(*(void **)(unaff_EDI[4] + unaff_EDI[2] * 4),(void *)param_2[0x2b],param_2[0x2c]);
        unaff_EDI[2] = unaff_EDI[2] + 1;
        param_2[0x21] = param_2[0x2c];
        param_2[0x20] = param_2[0x2b];
      }
    } while (param_2[0x1e] != 0);
    while( true ) {
      while (uVar1 = FUN_00866f00(param_2 + 0x1d,4), uVar1 == 0) {
        if (param_2[0x21] == 0) {
          iVar5 = unaff_EDI[3];
          if (iVar5 <= unaff_EDI[2]) {
            pvVar4 = (void *)unaff_EDI[4];
            iVar2 = unaff_EDI[2] + 4;
            unaff_EDI[3] = iVar2;
            if (pvVar4 == (void *)0x0) {
              pvVar4 = png_warning_240e10(param_2,iVar2 * 4);
              unaff_EDI[4] = (int)pvVar4;
            }
            else {
              pvVar3 = png_warning_240e10(param_2,iVar2 * 4);
              unaff_EDI[4] = (int)pvVar3;
              memcpy(pvVar3,pvVar4,iVar5 * 4);
              png_write_end((int)param_2,pvVar4);
            }
          }
          pvVar4 = png_warning_240e10(param_2,param_2[0x2c]);
          *(void **)(unaff_EDI[4] + unaff_EDI[2] * 4) = pvVar4;
          memcpy(*(void **)(unaff_EDI[4] + unaff_EDI[2] * 4),(void *)param_2[0x2b],param_2[0x2c]);
          unaff_EDI[2] = unaff_EDI[2] + 1;
          param_2[0x21] = param_2[0x2c];
          param_2[0x20] = param_2[0x2b];
        }
      }
      if (uVar1 == 1) break;
      if ((char *)param_2[0x23] == (char *)0x0) {
        FUN_0086b250(param_2,"zlib error");
      }
      else {
        FUN_0086b250(param_2,(char *)param_2[0x23]);
      }
    }
    uVar1 = param_2[0x2c];
    iVar5 = unaff_EDI[2] * uVar1;
    if ((uint)param_2[0x21] < uVar1) {
      iVar5 = iVar5 + (uVar1 - param_2[0x21]);
    }
    return iVar5;
  }
  *unaff_EDI = param_3;
  unaff_EDI[1] = param_1;
  return param_1;
}
#undef local_34

// FUN_00878020 @ 0x00878020 (SporeApp(V2).c:699148) [ci_lift, regvars]
void FUN_00878020_ghidra(void)
{
  uint *puVar1;
  undefined4 *in_EAX;
  uint uVar2;
  int iVar3;
  int *unaff_ESI;
  
  if ((uint *)*in_EAX == (uint *)0x0) {
    iVar3 = 0;
    if (0 < (int)in_EAX[2]) {
      do {
        puVar1 = *(uint **)(in_EAX[4] + iVar3 * 4);
        if ((puVar1 != (uint *)0x0) && (unaff_ESI[0x2c] != 0)) {
          png_info_init((int)unaff_ESI,puVar1,unaff_ESI[0x2c]);
          C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(unaff_ESI);
        }
        png_write_end((int)unaff_ESI,*(void **)(in_EAX[4] + iVar3 * 4));
        *(undefined4 *)(in_EAX[4] + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)in_EAX[2]);
    }
    if (in_EAX[3] != 0) {
      png_write_end((int)unaff_ESI,(void *)in_EAX[4]);
    }
    in_EAX[4] = 0;
    if ((uint)unaff_ESI[0x21] < (uint)unaff_ESI[0x2c]) {
      uVar2 = unaff_ESI[0x2c] - unaff_ESI[0x21];
      if (((uint *)unaff_ESI[0x2b] != (uint *)0x0) && (uVar2 != 0)) {
        png_info_init((int)unaff_ESI,(uint *)unaff_ESI[0x2b],uVar2);
        C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(unaff_ESI);
      }
    }
    FUN_00868550((int)(unaff_ESI + 0x1d));
    unaff_ESI[0x28] = 0;
  }
  else if ((unaff_ESI != (int *)0x0) && (in_EAX[1] != 0)) {
    png_info_init((int)unaff_ESI,(uint *)*in_EAX,in_EAX[1]);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(unaff_ESI);
    return;
  }
  return;
}

// FUN_00878b50 @ 0x00878b50 (SporeApp(V2).c:699709) [ci_lift, frame, unknown_ret]
undefined4 FUN_00878b50_ghidra(uint *param_1, undefined1 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x48);
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *_Src;
  int iVar8;
  uint uVar9;
  bool bVar10;
#define local_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define local_38 GHIDRA_FARR(uint, [14], 0x38)
  
  uVar4 = param_3;
  uVar6 = 0;
  local_38[8] = 4;
  local_38[2] = 4;
  local_38[3] = 4;
  local_38[7] = 0;
  local_38[9] = 0;
  local_38[10] = 2;
  local_38[0xb] = 0;
  local_38[0xc] = 1;
  local_38[0xd] = 0;
  local_38[0] = 8;
  local_38[1] = 8;
  local_38[4] = 2;
  local_38[5] = 2;
  local_38[6] = 1;
  if (5 < (int)param_3) {
    return GHIDRA_UNKNOWN_RET;
  }
  bVar1 = *(byte *)((int)param_1 + 0xb);
  if (bVar1 == 1) {
    uVar7 = *param_1;
    uVar2 = local_38[param_3 + 7];
    local_44 = param_2;
    iVar8 = 7;
    uVar3 = uVar2;
    if (uVar7 <= uVar2) goto LAB_00878dac;
    do {
      uVar6 = uVar6 | ((byte)param_2[uVar3 >> 3] >> (7 - ((byte)uVar3 & 7) & 0x1f) & 1) <<
                      ((byte)iVar8 & 0x1f);
      if (iVar8 == 0) {
        iVar8 = 7;
        *local_44 = (char)uVar6;
        local_44 = local_44 + 1;
        uVar6 = 0;
      }
      else {
        iVar8 = iVar8 + -1;
      }
      uVar5 = (undefined1)uVar6;
      uVar3 = uVar3 + local_38[param_3];
    } while (uVar3 < uVar7);
    bVar10 = iVar8 == 7;
    param_3 = uVar2;
  }
  else {
    if (bVar1 == 2) {
      uVar7 = *param_1;
      uVar2 = local_38[param_3 + 7];
      local_44 = param_2;
      iVar8 = 6;
      uVar3 = uVar2;
      if (uVar2 < uVar7) {
        do {
          uVar6 = uVar6 | ((byte)param_2[uVar3 >> 2] >>
                           (('\x03' - ((byte)uVar3 & 3)) * '\x02' & 0x1f) & 3) <<
                          ((byte)iVar8 & 0x1f);
          if (iVar8 == 0) {
            iVar8 = 6;
            *local_44 = (char)uVar6;
            local_44 = local_44 + 1;
            uVar6 = 0;
          }
          else {
            iVar8 = iVar8 + -2;
          }
          uVar3 = uVar3 + local_38[param_3];
        } while (uVar3 < uVar7);
        if (iVar8 != 6) {
          *local_44 = (char)uVar6;
        }
      }
      goto LAB_00878dac;
    }
    if (bVar1 != 4) {
      uVar6 = *param_1;
      uVar2 = local_38[param_3 + 7];
      uVar7 = (uint)(bVar1 >> 3);
      if (uVar2 < uVar6) {
        uVar3 = local_38[param_3];
        _Src = param_2 + uVar2 * uVar7;
        uVar9 = uVar2;
        do {
          if (param_2 != _Src) {
            memcpy(param_2,_Src,uVar7);
          }
          uVar9 = uVar9 + local_38[param_3];
          param_2 = param_2 + uVar7;
          _Src = _Src + uVar3 * uVar7;
        } while (uVar9 < uVar6);
      }
      goto LAB_00878dac;
    }
    uVar7 = *param_1;
    uVar2 = local_38[param_3 + 7];
    local_44 = param_2;
    iVar8 = 4;
    uVar3 = uVar2;
    if (uVar7 <= uVar2) goto LAB_00878dac;
    do {
      uVar6 = uVar6 | ((byte)param_2[uVar3 >> 1] >> (((byte)uVar3 & 1) * -4 + 4 & 0x1f) & 0xf) <<
                      ((byte)iVar8 & 0x1f);
      if (iVar8 == 0) {
        iVar8 = 4;
        *local_44 = (char)uVar6;
        local_44 = local_44 + 1;
        uVar6 = 0;
      }
      else {
        iVar8 = iVar8 + -4;
      }
      uVar5 = (undefined1)uVar6;
      uVar3 = uVar3 + local_38[param_3];
    } while (uVar3 < uVar7);
    bVar10 = iVar8 == 4;
    param_3 = uVar2;
  }
  uVar2 = param_3;
  if (!bVar10) {
    *local_44 = uVar5;
  }
LAB_00878dac: ;
  param_3 = uVar2;
  uVar4 = ((local_38[uVar4] - param_3) + -1 + *param_1) / local_38[uVar4];
  bVar1 = *(byte *)((int)param_1 + 0xb);
  *param_1 = uVar4;
  if (bVar1 < 8) {
    param_1[1] = bVar1 * uVar4 + 7 >> 3;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[1] = (bVar1 >> 3) * uVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_38

// FUN_008792a0 @ 0x008792a0 (SporeApp(V2).c:700051) [frame]
void FUN_008792a0(int *param_1, uint *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = 0x49;
  local_7 = 0x44;
  local_6 = 0x41;
  local_5 = 0x54;
  local_4 = 0;
  if (((*(byte *)(param_1 + 0x1a) & 4) == 0) && ((char)param_1[0x98] == '\0')) {
    bVar3 = (byte)*param_2;
    if (((bVar3 & 0xf) == 8) && ((bVar3 & 0xf0) < 0x71)) {
      if (((1 < param_3) && ((uint)param_1[0x33] < 0x4000)) && ((uint)param_1[0x32] < 0x4000)) {
        uVar2 = ((uint)*(byte *)((int)param_1 + 0x12a) * (uint)*(byte *)((int)param_1 + 0x127) *
                 param_1[0x32] + 0xf >> 3) * param_1[0x33];
        uVar5 = (uint)(bVar3 >> 4);
        uVar4 = 1 << (bVar3 >> 4) + 7;
        if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
          do {
            if (uVar4 < 0x100) break;
            uVar4 = uVar4 >> 1;
            uVar5 = uVar5 - 1;
          } while (uVar2 < uVar4 || uVar2 - uVar4 == 0);
        }
        uVar2 = uVar5 << 4 | 8;
        cVar1 = (char)uVar2;
        if ((char)*param_2 != cVar1) {
          bVar3 = *(byte *)((int)param_2 + 1) & 0xe0;
          *(char *)param_2 = cVar1;
          *(byte *)((int)param_2 + 1) =
               (bVar3 - (char)((ulonglong)(uVar2 * 0x100 + (uint)bVar3) % 0x1f)) + '\x1f';
        }
      }
    }
    else {
      FUN_0086b250(param_1,"Invalid zlib compression method or flags in IDAT");
    }
  }
  png_write_chunk(param_1,(uint *)&local_8,param_2,param_3);
  param_1[0x1a] = param_1[0x1a] | 4;
  return;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// FUN_008795d0 @ 0x008795d0 (SporeApp(V2).c:700192) [ci_lift, frame]
void FUN_008795d0_ghidra(int *param_1, uint *param_2, int param_3, undefined1 *param_4, int param_5)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_1b GHIDRA_FVAR(undefined1, 0x1b)
#define local_1a GHIDRA_FVAR(undefined1, 0x1a)
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = 0;
  local_1b = 0x43;
  local_1a = 0x43;
  local_1c = 0x69;
  local_19 = 0x50;
  local_18 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_2 != (uint *)0x0) {
    uVar2 = C_0CJ_IDAIANNL_keyword_5length_5must_5be_51_5_9_579_5ch(param_1,(byte *)param_2,(int *)&param_2);
    if (uVar2 != 0) {
      if (param_3 != 0) {
        png_set_pHYs((int)param_1,"Unknown compression type in iCCP chunk");
      }
      if (param_4 == (undefined1 *)0x0) {
        iVar4 = 0;
      }
      else {
        if (3 < param_5) {
          iVar4 = CONCAT31(CONCAT21(CONCAT11(*param_4,param_4[1]),param_4[2]),param_4[3]);
        }
        if (param_5 < iVar4) {
          png_set_pHYs((int)param_1,"Embedded profile length too large in iCCP chunk");
          return;
        }
        iVar3 = param_5;
        if (iVar4 < param_5) {
          png_set_pHYs((int)param_1,"Truncating profile to actual length in iCCP chunk");
          iVar3 = iVar4;
        }
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = FUN_00877da0(iVar3,param_1,(int)param_4);
        }
      }
      C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_1c);
      puVar1 = param_2;
      *(undefined1 *)((int)param_2 + uVar2 + 1) = 0;
      png_write_chunk_end(param_1,param_2,uVar2 + 2);
      if (iVar4 != 0) {
        FUN_00878020();
      }
      png_write_chunk_end_5d7dd0(param_1);
      png_write_end((int)param_1,puVar1);
      return;
    }
  }
  png_set_pHYs((int)param_1,"Empty keyword in iCCP chunk");
  return;
}
#undef local_1c
#undef local_1b
#undef local_1a
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00879720 @ 0x00879720 (SporeApp(V2).c:700266) [ci_lift, frame]
void FUN_00879720_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_14 = 0x73;
  local_13 = 0x50;
  local_12 = 0x4c;
  local_11 = 0x54;
  uVar1 = (uint)(*(char *)(param_2 + 1) != '\b') * 4 + 6;
  local_10 = 0;
  if ((byte *)*param_2 != (byte *)0x0) {
    uVar2 = C_0CJ_IDAIANNL_keyword_5length_5must_5be_51_5_9_579_5ch(param_1,(byte *)*param_2,(int *)&local_18);
    if (uVar2 != 0) {
      C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_14);
      if (param_1 != (int *)0x0) {
        if ((local_18 != (uint *)0x0) && (uVar2 + 1 != 0)) {
          png_info_init((int)param_1,local_18,uVar2 + 1);
          C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
        }
        if ((param_1 != (int *)0x0) && (param_2 + 1 != (uint *)0x0)) {
          png_info_init((int)param_1,param_2 + 1,1);
          C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
        }
      }
      puVar3 = (undefined2 *)param_2[2];
      if (puVar3 < puVar3 + param_2[3] * 5) {
        do {
          if (*(char *)(param_2 + 1) == '\b') {
            local_c = *(undefined1 *)puVar3;
            local_b = *(undefined1 *)(puVar3 + 1);
            local_a = *(undefined1 *)(puVar3 + 2);
            local_9 = *(undefined1 *)(puVar3 + 3);
            local_8 = (undefined1)((ushort)puVar3[4] >> 8);
            local_7 = (undefined1)puVar3[4];
          }
          else {
            local_c = (undefined1)((ushort)*puVar3 >> 8);
            local_b = (undefined1)*puVar3;
            local_a = (undefined1)((ushort)puVar3[1] >> 8);
            local_9 = (undefined1)puVar3[1];
            local_8 = (undefined1)((ushort)puVar3[2] >> 8);
            local_7 = (undefined1)puVar3[2];
            local_6 = (undefined1)((ushort)puVar3[3] >> 8);
            local_5 = (undefined1)puVar3[3];
            local_4 = (undefined1)((ushort)puVar3[4] >> 8);
            local_3 = (undefined1)puVar3[4];
          }
          if ((param_1 != (int *)0x0) && (uVar1 != 0)) {
            png_info_init((int)param_1,(uint *)&local_c,uVar1);
            C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
          }
          puVar3 = puVar3 + 5;
        } while (puVar3 < (undefined2 *)(param_2[2] + param_2[3] * 10));
      }
      if (param_1 != (int *)0x0) {
        C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
      }
      png_write_end((int)param_1,local_18);
      return;
    }
  }
  png_set_pHYs((int)param_1,"Empty keyword in sPLT chunk");
  return;
}
#undef local_18
#undef local_14
#undef local_13
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4
#undef local_3

// FUN_0087a130 @ 0x0087a130 (SporeApp(V2).c:700652) [frame]
void FUN_0087a130(int *param_1, uint param_2_, undefined8 param_3, undefined8 param_4)
{
  GHIDRA_FRAME(0x48);
  undefined1 param_2 = (undefined1)param_2_;
  char cVar1;
  char *pcVar2;
  char *_Dest;
#define local_48 GHIDRA_FVAR(undefined1, 0x48)
#define local_47 GHIDRA_FVAR(undefined1, 0x47)
#define local_46 GHIDRA_FVAR(undefined1, 0x46)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(undefined1, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3f GHIDRA_FARR(char, [63], 0x3f)
  
  local_48 = 0x73;
  local_47 = 0x43;
  local_46 = 0x41;
  local_45 = 0x4c;
  local_44 = 0;
  local_40 = param_2;
  _snprintf(local_3f,0x3f,"%12.12e",param_3);
  pcVar2 = local_3f;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Dest = local_3f + (int)(pcVar2 + (2 - (int)(local_3f + 1)) + -1);
  _snprintf(_Dest,0x40 - (int)(pcVar2 + (2 - (int)(local_3f + 1))),"%12.12e",param_4);
  do {
    cVar1 = *_Dest;
    _Dest = _Dest + 1;
  } while (cVar1 != '\0');
  png_write_chunk(param_1,(uint *)&local_48,(uint *)&local_40,(int)_Dest - (int)local_3f);
  return;
}
#undef local_48
#undef local_47
#undef local_46
#undef local_45
#undef local_44
#undef local_40
#undef local_3f

// FUN_0087b200 @ 0x0087b200 (SporeApp(V2).c:701470)
void FUN_0087b200(undefined4 param_1, int param_2)
{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(param_2 + 0x94);
  iVar2 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(param_2 + 0x988);
  iVar2 = 0x1e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(param_2 + 0xa7c);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined2 *)(param_2 + 0x494) = 1;
  *(undefined4 *)(param_2 + 0x16ac) = 0;
  *(undefined4 *)(param_2 + 0x16a8) = 0;
  *(undefined4 *)(param_2 + 0x16b0) = 0;
  *(undefined4 *)(param_2 + 0x16a0) = 0;
  return;
}

// FUN_0087b280 @ 0x0087b280 (SporeApp(V2).c:701507) [ci_lift, regvars]
void FUN_0087b280_ghidra(int param_1)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  bool bVar8;
  
  iVar7 = *(int *)(in_EAX + 0x1450);
  iVar3 = *(int *)(in_EAX + 0xb5c + param_1 * 4);
  iVar6 = param_1 * 2;
  bVar8 = SBORROW4(iVar6,iVar7);
  iVar5 = iVar6 - iVar7;
  if (iVar7 < iVar6) {
    *(int *)(in_EAX + 0xb5c + param_1 * 4) = iVar3;
    return;
  }
  do {
    iVar7 = iVar6;
    if (bVar8 != iVar5 < 0) {
      iVar5 = *(int *)(in_EAX + 0xb60 + iVar6 * 4);
      iVar4 = *(int *)(in_EAX + 0xb5c + iVar6 * 4);
      uVar1 = *(ushort *)(unaff_EDI + iVar5 * 4);
      uVar2 = *(ushort *)(unaff_EDI + iVar4 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)(iVar5 + 0x1458 + in_EAX) <= *(byte *)(in_EAX + 0x1458 + iVar4))))) {
        iVar7 = iVar6 + 1;
      }
    }
    iVar5 = *(int *)(in_EAX + 0xb5c + iVar7 * 4);
    uVar1 = *(ushort *)(unaff_EDI + iVar3 * 4);
    uVar2 = *(ushort *)(unaff_EDI + iVar5 * 4);
    if (uVar1 < uVar2) break;
    if ((uVar1 == uVar2) &&
       (*(byte *)(in_EAX + 0x1458 + iVar3) <= *(byte *)(iVar5 + 0x1458 + in_EAX))) {
      *(int *)(in_EAX + 0xb5c + param_1 * 4) = iVar3;
      return;
    }
    *(int *)(in_EAX + 0xb5c + param_1 * 4) = iVar5;
    iVar4 = *(int *)(in_EAX + 0x1450);
    iVar6 = iVar7 * 2;
    bVar8 = SBORROW4(iVar6,iVar4);
    iVar5 = iVar6 - iVar4;
    param_1 = iVar7;
  } while (iVar6 <= iVar4);
  *(int *)(in_EAX + 0xb5c + param_1 * 4) = iVar3;
  return;
}

// FUN_0087b350 @ 0x0087b350 (SporeApp(V2).c:701565) [ci_lift, regvars]
void FUN_0087b350_ghidra(int *param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_EAX;
  uint uVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  int local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  
  iVar2 = param_1[1];
  iVar3 = *param_1;
  piVar4 = (int *)param_1[2];
  iVar11 = piVar4[1];
  iVar8 = *piVar4;
  iVar5 = piVar4[2];
  uVar10 = piVar4[4];
  *(undefined4 *)(in_EAX + 0xb3c) = 0;
  *(undefined4 *)(in_EAX + 0xb40) = 0;
  *(undefined4 *)(in_EAX + 0xb44) = 0;
  *(undefined4 *)(in_EAX + 0xb48) = 0;
  *(undefined4 *)(in_EAX + 0xb4c) = 0;
  *(undefined4 *)(in_EAX + 0xb50) = 0;
  *(undefined4 *)(in_EAX + 0xb54) = 0;
  *(undefined4 *)(in_EAX + 0xb58) = 0;
  *(undefined2 *)(iVar3 + 2 + *(int *)(in_EAX + 0xb5c + *(int *)(in_EAX + 0x1454) * 4) * 4) = 0;
  iVar14 = *(int *)(in_EAX + 0x1454) + 1;
  local_18 = 0;
  if (iVar14 < 0x23d) {
    local_10 = 0x23d - iVar14;
    local_1c = (int *)(in_EAX + 0xb5c + iVar14 * 4);
    iVar14 = iVar14 + local_10;
    do {
      iVar6 = *local_1c;
      uVar7 = *(ushort *)(iVar3 + 2 + (uint)*(ushort *)(iVar3 + 2 + iVar6 * 4) * 4) + 1;
      if ((int)uVar10 < (int)uVar7) {
        local_18 = local_18 + 1;
        uVar7 = uVar10;
      }
      *(short *)(iVar3 + 2 + iVar6 * 4) = (short)uVar7;
      if (iVar6 <= iVar2) {
        psVar9 = (short *)(in_EAX + 0xb3c + uVar7 * 2);
        *psVar9 = *psVar9 + 1;
        iVar12 = 0;
        if (iVar5 <= iVar6) {
          iVar12 = *(int *)(iVar11 + (iVar6 - iVar5) * 4);
        }
        uVar15 = (uint)*(ushort *)(iVar3 + iVar6 * 4);
        *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + (uVar7 + iVar12) * uVar15;
        if (iVar8 != 0) {
          *(int *)(in_EAX + 0x16ac) =
               *(int *)(in_EAX + 0x16ac) +
               ((uint)*(ushort *)(iVar8 + 2 + iVar6 * 4) + iVar12) * uVar15;
        }
      }
      local_1c = local_1c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    if (local_18 != 0) {
      iVar11 = uVar10 - 1;
      puVar13 = (ushort *)(in_EAX + 0xb3c + uVar10 * 2);
      do {
        psVar9 = (short *)(in_EAX + 0xb3c + iVar11 * 2);
        sVar1 = *(short *)(in_EAX + 0xb3c + iVar11 * 2);
        iVar8 = iVar11;
        while (sVar1 == 0) {
          psVar9 = psVar9 + -1;
          iVar8 = iVar8 + -1;
          sVar1 = *psVar9;
        }
        psVar9 = (short *)(in_EAX + 0xb3e + iVar8 * 2);
        *psVar9 = *psVar9 + 2;
        psVar9 = (short *)(in_EAX + 0xb3c + iVar8 * 2);
        *psVar9 = *psVar9 + -1;
        *puVar13 = *puVar13 - 1;
        local_18 = local_18 + -2;
        local_20 = iVar14;
      } while (0 < local_18);
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        uVar7 = (uint)*puVar13;
        if (uVar7 != 0) {
          iVar11 = in_EAX + 0xb5c + iVar14 * 4;
          local_14 = uVar7;
          do {
            iVar8 = *(int *)(iVar11 + -4);
            iVar14 = local_20 + -1;
            iVar11 = iVar11 + -4;
            if (iVar8 <= iVar2) {
              uVar7 = (uint)*(ushort *)(iVar3 + 2 + iVar8 * 4);
              if (uVar7 != uVar10) {
                *(int *)(in_EAX + 0x16a8) =
                     *(int *)(in_EAX + 0x16a8) +
                     (uVar10 - uVar7) * (uint)*(ushort *)(iVar3 + iVar8 * 4);
                *(short *)(iVar3 + 2 + iVar8 * 4) = (short)uVar10;
              }
              uVar7 = local_14 - 1;
              local_14 = uVar7;
            }
            local_20 = iVar14;
          } while (uVar7 != 0);
        }
        puVar13 = puVar13 + -1;
      }
    }
  }
  return;
}

// FUN_0087b570 @ 0x0087b570 (SporeApp(V2).c:701690) [ci_lift, regvars]
void FUN_0087b570_ghidra(void *this, int param_1)
{
  short *psVar1;
  ushort uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *local_c;
  int local_8;
  
  uVar2 = *(ushort *)(in_EAX + 2);
  iVar4 = 0;
  iVar3 = 7;
  iVar6 = 4;
  if (uVar2 == 0) {
    iVar3 = 0x8a;
    iVar6 = 3;
  }
  *(undefined2 *)(in_EAX + 6 + (int)this * 4) = 0xffff;
  if (-1 < (int)this) {
    uVar5 = 0xffffffff;
    local_c = (ushort *)(in_EAX + 6);
    local_8 = (int)this + 1;
    uVar7 = (uint)uVar2;
    do {
      uVar8 = (uint)*local_c;
      iVar4 = iVar4 + 1;
      if ((iVar3 <= iVar4) || (uVar7 != uVar8)) {
        if (iVar4 < iVar6) {
          psVar1 = (short *)(param_1 + 0xa7c + uVar7 * 4);
          *psVar1 = *psVar1 + (short)iVar4;
        }
        else if (uVar7 == 0) {
          if (iVar4 < 0xb) {
            *(short *)(param_1 + 0xac0) = *(short *)(param_1 + 0xac0) + 1;
          }
          else {
            *(short *)(param_1 + 0xac4) = *(short *)(param_1 + 0xac4) + 1;
          }
        }
        else {
          if (uVar7 != uVar5) {
            psVar1 = (short *)(param_1 + 0xa7c + uVar7 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
        }
        iVar4 = 0;
        uVar5 = uVar7;
        if (uVar8 == 0) {
          iVar3 = 0x8a;
          iVar6 = 3;
        }
        else if (uVar7 == uVar8) {
          iVar3 = 6;
          iVar6 = 3;
        }
        else {
          iVar3 = 7;
          iVar6 = 4;
        }
      }
      local_c = local_c + 2;
      local_8 = local_8 + -1;
      uVar7 = uVar8;
    } while (local_8 != 0);
  }
  return;
}

// FUN_0087b650 @ 0x0087b650 (SporeApp(V2).c:701767) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0087b650_ghidra(int param_1, int param_2)
{
  ushort uVar1;
  ushort uVar2;
  int in_EAX;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_14;
  ushort *local_10;
  uint local_c;
  int local_8;
  
  local_c = 0xffffffff;
  iVar4 = 7;
  iVar9 = 4;
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar4 = 0x8a;
    iVar9 = 3;
  }
  if (-1 < param_1) {
    local_10 = (ushort *)(param_2 + 6);
    local_8 = param_1 + 1;
    iVar7 = 0;
    local_14 = (uint)*(ushort *)(param_2 + 2);
    do {
      uVar5 = (uint)*local_10;
      iVar6 = iVar7 + 1;
      if ((iVar4 <= iVar6) || (local_14 != uVar5)) {
        if (iVar6 < iVar9) {
          do {
            uVar8 = (uint)*(ushort *)(in_EAX + 0xa7e + local_14 * 4);
            iVar4 = *(int *)(in_EAX + 0x16bc);
            if ((int)(0x10 - uVar8) < iVar4) {
              uVar1 = *(ushort *)(in_EAX + 0xa7c + local_14 * 4);
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) | uVar1 << ((byte)iVar4 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b9);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar4 = *(int *)(in_EAX + 0x16bc) + -0x10;
              *(ushort *)(in_EAX + 0x16b8) =
                   uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16bc) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) |
                   *(short *)(in_EAX + 0xa7c + local_14 * 4) << ((byte)iVar4 & 0x1f);
            }
            iVar6 = iVar6 + -1;
            *(uint *)(in_EAX + 0x16bc) = iVar4 + uVar8;
          } while (iVar6 != 0);
        }
        else if (local_14 == 0) {
          iVar4 = *(int *)(in_EAX + 0x16bc);
          bVar3 = (byte)iVar4;
          if (iVar6 < 0xb) {
            uVar1 = *(ushort *)(in_EAX + 0xac2);
            if ((int)(0x10 - (uint)uVar1) < iVar4) {
              uVar2 = *(ushort *)(in_EAX + 0xac0);
              *(ushort *)(in_EAX + 0x16b8) = *(ushort *)(in_EAX + 0x16b8) | uVar2 << (bVar3 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b9);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar4 = *(int *)(in_EAX + 0x16bc) + -0x10;
              *(ushort *)(in_EAX + 0x16b8) =
                   uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16bc) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) | *(short *)(in_EAX + 0xac0) << (bVar3 & 0x1f);
            }
            iVar4 = iVar4 + (uint)uVar1;
            iVar7 = iVar7 + -2;
            *(int *)(in_EAX + 0x16bc) = iVar4;
            if (iVar4 < 0xe) {
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar7 << ((byte)iVar4 & 0x1f));
              iVar4 = iVar4 + 3;
LAB_0087bb10: ;
              *(int *)(in_EAX + 0x16bc) = iVar4;
            }
            else {
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar7 << ((byte)iVar4 & 0x1f));
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b9);
              iVar4 = *(int *)(in_EAX + 0x16bc);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(int *)(in_EAX + 0x16bc) = iVar4 + -0xd;
              *(ushort *)(in_EAX + 0x16b8) = (ushort)iVar7 >> (0x10U - (char)iVar4 & 0x1f);
            }
          }
          else {
            uVar1 = *(ushort *)(in_EAX + 0xac6);
            if ((int)(0x10 - (uint)uVar1) < iVar4) {
              uVar2 = *(ushort *)(in_EAX + 0xac4);
              *(ushort *)(in_EAX + 0x16b8) = *(ushort *)(in_EAX + 0x16b8) | uVar2 << (bVar3 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b9);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar4 = *(int *)(in_EAX + 0x16bc) + -0x10;
              *(ushort *)(in_EAX + 0x16b8) =
                   uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16bc) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) | *(short *)(in_EAX + 0xac4) << (bVar3 & 0x1f);
            }
            iVar4 = iVar4 + (uint)uVar1;
            iVar7 = iVar7 + -10;
            *(int *)(in_EAX + 0x16bc) = iVar4;
            if (iVar4 < 10) {
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar7 << ((byte)iVar4 & 0x1f));
              iVar4 = iVar4 + 7;
              goto LAB_0087bb10;
            }
            *(ushort *)(in_EAX + 0x16b8) =
                 *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar7 << ((byte)iVar4 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b8);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b9);
            iVar4 = *(int *)(in_EAX + 0x16bc);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(int *)(in_EAX + 0x16bc) = iVar4 + -9;
            *(ushort *)(in_EAX + 0x16b8) = (ushort)iVar7 >> (0x10U - (char)iVar4 & 0x1f);
          }
        }
        else {
          if (local_14 != local_c) {
            uVar8 = (uint)*(ushort *)(in_EAX + 0xa7e + local_14 * 4);
            iVar4 = *(int *)(in_EAX + 0x16bc);
            if ((int)(0x10 - uVar8) < iVar4) {
              uVar1 = *(ushort *)(in_EAX + 0xa7c + local_14 * 4);
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) | uVar1 << ((byte)iVar4 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b8);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b9);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar4 = *(int *)(in_EAX + 0x16bc) + -0x10;
              *(ushort *)(in_EAX + 0x16b8) =
                   uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16bc) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16b8) =
                   *(ushort *)(in_EAX + 0x16b8) |
                   *(short *)(in_EAX + 0xa7c + local_14 * 4) << ((byte)iVar4 & 0x1f);
            }
            *(uint *)(in_EAX + 0x16bc) = iVar4 + uVar8;
            iVar6 = iVar7;
          }
          uVar1 = *(ushort *)(in_EAX + 0xabe);
          iVar4 = *(int *)(in_EAX + 0x16bc);
          if ((int)(0x10 - (uint)uVar1) < iVar4) {
            uVar2 = *(ushort *)(in_EAX + 0xabc);
            *(ushort *)(in_EAX + 0x16b8) =
                 *(ushort *)(in_EAX + 0x16b8) | uVar2 << ((byte)iVar4 & 0x1f);
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b8);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b9);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar4 = *(int *)(in_EAX + 0x16bc) + -0x10;
            *(ushort *)(in_EAX + 0x16b8) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16bc) & 0x1f)
            ;
          }
          else {
            *(ushort *)(in_EAX + 0x16b8) =
                 *(ushort *)(in_EAX + 0x16b8) | *(short *)(in_EAX + 0xabc) << ((byte)iVar4 & 0x1f);
          }
          iVar4 = iVar4 + (uint)uVar1;
          iVar6 = iVar6 + -3;
          *(int *)(in_EAX + 0x16bc) = iVar4;
          if (iVar4 < 0xf) {
            *(ushort *)(in_EAX + 0x16b8) =
                 *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar6 << ((byte)iVar4 & 0x1f));
            iVar4 = iVar4 + 2;
            goto LAB_0087bb10;
          }
          *(ushort *)(in_EAX + 0x16b8) =
               *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar6 << ((byte)iVar4 & 0x1f));
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b8);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b9);
          iVar4 = *(int *)(in_EAX + 0x16bc);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(int *)(in_EAX + 0x16bc) = iVar4 + -0xe;
          *(ushort *)(in_EAX + 0x16b8) = (ushort)iVar6 >> (0x10U - (char)iVar4 & 0x1f);
        }
        iVar6 = 0;
        local_c = local_14;
        if (uVar5 == 0) {
          iVar4 = 0x8a;
          iVar9 = 3;
        }
        else if (local_14 == uVar5) {
          iVar4 = 6;
          iVar9 = 3;
        }
        else {
          iVar4 = 7;
          iVar9 = 4;
        }
      }
      local_10 = local_10 + 2;
      local_8 = local_8 + -1;
      iVar7 = iVar6;
      local_14 = uVar5;
    } while (local_8 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087bb60 @ 0x0087bb60 (SporeApp(V2).c:702008) [ci_lift, regvars]
void FUN_0087bb60_ghidra(int param_1, int param_2, int param_3)
{
  ushort uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  iVar3 = *(int *)(in_EAX + 0x16bc);
  if (iVar3 < 0xc) {
    *(ushort *)(in_EAX + 0x16b8) =
         *(ushort *)(in_EAX + 0x16b8) | (ushort)(param_1 + -0x101 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16bc) = iVar3 + 5;
  }
  else {
    *(ushort *)(in_EAX + 0x16b8) =
         *(ushort *)(in_EAX + 0x16b8) | (ushort)(param_1 + -0x101 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b9);
    iVar3 = *(int *)(in_EAX + 0x16bc);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16bc) = iVar3 + -0xb;
    *(ushort *)(in_EAX + 0x16b8) = (ushort)(param_1 + -0x101) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = *(int *)(in_EAX + 0x16bc);
  if (iVar3 < 0xc) {
    *(ushort *)(in_EAX + 0x16b8) =
         *(ushort *)(in_EAX + 0x16b8) | (ushort)(param_2 + -1 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16bc) = iVar3 + 5;
  }
  else {
    *(ushort *)(in_EAX + 0x16b8) =
         *(ushort *)(in_EAX + 0x16b8) | (ushort)(param_2 + -1 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b9);
    iVar3 = *(int *)(in_EAX + 0x16bc);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16bc) = iVar3 + -0xb;
    *(ushort *)(in_EAX + 0x16b8) = (ushort)(param_2 + -1) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = *(int *)(in_EAX + 0x16bc);
  if (iVar3 < 0xd) {
    *(ushort *)(in_EAX + 0x16b8) =
         *(ushort *)(in_EAX + 0x16b8) | (ushort)(param_3 + -4 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16bc) = iVar3 + 4;
  }
  else {
    *(ushort *)(in_EAX + 0x16b8) =
         *(ushort *)(in_EAX + 0x16b8) | (ushort)(param_3 + -4 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b9);
    iVar3 = *(int *)(in_EAX + 0x16bc);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16bc) = iVar3 + -0xc;
    *(ushort *)(in_EAX + 0x16b8) = (ushort)(param_3 + -4) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      iVar2 = *(int *)(in_EAX + 0x16bc);
      if (iVar2 < 0xe) {
        *(ushort *)(in_EAX + 0x16b8) =
             *(ushort *)(in_EAX + 0x16b8) |
             *(short *)(in_EAX + 0xa7e + (uint)(byte)(&DAT_014243b4)[iVar3] * 4) <<
             ((byte)iVar2 & 0x1f);
        *(int *)(in_EAX + 0x16bc) = iVar2 + 3;
      }
      else {
        uVar1 = *(ushort *)(in_EAX + 0xa7e + (uint)(byte)(&DAT_014243b4)[iVar3] * 4);
        *(ushort *)(in_EAX + 0x16b8) = *(ushort *)(in_EAX + 0x16b8) | uVar1 << ((byte)iVar2 & 0x1f);
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16b8);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16b9);
        iVar2 = *(int *)(in_EAX + 0x16bc);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(int *)(in_EAX + 0x16bc) = iVar2 + -0xd;
        *(ushort *)(in_EAX + 0x16b8) = uVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  iVar3 = FUN_0087b650(param_1 + -1,in_EAX + 0x94);
  FUN_0087b650(param_2 + -1,iVar3 + 0x988);
  return;
}

// FUN_0087bdc0 @ 0x0087bdc0 (SporeApp(V2).c:702107) [ci_lift, regvars]
void FUN_0087bdc0_ghidra(int param_1, int param_2)
{
  ushort uVar1;
  int iVar2;
  int in_EAX;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  uVar4 = 0;
  if (*(int *)(in_EAX + 0x16a0) != 0) {
    do {
      uVar7 = (uint)*(ushort *)(*(int *)(in_EAX + 0x16a4) + uVar4 * 2);
      uVar8 = (uint)*(byte *)(uVar4 + *(int *)(in_EAX + 0x1698));
      uVar4 = uVar4 + 1;
      iVar5 = *(int *)(in_EAX + 0x16bc);
      bVar3 = (byte)iVar5;
      if (uVar7 == 0) {
        uVar7 = (uint)*(ushort *)(param_1 + 2 + uVar8 * 4);
        if ((int)(0x10 - uVar7) < iVar5) {
          uVar1 = *(ushort *)(param_1 + uVar8 * 4);
          *(ushort *)(in_EAX + 0x16b8) = *(ushort *)(in_EAX + 0x16b8) | uVar1 << (bVar3 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b8);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b9);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar5 = *(int *)(in_EAX + 0x16bc) + -0x10 + uVar7;
          *(ushort *)(in_EAX + 0x16b8) = uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16bc) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b8) =
               *(ushort *)(in_EAX + 0x16b8) | *(short *)(param_1 + uVar8 * 4) << (bVar3 & 0x1f);
          iVar5 = iVar5 + uVar7;
        }
LAB_0087c0ea: ;
        *(int *)(in_EAX + 0x16bc) = iVar5;
      }
      else {
        uVar6 = (uint)(byte)(&DAT_01424b88)[uVar8];
        uVar10 = (uint)*(ushort *)(param_1 + 0x406 + uVar6 * 4);
        if ((int)(0x10 - uVar10) < iVar5) {
          uVar1 = *(ushort *)(param_1 + 0x404 + uVar6 * 4);
          *(ushort *)(in_EAX + 0x16b8) = *(ushort *)(in_EAX + 0x16b8) | uVar1 << (bVar3 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b8);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b9);
          iVar5 = *(int *)(in_EAX + 0x16bc);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(uint *)(in_EAX + 0x16bc) = iVar5 + -0x10 + uVar10;
          *(ushort *)(in_EAX + 0x16b8) = uVar1 >> (0x10U - (char)iVar5 & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b8) =
               *(ushort *)(in_EAX + 0x16b8) |
               *(short *)(param_1 + 0x404 + uVar6 * 4) << (bVar3 & 0x1f);
          *(uint *)(in_EAX + 0x16bc) = iVar5 + uVar10;
        }
        iVar5 = *(int *)(&DAT_01424340 + uVar6 * 4);
        if (iVar5 != 0) {
          iVar9 = uVar8 - *(int *)(&DAT_01424c88 + uVar6 * 4);
          iVar2 = *(int *)(in_EAX + 0x16bc);
          if (0x10 - iVar5 < iVar2) {
            *(ushort *)(in_EAX + 0x16b8) =
                 *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar9 << ((byte)iVar2 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b8);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b9);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar2 = *(int *)(in_EAX + 0x16bc) + -0x10;
            *(ushort *)(in_EAX + 0x16b8) =
                 (ushort)iVar9 >> (0x10U - (char)*(int *)(in_EAX + 0x16bc) & 0x1f);
          }
          else {
            *(ushort *)(in_EAX + 0x16b8) =
                 *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar9 << ((byte)iVar2 & 0x1f));
          }
          *(int *)(in_EAX + 0x16bc) = iVar2 + iVar5;
        }
        uVar8 = uVar7 - 1;
        if (uVar8 < 0x100) {
          bVar3 = (&DAT_01424987)[uVar7];
        }
        else {
          bVar3 = (&DAT_01424a88)[uVar8 >> 7];
        }
        uVar6 = (uint)bVar3;
        uVar7 = (uint)*(ushort *)(param_2 + 2 + uVar6 * 4);
        iVar5 = *(int *)(in_EAX + 0x16bc);
        if ((int)(0x10 - uVar7) < iVar5) {
          uVar1 = *(ushort *)(param_2 + uVar6 * 4);
          *(ushort *)(in_EAX + 0x16b8) =
               *(ushort *)(in_EAX + 0x16b8) | uVar1 << ((byte)iVar5 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b8);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b9);
          iVar5 = *(int *)(in_EAX + 0x16bc);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(uint *)(in_EAX + 0x16bc) = iVar5 + -0x10 + uVar7;
          *(ushort *)(in_EAX + 0x16b8) = uVar1 >> (0x10U - (char)iVar5 & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b8) =
               *(ushort *)(in_EAX + 0x16b8) |
               *(short *)(param_2 + uVar6 * 4) << ((byte)iVar5 & 0x1f);
          *(uint *)(in_EAX + 0x16bc) = iVar5 + uVar7;
        }
        iVar5 = *(int *)(&DAT_014243c8 + uVar6 * 4);
        if (iVar5 != 0) {
          iVar2 = *(int *)(in_EAX + 0x16bc);
          iVar9 = uVar8 - *(int *)(&DAT_01424d00 + uVar6 * 4);
          if (0x10 - iVar5 < iVar2) {
            *(ushort *)(in_EAX + 0x16b8) =
                 *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar9 << ((byte)iVar2 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b8);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b9);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar5 = *(int *)(in_EAX + 0x16bc) + -0x10 + iVar5;
            *(ushort *)(in_EAX + 0x16b8) =
                 (ushort)iVar9 >> (0x10U - (char)*(int *)(in_EAX + 0x16bc) & 0x1f);
          }
          else {
            *(ushort *)(in_EAX + 0x16b8) =
                 *(ushort *)(in_EAX + 0x16b8) | (ushort)(iVar9 << ((byte)iVar2 & 0x1f));
            iVar5 = iVar2 + iVar5;
          }
          goto LAB_0087c0ea;
        }
      }
    } while (uVar4 < *(uint *)(in_EAX + 0x16a0));
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x402);
  iVar5 = *(int *)(in_EAX + 0x16bc);
  if (iVar5 <= (int)(0x10 - uVar4)) {
    *(ushort *)(in_EAX + 0x16b8) =
         *(ushort *)(in_EAX + 0x16b8) | *(short *)(param_1 + 0x400) << ((byte)iVar5 & 0x1f);
    *(uint *)(in_EAX + 0x16bc) = iVar5 + uVar4;
    *(uint *)(in_EAX + 0x16b4) = (uint)*(ushort *)(param_1 + 0x402);
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0x400);
  *(ushort *)(in_EAX + 0x16b8) = *(ushort *)(in_EAX + 0x16b8) | uVar1 << ((byte)iVar5 & 0x1f);
  *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = *(undefined1 *)(in_EAX + 0x16b8)
  ;
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = *(undefined1 *)(in_EAX + 0x16b9)
  ;
  iVar5 = *(int *)(in_EAX + 0x16bc);
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(uint *)(in_EAX + 0x16bc) = iVar5 + -0x10 + uVar4;
  *(ushort *)(in_EAX + 0x16b8) = uVar1 >> (0x10U - (char)iVar5 & 0x1f);
  *(uint *)(in_EAX + 0x16b4) = (uint)*(ushort *)(param_1 + 0x402);
  return;
}

// FUN_0087c1c0 @ 0x0087c1c0 (SporeApp(V2).c:702280)
void FUN_0087c1c0(undefined4 param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_2 + 0x25;
  do {
    if ((short)*piVar2 != 0) break;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 9);
  if (iVar1 == 9) {
    iVar1 = 0xe;
    piVar2 = param_2 + 0x34;
    while ((short)piVar2[-1] == 0) {
      if ((short)*piVar2 != 0) {
        *(uint *)(*param_2 + 0x2c) = (uint)(iVar1 == 0x1f);
        return;
      }
      if ((short)piVar2[1] != 0) {
        *(uint *)(*param_2 + 0x2c) = (uint)(iVar1 == 0x1e);
        return;
      }
      if ((short)piVar2[2] != 0) {
        *(uint *)(*param_2 + 0x2c) = (uint)(iVar1 == 0x1d);
        return;
      }
      if ((short)piVar2[3] != 0) {
        *(uint *)(*param_2 + 0x2c) = (uint)(iVar1 == 0x1c);
        return;
      }
      if ((short)piVar2[4] != 0) {
        iVar1 = iVar1 + 5;
        break;
      }
      iVar1 = iVar1 + 6;
      piVar2 = piVar2 + 6;
      if (0x1f < iVar1) {
        *(uint *)(*param_2 + 0x2c) = (uint)(iVar1 == 0x20);
        return;
      }
    }
  }
  *(uint *)(*param_2 + 0x2c) = (uint)(iVar1 == 0x20);
  return;
}

// FUN_0087c290 @ 0x0087c290 (SporeApp(V2).c:702331) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0087c290_ghidra(void)
{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x16bc) == 0x10) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b9);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined2 *)(in_EAX + 0x16b8) = 0;
    *(undefined4 *)(in_EAX + 0x16bc) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  if (7 < *(int *)(in_EAX + 0x16bc)) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16bc) = *(int *)(in_EAX + 0x16bc) + -8;
    *(ushort *)(in_EAX + 0x16b8) = (ushort)*(byte *)(in_EAX + 0x16b9);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087c310 @ 0x0087c310 (SporeApp(V2).c:702359) [ci_lift, code_label, regvars, unknown_ret]
undefined4 FUN_0087c310_ghidra(void)
{
  extern uint LAB_0087c354();
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (*(int *)(in_EAX + 0x16bc) < 9) {
    if (*(int *)(in_EAX + 0x16bc) < 1) goto LAB_0087c354;
    iVar1 = *(int *)(in_EAX + 8);
    iVar2 = *(int *)(in_EAX + 0x14);
    uVar3 = *(undefined1 *)(in_EAX + 0x16b8);
  }
  else {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    iVar1 = *(int *)(in_EAX + 0x14);
    iVar2 = *(int *)(in_EAX + 8);
    uVar3 = *(undefined1 *)(in_EAX + 0x16b9);
  }
  *(undefined1 *)(iVar1 + iVar2) = uVar3;
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
LAB_0087c354: ;
  *(undefined2 *)(in_EAX + 0x16b8) = 0;
  *(undefined4 *)(in_EAX + 0x16bc) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087c370 @ 0x0087c370 (SporeApp(V2).c:702391)
void FUN_0087c370(int param_1, undefined1 *param_2, int param_3)
{
  int iVar1;
  byte bVar2;
  
  iVar1 = FUN_0087c310();
  *(undefined4 *)(iVar1 + 0x16b4) = 8;
  if (param_3 != 0) {
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = (byte)param_1;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    bVar2 = (byte)((uint)param_1 >> 8);
    *(byte *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x14)) = bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x14)) = ~(byte)param_1;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x14)) = ~bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *(undefined1 *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = *param_2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    param_2 = param_2 + 1;
  }
  return;
}

// FUN_0087c400 @ 0x0087c400 (SporeApp(V2).c:702420)
void FUN_0087c400(int param_1)
{
  *(int *)(param_1 + 0xb18) = param_1 + 0x94;
  *(int *)(param_1 + 0xb24) = param_1 + 0x988;
  *(undefined ***)(param_1 + 0xb20) = &PTR_DAT_01548bcc;
  *(undefined ***)(param_1 + 0xb2c) = &PTR_DAT_01548be0;
  *(int *)(param_1 + 0xb30) = param_1 + 0xa7c;
  *(undefined **)(param_1 + 0xb38) = &DAT_01548bf4;
  *(undefined2 *)(param_1 + 0x16b8) = 0;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 8;
  FUN_0087b200(0,param_1);
  return;
}

// FUN_0087c470 @ 0x0087c470 (SporeApp(V2).c:702438) [ci_lift, frame, regvars]
void FUN_0087c470_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int unaff_EBX;
  uint uVar7;
  int unaff_EDI;
#define auStack_20 GHIDRA_FARR(ushort, [16], 0x20)
  
  uVar5 = 0;
  iVar2 = 1;
  do {
    uVar5 = (*(short *)(param_2 + iVar2 * 2 + -2) + uVar5) * 2;
    auStack_20[iVar2] = uVar5;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  iVar2 = 0;
  if (-1 < unaff_EBX) {
    do {
      uVar6 = (uint)*(ushort *)(unaff_EDI + 2 + iVar2 * 4);
      if (uVar6 != 0) {
        uVar3 = (uint)auStack_20[uVar6];
        auStack_20[uVar6] = auStack_20[uVar6] + 1;
        uVar1 = 0;
        do {
          uVar4 = uVar1;
          uVar7 = uVar3 & 1;
          uVar6 = uVar6 - 1;
          uVar3 = uVar3 >> 1;
          uVar1 = (uVar4 | uVar7) * 2;
        } while (0 < (int)uVar6);
        *(ushort *)(unaff_EDI + iVar2 * 4) = (ushort)uVar4 | (ushort)uVar7;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= unaff_EBX);
  }
  return;
}
#undef auStack_20

// FUN_0087c4f0 @ 0x0087c4f0 (SporeApp(V2).c:702484) [ci_lift, regvars]
void FUN_0087c4f0_ghidra(int *param_1)
{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 extraout_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  
  iVar2 = *param_1;
  iVar6 = ((int *)param_1[2])[3];
  iVar8 = *(int *)param_1[2];
  iVar7 = -1;
  iVar4 = 0;
  *(undefined4 *)(unaff_ESI + 0x1450) = 0;
  *(undefined4 *)(unaff_ESI + 0x1454) = 0x23d;
  if (0 < iVar6) {
    do {
      if (*(short *)(iVar2 + iVar4 * 4) == 0) {
        *(undefined2 *)(iVar2 + 2 + iVar4 * 4) = 0;
      }
      else {
        *(int *)(unaff_ESI + 0x1450) = *(int *)(unaff_ESI + 0x1450) + 1;
        *(int *)(unaff_ESI + 0xb5c + *(int *)(unaff_ESI + 0x1450) * 4) = iVar4;
        *(undefined1 *)(iVar4 + 0x1458 + unaff_ESI) = 0;
        iVar7 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  iVar4 = *(int *)(unaff_ESI + 0x1450);
  while (iVar4 < 2) {
    if (iVar7 < 2) {
      iVar4 = iVar7 + 1;
      iVar7 = iVar4;
    }
    else {
      iVar4 = 0;
    }
    *(int *)(unaff_ESI + 0x1450) = *(int *)(unaff_ESI + 0x1450) + 1;
    *(int *)(unaff_ESI + 0xb5c + *(int *)(unaff_ESI + 0x1450) * 4) = iVar4;
    *(undefined2 *)(iVar2 + iVar4 * 4) = 1;
    *(undefined1 *)(unaff_ESI + 0x1458 + iVar4) = 0;
    *(int *)(unaff_ESI + 0x16a8) = *(int *)(unaff_ESI + 0x16a8) + -1;
    if (iVar8 != 0) {
      *(int *)(unaff_ESI + 0x16ac) =
           *(int *)(unaff_ESI + 0x16ac) - (uint)*(ushort *)(iVar8 + 2 + iVar4 * 4);
    }
    iVar4 = *(int *)(unaff_ESI + 0x1450);
  }
  param_1[1] = iVar7;
  for (iVar8 = *(int *)(unaff_ESI + 0x1450) / 2; 0 < iVar8; iVar8 = iVar8 + -1) {
    FUN_0087b280(iVar8);
  }
  do {
    uVar3 = *(undefined4 *)(unaff_ESI + 0xb5c + *(int *)(unaff_ESI + 0x1450) * 4);
    iVar8 = *(int *)(unaff_ESI + 0xb60);
    *(int *)(unaff_ESI + 0x1450) = *(int *)(unaff_ESI + 0x1450) + -1;
    *(undefined4 *)(unaff_ESI + 0xb60) = uVar3;
    FUN_0087b280(1);
    iVar7 = *(int *)(unaff_ESI + 0xb60);
    *(int *)(unaff_ESI + 0x1454) = *(int *)(unaff_ESI + 0x1454) + -1;
    *(int *)(unaff_ESI + 0xb5c + *(int *)(unaff_ESI + 0x1454) * 4) = iVar8;
    *(int *)(unaff_ESI + 0x1454) = *(int *)(unaff_ESI + 0x1454) + -1;
    *(int *)(unaff_ESI + 0xb5c + *(int *)(unaff_ESI + 0x1454) * 4) = iVar7;
    *(short *)(iVar2 + iVar6 * 4) = *(short *)(iVar2 + iVar7 * 4) + *(short *)(iVar2 + iVar8 * 4);
    bVar5 = *(byte *)(unaff_ESI + 0x1458 + iVar7);
    bVar1 = *(byte *)(unaff_ESI + 0x1458 + iVar8);
    if (bVar5 <= bVar1) {
      bVar5 = bVar1;
    }
    *(byte *)(unaff_ESI + 0x1458 + iVar6) = bVar5 + 1;
    *(short *)(iVar2 + 2 + iVar7 * 4) = (short)iVar6;
    *(short *)(iVar2 + 2 + iVar8 * 4) = (short)iVar6;
    *(int *)(unaff_ESI + 0xb60) = iVar6;
    iVar6 = iVar6 + 1;
    FUN_0087b280(1);
  } while (1 < *(int *)(unaff_ESI + 0x1450));
  *(int *)(unaff_ESI + 0x1454) = *(int *)(unaff_ESI + 0x1454) + -1;
  *(undefined4 *)(unaff_ESI + 0xb5c + *(int *)(unaff_ESI + 0x1454) * 4) =
       *(undefined4 *)(unaff_ESI + 0xb60);
  FUN_0087b350(param_1);
  FUN_0087c470(extraout_ECX,unaff_ESI + 0xb3c);
  return;
}

// FUN_0087c6f0 @ 0x0087c6f0 (SporeApp(V2).c:702577) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0087c6f0_ghidra(void)
{
  int in_EAX;
  int iVar1;
  
  FUN_0087b570(*(void **)(in_EAX + 0xb1c),in_EAX);
  FUN_0087b570(*(void **)(in_EAX + 0xb28),in_EAX);
  FUN_0087c4f0((int *)(in_EAX + 0xb30));
  iVar1 = 0x12;
  do {
    if (*(short *)(in_EAX + 0xa7e + (uint)(byte)(&DAT_014243b4)[iVar1] * 4) != 0) {
LAB_0087c7ab: ;
      *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + iVar1 * 3 + 0x11;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(short *)(in_EAX + 0xa7e + (uint)(byte)(&UNK_014243b3)[iVar1] * 4) != 0) {
      *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + (iVar1 + -1) * 3 + 0x11;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(short *)(in_EAX + 0xa7e + (uint)(byte)(&UNK_014243b2)[iVar1] * 4) != 0) {
      *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + (iVar1 + -2) * 3 + 0x11;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(short *)(in_EAX + 0xa7e + (uint)(byte)(&UNK_014243b1)[iVar1] * 4) != 0) {
      iVar1 = iVar1 + -3;
      goto LAB_0087c7ab;
    }
    iVar1 = iVar1 + -4;
    if (iVar1 < 3) {
      *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + iVar1 * 3 + 0x11;
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087c7c0 @ 0x0087c7c0 (SporeApp(V2).c:702615)
void FUN_0087c7c0(int param_1, undefined1 *param_2, int param_3, int param_4)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x16bc);
  if (0xd < iVar1) {
    *(ushort *)(param_1 + 0x16b8) =
         *(ushort *)(param_1 + 0x16b8) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b8);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b9);
    iVar1 = *(int *)(param_1 + 0x16bc);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16bc) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b8) = (ushort)param_4 >> (0x10U - (char)iVar1 & 0x1f);
    FUN_0087c370(param_3,param_2,1);
    return;
  }
  *(int *)(param_1 + 0x16bc) = iVar1 + 3;
  *(ushort *)(param_1 + 0x16b8) =
       *(ushort *)(param_1 + 0x16b8) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
  FUN_0087c370(param_3,param_2,1);
  return;
}

// FUN_0087c860 @ 0x0087c860 (SporeApp(V2).c:702645)
void FUN_0087c860(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x16bc);
  *(ushort *)(param_1 + 0x16b8) =
       *(ushort *)(param_1 + 0x16b8) | (ushort)(2 << ((byte)iVar2 & 0x1f));
  if (iVar2 < 0xe) {
    *(int *)(param_1 + 0x16bc) = iVar2 + 3;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b8);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b9);
    iVar2 = *(int *)(param_1 + 0x16bc);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16bc) = iVar2 + -0xd;
    *(ushort *)(param_1 + 0x16b8) = 2 >> (0x10U - (char)iVar2 & 0x1f);
  }
  iVar2 = *(int *)(param_1 + 0x16bc);
  *(ushort *)(param_1 + 0x16b8) =
       *(ushort *)(param_1 + 0x16b8) | (ushort)(0 << ((byte)iVar2 & 0x1f));
  if (iVar2 < 10) {
    *(int *)(param_1 + 0x16bc) = iVar2 + 7;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b8);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b9);
    iVar2 = *(int *)(param_1 + 0x16bc);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16bc) = iVar2 + -9;
    *(ushort *)(param_1 + 0x16b8) = 0 >> (0x10U - (char)iVar2 & 0x1f);
  }
  iVar1 = FUN_0087c290();
  iVar2 = *(int *)(iVar1 + 0x16bc);
  if ((*(int *)(iVar1 + 0x16b4) - iVar2) + 0xb < 9) {
    *(ushort *)(iVar1 + 0x16b8) = *(ushort *)(iVar1 + 0x16b8) | (ushort)(2 << ((byte)iVar2 & 0x1f));
    if (iVar2 < 0xe) {
      *(int *)(iVar1 + 0x16bc) = iVar2 + 3;
    }
    else {
      *(undefined1 *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x14)) =
           *(undefined1 *)(iVar1 + 0x16b8);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) =
           *(undefined1 *)(iVar1 + 0x16b9);
      iVar2 = *(int *)(iVar1 + 0x16bc);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      *(int *)(iVar1 + 0x16bc) = iVar2 + -0xd;
      *(ushort *)(iVar1 + 0x16b8) = 2 >> (0x10U - (char)iVar2 & 0x1f);
    }
    iVar2 = *(int *)(iVar1 + 0x16bc);
    *(ushort *)(iVar1 + 0x16b8) = *(ushort *)(iVar1 + 0x16b8) | (ushort)(0 << ((byte)iVar2 & 0x1f));
    if (9 < iVar2) {
      *(undefined1 *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x14)) =
           *(undefined1 *)(iVar1 + 0x16b8);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) =
           *(undefined1 *)(iVar1 + 0x16b9);
      iVar2 = *(int *)(iVar1 + 0x16bc);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      *(int *)(iVar1 + 0x16bc) = iVar2 + -9;
      *(ushort *)(iVar1 + 0x16b8) = 0 >> (0x10U - (char)iVar2 & 0x1f);
      iVar2 = FUN_0087c290();
      *(undefined4 *)(iVar2 + 0x16b4) = 7;
      return;
    }
    *(int *)(iVar1 + 0x16bc) = iVar2 + 7;
    iVar1 = FUN_0087c290();
  }
  *(undefined4 *)(iVar1 + 0x16b4) = 7;
  return;
}

// FUN_0087ca50 @ 0x0087ca50 (SporeApp(V2).c:702728) [ci_lift, code_label, regvars, reloc_const]
void FUN_0087ca50_ghidra(void *this, int *param_1, undefined1 *param_2, int param_3, int param_4)
{
  extern uint LAB_0087cac9();
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  uint uVar5;
  int local_4;
  
  local_4 = 0;
  if (param_1[0x21] < 1) {
    uVar3 = param_3 + 5;
  }
  else {
    if ((param_3 != 0) && (*(int *)(*param_1 + 0x2c) == 2)) {
      FUN_0087c1c0(this,param_1);
    }
    FUN_0087c4f0(param_1 + 0x2c6);
    FUN_0087c4f0(param_1 + 0x2c9);
    local_4 = FUN_0087c6f0();
    uVar5 = param_1[0x5aa] + 10U >> 3;
    uVar3 = param_1[0x5ab] + 10U >> 3;
    if (uVar5 < uVar3) goto LAB_0087cac9;
  }
  uVar5 = uVar3;
LAB_0087cac9: ;
  if ((uVar5 < param_3 + 4U) || (param_2 == (undefined1 *)0x0)) {
    if ((param_1[0x22] == 4) || (uVar3 == uVar5)) {
      iVar2 = param_1[0x5af];
      iVar1 = param_4 + 2;
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        param_1[0x5af] = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ae];
        param_1[5] = param_1[5] + 1;
        *(undefined1 *)(param_1[5] + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b9);
        iVar2 = param_1[0x5af];
        param_1[5] = param_1[5] + 1;
        param_1[0x5af] = iVar2 + -0xd;
        *(ushort *)(param_1 + 0x5ae) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      FUN_0087bdc0(((int)GIMG(0x1424490)),((int)GIMG(0x1424910)));
      uVar4 = extraout_ECX_01;
    }
    else {
      iVar2 = param_1[0x5af];
      iVar1 = param_4 + 4;
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        param_1[0x5af] = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ae];
        param_1[5] = param_1[5] + 1;
        *(undefined1 *)(param_1[5] + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b9);
        iVar2 = param_1[0x5af];
        param_1[5] = param_1[5] + 1;
        param_1[0x5af] = iVar2 + -0xd;
        *(ushort *)(param_1 + 0x5ae) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      FUN_0087bb60(param_1[0x2c7] + 1,param_1[0x2ca] + 1,local_4 + 1);
      FUN_0087bdc0((int)(param_1 + 0x25),(int)(param_1 + 0x262));
      uVar4 = extraout_ECX_00;
    }
  }
  else {
    FUN_0087c7c0((int)param_1,param_2,param_3,param_4);
    uVar4 = extraout_ECX;
  }
  FUN_0087b200(uVar4,(int)param_1);
  if (param_4 == 0) {
    return;
  }
  FUN_0087c310();
  return;
}

// FUN_0087cc60 @ 0x0087cc60 (SporeApp(V2).c:702819)
void FUN_0087cc60(undefined4 param_1, int param_2, int param_3)
{
  malloc(param_2 * param_3);
  return;
}

// FUN_0087cc80 @ 0x0087cc80 (SporeApp(V2).c:702828) [ci_lift, frame, regvars, vcall_this]
uint FUN_0087cc80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x110);
  uint in_EAX;
  int iVar1;
  char *pcVar2;
  char *unaff_retaddr;
#define acStack_10c GHIDRA_FARR(char, [4], 0x10c)
#define auStack_104 GHIDRA_FARR(undefined1, [260], 0x104)
  
  if (param_1 != (int *)0x0) {
    acStack_10c[0] = -0x65;
    acStack_10c[1] = -0x34;
    acStack_10c[2] = -0x79;
    acStack_10c[3] = '\0';
    in_EAX = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (in_EAX == 0x34722300) {
      acStack_10c[0] = '\x04';
      acStack_10c[1] = '\x01';
      acStack_10c[2] = '\0';
      acStack_10c[3] = '\0';
      iVar1 = (**(code **)(*param_1 + 0x48))((void *)(param_1), auStack_104);
      in_EAX = 0;
      if (iVar1 != 0) {
        pcVar2 = strrchr(acStack_10c,0x2e);
        in_EAX = 0;
        if (pcVar2 != (char *)0x0) {
          strncpy(unaff_retaddr,pcVar2 + 1,(size_t)param_1);
          (unaff_retaddr + -1)[(int)param_1] = '\0';
          return (uint)(*unaff_retaddr != '\0');
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef acStack_10c
#undef auStack_104

// FUN_0087cd10 @ 0x0087cd10 (SporeApp(V2).c:702867)
undefined4 * FUN_0087cd10(char *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  char *_Str2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  puVar1 = DAT_0165039c;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = (*(code *)puVar1[2])();
    if (iVar2 != 0) {
      iVar5 = 0;
      pcVar4 = (char *)(iVar2 + 0x3c);
      do {
        _Str2 = pcVar4;
        if (*pcVar4 == '.') {
          _Str2 = pcVar4 + 1;
        }
        iVar3 = _stricmp(param_1,_Str2);
        if (iVar3 == 0) {
          galloc_4(iVar2);
          return puVar1;
        }
        iVar5 = iVar5 + 1;
        pcVar4 = pcVar4 + 8;
      } while (iVar5 < 8);
      galloc_4(iVar2);
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

// FUN_0087cd80 @ 0x0087cd80 (SporeApp(V2).c:702907)
undefined4 * FUN_0087cd80(char *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *_Str2;
  int iVar4;
  
  puVar1 = DAT_01650398;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = (*(code *)puVar1[2])();
    if (iVar2 != 0) {
      iVar4 = 0;
      _Str2 = (char *)(iVar2 + 0x3c);
      do {
        iVar3 = _stricmp(param_1,_Str2);
        if (iVar3 == 0) {
          galloc_4(iVar2);
          return puVar1;
        }
        iVar4 = iVar4 + 1;
        _Str2 = _Str2 + 8;
      } while (iVar4 < 8);
      galloc_4(iVar2);
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

// FUN_0087cde0 @ 0x0087cde0 (SporeApp(V2).c:702942)
void FUN_0087cde0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01424e20;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

// FUN_0087ce00 @ 0x0087ce00 (SporeApp(V2).c:702955) [vcall_this]
byte FUN_0087ce00(void *this, int *param_1)
{
  byte bVar1;
  
  if (*(char *)((int)this + 0x10) != '\0') {
    (**(code **)(*(int *)this + 0x1c))((void *)(this));
  }
  bVar1 = 0;
  if (param_1 != (int *)0x0) {
    bVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    bVar1 = bVar1 & 1;
    if (bVar1 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  *(int **)((int)this + 4) = param_1;
  return bVar1;
}

// FUN_0087ce60 @ 0x0087ce60 (SporeApp(V2).c:702985) [ci_lift, vcall_this]
void FUN_0087ce60_ghidra(int param_1)
{
  extern undefined4 _DAT_00000001;
  _DAT_00000001 =
       (**(code **)(*(int *)(param_1 + 8) + 0x10))
                 ((void *)(param_1 + 8), (int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4),0);
  *(bool *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) != 0;
  return;
}

// FUN_0087ce90 @ 0x0087ce90 (SporeApp(V2).c:702997) [regvars, vcall_this]
uint FUN_0087ce90(int param_1)
{
  uint in_EAX;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    if ((*(int *)(param_1 + 0xc) != 0) && (in_EAX = 0, *(int *)(param_1 + 8) != 0)) {
      in_EAX = (**(code **)(*(int *)(param_1 + 8) + 0x1c))((void *)(param_1 + 8), *(int *)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return in_EAX & 0xffffff00;
}

// GetFrameInfo @ 0x0087ced0 (SporeApp(V2).c:703015) [vcall_this]
undefined4 GetFrameInfo(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 8) != 0) {
    uVar1 = (**(code **)(*(int *)((int)this + 8) + 0x14))((void *)((int)this + 8), *(undefined4 *)((int)this + 0xc),param_1);
    return uVar1;
  }
  return 0;
}

// thunk_FUN_0087d4c0 @ 0x0087cef0 (SporeApp(V2).c:703029)
undefined4 thunk_FUN_0087d4c0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00f47380(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0087cf00 @ 0x0087cf00 (SporeApp(V2).c:703040) [regvars, vcall_this]
uint FUN_0087cf00(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint in_EAX;
  int iVar1;
  
  if ((*(char *)((int)this + 0x10) != '\0') && (in_EAX = 0, *(int *)((int)this + 8) != 0)) {
    iVar1 = (**(code **)(*(int *)((int)this + 8) + 0x18))
                      ((void *)((int)this + 8), *(undefined4 *)((int)this + 0xc),param_1,param_2,param_3);
    return (uint)(iVar1 != 0);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0087cf40 @ 0x0087cf40 (SporeApp(V2).c:703056)
void FUN_0087cf40(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01424e40;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

// EA_Gimex_Writer_SetOutput @ 0x0087cf60 (SporeApp(V2).c:703069) [vcall_this]
byte EA_Gimex_Writer_SetOutput(void *this, int *param_1)
{
  uint uVar1;
  byte bVar2;
  
  if (*(char *)((int)this + 0x10) != '\0') {
    (**(code **)(*(int *)this + 0x14))((void *)(this));
  }
  bVar2 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    bVar2 = (byte)(uVar1 >> 1) & 1;
    if ((uVar1 >> 1 & 1) == 0) {
      param_1 = (int *)0x0;
    }
    else {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  *(int **)((int)this + 4) = param_1;
  return bVar2;
}

// FUN_0087cfc0 @ 0x0087cfc0 (SporeApp(V2).c:703098) [vcall_this]
undefined4 FUN_0087cfc0(void *this, undefined4 param_1)
{
  int iVar1;
  undefined3 uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)this + 8) != 0) {
    iVar1 = (**(code **)(*(int *)((int)this + 8) + 0xc))
                      ((void *)((int)this + 8), (int)this + 0xc,*(undefined4 *)((int)this + 4),0,param_1);
    uVar2 = (undefined3)((uint)iVar1 >> 8);
    *(bool *)((int)this + 0x10) = iVar1 != 0;
  }
  return CONCAT31(uVar2,*(undefined1 *)((int)this + 0x10));
}

// FUN_0087cff0 @ 0x0087cff0 (SporeApp(V2).c:703116) [vcall_this]
bool FUN_0087cff0(int param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(char *)(param_1 + 0x10) != '\0') {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 8) != 0)) {
      iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x14))((void *)(param_1 + 8), *(int *)(param_1 + 0xc));
      bVar2 = iVar1 != 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return bVar2;
}

// FUN_0087d030 @ 0x0087d030 (SporeApp(V2).c:703137) [regvars, vcall_this]
uint FUN_0087d030(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint in_EAX;
  int iVar1;
  
  if ((*(char *)((int)this + 0x10) != '\0') && (in_EAX = 0, *(int *)((int)this + 8) != 0)) {
    iVar1 = (**(code **)(*(int *)((int)this + 8) + 0x10))
                      ((void *)((int)this + 8), *(undefined4 *)((int)this + 0xc),param_1,param_2,param_3);
    return (uint)(iVar1 != 0);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0087d070 @ 0x0087d070 (SporeApp(V2).c:703153) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_0087d070_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01424e20;
  if (param_1[1] != 0) {
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_0087ce90((int)param_1);
    }
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 8))();
    }
    param_1[1] = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087d0b0 @ 0x0087d0b0 (SporeApp(V2).c:703171) [ci_lift, frame, vcall_this]
bool FUN_0087d0b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(undefined4 *, [2], 0x8)
  
  if ((*(char *)((int)this + 0x10) != '\0') || (*(int **)((int)this + 4) == (int *)0x0)) {
    return false;
  }
  if (((param_1 != 0x34) && (param_1 != 0x32)) && (puVar4 = DAT_0165039c, param_1 != 0x33)) {
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
      if (puVar4[1] == param_1) {
        *(undefined4 **)((int)this + 8) = puVar4;
      }
    }
    goto LAB_0087d170;
  }
  puVar4 = (undefined4 *)0x0;
  if (((param_1 != 0x33) && (param_1 != 0x34)) ||
     ((uVar1 = FUN_0087cc80(*(int **)((int)this + 4)), (char)uVar1 == '\0' ||
      (puVar4 = FUN_0087cd10((char *)local_8), puVar4 == (undefined4 *)0x0)))) {
    if (((param_1 != 0x32) && (param_1 != 0x34)) ||
       (iVar6 = 0, puVar5 = DAT_0165039c, DAT_0165039c == (undefined4 *)0x0)) goto LAB_0087d170;
    do {
      iVar2 = (*(code *)puVar5[3])(*(undefined4 *)((int)this + 4));
      if (iVar6 < iVar2) {
        puVar4 = puVar5;
        iVar6 = iVar2;
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != (undefined4 *)0x0);
    if (puVar4 == (undefined4 *)0x0) goto LAB_0087d170;
  }
  *(undefined4 **)((int)this + 8) = puVar4;
LAB_0087d170: ;
  if (*(int *)((int)this + 8) != 0) {
    uVar3 = (**(code **)(*(int *)((int)this + 8) + 0x10))
                      ((void *)((int)this + 8), (int *)((int)this + 0xc),*(undefined4 *)((int)this + 4),0,1);
    *local_8[0] = uVar3;
    bVar7 = *(int *)((int)this + 0xc) != 0;
    *(bool *)((int)this + 0x10) = bVar7;
    return bVar7;
  }
  return false;
}
#undef local_8

// FUN_0087d260 @ 0x0087d260 (SporeApp(V2).c:703225) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_0087d260_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01424e40;
  if (param_1[1] != 0) {
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_0087cff0((int)param_1);
    }
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 8))();
    }
    param_1[1] = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087d2a0 @ 0x0087d2a0 (SporeApp(V2).c:703243) [code_label, frame, regvars, vcall_this]
uint FUN_0087d2a0(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0087d2f1();
  extern uint LAB_0087d348();
  undefined4 *puVar1;
  int *in_EAX;
  int iVar2;
  undefined3 uVar3;
#define local_8 GHIDRA_FARR(char, [8], 0x8)
  
  if ((*(char *)((int)this + 0x10) != '\0') ||
     (in_EAX = *(int **)((int)this + 4), in_EAX == (int *)0x0)) goto LAB_0087d348;
  if ((param_1 == 0x34) || (param_1 == 0x32)) {
    if ((param_1 == 0x33) || (param_1 == 0x34)) goto LAB_0087d2f1;
  }
  else {
    puVar1 = DAT_01650398;
    if (param_1 != 0x33) {
      for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        if (puVar1[1] == param_1) {
          *(undefined4 **)((int)this + 8) = puVar1;
        }
      }
      goto LAB_0087d31b;
    }
LAB_0087d2f1: ;
    in_EAX = (int *)FUN_0087cc80(in_EAX);
    if ((char)in_EAX != '\0') {
      in_EAX = FUN_0087cd80(local_8);
      *(int **)((int)this + 8) = in_EAX;
    }
  }
  if (*(int *)((int)this + 8) != 0) {
LAB_0087d31b: ;
    uVar3 = 0;
    if (*(int *)((int)this + 8) != 0) {
      iVar2 = (**(code **)(*(int *)((int)this + 8) + 0xc))
                        ((void *)((int)this + 8), (int)this + 0xc,*(undefined4 *)((int)this + 4),0,param_2);
      uVar3 = (undefined3)((uint)iVar2 >> 8);
      *(bool *)((int)this + 0x10) = iVar2 != 0;
    }
    return CONCAT31(uVar3,*(undefined1 *)((int)this + 0x10));
  }
LAB_0087d348: ;
  return (uint)in_EAX & 0xffffff00;
}
#undef local_8
