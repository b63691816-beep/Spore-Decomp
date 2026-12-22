/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01140cb0 @ 0x01140cb0 (SporeApp(V2).c:2112622) [code_label, reloc_const]
#undef DAT_016e7bf8
#undef DAT_016e7c24
#undef DAT_016e7c78
#undef _DAT_016e805c
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7c24 (*(undefined4 *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
#define _DAT_016e805c (*(undefined4 *)GIMG(0x16e805c))
int FUN_01140cb0(uint param_1, uint param_2, uint *param_3, int param_4, int param_5)
{
  extern uint LAB_01140d60();
  short *psVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint local_c;
  undefined2 *local_8;
  uint local_4;
  
  local_c = 0;
  if (0 < (int)param_1) {
    puVar12 = (undefined4 *)&DAT_016e8050;
    for (uVar6 = param_1 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar12 = 0xffffffff;
      puVar12 = puVar12 + 1;
    }
    for (uVar6 = (uint)((param_1 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined2 *)puVar12 = 0xffff;
      puVar12 = (undefined4 *)((int)puVar12 + 2);
    }
  }
  _DAT_016e805c = _DAT_016e805c + 0x100;
  if ((int)_DAT_016e805c < 0) {
    _DAT_016e805c = 0;
  }
  if (0 < (int)param_1) {
    local_8 = &DAT_016e8050;
    local_4 = param_1;
    do {
      iVar13 = -1;
      uVar6 = 0xffffffff;
      if (param_4 < param_5) {
        iVar8 = param_4 * 0x84 + DAT_016e7c78;
        iVar7 = param_4;
        do {
          if (*(char *)(iVar8 + 0x69) == '\0') {
            iVar4 = 0;
            if (((int)GIMG(0x16e8050)) < (int)local_8) {
              do {
                if ((&DAT_016e8050)[iVar4] == iVar7) goto LAB_01140d60;
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)local_c);
            }
            if (*(uint *)(iVar8 + 0x2c) < uVar6) {
              uVar6 = *(uint *)(iVar8 + 0x2c);
              iVar13 = iVar7;
            }
          }
LAB_01140d60: ;
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x84;
        } while (iVar7 < param_5);
        if (-1 < iVar13) {
          local_c = local_c + 1;
          *local_8 = (short)iVar13;
          local_8 = local_8 + 1;
        }
      }
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  if ((int)local_c < (int)param_1) {
    local_8 = &DAT_016e8050 + local_c;
    local_4 = local_c;
    do {
      uVar6 = param_2;
      if (GHIDRA_PART(uchar, DAT_016e7bf8, 3) == '\0') {
        uVar6 = param_2 - 1;
      }
      iVar13 = -1;
      uVar10 = 0xffffffff;
      if (param_4 < param_5) {
        pbVar9 = (byte *)(param_4 * 0x84 + 0x2a + DAT_016e7c78);
        iVar7 = param_4;
        do {
          iVar8 = 0;
          if (((int)GIMG(0x16e8050)) < (int)local_8) {
            do {
              if ((&DAT_016e8050)[iVar8] == iVar7) goto LAB_01140e24;
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)local_c);
          }
          if (*pbVar9 < 0x65) {
            uVar5 = (uint)*pbVar9;
            if ((int)uVar5 < (int)uVar6) {
              uVar11 = *(uint *)(pbVar9 + 2);
              uVar6 = uVar5;
            }
            else if ((uVar5 != uVar6) || (uVar11 = *(uint *)(pbVar9 + 2), uVar10 <= uVar11))
            goto LAB_01140e24;
            uVar10 = uVar11;
            iVar13 = iVar7;
          }
LAB_01140e24: ;
          iVar7 = iVar7 + 1;
          pbVar9 = pbVar9 + 0x84;
        } while (iVar7 < param_5);
        if (-1 < iVar13) {
          local_c = local_c + 1;
          *local_8 = (short)iVar13;
          local_8 = local_8 + 1;
          if ((int)param_1 <= (int)local_c) break;
        }
      }
      local_4 = local_4 + 1;
    } while ((int)local_4 < (int)param_1);
  }
  if (local_c != param_1) {
    return -9;
  }
  do {
    iVar13 = 0;
    bVar3 = true;
    if ((int)(param_1 - 1) < 1) break;
    do {
      sVar2 = (&DAT_016e8050)[iVar13];
      if ((short)(&DAT_016e8052)[iVar13] < sVar2) {
        (&DAT_016e8050)[iVar13] = (&DAT_016e8052)[iVar13];
        (&DAT_016e8052)[iVar13] = sVar2;
        bVar3 = false;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)(param_1 - 1));
  } while (!bVar3);
  iVar7 = 0;
  *param_3 = (int)DAT_016e8050 | _DAT_016e805c;
  iVar13 = (int)DAT_016e8050;
  if (0 < (int)local_c) {
    do {
      uVar6 = *(uint *)((&DAT_016e8050)[iVar7] * 0x84 + DAT_016e7c78);
      iVar8 = (&DAT_016e8050)[iVar7] * 0x84 + DAT_016e7c78;
      if (*(char *)(iVar8 + 0x69) != '\0') {
        if ((int)uVar6 < 0) {
          uVar6 = *(uint *)(*(short *)(iVar8 + 0x28) * 0x84 + DAT_016e7c78);
        }
        FUN_011432a0(uVar6);
      }
      *(undefined1 *)(iVar8 + 0x69) = 1;
      iVar7 = iVar7 + 1;
      *(undefined4 *)(iVar8 + 0x2c) = DAT_016e7c24;
      *(undefined1 *)(iVar8 + 0x2a) = (undefined1)param_2;
    } while (iVar7 < (int)local_c);
  }
  *(uint *)(DAT_016e8050 * 0x84 + DAT_016e7c78) = *param_3;
  *(short *)(DAT_016e8050 * 0x84 + 4 + DAT_016e7c78) = DAT_016e8050;
  *(undefined2 *)(DAT_016e8050 * 0x84 + 0x28 + DAT_016e7c78) = 0xffff;
  iVar7 = 1;
  if (1 < (int)local_c) {
    do {
      *(short *)(DAT_016e7c78 + 4 + (iVar7 + DAT_016e8050 * 0x42) * 2) = (&DAT_016e8050)[iVar7];
      *(undefined4 *)(DAT_016e7c78 + (&DAT_016e8050)[iVar7] * 0x84) = 0xffffffff;
      psVar1 = &DAT_016e8050 + iVar7;
      iVar7 = iVar7 + 1;
      *(short *)(DAT_016e7c78 + 0x28 + *psVar1 * 0x84) = DAT_016e8050;
    } while (iVar7 < (int)local_c);
  }
  return iVar13;
}
#undef DAT_016e7bf8
#undef DAT_016e7c24
#undef DAT_016e7c78
#undef _DAT_016e805c
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7c24 (*(int *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01141020 @ 0x01141020 (SporeApp(V2).c:2112794)
#undef DAT_016e7c20
#undef DAT_016e7c24
#undef DAT_016e7c78
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c24 (*(undefined4 *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_01141020(int param_1)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = DAT_016e7c78 + param_1 * 0x84;
  iVar6 = 0;
  iVar5 = -1;
  if (*(char *)(iVar3 + 0x24) == '\0') {
    *(undefined1 *)(iVar3 + 0x69) = 0;
    *(undefined1 *)(iVar3 + 0x24) = 0;
    *(undefined1 *)(iVar3 + 0x25) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = DAT_016e7c24;
    return;
  }
  iVar4 = 0;
  if (0 < DAT_016e7c20) {
    pcVar2 = (char *)(DAT_016e7c78 + 0x69);
    do {
      if ((((pcVar2[-0x45] == *(char *)(iVar3 + 0x24)) && (-1 < *(int *)(pcVar2 + -0x69))) &&
          (*pcVar2 != '\0')) && (iVar6 = iVar6 + 1, pcVar2[-0x44] != '\0')) {
        iVar5 = iVar4;
      }
      iVar4 = iVar4 + 1;
      pcVar2 = pcVar2 + 0x84;
    } while (iVar4 < DAT_016e7c20);
  }
  if (iVar6 != 1) {
    iVar4 = iVar5 * 0x84;
    cVar1 = *(char *)(iVar4 + 0x69 + DAT_016e7c78);
    if (((cVar1 == '\x02') && (param_1 != iVar5)) && (iVar6 == 2)) {
      *(undefined1 *)(iVar3 + 0x69) = 0;
      *(undefined1 *)(iVar3 + 0x24) = 0;
      *(undefined1 *)(iVar3 + 0x25) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = DAT_016e7c24;
      *(undefined1 *)(iVar4 + 0x69 + DAT_016e7c78) = 0;
      *(undefined1 *)(iVar4 + 0x24 + DAT_016e7c78) = 0;
      *(undefined1 *)(iVar4 + 0x25 + DAT_016e7c78) = 0;
      *(undefined4 *)(iVar4 + 0x2c + DAT_016e7c78) = DAT_016e7c24;
      return;
    }
    if ((cVar1 == '\x01') && (param_1 == iVar5)) {
      *(undefined1 *)(iVar4 + 0x69 + DAT_016e7c78) = 2;
      return;
    }
  }
  *(undefined1 *)(iVar3 + 0x69) = 0;
  *(undefined1 *)(iVar3 + 0x24) = 0;
  *(undefined1 *)(iVar3 + 0x25) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = DAT_016e7c24;
  return;
}
#undef DAT_016e7c20
#undef DAT_016e7c24
#undef DAT_016e7c78
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c24 (*(int *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// SNDVOICEI_get @ 0x01141150 (SporeApp(V2).c:2112854)
#undef DAT_016e7c20
#undef DAT_016e7c78
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
uint SNDVOICEI_get(uint param_1)
{
  uint uVar1;
  uint *puVar2;
  
  if (((((int)param_1 < 0) || (uVar1 = param_1 & 0xff, (int)DAT_016e7c20 <= (int)uVar1)) ||
      (puVar2 = (uint *)(uVar1 * 0x84 + DAT_016e7c78), *(char *)((int)puVar2 + 0x69) == '\0')) ||
     (*puVar2 != param_1)) {
    uVar1 = 0xfffffff8;
  }
  return uVar1;
}
#undef DAT_016e7c20
#undef DAT_016e7c78
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))
