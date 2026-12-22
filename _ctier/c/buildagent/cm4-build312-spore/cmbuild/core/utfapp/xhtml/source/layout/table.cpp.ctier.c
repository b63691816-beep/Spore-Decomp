/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008f1700 @ 0x008f1700 (SporeApp(V2).c:785748) [frame]
void FUN_008f1700(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int iVar3;
  wchar_t *pwVar4;
  void **ppvVar5;
  int iVar6;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = *(undefined4 **)(param_1 + 0xf0);
  local_8 = this;
  if (puVar1 < *(undefined4 **)(param_1 + 0xf4)) {
    *(undefined4 **)(param_1 + 0xf0) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = this;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue((void *)(param_1 + 0xec),puVar1,&local_8);
  }
  _Src = *(void **)((int)this + 0x60);
  _Dst = *(void **)((int)this + 0x5c);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(int *)((int)this + 0x18) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)((int)this + 0x18) + -4;
  }
  while( true ) {
    if (this == (void *)0xffffffe8) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)this + 0x14;
    }
    if (iVar6 == iVar3) break;
    if (*(int *)(iVar6 + 0x10) == 7) {
      local_4 = iVar6;
      if (*(void **)(iVar6 + 0x20) != (void *)0x0) {
        pwVar4 = (wchar_t *)GetAttrValue(*(void **)(iVar6 + 0x20),(ushort *)L"colspan");
        if (pwVar4 != (wchar_t *)0x0) {
          param_1 = 1;
          local_8 = (void *)_wtol(pwVar4);
          ppvVar5 = (void **)&param_1;
          if (0 < (int)local_8) {
            ppvVar5 = &local_8;
          }
          *(void **)(iVar6 + 0xc4) = *ppvVar5;
        }
        pwVar4 = (wchar_t *)GetAttrValue(*(void **)(iVar6 + 0x20),(ushort *)L"rowspan");
        if (pwVar4 != (wchar_t *)0x0) {
          param_1 = 1;
          local_8 = (void *)_wtol(pwVar4);
          ppvVar5 = (void **)&param_1;
          if (0 < (int)local_8) {
            ppvVar5 = &local_8;
          }
          *(void **)(iVar6 + 200) = *ppvVar5;
        }
      }
      piVar2 = *(int **)((int)this + 0x60);
      if (piVar2 < *(int **)((int)this + 100)) {
        *(int **)((int)this + 0x60) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar6;
        }
      }
      else {
        SP_SimpleVector_DoInsertValue((void *)((int)this + 0x5c),piVar2,&local_4);
      }
    }
    if (*(int *)(iVar6 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4) + -4;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008f1850 @ 0x008f1850 (SporeApp(V2).c:785838)
void FUN_008f1850(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[0x36];
  puVar2 = (undefined4 *)param_1[0x37];
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  param_1[0x37] = param_1[0x37] + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  _Src = (void *)param_1[0x3c];
  _Dst = (void *)param_1[0x3b];
  memcpy(_Dst,_Src,0);
  param_1[0x3c] = param_1[0x3c] + ((int)_Src - (int)_Dst >> 2) * -4;
  EA_XHTML_Layout_Item_Dispose(param_1);
  return;
}

// FUN_008f1960 @ 0x008f1960 (SporeApp(V2).c:785898) [code_label, frame]
void FUN_008f1960(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008f19df();
  int iVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *_Dst;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  pvVar5 = *(void **)(param_1 + 0xf0);
  pvVar6 = *(void **)(param_1 + 0xec);
  memcpy(pvVar6,pvVar5,0);
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + ((int)pvVar5 - (int)pvVar6 >> 2) * -4;
  if (*(int *)(param_1 + 0x18) == 0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)(*(int *)(param_1 + 0x18) + -4);
  }
  while( true ) {
    if (param_1 == -0x18) {
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = (void *)(param_1 + 0x14);
    }
    if (pvVar5 == pvVar6) break;
    if (*(int *)((int)pvVar5 + 0x10) == 8) {
      FUN_008f1700(pvVar5,param_1);
    }
    else if (*(int *)((int)pvVar5 + 0x10) == 9) {
      if (*(int *)((int)pvVar5 + 0x18) == 0) goto LAB_008f19df;
      pvVar6 = (void *)(*(int *)((int)pvVar5 + 0x18) + -4);
      while( true ) {
        if (pvVar5 == (void *)0xffffffe8) {
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = (void *)((int)pvVar5 + 0x14);
        }
        if (pvVar6 == pvVar7) break;
        if (*(int *)((int)pvVar6 + 0x10) == 8) {
          FUN_008f1700(pvVar6,param_1);
        }
        if (*(int *)((int)pvVar6 + 4) == 0) {
LAB_008f19df: ;
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)(*(int *)((int)pvVar6 + 4) + -4);
        }
      }
    }
    if (*(int *)((int)pvVar5 + 4) == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(*(int *)((int)pvVar5 + 4) + -4);
    }
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  piVar12 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  piVar11 = (int *)0x0;
  iVar8 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) * -0x66666667) >>
               0x20);
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + ((iVar8 >> 3) - (iVar8 >> 0x1f)) * 0x14;
  local_1c = *(int **)(param_1 + 0xec);
  if (local_1c != *(int **)(param_1 + 0xf0)) {
    do {
      local_18 = *(int **)(*local_1c + 0x5c);
      piVar10 = piVar12;
      if (local_18 != *(int **)(*local_1c + 0x60)) {
        do {
          iVar8 = *local_18;
          do {
            bVar3 = false;
            piVar11 = local_14;
            if (local_14 == piVar10) break;
            do {
              iVar1 = *(int *)(*piVar11 + 0xcc);
              iVar9 = *(int *)(*piVar11 + 0xc4) + iVar1;
              if ((*(int *)(param_1 + 0xcc) < iVar9) &&
                 (iVar1 < *(int *)(iVar8 + 0xc4) + *(int *)(param_1 + 0xcc))) {
                *(int *)(param_1 + 0xcc) = iVar9;
                bVar3 = true;
              }
              piVar11 = piVar11 + 1;
            } while (piVar11 != piVar10);
          } while (bVar3);
          *(undefined4 *)(iVar8 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
          *(undefined4 *)(iVar8 + 0xd0) = *(undefined4 *)(param_1 + 200);
          *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + *(int *)(iVar8 + 0xc4);
          uVar2 = *(uint *)(param_1 + 0xcc);
          local_20 = iVar8;
          if (*(int *)(param_1 + 0xc4) < (int)uVar2) {
            *(uint *)(param_1 + 0xc4) = uVar2;
            FUN_008f18c0((void *)(param_1 + 0xd8),uVar2);
          }
          piVar12 = piVar10;
          if (1 < *(int *)(iVar8 + 200)) {
            if (piVar10 < local_c) {
              local_10 = piVar10 + 1;
              piVar12 = local_10;
              if (piVar10 != (int *)0x0) {
                *piVar10 = iVar8;
              }
            }
            else {
              SP_SimpleVector_DoInsertValue(&local_14,piVar10,&local_20);
              piVar12 = local_10;
            }
          }
          local_18 = local_18 + 1;
          piVar11 = local_14;
          piVar10 = piVar12;
        } while (local_18 != *(int **)(*local_1c + 0x60));
      }
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      piVar10 = local_1c;
      _Dst = piVar11;
      piVar4 = local_10;
      if (piVar11 != piVar12) {
        do {
          if (*(int *)(*_Dst + 0xd0) + *(int *)(*_Dst + 200) < *(int *)(param_1 + 200)) {
            piVar10 = _Dst + 1;
            if (piVar10 < piVar12) {
              memcpy(_Dst,piVar10,(int)piVar12 - (int)piVar10);
            }
            piVar12 = piVar12 + -1;
            piVar10 = local_1c;
          }
          else {
            _Dst = _Dst + 1;
          }
          piVar4 = piVar12;
        } while (_Dst != piVar12);
      }
      local_10 = piVar4;
      local_1c = piVar10 + 1;
    } while (local_1c != *(int **)(param_1 + 0xf0));
  }
  if ((piVar11 != (int *)0x0) && (piVar11[-1] != 0)) {
    FUN_00f47380((int)piVar11);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_008f1c40 @ 0x008f1c40 (SporeApp(V2).c:786068) [frame]
void FUN_008f1c40(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x5e0);
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
#define local_5dc GHIDRA_FVAR(float, 0x5dc)
#define local_5d4 GHIDRA_FVAR(float, 0x5d4)
#define local_5d0 GHIDRA_FVAR(float, 0x5d0)
#define local_5cc GHIDRA_FVAR(float, 0x5cc)
#define local_5c8 GHIDRA_FVAR(float, 0x5c8)
#define local_5c4 GHIDRA_FVAR(float, 0x5c4)
#define local_5c0 GHIDRA_FVAR(float, 0x5c0)
#define local_5bc GHIDRA_FVAR(float, 0x5bc)
#define local_5b4 GHIDRA_FVAR(float, 0x5b4)
#define local_5ac GHIDRA_FVAR(float, 0x5ac)
#define local_5a8 GHIDRA_FVAR(float, 0x5a8)
#define local_5a4 GHIDRA_FVAR(int *, 0x5a4)
#define local_5a0 GHIDRA_FVAR(int *, 0x5a0)
#define local_59c GHIDRA_FVAR(float, 0x59c)
#define local_598 GHIDRA_FVAR(float, 0x598)
#define local_594 GHIDRA_FVAR(float, 0x594)
#define local_590 GHIDRA_FVAR(float, 0x590)
#define local_58c GHIDRA_FVAR(float, 0x58c)
#define local_588 GHIDRA_FVAR(float, 0x588)
#define local_584 GHIDRA_FVAR(int *, 0x584)
#define local_580 GHIDRA_FVAR(undefined4, 0x580)
#define local_57c GHIDRA_FARR(undefined1, [1400], 0x57c)
  
  if (*(char *)((int)this + 0x108) == '\0') {
    *(undefined1 *)((int)this + 0x108) = 1;
    FUN_008f1960((int)this);
  }
  fVar10 = *(float *)(param_1 + 0x538);
  fVar9 = FUN_008f9660((float *)(param_2 + 0x424),fVar10,(float)(param_2 + 0x430));
  dVar17 = floor((double)(fVar9 + (float10)0.5));
  *(float *)((int)this + 0xd0) = (float)dVar17;
  fVar9 = FUN_008f9660((float *)(param_2 + 0x41c),fVar10,(float)(param_2 + 0x430));
  dVar17 = floor((double)(fVar9 + (float10)0.5));
  *(float *)((int)this + 0xd4) = (float)dVar17;
  FUN_008ef870(local_57c,fVar10);
  FUN_008eaa90(this,local_57c,param_2);
  puVar1 = *(undefined4 **)((int)this + 0xd8);
  if (puVar1 != *(undefined4 **)((int)this + 0xdc)) {
    do {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1 = puVar1 + 5;
    } while (puVar1 != *(undefined4 **)((int)this + 0xdc));
  }
  local_5a0 = *(int **)((int)this + 0xec);
  if (local_5a0 != *(int **)((int)this + 0xf0)) {
    do {
      local_5a4 = *(int **)(*local_5a0 + 0x5c);
      local_584 = *(int **)(*local_5a0 + 0x60);
      if (local_5a4 != local_584) {
        do {
          fVar10 = 0.0;
          iVar6 = *local_5a4;
          local_598 = *(float *)(iVar6 + 0xe8) + *(float *)(iVar6 + 0xe0) + *(float *)(iVar6 + 0xbc)
                      + *(float *)(iVar6 + 0xb4);
          iVar3 = *(int *)(iVar6 + 0xc4);
          local_5ac = *(float *)(iVar6 + 0xd4) + local_598;
          local_598 = *(float *)(iVar6 + 0xd8) + local_598;
          local_588 = *(float *)(iVar6 + 0xdc);
          if (iVar3 == 1) {
            pfVar2 = (float *)(*(int *)((int)this + 0xd8) + *(int *)(iVar6 + 0xcc) * 0x14);
            pfVar8 = (float *)(*(int *)((int)this + 0xd8) + *(int *)(iVar6 + 0xcc) * 0x14);
            pfVar4 = &local_5ac;
            if (local_5ac < *pfVar2 || local_5ac == *pfVar2) {
              pfVar4 = pfVar8;
            }
            pfVar2 = pfVar8 + 1;
            *pfVar8 = *pfVar4;
            pfVar4 = &local_598;
            if (local_598 < *pfVar2 || local_598 == *pfVar2) {
              pfVar4 = pfVar2;
            }
            pfVar8 = pfVar8 + 2;
            *pfVar2 = *pfVar4;
            fVar10 = *(float *)(iVar6 + 0xdc);
            pfVar2 = (float *)(iVar6 + 0xdc);
            if (fVar10 < *pfVar8 || fVar10 == *pfVar8) {
              pfVar2 = pfVar8;
            }
            *pfVar8 = *pfVar2;
          }
          else {
            iVar7 = *(int *)(iVar6 + 0xcc);
            fVar11 = (float)(iVar3 + -1) * *(float *)((int)this + 0xd4);
            iVar3 = iVar7 + iVar3;
            local_5c4 = 0.0;
            local_580 = 0;
            local_5d0 = 0.0;
            local_5c0 = 0.0;
            if (iVar7 < iVar3) {
              fVar14 = fVar10;
              fVar15 = fVar10;
              fVar12 = fVar10;
              fVar13 = fVar10;
              if (1 < iVar3 - iVar7) {
                pfVar8 = (float *)(*(int *)((int)this + 0xd8) + iVar7 * 0x14);
                iVar5 = ((iVar3 - iVar7) - 2U >> 1) + 1;
                pfVar2 = pfVar8 + 7;
                iVar7 = iVar7 + iVar5 * 2;
                local_5c4 = fVar10;
                do {
                  fVar12 = *pfVar8 + fVar12;
                  fVar13 = pfVar2[-6] + fVar13;
                  local_5c4 = pfVar2[-5] + local_5c4;
                  fVar10 = pfVar2[-2] + fVar10;
                  fVar14 = pfVar2[-1] + fVar14;
                  fVar16 = *pfVar2;
                  pfVar8 = pfVar8 + 10;
                  pfVar2 = pfVar2 + 10;
                  iVar5 = iVar5 + -1;
                  fVar15 = fVar16 + fVar15;
                } while (iVar5 != 0);
              }
              fVar16 = 0.0;
              if (iVar7 < iVar3) {
                iVar5 = *(int *)((int)this + 0xd8);
                local_5d0 = *(float *)(iVar5 + 4 + iVar7 * 0x14);
                fVar16 = *(float *)(iVar5 + iVar7 * 0x14);
                local_5c0 = *(float *)(iVar5 + iVar7 * 0x14 + 8);
              }
              local_5c0 = fVar15 + local_5c4 + local_5c0;
              local_5d0 = fVar14 + fVar13 + local_5d0;
              fVar10 = fVar10 + fVar12 + fVar16;
            }
            if (fVar10 < local_5ac - fVar11) {
              iVar7 = *(int *)(iVar6 + 0xcc);
              fVar14 = (local_5ac - fVar11) - fVar10;
              if (iVar7 < iVar3) {
                iVar3 = iVar7 * 0x14;
                local_5c8 = fVar14;
                local_5b4 = fVar10;
                do {
                  iVar5 = *(int *)((int)this + 0xd8);
                  fVar15 = *(float *)(iVar5 + iVar3);
                  local_594 = fVar15;
                  if ((fVar10 <= 0.0) || (local_5c8 <= 0.0)) {
                    fVar12 = 0.0;
                  }
                  else {
                    dVar17 = floor((double)(((fVar14 * fVar15 + local_5b4) - 1.0) / local_5b4));
                    fVar12 = (float)dVar17;
                    fVar14 = local_5c8 - fVar12;
                    fVar10 = local_5b4 - fVar15;
                    local_5c8 = fVar14;
                    local_5b4 = fVar10;
                  }
                  *(float *)(iVar5 + iVar3) = local_594 + fVar12;
                  iVar7 = iVar7 + 1;
                  iVar3 = iVar3 + 0x14;
                } while (iVar7 < *(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xc4));
              }
            }
            if ((*(float *)(iVar6 + 0xdc) != 0.0) && (local_5c0 < local_588 - fVar11)) {
              iVar3 = *(int *)(iVar6 + 0xcc);
              fVar10 = local_588 - local_5c0;
              local_5bc = local_5c0;
              if (iVar3 < *(int *)(iVar6 + 0xc4) + iVar3) {
                iVar7 = iVar3 * 0x14;
                local_5cc = fVar10;
                do {
                  iVar5 = *(int *)((int)this + 0xd8);
                  local_590 = *(float *)(iVar5 + 8 + iVar7);
                  local_5a8 = local_590;
                  if ((local_5c0 <= 0.0) || (local_5cc <= 0.0)) {
                    fVar14 = 0.0;
                  }
                  else {
                    dVar17 = floor((double)(((fVar10 * local_590 + local_5bc) - 1.0) / local_5bc));
                    fVar14 = (float)dVar17;
                    fVar10 = local_5cc - fVar14;
                    local_5c0 = local_5bc - local_5a8;
                    local_5cc = fVar10;
                    local_5bc = local_5c0;
                  }
                  *(float *)(iVar5 + iVar7 + 8) = local_590 + fVar14;
                  iVar3 = iVar3 + 1;
                  iVar7 = iVar7 + 0x14;
                } while (iVar3 < *(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xc4));
              }
            }
            if (local_5d0 < local_598) {
              iVar3 = *(int *)(iVar6 + 0xcc);
              fVar10 = (local_598 - fVar11) - local_5d0;
              local_5dc = local_5d0;
              if (iVar3 < *(int *)(iVar6 + 0xc4) + iVar3) {
                iVar7 = iVar3 * 0x14;
                local_5d4 = fVar10;
                do {
                  iVar5 = *(int *)((int)this + 0xd8);
                  local_58c = *(float *)(iVar5 + 4 + iVar7);
                  local_59c = local_58c;
                  if ((local_5d0 <= 0.0) || (local_5d4 <= 0.0)) {
                    fVar11 = 0.0;
                  }
                  else {
                    dVar17 = floor((double)(((fVar10 * local_58c + local_5dc) - 1.0) / local_5dc));
                    fVar11 = (float)dVar17;
                    fVar10 = local_5d4 - fVar11;
                    local_5d0 = local_5dc - local_59c;
                    local_5dc = local_5d0;
                    local_5d4 = fVar10;
                  }
                  *(float *)(iVar5 + iVar7 + 4) = local_58c + fVar11;
                  iVar3 = iVar3 + 1;
                  iVar7 = iVar7 + 0x14;
                } while (iVar3 < *(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xc4));
              }
            }
          }
          local_5a4 = local_5a4 + 1;
        } while (local_5a4 != local_584);
      }
      local_5a0 = local_5a0 + 1;
    } while (local_5a0 != *(int **)((int)this + 0xf0));
  }
  iVar3 = *(int *)((int)this + 0xc4);
  iVar6 = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  if (0 < iVar3) {
    pfVar2 = *(float **)((int)this + 0xd8);
    do {
      *(float *)((int)this + 0x100) = *(float *)((int)this + 0x100) + *pfVar2;
      pfVar8 = pfVar2 + 1;
      iVar6 = iVar6 + 1;
      pfVar2 = pfVar2 + 5;
      *(float *)((int)this + 0x104) = *pfVar8 + *(float *)((int)this + 0x104);
    } while (iVar6 < iVar3);
  }
  fVar10 = (float)(iVar3 + 1) * *(float *)((int)this + 0xd4);
  fVar11 = fVar10 + *(float *)((int)this + 0x100);
  *(float *)((int)this + 0x104) = fVar10 + *(float *)((int)this + 0x104);
  *(float *)((int)this + 0x100) = fVar11;
  *(float *)(param_1 + 0x534) = fVar11;
  *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)((int)this + 0x104);
  FUN_0089c540((int)local_57c);
  return;
}
#undef local_5dc
#undef local_5d4
#undef local_5d0
#undef local_5cc
#undef local_5c8
#undef local_5c4
#undef local_5c0
#undef local_5bc
#undef local_5b4
#undef local_5ac
#undef local_5a8
#undef local_5a4
#undef local_5a0
#undef local_59c
#undef local_598
#undef local_594
#undef local_590
#undef local_58c
#undef local_588
#undef local_584
#undef local_580
#undef local_57c
