/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0092b200 @ 0x0092b200 (SporeApp(V2).c:829252)
uint FUN_0092b200(void *this, wchar_t *param_1, int param_2_, int param_3_, undefined4 *param_4, uint param_5)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  uint local_4;
  
  local_4 = 0xffffffff;
  if ((int)param_5 < 0) {
    param_5 = 0;
  }
  uVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4;
  uVar1 = local_4;
  if (param_5 < uVar2) {
    iVar7 = param_5 << 4;
    do {
      if (param_3 == '\0') {
        if (param_2 == '\0') {
          psVar5 = FUN_0092cc90(*(short **)(iVar7 + *(int *)((int)this + 4)),(wint_t *)param_1);
          bVar8 = psVar5 == (short *)0x0;
          goto LAB_0092b2c3;
        }
        iVar4 = _wcsicmp(*(wchar_t **)(iVar7 + *(int *)((int)this + 4)),param_1);
        uVar1 = param_5;
        if (iVar4 == 0) break;
      }
      else {
        if (param_2 == '\0') {
          iVar4 = eastl_allocator_find_da5480((void *)(*(int *)((int)this + 4) + iVar7),param_1,0);
          bVar8 = iVar4 == -1;
        }
        else {
          uVar3 = IsTracing((undefined4 *)(*(int *)((int)this + 4) + iVar7),(int *)param_1);
          bVar8 = (char)uVar3 == '\0';
        }
LAB_0092b2c3: ;
        uVar1 = param_5;
        if (!bVar8) break;
      }
      param_5 = param_5 + 1;
      iVar7 = iVar7 + 0x10;
      uVar1 = local_4;
    } while (param_5 < uVar2);
  }
  local_4 = uVar1;
  if (param_4 != (undefined4 *)0x0) {
    if (local_4 == 0xffffffff) {
      if ((undefined2 *)*param_4 != (undefined2 *)param_4[1]) {
        *(undefined2 *)*param_4 = 0;
        param_4[1] = *param_4;
      }
      return 0xffffffff;
    }
    puVar6 = (undefined4 *)(param_5 * 0x10 + *(int *)((int)this + 4));
    FUN_00423650(param_4,(void *)*puVar6,(undefined2 *)puVar6[1]);
  }
  return local_4;
}

// FUN_0092b300 @ 0x0092b300 (SporeApp(V2).c:829320) [partial_var]
uint FUN_0092b300(void *this, ushort *param_1, int param_2_, undefined4 *param_3, undefined *param_4)
{
  char param_2 = (char)param_2_;
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  undefined *puVar11;
  undefined *puVar12;
  int iVar13;
  
  if ((param_3 != (undefined4 *)0x0) && ((undefined2 *)*param_3 != (undefined2 *)param_3[1])) {
    *(undefined2 *)*param_3 = 0;
    param_3[1] = *param_3;
  }
  puVar12 = param_4;
  if ((int)param_4 < 0) {
    puVar12 = (undefined *)0x0;
  }
  iVar6 = 0;
  do {
    if ((uint)*param_1 == (int)(char)(&DAT_0143e400)[iVar6]) {
      param_1 = param_1 + 1;
      break;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  puVar7 = param_1;
  do {
    uVar2 = *puVar7;
    puVar7 = puVar7 + 1;
  } while (uVar2 != 0);
  iVar6 = (int)puVar7 - (int)(param_1 + 1) >> 1;
  puVar11 = (undefined *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4);
  if ((iVar6 != 0) &&
     (puVar12 < (undefined *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4))) {
    if (param_2 == '\0') {
      param_4 = FUN_0092cc90;
    }
    else {
      param_4 = ((code *)wcsstr);
    }
    if (puVar12 < puVar11) {
      iVar13 = (int)puVar12 << 4;
      param_2 = puVar12;
      do {
        iVar4 = *(int *)((int)this + 4);
        puVar7 = *(ushort **)(iVar4 + iVar13);
        if (1 < (uint)(*(int *)(iVar4 + 4 + iVar13) - (int)puVar7 >> 1)) {
          iVar8 = 0;
          do {
            if ((uint)*puVar7 == (int)(char)(&DAT_0143e400)[iVar8]) {
              if (1 < iVar8) break;
              iVar9 = (*(code *)param_4)(puVar7 + 1,param_1);
              iVar8 = *(int *)(iVar4 + iVar13);
              if (iVar9 != iVar8 + 2) break;
              sVar3 = *(short *)(iVar9 + iVar6 * 2);
              psVar1 = (short *)(iVar9 + iVar6 * 2);
              if (sVar3 == 0) {
                if (*psVar1 != 0x3a) {
                  return (uint)param_2;
                }
              }
              else if (sVar3 != 0x3a) break;
              psVar10 = psVar1 + 1;
              if ((psVar10 != (short *)0x0) && (param_3 != (undefined4 *)0x0)) {
                sVar3 = *psVar10;
                iVar6 = ((int *)(iVar4 + iVar13))[1] - iVar8 >> 1;
                psVar5 = psVar10;
                if ((sVar3 == 0x22) && (*(short *)(iVar8 + -2 + iVar6 * 2) == 0x22)) {
                  FUN_00423650(param_3,psVar1 + 2,psVar1 + (iVar6 - ((int)psVar10 - iVar8 >> 1)));
                  return (uint)param_2;
                }
                while (sVar3 != 0) {
                  sVar3 = psVar5[1];
                  psVar5 = psVar5 + 1;
                }
                FUN_00423650(param_3,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
              }
              return (uint)param_2;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < 2);
        }
        param_2 = param_2 + 1;
        iVar13 = iVar13 + 0x10;
      } while (param_2 < (int)(puVar11));
    }
  }
  return 0xffffffff;
}

// FUN_0092b4d0 @ 0x0092b4d0 (SporeApp(V2).c:829421) [code_label]
void FUN_0092b4d0(int *param_1, void *param_2)
{
  extern uint LAB_0092b58b();
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  int local_8;
  
  WString_Erase(param_2,0,0xffffffff);
  local_c = 0;
  uVar7 = param_1[1] - *param_1 >> 4;
  if (uVar7 != 0) {
    local_8 = 0;
    do {
      iVar1 = *param_1;
      bVar2 = false;
      uVar6 = 0;
      uVar5 = *(int *)(local_8 + 4 + iVar1) - *(int *)(local_8 + iVar1) >> 1;
      bVar3 = false;
      if (uVar5 != 0) {
        do {
          if (bVar2) break;
          if (bVar3) goto LAB_0092b58b;
          iVar4 = 0;
          do {
            if ((uint)*(ushort *)(*(int *)(local_8 + iVar1) + uVar6 * 2) ==
                (int)" \t\n\rGetModuleFileNameW"[iVar4]) {
              bVar2 = true;
              goto LAB_0092b56a;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 4);
          bVar3 = true;
LAB_0092b56a: ;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar5);
        if (bVar3) {
          if (bVar2) {
            FUN_004f6510(param_2,0x22);
          }
LAB_0092b58b: ;
          FUN_00429580(param_2,*(undefined2 **)(*param_1 + local_8),
                       (undefined2 *)((undefined4 *)(*param_1 + local_8))[1]);
          if (bVar2) {
            FUN_004f6510(param_2,0x22);
          }
          if (local_c + 1 < uVar7) {
            FUN_004f6510(param_2,0x20);
          }
        }
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x10;
    } while (local_c < uVar7);
  }
  return;
}

// namespace_GetCurrentAppPath @ 0x0092b5f0 (SporeApp(V2).c:829486) [ci_lift, frame, global_type_by_use]
#undef DAT_01668f04
#define DAT_01668f04 (*(code * *)GIMG(0x1668f04))
int namespace_GetCurrentAppPath_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x218);
  short sVar1;
  HMODULE hModule;
  int iVar2;
  short *psVar3;
#define uStack_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_20c GHIDRA_FARR(undefined1, [524], 0x20c)
  
  if (DAT_01668f08 == '\0') {
    hModule = GetModuleHandleW(L"Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      uStack_218 = (undefined1 *)0x92b61a;
      DAT_01668f04 = GetProcAddress(hModule,"GetModuleFileNameW");
    }
    DAT_01668f08 = '\x01';
  }
  if (DAT_01668f04 != (FARPROC)0x0) {
    uStack_218 = local_20c;
    iVar2 = (*DAT_01668f04)(0);
    if (iVar2 != 0) {
      psVar3 = (short *)&uStack_218;
      sVar1 = (short)uStack_218;
      while (sVar1 != 0) {
        psVar3 = psVar3 + 1;
        sVar1 = *psVar3;
      }
      FUN_00423650(param_1,&uStack_218,
                   (undefined2 *)((int)&uStack_218 + ((int)psVar3 - (int)&uStack_218 >> 1) * 2));
    }
  }
  return param_1[1] - *param_1 >> 1;
}
#undef uStack_218
#undef local_20c
#undef DAT_01668f04
#define DAT_01668f04 (*(FARPROC *)GIMG(0x1668f04))

// FUN_0092b7b0 @ 0x0092b7b0 (SporeApp(V2).c:829605) [frame]
void FUN_0092b7b0(void *this, short *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4;
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,param_1);
  FUN_0092b750((int *)((int)this + 4),(int *)(param_2 * 0x10 + *(int *)((int)this + 4)),local_10);
  if (*(undefined2 **)((int)this + 0x18) != *(undefined2 **)((int)this + 0x1c)) {
    **(undefined2 **)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x18);
  }
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return;
}
#undef local_10

// FUN_0092bbe0 @ 0x0092bbe0 (SporeApp(V2).c:829811) [code_label, frame, reloc_const_scaled]
void FUN_0092bbe0(void *param_1, short *param_2)
{
  GHIDRA_FRAME(0x440);
  extern uint LAB_0092c077();
  short sVar1;
  bool bVar2;
  undefined **ppuVar3;
  short *psVar4;
  undefined *puVar5;
  uint uVar6;
  undefined *puVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  short *psVar12;
  uint uVar13;
  byte *pbVar14;
  undefined2 *puVar15;
#define local_440 GHIDRA_FVAR(byte *, 0x440)
#define local_43c GHIDRA_FVAR(undefined *, 0x43c)
#define local_438 GHIDRA_FVAR(undefined2 *, 0x438)
#define local_430 GHIDRA_FVAR(short *, 0x430)
#define local_42c GHIDRA_FVAR(short *, 0x42c)
#define local_428 GHIDRA_FVAR(undefined2 *, 0x428)
#define local_420 GHIDRA_FVAR(undefined *, 0x420)
#define local_41c GHIDRA_FVAR(undefined *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined2 *, 0x418)
#define local_410 GHIDRA_FVAR(undefined *, 0x410)
#define local_40c GHIDRA_FVAR(undefined2 *, 0x40c)
#define local_408 GHIDRA_FVAR(undefined2 *, 0x408)
#define local_400 GHIDRA_FARR(short, [512], 0x400)
  
  psVar12 = (short *)&_Src_01667bac;
  bVar2 = 0 < (int)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) & 0xfffffff0U);
  local_430 = (short *)&_Src_01667bac;
  local_42c = (short *)&_Src_01667bac;
  local_428 = &DAT_01667bae;
  local_410 = &_Src_01667bac;
  local_40c = (undefined2 *)&_Src_01667bac;
  local_408 = &DAT_01667bae;
  if (bVar2) {
    if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 4 == 0) {
      ppuVar3 = (undefined **)((int)param_1 + 0x28);
    }
    else {
      ppuVar3 = *(undefined ***)((int)param_1 + 4);
    }
    if (ppuVar3 != &local_410) {
      FUN_00423650(&local_410,*ppuVar3,(undefined2 *)ppuVar3[1]);
    }
  }
  puVar15 = local_408;
  local_400[0] = 0;
  memset(local_400 + 1,0,0x3fe);
  if (param_2 == (short *)0x0) {
    namespace_GetCurrentAppPath((int *)&local_430);
    psVar4 = local_430;
    do {
      sVar1 = *psVar4;
      *(short *)(((int)local_400 - (int)local_430) + (int)psVar4) = sVar1;
      psVar4 = psVar4 + 1;
      psVar12 = local_430;
    } while (sVar1 != 0);
  }
  else {
    iVar9 = (int)local_400 - (int)param_2;
    do {
      sVar1 = *param_2;
      *(short *)(iVar9 + (int)param_2) = sVar1;
      param_2 = param_2 + 1;
    } while (sVar1 != 0);
  }
  if (bVar2) {
    local_420 = &_Src_01667bac;
    local_41c = &_Src_01667bac;
    local_418 = &DAT_01667bae;
    local_440 = &_Src_01667bac;
    local_43c = &_Src_01667bac;
    local_438 = &DAT_01667bae;
    if (psVar12 == local_42c) {
      psVar12 = local_400;
      sVar1 = local_400[0];
      while (sVar1 != 0) {
        psVar12 = psVar12 + 1;
        sVar1 = *psVar12;
      }
      FUN_00423650(&local_430,local_400,local_400 + ((int)psVar12 - (int)local_400 >> 1));
      psVar12 = local_430;
    }
    FUN_00423650(&local_420,psVar12,local_42c);
    puVar7 = local_41c;
    puVar11 = local_420;
    psVar12 = (short *)&DAT_0143e438;
    do {
      psVar4 = psVar12;
      psVar12 = psVar4 + 1;
    } while (*psVar12 != 0);
    uVar13 = (int)local_41c - (int)local_420 >> 1;
    if ((uVar13 == 0) ||
       (puVar5 = (undefined *)
                 CharTypeStringRFindFirstOf((int)(local_420 + (uVar13 - 1) * 2 + 2),(int)local_420,
                              (short *)&DAT_0143e438,
                              (short *)(&DAT_0143e438 + ((int)(psVar4 + -(int)(((uint)GIMG(0x143e438) - 0x2u) / 2u)) >> 1) * 2)),
       puVar5 == puVar11)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (int)(puVar5 + (-2 - (int)puVar11)) >> 1;
    }
    if (uVar6 < uVar13) {
      WString_Erase(&local_420,0,uVar6 + 1);
      puVar11 = local_420;
      puVar7 = local_41c;
    }
    psVar12 = &DAT_013f5ca8;
    do {
      psVar4 = psVar12;
      psVar12 = psVar4 + 1;
    } while (*psVar12 != 0);
    uVar13 = (int)puVar7 - (int)puVar11 >> 1;
    if ((uVar13 == 0) ||
       (puVar7 = (undefined *)
                 CharTypeStringRFindFirstOf((int)(puVar11 + (uVar13 - 1) * 2 + 2),(int)puVar11,&DAT_013f5ca8,
                              &DAT_013f5ca8 + ((int)(psVar4 + -(int)(((uint)GIMG(0x13f5ca8) - 0x2u) / 2u)) >> 1)), puVar7 == puVar11))
    {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (int)(puVar7 + (-2 - (int)puVar11)) >> 1;
    }
    if (uVar6 < uVar13) {
      WString_Erase(&local_420,uVar6,0xffffffff);
    }
    FUN_005e8e80(&local_420);
    FUN_00423650(&local_440,local_410,local_40c);
    puVar11 = local_43c;
    pbVar14 = local_440;
    psVar12 = (short *)&DAT_0143e438;
    do {
      psVar4 = psVar12;
      psVar12 = psVar4 + 1;
    } while (*psVar12 != 0);
    uVar13 = (int)local_43c - (int)local_440 >> 1;
    if ((uVar13 == 0) ||
       (pbVar8 = (byte *)CharTypeStringRFindFirstOf((int)(local_440 + (uVar13 - 1) * 2 + 2),(int)local_440,
                                      (short *)&DAT_0143e438,
                                      (short *)(&DAT_0143e438 + ((int)(psVar4 + -(int)(((uint)GIMG(0x143e438) - 0x2u) / 2u)) >> 1) * 2
                                               )), pbVar8 == pbVar14)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (int)(pbVar8 + (-2 - (int)pbVar14)) >> 1;
    }
    if ((uVar6 < uVar13) &&
       ((((iVar9 = isalpha((uint)*pbVar14), iVar9 != 0 && (*(short *)(pbVar14 + 2) == 0x3a)) ||
         (*(short *)pbVar14 == 0x5c)) || (*(short *)pbVar14 == 0x2f)))) {
      WString_Erase(&local_440,0,uVar6 + 1);
      puVar11 = local_43c;
      pbVar14 = local_440;
    }
    psVar12 = &DAT_013f5ca8;
    do {
      psVar4 = psVar12;
      psVar12 = psVar4 + 1;
    } while (*psVar12 != 0);
    uVar13 = (int)puVar11 - (int)pbVar14 >> 1;
    if ((uVar13 == 0) ||
       (pbVar8 = (byte *)CharTypeStringRFindFirstOf((int)(pbVar14 + (uVar13 - 1) * 2 + 2),(int)pbVar14,
                                      &DAT_013f5ca8,&DAT_013f5ca8 + ((int)(psVar4 + -(int)(((uint)GIMG(0x13f5ca8) - 0x2u) / 2u)) >> 1)
                                     ), pbVar8 == pbVar14)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (int)(pbVar8 + (-2 - (int)pbVar14)) >> 1;
    }
    if (uVar6 < uVar13) {
      WString_Erase(&local_440,uVar6,0xffffffff);
      pbVar14 = local_440;
    }
    FUN_005e8e80(&local_440);
    uVar10 = FUN_0087d9a0(&local_420,&local_440);
    if ((char)uVar10 == '\0') {
      bVar2 = false;
    }
    else {
      if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 4 != 0) {
        FUN_0092b700((undefined4 *)((int)param_1 + 4),*(undefined4 **)((int)param_1 + 4));
        if (*(undefined2 **)((int)param_1 + 0x18) != *(undefined2 **)((int)param_1 + 0x1c)) {
          **(undefined2 **)((int)param_1 + 0x18) = 0;
          *(undefined4 *)((int)param_1 + 0x1c) = *(undefined4 *)((int)param_1 + 0x18);
        }
      }
      FUN_0092b7b0(param_1,local_430,0);
      bVar2 = true;
    }
    if ((2 < (int)((int)local_438 - (int)pbVar14 & 0xfffffffeU)) && (pbVar14 != (byte *)0x0)) {
      FUN_00f47380((int)pbVar14);
    }
    if ((2 < (int)((int)local_418 - (int)local_420 & 0xfffffffeU)) &&
       (local_420 != (undefined *)0x0)) {
      FUN_00f47380((int)local_420);
    }
    psVar12 = local_430;
    puVar15 = local_408;
    if (bVar2) goto LAB_0092c077;
  }
  psVar12 = local_400;
  sVar1 = local_400[0];
  while (sVar1 != 0) {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
  }
  FUN_00423650(&local_430,local_400,local_400 + ((int)psVar12 - (int)local_400 >> 1));
  psVar12 = local_430;
  if (local_430 != local_42c) {
    FUN_0092b7b0(param_1,local_430,0);
  }
LAB_0092c077: ;
  if ((2 < (int)((int)puVar15 - (int)local_410 & 0xfffffffeU)) && (local_410 != (undefined *)0x0)) {
    FUN_00f47380((int)local_410);
  }
  if ((2 < (int)((int)local_428 - (int)psVar12 & 0xfffffffeU)) && (psVar12 != (short *)0x0)) {
    FUN_00f47380((int)psVar12);
  }
  return;
}
#undef local_440
#undef local_43c
#undef local_438
#undef local_430
#undef local_42c
#undef local_428
#undef local_420
#undef local_41c
#undef local_418
#undef local_410
#undef local_40c
#undef local_408
#undef local_400
