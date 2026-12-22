/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113f250 @ 0x0113f250 (SporeApp(V2).c:2111279) [frame]
#undef DAT_016e7bf8
#undef DAT_016e7c1c
#undef DAT_016e7c74
#undef DAT_016e7c78
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c74 (*(undefined * *)GIMG(0x16e7c74))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
int FUN_0113f250(int param_1, uint *param_2, undefined2 *param_3, char *param_4)
{
  GHIDRA_FRAME(0x20);
  short *psVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  short *psVar11;
  short sVar12;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return -10;
  }
  FUN_011564e0((int)param_4);
  uVar3 = (uint)*(byte *)((int)param_2 + 2);
  puVar2 = (uint *)(&DAT_016e7fcc)[param_1];
  if (puVar2 != (uint *)0x0) {
    puVar2[0x17] = *param_2;
    puVar2[1] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    *(undefined2 *)((int)puVar2 + 0x46) = 0;
    *(undefined2 *)(puVar2 + 0x11) = 0;
    local_1c = 0;
    if (*(char *)((int)puVar2 + 0x5e) != '\0') {
      local_14 = (uint *)(param_3 + 10);
      puVar9 = puVar2 + 0x18;
      puVar4 = puVar2 + 10;
      do {
        local_1c = local_1c + 1;
        puVar9[-0x14] = 0;
        *(undefined2 *)(puVar4 + 3) = 0;
        *(undefined2 *)puVar4 = 0;
        uVar7 = *local_14;
        local_14 = local_14 + 1;
        *puVar9 = uVar7;
        puVar4 = (uint *)((int)puVar4 + 2);
        puVar9 = puVar9 + 1;
      } while (local_1c < (int)(uint)*(byte *)((int)puVar2 + 0x5e));
    }
    while( true ) {
      iVar5 = FUN_01140cb0(uVar3,0x65,&local_8,0,(uint)GHIDRA_PART(uchar, DAT_016e7bf8, 2));
      if (iVar5 < 0) {
        *puVar2 = 0xfffffff7;
        return *puVar2;
      }
      *puVar2 = local_8;
      local_1c = -1;
      GHIDRA_PART(uchar, local_1c, 0) = 0xff;
      iVar6 = 0;
      if (*(char *)((int)param_2 + 2) != '\0') {
        local_14 = (uint *)(iVar5 * 0x84 + 4 + DAT_016e7c78);
        sVar12 = -1;
        do {
          if (sVar12 < (short)*local_14) {
            local_1c = iVar6;
            sVar12 = (short)*local_14;
          }
          local_14 = (uint *)((int)local_14 + 2);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(byte *)((int)param_2 + 2));
      }
      *(undefined1 *)((int)puVar2 + 0x42) = (undefined1)local_1c;
      local_4 = iVar5 * 0x84;
      iVar6 = local_4 + DAT_016e7c78;
      *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(short *)(iVar6 + 0x20) = (short)*param_2;
      *(undefined1 *)(iVar6 + 0x22) = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(iVar6 + 0x23) = *(undefined1 *)((int)param_2 + 2);
      if (*(char *)((int)param_2 + 2) == '\x01') {
        *(undefined2 *)(iVar6 + 0x1c) = *(undefined2 *)(param_4 + 6);
      }
      else {
        FUN_0113fc50(iVar6);
      }
      *(undefined2 *)(iVar6 + 0x12) = 0xffff;
      *(undefined2 *)(iVar6 + 0x4c) = 0;
      *(undefined2 *)(iVar6 + 0x7c) = *param_3;
      *(undefined2 *)(iVar6 + 0x80) = *(undefined2 *)(param_4 + 8);
      *(char *)(iVar6 + 0x1e) = param_4[4];
      **(float **)(iVar6 + 100) = (float)(int)param_4[4] * 0.007874016;
      *(undefined1 *)(iVar6 + 0x24) = 0;
      *(undefined1 *)(iVar6 + 0x25) = 0;
      *(undefined4 *)(iVar6 + 0x78) = 0;
      *(float *)(iVar6 + 0x38) = (float)(int)*param_4 * 0.007874016;
      uVar7 = (uint)*(byte *)((int)param_2 + 2);
      iVar10 = 0;
      if (uVar7 != 0) {
        do {
          *(short *)(iVar6 + 0x54 + iVar10 * 2) =
               param_3[iVar10 + 4] - *(short *)((int)&DAT_016e7c74 + (iVar10 + uVar7 * 6) * 2);
          iVar8 = *(short *)(iVar6 + 4 + iVar10 * 2) * 0x84 + DAT_016e7c78;
          *(char *)(iVar8 + 99) = param_4[3];
          *(undefined1 *)(iVar8 + 0x2b) = *(undefined1 *)((int)param_3 + 3);
          *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
          *(undefined4 *)(iVar8 + 0x70) = 0;
          *(undefined4 *)(iVar8 + 0x30) = 0;
          *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(iVar8 + 0x38);
          *(undefined1 *)(iVar8 + 0x60) = 1;
          *(undefined1 *)(iVar8 + 0x62) = 0;
          *(undefined1 *)(iVar8 + 0x61) = 0;
          *(undefined4 *)(iVar8 + 0x40) = 0x7f0000;
          *(undefined4 *)(iVar8 + 0x44) = 0x7fffffff;
          *(undefined4 *)(iVar8 + 0x3c) = 0;
          *(undefined4 *)(iVar8 + 0x6c) = 0;
          *(undefined4 *)(iVar8 + 0x74) = 0;
          *(bool *)(iVar8 + 0x1f) = iVar10 == 5;
          uVar7 = (uint)*(byte *)((int)param_2 + 2);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar7);
      }
      local_1c = 0;
      if (*(char *)((int)param_2 + 2) != '\0') {
        psVar11 = (short *)(iVar6 + 0x54);
        do {
          psVar1 = psVar11 + -0x28;
          sVar12 = *psVar11;
          psVar11 = psVar11 + 1;
          psVar1 = (short *)(*psVar1 * 0x84 + DAT_016e7c78 + 0x1c);
          *psVar1 = *psVar1 + sVar12;
          local_1c = local_1c + 1;
        } while (local_1c < (int)(uint)*(byte *)((int)param_2 + 2));
      }
      *(undefined2 *)(iVar6 + 0x7e) = 0;
      FUN_011433b0(iVar5);
      uVar7 = FUN_01140b70(iVar5,(uint)*(ushort *)(param_4 + 10),(uint)*(ushort *)(param_4 + 0xc),
                           (uint)*(ushort *)(param_4 + 0xe),(int)param_3);
      if (-1 < (int)uVar7) break;
      if (uVar3 != 0) {
        iVar5 = local_4 + 4;
        local_10 = uVar3;
        do {
          FUN_01141020((int)*(short *)(iVar5 + DAT_016e7c78));
          iVar5 = iVar5 + 2;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      *puVar2 = uVar7;
    }
    return *puVar2;
  }
  return -1;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_8
#undef local_4
#undef DAT_016e7bf8
#undef DAT_016e7c1c
#undef DAT_016e7c74
#undef DAT_016e7c78
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c74 (*(undefined4 *)GIMG(0x16e7c74))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_0113f5c0 @ 0x0113f5c0 (SporeApp(V2).c:2111439)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_0113f5c0(int param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  short *psVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  iVar1 = (&DAT_016e7fcc)[param_1];
  if (iVar1 != 0) {
    iVar3 = 0;
    if (*(char *)(iVar1 + 0x5e) != '\0') {
      psVar5 = (short *)(iVar1 + 0x34);
      do {
        if (*(short *)(iVar1 + 0x40) + -1 <= (int)*psVar5) {
          return 0xfffffff3;
        }
        iVar3 = iVar3 + 1;
        psVar5 = psVar5 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(iVar1 + 0x5e));
    }
    iVar3 = *(short *)(iVar1 + 0x46) * 0x20;
    puVar6 = (undefined4 *)(iVar3 + 0x78 + iVar1);
    iVar7 = 0;
    puVar6[1] = puVar6[1] ^ (*(uint *)(iVar3 + 0x7c + iVar1) ^ *(uint *)(param_2 + 4)) & 0x7fffffff;
    puVar6[1] = *(uint *)(param_2 + 4) & 0x80000000 | puVar6[1] & 0x7fffffff;
    *puVar6 = *(undefined4 *)(iVar1 + 4);
    if (*(char *)(iVar1 + 0x5e) != '\0') {
      puVar6 = puVar6 + 2;
      psVar5 = (short *)(iVar1 + 0x34);
      puVar4 = (undefined4 *)(param_2 + 0xc);
      do {
        *puVar6 = *puVar4;
        *psVar5 = *psVar5 + 1;
        iVar7 = iVar7 + 1;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
        psVar5 = psVar5 + 1;
      } while (iVar7 < (int)(uint)*(byte *)(iVar1 + 0x5e));
    }
    *(uint *)(iVar1 + 0x48) = (*(uint *)(param_2 + 4) & 0x7fffffff) + *(int *)(iVar1 + 0x48);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    *(short *)(iVar1 + 0x46) = *(short *)(iVar1 + 0x46) + 1;
    if (*(short *)(iVar1 + 0x40) <= *(short *)(iVar1 + 0x46)) {
      *(undefined2 *)(iVar1 + 0x46) = 0;
    }
    return uVar2;
  }
  return 0xffffffff;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
