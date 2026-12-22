/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bac830 @ 0x00bac830 (SporeApp(V2).c:1229847) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00bac830_ghidra(int *param_1, int param_2, int param_3, int param_4, int param_5_, undefined4 *param_6)
{
  GHIDRA_FRAME(0x48);
  char param_5 = (char)param_5_;
  extern uint LAB_00bac980();
  extern uint LAB_00bac994();
  extern uint LAB_00bac9f5();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  void *this;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  FUN_0050f740(param_6,(undefined4 *)*param_6,(undefined4 *)param_6[1]);
  this = (void *)FUN_00b3d420();
  puVar8 = (uint *)*param_1;
  puVar10 = (uint *)0x0;
  puVar9 = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_20 = (uint *)0x0;
  local_3c = (uint *)0x0;
  local_38 = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_c = (uint *)0x0;
  puVar6 = puVar9;
  if (puVar8 != (uint *)param_1[1]) {
    do {
      iVar4 = FUN_00b90410(this,puVar8);
      puVar9 = puVar6;
      if (iVar4 != 0) {
        iVar4 = FUN_00b8f860(iVar4);
        if (iVar4 == 0x29c388a) {
          if (local_38 < local_34) {
            puVar6 = local_38;
            local_38 = local_38 + 3;
LAB_00bac92d: ;
            if (puVar6 != (uint *)0x0) {
              *puVar6 = *puVar8;
              puVar6[1] = puVar8[1];
              puVar6[2] = puVar8[2];
            }
          }
          else {
            FUN_004e3e10(&local_3c,local_38,puVar8);
          }
        }
        else if (iVar4 == 0x3a8be428) {
          if (puVar6 < local_c) {
            local_10 = puVar6 + 3;
            puVar9 = local_10;
            if (puVar6 != (uint *)0x0) {
              *puVar6 = *puVar8;
              puVar6[1] = puVar8[1];
              puVar6[2] = puVar8[2];
            }
          }
          else {
            FUN_004e3e10(&local_14,puVar6,puVar8);
            puVar9 = local_10;
          }
        }
        else if (iVar4 == 0x6d60a1cc) {
          if (puVar10 < local_20) {
            local_24 = puVar10 + 3;
            puVar6 = puVar10;
            puVar10 = local_24;
            goto LAB_00bac92d;
          }
          FUN_004e3e10(&local_28,puVar10,puVar8);
          puVar10 = local_24;
        }
      }
      puVar8 = puVar8 + 3;
      puVar6 = puVar9;
    } while (puVar8 != (uint *)param_1[1]);
  }
  iVar4 = FUN_00a68fb0(&DAT_01601760,3);
  if (param_4 == 3) {
LAB_00bac980: ;
    bVar3 = true;
  }
  else {
    if (param_4 == 2) {
      if (iVar4 != 0) goto LAB_00bac980;
    }
    else if ((param_4 == 1) && (iVar4 == 0)) goto LAB_00bac980;
    bVar3 = false;
  }
  if (param_4 == 3) {
LAB_00bac994: ;
    bVar2 = true;
  }
  else {
    if (param_4 == 2) {
      if (iVar4 != 1) goto LAB_00bac994;
    }
    else if ((param_4 == 1) && (iVar4 == 1)) goto LAB_00bac994;
    bVar2 = false;
  }
  if (param_4 != 3) {
    if (param_4 == 2) {
      if (iVar4 == 2) {
LAB_00bac9f5: ;
        bVar1 = false;
        goto LAB_00bac9a9;
      }
    }
    else if ((param_4 != 1) || (iVar4 != 2)) goto LAB_00bac9f5;
  }
  bVar1 = true;
LAB_00bac9a9: ;
  iVar4 = param_2;
  if (((param_5 == '\0') && (!bVar1)) && ((bVar2 || (bVar3)))) {
    iVar4 = param_3;
  }
  local_44 = 0;
  if (0 < iVar4) {
    iVar11 = (int)puVar9 - (int)local_14;
    do {
      if (local_14 == puVar9) break;
      iVar5 = FUN_00a68fb0(&DAT_01601760,iVar11 / 0xc);
      puVar8 = local_14 + iVar5 * 3;
      puVar6 = (uint *)param_6[1];
      if (puVar6 < (uint *)param_6[2]) {
        param_6[1] = puVar6 + 3;
        if (puVar6 != (uint *)0x0) {
          *puVar6 = *puVar8;
          puVar6[1] = puVar8[1];
          puVar6[2] = puVar8[2];
        }
      }
      else {
        FUN_004e3e10(param_6,puVar6,puVar8);
      }
      puVar6 = puVar8 + 3;
      if (puVar6 < puVar9) {
        do {
          *puVar8 = *puVar6;
          puVar8[1] = puVar6[1];
          puVar8[2] = puVar6[2];
          puVar6 = puVar6 + 3;
          puVar8 = puVar8 + 3;
        } while (puVar6 != puVar9);
      }
      local_44 = local_44 + 1;
      puVar9 = puVar9 + -3;
      iVar11 = iVar11 + -0xc;
    } while (local_44 < iVar4);
  }
  iVar4 = param_2;
  if (((param_5 == '\0') && (!bVar2)) && ((local_44 == param_2 || (bVar3)))) {
    iVar4 = param_3;
  }
  iVar11 = 0;
  if (0 < iVar4) {
    iVar5 = (int)local_38 - (int)local_3c;
    do {
      if (local_3c == local_38) break;
      iVar7 = FUN_00a68fb0(&DAT_01601760,iVar5 / 0xc);
      puVar9 = (uint *)param_6[1];
      puVar8 = local_3c + iVar7 * 3;
      if (puVar9 < (uint *)param_6[2]) {
        param_6[1] = puVar9 + 3;
        if (puVar9 != (uint *)0x0) {
          *puVar9 = *puVar8;
          puVar9[1] = puVar8[1];
          puVar9[2] = puVar8[2];
        }
      }
      else {
        FUN_004e3e10(param_6,puVar9,puVar8);
      }
      puVar9 = puVar8 + 3;
      if (puVar9 < local_38) {
        do {
          *puVar8 = *puVar9;
          puVar8[1] = puVar9[1];
          puVar8[2] = puVar9[2];
          puVar9 = puVar9 + 3;
          puVar8 = puVar8 + 3;
        } while (puVar9 != local_38);
      }
      local_38 = local_38 + -3;
      iVar11 = iVar11 + 1;
      iVar5 = iVar5 + -0xc;
    } while (iVar11 < iVar4);
  }
  if (((param_5 == '\0') && (!bVar3)) && (iVar11 == param_2 || local_44 == param_2)) {
    param_2 = param_3;
  }
  iVar4 = 0;
  if (0 < param_2) {
    iVar11 = (int)local_24 - (int)local_28;
    do {
      if (local_28 == local_24) break;
      iVar5 = FUN_00a68fb0(&DAT_01601760,iVar11 / 0xc);
      puVar9 = (uint *)param_6[1];
      puVar8 = local_28 + iVar5 * 3;
      if (puVar9 < (uint *)param_6[2]) {
        param_6[1] = puVar9 + 3;
        if (puVar9 != (uint *)0x0) {
          *puVar9 = *puVar8;
          puVar9[1] = puVar8[1];
          puVar9[2] = puVar8[2];
        }
      }
      else {
        FUN_004e3e10(param_6,puVar9,puVar8);
      }
      puVar9 = puVar8 + 3;
      if (puVar9 < local_24) {
        do {
          *puVar8 = *puVar9;
          puVar8[1] = puVar9[1];
          puVar8[2] = puVar9[2];
          puVar9 = puVar9 + 3;
          puVar8 = puVar8 + 3;
        } while (puVar9 != local_24);
      }
      local_24 = local_24 + -3;
      iVar4 = iVar4 + 1;
      iVar11 = iVar11 + -0xc;
    } while (iVar4 < param_2);
  }
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  if ((local_3c != (uint *)0x0) && (local_3c[-1] != 0)) {
    FUN_00f47380((int)local_3c);
  }
  if ((local_28 != (uint *)0x0) && (local_28[-1] != 0)) {
    FUN_00f47380((int)local_28);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c60af0 @ 0x00c60af0 (SporeApp(V2).c:1347407) [code_label, frame, regvars, vcall_this]
uint FUN_00c60af0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c60b41();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint in_EAX;
  int *piVar8;
  uint3 uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (*(int *)(param_1 + 0x1f0) != 1) {
    return in_EAX & 0xffffff00;
  }
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar7 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xe51c23d2,&local_10);
    if ((cVar7 != '\0') && (*(short *)((int)local_10 + 0x12) == 9)) {
      piVar8 = FUN_0041e990(local_10);
      iVar10 = *piVar8;
      if (iVar10 != -1) goto LAB_00c60b41;
    }
  }
  iVar10 = 3;
LAB_00c60b41: ;
  iVar14 = 0;
  iVar12 = 0x6d60a1cc;
  puVar11 = local_c;
  iVar13 = iVar10;
  FUN_00b3d430();
  piVar8 = (int *)FUN_00bbc870(puVar11,iVar13,iVar12,iVar14);
  if (((*piVar8 != DAT_01693170) || (piVar8[1] != DAT_01693174)) ||
     (bVar4 = false, piVar8[2] != DAT_01693178)) {
    bVar4 = true;
  }
  iVar14 = 0;
  iVar12 = 0x29c388a;
  puVar11 = local_c;
  iVar13 = iVar10;
  FUN_00b3d430();
  piVar8 = (int *)FUN_00bbc870(puVar11,iVar13,iVar12,iVar14);
  if (((*piVar8 != DAT_01693170) || (piVar8[1] != DAT_01693174)) ||
     (bVar2 = false, piVar8[2] != DAT_01693178)) {
    bVar2 = true;
  }
  iVar12 = 0;
  iVar13 = 0x3a8be428;
  puVar11 = local_c;
  FUN_00b3d430();
  piVar8 = (int *)FUN_00bbc870(puVar11,iVar10,iVar13,iVar12);
  if (((*piVar8 != DAT_01693170) || (piVar8[1] != DAT_01693174)) ||
     (bVar3 = false, piVar8[2] != DAT_01693178)) {
    bVar3 = true;
  }
  bVar1 = false;
  bVar5 = false;
  bVar6 = false;
  iVar10 = FUN_01002bd0();
  piVar8 = (int *)FUN_00a1ad60(iVar10);
  iVar13 = (**(code **)(*piVar8 + 0x5c))((void *)(piVar8));
  iVar12 = 0;
  iVar10 = iVar13;
  if (0 < iVar13) {
    do {
      iVar14 = (**(code **)(*piVar8 + 0x60))((void *)(piVar8), iVar12);
      iVar10 = 0;
      if (iVar14 != 0) {
        iVar14 = (**(code **)(*(int *)(iVar14 + 0xc) + 0xc))((void *)(iVar14 + 0xc), 0x70a2863c);
        iVar10 = 0;
        if (iVar14 != 0) {
          iVar10 = FUN_00b8f860(iVar14);
          if (iVar10 == 0x29c388a) {
            bVar5 = true;
          }
          else if (iVar10 == 0x3a8be428) {
            bVar6 = true;
          }
          else if (iVar10 == 0x6d60a1cc) {
            bVar1 = true;
          }
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar13);
  }
  uVar9 = (uint3)((uint)iVar10 >> 8);
  if (((bVar4) || (bVar1)) && (((bVar2 || (bVar5)) && ((bVar3 || (bVar6)))))) {
    return (uint)uVar9 << 8;
  }
  return CONCAT31(uVar9,1);
}
#undef local_10
#undef local_c

// FUN_00c7e780 @ 0x00c7e780 (SporeApp(V2).c:1367661) [frame]
void FUN_00c7e780(void *this, undefined4 param_1, undefined *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_2c = (int)this + 500;
  uVar4 = 0;
  do {
    local_30 = 1;
    iVar3 = local_2c;
    do {
      iVar5 = 1;
      do {
        iVar1 = iVar3;
        local_c = iVar1 + -0x54;
        local_8 = iVar1 + 0x150;
        local_4 = iVar1 + -0x150;
        local_24 = local_30;
        piVar7 = &local_10;
        iVar3 = iVar1;
        uVar8 = param_4;
        local_28 = iVar5;
        local_20 = uVar4;
        local_10 = iVar1 + 0x54;
        uVar2 = FUN_00684c50(local_1c,4,&local_28);
        (*(code *)param_2)(param_1,uVar2,iVar3,piVar7,uVar8);
        iVar5 = iVar5 + 1;
        iVar3 = iVar1 + 0x54;
      } while (iVar5 < 3);
      local_30 = local_30 + 1;
      iVar3 = iVar1 + 0xfc;
    } while (local_30 < 3);
    iVar3 = 1;
    do {
      FUN_00c7e5d0(this,param_1,uVar4,0,iVar3,param_2,param_3,param_4);
      FUN_00c7e5d0(this,param_1,uVar4,3,iVar3,param_2,param_3,param_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    uVar6 = 0;
    do {
      FUN_00c7e5d0(this,param_1,uVar4,uVar6,0,param_2,param_3,param_4);
      FUN_00c7e5d0(this,param_1,uVar4,uVar6,3,param_2,param_3,param_4);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 4);
    local_2c = local_2c + 0x540;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 6);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c7ea70 @ 0x00c7ea70 (SporeApp(V2).c:1367748)
void * FUN_00c7ea70(void *param_1)
{
  void *pvVar1;
  int iVar2;
  
  iVar2 = 0x5f;
  pvVar1 = (void *)((int)param_1 + 0x34);
  do {
    *(undefined4 *)((int)pvVar1 + -0x34) = 0;
    _vector_constructor_iterator_((void *)((int)pvVar1 + -0x30),0x10,3,FUN_00faed90);
    _vector_constructor_iterator_(pvVar1,0x10,2,FUN_00faed90);
    pvVar1 = (void *)((int)pvVar1 + 0x54);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  memset(param_1,0,0x1f80);
  return param_1;
}

// FUN_00c7f060 @ 0x00c7f060 (SporeApp(V2).c:1367986) [code_label, frame, vcall_this]
void FUN_00c7f060(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00c7f109();
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define pvStack_30 GHIDRA_FVAR(void *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  local_28 = (void *)FUN_00b3d350();
  if (*(int **)((int)local_28 + 0x24) != (int *)0x0) {
    pvStack_30 = (void *)(**(code **)(**(int **)((int)local_28 + 0x24) + 0xc))((void *)(*(int *)((int)local_28 + 0x24)));
    fVar2 = *(float *)((int)pvStack_30 + 0x3c);
    iVar7 = 0;
    iVar9 = 0;
    iVar8 = 0;
    puVar6 = (undefined4 *)(param_1 + 0x50);
    do {
      do {
        do {
          if (puVar6 == (undefined4 *)0x0) goto LAB_00c7f109;
          cTerrainMapSet_GetHeightRange(pvStack_30,2,iVar7,iVar9,iVar8,&fStack_34,&fStack_2c);
          if (fStack_34 <= fVar2) {
            if (fVar2 <= fStack_2c) {
              *puVar6 = 2;
            }
            else {
              *puVar6 = 1;
            }
          }
          else {
            *puVar6 = 3;
          }
          iVar9 = iVar9 + 1;
          puVar6 = puVar6 + 0x15;
        } while (iVar9 < 4);
        iVar8 = iVar8 + 1;
        iVar9 = 0;
      } while (iVar8 < 4);
      iVar7 = iVar7 + 1;
      iVar8 = 0;
    } while (iVar7 < 6);
LAB_00c7f109: ;
    iVar9 = FUN_00b3d440();
    iVar7 = *(int *)(iVar9 + 0x1e5f0);
    if (iVar7 != *(int *)(iVar9 + 0x1e5f4)) {
      pfVar10 = (float *)(iVar7 + 0x10);
      do {
        pfVar1 = pfVar10 + -2;
        uVar3 = FUN_00b7e3e0(local_28,pfVar1);
        if ((char)uVar3 == '\0') {
          pvStack_30 = (void *)ghidra_f2p(*pfVar1);
          fStack_18 = ABS(ghidra_p2f((void *)(pvStack_30)));
          fStack_34 = pfVar10[-1];
          fStack_2c = ABS(fStack_34);
          fVar2 = *pfVar10;
          fStack_24 = ABS(fVar2);
          if ((fStack_24 < fStack_18) || (fStack_24 < fStack_2c)) {
            if (fStack_2c < fStack_18) {
              fStack_c = (fStack_34 / ghidra_p2f((void *)(pvStack_30)) + 1.0) * 2.0;
              iVar8 = (int)fStack_c;
              fStack_8 = (*pfVar10 / fStack_18 + 1.0) * 2.0;
              iVar4 = (int)fStack_8;
              iVar5 = 2;
              if (*pfVar1 < 0.0) {
                iVar5 = 3;
              }
            }
            else {
              fStack_14 = (fVar2 / fStack_34 + 1.0) * 2.0;
              iVar8 = (int)fStack_14;
              fStack_10 = (*pfVar1 / fStack_2c + 1.0) * 2.0;
              iVar4 = (int)fStack_10;
              if (pfVar10[-1] < 0.0) {
                iVar5 = 5;
              }
              else {
                iVar5 = 4;
              }
            }
          }
          else {
            fStack_20 = (ghidra_p2f((void *)(pvStack_30)) / fVar2 + 1.0) * 2.0;
            iVar8 = (int)fStack_20;
            fStack_1c = (pfVar10[-1] / fStack_24 + 1.0) * 2.0;
            iVar4 = (int)fStack_1c;
            if (*pfVar10 < 0.0) {
              iVar5 = 1;
            }
            else {
              iVar5 = 0;
            }
          }
          if (iVar8 == 4) {
            iVar8 = 3;
          }
          if (iVar4 == 4) {
            iVar4 = 3;
          }
          *(undefined4 *)((iVar8 + (iVar4 + iVar5 * 4) * 4) * 0x54 + 0x50 + local_4) = 3;
        }
        iVar7 = iVar7 + 0x19a8;
        pfVar10 = pfVar10 + 0x66a;
      } while (iVar7 != *(int *)(iVar9 + 0x1e5f4));
    }
  }
  return;
}
#undef fStack_34
#undef pvStack_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef local_4

// FUN_00c7f5b0 @ 0x00c7f5b0 (SporeApp(V2).c:1368334) [ci_lift, frame, vcall_this]
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(uint *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(uint *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(uint *)GIMG(0x1694bc0))
float * FUN_00c7f5b0_ghidra(float *param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_44 GHIDRA_FVAR(double, 0x44)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define aiStack_28 GHIDRA_FARR(int, [6], 0x28)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar3 = FUN_01049a10();
  iVar9 = param_2;
  iVar4 = param_2;
  FUN_00b3d430();
  iVar4 = FUN_00bbc670(iVar4);
  local_30 = *param_3 - 0.5;
  local_2c = param_3[1] - 0.5;
  local_58 = local_2c * local_2c + local_30 * local_30;
  if (local_58 <= 1.5258789e-05) {
    local_58 = 0.0;
  }
  else {
    local_58 = SQRT(local_58);
    local_30 = (1.0 / local_58) * local_30;
    local_2c = (1.0 / local_58) * local_2c;
  }
  fVar10 = FUN_01049b00(piVar3);
  local_38 = (float *)ghidra_f2p((float)fVar10);
  fVar10 = FUN_01049b50(piVar3);
  local_34 = (float)fVar10;
  local_44 = (double)local_58;
  FUN_01049ba0(piVar3);
  fVar10 = (float10)ghidra_CIpow();
  fStack_54 = (float)(((float10)local_30 * (float10)ghidra_p2f((void *)(local_38)) * (float10)local_30 +
                      (float10)local_2c * (float10)local_34 * (float10)local_2c) * fVar10);
  fVar10 = FUN_01049c90(piVar3);
  fVar11 = FUN_01049ce0(piVar3);
  local_38 = (float *)ghidra_f2p((float)fVar11);
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  iVar5 = FUN_00b3d430();
  if (iVar5 != 0) {
    iVar5 = 1;
    piVar8 = aiStack_28;
    do {
      piVar6 = (int *)FUN_00bbc870((uint *)&local_44,iVar5,0x6d60a1cc,iVar9);
      if (((*piVar6 != DAT_01694bb8) || (piVar6[1] != DAT_01694bbc)) || (piVar6[2] != DAT_01694bc0))
      {
        *piVar8 = *piVar8 + 1;
      }
      piVar6 = (int *)FUN_00bbc870((uint *)(aiStack_28 + 3),iVar5,0x29c388a,iVar9);
      if (((*piVar6 != DAT_01694bb8) || (piVar6[1] != DAT_01694bbc)) || (piVar6[2] != DAT_01694bc0))
      {
        *piVar8 = *piVar8 + 1;
      }
      piVar6 = (int *)FUN_00bbc870((uint *)afStack_10,iVar5,0x3a8be428,iVar9);
      if (((*piVar6 != DAT_01694bb8) || (piVar6[1] != DAT_01694bbc)) || (piVar6[2] != DAT_01694bc0))
      {
        *piVar8 = *piVar8 + 1;
      }
      iVar5 = iVar5 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar5 < 4);
  }
  iVar9 = 0;
  if (0 < iVar4) {
    do {
      iVar5 = aiStack_28[iVar9];
      if (0 < iVar5) {
        fVar11 = FUN_00fc1fa0(iVar9 + 1);
        fVar11 = fVar11 - (float10)(float)fVar10;
        fVar12 = (float)fVar11;
        if (fVar11 < (float10)local_58) {
          fVar13 = fVar12 + (float)fVar10;
          local_44 = (double)CONCAT44(GHIDRA_PART(uint, local_44, 4),fVar13);
          afStack_10[0] = local_58;
          if (local_58 <= fVar12) {
            afStack_10[0] = fVar12;
          }
          if (fVar13 <= afStack_10[0]) {
            afStack_10[0] = fVar13;
          }
          fVar12 = (afStack_10[0] - fVar12) / (fVar13 - fVar12);
          fStack_54 = fStack_54 -
                      (3.0 - fVar12 * 2.0) * fVar12 * fVar12 * (float)iVar5 * ghidra_p2f((void *)(local_38));
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  pfVar1 = param_1;
  piVar8 = (int *)*piVar3;
  *param_1 = fStack_54 * local_30;
  param_1[1] = fStack_54 * local_2c;
  local_58 = 0.0;
  if (((piVar8 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x5a72fa9,&param_1), cVar2 != '\0')) &&
     (*(short *)((int)param_1 + 0x12) == 0xd)) {
    if (((uint)param_1[4] & 0x30) != 0) {
      param_1 = (float *)ghidra_f2p(*param_1);
    }
    local_58 = *param_1;
  }
  param_1 = (float *)0x0;
  if ((((int *)*piVar3 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar3 + 0x24))((void *)(*piVar3), 0x5a72fad,&local_38), cVar2 != '\0')) &&
     (*(short *)((int)local_38 + 0x12) == 0xd)) {
    pfVar7 = local_38;
    if (((uint)local_38[4] & 0x30) != 0) {
      pfVar7 = (float *)ghidra_f2p(*local_38);
    }
    param_1 = (float *)ghidra_f2p(*pfVar7);
  }
  fStack_54 = 0.0;
  if ((((int *)*piVar3 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar3 + 0x24))((void *)(*piVar3), 0x5a72fb0,&local_38), cVar2 != '\0')) &&
     (*(short *)((int)local_38 + 0x12) == 0xd)) {
    pfVar7 = local_38;
    if (((uint)local_38[4] & 0x30) != 0) {
      pfVar7 = (float *)ghidra_f2p(*local_38);
    }
    fStack_54 = *pfVar7;
  }
  iVar9 = param_2;
  if ((*(uint *)(param_2 + 0x2c) >> 0xc & 1) == 0) {
    if ((*(uint *)(param_2 + 0x2c) >> 0xd & 1) != 0) {
      *pfVar1 = *pfVar1 - ((*param_3 * fStack_54 + ghidra_p2f((void *)(param_1))) * *param_3 + local_58);
    }
  }
  else {
    *pfVar1 = ((1.0 - *param_3) * fStack_54 + ghidra_p2f((void *)(param_1))) * (1.0 - *param_3) + local_58 +
              *pfVar1;
  }
  iVar4 = FUN_00b8dab0(param_2);
  if (iVar4 == 5) {
    iVar4 = FUN_00b8de30(iVar9);
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_00b3d2a0();
    iVar5 = FUN_00885c90(iVar5);
    if (iVar4 == iVar5) {
      if (0.5 < *(float *)(iVar9 + 0xb0)) {
        pfVar1[1] = ((1.0 - param_3[1]) * fStack_54 + ghidra_p2f((void *)(param_1))) * (1.0 - param_3[1]) +
                    local_58 + pfVar1[1];
        return pfVar1;
      }
      pfVar1[1] = pfVar1[1] - ((param_3[1] * fStack_54 + ghidra_p2f((void *)(param_1))) * param_3[1] + local_58);
    }
  }
  return pfVar1;
}
#undef local_58
#undef fStack_54
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef aiStack_28
#undef afStack_10
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(int *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(int *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(int *)GIMG(0x1694bc0))

// FUN_00c7fab0 @ 0x00c7fab0 (SporeApp(V2).c:1368504) [ci_lift, frame]
void FUN_00c7fab0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  iVar1 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  piVar2 = FUN_01049a10();
  fVar3 = FUN_01049dd0(piVar2);
  fVar4 = (float10)param_1;
  if (param_1 < 0) {
    fVar4 = fVar4 + (float10)4.2949673e+09;
  }
  fVar6 = (float)(fVar4 * fVar3 * (float10)0.001);
  fVar3 = FUN_01049d30(piVar2);
  local_20 = *(float *)(iVar1 + 0xb4);
  local_1c = *(undefined4 *)(iVar1 + 0xb0);
  FUN_00c7f5b0(&local_10,iVar1,&local_20);
  fVar5 = local_10 * (float)((float10)1 / fVar3) * fVar6 + *(float *)((int)this + 0x1fd8);
  fVar7 = local_c * (float)((float10)1 / fVar3) * fVar6 + *(float *)((int)this + 0x1fd4);
  *(float *)((int)this + 0x1fd8) = fVar5;
  *(float *)((int)this + 0x1fd4) = fVar7;
  if ((0.999 <= *(float *)(iVar1 + 0xb4)) && (0.0 < fVar5)) {
    *(undefined4 *)((int)this + 0x1fd8) = 0;
  }
  if ((*(float *)(iVar1 + 0xb4) <= 0.001) &&
     (*(float *)((int)this + 0x1fd8) <= 0.0 && *(float *)((int)this + 0x1fd8) != 0.0)) {
    *(undefined4 *)((int)this + 0x1fd8) = 0;
  }
  if ((0.999 <= *(float *)(iVar1 + 0xb0)) && (0.0 < fVar7)) {
    *(undefined4 *)((int)this + 0x1fd4) = 0;
  }
  if ((*(float *)(iVar1 + 0xb0) <= 0.001) &&
     (*(float *)((int)this + 0x1fd4) <= 0.0 && *(float *)((int)this + 0x1fd4) != 0.0)) {
    *(undefined4 *)((int)this + 0x1fd4) = 0;
  }
  local_20 = ABS(*(float *)((int)this + 0x1fd4));
  fVar5 = *(float *)((int)this + 0x1fd4);
  fVar3 = FUN_01049e20(piVar2);
  *(float *)((int)this + 0x1fd4) =
       (float)((float10)fVar5 - fVar3 * (float10)fVar5 * (float10)local_20 * (float10)fVar6);
  fVar5 = *(float *)((int)this + 0x1fd8);
  local_20 = *(float *)((int)this + 0x1fd8);
  fVar3 = FUN_01049e20(piVar2);
  *(float *)((int)this + 0x1fd8) =
       (float)((float10)local_20 - fVar3 * (float10)local_20 * (float10)ABS(fVar5) * (float10)fVar6)
  ;
  *(float *)(iVar1 + 0xb0) = fVar6 * *(float *)((int)this + 0x1fd4) + *(float *)(iVar1 + 0xb0);
  *(float *)(iVar1 + 0xb4) = *(float *)((int)this + 0x1fd8) * fVar6 + *(float *)(iVar1 + 0xb4);
  FUN_01049d80(piVar2);
  fVar3 = (float10)ghidra_CIpow();
  *(float *)((int)this + 0x1fd4) = (float)(fVar3 * (float10)*(float *)((int)this + 0x1fd4));
  FUN_01049d80(piVar2);
  fVar3 = (float10)ghidra_CIpow();
  *(float *)((int)this + 0x1fd8) = (float)(fVar3 * (float10)*(float *)((int)this + 0x1fd8));
  fVar6 = *(float *)(iVar1 + 0xb0);
  if (*(float *)(iVar1 + 0xb0) <= 0.0) {
    fVar6 = 0.0;
  }
  if (1.0 <= fVar6) {
    fVar6 = 1.0;
  }
  *(float *)(iVar1 + 0xb0) = fVar6;
  local_20 = 0.0;
  local_10 = *(float *)(iVar1 + 0xb4);
  if (*(float *)(iVar1 + 0xb4) <= 0.0) {
    local_10 = 0.0;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  *(float *)(iVar1 + 0xb4) = local_10;
  if (0.0 <= *(float *)(iVar1 + 0xb8)) {
    FUN_00fc20e0(&local_10,*(float *)(iVar1 + 0xb0),local_10);
    fVar6 = *(float *)(iVar1 + 0xb8);
    if (*(float *)(iVar1 + 0xb8) <= local_10) {
      fVar6 = local_10;
    }
    if (local_c <= fVar6) {
      fVar6 = local_c;
    }
    *(float *)(iVar1 + 0xb8) = fVar6;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_10
#undef local_c

// FUN_00c7ff90 @ 0x00c7ff90 (SporeApp(V2).c:1368665)
undefined4 * FUN_00c7ff90(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_014733a0;
  param_1[1] = &PTR_LAB_01473390;
  param_1[0xd] = &PTR_LAB_01473380;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_00c7ea70(param_1 + 0x14);
  param_1[0x7f5] = 0;
  param_1[0x7f6] = 0;
  *(undefined1 *)(param_1 + 0x7f4) = 0;
  param_1[0x7f7] = 0xbf800000;
  param_1[0x7f8] = 0xbf800000;
  param_1[0x7f9] = 0xbf800000;
  param_1[0x7fa] = 0xffffffff;
  FUN_00b63890(param_1 + 0x7fc);
  FUN_00b63890(param_1 + 0x804);
  *(undefined1 *)(param_1 + 0x80c) = 0;
  *(undefined1 *)((int)param_1 + 0x2031) = 0;
  FUN_00b63890(param_1 + 0x80e);
  *(undefined1 *)(param_1 + 0x816) = 0;
  param_1[0x817] = 0xffffffff;
  param_1[0x81c] = 0x3f800000;
  param_1[0x81d] = 0x40000000;
  param_1[0x81b] = 0;
  param_1[0x81e] = 0;
  param_1[0x81a] = 1;
  param_1[0x819] = &DAT_0154df28;
  param_1[0x824] = 0x3f800000;
  param_1[0x825] = 0x40000000;
  param_1[0x821] = &DAT_0154df28;
  param_1[0x822] = 1;
  param_1[0x823] = 0;
  param_1[0x826] = 0;
  puVar1 = param_1 + 0x829;
  param_1[0x82a] = 0;
  param_1[0x82b] = 0;
  param_1[0x82c] = 0;
  param_1[0x82a] = puVar1;
  *puVar1 = puVar1;
  param_1[0x82b] = 0;
  *(undefined1 *)(param_1 + 0x82c) = 0;
  param_1[0x82d] = 0;
  return param_1;
}

// FUN_00c80680 @ 0x00c80680 (SporeApp(V2).c:1368998) [code_label, frame]
void FUN_00c80680(void *this, int param_1_, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  extern uint LAB_00c7e490();
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
#define local_10 GHIDRA_FARR(char, [4], 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_2[2];
  local_c = *param_2;
  local_8 = param_2[1];
  local_10[0] = param_1;
  FUN_00c7e780(this,0,&LAB_00c7e490,0,local_10);
  if (param_1 == '\0') {
    puVar1 = (undefined4 *)FUN_00c80110((void *)((int)this + 0x2080),param_2);
    *puVar1 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_00c80110((void *)((int)this + 0x2060),param_2);
    *puVar1 = 0;
    pvVar2 = (void *)FUN_00b3d420();
    iVar3 = FUN_00b90410(pvVar2,param_2);
    if (iVar3 != 0) {
      uVar4 = 0;
      iVar3 = FUN_00b8f860(iVar3);
      if (iVar3 == 0x29c388a) {
        uVar4 = 2;
      }
      else {
        if (iVar3 == 0x3a8be428) {
          uVar4 = 4;
          pvVar2 = (void *)FUN_00b3d3b0();
          FUN_00b2a750(pvVar2,uVar4);
          return;
        }
        if (iVar3 == 0x6d60a1cc) {
          uVar4 = 1;
          pvVar2 = (void *)FUN_00b3d3b0();
          FUN_00b2a750(pvVar2,uVar4);
          return;
        }
      }
      pvVar2 = (void *)FUN_00b3d3b0();
      FUN_00b2a750(pvVar2,uVar4);
      return;
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c809d0 @ 0x00c809d0 (SporeApp(V2).c:1369176)
undefined4 FUN_00c809d0(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  void *this_00;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  
  iVar4 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  iVar1 = (*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc)) / 0xc;
  uVar2 = 0;
  if (0 < iVar1) {
    puVar6 = *(uint **)(iVar4 + 0xbc);
    do {
      if (((*puVar6 == *param_1) && (puVar6[1] == param_1[1])) && (puVar6[2] == param_1[2]))
      return uVar2 & 0xffffff00;
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 3;
    } while ((int)uVar2 < iVar1);
  }
  puVar6 = param_1;
  this_00 = (void *)FUN_00b3d420();
  uVar2 = FUN_00b90410(this_00,puVar6);
  if ((uVar2 != 0) && (iVar1 < 9)) {
    FUN_00c73270(*(void **)((int)this + 0x4c),param_1);
    puVar3 = (undefined4 *)FUN_00c80110((void *)((int)this + 0x2060),param_1);
    *puVar3 = 0;
    iVar4 = FUN_00b3d3b0();
    uVar5 = FUN_00b2bbe0(iVar4);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c810e0 @ 0x00c810e0 (SporeApp(V2).c:1369514) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00c810e0_ghidra(void *this, undefined4 *param_1, char *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 uVar1;
  undefined4 *puVar2;
  int ******ppppppiVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int ******ppppppiVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  uint *puVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_50 GHIDRA_FARR(uint, [2], 0x50)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(uint, [2], 0x44)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *****, 0x38)
#define local_34 GHIDRA_FVAR(int *****, 0x34)
#define local_2c GHIDRA_FVAR(int *****, 0x2c)
#define local_28 GHIDRA_FVAR(int *****, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pcVar4 = param_2;
  if (*(char *)((int)this + 0x2058) != '\0') {
    puVar5 = (undefined4 *)FUN_01021260();
    if ((param_1 == puVar5) && (iVar6 = FUN_01021080(), iVar6 == 0)) {
      iVar6 = FUN_01002bd0();
      iVar6 = FUN_00b1fdb0(iVar6);
      if (*(char *)(iVar6 + 0x158) != '\0') {
        return;
      }
    }
    if (*(int *)((int)this + 0x205c) < 0) {
      fVar14 = FUN_00c71d30((int)param_1);
      local_10 = (float)(((float10)1 - fVar14) * (float10)96.0);
      iVar6 = (int)ROUND(local_10);
      if (local_10 < (float)iVar6) {
        iVar6 = iVar6 + -1;
      }
      *(int *)((int)this + 0x205c) = iVar6;
    }
    DAT_01694ba8 = *(int *)((int)this + 0x205c) / 3;
    DAT_01694ba4 = *(int *)((int)this + 0x205c) / 3;
    iVar6 = param_1[0x4f];
    local_58 = (*(int *)(iVar6 + 0xc0) - *(int *)(iVar6 + 0xbc)) / 0xc;
    if (0 < (int)local_58) {
      param_2 = (char *)0x0;
      local_5c = local_58;
      do {
        puVar5 = (undefined4 *)FUN_00c80110(pcVar4 + 8,(uint *)(param_2 + *(int *)(iVar6 + 0xbc)));
        param_2 = param_2 + 0xc;
        local_5c = local_5c + -1;
        *puVar5 = 0;
      } while (local_5c != 0);
    }
    local_5c = (*(int *)(iVar6 + 0xd4) - *(int *)(iVar6 + 0xd0)) / 0xc;
    local_48 = local_5c;
    if (0 < (int)local_5c) {
      param_2 = (char *)0x0;
      do {
        puVar13 = (uint *)(param_2 + *(int *)(iVar6 + 0xd0));
        FUN_00833840(pcVar4 + 0x28,local_50,puVar13);
        uVar11 = local_50[0];
        if (local_50[0] == *(uint *)(*(int *)(pcVar4 + 0x2c) + *(int *)(pcVar4 + 0x30) * 4)) {
          local_20 = *puVar13;
          local_1c = puVar13[1];
          local_18 = puVar13[2];
          local_14 = 0;
          FUN_00a26e10(pcVar4 + 0x28,local_44,&local_20);
          uVar11 = local_44[0];
        }
        param_2 = param_2 + 0xc;
        local_5c = local_5c - 1;
        *(undefined4 *)(uVar11 + 0xc) = 0;
      } while (local_5c != 0);
    }
    FUN_00c7e780(this,param_1,FUN_00c81070,0,pcVar4);
    *(undefined4 *)((int)this + 0x205c) = *(undefined4 *)(pcVar4 + 4);
    uVar15 = *(undefined4 *)((int)this + 0x2078);
    uVar16 = *(undefined4 *)((int)this + 0x2070);
    uVar1 = *(undefined4 *)((int)this + 0x2074);
    *(undefined4 *)((int)this + 0x2070) = *(undefined4 *)(pcVar4 + 0x18);
    *(undefined4 *)((int)this + 0x2074) = *(undefined4 *)(pcVar4 + 0x1c);
    *(undefined4 *)((int)this + 0x2078) = *(undefined4 *)(pcVar4 + 0x20);
    *(undefined4 *)(pcVar4 + 0x18) = uVar16;
    *(undefined4 *)(pcVar4 + 0x1c) = uVar1;
    *(undefined4 *)(pcVar4 + 0x20) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x2064);
    *(undefined4 *)((int)this + 0x2064) = *(undefined4 *)(pcVar4 + 0xc);
    *(undefined4 *)(pcVar4 + 0xc) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x2068);
    *(undefined4 *)((int)this + 0x2068) = *(undefined4 *)(pcVar4 + 0x10);
    *(undefined4 *)(pcVar4 + 0x10) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x206c);
    *(undefined4 *)((int)this + 0x206c) = *(undefined4 *)(pcVar4 + 0x14);
    *(undefined4 *)(pcVar4 + 0x14) = uVar15;
    local_3c = *(undefined4 *)((int)this + 0x2098);
    uVar15 = *(undefined4 *)((int)this + 0x2090);
    uVar16 = *(undefined4 *)((int)this + 0x2094);
    *(undefined4 *)((int)this + 0x2090) = *(undefined4 *)(pcVar4 + 0x38);
    *(undefined4 *)((int)this + 0x2094) = *(undefined4 *)(pcVar4 + 0x3c);
    *(undefined4 *)((int)this + 0x2098) = *(undefined4 *)(pcVar4 + 0x40);
    *(undefined4 *)(pcVar4 + 0x38) = uVar15;
    *(undefined4 *)(pcVar4 + 0x3c) = uVar16;
    *(undefined4 *)(pcVar4 + 0x40) = local_3c;
    uVar15 = *(undefined4 *)((int)this + 0x2084);
    *(undefined4 *)((int)this + 0x2084) = *(undefined4 *)(pcVar4 + 0x2c);
    *(undefined4 *)(pcVar4 + 0x2c) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x2088);
    *(undefined4 *)((int)this + 0x2088) = *(undefined4 *)(pcVar4 + 0x30);
    *(undefined4 *)(pcVar4 + 0x30) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x208c);
    *(undefined4 *)((int)this + 0x208c) = *(undefined4 *)(pcVar4 + 0x34);
    local_2c = (int *****)&local_2c;
    *(undefined4 *)(pcVar4 + 0x34) = uVar15;
    local_28 = local_2c;
    if (0 < (int)local_58) {
      param_2 = (char *)0x0;
      do {
        pfVar12 = (float *)(param_2 + *(int *)(iVar6 + 0xbc));
        FUN_00833840((void *)((int)this + 0x2060),local_44,(uint *)pfVar12);
        uVar11 = local_44[0];
        if (local_44[0] ==
            *(uint *)(*(int *)((int)this + 0x2064) + *(int *)((int)this + 0x2068) * 4)) {
          local_10 = *pfVar12;
          local_c = pfVar12[1];
          local_8 = pfVar12[2];
          local_4 = 0;
          FUN_00a26e10((void *)((int)this + 0x2060),&local_20,(uint *)&local_10);
          uVar11 = local_20;
        }
        if (*(int *)(uVar11 + 0xc) == 0) {
          ppppppiVar7 = (int ******)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (ppppppiVar7 + 2 != (int ******)0x0) {
            ppppppiVar7[2] = (int *****)ghidra_f2p(*pfVar12);
            ppppppiVar7[3] = (int *****)ghidra_f2p(pfVar12[1]);
            ppppppiVar7[4] = (int *****)ghidra_f2p(pfVar12[2]);
          }
          *ppppppiVar7 = (int *****)&local_2c;
          ppppppiVar7[1] = local_28;
          *local_28 = (int ****)ppppppiVar7;
          local_5c = 0x540e11a3;
          local_28 = (int *****)ppppppiVar7;
          FUN_00a21dc0((void *)((int)this + 0x20a0),(int *)local_50,(uint *)pfVar12);
          if (local_50[0] != (int)this + 0x20a4U) {
            local_5c = *(undefined4 *)(local_50[0] + 0x1c);
          }
          puVar5 = (undefined4 *)FUN_01021260();
          if (param_1 == puVar5) {
            pvVar8 = (void *)FUN_00b3d420();
            piVar9 = (int *)FUN_00b90410(pvVar8,(uint *)pfVar12);
            iVar10 = (**(code **)(*piVar9 + 0x28))((void *)(piVar9));
            if (iVar10 != 0) {
              uVar15 = 0x131a9f54;
              *(int *)(DAT_016e0d08 + 0x34) = iVar10;
              pvVar8 = (void *)FUN_00b3d3e0();
              FUN_00dd8640(pvVar8,local_5c,uVar15);
            }
          }
        }
        param_2 = param_2 + 0xc;
        local_58 = local_58 + -1;
      } while (local_58 != 0);
    }
    local_38 = (int *****)&local_38;
    local_34 = local_38;
    if (((*(uint *)(iVar6 + 0x2c) & 0x800) == 0) && (0 < (int)local_48)) {
      param_2 = (char *)0x0;
      local_58 = local_48;
      do {
        pfVar12 = (float *)(param_2 + *(int *)(iVar6 + 0xd0));
        FUN_00833840((void *)((int)this + 0x2080),local_44,(uint *)pfVar12);
        uVar11 = local_44[0];
        if (local_44[0] ==
            *(uint *)(*(int *)((int)this + 0x2084) + *(int *)((int)this + 0x2088) * 4)) {
          local_10 = *pfVar12;
          local_c = pfVar12[1];
          local_8 = pfVar12[2];
          local_48 = local_48 & 0xffffff00;
          local_4 = 0;
          FUN_00a26e10((void *)((int)this + 0x2080),&local_20,(uint *)&local_10);
          uVar11 = local_20;
        }
        if (*(int *)(uVar11 + 0xc) == 0) {
          ppppppiVar7 = (int ******)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (ppppppiVar7 + 2 != (int ******)0x0) {
            ppppppiVar7[2] = (int *****)ghidra_f2p(*pfVar12);
            ppppppiVar7[3] = (int *****)ghidra_f2p(pfVar12[1]);
            ppppppiVar7[4] = (int *****)ghidra_f2p(pfVar12[2]);
          }
          *ppppppiVar7 = (int *****)&local_38;
          ppppppiVar7[1] = local_34;
          *local_34 = (int ****)ppppppiVar7;
          local_34 = (int *****)ppppppiVar7;
          FUN_00a21dc0((void *)((int)this + 0x20a0),(int *)local_50,(uint *)pfVar12);
          if (local_50[0] == (int)this + 0x20a4U) {
            uVar15 = 0x540e11a3;
          }
          else {
            uVar15 = *(undefined4 *)(local_50[0] + 0x1c);
          }
          puVar5 = (undefined4 *)FUN_01021260();
          if (param_1 == puVar5) {
            pvVar8 = (void *)FUN_00401090();
            pvVar8 = FUN_004df550(pvVar8,(uint *)pfVar12);
            if ((pvVar8 != (void *)0x0) && (*(int *)((int)pvVar8 + 0x51c) != 0)) {
              uVar16 = 0x131a9f54;
              *(int *)(DAT_016e0d08 + 0x34) = *(int *)((int)pvVar8 + 0x51c);
              pvVar8 = (void *)FUN_00b3d3e0();
              FUN_00dd8640(pvVar8,uVar15,uVar16);
            }
          }
        }
        param_2 = param_2 + 0xc;
        local_58 = local_58 - 1;
      } while (local_58 != 0);
    }
    FUN_00b3d430();
    ppppppiVar7 = (int ******)local_2c;
    if ((int ******)local_2c != &local_2c) {
      do {
        FUN_00bbc540((uint *)(ppppppiVar7 + 2),param_1);
        ppppppiVar7 = (int ******)*ppppppiVar7;
      } while (ppppppiVar7 != &local_2c);
    }
    ppppppiVar7 = (int ******)local_38;
    if ((int ******)local_38 != &local_38) {
      do {
        FUN_00bbcb10((uint *)(ppppppiVar7 + 2),param_1);
        ppppppiVar7 = (int ******)*ppppppiVar7;
      } while (ppppppiVar7 != &local_38);
    }
    if (((int ******)local_2c != &local_2c) || ((int ******)local_38 != &local_38)) {
      FUN_00bbf2b0(param_1);
      FUN_00bbe740(param_1);
    }
    puVar5 = *(undefined4 **)((int)this + 0x20ac);
    while (puVar5 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
      puVar2 = (undefined4 *)puVar5[1];
      FUN_00f47380((int)puVar5);
      puVar5 = puVar2;
    }
    iVar6 = (int)this + 0x20a4;
    *(int *)((int)this + 0x20a8) = iVar6;
    *(int *)iVar6 = iVar6;
    *(undefined4 *)((int)this + 0x20ac) = 0;
    *(undefined1 *)((int)this + 0x20b0) = 0;
    *(undefined4 *)((int)this + 0x20b4) = 0;
    uVar11 = (uint)(*pcVar4 != '\0');
    if (pcVar4[1] != '\0') {
      uVar11 = uVar11 | 2;
    }
    if (pcVar4[2] != '\0') {
      uVar11 = uVar11 | 4;
    }
    if (uVar11 != 0) {
      pvVar8 = (void *)FUN_00b3d3b0();
      FUN_00b2a750(pvVar8,uVar11);
    }
    ppppppiVar7 = (int ******)local_38;
    if ((int ******)local_38 != &local_38) {
      do {
        ppppppiVar3 = (int ******)*ppppppiVar7;
        FUN_00f47380((int)ppppppiVar7);
        ppppppiVar7 = ppppppiVar3;
      } while (ppppppiVar3 != &local_38);
    }
    ppppppiVar7 = (int ******)local_2c;
    if ((int ******)local_2c != &local_2c) {
      do {
        ppppppiVar3 = (int ******)*ppppppiVar7;
        FUN_00f47380((int)ppppppiVar7);
        ppppppiVar7 = ppppppiVar3;
      } while (ppppppiVar3 != &local_2c);
    }
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_50
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c817e0 @ 0x00c817e0 (SporeApp(V2).c:1369812) [frame]
void FUN_00c817e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int iVar2;
#define local_48 GHIDRA_FARR(char, [4], 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_3c = &DAT_0154df28;
  local_1c = &DAT_0154df28;
  local_48[0] = '\0';
  local_48[1] = 0;
  local_48[2] = 0;
  local_44 = 0;
  local_30 = 0x3f800000;
  local_2c = 0x40000000;
  local_38 = 1;
  local_34 = 0;
  local_28 = 0;
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_14 = 0;
  local_8 = 0;
  iVar1 = FUN_00b8de30(param_1[0x4f]);
  iVar2 = FUN_01021240();
  if (iVar1 == iVar2) {
    FUN_00c810e0(this,param_1,local_48);
  }
  FUN_00c7ff00((int)local_48);
  return;
}
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00c81890 @ 0x00c81890 (SporeApp(V2).c:1369859) [frame]
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(uint *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(uint *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(uint *)GIMG(0x1694bc0))
void FUN_00c81890(void *this, int param_1, uint *param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (0 < (int)param_3) {
    FUN_00c809d0(this,param_2);
  }
  puVar6 = param_2;
  pvVar3 = (void *)FUN_00b3d420();
  iVar4 = FUN_00b90410(pvVar3,puVar6);
  iVar9 = 0;
  iVar4 = FUN_00b8f860(iVar4);
  if (iVar4 == 0x29c388a) {
    iVar9 = 1;
  }
  else if (iVar4 == 0x3a8be428) {
    iVar9 = 0;
  }
  else if (iVar4 == 0x6d60a1cc) {
    iVar9 = 2;
  }
  iVar4 = iVar9 * 0x10;
  local_4 = *(uint *)(iVar4 + 0xc + param_1);
  local_8 = *(uint *)(iVar4 + 8 + param_1);
  uVar1 = *(uint *)(iVar4 + 4 + param_1);
  puVar6 = (uint *)(iVar4 + 4 + param_1);
  uVar2 = puVar6[3];
  puVar6[3] = param_3;
  if ((int)param_3 < 1) {
    param_2 = &DAT_01694bb8;
  }
  *puVar6 = *param_2;
  puVar6[1] = param_2[1];
  puVar6[2] = param_2[2];
  if ((((*puVar6 != uVar1) || (puVar6[1] != local_8)) || (puVar6[2] != local_4)) ||
     (uVar2 != param_3)) {
    local_c = uVar1;
    if ((0 < (int)param_3) &&
       (((*puVar6 != DAT_01694bb8 || (puVar6[1] != DAT_01694bbc)) || (puVar6[2] != DAT_01694bc0))))
    {
      piVar5 = (int *)FUN_00c80110((void *)((int)this + 0x2060),puVar6);
      *piVar5 = *piVar5 + 1;
    }
    if ((0 < (int)uVar2) &&
       (((uVar1 != DAT_01694bb8 || (local_8 != DAT_01694bbc)) || (local_4 != DAT_01694bc0)))) {
      pvVar3 = (void *)((int)this + 0x2060);
      piVar5 = (int *)FUN_00c80110(pvVar3,&local_c);
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        if (param_4 != (int *)0x0) {
          iVar4 = 0;
          iVar10 = param_4[1] - *param_4 >> 4;
          if (0 < iVar10) {
            iVar8 = 0;
            do {
              piVar5 = *(int **)(iVar8 + 0xc + *param_4);
              puVar6 = (uint *)(piVar5 + iVar9 * 4 + 1);
              if (1 < *piVar5) {
                if (puVar6[3] == 0) {
LAB_00c81a6c: ;
                  puVar6[3] = uVar2;
                  *puVar6 = local_c;
                  puVar6[1] = local_8;
                  puVar6[2] = local_4;
                  piVar5 = (int *)FUN_00c80110(pvVar3,&local_c);
                  *piVar5 = *piVar5 + 1;
                  return;
                }
                piVar5 = (int *)FUN_00c80110(pvVar3,puVar6);
                if (1 < *piVar5) {
                  if ((0 < (int)puVar6[3]) &&
                     (uVar7 = FUN_005f78f0((int *)puVar6,(int *)&DAT_01694bb8), (char)uVar7 != '\0')
                     ) {
                    piVar5 = (int *)FUN_00c80110(pvVar3,puVar6);
                    *piVar5 = *piVar5 + -1;
                  }
                  goto LAB_00c81a6c;
                }
              }
              iVar4 = iVar4 + 1;
              iVar8 = iVar8 + 0x10;
            } while (iVar4 < iVar10);
          }
        }
        puVar6 = FUN_0103de50((void *)((int)this + 0x20a0),&local_c);
        *puVar6 = 0x388deb10;
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(int *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(int *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(int *)GIMG(0x1694bc0))

// FUN_00c81ab0 @ 0x00c81ab0 (SporeApp(V2).c:1369968) [ci_lift, frame, regvars]
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4
#define DAT_01694bb8 (*(uint *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(uint *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(uint *)GIMG(0x1694bc0))
#define _DAT_01694bac (*(undefined4 *)GIMG(0x1694bac))
#define _DAT_01694bb0 (*(undefined4 *)GIMG(0x1694bb0))
#define _DAT_01694bb4 (*(undefined4 *)GIMG(0x1694bb4))
uint FUN_00c81ab0_ghidra(void *this, uint *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x20);
  char param_3 = (char)param_3_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_EAX;
  int iVar12;
  void *pvVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  fVar2 = *param_2;
  if ((fVar2 == _DAT_01694bac) && (param_2[1] == _DAT_01694bb0)) {
    fVar3 = param_2[2];
    if (fVar3 == _DAT_01694bb4) {
      return CONCAT22((short)((uint)in_EAX >> 0x10),
                      CONCAT11((fVar3 == _DAT_01694bb4) << 6 |
                               (NAN(fVar3) || NAN(_DAT_01694bb4)) << 2 | 2U | fVar3 < _DAT_01694bb4,
                               (char)in_EAX));
    }
  }
  if (((*param_1 != DAT_01694bb8) || (param_1[1] != DAT_01694bbc)) ||
     (uVar16 = param_1[2], uVar16 != DAT_01694bc0)) {
    iVar14 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
    fVar7 = ABS(fVar2);
    iVar5 = *(int *)(iVar14 + 0xc0);
    iVar6 = *(int *)(iVar14 + 0xbc);
    fVar3 = param_2[1];
    fVar9 = ABS(fVar3);
    fVar4 = param_2[2];
    fVar8 = ABS(fVar4);
    if ((fVar8 < fVar7) || (fVar8 < fVar9)) {
      if (fVar9 < fVar7) {
        local_20 = (int)((fVar3 / fVar2 + 1.0) * 2.0);
        local_1c = (int)((param_2[2] / fVar7 + 1.0) * 2.0);
        local_18 = 2;
        if (*param_2 < 0.0) {
          local_18 = 3;
        }
      }
      else {
        local_20 = (int)((fVar4 / fVar3 + 1.0) * 2.0);
        local_1c = (int)((*param_2 / fVar9 + 1.0) * 2.0);
        if (param_2[1] < 0.0) {
          local_18 = 5;
        }
        else {
          local_18 = 4;
        }
      }
    }
    else {
      local_20 = (int)((fVar2 / fVar4 + 1.0) * 2.0);
      local_1c = (int)((param_2[1] / fVar8 + 1.0) * 2.0);
      if (param_2[2] < 0.0) {
        local_18 = 1;
      }
      else {
        local_18 = 0;
      }
    }
    if (local_20 == 4) {
      local_20 = 3;
    }
    if (local_1c == 4) {
      local_1c = 3;
    }
    piVar1 = (int *)((local_20 + (local_1c + local_18 * 4) * 4) * 0x54 + 0x50 + (int)this);
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = 0;
    FUN_00c805b0(param_2,&local_14,'\0');
    if ((uint)((int)local_10 - (int)local_14 >> 4) < 3) {
      FUN_00c805b0(param_2,&local_14,'\x01');
    }
    if (((local_14 != local_10) && (*local_14 == local_20)) &&
       ((local_14[1] == local_1c && ((local_14[2] == local_18 && ((int *)local_14[3] == piVar1))))))
    {
      eastl_sp_vector_allocator_erase_136930(&local_14,local_14);
    }
    piVar15 = local_14;
    FUN_00c81890(this,(int)piVar1,param_1,1,(int *)&local_14);
    if ((*piVar1 < 3) && (piVar15 != local_10)) {
      iVar12 = piVar15[3];
      eastl_sp_vector_allocator_erase_136930(&local_14,piVar15);
      FUN_00c81890(this,iVar12,param_1,1,(int *)&local_14);
      piVar15 = local_14;
    }
    iVar12 = FUN_00b3d3b0();
    FUN_00b2bbe0(iVar12);
    pvVar13 = (void *)FUN_00b3d420();
    iVar12 = FUN_00b90410(pvVar13,param_1);
    uVar16 = 0;
    if (iVar12 != 0) {
      uVar16 = 0;
      iVar12 = FUN_00b8f860(iVar12);
      if (iVar12 == 0x29c388a) {
        uVar16 = 2;
      }
      else if (iVar12 == 0x3a8be428) {
        uVar16 = 4;
      }
      else if (iVar12 == 0x6d60a1cc) {
        uVar16 = 1;
      }
      pvVar13 = (void *)FUN_00b3d3b0();
      uVar16 = FUN_00b2a750(pvVar13,uVar16);
    }
    if (param_3 != '\0') {
      iVar12 = *(int *)(iVar14 + 0xc0) - *(int *)(iVar14 + 0xbc);
      uVar16 = iVar12 * 0x2aaaaaab;
      uVar10 = iVar12 / 0xc;
      if ((((iVar5 - iVar6) / 0xc < (int)uVar10) &&
          (uVar16 = ((int)uVar10 / 3) * 3, uVar10 == uVar16)) &&
         ((*(uint *)(iVar14 + 0x2c) & 0x800) == 0)) {
        *(undefined1 *)((int)this + 0x2031) = 1;
        iVar14 = FUN_00b3d300();
        pvVar13 = (void *)FUN_00f67d90(iVar14);
        if ((pvVar13 == (void *)0x0) || (bVar11 = FUN_00c772c0(pvVar13,0x541a716), bVar11)) {
          uVar17 = 0x131a9f54;
          uVar18 = 0x398341c;
          pvVar13 = (void *)FUN_00b3d3e0();
          uVar16 = FUN_00dd8640(pvVar13,uVar18,uVar17);
        }
        else {
          FUN_00c77bf0(pvVar13,0x541a716);
          uVar18 = 0xbac0df3e;
          pvVar13 = (void *)FUN_010666a0();
          uVar16 = FUN_0106dcd0(pvVar13,uVar18);
        }
      }
    }
    if ((piVar15 != (int *)0x0) && (piVar15[-1] != 0)) {
      uVar16 = FUN_00f47380((int)piVar15);
    }
  }
  return uVar16;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4
#define DAT_01694bb8 (*(int *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(int *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(int *)GIMG(0x1694bc0))

// FUN_00c81f40 @ 0x00c81f40 (SporeApp(V2).c:1370129)
void FUN_00c81f40(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int *piVar6;
  void *this_00;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  bool bVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  int local_2c;
  int local_28;
  int local_24;
  int local_10;
  
  piVar6 = param_1;
  if (*param_1 != 1) {
    iVar3 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
    local_10 = (*(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc)) / 0xc;
    if (local_10 != 0) {
      this_00 = (void *)FUN_00b3d420();
      iVar7 = FUN_00a68fb0(&DAT_01694c00,3);
      iVar8 = FUN_00a68fb0(&DAT_01694c00,3);
      iVar9 = FUN_00a68fb0(&DAT_01694c00,3);
      if ((*(int *)(iVar3 + 0x114) - *(int *)(iVar3 + 0x110) >> 2 == local_10) &&
         (*(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0xf8) >> 2 == local_10)) {
        fVar15 = FUN_009360d0((int *)&DAT_01694c04);
        fVar16 = FUN_009360d0((int *)&DAT_01694c04);
        fVar17 = FUN_009360d0((int *)&DAT_01694c04);
        iVar12 = 0;
        if (0 < local_10) {
          local_24 = 0;
          do {
            puVar13 = (uint *)(*(int *)(iVar3 + 0xbc) + local_24);
            fVar1 = *(float *)(*(int *)(iVar3 + 0x110) + iVar12 * 4);
            iVar4 = *(int *)(*(int *)(iVar3 + 0xf8) + iVar12 * 4);
            fVar2 = *(float *)(iVar3 + 0x10c);
            iVar10 = FUN_00b90410(this_00,puVar13);
            iVar11 = FUN_00b8f860(iVar10);
            fVar5 = fVar16;
            iVar10 = iVar8;
            if ((((iVar11 == 0x29c388a) || (fVar5 = fVar17, iVar10 = iVar9, iVar11 == 0x3a8be428))
                || (fVar5 = fVar15, iVar10 = iVar7, iVar11 == 0x6d60a1cc)) &&
               ((iVar4 == iVar10 && ((float)fVar5 < fVar1 * fVar2)))) {
              FUN_00c81890(this,(int)param_1,puVar13,1,(int *)0x0);
            }
            local_24 = local_24 + 0xc;
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_10);
          return;
        }
      }
      else {
        local_24 = 0;
        local_2c = 0;
        local_28 = 0;
        if (0 < local_10) {
          param_1 = (int *)0x0;
          do {
            puVar13 = (uint *)(*(int *)(iVar3 + 0xbc) + (int)param_1);
            iVar12 = FUN_00b90410(this_00,puVar13);
            iVar12 = FUN_00b8f860(iVar12);
            if (iVar12 == 0x29c388a) {
              bVar14 = local_2c == iVar8;
              local_2c = local_2c + 1;
LAB_00c82181: ;
              if (bVar14) {
                FUN_00c81890(this,(int)piVar6,puVar13,1,(int *)0x0);
              }
            }
            else {
              if (iVar12 == 0x3a8be428) {
                bVar14 = local_28 == iVar9;
                local_28 = local_28 + 1;
                goto LAB_00c82181;
              }
              if (iVar12 == 0x6d60a1cc) {
                bVar14 = local_24 == iVar7;
                local_24 = local_24 + 1;
                goto LAB_00c82181;
              }
            }
            param_1 = param_1 + 3;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
      }
    }
  }
  return;
}

// FUN_00c821b0 @ 0x00c821b0 (SporeApp(V2).c:1370234) [ci_lift, frame, unknown_ret]
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(uint *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(uint *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(uint *)GIMG(0x1694bc0))
undefined4 FUN_00c821b0_ghidra(void *this, int param_1, uint *param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar7 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  piVar9 = *(int **)(iVar7 + 0xd0);
  piVar1 = *(int **)(iVar7 + 0xd4);
  piVar4 = (int *)FUN_00ac0d80(piVar9,piVar1,(int *)param_2);
  if ((piVar4 == piVar1) && ((uint)(((int)piVar1 - (int)piVar9) / 0xc) < 9)) {
    puVar10 = param_2;
    pvVar5 = (void *)FUN_00401090();
    pvVar5 = FUN_004df550(pvVar5,puVar10);
    if (pvVar5 != (void *)0x0) {
      FUN_00c732c0(*(void **)((int)this + 0x4c),param_2);
      puVar6 = (undefined4 *)FUN_00c80110((void *)((int)this + 0x2080),param_2);
      *puVar6 = 0;
    }
  }
  puVar10 = param_2;
  pvVar5 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar5,puVar10);
  if ((pvVar5 == (void *)0x0) || (*(int *)((int)pvVar5 + 0x608) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  iVar8 = iVar7 * 0x10;
  local_8 = *(uint *)(iVar8 + 0x38 + param_1);
  uVar2 = *(uint *)(iVar8 + 0x34 + param_1);
  uVar3 = *(uint *)(iVar8 + 0x40 + param_1);
  puVar10 = (uint *)(iVar8 + 0x34 + param_1);
  local_4 = puVar10[2];
  *puVar10 = *param_2;
  puVar10[1] = param_2[1];
  puVar10[2] = param_2[2];
  puVar10[3] = param_3;
  if ((((*puVar10 != uVar2) || (puVar10[1] != local_8)) || (puVar10[2] != local_4)) ||
     (uVar3 != param_3)) {
    local_c = uVar2;
    if ((0 < (int)param_3) &&
       (((*puVar10 != DAT_01694bb8 || (puVar10[1] != DAT_01694bbc)) || (puVar10[2] != DAT_01694bc0))
       )) {
      piVar9 = (int *)FUN_00c80110((void *)((int)this + 0x2080),puVar10);
      *piVar9 = *piVar9 + 1;
    }
    if ((0 < (int)uVar3) &&
       (((uVar2 != DAT_01694bb8 || (local_8 != DAT_01694bbc)) || (local_4 != DAT_01694bc0)))) {
      pvVar5 = (void *)((int)this + 0x2080);
      piVar9 = (int *)FUN_00c80110(pvVar5,&local_c);
      *piVar9 = *piVar9 + -1;
      if (*piVar9 == 0) {
        if (param_4 != (int *)0x0) {
          iVar8 = 0;
          iVar13 = param_4[1] - *param_4 >> 4;
          if (0 < iVar13) {
            iVar12 = 0;
            do {
              piVar9 = *(int **)(iVar12 + 0xc + *param_4);
              puVar10 = (uint *)(piVar9 + iVar7 * 4 + 0xd);
              if (1 < *piVar9) {
                if (puVar10[3] == 0) {
LAB_00c823bd: ;
                  *puVar10 = local_c;
                  puVar10[3] = uVar3;
                  puVar10[1] = local_8;
                  puVar10[2] = local_4;
                  piVar9 = (int *)FUN_00c80110(pvVar5,&local_c);
                  *piVar9 = *piVar9 + 1;
                  return GHIDRA_UNKNOWN_RET;
                }
                piVar9 = (int *)FUN_00c80110(pvVar5,puVar10);
                if (1 < *piVar9) {
                  if ((0 < (int)puVar10[3]) &&
                     (uVar11 = FUN_005f78f0((int *)puVar10,(int *)&DAT_01694bb8),
                     (char)uVar11 != '\0')) {
                    piVar9 = (int *)FUN_00c80110(pvVar5,puVar10);
                    *piVar9 = *piVar9 + -1;
                  }
                  goto LAB_00c823bd;
                }
              }
              iVar8 = iVar8 + 1;
              iVar12 = iVar12 + 0x10;
            } while (iVar8 < iVar13);
          }
        }
        puVar10 = FUN_0103de50((void *)((int)this + 0x20a0),&local_c);
        *puVar10 = 0x388deb10;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(int *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(int *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(int *)GIMG(0x1694bc0))

// FUN_00c82400 @ 0x00c82400 (SporeApp(V2).c:1370347) [ci_lift, frame, regvars]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
uint FUN_00c82400_ghidra(void *this, uint *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x20);
  char param_3 = (char)param_3_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  int iVar14;
  undefined3 extraout_var;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar14 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  iVar15 = *(int *)(iVar14 + 0xd4) - *(int *)(iVar14 + 0xd0);
  uVar11 = iVar15 * 0x2aaaaaab;
  if ((*(uint *)(iVar14 + 0x2c) & 0x800) == 0) {
    fVar2 = *param_2;
    fVar5 = ABS(fVar2);
    fVar3 = param_2[1];
    fVar7 = ABS(fVar3);
    fVar4 = param_2[2];
    fVar6 = ABS(fVar4);
    if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
      if (fVar7 < fVar5) {
        local_20 = (int)((fVar3 / fVar2 + 1.0) * 2.0);
        local_1c = (int)((param_2[2] / fVar5 + 1.0) * 2.0);
        local_18 = 2;
        if (*param_2 < 0.0) {
          local_18 = 3;
        }
      }
      else {
        local_20 = (int)((fVar4 / fVar3 + 1.0) * 2.0);
        local_1c = (int)((*param_2 / fVar7 + 1.0) * 2.0);
        if (param_2[1] < 0.0) {
          local_18 = 5;
        }
        else {
          local_18 = 4;
        }
      }
    }
    else {
      local_20 = (int)((fVar2 / fVar4 + 1.0) * 2.0);
      local_1c = (int)((param_2[1] / fVar6 + 1.0) * 2.0);
      if (param_2[2] < 0.0) {
        local_18 = 1;
      }
      else {
        local_18 = 0;
      }
    }
    if (local_20 == 4) {
      local_20 = 3;
    }
    if (local_1c == 4) {
      local_1c = 3;
    }
    piVar1 = (int *)((local_20 + (local_1c + local_18 * 4) * 4) * 0x54 + 0x50 + (int)this);
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = 0;
    FUN_00c805b0(param_2,&local_14,'\0');
    if ((uint)((int)local_10 - (int)local_14 >> 4) < 3) {
      FUN_00c805b0(param_2,&local_14,'\x01');
    }
    if ((((local_14 != local_10) && (*local_14 == local_20)) && (local_14[1] == local_1c)) &&
       ((local_14[2] == local_18 && ((int *)local_14[3] == piVar1)))) {
      eastl_sp_vector_allocator_erase_136930(&local_14,local_14);
    }
    piVar8 = local_14;
    uVar11 = FUN_00c821b0(this,(int)piVar1,param_1,1,(int *)&local_14);
    piVar9 = local_10;
    if ((*piVar1 < 3) && (piVar8 != local_10)) {
      iVar16 = piVar8[3];
      if (piVar8 + 4 < local_10) {
        sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(piVar8 + 4,local_10,piVar8);
      }
      local_10 = piVar9 + -4;
      uVar11 = FUN_00c821b0(this,iVar16,param_1,1,(int *)&local_14);
    }
    if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
      uVar11 = FUN_00f47380((int)piVar8);
    }
  }
  if ((param_3 != '\0') &&
     ((uVar12 = FUN_00c71e30(*(int *)((int)this + 0x4c)), uVar12 == 0 ||
      (uVar11 = FUN_01021300(), uVar12 == uVar11)))) {
    iVar16 = *(int *)(iVar14 + 0xd4) - *(int *)(iVar14 + 0xd0);
    uVar11 = iVar16 * 0x2aaaaaab;
    iVar16 = iVar16 / 0xc;
    if (iVar15 / 0xc < iVar16) {
      if ((*(uint *)(iVar14 + 0x2c) & 0x800) != 0) {
        pvVar13 = (void *)FUN_00401090();
        pvVar13 = FUN_004df550(pvVar13,param_1);
        iVar15 = DAT_016e0d08;
        *(undefined4 *)(DAT_016e0d08 + 0x14) = 0;
        *(void **)(iVar15 + 0x24) = pvVar13;
        uVar18 = 0x131a9f54;
        uVar17 = 0xb003894;
        *(int *)(DAT_016e0d08 + 0xc) = iVar14;
        pvVar13 = (void *)FUN_00b3d3e0();
        uVar11 = FUN_00dd8640(pvVar13,uVar17,uVar18);
        return uVar11;
      }
      uVar11 = iVar16 / 3;
      if (iVar16 == uVar11 * 3) {
        iVar14 = FUN_00b3d300();
        pvVar13 = (void *)FUN_00f67d90(iVar14);
        if ((pvVar13 == (void *)0x0) || (bVar10 = FUN_00c772c0(pvVar13,0x541a72f), bVar10)) {
          uVar18 = 0x131a9f54;
          uVar17 = 0x739dc1e3;
          pvVar13 = (void *)FUN_00b3d3e0();
          FUN_00dd8640(pvVar13,uVar17,uVar18);
        }
        else {
          FUN_00c77bf0(pvVar13,0x541a72f);
          uVar17 = 0x73adb79d;
          pvVar13 = (void *)FUN_010666a0();
          FUN_0106dcd0(pvVar13,uVar17);
        }
        uVar11 = 0x9fc86b19;
        iVar14 = FUN_00b3d300();
        pvVar13 = (void *)FUN_00f67d90(iVar14);
        bVar10 = FUN_00c772c0(pvVar13,uVar11);
        uVar11 = CONCAT31(extraout_var,bVar10);
        if (!bVar10) {
          uVar11 = FUN_00c7f390();
        }
      }
    }
  }
  return uVar11;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c82900 @ 0x00c82900 (SporeApp(V2).c:1370548)
void FUN_00c82900(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  bool bVar6;
  uint *puVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  FUN_00b3d450();
  iVar2 = FUN_00a68fb0(&DAT_01601760,6);
  iVar3 = FUN_00a68fb0(&DAT_01601760,3);
  iVar1 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  local_c = (*(int *)(iVar1 + 0xd4) - *(int *)(iVar1 + 0xd0)) / 0xc;
  local_10 = 0;
  local_14 = 0;
  if (0 < local_c) {
    local_18 = 0;
    do {
      puVar5 = (uint *)(*(int *)(iVar1 + 0xd0) + local_18);
      puVar7 = puVar5;
      pvVar4 = (void *)FUN_00401090();
      pvVar4 = FUN_004df550(pvVar4,puVar7);
      if (pvVar4 != (void *)0x0) {
        if (*(int *)((int)pvVar4 + 0x608) == 0) {
          bVar6 = local_10 == iVar2;
          local_10 = local_10 + 1;
        }
        else {
          bVar6 = local_14 == iVar3;
          local_14 = local_14 + 1;
        }
        if (bVar6) {
          FUN_00c821b0(this,param_1,puVar5,1,(int *)0x0);
        }
      }
      local_18 = local_18 + 0xc;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_00c82d50 @ 0x00c82d50 (SporeApp(V2).c:1370745) [frame, vcall_this]
void FUN_00c82d50(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  ulonglong uVar5;
  int *piVar6;
#define acStack_48 GHIDRA_FARR(char, [4], 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar3 = FUN_00b3d350();
  (**(code **)(**(int **)(iVar3 + 0x24) + 0x10))((void *)(*(int *)(iVar3 + 0x24)));
  FUN_01049a10();
  puStack_3c = &DAT_0154df28;
  puStack_1c = &DAT_0154df28;
  acStack_48[0] = '\0';
  acStack_48[1] = 0;
  acStack_48[2] = 0;
  uStack_44 = 0;
  uStack_30 = 0x3f800000;
  uStack_2c = 0x40000000;
  uStack_38 = 1;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_10 = 0x3f800000;
  uStack_c = 0x40000000;
  uStack_18 = 1;
  uStack_14 = 0;
  uStack_8 = 0;
  FUN_00c810e0(this,param_1,acStack_48);
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    iVar3 = FUN_00c70e00((int)param_1);
    if (2 < iVar3) {
      iVar3 = FUN_00b3d4d0();
      if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
        piVar1 = (int *)param_1[0x4f];
        piVar6 = piVar1;
        FUN_00b3d430();
        bVar2 = FUN_00bbe5c0((int)piVar6);
        if (bVar2) {
          uVar5 = FUN_00bc3190((int)this + 0x2010);
          if ((float10)6.0 <
              (-(float10)(longlong)((uVar5 >> 0x20 & 0x80000000) << 0x20) +
              (float10)(uVar5 & 0x7fffffffffffffff)) * (float10)0.001) {
            FUN_00bc3130((int)this + 0x2010);
            FUN_00c829e0(piVar1);
          }
        }
      }
    }
  }
  FUN_00c7ff00((int)acStack_48);
  return;
}
#undef acStack_48
#undef uStack_44
#undef puStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef puStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00c82ea0 @ 0x00c82ea0 (SporeApp(V2).c:1370817)
void FUN_00c82ea0(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(uint *)(*(int *)(*(int *)((int)param_1 + 0x4c) + 0x13c) + 0x2c) & 0x800) == 0) {
    iVar4 = (int)param_1 + 0x50;
    iVar2 = 0;
    iVar3 = 0;
    iVar1 = 0;
    do {
      do {
        do {
          if (iVar4 == 0) {
            return;
          }
          FUN_00c82900(param_1,iVar4);
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x54;
        } while (iVar3 < 4);
        iVar1 = iVar1 + 1;
        iVar3 = 0;
      } while (iVar1 < 4);
      iVar2 = iVar2 + 1;
      iVar1 = 0;
    } while (iVar2 < 6);
  }
  return;
}

// FUN_00c83050 @ 0x00c83050 (SporeApp(V2).c:1370940) [ci_lift]
void FUN_00c83050_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  
  if (param_1 == param_2) {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      FUN_00c82d50(this,param_2);
      return;
    }
  }
  FUN_00c817e0(this,param_2);
  return;
}

// FUN_00c830f0 @ 0x00c830f0 (SporeApp(V2).c:1370995) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00c830f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00c831d9();
  extern uint LAB_00c8368f();
  extern uint LAB_00c83a07();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffac;
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  float *pfVar16;
  int *piVar17;
  char *pcVar18;
  int unaff_ESI;
  float10 fVar19;
  ulonglong uVar20;
  float *pfVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined1 uVar24;
  undefined4 *puVar25;
  float fVar26;
  int **ppiVar27;
  undefined4 uVar28;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar14 = *(int **)(*(int *)((int)this + 0x4c) + 0x13c);
  local_40 = piVar14;
  local_3c = FUN_00b3d430();
  if (*(int *)((int)this + 0x1fe8) < 0) {
    iVar7 = FUN_00c70880(*(int *)((int)this + 0x4c));
    *(int *)((int)this + 0x1fe8) = iVar7 + -2;
  }
  if (((DAT_016e06dc == '\0') && (*(char *)((int)this + 0x2030) != '\0')) &&
     (puVar8 = (undefined *)FUN_00b5b800(), puVar8 == &DAT_01654c05)) {
    FUN_00c7fab0(this,param_1);
    uVar9 = FUN_00c7ee50((int)this);
    if ((char)uVar9 != '\0') {
      *(undefined1 *)((int)this + 0x2030) = 0;
      *(undefined1 *)((int)this + 0x2031) = 0;
      *(undefined4 *)((int)this + 0x1fd4) = 0;
      *(undefined4 *)((int)this + 0x1fd8) = 0;
      if ((*(int *)((int)this + 0x4c) != 0) &&
         (uVar9 = FUN_00c70a70(*(int *)((int)this + 0x4c)), (char)uVar9 == '\0')) {
        fVar19 = FUN_00c71d30(*(int *)((int)this + 0x4c));
        FUN_00c70aa0(*(void **)((int)this + 0x4c),(float)fVar19);
      }
      puVar25 = (undefined4 *)&DAT_00000001;
      pvVar10 = (void *)FUN_01002bd0();
      FUN_01005180(pvVar10,puVar25);
    }
  }
  piVar11 = (int *)FUN_00bbc670((int)piVar14);
  local_48 = piVar11;
  iVar7 = FUN_01021080();
  if (iVar7 == 0) {
    iVar7 = FUN_01021260();
    bVar2 = true;
    if (*(int *)((int)this + 0x4c) != iVar7) goto LAB_00c831d9;
  }
  else {
LAB_00c831d9: ;
    bVar2 = false;
  }
  bVar1 = false;
  local_44 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00f67d90(iVar7);
  puVar12 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&local_44);
  if ((char)puVar12[0x28] == -1) {
    local_44 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    puVar12 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&local_44);
    *(char *)(puVar12 + 0x28) = (char)piVar11;
  }
  local_44 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00f67d90(iVar7);
  puVar12 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&local_44);
  if (*(char *)((int)puVar12 + 0xa1) == -1) {
    iVar7 = piVar14[0x35];
    iVar15 = piVar14[0x34];
    local_44 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00f67d90(iVar13);
    puVar12 = FUN_00ba4e60((void *)(iVar13 + 0x11c0),(uint *)&local_44);
    *(char *)((int)puVar12 + 0xa1) = (char)((uint)((iVar7 - iVar15) / 0xc) / 3);
    piVar11 = local_48;
  }
  if (piVar11 != *(int **)((int)this + 0x1fe8)) {
    iVar7 = FUN_00c70880(*(int *)((int)this + 0x4c));
    if (1 < iVar7) {
      switch((int)(piVar11)) {
      default: ;
        uVar9 = 2;
        break;
      case 0x1: ;
        uVar9 = 3;
        break;
      case 0x2: ;
        uVar9 = 4;
        break;
      case 0x3: ;
        uVar9 = 5;
      }
      FUN_00c71550(*(void **)((int)this + 0x4c),uVar9);
    }
    if (bVar2) {
      piVar14 = (int *)SP_MessageServer();
      (**(code **)(*piVar14 + 0x18))((void *)(piVar14), 0x490d429,0,0,0);
      uVar9 = 0xc5be3f36;
      if (unaff_ESI <= *(int *)((int)this + 0x1fe8)) {
        uVar9 = 0x95857906;
      }
      piVar14 = (int *)FUN_0067ddd0();
      cVar5 = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14), uVar9,0,&stack0xffffffac);
      if (cVar5 != '\0') {
        (**(code **)(*local_44 + 8))((void *)(local_44), 0);
      }
      piVar14 = local_40;
      if (local_44 != (int *)0x0) {
        (**(code **)(*local_44 + 4))((void *)(local_44));
        piVar14 = local_40;
      }
    }
    if ((int)local_48 < *(int *)((int)this + 0x1fe8)) {
      if (bVar2) {
        FUN_00bc3130((int)this + 0x1ff0);
      }
      else {
        bVar1 = true;
      }
    }
    else {
      FUN_00bc3170((int)this + 0x1ff0);
    }
    if (*(char *)((int)this + 0x2030) != '\0') {
      iVar7 = FUN_00c71e30(*(int *)((int)this + 0x4c));
      if ((iVar7 == 0) || (iVar15 = FUN_01021300(), iVar7 == iVar15)) {
        bVar6 = false;
      }
      else {
        pfVar21 = *(float **)(iVar7 + 0x84);
        fVar26 = 1.0;
        bVar6 = true;
        if ((int)local_48 < *(int *)((int)this + 0x1fe8)) {
          uVar22 = 0x526e531;
        }
        else {
          uVar22 = 0x526e535;
        }
        pfVar16 = (float *)FUN_01021090();
        pvVar10 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar10,pfVar21,pfVar16,uVar22,fVar26);
      }
      piVar11 = local_48;
      if (bVar2) {
        iVar7 = *(int *)((int)this + 0x1fe8);
        piVar17 = local_48;
        pvVar10 = (void *)FUN_010666a0();
        FUN_010681e0(pvVar10,(int)piVar17,iVar7);
        if ((int)piVar11 < *(int *)((int)this + 0x1fe8)) {
          piVar11 = (int *)EA_Audio_GetSystemAT();
          if (piVar11 == (int *)0x0) {
            uVar9 = 0;
            uVar23 = 0x5877dcf4;
          }
          else {
            uVar9 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
            uVar23 = 0x5877dcf4;
          }
        }
        else {
          piVar11 = (int *)EA_Audio_GetSystemAT();
          if (piVar11 == (int *)0x0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
          }
          uVar23 = 0xb1cdbbcf;
        }
        FUN_00435ed0(uVar23,uVar9);
        if (!bVar6) {
          local_40 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          puVar12 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&local_40);
          piVar11 = local_48;
          if ((int)(char)puVar12[0x28] < (int)local_48) {
            piVar17 = local_48;
            uVar9 = XML_GetIdAttributeIndex_08d0e0((int)piVar14);
            uVar24 = SUB41(piVar17,0);
            iVar7 = FUN_00b3d300();
            pvVar10 = (void *)FUN_00f67d90(iVar7);
            FUN_00c83090(pvVar10,uVar9,uVar24);
            iVar15 = 1;
            uVar9 = 3;
            iVar7 = FUN_01002bd0();
            pvVar10 = (void *)FUN_00bfc5f0(iVar7);
            FUN_00fe5430(pvVar10,uVar9,iVar15);
            ppiVar27 = &piStack_38;
            puVar25 = &uStack_2c;
            uVar9 = 0;
            piStack_38 = (int *)0x0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            uStack_20 = 0;
            uStack_1c = 0;
            uStack_18 = 0;
            piStack_14 = (int *)0x0;
            uStack_10 = 0;
            uStack_c = 0;
            iVar7 = FUN_010212a0();
            iVar7 = XML_GetIdAttributeIndex_08d0e0(iVar7);
            FUN_00e39ab0(0xecc0fff3,0,(uint *)&piStack_14,&uStack_20,iVar7,uVar9,puVar25,
                         (int *)ppiVar27);
          }
          if ((*(int *)((int)this + 0x1fe8) < (int)piVar11) && ((piVar14[0xb] & 0x800U) == 0)) {
            iVar7 = FUN_00b3d300();
            pvVar10 = (void *)FUN_00f67d90(iVar7);
            if ((pvVar10 != (void *)0x0) && (bVar6 = FUN_00c772c0(pvVar10,0x4d7f97a), !bVar6)) {
              FUN_00c77bf0(pvVar10,0x4d7f97a);
              uVar9 = 0xb010e8b;
              pvVar10 = (void *)FUN_010666a0();
              FUN_0106dcd0(pvVar10,uVar9);
            }
          }
        }
      }
    }
    *(int **)((int)this + 0x1fe8) = local_48;
    piVar11 = local_48;
  }
  iVar7 = (int)this + 0x1ff0;
  cVar5 = FUN_00feba90(iVar7);
  if (cVar5 == '\0') {
LAB_00c8368f: ;
    piVar11 = local_48;
    piVar14 = piStack_14;
    if (!bVar1) goto LAB_00c83a07;
  }
  else {
    uVar20 = FUN_00bc3190(iVar7);
    uVar22 = (uint)(uVar20 >> 0x20);
    uStack_34 = uVar22 & 0x80000000;
    local_44 = (int *)0x0;
    piStack_38 = (int *)ghidra_f2p((float)((-(float10)(longlong)(((ulonglong)uVar22 & 0x80000000) << 0x20) +
                                (float10)(uVar20 & 0x7fffffffffffffff)) * (float10)0.001));
    piVar17 = FUN_01049a10();
    piVar14 = local_44;
    if ((((int *)*piVar17 != (int *)0x0) &&
        (cVar5 = (**(code **)(*(int *)*piVar17 + 0x24))((void *)(*piVar17), 0x3c5e2f2,&local_40), piVar14 = local_44,
        cVar5 != '\0')) && (*(short *)((int)local_40 + 0x12) == 0xd)) {
      puVar25 = FUN_0041ea70(local_40);
      piVar14 = (int *)*puVar25;
    }
    if ((piVar11 != (int *)0x0) && (ghidra_p2f((void *)(piStack_38)) <= ghidra_p2f((void *)(piVar14)))) goto LAB_00c8368f;
    FUN_00bc3170(iVar7);
  }
  bVar1 = false;
  if (((piVar11 == (int *)0x0) ||
      ((*(uint *)(*(int *)(*(int *)((int)this + 0x4c) + 0x13c) + 0x2c) & 0x800) == 0)) &&
     (iVar7 = 3, (int)piVar11 < 3)) {
    do {
      uVar9 = FUN_00bbcb90(iVar7,*(void **)((int)this + 0x4c));
      if ((char)uVar9 != '\0') {
        bVar1 = true;
      }
      iVar7 = iVar7 + -1;
    } while ((int)piVar11 < iVar7);
    if (bVar1) {
      iVar7 = FUN_00c71e30(*(int *)((int)this + 0x4c));
      if ((iVar7 != 0) && (iVar15 = FUN_01021300(), iVar7 != iVar15)) {
        pfVar21 = *(float **)(iVar7 + 0x84);
        fVar26 = 1.0;
        uVar22 = 0x526e537;
        pfVar16 = (float *)FUN_01021090();
        pvVar10 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar10,pfVar21,pfVar16,uVar22,fVar26);
      }
      if (bVar2) {
        uVar23 = 0x131a9f54;
        uVar9 = 0x752e35a4;
        pvVar10 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar10,uVar9,uVar23);
      }
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x20ac));
      iVar7 = (int)this + 0x20a4;
      *(int *)iVar7 = iVar7;
      *(int *)((int)this + 0x20a8) = iVar7;
      *(undefined4 *)((int)this + 0x20ac) = 0;
      *(undefined1 *)((int)this + 0x20b0) = 0;
      *(undefined4 *)((int)this + 0x20b4) = 0;
      puVar25 = *(undefined4 **)((int)this + 0x4c);
      FUN_00b3d430();
      FUN_00bbe740(puVar25);
    }
  }
  pvVar10 = *(void **)((int)this + 0x4c);
  FUN_00b3d430();
  FUN_00bc1450(pvVar10);
  piVar14 = piStack_14;
  if (piVar11 == (int *)0x0) {
    if (!bVar2) {
      piVar14 = FUN_00c73520(*(void **)((int)this + 0x4c),&piStack_14);
      iVar15 = *piVar14;
      iVar7 = piVar14[1];
      if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
        FUN_00f47380((int)piStack_14);
      }
      if (iVar15 != iVar7) {
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_00c70de0(*(void **)((int)this + 0x4c),1);
      return GHIDRA_UNKNOWN_RET;
    }
    iVar7 = FUN_00b3d480();
    FUN_00acd4a0(iVar7);
    local_44 = (int *)FUN_00b3d300();
    pcVar18 = FUN_00b21340(local_44,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,
                           0x18c6d19);
    FUN_00b93c60(&piStack_14,*(int *)(pcVar18 + 8) - *(int *)(pcVar18 + 4) >> 2);
    piVar14 = piStack_14;
    FUN_00829110((int *)&local_48,*(int **)(pcVar18 + 4),*(int **)(pcVar18 + 8),(int)piStack_14);
    iVar7 = (int)local_48 - (int)piVar14 >> 2;
    local_40 = (int *)0x0;
    if (0 < iVar7) {
      piVar11 = (int *)0x0;
      do {
        local_40 = piVar11;
        iVar15 = (**(code **)(*(int *)piVar14[(int)piVar11] + 0xac))();
        if (iVar15 != 0) {
          piStack_38 = *(int **)(iVar15 + 0x158);
          iVar15 = *(int *)(iVar15 + 0x120);
          uVar28 = 0;
          puVar8 = &DAT_01694bac;
          uVar23 = 0;
          uVar9 = FUN_01021090();
          (**(code **)(iVar15 + 0x18))(piStack_38,uVar9,uVar23,puVar8,uVar28);
          piVar11 = local_40;
          piVar14 = piStack_14;
        }
        piVar11 = (int *)((int)piVar11 + 1);
        local_40 = piVar11;
      } while ((int)piVar11 < iVar7);
    }
    iVar7 = FUN_00c70e00(*(int *)((int)this + 0x4c));
    if (iVar7 == 4) {
      pcVar18 = FUN_00b21340(local_44,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                             0x18c43e8);
      iVar7 = *(int *)(pcVar18 + 8) - *(int *)(pcVar18 + 4) >> 2;
      if (iVar7 == 0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)DoAllocateBuckets_e68c90(iVar7 * 4,"Simulator",0);
      }
      FUN_00829110((int *)&local_40,*(int **)(pcVar18 + 4),*(int **)(pcVar18 + 8),(int)piVar14);
      iVar7 = (int)local_40 - (int)piVar14 >> 2;
      iVar15 = 0;
      piVar11 = piVar14;
      piVar17 = local_40;
      if (0 < iVar7) {
        do {
          piStack_38 = (int *)piVar14[iVar15];
          FUN_00bdc050((int)piStack_38);
          FUN_00b225d0(local_44,piStack_38);
          iVar15 = iVar15 + 1;
          piVar17 = local_40;
        } while (iVar15 < iVar7);
      }
      for (; piVar3 = local_40, piVar11 < local_40; piVar11 = piVar11 + 1) {
        local_40 = piVar17;
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
        }
        piVar17 = local_40;
        local_40 = piVar3;
      }
      local_40 = piVar17;
      if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
        FUN_00f47380((int)piVar14);
      }
    }
    piVar3 = local_44;
    FUN_00b22650(local_44,0x18c84a9);
    pcVar18 = FUN_00b21340(piVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    piVar11 = local_48;
    piVar17 = piStack_14;
    piVar14 = piStack_14;
    if (*(int *)(pcVar18 + 4) == *(int *)(pcVar18 + 8)) {
      FUN_00b22650(piVar3,0x18c6de8);
      FUN_00b25ee0(piVar3);
      FUN_00c70de0(*(void **)((int)this + 0x4c),1);
      piVar11 = local_48;
      piVar17 = piStack_14;
      piVar14 = piStack_14;
    }
    for (; piVar4 = piStack_14, piVar3 = local_48, piVar17 < local_48; piVar17 = piVar17 + 1) {
      local_48 = piVar11;
      piStack_14 = piVar14;
      if ((int *)*piVar17 != (int *)0x0) {
        (**(code **)(*(int *)*piVar17 + 4))((void *)(*piVar17));
      }
      piVar11 = local_48;
      piVar14 = piStack_14;
      piStack_14 = piVar4;
      local_48 = piVar3;
    }
    local_48 = piVar11;
    if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
      piStack_14 = piVar14;
      FUN_00f47380((int)piVar4);
      piVar14 = piStack_14;
    }
  }
LAB_00c83a07: ;
  piStack_14 = piVar14;
  if (bVar2) {
    fVar19 = FUN_00c709d0(*(int *)((int)this + 0x4c));
    if ((((float10)0 < ABS(fVar19 - (float10)*(float *)((int)this + 0x1fdc))) ||
        (fVar19 = FUN_00c70a20(*(int *)((int)this + 0x4c)),
        (float10)0 < ABS(fVar19 - (float10)*(float *)((int)this + 0x1fe0)))) ||
       (fVar19 = FUN_00c71d30(*(int *)((int)this + 0x4c)),
       (float10)0 < ABS(fVar19 - (float10)*(float *)((int)this + 0x1fe4)))) {
      uVar22 = (uint)*(byte *)((int)this + 0x2030);
      fVar19 = FUN_00c70a20(*(int *)((int)this + 0x4c));
      fVar26 = (float)fVar19;
      fVar19 = FUN_00c709d0(*(int *)((int)this + 0x4c));
      FUN_00bbcf00(*(void **)((int)this + 0x4c),(float)fVar19,fVar26,uVar22);
      piVar14 = (int *)SP_MessageServer();
      (**(code **)(*piVar14 + 0x14))((void *)(piVar14), 0x1c3d2e0,1,0);
      fVar19 = FUN_00c709d0(*(int *)((int)this + 0x4c));
      *(float *)((int)this + 0x1fdc) = (float)fVar19;
      fVar19 = FUN_00c70a20(*(int *)((int)this + 0x4c));
      *(float *)((int)this + 0x1fe0) = (float)fVar19;
      fVar19 = FUN_00c71d30(*(int *)((int)this + 0x4c));
      if ((float10)*(float *)((int)this + 0x1fe4) != fVar19) {
        *(undefined1 *)((int)this + 0x1fd0) = 1;
        fVar19 = FUN_00c71d30(*(int *)((int)this + 0x4c));
        *(float *)((int)this + 0x1fe4) = (float)fVar19;
      }
    }
    if (*(char *)((int)this + 0x1fd0) != '\0') {
      FUN_00c7f060((int)this);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef piStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef uStack_c

// FUN_01352280 @ 0x01352280 (SporeApp(V2).c:2461893) [code_label, frame]
void FUN_01352280(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693150();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mSpeciesKey";
  local_3c[1] = (char *)0x3f67ef7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = &LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00ae5720;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579ae8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDensity";
  local_3c[1] = (char *)0x3507f7d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579b24;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
