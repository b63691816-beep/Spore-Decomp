/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00aee830 @ 0x00aee830 (SporeApp(V2).c:1108518) [code_label, vcall_this]
uint * FUN_00aee830(uint *param_1, int *param_2, undefined4 param_3, int param_4)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00aeea2e();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  
  piVar4 = param_2;
  puVar3 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (((param_2 != (int *)0x0) && (piVar5 != (int *)0x0)) && (param_2 != piVar5)) {
    uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    uVar7 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
    pvVar8 = (void *)FUN_00b3d2c0();
    FUN_00b3d300();
    uVar9 = FUN_00b1f9d0();
    uVar10 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
    iVar11 = FUN_00d00a70(pvVar8,uVar10,uVar9,1);
    if (iVar11 < 2) {
      *param_1 = *param_1 | 0x40;
    }
    uVar6 = FUN_00d00a70(pvVar8,uVar7,uVar6,1);
    switch(uVar6) {
    case 0: ;
      param_1[1] = param_1[1] | 0x80000000;
      param_1[2] = param_1[2] | 0x380;
      break;
    case 1: ;
      param_1[2] = param_1[2] | 0x391;
      break;
    case 2: ;
      param_1[2] = param_1[2] | 0x332;
      break;
    case 3: ;
      param_1[2] = param_1[2] | 0x274;
      break;
    case 4: ;
      param_1[2] = param_1[2] | 0x78;
    }
  }
  fVar1 = (float)piVar5[0x26];
  if (fVar1 < 4000.0) {
    param_1[2] = param_1[2] | 0x400;
  }
  if (fVar1 < 2000.0) {
    param_1[2] = param_1[2] | 0x800;
  }
  if (fVar1 < 1000.0) {
    param_1[2] = param_1[2] | 0x1000;
  }
  if (31999.998 < fVar1) {
    param_1[2] = param_1[2] | 0x2000;
  }
  if (23999.998 < fVar1) {
    param_1[2] = param_1[2] | 0x4000;
  }
  if (15999.999 < fVar1) {
    param_1[2] = param_1[2] | 0x8000;
  }
  if (7999.999 < fVar1) {
    param_1[2] = param_1[2] | 0x10000;
  }
  if (3999.999 < fVar1) {
    param_1[2] = param_1[2] | 0x20000;
  }
  if (param_2 == (int *)0x0) {
    return param_1;
  }
  iVar11 = FUN_00bf0f40((int)param_2);
  iVar11 = FUN_00bef920(iVar11);
  if (iVar11 == 0) {
    param_1[2] = param_1[2] | 0x200000;
  }
  else if (iVar11 == 1) {
    param_1[2] = param_1[2] | 0x400000;
  }
  else if (iVar11 == 2) {
    param_1[2] = param_1[2] | 0x800000;
  }
  piVar12 = (int *)FUN_00bef6c0((int)param_2);
  uVar14 = piVar12[1] - *piVar12 >> 2;
  if (uVar14 < 4) {
    param_1[2] = param_1[2] | 0x1000000;
LAB_00aeea1d: ;
    if (uVar14 < 7) goto LAB_00aeea2e;
  }
  else if (uVar14 < 7) {
    param_1[2] = param_1[2] | 0x2000000;
    goto LAB_00aeea1d;
  }
  if (uVar14 < 10) {
    param_1[2] = param_1[2] | 0x4000000;
  }
LAB_00aeea2e: ;
  if (1 < uVar14) {
    param_1[2] = param_1[2] | 0x8000000;
  }
  if (9 < uVar14) {
    param_1[2] = param_1[2] | 0x10000000;
  }
  if (param_2[0xab] != 0) {
    param_1[2] = param_1[2] | 0x20000000;
  }
  if (param_2[0xb4] != 0) {
    param_1[2] = param_1[2] | 0x40000000;
  }
  if (param_2[0xbe] != 0) {
    param_1[2] = param_1[2] | 0x80000000;
  }
  if ((char)param_2[200] != '\0') {
    param_1[3] = param_1[3] | 1;
  }
  if ((char)param_2[0xd2] != '\0') {
    param_1[3] = param_1[3] | 2;
  }
  if ((char)param_2[0xdc] != '\0') {
    param_1[3] = param_1[3] | 4;
  }
  if ((char)param_2[0xe6] != '\0') {
    param_1[3] = param_1[3] | 8;
  }
  if ((char)param_2[0xf0] != '\0') {
    param_1[3] = param_1[3] | 0x10;
  }
  param_2 = (int *)0x0;
  pvVar8 = (void *)FUN_00b3d300();
  pcVar13 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar11 = *(int *)(pcVar13 + 8) - *(int *)(pcVar13 + 4) >> 2;
  param_1 = (uint *)0x0;
  if (0 < iVar11) {
    do {
      iVar2 = *(int *)(*(int *)(pcVar13 + 4) + (int)param_1 * 4);
      piVar12 = (int *)FUN_00bd9bf0(iVar2);
      if ((piVar12 != piVar4) && (piVar12 = (int *)FUN_00bd9bf0(iVar2), piVar12 != piVar5)) {
        param_2 = (int *)((int)param_2 + 1);
      }
      param_1 = (uint *)((int)param_1 + 1);
    } while ((int)param_1 < iVar11);
  }
  uVar14 = 0x65;
  do {
    if (((int)(uVar14 - 0x65) < (int)param_2) && (uVar14 < 0x9a)) {
      puVar3[uVar14 >> 5] = puVar3[uVar14 >> 5] | 1 << ((byte)uVar14 & 0x1f);
    }
    iVar11 = uVar14 - 100;
    uVar14 = uVar14 + 1;
  } while (iVar11 < 10);
  if ((param_4 != 0) && (iVar11 = FUN_00cfe820(piVar4,param_4), (float)iVar11 <= fVar1)) {
    puVar3[3] = puVar3[3] | 0x8000;
  }
  uVar6 = FUN_00bf19c0(piVar5,piVar4);
  if ((char)uVar6 == '\0') {
    return puVar3;
  }
  puVar3[4] = puVar3[4] | 0x80000;
  return puVar3;
}

// FUN_0101b160 @ 0x0101b160 (SporeApp(V2).c:1927118) [frame]
#undef DAT_016dd374
#undef DAT_016dd380
#undef DAT_016dd384
#undef DAT_016dd3b4
#undef DAT_016dd3b8
#undef DAT_016dd3cc
#undef DAT_016dd3d0
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd380 (*(undefined4 *)GIMG(0x16dd380))
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3b8 (*(undefined4 *)GIMG(0x16dd3b8))
#define DAT_016dd3cc (*(undefined4 *)GIMG(0x16dd3cc))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
void FUN_0101b160(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  iVar6 = FUN_01021080();
  fVar11 = *(float *)((int)this + 0x68);
  local_40 = -(param_1 * param_2);
  local_38 = 0.0;
  fVar10 = DAT_016dd3d0;
  if ((iVar6 == 1) || (fVar10 = DAT_016dd384, iVar6 == 2)) {
    local_38 = fVar10;
  }
  local_34 = 0.0;
  fVar10 = DAT_016dd3b4;
  if ((iVar6 == 1) || (fVar10 = DAT_016dd374, iVar6 == 2)) {
    local_34 = fVar10;
  }
  if (iVar6 == 1) {
    iVar7 = FUN_01021230();
    uVar8 = FUN_00c8b800(iVar7);
    local_44 = DAT_016dd3cc;
    if ((char)uVar8 == '\0') {
      local_44 = 400.0;
    }
    local_30 = DAT_016dd3b8;
  }
  else {
    local_44 = DAT_016dd380;
    local_30 = DAT_016dd374;
  }
  iVar7 = FUN_00ffbe50();
  iVar7 = FUN_00a1ad60(iVar7);
  fVar10 = *(float *)((int)this + 0xb4);
  cVar1 = *(char *)(iVar7 + 0x74c);
  bVar2 = 1.5258789e-05 <= ABS(fVar11 - fVar10);
  if ((fVar10 <= local_38) || (local_34 <= fVar10)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (((cVar1 == '\0') || (bVar2)) || (!bVar3)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)((int)this + 0xd5) = uVar4;
  if (((*(char *)((int)this + 0xd7) != '\0') && (local_44 <= fVar11)) &&
     ((fVar11 <= local_30 &&
      ((1.5258789e-05 < ABS(local_40) && ((fVar10 - fVar11) * local_40 < 0.0)))))) {
    *(undefined1 *)((int)this + 0xd7) = 0;
  }
  local_2c = local_34;
  local_28 = local_38;
  if (*(char *)((int)this + 0xd7) == '\0') {
    iVar7 = FUN_00ffbe50();
    FUN_00a1ad60(iVar7);
    if (iVar6 == 1) {
      uVar8 = FUN_010422e0();
      cVar5 = (char)uVar8;
    }
    else {
      uVar8 = FUN_01042450();
      cVar5 = (char)uVar8;
    }
    if ((cVar5 == '\0') || (local_44 < fVar11)) {
      local_28 = local_44;
      *(undefined1 *)((int)this + 0xd9) = 0;
    }
    else if (fVar11 == local_44) {
      if (*(char *)((int)this + 0xd9) == '\0') {
        *(undefined1 *)((int)this + 0xd9) = 1;
        FUN_0101b0f0((int)this);
        local_40 = 0.0;
      }
    }
    else {
      *(undefined1 *)((int)this + 0xd7) = 1;
      *(float *)((int)this + 0xb4) = local_38;
      FUN_01017fe0();
    }
    if (((iVar6 != 1) || (uVar8 = FUN_010423d0(), (char)uVar8 == '\0')) || (fVar11 < local_30)) {
      local_2c = local_30;
      *(undefined1 *)((int)this + 0xda) = 0;
    }
    else if (fVar11 == local_30) {
      if (*(char *)((int)this + 0xda) == '\0') {
        *(undefined1 *)((int)this + 0xda) = 1;
        FUN_0101b0f0((int)this);
        local_40 = 0.0;
      }
    }
    else {
      *(undefined1 *)((int)this + 0xd7) = 1;
      *(float *)((int)this + 0xb4) = local_34;
      FUN_01017fe0();
    }
  }
  if (((cVar1 == '\0') || (bVar2)) ||
     ((*(float *)((int)this + 0xb4) != local_44 || (0.0 <= local_40)))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)((int)this + 0xd6) = uVar4;
  if (*(char *)((int)this + 0xd7) == '\0') {
    fVar9 = FUN_01017790((int)this,'\0',
                         *(float *)((int)this + 0xb4) <= fVar11 &&
                         fVar11 != *(float *)((int)this + 0xb4));
    fVar11 = (float)(fVar9 * (float10)local_40 + (float10)fVar11);
    if (fVar11 <= local_28) {
      fVar11 = local_28;
    }
    if (local_2c <= fVar11) {
      fVar11 = local_2c;
    }
    *(float *)((int)this + 0xb4) = fVar11;
  }
  return;
}
#undef local_44
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef DAT_016dd374
#undef DAT_016dd380
#undef DAT_016dd384
#undef DAT_016dd3b4
#undef DAT_016dd3b8
#undef DAT_016dd3cc
#undef DAT_016dd3d0
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd380 (*(float *)GIMG(0x16dd380))
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3b8 (*(float *)GIMG(0x16dd3b8))
#define DAT_016dd3cc (*(float *)GIMG(0x16dd3cc))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_0105d200 @ 0x0105d200 (SporeApp(V2).c:1966529) [ci_lift, frame, vcall_this]
void FUN_0105d200_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  ulonglong uVar14;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar4 = FUN_00c37360();
  if (*(char *)(iVar4 + 0x184) == '\0') {
    if (*(int *)(param_1 + 0x76c) == 0) {
      bVar2 = FUN_00c37040(param_1);
      *(uint *)(param_1 + 0x76c) = (uint)bVar2 * 2 + 1;
      return;
    }
    if ((*(int *)(param_1 + 0x714) == 0) && (*(float *)(param_1 + 0x7f4) <= 0.0)) {
      *(undefined4 *)(param_1 + 0x76c) = 1;
      return;
    }
  }
  else {
    iVar5 = FUN_00ffbe50();
    iVar5 = FUN_00a1ad60(iVar5);
    if (((*(int *)(param_1 + 0x714) == 3) && (*(int *)(iVar5 + 0x76c) != 1)) &&
       ((*(int *)(param_1 + 0x76c) == 1 || (*(int *)(param_1 + 0x76c) == 4)))) {
      *(undefined4 *)(param_1 + 0x76c) = 0;
    }
    if (*(int *)(param_1 + 0x76c) == 4) {
      fVar12 = *(float *)(iVar4 + 0x11c);
      fVar7 = FUN_00c3b880(iVar4,4,*(int *)(param_1 + 0x714));
      fVar8 = (float10)*(float *)(param_1 + 0x718) - (float10)*param_2;
      fVar9 = (float10)*(float *)(param_1 + 0x71c) - (float10)param_2[1];
      fVar10 = (float10)*(float *)(param_1 + 0x720) - (float10)param_2[2];
      fVar11 = FUN_00c3a1b0(iVar4,4,*(undefined4 *)(param_1 + 0x714),0.0);
      if (fVar11 + fVar11 <
          (float10)(float)((SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8) /
                           (fVar7 * (float10)fVar12)) * (float10)0.001)) {
        *(undefined4 *)(param_1 + 0x76c) = 0;
      }
    }
    if (*(int *)(param_1 + 0x76c) == 0) {
      *(undefined4 *)(param_1 + 0x76c) = 1;
      bVar2 = FUN_00c37040(param_1);
      if (bVar2) {
        (**(code **)(*(int *)(param_1 + 0x508) + 0x38))((void *)(param_1 + 0x508));
        fVar12 = *(float *)(param_1 + 0x718) - *param_2;
        fVar13 = *(float *)(param_1 + 0x71c) - param_2[1];
        fVar1 = *(float *)(param_1 + 0x720) - param_2[2];
        fVar1 = SQRT(fVar13 * fVar13 + fVar1 * fVar1 + fVar12 * fVar12);
        fVar12 = *(float *)(iVar4 + 0x11c);
        fVar7 = FUN_00c3b880(iVar4,1,*(int *)(param_1 + 0x714));
        fVar13 = *(float *)(iVar4 + 0x11c);
        fVar8 = FUN_00c3b880(iVar4,3,*(int *)(param_1 + 0x714));
        iVar5 = FUN_00ffbe50();
        fVar9 = FUN_00ffbfc0(iVar5);
        fVar9 = FUN_00c3a1b0(iVar4,2,*(undefined4 *)(param_1 + 0x714),
                             (float)((float10)fVar1 / fVar9));
        if (((float10)fVar1 / (float10)(float)(fVar8 * (float10)fVar13)) * (float10)0.001 + fVar9 <
            (float10)(float)(((float10)fVar1 / (fVar7 * (float10)fVar12)) * (float10)0.001)) {
          *(undefined4 *)(param_1 + 0x76c) = 2;
          FUN_00bc3130(param_1 + 0x628);
        }
      }
    }
    if (*(int *)(param_1 + 0x76c) == 2) {
      iVar5 = param_1 + 0x628;
      cVar3 = FUN_00feba90(iVar5);
      if (cVar3 == '\0') {
        FUN_00bc3130(iVar5);
      }
      uVar14 = FUN_00bc3190(iVar5);
      fVar12 = *(float *)(param_1 + 0x718) - *param_2;
      fVar13 = *(float *)(param_1 + 0x71c) - param_2[1];
      fVar1 = *(float *)(param_1 + 0x720) - param_2[2];
      iVar5 = FUN_00ffbe50();
      fVar7 = FUN_00ffbfc0(iVar5);
      fVar7 = FUN_00c3a1b0(iVar4,2,*(undefined4 *)(param_1 + 0x714),
                           (float)((float10)SQRT(fVar13 * fVar13 + fVar1 * fVar1 + fVar12 * fVar12)
                                  / fVar7));
      if (fVar7 < (float10)(float)((-(float10)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                                   (float10)(uVar14 & 0x7fffffffffffffff)) * (float10)0.001)) {
        pfVar6 = (float *)FUN_0059aed0(afStack_c,(float *)&DAT_016e2160,(float *)(param_1 + 0x730));
        fVar12 = *pfVar6;
        fStack_20 = param_2[1] - *(float *)(param_1 + 0x71c);
        fStack_1c = param_2[2] - *(float *)(param_1 + 0x720);
        fVar13 = pfVar6[1];
        fVar1 = pfVar6[2];
        fStack_24 = *param_2 - *(float *)(param_1 + 0x718);
        FUN_00449c20(&fStack_18,&fStack_24);
        if (0.999 < fStack_18 * fVar12 + fStack_10 * fVar1 + fStack_14 * fVar13) {
          *(undefined4 *)(param_1 + 0x76c) = 3;
          fVar12 = *(float *)(iVar4 + 0x11c);
          fVar7 = FUN_00c3b880(iVar4,3,*(int *)(param_1 + 0x714));
          fVar13 = SQRT(*(float *)(param_1 + 0x724) * *(float *)(param_1 + 0x724) +
                        *(float *)(param_1 + 0x728) * *(float *)(param_1 + 0x728) +
                        *(float *)(param_1 + 0x72c) * *(float *)(param_1 + 0x72c));
          if (1.5258789e-05 < fVar13) {
            fVar13 = (float)(fVar7 * (float10)fVar12) / fVar13;
            *(float *)(param_1 + 0x724) = *(float *)(param_1 + 0x724) * fVar13;
            *(float *)(param_1 + 0x728) = *(float *)(param_1 + 0x728) * fVar13;
            *(float *)(param_1 + 0x72c) = *(float *)(param_1 + 0x72c) * fVar13;
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x76c) == 3) {
      fVar12 = *(float *)(iVar4 + 0x11c);
      fVar7 = FUN_00c3b880(iVar4,4,*(int *)(param_1 + 0x714));
      fVar7 = fVar7 * (float10)fVar12;
      fVar8 = (float10)*(float *)(param_1 + 0x718) - (float10)*param_2;
      fVar9 = (float10)*(float *)(param_1 + 0x71c) - (float10)param_2[1];
      fVar10 = (float10)*(float *)(param_1 + 0x720) - (float10)param_2[2];
      fVar11 = FUN_00c3a1b0(iVar4,4,*(undefined4 *)(param_1 + 0x714),0.0);
      if ((float10)(float)((SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8) / fVar7) *
                          (float10)0.001) < fVar11) {
        *(undefined4 *)(param_1 + 0x76c) = 4;
        fVar12 = SQRT(*(float *)(param_1 + 0x724) * *(float *)(param_1 + 0x724) +
                      *(float *)(param_1 + 0x728) * *(float *)(param_1 + 0x728) +
                      *(float *)(param_1 + 0x72c) * *(float *)(param_1 + 0x72c));
        if (1.5258789e-05 < fVar12) {
          fVar12 = (float)fVar7 / fVar12;
          *(float *)(param_1 + 0x724) = *(float *)(param_1 + 0x724) * fVar12;
          *(float *)(param_1 + 0x728) = *(float *)(param_1 + 0x728) * fVar12;
          *(float *)(param_1 + 0x72c) = *(float *)(param_1 + 0x72c) * fVar12;
        }
        FUN_00bc3170(param_1 + 0x628);
        return;
      }
    }
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_0105eeb0 @ 0x0105eeb0 (SporeApp(V2).c:1967350) [ci_lift, frame, vcall_this]
void FUN_0105eeb0_ghidra(double param_1_, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float **ppfVar3;
  float **ppfVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = param_3;
  fVar9 = param_2;
  if (*(char *)((int)param_2 + 0x74c) == '\0') {
    local_24 = DAT_016e2190;
    local_20 = DAT_016e2194;
    local_1c = DAT_016e2198;
    local_34 = 0.0;
    FUN_0105e6d0(param_1,param_2,param_3,1.5,&local_24,&local_34);
    if (0.0 < local_34) {
      pfVar2 = (float *)(**(code **)(*(int *)((int)fVar9 + 0x34) + 0x2c))((void *)((int)fVar9 + 0x34));
      fStack_30 = *pfVar1;
      fStack_28 = pfVar1[2];
      fStack_2c = pfVar1[1];
      fVar7 = fStack_30 - *pfVar2;
      fVar11 = fStack_28 - pfVar2[2];
      fVar10 = fStack_2c - pfVar2[1];
      fVar9 = SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar7 * fVar7);
      if (1.5258789e-05 < fVar9) {
        fVar8 = 1.0 / fVar9;
        fStack_18 = *pfVar2 - local_24;
        fStack_8 = fVar10 * fVar8;
        fStack_10 = pfVar2[2] - local_1c;
        fStack_14 = pfVar2[1] - local_20;
        fStack_c = fVar8 * fVar7;
        fStack_4 = fVar11 * fVar8;
        param_2 = local_34 * 1.5;
        ppfVar3 = &param_3;
        param_3 = (float *)ghidra_f2p((SQRT(fStack_14 * fStack_14 +
                                 fStack_10 * fStack_10 + fStack_18 * fStack_18) * 0.9));
        if (local_34 * 1.5 <= ghidra_p2f((void *)(param_3))) {
          ppfVar3 = (float **)&param_2;
        }
        param_2 = ghidra_p2f((void *)(*ppfVar3));
        ppfVar4 = &param_3;
        param_3 = (float *)ghidra_f2p(SQRT((fStack_2c - local_20) * (fStack_2c - local_20) +
                                (fStack_28 - local_1c) * (fStack_28 - local_1c) +
                                (fStack_30 - local_24) * (fStack_30 - local_24)));
        if (ghidra_p2f((void *)(*ppfVar3)) <= ghidra_p2f((void *)(param_3))) {
          ppfVar4 = (float **)&param_2;
        }
        param_2 = ghidra_p2f((void *)(*ppfVar4));
        pfVar6 = &local_34;
        if (local_34 <= ghidra_p2f((void *)(*ppfVar4))) {
          pfVar6 = &param_2;
        }
        param_2 = *pfVar6;
        param_3 = (float *)0x0;
        if (((fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14 <
              param_2 * param_2) ||
            (uVar5 = FUN_005a9c40(pfVar2,&fStack_c,&local_24,param_2,(float *)&param_3),
            (char)uVar5 != '\0')) && (ghidra_p2f((void *)(param_3)) < fVar9)) {
          pfVar6 = (float *)FUN_00698e00(&fStack_c,&local_24,pfVar2,pfVar1);
          fStack_18 = *pfVar6 - local_24;
          fStack_14 = pfVar6[1] - local_20;
          fStack_10 = pfVar6[2] - local_1c;
          pfVar6 = FUN_00449c20(&fStack_c,&fStack_18);
          fStack_18 = *pfVar6;
          fStack_14 = pfVar6[1];
          fStack_10 = pfVar6[2];
          fVar9 = fStack_18 * param_2;
          fVar7 = fStack_14 * param_2;
          fVar10 = fStack_10 * param_2;
          param_2 = *pfVar2;
          fStack_c = (fVar9 + local_24) - param_2;
          param_3 = (float *)ghidra_f2p(pfVar2[1]);
          fStack_8 = (fVar7 + local_20) - ghidra_p2f((void *)(param_3));
          fVar9 = pfVar2[2];
          fStack_4 = (fVar10 + local_1c) - fVar9;
          FUN_00436ce0(&local_24,&fStack_c);
          fVar7 = SQRT((*pfVar1 - param_2) * (*pfVar1 - param_2) +
                       (pfVar1[1] - ghidra_p2f((void *)(param_3))) * (pfVar1[1] - ghidra_p2f((void *)(param_3))) +
                       (pfVar1[2] - fVar9) * (pfVar1[2] - fVar9));
          *pfVar1 = local_24 * fVar7 + param_2;
          pfVar1[1] = local_20 * fVar7 + ghidra_p2f((void *)(param_3));
          pfVar1[2] = local_1c * fVar7 + fVar9;
        }
      }
    }
  }
  return;
}
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_0105f2d0 @ 0x0105f2d0 (SporeApp(V2).c:1967462) [ci_lift, frame, vcall_this]
#undef DAT_015b8db4
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015b8db4 (*(undefined4 *)GIMG(0x15b8db4))
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
void FUN_0105f2d0_ghidra(double param_1_, int param_2)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  float fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_40 = (float)param_2;
  if (param_2 < 0) {
    local_40 = local_40 + 4.2949673e+09;
  }
  local_4c = local_40 * 0.001;
  if (*(int *)((int)param_1 + 0x14) == 0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = (float)(*(int *)((int)param_1 + 0x14) + -0x34);
  }
  local_48 = (void *)FUN_00ffbe50();
  fVar1 = (float)FUN_00a1ad60((int)local_48);
  iVar2 = FUN_00c37360();
  local_38 = DAT_016e2114;
  local_34 = (float)DAT_016e2118;
  local_30 = (float)DAT_016e211c;
  local_4c = local_4c * 5.0;
  local_44 = 1.0;
  pfVar6 = &local_4c;
  if (1.0 <= local_4c) {
    pfVar6 = &local_44;
  }
  local_3c = *pfVar6;
  fVar3 = (float)FUN_01021080();
  local_4c = fVar3;
  if (fVar3 == 1.4013e-45) {
    fVar3 = (float)FUN_01021230();
    uVar4 = FUN_00c8b800((int)fVar3);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00b3d4d0();
      if (((*(int *)(iVar2 + 0x2c) == 1) || (*(int *)(iVar2 + 0x2c) == 2)) &&
         (iVar2 = FUN_00b3d4d0(), *(int *)(iVar2 + 0x148) == 0x2f7c7bda)) {
        return;
      }
      FUN_0105e290(param_1,param_2);
      return;
    }
    if (*(int **)((int)fVar8 + 0x75c) != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(**(int **)((int)fVar8 + 0x75c) + 0x2c))((void *)(*(int *)((int)fVar8 + 0x75c)));
      *(undefined4 *)((int)fVar8 + 0x750) = *puVar5;
      *(undefined4 *)((int)fVar8 + 0x754) = puVar5[1];
      *(undefined4 *)((int)fVar8 + 0x758) = puVar5[2];
    }
    local_38 = *(float *)((int)fVar8 + 0x750);
    local_34 = *(float *)((int)fVar8 + 0x754);
    local_30 = *(float *)((int)fVar8 + 0x758);
    FUN_0105eeb0(fVar3,fVar8,&local_38);
    fVar3 = local_4c;
  }
  else {
    if (*(int *)((int)fVar8 + 0x764) != 0) {
      puVar5 = (undefined4 *)FUN_005c65e0(*(int *)((int)fVar8 + 0x764));
      *(undefined4 *)((int)fVar8 + 0x750) = *puVar5;
      *(undefined4 *)((int)fVar8 + 0x754) = puVar5[1];
      *(undefined4 *)((int)fVar8 + 0x758) = puVar5[2];
    }
    local_38 = *(float *)((int)fVar8 + 0x750);
    local_34 = *(float *)((int)fVar8 + 0x754);
    local_30 = *(float *)((int)fVar8 + 0x758);
  }
  if (*(char *)((int)fVar8 + 0x74c) == '\0') {
    if (fVar3 == 1.4013e-45) {
      local_44 = *(float *)(iVar2 + 0x118);
      fVar9 = (float10)*(float *)(iVar2 + 0x114);
      fVar10 = (float10)local_44;
    }
    else {
      FUN_0105d200((int)fVar8,&local_38);
      fVar10 = FUN_00c3b880(iVar2,*(int *)((int)fVar8 + 0x76c),*(int *)((int)fVar8 + 0x714));
      fVar9 = (float10)*(float *)(iVar2 + 0x11c) * fVar10;
      fVar10 = (float10)*(float *)(iVar2 + 0x120) * fVar10;
    }
    fStack_2c = *(float *)((int)fVar8 + 0x718);
    fStack_28 = *(float *)((int)fVar8 + 0x71c);
    fStack_24 = *(float *)((int)fVar8 + 0x720);
    FUN_010426a0((float *)((int)fVar8 + 0x718),(float *)((int)fVar8 + 0x724),&local_38,(float)fVar9,
                 (float)fVar10,local_40);
    fVar3 = local_34 - fStack_28;
    fVar12 = local_30 - fStack_24;
    fVar13 = local_38 - fStack_2c;
    fVar14 = fVar12 * fVar12 + fVar3 * fVar3 + fVar13 * fVar13;
    if (1.5258789e-05 < fVar14) {
      fStack_2c = 1.0 / SQRT(fVar14);
      fStack_28 = fVar3 * fStack_2c;
      fStack_24 = fVar12 * fStack_2c;
      fStack_2c = fStack_2c * fVar13;
      fStack_1c = fStack_2c;
      fStack_18 = fStack_28;
      fStack_14 = fStack_24;
      if (ABS(fStack_2c * DAT_015b8db4 + fStack_24 * DAT_015b8dbc + fStack_28 * DAT_015b8db8) <
          0.999) {
        pfVar6 = FUN_0069b600(afStack_10,&fStack_1c,&DAT_015b8db4);
        FUN_00799320(&fStack_2c,pfVar6);
        pfVar6 = FUN_005b26f0(afStack_10,(float *)((int)fVar8 + 0x730),&fStack_2c,local_3c);
        *(float *)((int)fVar8 + 0x730) = *pfVar6;
        *(float *)((int)fVar8 + 0x734) = pfVar6[1];
        *(float *)((int)fVar8 + 0x738) = pfVar6[2];
        *(float *)((int)fVar8 + 0x73c) = pfVar6[3];
      }
    }
    fVar14 = local_4c;
    fVar3 = *(float *)((int)fVar8 + 0x718) - local_38;
    fVar12 = *(float *)((int)fVar8 + 0x71c) - local_34;
    fVar13 = *(float *)((int)fVar8 + 0x720) - local_30;
    fVar11 = DAT_015b8e1c;
    if (local_4c == 1.4013e-45) {
      fVar11 = DAT_015b8e20;
    }
    if (SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar3 * fVar3) < fVar11) {
      *(undefined1 *)((int)fVar8 + 0x74c) = 1;
      FUN_00bc3130((int)fVar8 + 0x648);
      if (fVar8 == fVar1) {
        if (fVar14 == 1.4013e-45) {
          FUN_01000520(local_48);
        }
        else if (fVar14 == 2.8026e-45) {
          FUN_00fff6a0(local_48);
        }
      }
    }
    piVar7 = (int *)FUN_0067de00();
    (**(code **)(*piVar7 + 200))((void *)(piVar7), &local_38,0x43fa0000,1);
    return;
  }
  FUN_00c37e60((int)fVar8);
  FUN_00bc3170((int)fVar8 + 0x628);
  *(undefined4 *)((int)fVar8 + 0x76c) = 0;
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef DAT_015b8db4
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015b8db4 (*(float *)GIMG(0x15b8db4))
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))

// FUN_0105f760 @ 0x0105f760 (SporeApp(V2).c:1967628) [frame]
#undef DAT_015b8da8
#undef DAT_015b8db4
#define DAT_015b8da8 (*(undefined4 *)GIMG(0x15b8da8))
#define DAT_015b8db4 (*(undefined4 *)GIMG(0x15b8db4))
void FUN_0105f760(int param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  ulonglong uVar12;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (DAT_015b8e24 == '\0') {
    *(undefined4 *)(param_1 + 0x718) = *(undefined4 *)(param_1 + 0x750);
    *(undefined4 *)(param_1 + 0x71c) = *(undefined4 *)(param_1 + 0x754);
    *(undefined4 *)(param_1 + 0x720) = *(undefined4 *)(param_1 + 0x758);
    return;
  }
  local_38 = param_2 * 1.5;
  uVar12 = FUN_00bc3190(param_1 + 0x648);
  uVar7 = (uint)(uVar12 >> 0x20);
  uStack_30 = uVar7 & 0x80000000;
  local_34 = 0.0;
  pfVar1 = (float *)(param_1 + 0x730);
  pfVar4 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b8da8,pfVar1);
  local_20 = *pfVar4;
  local_1c = pfVar4[1];
  local_18 = pfVar4[2];
  pfVar4 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b8d9c,pfVar1);
  local_2c = *pfVar4;
  local_28 = pfVar4[1];
  local_24 = pfVar4[2];
  pfVar4 = (float *)FUN_0059aed0(&local_10,&DAT_015b8db4,pfVar1);
  fVar8 = (float10)(float)((-(float10)(longlong)(((ulonglong)uVar7 & 0x80000000) << 0x20) +
                           (float10)(uVar12 & 0x7fffffffffffffff)) * (float10)0.001);
  fVar11 = pfVar4[1];
  fVar2 = pfVar4[2];
  fVar9 = (float10)fsin((float10)0.23 * fVar8);
  fVar3 = (float)((float10)param_2 * (float10)0.75 * fVar9);
  fVar9 = (float10)fsin((float10)0.61 * fVar8);
  fVar10 = (float10)local_38;
  local_38 = (float)(fVar9 * fVar10);
  fVar8 = (float10)fsin(fVar8 * (float10)1.01);
  local_34 = (float)(fVar8 * fVar10);
  local_c = local_28 * local_38;
  local_8 = local_24 * local_38;
  local_18 = local_18 * local_34;
  *(float *)(param_1 + 0x718) =
       *(float *)(param_1 + 0x750) + local_20 * local_34 + local_2c * local_38 + *pfVar4 * fVar3;
  *(float *)(param_1 + 0x71c) =
       *(float *)(param_1 + 0x754) + local_1c * local_34 + local_c + fVar11 * fVar3;
  *(float *)(param_1 + 0x720) = *(float *)(param_1 + 0x758) + local_18 + local_8 + fVar2 * fVar3;
  iVar5 = FUN_01021080();
  if ((iVar5 == 2) || (iVar5 == 1)) {
    local_34 = (float)param_3;
    if (param_3 < 0) {
      local_34 = local_34 + 4.2949673e+09;
    }
    local_34 = local_34 * 0.002;
    local_38 = 1.0;
    pfVar4 = &local_34;
    if (1.0 <= local_34) {
      pfVar4 = &local_38;
    }
    pfVar6 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b8da8,pfVar1);
    fVar11 = pfVar6[1] * DAT_015b8db8 + pfVar6[2] * DAT_015b8dbc + *pfVar6 * DAT_015b8db4;
    local_2c = *pfVar6 - DAT_015b8db4 * fVar11;
    local_24 = pfVar6[2] - DAT_015b8dbc * fVar11;
    local_28 = pfVar6[1] - DAT_015b8db8 * fVar11;
    fVar11 = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_2c * local_2c);
    local_2c = fVar11 * local_2c;
    local_28 = local_28 * fVar11;
    local_24 = local_24 * fVar11;
    local_20 = local_2c;
    local_1c = local_28;
    local_18 = local_24;
    pfVar6 = FUN_0069b600(&local_10,&local_2c,&DAT_015b8db4);
    local_10 = *pfVar6;
    local_4 = 1.0 / SQRT(local_10 * local_10 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] +
                         pfVar6[3] * pfVar6[3]);
    local_c = local_4 * pfVar6[1];
    local_10 = local_10 * local_4;
    local_8 = pfVar6[2] * local_4;
    local_4 = pfVar6[3] * local_4;
    pfVar4 = FUN_005b2500(&local_20,pfVar1,&local_10,*pfVar4);
    fVar11 = pfVar4[1];
    fVar2 = pfVar4[2];
    fVar3 = pfVar4[3];
    *pfVar1 = *pfVar4;
    *(float *)(param_1 + 0x734) = fVar11;
    *(float *)(param_1 + 0x738) = fVar2;
    *(float *)(param_1 + 0x73c) = fVar3;
  }
  return;
}
#undef local_38
#undef local_34
#undef uStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015b8da8
#undef DAT_015b8db4
#define DAT_015b8da8 (*(float *)GIMG(0x15b8da8))
#define DAT_015b8db4 (*(float *)GIMG(0x15b8db4))

// FUN_0105fbc0 @ 0x0105fbc0 (SporeApp(V2).c:1967743) [code_label, frame, vcall_this]
float * FUN_0105fbc0(float *param_1, int param_2)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *this;
  char *pcVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  float fVar9;
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  *param_1 = *(float *)(param_2 + 0x750);
  param_1[1] = *(float *)(param_2 + 0x754);
  fVar2 = *(float *)(param_2 + 0x758);
  param_1[2] = fVar2;
  if ((*(int *)(param_2 + 0x714) != 0) && (*(char *)(param_2 + 0x690) == '\0')) {
    fVar3 = *param_1 - *(float *)(param_2 + 0x718);
    pfVar1 = (float *)(param_2 + 0x718);
    fVar4 = param_1[1] - *(float *)(param_2 + 0x71c);
    fVar2 = fVar2 - *(float *)(param_2 + 0x720);
    local_88 = SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
    if (local_88 <= 1.0) {
      return param_1;
    }
    this = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    piVar8 = *(int **)(pcVar5 + 4);
    if (piVar8 != *(int **)(pcVar5 + 8)) {
      do {
        if ((*piVar8 != param_2) &&
           (pfVar6 = (float *)(**(code **)(*(int *)(*piVar8 + 0x34) + 0x2c))((void *)(*piVar8 + 0x34)),
           0.0 < (param_1[2] - *(float *)(param_2 + 0x720)) *
                 (pfVar6[2] - *(float *)(param_2 + 0x720)) +
                 (param_1[1] - *(float *)(param_2 + 0x71c)) *
                 (pfVar6[1] - *(float *)(param_2 + 0x71c)) +
                 (*param_1 - *pfVar1) * (*pfVar6 - *pfVar1))) {
          FUN_00698e00(&fStack_b0,pfVar6,pfVar1,param_1);
          fVar2 = *pfVar1;
          fStack_6c = pfVar6[2];
          fStack_84 = pfVar6[1];
          fStack_70 = *pfVar6;
          fVar3 = SQRT(fVar2 * fVar2 +
                       *(float *)(param_2 + 0x71c) * *(float *)(param_2 + 0x71c) +
                       *(float *)(param_2 + 0x720) * *(float *)(param_2 + 0x720));
          fStack_68 = 1.0 / SQRT(fStack_b0 * fStack_b0 +
                                 fStack_ac * fStack_ac + fStack_a8 * fStack_a8 + 1e-08);
          fStack_74 = fStack_a8 * fStack_68 * fVar3 - fStack_6c;
          fStack_78 = fStack_ac * fStack_68 * fVar3 - fStack_84;
          fStack_7c = fStack_68 * fStack_b0 * fVar3 - fStack_70;
          if (SQRT(fStack_7c * fStack_7c + fStack_78 * fStack_78 + fStack_74 * fStack_74) <
              DAT_015b8e28) {
            fStack_a4 = *param_1;
            fStack_bc = fStack_a4 - fStack_70;
            fVar3 = param_1[1];
            fStack_b8 = fVar3 - fStack_84;
            fVar4 = param_1[2];
            fStack_b4 = fVar4 - fStack_6c;
            if (fStack_b4 * fStack_b4 + fStack_b8 * fStack_b8 + fStack_bc * fStack_bc <
                1.5258789e-05) {
              fStack_bc = fStack_a4 - fVar2;
              fStack_b8 = fVar3 - *(float *)(param_2 + 0x71c);
              fStack_b4 = fVar4 - *(float *)(param_2 + 0x720);
            }
            fStack_a0 = fStack_7c;
            fStack_9c = fStack_78;
            fStack_98 = fStack_74;
            pfVar7 = FUN_00449c20(afStack_30,&fStack_bc);
            fVar9 = fStack_9c * pfVar7[1] + fStack_98 * pfVar7[2] + *pfVar7 * fStack_a0;
            fStack_94 = fStack_a0 - *pfVar7 * fVar9;
            fStack_90 = fStack_9c - pfVar7[1] * fVar9;
            fStack_8c = fStack_98 - pfVar7[2] * fVar9;
            pfVar6 = FUN_00436ce0(afStack_18,pfVar6);
            fVar9 = fStack_90 * pfVar6[1] + fStack_8c * pfVar6[2] + *pfVar6 * fStack_94;
            fStack_60 = fStack_94 - *pfVar6 * fVar9;
            fStack_5c = fStack_90 - pfVar6[1] * fVar9;
            fStack_58 = fStack_8c - pfVar6[2] * fVar9;
            FUN_00449c20(&fStack_48,&fStack_60);
            fStack_54 = (fStack_48 * DAT_015b8e28 + fStack_70) - fVar2;
            fStack_64 = *(float *)(param_2 + 0x71c);
            fStack_50 = (fStack_44 * DAT_015b8e28 + fStack_84) - fStack_64;
            fStack_80 = *(float *)(param_2 + 0x720);
            fStack_4c = (fStack_40 * DAT_015b8e28 + fStack_6c) - fStack_80;
            pfVar6 = FUN_00449c20(afStack_24,&fStack_54);
            fStack_3c = local_88 * *pfVar6 + fVar2;
            fStack_38 = pfVar6[1] * local_88 + fStack_64;
            fStack_34 = pfVar6[2] * local_88 + fStack_80;
            fVar4 = SQRT(fStack_a4 * fStack_a4 + fVar3 * fVar3 + fVar4 * fVar4);
            pfVar6 = FUN_00436ce0(afStack_c,&fStack_3c);
            fVar2 = pfVar6[1];
            fVar3 = pfVar6[2];
            *param_1 = fVar4 * *pfVar6;
            param_1[1] = fVar2 * fVar4;
            param_1[2] = fVar3 * fVar4;
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(pcVar5 + 8));
    }
    return param_1;
  }
  return param_1;
}
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef afStack_24
#undef afStack_18
#undef afStack_c

// FUN_01060150 @ 0x01060150 (SporeApp(V2).c:1967890) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
void FUN_01060150_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x480);
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00ad48b0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float *pfVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float *pfVar25;
  undefined4 uVar26;
  uint uVar27;
  undefined4 uVar28;
  int **ppiVar29;
#define piStack_47c GHIDRA_FVAR(int *, 0x47c)
#define local_470 GHIDRA_FVAR(float, 0x470)
#define piStack_46c GHIDRA_FVAR(int *, 0x46c)
#define fStack_460 GHIDRA_FVAR(float, 0x460)
#define fStack_45c GHIDRA_FVAR(float, 0x45c)
#define fStack_458 GHIDRA_FVAR(float, 0x458)
#define fStack_454 GHIDRA_FVAR(float, 0x454)
#define fStack_450 GHIDRA_FVAR(float, 0x450)
#define fStack_44c GHIDRA_FVAR(float, 0x44c)
#define fStack_448 GHIDRA_FVAR(float, 0x448)
#define fStack_444 GHIDRA_FVAR(float, 0x444)
#define fStack_440 GHIDRA_FVAR(float, 0x440)
#define fStack_43c GHIDRA_FVAR(float, 0x43c)
#define fStack_438 GHIDRA_FVAR(float, 0x438)
#define local_434 GHIDRA_FVAR(float, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define fStack_428 GHIDRA_FVAR(float, 0x428)
#define fStack_424 GHIDRA_FVAR(float, 0x424)
#define fStack_420 GHIDRA_FVAR(float, 0x420)
#define fStack_41c GHIDRA_FVAR(float, 0x41c)
#define local_418 GHIDRA_FVAR(int *, 0x418)
#define local_414 GHIDRA_FVAR(int *, 0x414)
#define local_400 GHIDRA_FARR(int, [256], 0x400)
  
  iVar4 = FUN_00b3d350();
  pfVar1 = (float *)((int)param_1 + 0x718);
  fVar13 = FUN_00b7ef70(iVar4,pfVar1);
  local_434 = (float)fVar13;
  iVar4 = FUN_00c37360();
  fVar13 = SP_cTerrainStateMgr_GetDeadTerrainType(iVar4);
  fVar14 = FUN_00c3be10((int)param_1);
  fVar2 = (float)fVar14;
  if (SQRT((float10)*pfVar1 * (float10)*pfVar1 +
           (float10)*(float *)((int)param_1 + 0x71c) * (float10)*(float *)((int)param_1 + 0x71c) +
           (float10)*(float *)((int)param_1 + 0x720) * (float10)*(float *)((int)param_1 + 0x720)) <=
      fVar14 + (float10)local_434) {
    pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    fStack_440 = pfVar5[1];
    fStack_43c = pfVar5[2];
    fStack_454 = *pfVar1;
    fStack_444 = *pfVar5;
    fStack_450 = fStack_454 - fStack_444;
    fStack_44c = *(float *)((int)param_1 + 0x71c) - fStack_440;
    fVar23 = *(float *)((int)param_1 + 0x720) - fStack_43c;
    fVar16 = 1.0 / SQRT(fStack_454 * fStack_454 +
                        *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
                        *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720));
    fVar19 = *(float *)((int)param_1 + 0x71c) * fVar16;
    fVar21 = *(float *)((int)param_1 + 0x720) * fVar16;
    fVar15 = fStack_450 * fStack_450 + fVar23 * fVar23 + fStack_44c * fStack_44c;
    if (fVar15 <= 1.5258789e-05) {
      fStack_450 = -(fStack_454 * fVar16);
      fStack_44c = -fVar19;
      fStack_448 = -fVar21;
    }
    else {
      fStack_448 = 1.0 / SQRT(fVar15);
      fStack_450 = fStack_448 * fStack_450;
      fStack_44c = fStack_448 * fStack_44c;
      fStack_448 = fStack_448 * fVar23;
    }
    fVar15 = fVar2 * 2.0;
    fStack_424 = fStack_450;
    fStack_420 = fStack_44c;
    fStack_41c = fStack_448;
    pfVar5 = &fStack_424;
    pfVar11 = &fStack_460;
    pfVar25 = &fStack_430;
    fStack_460 = (fStack_444 - fStack_454 * fVar16 * fVar2) - fStack_450 * fVar15;
    fStack_45c = (fStack_440 - fVar19 * fVar2) - fStack_44c * fVar15;
    fStack_458 = (fStack_43c - fVar21 * fVar2) - fStack_448 * fVar15;
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b82060(pvVar6,pfVar25,pfVar11,pfVar5);
    if (((fStack_430 == DAT_016e2114) && (fStack_42c == DAT_016e2118)) &&
       (fStack_428 == DAT_016e211c)) {
      fStack_454 = *pfVar1;
      pfVar5 = &fStack_450;
      fVar16 = 1.0 / SQRT(fStack_454 * fStack_454 +
                          *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
                          *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720));
      fStack_444 = fStack_454 * fVar16 * fVar2;
      fStack_440 = fVar16 * *(float *)((int)param_1 + 0x71c) * fVar2;
      fStack_43c = fVar16 * *(float *)((int)param_1 + 0x720) * fVar2;
      pfVar11 = pfVar1;
      pvVar6 = (void *)FUN_00b3d350();
      pfVar5 = (float *)FUN_00b81630(pvVar6,pfVar5,pfVar11);
      fVar16 = pfVar5[2];
      fVar15 = pfVar5[1];
      *pfVar1 = fStack_444 + *pfVar5;
      *(float *)((int)param_1 + 0x71c) = fVar15 + fStack_440;
      *(float *)((int)param_1 + 0x720) = fVar16 + fStack_43c;
    }
    else {
      pfVar5 = &fStack_430;
      pfVar11 = &fStack_444;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b7e3b0(pvVar6,pfVar11,pfVar5);
      FUN_0105c9d0(param_1,&DAT_016e2114,&fStack_444,1);
      uVar28 = 0;
      pfVar5 = &fStack_424;
      uVar26 = 8;
      *pfVar1 = fStack_444 * fVar2 + fStack_430;
      *(float *)((int)param_1 + 0x71c) = fStack_440 * fVar2 + fStack_42c;
      *(float *)((int)param_1 + 0x720) = fStack_43c * fVar2 + fStack_428;
      iVar4 = *(int *)((int)param_1 + 0x508);
      uVar24 = 0;
      iVar7 = FUN_00c37360();
      fVar14 = FUN_0097ef00(iVar7);
      (**(code **)(iVar4 + 0x18))((float)fVar14,uVar24,uVar26,pfVar5,uVar28);
    }
  }
  local_418 = local_400;
  ppiVar29 = &local_418;
  uVar27 = 0x19;
  pfVar5 = pfVar1;
  fVar16 = fVar2;
  local_414 = local_418;
  pvVar6 = (void *)FUN_00b3d3c0();
  FUN_00b7a1d0(pvVar6,pfVar5,fVar16,uVar27,ppiVar29);
  piVar12 = local_418;
  if (local_418 != local_414) {
    do {
      if ((*(byte *)(*piVar12 + 0x34) & 1) == 0) {
        FUN_0105dc60(param_1,*piVar12);
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != local_414);
  }
  bVar3 = FUN_006a25a0(DAT_015fd918,0x149a7260);
  if (bVar3) {
    pvVar6 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    piVar12 = *(int **)(pcVar8 + 4);
    if (piVar12 != *(int **)(pcVar8 + 8)) {
      do {
        pvVar6 = (void *)*piVar12;
        if (pvVar6 != param_1) {
          pfVar5 = (float *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
          fVar16 = *(float *)((int)param_1 + 0x71c) - pfVar5[1];
          fVar15 = *(float *)((int)param_1 + 0x720) - pfVar5[2];
          fVar16 = SQRT(fVar16 * fVar16 +
                        fVar15 * fVar15 + (*pfVar1 - *pfVar5) * (*pfVar1 - *pfVar5));
          fVar14 = FUN_00c3be10((int)pvVar6);
          fStack_438 = (float)(fVar14 + (float10)fVar2);
          if ((float10)fVar16 < fVar14 + (float10)fVar2) {
            fVar16 = fStack_438 - fVar16;
            pfVar5 = (float *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
            fStack_460 = *pfVar1 - *pfVar5;
            fStack_45c = *(float *)((int)param_1 + 0x71c) - pfVar5[1];
            fStack_458 = *(float *)((int)param_1 + 0x720) - pfVar5[2];
            fStack_450 = fStack_460 * fVar16;
            fStack_44c = fStack_45c * fVar16;
            fStack_448 = fStack_458 * fVar16;
            FUN_0105c9d0(param_1,&fStack_450,&fStack_460,10);
          }
        }
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(pcVar8 + 8));
    }
  }
  iVar4 = FUN_010212a0();
  fStack_438 = (float)FUN_00b8dab0(iVar4);
  if (((1 < (int)fStack_438) && ((float)fVar13 < fVar2 + 10.0)) &&
     (SQRT(*pfVar1 * *pfVar1 + *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
           *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720)) - local_434 <
      fVar2 + 10.0)) {
    piStack_47c = (int *)0x7f7fffff;
    piStack_46c = (int *)0x0;
    pvVar6 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    piVar12 = *(int **)(pcVar8 + 4);
    if (piVar12 != *(int **)(pcVar8 + 8)) {
      do {
        piVar9 = (int *)*piVar12;
        pfVar5 = (float *)(**(code **)(piVar9[0x48] + 0x2c))((void *)(piVar9 + 0x48));
        fVar15 = pfVar5[2] - *(float *)((int)param_1 + 0x720);
        fVar16 = pfVar5[1] - *(float *)((int)param_1 + 0x71c);
        fVar16 = (*pfVar5 - *pfVar1) * (*pfVar5 - *pfVar1) + fVar15 * fVar15 + fVar16 * fVar16;
        if (fVar16 < ghidra_p2f((void *)(piStack_47c))) {
          piStack_47c = (int *)ghidra_f2p(fVar16);
          piStack_46c = piVar9;
        }
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(pcVar8 + 8));
      if (piStack_46c != (int *)0x0) {
        iVar4 = (**(code **)(*piStack_46c + 0xac))((void *)(piStack_46c));
        if (((*(uint *)(iVar4 + 0x84) & 0x10) == 0) || ((*(uint *)(iVar4 + 0x84) & 0x20) != 0)) {
          FUN_0105d790(param_1,(int *)(iVar4 + 0x34),4);
        }
        piVar9 = (int *)(**(code **)(*piStack_46c + 0xbc))((void *)(piStack_46c));
        piVar12 = (int *)*piVar9;
        if (piVar12 != (int *)piVar9[1]) {
          do {
            uVar27 = *(uint *)(*piVar12 + 0x84);
            if (((uVar27 & 0x10) == 0) || ((uVar27 & 0x20) != 0)) {
              FUN_0105d790(param_1,(int *)(*piVar12 + 0x34),5);
            }
            piVar12 = piVar12 + 1;
          } while (piVar12 != (int *)piVar9[1]);
        }
      }
    }
  }
  if (2 < (int)fStack_438) {
    puVar10 = FUN_00bcebc0();
    if (((float)fVar13 < (float)puVar10[2] + fVar2) &&
       (SQRT(*pfVar1 * *pfVar1 + *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c)
             + *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720)) - local_434 <
        (float)puVar10[2] + fVar2)) {
      local_470 = 3.4028235e+38;
      piStack_47c = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                           );
      piVar12 = *(int **)(pcVar8 + 4);
      if (piVar12 != *(int **)(pcVar8 + 8)) {
        do {
          piVar9 = (int *)*piVar12;
          pfVar5 = (float *)(**(code **)(piVar9[0x48] + 0x2c))((void *)(piVar9 + 0x48));
          fVar15 = pfVar5[2] - *(float *)((int)param_1 + 0x720);
          fVar16 = pfVar5[1] - *(float *)((int)param_1 + 0x71c);
          fVar16 = (*pfVar5 - *pfVar1) * (*pfVar5 - *pfVar1) + fVar15 * fVar15 + fVar16 * fVar16;
          if (fVar16 < local_470) {
            piStack_47c = piVar9;
            local_470 = fVar16;
          }
          piVar12 = piVar12 + 1;
        } while (piVar12 != *(int **)(pcVar8 + 8));
        if (piStack_47c != (int *)0x0) {
          iVar4 = (**(code **)(*piStack_47c + 0x6c))((void *)(piStack_47c));
          if (((*(uint *)(iVar4 + 0x84) & 0x10) == 0) || ((*(uint *)(iVar4 + 0x84) & 0x20) != 0)) {
            iVar7 = (**(code **)(*(int *)(iVar4 + 0x34) + 0x68))((void *)(iVar4 + 0x34));
            fVar16 = *(float *)(iVar7 + 0x14);
            fVar15 = SQRT(*(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
                          *pfVar1 * *pfVar1 +
                          *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720)) -
                     local_434;
            if (fVar15 < fVar16) {
              fStack_438 = *(float *)(iVar4 + 600);
              fVar19 = *(float *)(iVar4 + 0x25c);
              fVar17 = (fVar19 + fStack_438) * 0.5;
              pfVar5 = (float *)(**(code **)(piStack_47c[0x48] + 0x2c))((void *)(piStack_47c + 0x48));
              pfVar11 = (float *)(**(code **)(piStack_47c[0x48] + 0x2c))((void *)(piStack_47c + 0x48));
              fVar21 = *pfVar11;
              fVar22 = *(float *)((int)param_1 + 0x720) - pfVar5[2];
              fVar20 = *(float *)((int)param_1 + 0x71c) - pfVar5[1];
              fVar23 = 1.0 / SQRT(fVar21 * fVar21 + pfVar11[1] * pfVar11[1] +
                                  pfVar11[2] * pfVar11[2]);
              fStack_454 = *pfVar1;
              fVar18 = (fStack_454 - *pfVar5) * fVar23 * fVar21 + fVar22 * fVar23 * pfVar11[2] +
                       fVar20 * fVar23 * pfVar11[1];
              fVar22 = fVar22 - fVar18 * fVar23 * pfVar11[2];
              fVar20 = fVar20 - fVar18 * fVar23 * pfVar11[1];
              fVar18 = (fStack_454 - *pfVar5) - fVar18 * fVar23 * fVar21;
              fVar23 = fVar18 * fVar18 + fVar22 * fVar22 + fVar20 * fVar20;
              fVar21 = SQRT(fVar23);
              if (ABS(fVar21 - fVar17) < (fVar19 - fVar17) + fVar2) {
                if (fVar21 <= fVar17) {
                  fVar19 = fVar21 - fStack_438;
                }
                else {
                  fVar19 = fVar19 - fVar21;
                }
                fVar16 = fVar16 - fVar15;
                if (fVar19 <= fVar16) {
                  fStack_450 = 1.0 / SQRT(fVar23 + 1e-08);
                  fStack_44c = fVar20 * fStack_450;
                  fStack_448 = fVar22 * fStack_450;
                  fStack_450 = fStack_450 * fVar18;
                  if (fVar21 <= fVar17) {
                    fStack_450 = -fStack_450;
                    fStack_44c = -fStack_44c;
                    fStack_448 = -fStack_448;
                  }
                  fStack_460 = fVar19 * fStack_450;
                  fStack_45c = fStack_44c * fVar19;
                  fStack_458 = fStack_448 * fVar19;
                  FUN_0105c9d0(param_1,&fStack_460,&fStack_450,6);
                }
                else {
                  fStack_458 = 1.0 / SQRT(fStack_454 * fStack_454 +
                                          *(float *)((int)param_1 + 0x71c) *
                                          *(float *)((int)param_1 + 0x71c) +
                                          *(float *)((int)param_1 + 0x720) *
                                          *(float *)((int)param_1 + 0x720));
                  fStack_45c = fStack_458 * *(float *)((int)param_1 + 0x71c);
                  fStack_460 = fStack_454 * fStack_458;
                  fStack_458 = fStack_458 * *(float *)((int)param_1 + 0x720);
                  fStack_450 = fVar16 * fStack_460;
                  fStack_44c = fStack_45c * fVar16;
                  fStack_448 = fStack_458 * fVar16;
                  FUN_0105c9d0(param_1,&fStack_450,&fStack_460,6);
                }
              }
            }
          }
          piVar9 = (int *)FUN_00c8e810((int)piStack_47c);
          piVar12 = (int *)*piVar9;
          if (piVar12 != (int *)piVar9[1]) {
            do {
              uVar27 = *(uint *)(*piVar12 + 0x84);
              if (((uVar27 & 0x10) == 0) || ((uVar27 & 0x20) != 0)) {
                FUN_0105d790(param_1,(int *)(*piVar12 + 0x34),7);
              }
              piVar12 = piVar12 + 1;
            } while (piVar12 != (int *)piVar9[1]);
          }
          piVar9 = (int *)FUN_00bd8130((int)piStack_47c);
          piVar12 = (int *)*piVar9;
          if (piVar12 != (int *)piVar9[1]) {
            do {
              uVar27 = *(uint *)(*piVar12 + 0xc0);
              if (((uVar27 & 0x10) == 0) || ((uVar27 & 0x20) != 0)) {
                FUN_0105d790(param_1,(int *)(*piVar12 + 0x70),8);
              }
              piVar12 = piVar12 + 1;
            } while (piVar12 != (int *)piVar9[1]);
          }
        }
      }
    }
    bVar3 = FUN_006a25a0(DAT_015fd918,0x149a7260);
    if (bVar3) {
      pvVar6 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8
                           );
      piVar12 = *(int **)(pcVar8 + 4);
      if (piVar12 != *(int **)(pcVar8 + 8)) {
        do {
          uVar27 = *(uint *)(*piVar12 + 0x84);
          if (((uVar27 & 0x10) == 0) || ((uVar27 & 0x20) != 0)) {
            FUN_0105d790(param_1,(int *)(*piVar12 + 0x34),9);
          }
          piVar12 = piVar12 + 1;
        } while (piVar12 != *(int **)(pcVar8 + 8));
      }
    }
  }
  if ((local_418 != (int *)0x0) && (local_418[-1] != 0)) {
    FUN_00f47380((int)local_418);
  }
  return;
}
#undef piStack_47c
#undef local_470
#undef piStack_46c
#undef fStack_460
#undef fStack_45c
#undef fStack_458
#undef fStack_454
#undef fStack_450
#undef fStack_44c
#undef fStack_448
#undef fStack_444
#undef fStack_440
#undef fStack_43c
#undef fStack_438
#undef local_434
#undef fStack_430
#undef fStack_42c
#undef fStack_428
#undef fStack_424
#undef fStack_420
#undef fStack_41c
#undef local_418
#undef local_414
#undef local_400
#undef DAT_015fd918
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))

// FUN_01060df0 @ 0x01060df0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_a8 = (int *)ABS(fStack_88 * fVar19 * fVar17 + */
void FUN_01060df0_ghidra(int param_1, double param_2_)
{
  ghidra_unimplemented("FUN_01060df0_ghidra");
}
#if 0
  bool bVar1;
  char cVar2;
  void *pvVar3;
  char *pcVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined *puVar9;
  int **ppiVar10;
  uint uVar11;
  void *pvVar12;
  float10 fVar13;
  float10 fVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulonglong uVar22;
  float *pfVar23;
  int *local_a8;
  int *local_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  int local_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int *local_74;
  int *local_70;
  int *piStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float afStack_5c [2];
  char cStack_51;
  undefined4 local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_8c = FUN_00c37360();
  if (*(int *)(param_1 + 0x14) == 0) {
    pvVar12 = (void *)0x0;
  }
  else {
    pvVar12 = (void *)(*(int *)(param_1 + 0x14) + -0x34);
  }
  if (*(char *)((int)pvVar12 + 0x691) != '\0') {
    return;
  }
  fVar13 = SP_cTerrainStateMgr_GetDeadTerrainType(local_8c);
  local_90 = (float)fVar13;
  if ((*(int *)((int)pvVar12 + 0x714) == 0) && (local_90 < DAT_015b8e44)) {
    local_70 = (int *)0x7f7fffff;
    local_a4 = (int *)0x0;
    pvVar3 = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    pfVar7 = *(float **)(pcVar4 + 4);
    local_a8 = (int *)(pcVar4 + 4);
    if (pfVar7 != *(float **)(pcVar4 + 8)) {
      do {
        local_74 = (int *)*pfVar7;
        pfVar5 = (float *)(**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x2c))();
        pfVar6 = (float *)(**(code **)(local_74[0x48] + 0x2c))();
        piVar15 = (int *)((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                          (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                         (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5));
        if ((float)piVar15 < (float)local_70) {
          local_a4 = local_74;
          local_70 = piVar15;
        }
        piVar15 = local_a4;
        pfVar7 = pfVar7 + 1;
      } while (pfVar7 != (float *)local_a8[1]);
      if (local_a4 != (int *)0x0) {
        pfVar7 = (float *)(**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x2c))();
        pfVar5 = (float *)(**(code **)(piVar15[0x48] + 0x2c))();
        local_a8 = (int *)SQRT((pfVar5[2] - pfVar7[2]) * (pfVar5[2] - pfVar7[2]) +
                               (pfVar5[1] - pfVar7[1]) * (pfVar5[1] - pfVar7[1]) +
                               (*pfVar5 - *pfVar7) * (*pfVar5 - *pfVar7));
        iVar8 = (**(code **)(*piVar15 + 0x6c))();
        if ((float)local_a8 < DAT_015b8e40 * *(float *)(iVar8 + 0x25c)) {
          piStack_6c = (int *)((DAT_015b8e40 - (float)local_a8 / *(float *)(iVar8 + 0x25c)) /
                              (DAT_015b8e40 - 1.0));
          local_a4 = (int *)0x0;
          local_a8 = (int *)0x3f800000;
          if ((float)piStack_6c <= 0.0) {
            piStack_6c = (int *)0x0;
          }
          if (1.0 <= (float)piStack_6c) {
            piStack_6c = (int *)0x3f800000;
          }
          local_90 = (DAT_015b8e44 - local_90) * (float)piStack_6c + local_90;
        }
      }
    }
  }
  fVar13 = FUN_00c38900((int)pvVar12);
  local_74 = (int *)(float)fVar13;
  fVar13 = FUN_00c38840((int)pvVar12);
  local_70 = (int *)(float)fVar13;
  iVar8 = FUN_00b3d380();
  if ((*(byte *)(iVar8 + 0x48) & 1) != 0) {
    iVar8 = FUN_00b3d4d0();
    if ((*(int *)(iVar8 + 0x2c) != 1) && (*(int *)(iVar8 + 0x2c) != 2)) {
      fStack_4c = *(float *)((int)pvVar12 + 0x718);
      pfVar7 = (float *)((int)pvVar12 + 0x718);
      fStack_48 = *(float *)((int)pvVar12 + 0x71c);
      pfVar5 = (float *)((int)pvVar12 + 0x750);
      fStack_44 = *(float *)((int)pvVar12 + 0x720);
      FUN_0105c7e0((int)pvVar12,pfVar5,local_90);
      afStack_5c[0] = 0.3;
      afStack_5c[1] = 0.0;
      if (*pfVar7 * *pfVar7 + *(float *)((int)pvVar12 + 0x71c) * *(float *)((int)pvVar12 + 0x71c) +
          *(float *)((int)pvVar12 + 0x720) * *(float *)((int)pvVar12 + 0x720) <=
          *pfVar5 * *pfVar5 + *(float *)((int)pvVar12 + 0x754) * *(float *)((int)pvVar12 + 0x754) +
          *(float *)((int)pvVar12 + 0x758) * *(float *)((int)pvVar12 + 0x758)) {
        fVar13 = rw_audio_core_System_GetSampleRate(local_8c);
      }
      else {
        fVar13 = FUN_00c37450(local_8c);
      }
      fVar17 = *pfVar7;
      afStack_5c[0] = (float)fVar13;
      local_a4 = *(int **)((int)pvVar12 + 0x71c);
      local_90 = *(float *)((int)pvVar12 + 0x720);
      fVar19 = 1.0 / SQRT(local_90 * local_90 + (float)local_a4 * (float)local_a4 + fVar17 * fVar17)
      ;
      fStack_80 = *(float *)((int)pvVar12 + 0x72c) + *(float *)((int)pvVar12 + 0x620);
      fStack_84 = *(float *)((int)pvVar12 + 0x728) + *(float *)((int)pvVar12 + 0x61c);
      fStack_88 = *(float *)((int)pvVar12 + 0x724) + *(float *)((int)pvVar12 + 0x618);
      local_a8 = (int *)ABS(fStack_88 * fVar19 * fVar17 +
                            fStack_84 * fVar19 * (float)local_a4 + fStack_80 * fVar19 * local_90);
      fVar17 = (float)(int)param_2;
      fStack_34 = fStack_88 * (float)local_a8;
      fStack_30 = fStack_84 * (float)local_a8;
      fStack_2c = fStack_80 * (float)local_a8;
      fStack_a0 = fStack_88 - fStack_34;
      fStack_9c = fStack_84 - fStack_30;
      fStack_98 = fStack_80 - fStack_2c;
      if ((int)param_2 < 0) {
        fVar17 = fVar17 + 4.2949673e+09;
      }
      FUN_01042aa0(pfVar7,&fStack_34,pfVar5,&DAT_016e2114,afStack_5c,(float)local_70,(float)local_74
                   ,fVar17);
      *(float *)((int)pvVar12 + 0x724) = (fStack_a0 + fStack_34) - *(float *)((int)pvVar12 + 0x618);
      *(float *)((int)pvVar12 + 0x728) = (fStack_9c + fStack_30) - *(float *)((int)pvVar12 + 0x61c);
      *(float *)((int)pvVar12 + 0x72c) = (fStack_98 + fStack_2c) - *(float *)((int)pvVar12 + 0x620);
      FUN_0105c8d0((int)pvVar12);
      local_a4 = (int *)SQRT(*pfVar7 * *pfVar7 +
                             *(float *)((int)pvVar12 + 0x71c) * *(float *)((int)pvVar12 + 0x71c) +
                             *(float *)((int)pvVar12 + 0x720) * *(float *)((int)pvVar12 + 0x720));
      local_a8 = (int *)(1.0 / SQRT(fStack_4c * fStack_4c +
                                    fStack_48 * fStack_48 + fStack_44 * fStack_44));
      *pfVar7 = (float)local_a4 * (float)local_a8 * fStack_4c;
      *(float *)((int)pvVar12 + 0x71c) = (float)local_a8 * fStack_48 * (float)local_a4;
      *(float *)((int)pvVar12 + 0x720) = (float)local_a8 * fStack_44 * (float)local_a4;
      (**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x38))(pfVar7);
      return;
    }
  }
  fStack_4c = *(float *)((int)pvVar12 + 0x718);
  fStack_a0 = *(float *)((int)pvVar12 + 0x724);
  fStack_9c = *(float *)((int)pvVar12 + 0x728);
  pfVar7 = (float *)((int)pvVar12 + 0x718);
  fStack_48 = *(float *)((int)pvVar12 + 0x71c);
  fStack_44 = *(float *)((int)pvVar12 + 0x720);
  fStack_98 = *(float *)((int)pvVar12 + 0x72c);
  if (*(char *)((int)pvVar12 + 0x688) != '\0') {
    local_a4 = (int *)(fStack_98 * fStack_98 + fStack_9c * fStack_9c + fStack_a0 * fStack_a0);
    if (1.5258789e-05 < (float)local_a4) {
      fVar13 = FUN_00c38900((int)pvVar12);
      local_a8 = (int *)(float)fVar13;
      fVar13 = FUN_00c37440(local_8c);
      fVar14 = (float10)(float)local_a4;
      local_a4 = (int *)(float)(fVar14 / (fVar13 * (float10)(float)local_a8 +
                                         fVar13 * (float10)(float)local_a8));
      local_a8 = (int *)(float)((float10)1 / SQRT(fVar14 + (float10)1e-08));
      *(float *)((int)pvVar12 + 0x750) = (float)local_a4 * (float)local_a8 * fStack_a0 + fStack_4c;
      *(float *)((int)pvVar12 + 0x754) = fStack_9c * (float)local_a8 * (float)local_a4 + fStack_48;
      *(float *)((int)pvVar12 + 0x758) = fStack_98 * (float)local_a8 * (float)local_a4 + fStack_44;
      FUN_0105c7e0((int)pvVar12,(float *)((int)pvVar12 + 0x750),local_90);
    }
    *(undefined1 *)((int)pvVar12 + 0x688) = 0;
  }
  if (*(char *)((int)pvVar12 + 0x74c) == '\0') {
    FUN_0105c7e0((int)pvVar12,pfVar7,local_90);
    cVar2 = FUN_00feba90((int)pvVar12 + 0x668);
    if (cVar2 == '\0') {
LAB_0106167d:
      cStack_51 = '\0';
    }
    else {
      uVar22 = FUN_00bc3190((int)pvVar12 + 0x668);
      uVar11 = (uint)(uVar22 >> 0x20);
      fStack_84 = (float)(uVar11 & 0x80000000);
      fStack_88 = 0.0;
      cStack_51 = '\x01';
      if ((float10)_DAT_015b8e38 <=
          -(float10)(longlong)(((ulonglong)uVar11 & 0x80000000) << 0x20) +
          (float10)(uVar22 & 0x7fffffffffffffff)) goto LAB_0106167d;
    }
    afStack_5c[0] = 0.3;
    afStack_5c[1] = 1.0;
    if (*pfVar7 * *pfVar7 + *(float *)((int)pvVar12 + 0x71c) * *(float *)((int)pvVar12 + 0x71c) +
        *(float *)((int)pvVar12 + 0x720) * *(float *)((int)pvVar12 + 0x720) <=
        *(float *)((int)pvVar12 + 0x750) * *(float *)((int)pvVar12 + 0x750) +
        *(float *)((int)pvVar12 + 0x754) * *(float *)((int)pvVar12 + 0x754) +
        *(float *)((int)pvVar12 + 0x758) * *(float *)((int)pvVar12 + 0x758)) {
      fVar13 = rw_audio_core_System_GetSampleRate(local_8c);
    }
    else {
      fVar13 = FUN_00c37450(local_8c);
    }
    afStack_5c[0] = (float)fVar13;
    piVar15 = *(int **)(local_8c + 0x17c);
    local_a8 = piVar15;
    if ((float)piVar15 <
        SQRT(*(float *)((int)pvVar12 + 0x618) * *(float *)((int)pvVar12 + 0x618) +
             *(float *)((int)pvVar12 + 0x61c) * *(float *)((int)pvVar12 + 0x61c) +
             *(float *)((int)pvVar12 + 0x620) * *(float *)((int)pvVar12 + 0x620))) {
      fVar17 = *(float *)((int)pvVar12 + 0x618);
      local_a4 = *(int **)((int)pvVar12 + 0x61c);
      local_90 = *(float *)((int)pvVar12 + 0x620);
      local_a8 = (int *)(1.0 / SQRT(local_90 * local_90 +
                                    (float)local_a4 * (float)local_a4 + fVar17 * fVar17));
      *(float *)((int)pvVar12 + 0x618) = (float)piVar15 * fVar17 * (float)local_a8;
      *(float *)((int)pvVar12 + 0x61c) = (float)local_a4 * (float)local_a8 * (float)piVar15;
      *(float *)((int)pvVar12 + 0x620) = local_90 * (float)local_a8 * (float)piVar15;
    }
    fStack_34 = *(float *)((int)pvVar12 + 0x618) + *(float *)((int)pvVar12 + 0x724);
    fStack_30 = *(float *)((int)pvVar12 + 0x61c) + *(float *)((int)pvVar12 + 0x728);
    fStack_2c = *(float *)((int)pvVar12 + 0x620) + *(float *)((int)pvVar12 + 0x72c);
    FUN_0105fbc0(&fStack_a0,(int)pvVar12);
    if (cStack_51 == '\0') {
      if (*(int *)((int)pvVar12 + 0x714) != 0) {
        pfVar5 = FUN_00436ce0(&fStack_88,&fStack_a0);
        pfVar6 = FUN_00436ce0((float *)&piStack_6c,pfVar7);
        if ((((*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) +
              (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
              (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) <= 0.25) &&
            (puVar9 = (undefined *)FUN_00b5b800(), puVar9 != &DAT_01654c01)) &&
           (puVar9 = (undefined *)FUN_00b5b800(), piVar15 = local_74, puVar9 != &DAT_01654c02))
        goto LAB_01061932;
      }
      fStack_88 = param_2;
      local_90 = (float)(int)param_2;
      if ((int)param_2 < 0) {
        local_90 = local_90 + 4.2949673e+09;
      }
      FUN_01042aa0(pfVar7,&fStack_34,&fStack_a0,&DAT_016e2114,afStack_5c,(float)local_70,
                   (float)local_74,local_90);
    }
    else {
      piVar15 = (int *)((float)local_74 * 0.2);
LAB_01061932:
      fStack_88 = param_2;
      local_90 = (float)(int)param_2;
      if ((int)param_2 < 0) {
        local_90 = local_90 + 4.2949673e+09;
      }
      local_a4 = piVar15;
      FUN_010426a0(pfVar7,&fStack_34,&fStack_a0,(float)local_70,(float)piVar15,local_90);
    }
    *(float *)((int)pvVar12 + 0x724) = fStack_34 - *(float *)((int)pvVar12 + 0x618);
    *(float *)((int)pvVar12 + 0x728) = fStack_30 - *(float *)((int)pvVar12 + 0x61c);
    *(float *)((int)pvVar12 + 0x72c) = fStack_2c - *(float *)((int)pvVar12 + 0x620);
    FUN_0105c8d0((int)pvVar12);
    piVar15 = (int *)(local_90 / *(float *)(local_8c + 0x180));
    local_a8 = (int *)SQRT(*(float *)((int)pvVar12 + 0x618) * *(float *)((int)pvVar12 + 0x618) +
                           *(float *)((int)pvVar12 + 0x61c) * *(float *)((int)pvVar12 + 0x61c) +
                           *(float *)((int)pvVar12 + 0x620) * *(float *)((int)pvVar12 + 0x620));
    if ((float)local_a8 < (float)piVar15) {
      piVar15 = local_a8;
    }
    if ((float)local_a8 <= 0.0) {
      *(float *)((int)pvVar12 + 0x618) = DAT_016e2114;
      *(float *)((int)pvVar12 + 0x61c) = DAT_016e2118;
      *(float *)((int)pvVar12 + 0x620) = DAT_016e211c;
    }
    else {
      fVar17 = *(float *)((int)pvVar12 + 0x618);
      local_a4 = *(int **)((int)pvVar12 + 0x61c);
      fVar19 = (float)local_a8 - (float)piVar15;
      local_74 = *(int **)((int)pvVar12 + 0x620);
      local_a8 = (int *)(1.0 / SQRT((float)local_74 * (float)local_74 +
                                    (float)local_a4 * (float)local_a4 + fVar17 * fVar17));
      *(float *)((int)pvVar12 + 0x618) = fVar17 * (float)local_a8 * fVar19;
      *(float *)((int)pvVar12 + 0x61c) = (float)local_a4 * (float)local_a8 * fVar19;
      *(float *)((int)pvVar12 + 0x620) = (float)local_74 * (float)local_a8 * fVar19;
    }
    fVar20 = *(float *)((int)pvVar12 + 0x720) - *(float *)((int)pvVar12 + 0x758);
    fVar19 = *(float *)((int)pvVar12 + 0x71c) - *(float *)((int)pvVar12 + 0x754);
    fVar17 = *pfVar7 - *(float *)((int)pvVar12 + 0x750);
    if (fVar20 * fVar20 + fVar19 * fVar19 + fVar17 * fVar17 < DAT_015b8e34) {
      *(float *)((int)pvVar12 + 0x750) = *pfVar7;
      *(undefined4 *)((int)pvVar12 + 0x754) = *(undefined4 *)((int)pvVar12 + 0x71c);
      *(undefined4 *)((int)pvVar12 + 0x758) = *(undefined4 *)((int)pvVar12 + 0x720);
      *(undefined1 *)((int)pvVar12 + 0x74c) = 1;
      *(float *)((int)pvVar12 + 0x724) = DAT_016e2114;
      *(float *)((int)pvVar12 + 0x728) = DAT_016e2118;
      *(float *)((int)pvVar12 + 0x72c) = DAT_016e211c;
      *(undefined1 *)((int)pvVar12 + 0x624) = 1;
      FUN_00bc3130((int)pvVar12 + 0x648);
    }
  }
  else if (ABS(*(float *)((int)pvVar12 + 0x768) -
               SQRT(*(float *)((int)pvVar12 + 0x750) * *(float *)((int)pvVar12 + 0x750) +
                    *(float *)((int)pvVar12 + 0x754) * *(float *)((int)pvVar12 + 0x754) +
                    *(float *)((int)pvVar12 + 0x758) * *(float *)((int)pvVar12 + 0x758))) <=
           _DAT_015b8e3c) {
    *pfVar7 = *(float *)((int)pvVar12 + 0x750);
    *(undefined4 *)((int)pvVar12 + 0x71c) = *(undefined4 *)((int)pvVar12 + 0x754);
    *(undefined4 *)((int)pvVar12 + 0x720) = *(undefined4 *)((int)pvVar12 + 0x758);
    *(float *)((int)pvVar12 + 0x724) = DAT_016e2114;
    *(float *)((int)pvVar12 + 0x728) = DAT_016e2118;
    *(float *)((int)pvVar12 + 0x72c) = DAT_016e211c;
    *(float *)((int)pvVar12 + 0x5f4) = DAT_016e2114;
    *(float *)((int)pvVar12 + 0x5f8) = DAT_016e2118;
    *(float *)((int)pvVar12 + 0x5fc) = DAT_016e211c;
    piVar15 = (int *)FUN_0067dd10();
    piVar15 = (int *)(**(code **)(*piVar15 + 0x50))();
    piVar15 = (int *)(**(code **)(*piVar15 + 0x38))();
    if (((piVar15 != (int *)0x0) && (iVar8 = (**(code **)(*piVar15 + 0xc))(0x303154cd), iVar8 != 0))
       && (fVar13 = FUN_01017240(), (float10)*(float *)((int)pvVar12 + 0x768) < fVar13)) {
      FUN_0105f760((int)pvVar12,1.0,(int)param_2);
    }
    FUN_0105c8d0((int)pvVar12);
  }
  else {
    *(undefined1 *)((int)pvVar12 + 0x74c) = 0;
    FUN_00bc3110((int)pvVar12 + 0x648);
    *pfVar7 = *(float *)((int)pvVar12 + 0x750);
    *(undefined4 *)((int)pvVar12 + 0x71c) = *(undefined4 *)((int)pvVar12 + 0x754);
    *(undefined4 *)((int)pvVar12 + 0x720) = *(undefined4 *)((int)pvVar12 + 0x758);
    (**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x38))(pfVar7);
    FUN_0105c8d0((int)pvVar12);
  }
  fStack_88 = param_2;
  local_90 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    local_90 = local_90 + 4.2949673e+09;
  }
  local_90 = local_90 * 0.001;
  if (*(char *)((int)pvVar12 + 0x74c) == '\0') {
    FUN_01060150(pvVar12);
  }
  iVar8 = FUN_01002bd0();
  if ((iVar8 != 0) && (iVar8 = FUN_00b1fdb0(iVar8), iVar8 != 0)) {
    FUN_00ff6520((int)pvVar12);
  }
  fStack_28 = *pfVar7;
  local_a4 = *(int **)((int)pvVar12 + 0x71c);
  local_74 = *(int **)((int)pvVar12 + 0x720);
  fStack_20 = 1.0 / SQRT((float)local_74 * (float)local_74 +
                         (float)local_a4 * (float)local_a4 + fStack_28 * fStack_28);
  fStack_28 = fStack_20 * fStack_28;
  fStack_24 = fStack_20 * (float)local_a4;
  fStack_20 = fStack_20 * (float)local_74;
  fVar17 = fStack_24 * *(float *)((int)pvVar12 + 0x728) +
           fStack_20 * *(float *)((int)pvVar12 + 0x72c) +
           fStack_28 * *(float *)((int)pvVar12 + 0x724);
  fVar21 = *(float *)((int)pvVar12 + 0x724) - fStack_28 * fVar17;
  fVar20 = *(float *)((int)pvVar12 + 0x728) - fStack_24 * fVar17;
  fVar19 = *(float *)((int)pvVar12 + 0x72c) - fStack_20 * fVar17;
  fVar17 = fVar19 * fVar19 + fVar20 * fVar20 + fVar21 * fVar21;
  if ((float)local_70 * 0.01 < fVar17) {
    fVar17 = 1.0 / SQRT(fVar17);
    *(float *)((int)pvVar12 + 0x5f4) = fVar17 * fVar21;
    *(float *)((int)pvVar12 + 0x5f8) = fVar20 * fVar17;
    *(float *)((int)pvVar12 + 0x5fc) = fVar19 * fVar17;
  }
  fVar17 = fStack_24 * *(float *)((int)pvVar12 + 0x5f8) +
           fStack_20 * *(float *)((int)pvVar12 + 0x5fc) +
           fStack_28 * *(float *)((int)pvVar12 + 0x5f4);
  fStack_a0 = *(float *)((int)pvVar12 + 0x5f4) - fVar17 * fStack_28;
  fStack_98 = *(float *)((int)pvVar12 + 0x5fc) - fStack_20 * fVar17;
  fStack_9c = *(float *)((int)pvVar12 + 0x5f8) - fStack_24 * fVar17;
  pfVar5 = (float *)((int)pvVar12 + 0x730);
  local_a8 = (int *)(1.0 / SQRT(fStack_9c * fStack_9c +
                                fStack_98 * fStack_98 + fStack_a0 * fStack_a0 + 1e-08));
  fStack_a0 = (float)local_a8 * fStack_a0;
  *(float *)((int)pvVar12 + 0x5f4) = fStack_a0;
  fStack_9c = (float)local_a8 * fStack_9c;
  fStack_98 = (float)local_a8 * fStack_98;
  *(float *)((int)pvVar12 + 0x5f8) = fStack_9c;
  *(float *)((int)pvVar12 + 0x5fc) = fStack_98;
  pfVar6 = (float *)FUN_0059aed0((float *)&piStack_6c,&DAT_015b8da8,pfVar5);
  fStack_1c = *pfVar6;
  fStack_18 = pfVar6[1];
  fStack_14 = pfVar6[2];
  pfVar6 = &fStack_1c;
  ppiVar10 = &piStack_6c;
  pfVar23 = pfVar7;
  pvVar3 = (void *)FUN_00b3d350();
  pfVar6 = FUN_00b7f250(pvVar3,(float *)ppiVar10,pfVar23,pfVar6);
  *pfVar5 = *pfVar6;
  *(float *)((int)pvVar12 + 0x734) = pfVar6[1];
  *(float *)((int)pvVar12 + 0x738) = pfVar6[2];
  *(float *)((int)pvVar12 + 0x73c) = pfVar6[3];
  local_a4 = (int *)FUN_00ffbe50();
  if ((local_a4 == (int *)0x0) || (pvVar3 = (void *)FUN_00a1ad60((int)local_a4), pvVar12 != pvVar3))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  fVar17 = fStack_14 * fStack_20 + fStack_18 * fStack_24 + fStack_1c * fStack_28;
  fStack_a0 = fVar17 * fStack_28;
  fStack_40 = fStack_1c - fVar17 * fStack_28;
  fStack_3c = fStack_18 - fVar17 * fStack_24;
  fStack_38 = fStack_14 - fVar17 * fStack_20;
  if (bVar1) {
    piVar15 = *(int **)((int)pvVar12 + 0x604);
    if ((float)piVar15 == 0.0) {
      if ((*(char *)((int)local_a4 + 0x55) == '\0') || (*(char *)((int)pvVar12 + 0x74c) != '\0'))
      goto LAB_0106220b;
      piVar15 = (int *)FUN_0067dd10();
      piVar15 = (int *)(**(code **)(*piVar15 + 0x50))();
      piVar15 = (int *)(**(code **)(*piVar15 + 0x38))();
      if ((piVar15 == (int *)0x0) || (iVar8 = (**(code **)(*piVar15 + 0xc))(0x303154cd), iVar8 == 0)
         ) goto LAB_010623f9;
      fStack_40 = *(float *)(iVar8 + 0x94);
      fStack_3c = *(float *)(iVar8 + 0x98);
      fStack_38 = *(float *)(iVar8 + 0x9c);
      pfVar6 = FUN_0069b600(&fStack_a0,&fStack_40,&fStack_28);
      FUN_00799320((float *)&piStack_6c,pfVar6);
    }
    else {
      local_a4 = (int *)0xbf800000;
      local_a8 = (int *)0x3f800000;
      if ((float)piVar15 <= -1.0) {
        piVar15 = (int *)0xbf800000;
      }
      piStack_6c = piVar15;
      if (1.0 <= (float)piVar15) {
        piStack_6c = (int *)0x3f800000;
      }
      local_74 = (int *)((float)piStack_6c * 0.5);
      *(undefined4 *)((int)pvVar12 + 0x604) = 0;
      if (*(char *)((int)pvVar12 + 0x74c) == '\0') {
LAB_01061fb9:
        pfVar6 = pfVar7;
      }
      else {
        iVar8 = FUN_00b3d380();
        pfVar6 = (float *)((int)pvVar12 + 0x750);
        if ((*(byte *)(iVar8 + 0x48) & 1) != 0) goto LAB_01061fb9;
      }
      local_a4 = (int *)pfVar6[1];
      local_70 = (int *)pfVar6[2];
      fVar13 = (float10)*pfVar6;
      fVar17 = (float)((float10)1 /
                      SQRT((float10)(float)local_70 * (float10)(float)local_70 +
                           (float10)(float)local_a4 * (float10)(float)local_a4 + fVar13 * fVar13 +
                           (float10)1e-08));
      fVar13 = (float10)fsin((float10)(float)local_74 * (float10)0.5);
      fStack_68 = (float)fVar13;
      fVar13 = (float10)fcos((float10)(float)local_74 * (float10)0.5);
      piStack_6c = (int *)(fStack_68 * fVar17 * *pfVar6);
      fStack_64 = fStack_68 * fVar17 * (float)local_70;
      fStack_68 = fStack_68 * fVar17 * (float)local_a4;
      fStack_60 = (float)fVar13;
      local_a8 = (int *)(float)((float10)1 /
                               SQRT((float10)(float)piStack_6c * (float10)(float)piStack_6c +
                                    (float10)fStack_68 * (float10)fStack_68 +
                                    (float10)fStack_64 * (float10)fStack_64 + fVar13 * fVar13));
      fStack_a0 = (float)local_a8 * (float)piStack_6c;
      fStack_9c = (float)local_a8 * fStack_68;
      fStack_94 = (float)local_a8 * fStack_60;
      fStack_98 = (float)local_a8 * fStack_64;
      pfVar6 = (float *)FUN_0059aed0((float *)&piStack_6c,&fStack_1c,&fStack_a0);
      fStack_40 = *pfVar6;
      fStack_3c = pfVar6[1];
      fStack_38 = pfVar6[2];
      pfVar6 = FUN_0069b600(&fStack_a0,&fStack_40,&fStack_28);
      FUN_00799320((float *)&piStack_6c,pfVar6);
    }
    fVar13 = FUN_00c37490(local_8c);
    local_a4 = (int *)0x3f800000;
    local_a8 = (int *)(float)(fVar13 * (float10)local_90);
    ppiVar10 = &local_a8;
    if ((float10)1 <= fVar13 * (float10)local_90) {
      ppiVar10 = &local_a4;
    }
    piVar15 = *ppiVar10;
  }
  else {
LAB_0106220b:
    if ((*(char *)((int)pvVar12 + 0x624) == '\0') ||
       ((*(char *)((int)pvVar12 + 0x74c) != '\0' ||
        (1.5258789e-05 <=
         *(float *)((int)pvVar12 + 0x618) * *(float *)((int)pvVar12 + 0x618) +
         *(float *)((int)pvVar12 + 0x61c) * *(float *)((int)pvVar12 + 0x61c) +
         *(float *)((int)pvVar12 + 0x620) * *(float *)((int)pvVar12 + 0x620))))) goto LAB_010623f9;
    fStack_88 = *(float *)((int)pvVar12 + 0x750) - fStack_4c;
    fStack_80 = *(float *)((int)pvVar12 + 0x758) - fStack_44;
    fStack_84 = *(float *)((int)pvVar12 + 0x754) - fStack_48;
    fVar17 = fStack_88 * fStack_28 + fStack_80 * fStack_20 + fStack_84 * fStack_24;
    fStack_88 = fStack_88 - fVar17 * fStack_28;
    fStack_84 = fStack_84 - fVar17 * fStack_24;
    fStack_80 = fStack_80 - fVar17 * fStack_20;
    if (*(char *)((int)pvVar12 + 0x689) != '\0') {
      fStack_88 = -fStack_88;
      fStack_84 = -fStack_84;
      fStack_80 = -fStack_80;
    }
    local_a8 = (int *)SQRT(fStack_88 * fStack_88 + fStack_84 * fStack_84 + fStack_80 * fStack_80);
    if (5.0 < (float)local_a8) {
      fStack_38 = 1.0 / (float)local_a8;
      fStack_40 = fStack_38 * fStack_88;
      fStack_3c = fStack_38 * fStack_84;
      fStack_38 = fStack_38 * fStack_80;
    }
    pfVar6 = FUN_0069b600(&fStack_a0,&fStack_40,&fStack_28);
    FUN_00799320((float *)&piStack_6c,pfVar6);
    fVar13 = FUN_00c37490(local_8c);
    local_a4 = (int *)0x3f800000;
    local_a8 = (int *)(float)(fVar13 * (float10)local_90);
    ppiVar10 = &local_a8;
    if ((float10)1 <= fVar13 * (float10)local_90) {
      ppiVar10 = &local_a4;
    }
    piVar15 = *ppiVar10;
  }
  local_a4 = (int *)0x3f800000;
  pfVar6 = FUN_005b26f0(&fStack_a0,pfVar5,(float *)&piStack_6c,(float)piVar15);
  *pfVar5 = *pfVar6;
  *(float *)((int)pvVar12 + 0x734) = pfVar6[1];
  *(float *)((int)pvVar12 + 0x738) = pfVar6[2];
  *(float *)((int)pvVar12 + 0x73c) = pfVar6[3];
LAB_010623f9:
  if (*(int *)((int)pvVar12 + 0x714) != 1) {
    fVar13 = FUN_00c374a0(local_8c);
    local_a8 = (int *)(float)fVar13;
    fVar13 = FUN_00f19170(local_8c);
    local_70 = (int *)(float)(fVar13 * (float10)0.017453292);
    fVar13 = FUN_00c374c0(local_8c);
    afStack_5c[0] = (float)fVar13;
    fVar13 = FUN_00c374b0(local_8c);
    ppiVar10 = &local_a4;
    local_a4 = (int *)(float)(fVar13 * (float10)0.017453292);
    if (fVar13 * (float10)0.017453292 <= (float10)(float)local_70) {
      ppiVar10 = &local_70;
    }
    local_74 = *ppiVar10;
    fVar13 = FUN_007dbd40(local_8c);
    fStack_88 = (float)fVar13;
    pfVar6 = (float *)FUN_0059aed0((float *)&piStack_6c,&DAT_015b8da8,pfVar5);
    fVar17 = (*(float *)((int)pvVar12 + 0x72c) * pfVar6[2] +
              *(float *)((int)pvVar12 + 0x728) * pfVar6[1] +
             *(float *)((int)pvVar12 + 0x724) * *pfVar6) * (float)local_a8;
    local_50 = 0xbf800000;
    if (fVar17 <= -1.0) {
      fVar17 = -1.0;
    }
    if (1.0 <= fVar17) {
      fVar17 = 1.0;
    }
    fVar19 = 1.0 / (local_90 + 0.001);
    fStack_a0 = ((*(float *)((int)pvVar12 + 0x720) - fStack_44) * fVar19 * fStack_20 +
                 (*(float *)((int)pvVar12 + 0x71c) - fStack_48) * fVar19 * fStack_24 +
                fStack_28 * fVar19 * (*pfVar7 - fStack_4c)) * afStack_5c[0];
    local_a8 = (int *)0xbf800000;
    if (fStack_a0 <= -1.0) {
      fStack_a0 = -1.0;
    }
    if (1.0 <= fStack_a0) {
      fStack_a0 = 1.0;
    }
    piStack_6c = (int *)((float)local_70 * fVar17 - (float)local_a4 * fStack_a0);
    if ((float)piStack_6c <= -(float)local_74) {
      piStack_6c = (int *)-(float)local_74;
    }
    if ((float)local_74 <= (float)piStack_6c) {
      piStack_6c = local_74;
    }
    fStack_88 = fStack_88 * local_90;
    afStack_5c[0] = 1.0;
    pfVar6 = &fStack_88;
    if (1.0 <= fStack_88) {
      pfVar6 = afStack_5c;
    }
    fVar17 = ((float)piStack_6c - *(float *)((int)pvVar12 + 0x5f0)) * *pfVar6 +
             *(float *)((int)pvVar12 + 0x5f0);
    *(float *)((int)pvVar12 + 0x5f0) = fVar17;
    fVar13 = (float10)(-fVar17 * 0.5);
    fVar17 = *(float *)((int)pvVar12 + 0x734);
    fVar14 = (float10)fsin(fVar13);
    fVar19 = *pfVar5;
    fVar18 = (float)fVar14;
    fVar13 = (float10)fcos(fVar13);
    fVar16 = fVar18 * _DAT_015b8d9c;
    fStack_64 = fVar18 * _DAT_015b8da4;
    fVar18 = fVar18 * _DAT_015b8da0;
    fVar20 = *(float *)((int)pvVar12 + 0x738);
    fStack_88 = fVar17 * fStack_64 - fVar20 * fVar18;
    fStack_84 = fVar20 * fVar16 - fStack_64 * fVar19;
    fStack_80 = fVar18 * fVar19 - fVar17 * fVar16;
    fStack_60 = (float)fVar13;
    fStack_34 = fStack_60 * fVar19;
    fStack_30 = fVar17 * fStack_60;
    fStack_2c = fVar20 * fStack_60;
    fVar21 = *(float *)((int)pvVar12 + 0x73c);
    fStack_4c = fVar21 * fVar16 + fStack_34;
    fStack_48 = fVar18 * fVar21 + fStack_30;
    fStack_44 = fStack_64 * fVar21 + fStack_2c;
    fStack_a0 = fStack_4c + fStack_88;
    fStack_9c = fStack_48 + fStack_84;
    fStack_98 = fStack_64 * fVar21;
    *pfVar5 = fStack_4c + fStack_88;
    *(float *)((int)pvVar12 + 0x734) = fStack_9c;
    *(float *)((int)pvVar12 + 0x738) = fStack_44 + fStack_80;
    *(float *)((int)pvVar12 + 0x73c) =
         fStack_60 * *(float *)((int)pvVar12 + 0x73c) -
         (fVar20 * fStack_64 + fVar17 * fVar18 + fVar19 * fVar16);
  }
  if (*(int *)((int)pvVar12 + 0x714) != 1) {
    fVar13 = FUN_00c374d0(local_8c);
    fStack_88 = (float)fVar13;
    fVar13 = FUN_00c374e0(local_8c);
    afStack_5c[0] = (float)fVar13;
    fVar13 = FUN_00c374f0(local_8c);
    local_a8 = (int *)(float)(fVar13 * (float10)0.017453292);
    pfVar6 = (float *)FUN_0059aed0((float *)&piStack_6c,(float *)&DAT_015b8d9c,pfVar5);
    fVar19 = afStack_5c[0] * local_90;
    fVar17 = (pfVar6[2] * fStack_38 + pfVar6[1] * fStack_3c + fStack_40 * *pfVar6) * fStack_88;
    fStack_88 = fVar19;
    afStack_5c[0] = 1.0;
    pfVar6 = &fStack_88;
    if (1.0 <= fVar19) {
      pfVar6 = afStack_5c;
    }
    fVar17 = (fVar17 - *(float *)((int)pvVar12 + 0x5ec)) * *pfVar6 +
             *(float *)((int)pvVar12 + 0x5ec);
    fVar13 = (float10)((float)local_a8 * fVar17 * 0.5);
    *(float *)((int)pvVar12 + 0x5ec) = fVar17;
    fVar14 = (float10)fsin(fVar13);
    fVar17 = *(float *)((int)pvVar12 + 0x734);
    fVar19 = *pfVar5;
    fVar18 = (float)fVar14;
    fVar13 = (float10)fcos(fVar13);
    fVar16 = fVar18 * DAT_015b8da8;
    fStack_64 = fVar18 * DAT_015b8db0;
    fVar18 = fVar18 * DAT_015b8dac;
    fVar20 = *(float *)((int)pvVar12 + 0x738);
    fStack_34 = fVar17 * fStack_64 - fVar20 * fVar18;
    fVar21 = *(float *)((int)pvVar12 + 0x73c);
    fStack_30 = fVar20 * fVar16 - fStack_64 * fVar19;
    fStack_2c = fVar18 * fVar19 - fVar17 * fVar16;
    fStack_60 = (float)fVar13;
    fStack_9c = fVar17 * fStack_60;
    fStack_98 = fVar20 * fStack_60;
    fStack_a0 = fVar21 * fVar16 + fStack_60 * fVar19 + fStack_34;
    fStack_48 = fVar18 * fVar21;
    *pfVar5 = fStack_a0;
    *(float *)((int)pvVar12 + 0x734) = fStack_48 + fVar17 * fStack_60 + fStack_30;
    *(float *)((int)pvVar12 + 0x738) = fStack_64 * fVar21 + fVar20 * fStack_60 + fStack_2c;
    *(float *)((int)pvVar12 + 0x73c) =
         *(float *)((int)pvVar12 + 0x73c) * fStack_60 -
         (fVar20 * fStack_64 + fVar17 * fVar18 + fVar19 * fVar16);
  }
  fStack_88 = local_90 * _DAT_015b8e30;
  afStack_5c[0] = 1.0;
  pfVar6 = &fStack_88;
  if (1.0 <= local_90 * _DAT_015b8e30) {
    pfVar6 = afStack_5c;
  }
  fVar17 = *pfVar6;
  fVar19 = DAT_016e2118 - *(float *)((int)pvVar12 + 0x610);
  fVar20 = DAT_016e211c - *(float *)((int)pvVar12 + 0x614);
  *(float *)((int)pvVar12 + 0x60c) =
       *(float *)((int)pvVar12 + 0x60c) + (DAT_016e2114 - *(float *)((int)pvVar12 + 0x60c)) * fVar17
  ;
  *(float *)((int)pvVar12 + 0x610) = fVar19 * fVar17 + *(float *)((int)pvVar12 + 0x610);
  uVar11 = DAT_016e2110;
  *(float *)((int)pvVar12 + 0x614) = fVar20 * fVar17 + *(float *)((int)pvVar12 + 0x614);
  if ((uVar11 & 1) == 0) {
    uVar11 = uVar11 | 1;
    _DAT_016e210c = 1.5258789e-05;
    DAT_016e2110 = uVar11;
  }
  if (_DAT_016e210c <
      *(float *)((int)pvVar12 + 0x60c) * *(float *)((int)pvVar12 + 0x60c) +
      *(float *)((int)pvVar12 + 0x610) * *(float *)((int)pvVar12 + 0x610) +
      *(float *)((int)pvVar12 + 0x614) * *(float *)((int)pvVar12 + 0x614)) {
    if ((uVar11 & 2) == 0) {
      _DAT_016e2108 = DAT_015b8d98 * 0.125;
      DAT_016e2110 = uVar11 | 2;
    }
    afStack_5c[0] = 1.0;
    pfVar6 = &fStack_88;
    fStack_88 = SQRT(*(float *)((int)pvVar12 + 0x60c) * *(float *)((int)pvVar12 + 0x60c) +
                     *(float *)((int)pvVar12 + 0x610) * *(float *)((int)pvVar12 + 0x610) +
                     *(float *)((int)pvVar12 + 0x614) * *(float *)((int)pvVar12 + 0x614)) /
                _DAT_015b8e2c;
    if (1.0 <= fStack_88) {
      pfVar6 = afStack_5c;
    }
    fStack_a0 = *(float *)((int)pvVar12 + 0x610) * *(float *)((int)pvVar12 + 0x720) -
                *(float *)((int)pvVar12 + 0x614) * *(float *)((int)pvVar12 + 0x71c);
    fStack_98 = *(float *)((int)pvVar12 + 0x60c) * *(float *)((int)pvVar12 + 0x71c) -
                *pfVar7 * *(float *)((int)pvVar12 + 0x610);
    fStack_9c = *pfVar7 * *(float *)((int)pvVar12 + 0x614) -
                *(float *)((int)pvVar12 + 0x60c) * *(float *)((int)pvVar12 + 0x720);
    local_a8 = (int *)SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c + fStack_98 * fStack_98);
    if (1.5258789e-05 < (float)local_a8) {
      fVar17 = 1.0 / (float)local_a8;
      fVar13 = (float10)*pfVar6 * (float10)_DAT_016e2108 * (float10)0.5;
      fVar14 = (float10)fsin(fVar13);
      fStack_88 = (float)fVar14;
      fVar13 = (float10)fcos(fVar13);
      piStack_6c = (int *)(fStack_88 * fVar17 * fStack_a0);
      fStack_68 = fStack_9c * fVar17 * fStack_88;
      fStack_64 = fStack_98 * fVar17 * fStack_88;
      fStack_60 = (float)fVar13;
      pfVar7 = (float *)FUN_007dcb00(&fStack_a0,(float *)&piStack_6c,pfVar5);
      *pfVar5 = *pfVar7;
      *(float *)((int)pvVar12 + 0x734) = pfVar7[1];
      *(float *)((int)pvVar12 + 0x738) = pfVar7[2];
      *(float *)((int)pvVar12 + 0x73c) = pfVar7[3];
    }
  }
  return;
#endif

// FUN_01062ce0 @ 0x01062ce0 (SporeApp(V2).c:1969022) [vcall_this]
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
void FUN_01062ce0(float *param_1)
{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_18;
  
  if (param_1[5] == 0.0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)param_1[5] + -0x34;
  }
  fVar7 = param_1[4];
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 != &DAT_01654c10) {
    iVar4 = FUN_01021080();
    local_18 = (float)(longlong)ROUND(fVar7 * 1000.0);
    if (iVar4 == 0) {
      FUN_01060df0((int)param_1,local_18);
    }
    else {
      FUN_0105f2d0(ghidra_p2f((void *)(param_1)),(int)local_18);
    }
  }
  *param_1 = DAT_016e2114;
  param_1[1] = DAT_016e2118;
  param_1[2] = DAT_016e211c;
  if (1.5258789e-05 < param_1[4]) {
    fVar7 = *(float *)(iVar6 + 0x718);
    fVar8 = *(float *)(iVar6 + 0x740);
    fVar9 = *(float *)(iVar6 + 0x71c);
    fVar1 = *(float *)(iVar6 + 0x744);
    fVar10 = *(float *)(iVar6 + 0x720);
    fVar2 = *(float *)(iVar6 + 0x748);
    pfVar5 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
    fVar7 = (fVar7 + fVar8) - *pfVar5;
    fVar10 = (fVar10 + fVar2) - pfVar5[2];
    fVar8 = (fVar9 + fVar1) - pfVar5[1];
    if (1.5258789e-05 < fVar10 * fVar10 + fVar8 * fVar8 + fVar7 * fVar7) {
      fVar9 = 1.0 / param_1[4];
      *param_1 = fVar9 * fVar7;
      param_1[1] = fVar9 * fVar8;
      param_1[2] = fVar10 * fVar9;
    }
  }
  (**(code **)(*(int *)(iVar6 + 0x34) + 0x3c))((void *)(iVar6 + 0x34), iVar6 + 0x730);
  return;
}
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))
