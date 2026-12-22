/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e4dc90 @ 0x00e4dc90 (SporeApp(V2).c:1639257) [ci_lift, regvars]
#undef DAT_016b3c88
#undef _DAT_015a7b9c
#undef _DAT_015a7ba0
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define _DAT_015a7b9c (*(undefined4 *)GIMG(0x15a7b9c))
#define _DAT_015a7ba0 (*(undefined4 *)GIMG(0x15a7ba0))
int FUN_00e4dc90_ghidra(void)
{
  uint uVar1;
  uint uVar2;
  float *unaff_ESI;
  float fVar3;
  
  fVar3 = (*unaff_ESI - DAT_016b3c88) * _DAT_015a7b9c;
  uVar1 = (uint)ROUND(fVar3);
  if (fVar3 < (float)(int)uVar1) {
    uVar1 = uVar1 - 1;
  }
  fVar3 = (unaff_ESI[1] - DAT_016b3c8c) * _DAT_015a7ba0;
  uVar2 = (uint)ROUND(fVar3);
  if (fVar3 < (float)(int)uVar2) {
    uVar2 = uVar2 - 1;
  }
  if ((uVar1 < 0x14) && (uVar2 < 0xf)) {
    return uVar1 + uVar2 * 0x14;
  }
  return -1;
}
#undef DAT_016b3c88
#undef _DAT_015a7b9c
#undef _DAT_015a7ba0
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e4e230 @ 0x00e4e230 (SporeApp(V2).c:1639499) [regvars]
#undef DAT_016b3c88
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
int FUN_00e4e230(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float in_XMM3_Da;
  
  fVar9 = (DAT_016b3c94 - DAT_016b3c88) * in_XMM3_Da * 0.05 - 1.5258789e-05;
  iVar1 = (int)ROUND(fVar9);
  if ((float)iVar1 < fVar9) {
    iVar1 = iVar1 + 1;
  }
  fVar9 = (DAT_016b3c98 - DAT_016b3c8c) * in_XMM3_Da * 0.06666667 - 1.5258789e-05;
  iVar2 = (int)ROUND(fVar9);
  if ((float)iVar2 < fVar9) {
    iVar2 = iVar2 + 1;
  }
  uVar4 = (int)this % 0x14 - iVar1;
  iVar1 = iVar1 + (int)this % 0x14;
  iVar6 = 0;
  if ((int)uVar4 <= iVar1) {
    uVar8 = (int)this / 0x14 - iVar2;
    iVar2 = iVar2 + (int)this / 0x14;
    do {
      if ((int)uVar8 <= iVar2) {
        iVar7 = uVar4 + uVar8 * 0x14;
        iVar3 = (iVar2 - uVar8) + 1;
        uVar5 = uVar8;
        do {
          if ((uVar4 < 0x14) && (uVar5 < 0xf)) {
            *(int *)(param_1 + iVar6 * 4) = iVar7;
            iVar6 = iVar6 + 1;
          }
          uVar5 = uVar5 + 1;
          iVar7 = iVar7 + 0x14;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 <= iVar1);
  }
  return iVar6;
}
#undef DAT_016b3c88
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e4e340 @ 0x00e4e340 (SporeApp(V2).c:1639552) [ci_lift, frame, regvars]
int FUN_00e4e340_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  void *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  int iVar5;
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  this = (void *)FUN_00e4dc90();
  if (this != (void *)0xffffffff) {
    iVar1 = FUN_00e4e230(this,(int)local_24);
    iVar3 = 0;
    if (0 < iVar1) {
      iVar4 = (int)local_24 - (int)param_1;
      iVar5 = param_2 - (int)param_1;
      iVar2 = iVar1;
      do {
        iVar3 = *(int *)(iVar4 + (int)param_1);
        *param_1 = unaff_EBX + 0x4b0 + iVar3 * 0x100;
        *(undefined4 *)(iVar5 + (int)param_1) = *(undefined4 *)(unaff_EBX + iVar3 * 4);
        param_1 = param_1 + 1;
        iVar2 = iVar2 + -1;
        iVar3 = iVar1;
      } while (iVar2 != 0);
    }
    return iVar3;
  }
  return 0;
}
#undef local_24

// FUN_00e4e3c0 @ 0x00e4e3c0 (SporeApp(V2).c:1639588) [ci_lift, frame, unknown_ret]
undefined4 FUN_00e4e3c0_ghidra(float *param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00e4dd20(param_3);
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0;
  local_24 = 0.0;
  local_14 = 0.0;
  local_10 = 0;
  FUN_00e4e170(local_c,0,0x14,&local_4,&local_20,&local_1c,&local_18);
  FUN_00e4e170(local_8,0,0xf,(int *)&local_c,&local_24,&local_14,&local_10);
  iVar1 = local_4 + (int)local_c * 0x14;
  fVar4 = *(float *)(param_2 + 0x1c214 + iVar1 * 0xc);
  fVar5 = *(float *)(param_2 + 0x1c218 + iVar1 * 0xc);
  fVar12 = local_24 * local_20;
  local_24 = local_24 * local_1c;
  iVar2 = param_2 + 0x1c210 + (iVar1 + local_18) * 0xc;
  fVar6 = *(float *)(iVar2 + 4);
  fVar7 = *(float *)(iVar2 + 8);
  local_20 = local_14 * local_20;
  local_4 = local_4 + ((int)local_c + local_10) * 0x14;
  iVar2 = param_2 + 0x1c210 + local_4 * 0xc;
  fVar8 = *(float *)(iVar2 + 4);
  fVar9 = *(float *)(iVar2 + 8);
  pfVar3 = (float *)(param_2 + 0x1c210 + (local_4 + local_18) * 0xc);
  fVar10 = pfVar3[1];
  local_14 = local_14 * local_1c;
  fVar11 = pfVar3[2];
  *param_1 = local_14 * *pfVar3 +
             *(float *)(param_2 + 0x1c210 + local_4 * 0xc) * local_20 +
             *(float *)(param_2 + 0x1c210 + (iVar1 + local_18) * 0xc) * local_24 +
             *(float *)(param_2 + 0x1c210 + iVar1 * 0xc) * fVar12;
  param_1[1] = fVar10 * local_14 + fVar8 * local_20 + fVar6 * local_24 + fVar4 * fVar12;
  param_1[2] = fVar11 * local_14 + fVar9 * local_20 + fVar7 * local_24 + fVar5 * fVar12;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e4e590 @ 0x00e4e590 (SporeApp(V2).c:1639650) [frame]
float10 FUN_00e4e590(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00e4dd20(param_2);
  local_18 = 0.0;
  local_1c = 0;
  local_14 = 0.0;
  local_20 = 0;
  FUN_00e4e170(local_8,0,0x14,&local_10,&local_18,&local_c,&local_1c);
  FUN_00e4e170(local_4,0,0xf,(int *)&local_18,&local_14,&local_c,&local_20);
  iVar1 = local_10 + (int)local_18 * 0x14;
  local_10 = local_10 + ((int)local_18 + local_20) * 0x14;
  return (float10)*(float *)(param_1 + 0x1d020 + (iVar1 + local_1c) * 4) +
         (float10)*(float *)(param_1 + 0x1d020 + iVar1 * 4) +
         (float10)*(float *)(param_1 + 0x1d020 + local_10 * 4) +
         (float10)*(float *)(param_1 + 0x1d020 + (local_10 + local_1c) * 4);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e4e660 @ 0x00e4e660 (SporeApp(V2).c:1639680) [ci_lift, frame]
void FUN_00e4e660_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_48 GHIDRA_FARR(int, [9], 0x48)
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  iVar4 = param_1;
  fVar2 = *(float *)(param_1 + 0x17704 + param_2 * 4);
  iVar1 = param_1 + param_2 * 0xc;
  iVar5 = FUN_00e4e340(local_24,(int)local_48);
  fVar3 = DAT_016b39d4;
  param_1 = 0;
  if (0 < iVar5) {
    do {
      iVar6 = local_48[param_1];
      if (0 < iVar6) {
        pfVar8 = (float *)local_24[param_1];
        pfVar7 = pfVar8 + 5;
        do {
          fVar11 = DAT_016b39d8;
          fVar12 = *(float *)(iVar1 + 8) - pfVar7[-4];
          fVar9 = *(float *)(iVar1 + 0xc) - pfVar7[-3];
          fVar10 = *(float *)(iVar1 + 4) - *pfVar8;
          fVar9 = fVar9 * fVar9 + fVar12 * fVar12 + fVar10 * fVar10;
          if ((fVar9 <= DAT_015a7b94) && (DAT_015a7b8c <= fVar9)) {
            fVar10 = 1.0 - SQRT(fVar9);
            fVar9 = (*(float *)(iVar4 + 0x17704 + (int)pfVar7[2] * 4) + fVar2) *
                    (*(float *)(iVar4 + 0x15f94 + (int)pfVar7[2] * 4) / SQRT(fVar9)) * fVar3 *
                    fVar10 * fVar10 * 0.5;
            *(float *)(iVar1 + 0xd2f4) =
                 (*pfVar8 - *(float *)(iVar1 + 4)) * fVar9 + *(float *)(iVar1 + 0xd2f4);
            *(float *)(iVar1 + 0xd2f8) =
                 (pfVar7[-4] - *(float *)(iVar1 + 8)) * fVar9 + *(float *)(iVar1 + 0xd2f8);
            fVar9 = (pfVar7[-3] - *(float *)(iVar1 + 0xc)) * fVar9 + *(float *)(iVar1 + 0xd2fc);
            *(float *)(iVar1 + 0xd2fc) = fVar9;
            fVar11 = fVar11 * 0.03;
            *(float *)(iVar1 + 0xd2f4) =
                 (pfVar7[-2] - *(float *)(iVar1 + 0x4654)) * fVar11 + *(float *)(iVar1 + 0xd2f4);
            *(float *)(iVar1 + 0xd2f8) =
                 (pfVar7[-1] - *(float *)(iVar1 + 0x4658)) * fVar11 + *(float *)(iVar1 + 0xd2f8);
            *(float *)(iVar1 + 0xd2fc) = (*pfVar7 - *(float *)(iVar1 + 0x465c)) * fVar11 + fVar9;
          }
          pfVar8 = pfVar8 + 8;
          pfVar7 = pfVar7 + 8;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar5);
  }
  *(float *)(iVar1 + 0xd2f4) =
       *(float *)(iVar1 + 0xd2f4) * *(float *)(iVar4 + 0x15f94 + param_2 * 4);
  *(float *)(iVar1 + 0xd2f8) =
       *(float *)(iVar1 + 0xd2f8) * *(float *)(iVar4 + 0x15f94 + param_2 * 4);
  *(float *)(iVar1 + 0xd2fc) =
       *(float *)(iVar1 + 0xd2fc) * *(float *)(iVar4 + 0x15f94 + param_2 * 4);
  return;
}
#undef local_48
#undef local_24

// FUN_00e4e8d0 @ 0x00e4e8d0 (SporeApp(V2).c:1639755) [ci_lift, frame]
#undef _DAT_016b39d0
#define _DAT_016b39d0 (*(undefined4 *)GIMG(0x16b39d0))
void FUN_00e4e8d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *_Dst;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_48 GHIDRA_FARR(int, [9], 0x48)
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  _Dst = (float *)(param_1 + 0x15f94);
  memset(_Dst,0,6000);
  pfVar6 = (float *)(param_1 + 4);
  local_50 = 0x5dc;
  do {
    iVar1 = FUN_00e4e340(local_48,(int)local_24);
    fVar8 = DAT_015a7b94;
    local_54 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = local_24[local_54];
        iVar5 = 0;
        if (3 < iVar2) {
          pfVar4 = (float *)(local_48[local_54] + 8);
          pfVar3 = (float *)(local_48[local_54] + 0x28);
          iVar7 = (iVar2 - 4U >> 2) + 1;
          iVar5 = iVar7 * 4;
          do {
            fVar9 = (pfVar6[2] - *pfVar4) * (pfVar6[2] - *pfVar4) +
                    (pfVar6[1] - pfVar4[-1]) * (pfVar6[1] - pfVar4[-1]) +
                    (*pfVar6 - pfVar4[-2]) * (*pfVar6 - pfVar4[-2]);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            fVar9 = (pfVar6[2] - *pfVar3) * (pfVar6[2] - *pfVar3) +
                    (pfVar6[1] - pfVar3[-1]) * (pfVar6[1] - pfVar3[-1]) +
                    (*pfVar6 - pfVar4[6]) * (*pfVar6 - pfVar4[6]);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            fVar9 = (pfVar6[2] - pfVar3[8]) * (pfVar6[2] - pfVar3[8]) +
                    (pfVar6[1] - pfVar3[7]) * (pfVar6[1] - pfVar3[7]) +
                    (*pfVar6 - pfVar4[0xe]) * (*pfVar6 - pfVar4[0xe]);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            fVar9 = (pfVar6[2] - pfVar3[0x10]) * (pfVar6[2] - pfVar3[0x10]) +
                    (pfVar6[1] - pfVar3[0xf]) * (pfVar6[1] - pfVar3[0xf]) +
                    (*pfVar6 - pfVar4[0x16]) * (*pfVar6 - pfVar4[0x16]);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            pfVar4 = pfVar4 + 0x20;
            pfVar3 = pfVar3 + 0x20;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (iVar5 < iVar2) {
          pfVar4 = (float *)(iVar5 * 0x20 + local_48[local_54]);
          iVar2 = iVar2 - iVar5;
          do {
            fVar9 = (pfVar6[2] - pfVar4[2]) * (pfVar6[2] - pfVar4[2]) +
                    (pfVar6[1] - pfVar4[1]) * (pfVar6[1] - pfVar4[1]) +
                    (*pfVar6 - *pfVar4) * (*pfVar6 - *pfVar4);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            pfVar4 = pfVar4 + 8;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        local_54 = local_54 + 1;
      } while (local_54 < iVar1);
    }
    fVar8 = *_Dst * _DAT_016b39d0;
    *_Dst = fVar8;
    _Dst[0x5dc] = fVar8 * 0.5;
    *_Dst = 1.0 / (*_Dst + 1.5258789e-05);
    _Dst = _Dst + 1;
    pfVar6 = pfVar6 + 3;
    local_50 = local_50 + -1;
  } while (local_50 != 0);
  iVar1 = 0;
  do {
    FUN_00e4e660(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x5dc);
  return;
}
#undef local_54
#undef local_50
#undef local_48
#undef local_24
#undef _DAT_016b39d0

// FUN_00e4ebe0 @ 0x00e4ebe0 (SporeApp(V2).c:1639860) [ci_lift]
void FUN_00e4ebe0_ghidra(int param_1)
{
  PlacementBuildCells(param_1 + 0x4654,param_1 + 0x15f94,0x5dc);
  FUN_00e4e8d0(param_1);
  FUN_00e4def0((void *)(param_1 + 0x1c210),(float *)(param_1 + 0x1bd60),param_1 + 0x1d4d0);
  return;
}
