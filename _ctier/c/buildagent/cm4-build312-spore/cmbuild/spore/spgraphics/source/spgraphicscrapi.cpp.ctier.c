/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006e1150 @ 0x006e1150 (SporeApp(V2).c:422457) [frame]
void FUN_006e1150(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x408);
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
#define local_408 GHIDRA_FVAR(int, 0x408)
#define aiStack_400 GHIDRA_FARR(int, [256], 0x400)
  
  iVar3 = 0;
  do {
    aiStack_400[iVar3] = iVar3 * iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  local_408 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      pbVar4 = (byte *)(*(int *)(param_1 + 0x20) * local_408 + *(int *)(param_1 + 0x14));
      for (iVar3 = *(int *)(param_1 + 0x18); iVar3 != 0; iVar3 = iVar3 + -1) {
        uVar6 = (uint)pbVar4[2];
        uVar7 = (uint)pbVar4[1];
        uVar5 = (uint)*pbVar4;
        iVar2 = (((int)uVar6 >> 2) * 0x41 + ((int)uVar7 >> 2)) * 0x41 + 0x10c3 + ((int)uVar5 >> 2);
        piVar1 = (int *)(param_2 + iVar2 * 4);
        *piVar1 = *piVar1 + 1;
        piVar1 = (int *)(param_3 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar6;
        piVar1 = (int *)(param_4 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar7;
        piVar1 = (int *)(param_5 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar5;
        pbVar4 = pbVar4 + 4;
        *(float *)(param_6 + iVar2 * 4) =
             (float)(aiStack_400[uVar5] + aiStack_400[uVar7] + aiStack_400[uVar6]) +
             *(float *)(param_6 + iVar2 * 4);
      }
      local_408 = local_408 + 1;
    } while (local_408 < *(int *)(param_1 + 0x1c));
  }
  return;
}
#undef local_408
#undef aiStack_400

// FUN_006e1c50 @ 0x006e1c50 (SporeApp(V2).c:422889)
int * FUN_006e1c50(void)
{
  void *_Dst;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)galloc(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    iVar2 = galloc(0x430c10);
    piVar1[9] = iVar2;
    iVar2 = galloc(0x10c304);
    _Dst = (void *)piVar1[9];
    *piVar1 = iVar2;
    if (_Dst != (void *)0x0) {
      if (iVar2 != 0) {
        memset(_Dst,0,0x430c10);
        memset((void *)*piVar1,0,0x10c304);
        iVar2 = piVar1[9];
        piVar1[1] = iVar2;
        piVar1[2] = iVar2 + 0x10c304;
        piVar1[3] = iVar2 + 0x218608;
        piVar1[4] = iVar2 + 0x32490c;
        return piVar1;
      }
      if (_Dst != (void *)0x0) {
        galloc_4((int)_Dst);
      }
    }
    if (*piVar1 != 0) {
      galloc_4(*piVar1);
    }
    galloc_4((int)piVar1);
  }
  return (int *)0x0;
}

// FUN_006e1d10 @ 0x006e1d10 (SporeApp(V2).c:422938)
undefined4 * FUN_006e1d10(void)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)galloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = FUN_006e1c50();
    if (piVar2 != (int *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = piVar2;
      *puVar1 = 0x57554352;
      puVar1[1] = 4;
      return puVar1;
    }
    galloc_4((int)puVar1);
  }
  return (undefined4 *)0x0;
}

// FUN_006e1d50 @ 0x006e1d50 (SporeApp(V2).c:422961)
undefined4 FUN_006e1d50(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(int *)(param_2 + 0x18) != 0x20) {
    return 0;
  }
  piVar1[6] = *(int *)(param_2 + 0x10);
  piVar1[7] = *(int *)(param_2 + 0x14);
  piVar1[8] = param_4;
  piVar1[5] = param_3;
  FUN_006e1150((int)piVar1,piVar1[1],piVar1[2],piVar1[3],piVar1[4],*piVar1);
  return 1;
}

// FUN_006e1db0 @ 0x006e1db0 (SporeApp(V2).c:422980)
void * FUN_006e1db0(int param_1, int param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  void *_Dst;
  undefined4 *puVar6;
  float *pfVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint _Size;
  int *piVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  int *local_18;
  int local_c;
  
  piVar2 = *(int **)(param_1 + 0xc);
  piVar3 = (int *)galloc(param_2 * 0x1c);
  pfVar4 = (float *)galloc(param_2 * 4);
  FUN_006e1260(piVar2[1],piVar2[2],piVar2[3],piVar2[4],*piVar2);
  iVar10 = 0;
  local_c = param_2;
  iVar9 = 1;
  piVar3[4] = 0;
  piVar3[2] = 0;
  *piVar3 = 0;
  piVar3[1] = 0x40;
  piVar3[3] = 0x40;
  piVar3[5] = 0x40;
  iVar5 = local_c;
  if (1 < param_2) {
    fVar14 = 0.0;
    piVar11 = piVar3;
    do {
      local_18 = piVar11 + 7;
      piVar1 = piVar3 + iVar10 * 7;
      iVar5 = FUN_006e1a30((int)piVar2,piVar1,local_18);
      if (iVar5 == 0) {
        iVar9 = iVar9 + -1;
        pfVar4[iVar10] = fVar14;
        local_18 = piVar11;
      }
      else {
        fVar13 = fVar14;
        if (1 < piVar1[6]) {
          fVar12 = FUN_006e1780((int)piVar2,piVar1);
          fVar14 = (float)fVar12;
        }
        pfVar4[iVar10] = fVar14;
        if (piVar11[0xd] < 2) {
          pfVar4[iVar9] = fVar13;
          fVar14 = fVar13;
        }
        else {
          fVar12 = FUN_006e1780((int)piVar2,local_18);
          pfVar4[iVar9] = (float)fVar12;
          fVar14 = fVar13;
        }
      }
      fVar13 = *pfVar4;
      iVar10 = 0;
      iVar5 = 1;
      if (3 < iVar9) {
        pfVar7 = pfVar4 + 3;
        do {
          if (fVar13 < pfVar7[-2]) {
            iVar10 = iVar5;
            fVar13 = pfVar7[-2];
          }
          if (fVar13 < pfVar7[-1]) {
            iVar10 = iVar5 + 1;
            fVar13 = pfVar7[-1];
          }
          if (fVar13 < *pfVar7) {
            iVar10 = iVar5 + 2;
            fVar13 = *pfVar7;
          }
          if (fVar13 < pfVar7[1]) {
            iVar10 = iVar5 + 3;
            fVar13 = pfVar7[1];
          }
          iVar5 = iVar5 + 4;
          pfVar7 = pfVar7 + 4;
        } while (iVar5 <= iVar9 + -3);
      }
      for (; iVar5 <= iVar9; iVar5 = iVar5 + 1) {
        if (fVar13 < pfVar4[iVar5]) {
          iVar10 = iVar5;
          fVar13 = pfVar4[iVar5];
        }
      }
      iVar9 = iVar9 + 1;
      iVar5 = iVar9;
    } while ((fVar14 < fVar13) && (iVar5 = local_c, piVar11 = local_18, iVar9 < param_2));
  }
  local_c = iVar5;
  galloc_4(*piVar2);
  _Size = param_2 * 4 + 4;
  *piVar2 = 0;
  _Dst = (void *)galloc(_Size);
  if (param_3 != (int *)0x0) {
    puVar6 = (undefined4 *)galloc(0x40010);
    *param_3 = (int)puVar6;
    *puVar6 = 0x494e5657;
    *(undefined4 *)(*param_3 + 4) = 0x40010;
    *(undefined1 *)(*param_3 + 8) = 0;
    *(undefined1 *)(*param_3 + 9) = 6;
    *(undefined1 *)(*param_3 + 10) = 6;
    *(undefined1 *)(*param_3 + 0xb) = 6;
  }
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      memset((void *)(*param_3 + 0x10),0,0x40000);
    }
    local_18 = (int *)0x0;
    if (0 < local_c) {
      puVar8 = (undefined1 *)((int)_Dst + 2);
      piVar11 = piVar3;
      do {
        if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
          WUINTERNAL_Mark(piVar11,(char)local_18,*param_3);
        }
        iVar10 = FUN_006e1480(piVar11,piVar2[1]);
        if (iVar10 != 0) {
          puVar8[1] = 0xff;
          iVar5 = FUN_006e1480(piVar11,piVar2[2]);
          *puVar8 = (char)(iVar5 / iVar10);
          iVar5 = FUN_006e1480(piVar11,piVar2[3]);
          puVar8[-1] = (char)(iVar5 / iVar10);
          iVar5 = FUN_006e1480(piVar11,piVar2[4]);
          puVar8[-2] = (char)(iVar5 / iVar10);
        }
        local_18 = (int *)((int)local_18 + 1);
        piVar11 = piVar11 + 7;
        puVar8 = puVar8 + 4;
      } while ((int)local_18 < local_c);
    }
  }
  galloc_4((int)piVar3);
  if (pfVar4 != (float *)0x0) {
    galloc_4((int)pfVar4);
  }
  if (piVar2[9] != 0) {
    galloc_4(piVar2[9]);
  }
  if (*piVar2 != 0) {
    galloc_4(*piVar2);
  }
  galloc_4((int)piVar2);
  galloc_4(param_1);
  if (param_4 != (int *)0x0) {
    *param_4 = local_c;
  }
  return _Dst;
}

// FUN_006e22d0 @ 0x006e22d0 (SporeApp(V2).c:423250) [frame]
void FUN_006e22d0(uint param_1, int param_2, byte *param_3, uint param_4)
{
  GHIDRA_FRAME(0x1018);
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  sbyte sVar11;
#define local_1013 GHIDRA_FVAR(byte, 0x1013)
#define local_1010 GHIDRA_FVAR(int, 0x1010)
#define local_100c GHIDRA_FVAR(byte *, 0x100c)
#define local_1008 GHIDRA_FVAR(uint, 0x1008)
#define local_1000 GHIDRA_FARR(int, [512], 0x1000)
#define local_800 GHIDRA_FARR(int, [512], 0x800)
  
  local_800[0x1ff] = 0x6e22da;
  local_1008 = 1000000;
  bVar1 = (byte)(param_1 >> 0x18);
  if ((param_4 & 1) == 0) {
    uVar8 = param_1 >> 0x10;
    local_1013 = (byte)(param_1 >> 8);
    uVar2 = param_1;
  }
  else {
    iVar9 = (param_1 >> 0x19) + 0x80;
    uVar8 = ((param_1 >> 0x10 & 0xff) * iVar9 + 0x80) / 0xff;
    local_1013 = (byte)(((param_1 >> 8 & 0xff) * iVar9 + 0x80) / 0xff);
    uVar2 = ((param_1 & 0xff) * iVar9 + 0x80) / 0xff;
  }
  iVar9 = -0x100;
  piVar4 = local_800;
  iVar6 = 0x200;
  do {
    *piVar4 = iVar9 * iVar9;
    iVar9 = iVar9 + 1;
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar4 = local_1000;
  iVar9 = -0x100;
  do {
    if (iVar9 + 0x100 < 0x100) {
      iVar6 = iVar9 * iVar9;
    }
    else {
      iVar6 = iVar9 * iVar9 * 10;
    }
    *piVar4 = iVar6;
    iVar6 = iVar9 + 0x101;
    piVar4 = piVar4 + 1;
    iVar9 = iVar9 + 1;
  } while (iVar6 < 0x200);
  memset(&_Dst_016100f0,-1,0x8000);
  memset(&_Dst_016080f0,-1,0x8000);
  uVar5 = ((param_1 >> 8 & 0xff) * 0x21 + (param_1 >> 0x10 & 0xff)) * 0x21 +
          (param_1 & 0xff) * 0xc61 + 0xf85 + (param_1 >> 0x18) & 0x1fff;
  if (((&_Dst_016080f0)[uVar5] != (void *)param_1) || ((int)(&_Dst_016100f0)[uVar5] < 0)) {
    local_100c = param_3;
    if ((param_4 & 1) == 0) {
      sVar11 = 0;
    }
    else if (bVar1 == 0) {
      sVar11 = 4;
    }
    else if ((bVar1 < 0x11) || (((0x6f < bVar1 && (bVar1 < 0x91)) || (0xef < bVar1)))) {
      sVar11 = 2;
    }
    else {
      sVar11 = 1;
    }
    local_1010 = 0;
    pbVar10 = param_3;
    if (0 < param_2) {
      pbVar7 = param_3 + 1;
      do {
        pbVar10 = pbVar7 + -1;
        if (param_2 < 3) {
          uVar3 = (local_800[((uint)bVar1 - (uint)pbVar7[2]) + -0x100] << sVar11) +
                  local_800[((uVar8 & 0xff) - (uint)pbVar7[1]) + -0x100] +
                  local_800[((uVar2 & 0xff) - (uint)*pbVar10) + -0x100] +
                  local_800[((uint)local_1013 - (uint)*pbVar7) + -0x100];
        }
        else {
          uVar3 = (local_800[((uint)bVar1 - (uint)pbVar7[2]) + 0x100] << sVar11) +
                  local_800[((uVar8 & 0xff) - (uint)pbVar7[1]) + 0x100] +
                  local_800[((uVar2 & 0xff) - (uint)*pbVar10) + 0x100] +
                  local_800[((uint)local_1013 - (uint)*pbVar7) + 0x100];
        }
        if ((uVar3 < local_1008) && (local_100c = pbVar10, local_1008 = uVar3, uVar3 == 0)) break;
        local_1010 = local_1010 + 1;
        pbVar7 = pbVar7 + 4;
        pbVar10 = local_100c;
      } while (local_1010 < param_2);
    }
    (&_Dst_016080f0)[uVar5] = (void *)param_1;
    (&_Dst_016100f0)[uVar5] = (void *)((int)pbVar10 - (int)param_3 >> 2);
  }
  return;
}
#undef local_1013
#undef local_1010
#undef local_100c
#undef local_1008
#undef local_1000
#undef local_800
