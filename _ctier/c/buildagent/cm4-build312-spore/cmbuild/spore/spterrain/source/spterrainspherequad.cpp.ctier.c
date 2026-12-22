/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fb0100 @ 0x00fb0100 (SporeApp(V2).c:1855150) [frame]
void FUN_00fb0100(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_1c = *(int *)((int)this + 0x1a0);
  local_20 = 0;
  local_14 = 0;
  for (iVar12 = (*(int *)((int)this + 0x1a4) - local_1c) / 0x30; 0 < iVar12; iVar12 = iVar12 - iVar6
      ) {
    local_18 = iVar12;
    iVar6 = FUN_006dde90(iVar12,&local_20,&local_14,param_1);
    iVar10 = 0;
    if (3 < iVar6) {
      iVar8 = 0;
      pfVar7 = (float *)(local_1c + 0x14);
      iVar11 = (iVar6 - 4U >> 2) + 1;
      iVar10 = iVar11 * 4;
      do {
        fVar1 = *(float *)((int)this + 100);
        fVar2 = pfVar7[-4];
        fVar3 = pfVar7[-1];
        fVar4 = pfVar7[-3];
        fVar5 = *pfVar7;
        pfVar9 = (float *)(local_20 + iVar8);
        *pfVar9 = pfVar7[-5] + (pfVar7[-2] - pfVar7[-5]) * fVar1;
        pfVar9[1] = fVar2 + (fVar3 - fVar2) * fVar1;
        pfVar9[2] = fVar4 + (fVar5 - fVar4) * fVar1;
        *(float *)(iVar8 + 0xc + local_20) = pfVar7[1];
        *(float *)(iVar8 + 0x10 + local_20) = pfVar7[2];
        *(float *)(iVar8 + 0x14 + local_20) = pfVar7[3];
        *(float *)(iVar8 + 0x18 + local_20) = pfVar7[4];
        *(float *)(iVar8 + 0x1c + local_20) = pfVar7[5];
        *(float *)(iVar8 + 0x20 + local_20) = pfVar7[6];
        fVar1 = *(float *)((int)this + 100);
        fVar2 = pfVar7[8];
        fVar3 = pfVar7[0xb];
        fVar4 = pfVar7[9];
        fVar5 = pfVar7[0xc];
        pfVar9 = (float *)(iVar8 + 0x24 + local_20);
        *pfVar9 = pfVar7[7] + (pfVar7[10] - pfVar7[7]) * fVar1;
        pfVar9[1] = fVar2 + (fVar3 - fVar2) * fVar1;
        pfVar9[2] = fVar4 + (fVar5 - fVar4) * fVar1;
        pfVar9 = (float *)(iVar8 + 0x30 + local_20);
        *pfVar9 = pfVar7[0xd];
        pfVar9[1] = pfVar7[0xe];
        pfVar9[2] = pfVar7[0xf];
        *(float *)(iVar8 + 0x3c + local_20) = pfVar7[0x10];
        *(float *)(iVar8 + 0x40 + local_20) = pfVar7[0x11];
        *(float *)(iVar8 + 0x44 + local_20) = pfVar7[0x12];
        fVar1 = *(float *)((int)this + 100);
        fVar2 = pfVar7[0x14];
        fVar3 = pfVar7[0x17];
        fVar4 = pfVar7[0x15];
        fVar5 = pfVar7[0x18];
        pfVar9 = (float *)(iVar8 + 0x48 + local_20);
        *pfVar9 = pfVar7[0x13] + (pfVar7[0x16] - pfVar7[0x13]) * fVar1;
        pfVar9[1] = fVar2 + (fVar3 - fVar2) * fVar1;
        pfVar9[2] = fVar4 + (fVar5 - fVar4) * fVar1;
        *(float *)(iVar8 + 0x54 + local_20) = pfVar7[0x19];
        *(float *)(iVar8 + 0x58 + local_20) = pfVar7[0x1a];
        *(float *)(iVar8 + 0x5c + local_20) = pfVar7[0x1b];
        *(float *)(iVar8 + 0x60 + local_20) = pfVar7[0x1c];
        *(float *)(iVar8 + 100 + local_20) = pfVar7[0x1d];
        *(float *)(iVar8 + 0x68 + local_20) = pfVar7[0x1e];
        fVar1 = *(float *)((int)this + 100);
        local_8 = pfVar7[0x20];
        fVar2 = pfVar7[0x23];
        local_4 = pfVar7[0x21];
        fVar3 = pfVar7[0x24];
        pfVar9 = (float *)(iVar8 + 0x6c + local_20);
        local_c = pfVar7[0x1f] + (pfVar7[0x22] - pfVar7[0x1f]) * fVar1;
        *pfVar9 = local_c;
        local_8 = local_8 + (fVar2 - local_8) * fVar1;
        pfVar9[1] = local_8;
        local_4 = local_4 + (fVar3 - local_4) * fVar1;
        pfVar9[2] = local_4;
        pfVar9 = (float *)(iVar8 + 0x78 + local_20);
        *pfVar9 = pfVar7[0x25];
        pfVar9[1] = pfVar7[0x26];
        pfVar9[2] = pfVar7[0x27];
        *(float *)(iVar8 + 0x84 + local_20) = pfVar7[0x28];
        *(float *)(iVar8 + 0x88 + local_20) = pfVar7[0x29];
        *(float *)(iVar8 + 0x8c + local_20) = pfVar7[0x2a];
        pfVar7 = pfVar7 + 0x30;
        iVar8 = iVar8 + 0x90;
        iVar11 = iVar11 + -1;
        iVar12 = local_18;
      } while (iVar11 != 0);
    }
    if (iVar10 < iVar6) {
      iVar8 = iVar10 * 0x24;
      pfVar7 = (float *)(iVar10 * 0x30 + 0x14 + local_1c);
      iVar10 = iVar6 - iVar10;
      do {
        fVar1 = *(float *)((int)this + 100);
        local_8 = pfVar7[-4];
        fVar2 = pfVar7[-1];
        local_4 = pfVar7[-3];
        fVar3 = *pfVar7;
        pfVar9 = (float *)(local_20 + iVar8);
        local_c = pfVar7[-5] + (pfVar7[-2] - pfVar7[-5]) * fVar1;
        *pfVar9 = local_c;
        local_8 = local_8 + (fVar2 - local_8) * fVar1;
        pfVar9[1] = local_8;
        local_4 = local_4 + (fVar3 - local_4) * fVar1;
        pfVar9[2] = local_4;
        *(float *)(iVar8 + 0xc + local_20) = pfVar7[1];
        iVar12 = iVar8 + 0xc + local_20;
        *(float *)(iVar12 + 4) = pfVar7[2];
        *(float *)(iVar12 + 8) = pfVar7[3];
        *(float *)(iVar8 + 0x18 + local_20) = pfVar7[4];
        *(float *)(iVar8 + 0x1c + local_20) = pfVar7[5];
        *(float *)(iVar8 + 0x20 + local_20) = pfVar7[6];
        pfVar7 = pfVar7 + 0xc;
        iVar8 = iVar8 + 0x24;
        iVar10 = iVar10 + -1;
        iVar12 = local_18;
      } while (iVar10 != 0);
    }
    local_10 = iVar6;
    FUN_006ddee0();
    local_1c = local_1c + iVar6 * 0x30;
  }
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

// FUN_00fb3f10 @ 0x00fb3f10 (SporeApp(V2).c:1857559) [ci_lift, code_label, frame]
#undef _DAT_016d66c0
#define _DAT_016d66c0 (*(undefined4 *)GIMG(0x16d66c0))
uint FUN_00fb3f10_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_013c9d50();
  uint uVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(void *, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar11 = iVar3 + 3;
  uVar7 = FUN_00fad140((void *)*param_1,*(int *)((int)this + 0x1c),(int *)&local_10);
  if ((char)uVar7 == '\0') {
    return uVar7;
  }
  if ((_DAT_016d66c0 & 1) == 0) {
    _DAT_016d66c0 = _DAT_016d66c0 | 1;
    DAT_016d66ac = (undefined2 *)0x0;
    DAT_016d66b0 = (void *)0x0;
    DAT_016d66b4 = (undefined2 *)0x0;
    _atexit((_func_4879 *)&LAB_013c9d50);
  }
  pvVar5 = DAT_016d66b0;
  puVar8 = DAT_016d66ac;
  memcpy(DAT_016d66ac,DAT_016d66b0,0);
  puVar8 = (undefined2 *)((int)DAT_016d66b0 + ((int)pvVar5 - (int)puVar8 >> 1) * -2);
  local_28 = 1;
  DAT_016d66b0 = puVar8;
  local_2c = iVar11;
  if (1 < iVar3 + 1) {
    do {
      iVar12 = 1;
      if (1 < iVar3 + 1) {
        do {
          fVar16 = (float)*(int *)((int)this + 0x18);
          fVar2 = *(float *)((int)this + 0x60);
          fVar14 = ((float)(iVar12 + -1) / fVar16) * fVar2 + *(float *)((int)this + 0x58);
          fVar15 = ((float)(local_28 + -1) / fVar16) * fVar2 + *(float *)((int)this + 0x5c);
          puVar6 = DAT_016d66b0;
          if ((((local_10 < fVar2 / fVar16 + fVar14) && (fVar14 < local_8)) &&
              (local_c < fVar2 / fVar16 + fVar15)) && (fVar15 < local_4)) {
            uVar1 = local_2c + iVar12;
            uVar7 = uVar1 + 1;
            local_20 = uVar7 & 0xffff;
            if (puVar8 < DAT_016d66b4) {
              DAT_016d66b0 = puVar8 + 1;
              if (puVar8 != (undefined2 *)0x0) {
                *puVar8 = (short)uVar7;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,puVar8,(undefined2 *)&local_20);
            }
            uVar13 = iVar3 + 4 + uVar1;
            local_20 = uVar13 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar13;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
            }
            DAT_016d66b0 = puVar8;
            uVar13 = iVar11 + uVar1;
            local_20 = uVar13 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar13;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
            }
            DAT_016d66b0 = puVar8;
            local_20 = uVar13 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar13;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
            }
            DAT_016d66b0 = puVar8;
            local_20 = uVar1 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar1;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
            }
            DAT_016d66b0 = puVar8;
            local_20 = uVar7 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              puVar6 = puVar8;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar7;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
                puVar6 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
              puVar6 = DAT_016d66b0;
            }
          }
          DAT_016d66b0 = puVar6;
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar3 + 1);
      }
      local_28 = local_28 + 1;
      local_2c = local_2c + iVar11;
    } while (local_28 < iVar3 + 1);
  }
  if (DAT_016d66ac != puVar8) {
    piVar4 = (int *)param_1[1];
    if ((piVar4 != (int *)0x0) && (piVar4[2] != (int)puVar8 - (int)DAT_016d66ac >> 1)) {
      DestroyIndexBufferEntry(piVar4);
      param_1[1] = 0;
      puVar8 = DAT_016d66b0;
    }
    if (param_1[1] == 0) {
      uVar7 = (int)puVar8 - (int)DAT_016d66ac >> 1;
      puVar9 = FUN_00762c60(&DAT_015d07b0,uVar7 / 3,uVar7,8,4,(undefined4 *)0x0);
      param_1[1] = puVar9;
    }
    uVar7 = FUN_011f4f20((void *)param_1[1],2,local_1c);
    if (uVar7 != 0) {
      memcpy(local_1c[0],DAT_016d66ac,((int)DAT_016d66b0 - (int)DAT_016d66ac >> 1) * 2);
      puVar9 = FUN_011f4fd0((undefined4 *)param_1[1]);
      return CONCAT31((int3)((uint)puVar9 >> 8),1);
    }
    return 0;
  }
  uVar10 = 0;
  if ((int *)param_1[1] != (int *)0x0) {
    uVar10 = DestroyIndexBufferEntry((int *)param_1[1]);
    param_1[1] = 0;
  }
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016d66c0

// FUN_00fb4a50 @ 0x00fb4a50 (SporeApp(V2).c:1858033) [frame]
void FUN_00fb4a50(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar7 = (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80)) / 0x14;
  iVar2 = 0;
  if (0 < iVar7) {
    piVar1 = *(int **)(param_1 + 0x80);
    piVar5 = piVar1;
    while (*piVar5 != *(int *)((int)this + 0x1c)) {
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 5;
      if (iVar7 <= iVar2) {
        return;
      }
    }
    if (((((float)piVar1[iVar2 * 5 + 1] <= *(float *)((int)this + 0x28) &&
           *(float *)((int)this + 0x28) != (float)piVar1[iVar2 * 5 + 1]) &&
         (*(float *)((int)this + 0x20) < (float)piVar1[iVar2 * 5 + 3])) &&
        ((float)piVar1[iVar2 * 5 + 2] <= *(float *)((int)this + 0x2c) &&
         *(float *)((int)this + 0x2c) != (float)piVar1[iVar2 * 5 + 2])) &&
       ((*(float *)((int)this + 0x24) < (float)piVar1[iVar2 * 5 + 4] && (-1 < iVar2)))) {
      local_10 = param_1;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if (*(int *)(param_1 + 0x70) == 9) {
        FUN_00fb2550(this,&local_10);
      }
      piVar1 = (int *)((int)this + 0x154);
      iVar2 = *(int *)((int)this + 0x158) - *(int *)((int)this + 0x154) >> 4;
      iVar3 = *(int *)((int)this + 0x158) - *(int *)((int)this + 0x154) >> 4;
      iVar6 = 0;
      iVar7 = iVar3;
      if (0 < iVar2) {
        local_14 = (int *)*piVar1;
        do {
          iVar7 = iVar6;
          if (*(uint *)(param_1 + 0x68) < *(uint *)(*local_14 + 0x68)) break;
          local_14 = local_14 + 4;
          iVar6 = iVar6 + 1;
          iVar7 = iVar3;
        } while (iVar6 < iVar2);
      }
      piVar5 = *(int **)((int)this + 0x158);
      piVar4 = (int *)(*piVar1 + iVar7 * 0x10);
      if ((piVar4 == piVar5) && (piVar5 != *(int **)((int)this + 0x15c))) {
        *(int **)((int)this + 0x158) = piVar5 + 4;
        if (piVar5 != (int *)0x0) {
          *piVar5 = local_10;
          piVar5[1] = local_c;
          piVar5[2] = local_8;
          piVar5[3] = local_4;
        }
      }
      else {
        FUN_00c19d10(piVar1,piVar4,&local_10);
      }
      if (local_8 != 0 || local_4 != 0) {
        *(uint *)((int)this + 0x168) = *(uint *)((int)this + 0x168) | local_8;
        *(uint *)((int)this + 0x16c) = *(uint *)((int)this + 0x16c) | local_4;
        *(undefined1 *)((int)this + 0x91) = 1;
      }
      FUN_00fb3f10(this,(undefined4 *)(*piVar1 + iVar7 * 0x10));
      puVar8 = (undefined4 *)((int)this + 8);
      iVar7 = 4;
      do {
        if ((void *)*puVar8 != (void *)0x0) {
          FUN_00fb4a50((void *)*puVar8,param_1);
        }
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
