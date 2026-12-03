/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c6e0c0 @ 0x00c6e0c0 (SporeApp(V2).c:1355377)
void FUN_00c6e0c0(void *this, uint param_1, undefined4 *param_2)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    FUN_00b97280(this,_Src,param_1 - uVar1,param_2);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00c6e120 @ 0x00c6e120 (SporeApp(V2).c:1355398) [ci_lift]
byte FUN_00c6e120_ghidra(void *this, uint param_1)
{
  uint uVar1;
  byte bVar2;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  
  bVar2 = 1;
  if (*(int *)((int)this + 0xa4) == 0) {
    bVar2 = FUN_00b183f0(this);
    puVar4 = (uint *)((int)this + 0x98);
    pvVar3 = (void *)FUN_00401090();
    pvVar3 = FUN_004df550(pvVar3,puVar4);
    *(void **)((int)this + 0xa4) = pvVar3;
    bVar2 = bVar2 & pvVar3 != (void *)0x0;
  }
  iVar5 = (*(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8)) / 0xc;
  if (iVar5 != 0) {
    iVar6 = 0;
    do {
      puVar4 = (uint *)(*(int *)((int)this + 0xa8) + iVar6);
      pvVar3 = (void *)FUN_00401090();
      FUN_004df550(pvVar3,puVar4);
      iVar6 = iVar6 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = *(uint *)((int)this + 0x10c);
  iVar5 = *(int *)((int)this + 500);
  pvVar3 = *(void **)((int)this + 0x1f8);
  param_1 = param_1 & 0xffffff00;
  if ((uint)((int)pvVar3 - iVar5) < uVar1) {
    FUN_005151b0((void *)((int)this + 500),pvVar3,(iVar5 - (int)pvVar3) + uVar1,(char *)&param_1);
    return bVar2;
  }
  memcpy((void *)(iVar5 + uVar1),pvVar3,0);
  *(int *)((int)this + 0x1f8) = (int)(iVar5 + uVar1) + (*(int *)((int)this + 0x1f8) - (int)pvVar3);
  return bVar2;
}

// FUN_00c6e200 @ 0x00c6e200 (SporeApp(V2).c:1355443) [code_label, frame]
#undef DAT_015d96fc
#define DAT_015d96fc (*(int *)GIMG(0x15d96fc))
void FUN_00c6e200(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_00c6e25b();
  extern uint LAB_00c6e270();
  extern uint LAB_00c6e280();
  extern uint LAB_00c6e295();
  extern uint LAB_00c6e2a5();
  extern uint LAB_00c6e2c0();
  extern uint LAB_00c6e38e();
  extern uint LAB_00c6e3aa();
  float *pfVar1;
  uint uVar2;
  void *_Src;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(longlong, 0x10)
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 == '\0') && (*(int *)((int)this + 0xf4) != 0)) {
LAB_00c6e25b: ;
    if (*(float *)((int)this + 0x150) == 0.0) goto LAB_00c6e270;
LAB_00c6e280: ;
    if (*(float *)((int)this + 0x158) == 0.0) goto LAB_00c6e295;
LAB_00c6e2a5: ;
    if (*(float *)((int)this + 0x108) == 0.0) goto LAB_00c6e2c0;
  }
  else {
    fVar8 = (float10)FUN_00572a10(*(float *)(param_1 + 0x2f0),*(float *)(param_1 + 0x2f4));
    local_14 = (float)fVar8;
    *(int *)((int)this + 0xf4) = (int)ROUND(local_14);
    if (param_2 == '\0') goto LAB_00c6e25b;
LAB_00c6e270: ;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x338);
    if (param_2 == '\0') goto LAB_00c6e280;
LAB_00c6e295: ;
    *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x344);
    if (param_2 == '\0') goto LAB_00c6e2a5;
LAB_00c6e2c0: ;
    *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x35c);
  }
  pfVar7 = (float *)((int)this + 0x108);
  fVar8 = FUN_004df2d0((float *)(param_1 + 0x318));
  *(float *)((int)this + 0x94) = (float)fVar8;
  iVar6 = *(int *)(param_1 + 0x3d8);
  *(int *)((int)this + 300) = iVar6;
  if (iVar6 == -1) {
    uVar3 = FUN_00a68fb0(&DAT_01601760,(DAT_015d9700 - DAT_015d96fc) / 0xc);
    *(undefined4 *)((int)this + 300) = uVar3;
  }
  *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(param_1 + 0x36c);
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)(param_1 + 0x370);
  pfVar4 = (float *)((int)this + 0x114);
  *pfVar4 = *(float *)(param_1 + 0x374);
  pfVar1 = (float *)((int)this + 0x118);
  *pfVar1 = *(float *)(param_1 + 0x378);
  if ((param_2 != '\0') || (0.0 < *pfVar7)) {
    pfVar5 = pfVar7;
    if (*pfVar4 < *pfVar7 || *pfVar4 == *pfVar7) {
      pfVar5 = pfVar4;
    }
    *pfVar4 = *pfVar5;
    if (*pfVar1 < *pfVar7 || *pfVar1 == *pfVar7) {
      pfVar7 = pfVar1;
    }
    *pfVar1 = *pfVar7;
    if (param_2 == '\0') goto LAB_00c6e38e;
  }
  else {
LAB_00c6e38e: ;
    if (*(int *)((int)this + 0x15c) != 0) goto LAB_00c6e3aa;
  }
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x38c);
  FUN_00c6ad60((int)this);
LAB_00c6e3aa: ;
  uVar3 = FUN_00a68fb0(&DAT_01601760,*(int *)(param_1 + 0x3e0) - *(int *)(param_1 + 0x3dc) >> 2);
  *(undefined4 *)((int)this + 0x90) = uVar3;
  local_14 = (float)*(int *)((int)this + 0xf4) * *(float *)(param_1 + 0x360);
  local_10 = (longlong)ROUND(local_14);
  *(float *)((int)this + 0x100) = (float)local_10;
  fVar8 = (float10)FUN_00572a10(*(float *)(param_1 + 0x2f8),*(float *)(param_1 + 0x2fc));
  pfVar7 = (float *)((int)this + 0xf8);
  iVar6 = *(int *)((int)this + 0xf4) + -1;
  *pfVar7 = (float)(int)ROUND((float)fVar8);
  local_14 = 0.0;
  local_10 = CONCAT44(GHIDRA_PART(uint, local_10, 4),iVar6);
  pfVar4 = &local_14;
  if (-1 < iVar6) {
    pfVar4 = (float *)&local_10;
  }
  if ((int)*pfVar7 <= (int)*pfVar4) {
    pfVar4 = pfVar7;
  }
  *pfVar7 = *pfVar4;
  fVar9 = *(float *)(param_1 + 0x314) * 1000.0;
  local_10 = CONCAT44(GHIDRA_PART(uint, local_10, 4),fVar9);
  uVar2 = *(uint *)((int)this + 0x10c);
  *(int *)((int)this + 0x11c) = (int)ROUND(fVar9);
  _Src = *(void **)((int)this + 0x1f8);
  iVar6 = *(int *)((int)this + 500);
  local_15 = '\0';
  if ((uint)((int)_Src - iVar6) < uVar2) {
    FUN_005151b0((int *)((int)this + 500),_Src,(iVar6 - (int)_Src) + uVar2,&local_15);
  }
  else {
    local_10 = CONCAT44(GHIDRA_PART(uint, local_10, 4),(void *)(iVar6 + uVar2));
    memcpy((void *)(iVar6 + uVar2),_Src,0);
    *(int *)((int)this + 0x1f8) = *(int *)((int)this + 0x1f8) + ((int)(float)local_10 - (int)_Src);
  }
  local_10 = CONCAT44(GHIDRA_PART(uint, local_10, 4),1);
  FUN_00c6e0c0((void *)((int)this + 0x1e0),*(uint *)((int)this + 0x10c),(undefined4 *)&local_10);
  return;
}
#undef local_15
#undef local_14
#undef local_10
#undef DAT_015d96fc
#define DAT_015d96fc (*(undefined4 *)GIMG(0x15d96fc))

// FUN_00c6e4f0 @ 0x00c6e4f0 (SporeApp(V2).c:1355560) [code_label, frame, vcall_this]
#undef DAT_0150c8c4
#undef DAT_015d96fc
#define DAT_0150c8c4 (*(int *)GIMG(0x150c8c4))
#define DAT_015d96fc (*(int *)GIMG(0x15d96fc))
void FUN_00c6e4f0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c6e520();
  extern uint LAB_00c6e571();
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
#define local_5 GHIDRA_FVAR(char, 0x5)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1[0x3d] != 0) goto LAB_00c6e571;
  iVar8 = param_1[0x29];
  if (iVar8 == 0) {
LAB_00c6e520: ;
    bVar1 = false;
  }
  else {
    pvVar2 = (void *)FUN_00401090();
    iVar3 = FUN_004df420(pvVar2);
    if (iVar8 == iVar3) goto LAB_00c6e520;
    bVar1 = true;
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if ((puVar4 == &DAT_01654c05) && (uVar5 = FUN_00685520(2), (char)uVar5 != '\0')) {
    if (!bVar1) goto LAB_00c6e571;
    iVar3 = FUN_01021300();
    piVar6 = (int *)FUN_00c30f90(iVar3);
    uVar7 = FUN_005f78f0((int *)(iVar8 + 0x504),piVar6);
    if ((char)uVar7 == '\0') goto LAB_00c6e571;
  }
  else if (!bVar1) goto LAB_00c6e571;
  param_1[0x3d] = DAT_0150c8c4;
LAB_00c6e571: ;
  if ((float)param_1[0x54] == 0.0) {
    param_1[0x54] = 0x3f800000;
  }
  if ((float)param_1[0x56] == 0.0) {
    param_1[0x56] = 0x3f800000;
  }
  if (param_1[0x4b] == -1) {
    iVar8 = FUN_00a68fb0(&DAT_01601760,(DAT_015d9700 - DAT_015d96fc) / 0xc);
    param_1[0x4b] = iVar8;
  }
  uVar5 = param_1[0x43];
  if ((0 < (int)uVar5) && (param_1[0x44] == 0)) {
    param_1[0x44] = 1;
  }
  pvVar2 = (void *)param_1[0x7e];
  iVar8 = param_1[0x7d];
  local_5 = '\0';
  if ((uint)((int)pvVar2 - iVar8) < uVar5) {
    FUN_005151b0(param_1 + 0x7d,pvVar2,(iVar8 - (int)pvVar2) + uVar5,&local_5);
  }
  else {
    memcpy((void *)(iVar8 + uVar5),pvVar2,0);
    param_1[0x7e] = (int)(iVar8 + uVar5) + (param_1[0x7e] - (int)pvVar2);
  }
  local_4 = 1;
  FUN_00c6e0c0(param_1 + 0x78,param_1[0x43],&local_4);
  FUN_00bc3170((int)(param_1 + 0x68));
  FUN_00bc3170((int)(param_1 + 0x70));
  if ((char)param_1[0x21] != '\0') {
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00b1fdb0(iVar8);
    if (iVar8 == 0) {
      if (param_1[0x58] == 0) {
        piVar6 = param_1 + 0xd;
      }
      else {
        piVar6 = (int *)(**(code **)(*(int *)(param_1[0x58] + 0x34) + 0x2c))((void *)(param_1[0x58] + 0x34));
      }
      FUN_00c099e0((int)piVar6,param_1[0x29],1,param_1);
      FUN_00c6b540((int)param_1);
    }
  }
  if ((param_1[0x47] == 0) && (param_1[0x57] != 2)) {
    pvVar2 = (void *)FUN_00401090();
    iVar3 = FUN_004df420(pvVar2);
    iVar8 = DAT_01582e5c;
    if (param_1[0x29] != iVar3) {
      iVar8 = DAT_01582e58;
    }
    param_1[0x47] = iVar8;
  }
  return;
}
#undef local_5
#undef local_4
#undef DAT_0150c8c4
#undef DAT_015d96fc
#define DAT_0150c8c4 (*(undefined4 *)GIMG(0x150c8c4))
#define DAT_015d96fc (*(undefined4 *)GIMG(0x15d96fc))

// FUN_00c6e710 @ 0x00c6e710 (SporeApp(V2).c:1355653) [ci_lift, regvars, vcall_this]
void FUN_00c6e710_ghidra(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int unaff_EBX;
  uint uVar6;
  float10 fVar7;
  int local_c;
  
  pvVar4 = (void *)FUN_00b3d300();
  uVar6 = param_1;
  piVar5 = (int *)((int)this + 0x54);
  local_c = *(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 2;
  if (local_c < (int)param_1) {
    iVar1 = *(int *)((int)this + 0xa4);
    fVar7 = FUN_00c6a180(SQRT(*(float *)(iVar1 + 0x554) * *(float *)(iVar1 + 0x554) +
                              *(float *)(iVar1 + 0x558) * *(float *)(iVar1 + 0x558) +
                              *(float *)(iVar1 + 0x55c) * *(float *)(iVar1 + 0x55c)));
    RefVec_F06d90(piVar5,uVar6);
    if (local_c < (int)uVar6) {
      do {
        piVar5 = FUN_00b20c60(pvVar4,0x2a034cd);
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        piVar2 = (int *)piVar5[0x7d];
        if (this != piVar2) {
          (*(code *)**(undefined4 **)this)((void *)(this));
          piVar5[0x7d] = (int)this;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        piVar5[0x88] = (int)(float)fVar7;
        (**(code **)(piVar5[0xd] + 0x40))((void *)(piVar5 + 0xd), (float)fVar7);
        iVar1 = *(int *)((int)this + 0x54);
        piVar2 = *(int **)(iVar1 + unaff_EBX * 4);
        if (piVar5 != piVar2) {
          (**(code **)*piVar5)((void *)(piVar5));
          *(int **)(iVar1 + unaff_EBX * 4) = piVar5;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
        local_c = local_c + 1;
      } while (local_c < (int)param_1);
      return;
    }
  }
  else if ((int)param_1 < local_c) {
    do {
      piVar2 = *(int **)(*piVar5 + uVar6 * 4);
      piVar3 = (int *)piVar2[0x7d];
      if (piVar3 != (int *)0x0) {
        piVar2[0x7d] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar3 = (int *)piVar2[0x86];
      if (piVar3 != (int *)0x0) {
        piVar2[0x86] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      FUN_00b225d0(pvVar4,piVar2);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < local_c);
    piVar2 = *(int **)((int)this + 0x58);
    iVar1 = *piVar5;
    if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
      pvVar4 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
      param_1 = 0;
      FUN_00babb70(piVar5,piVar2,pvVar4,(int *)&param_1);
      return;
    }
    FUN_00e25bd0(piVar5,(int *)(iVar1 + param_1 * 4),piVar2);
  }
  return;
}

// FUN_00c6e8f0 @ 0x00c6e8f0 (SporeApp(V2).c:1355738) [ci_lift, frame, vcall_this_var]
undefined4 FUN_00c6e8f0_ghidra(void *this, int param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  float10 fVar16;
  float fVar17;
  undefined4 uVar18;
#define local_36 GHIDRA_FVAR(undefined1, 0x36)
#define uStack_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [6], 0x1c)
  
  pfVar9 = param_3;
  if (param_3 == (float *)0x0) {
    pfVar9 = (float *)((int)this + 0x34);
  }
  fVar17 = *pfVar9;
  fVar1 = pfVar9[1];
  fVar2 = pfVar9[2];
  fVar6 = ABS(fVar17);
  fVar8 = ABS(fVar1);
  fVar7 = ABS(fVar2);
  if ((fVar7 < fVar6) || (fVar7 < fVar8)) {
    if (fVar8 < fVar6) {
      local_1c[0] = (float)(int)((fVar1 / fVar17 + 1.0) * 64.0);
      local_1c[1] = (float)(int)((fVar2 / fVar6 + 1.0) * 64.0);
      uVar15 = 2;
      if (fVar17 < 0.0) {
        uVar15 = 3;
      }
    }
    else {
      local_1c[0] = (float)(int)((fVar2 / fVar1 + 1.0) * 64.0);
      local_1c[1] = (float)(int)((fVar17 / fVar8 + 1.0) * 64.0);
      if (fVar1 < 0.0) {
        uVar15 = 5;
      }
      else {
        uVar15 = 4;
      }
    }
  }
  else {
    local_1c[0] = (float)(int)((fVar17 / fVar2 + 1.0) * 64.0);
    local_1c[1] = (float)(int)((fVar1 / fVar7 + 1.0) * 64.0);
    if (fVar2 < 0.0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
  }
  if (local_1c[0] == 1.79366e-43) {
    local_1c[0] = 1.77965e-43;
  }
  if (local_1c[1] == 1.79366e-43) {
    local_1c[1] = 1.77965e-43;
  }
  iVar10 = ((int)uVar15 >> 1) * 4;
  local_2c = ((float)(int)local_1c[0] + 0.5) * 0.015625 - 1.0;
  local_30 = ((float)(int)local_1c[1] + 0.5) * 0.015625 - 1.0;
  local_34 = 1.0 / SQRT(local_30 * local_30 + local_2c * local_2c + 1.0);
  fVar17 = local_34;
  if ((uVar15 & 1) != 0) {
    fVar17 = -local_34;
  }
  bVar3 = (&DAT_014718b1)[iVar10];
  bVar4 = (&DAT_014718b2)[iVar10];
  local_1c[(byte)(&DAT_014718b0)[iVar10]] = fVar17 * local_2c;
  local_1c[bVar3] = local_34 * local_30;
  local_1c[bVar4] = fVar17;
  local_28 = local_1c[0];
  pfVar9 = &local_28;
  local_24 = local_1c[1];
  local_20 = local_1c[2];
  iVar10 = FUN_00b3d350();
  fVar16 = FUN_00b7ef70(iVar10,pfVar9);
  local_28 = (float)((float10)local_28 * fVar16);
  local_24 = (float)((float10)local_24 * fVar16);
  local_20 = (float)(fVar16 * (float10)local_20);
  uVar15 = FUN_00b18400(this,param_1);
  if ((char)uVar15 != '\0') {
    *(float *)((int)this + 0x34) = local_28;
    *(float *)((int)this + 0x38) = local_24;
    *(undefined4 *)((int)this + 0x8c) = 0;
    *(undefined4 *)((int)this + 0xf0) = 0;
    *(float *)((int)this + 0x3c) = local_20;
    if (param_2 != (int *)0x0) {
      *(int *)((int)this + 0xf4) = param_2[3];
      *(int *)((int)this + 0x15c) = param_2[4];
      if ((param_2[5] == 0) && (param_3 != (float *)0x0)) {
        pfVar9 = &local_28;
        pvVar11 = (void *)FUN_00b3d300();
        piVar12 = FUN_00b20e40(pvVar11,pfVar9);
        FUN_00b5f950((void *)((int)this + 0x160),piVar12);
      }
      *(int *)((int)this + 0x8c) = *param_2;
      if (0.0 < (float)param_2[6]) {
        *(int *)((int)this + 0x150) = param_2[6];
      }
      if (0.0 < (float)param_2[7]) {
        *(int *)((int)this + 0x154) = param_2[7];
      }
      if (0.0 < (float)param_2[8]) {
        *(int *)((int)this + 0x158) = param_2[8];
      }
      if (0.0 < (float)param_2[9]) {
        *(int *)((int)this + 0x108) = param_2[9];
      }
      iVar10 = param_2[10];
      *(int *)((int)this + 0x120) = iVar10;
      iVar13 = param_2[0xb];
      *(int *)((int)this + 0x124) = iVar13;
      if ((iVar10 == 0) && (iVar13 == 0)) {
        *(undefined4 *)((int)this + 0x124) = 5;
      }
    }
    local_36 = 0;
    iVar13 = FUN_00b9a750(*(uint *)((int)this + 0x8c),*(undefined4 *)(param_1 + 8),0,0,&local_36);
    iVar10 = *(int *)((int)this + 0xf0);
    *(int *)((int)this + 0xa4) = iVar13;
    uVar18 = *(undefined4 *)(param_1 + 8);
    pvVar11 = (void *)FUN_00401090();
    local_2c = (float)FUN_004e0050(pvVar11,uVar18,iVar10);
    FUN_00c6e200(this,(int)local_2c,'\0');
    iVar10 = *(int *)((int)this + 0xa4);
    uVar15 = 0;
    if (iVar10 != 0) {
      *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(iVar10 + 0x504);
      *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(iVar10 + 0x508);
      *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(iVar10 + 0x50c);
      pcVar5 = *(code **)(*(int *)this + 0x54);
      *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 8);
      (*pcVar5)((void *)(this));
      *(undefined1 *)((int)this + 0x218) = 0;
      if (*(int *)((int)this + 0x160) != 0) {
        *(undefined1 *)(*(int *)((int)this + 0x160) + 0xa9) = 0;
      }
      iVar10 = *(int *)((int)this + 0xa4);
      puVar14 = *(undefined4 **)((int)this + 0xac);
      if (puVar14 < *(undefined4 **)((int)this + 0xb0)) {
        *(undefined4 **)((int)this + 0xac) = puVar14 + 3;
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = *(undefined4 *)(iVar10 + 0x504);
          puVar14[1] = *(undefined4 *)(iVar10 + 0x508);
          puVar14[2] = *(undefined4 *)(iVar10 + 0x50c);
        }
      }
      else {
        FUN_004e3e10((void *)((int)this + 0xa8),puVar14,(undefined4 *)(iVar10 + 0x504));
      }
      iVar10 = *(int *)((int)this + 0xa4);
      local_30 = (float)(*(int *)((int)local_2c + 0x3c8) - *(int *)((int)local_2c + 0x3c4) >> 2);
      local_2c = 0.0;
      if (local_30 != 0.0) {
        while( true ) {
          local_2c = (float)((int)local_2c + 1);
          uStack_35 = 0;
          iVar10 = FUN_00b9a750(*(uint *)((int)this + 0x8c),*(undefined4 *)((int)this + 0x88),
                                (int)local_2c,iVar10,&uStack_35);
          if (iVar10 == 0) break;
          puVar14 = *(undefined4 **)((int)this + 0xac);
          if (puVar14 < *(undefined4 **)((int)this + 0xb0)) {
            *(undefined4 **)((int)this + 0xac) = puVar14 + 3;
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *(undefined4 *)(iVar10 + 0x504);
              puVar14[1] = *(undefined4 *)(iVar10 + 0x508);
              puVar14[2] = *(undefined4 *)(iVar10 + 0x50c);
            }
          }
          else {
            puVar14 = (undefined4 *)
                      FUN_004e3e10((void *)((int)this + 0xa8),puVar14,(undefined4 *)(iVar10 + 0x504)
                                  );
          }
          if ((uint)local_30 <= (uint)local_2c) {
            return CONCAT31((int3)((uint)puVar14 >> 8),1);
          }
        }
        *(undefined1 *)((int)this + 0x85) = 0;
      }
      return 1;
    }
  }
  return uVar15 & 0xffffff00;
}
#undef local_36
#undef uStack_35
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_00c6ee40 @ 0x00c6ee40 (SporeApp(V2).c:1355948) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_015778b8
#undef _DAT_015778bc
#undef _DAT_015778c0
#undef _DAT_01693eac
#define _DAT_015778b8 (*(undefined4 *)GIMG(0x15778b8))
#define _DAT_015778bc (*(undefined4 *)GIMG(0x15778bc))
#define _DAT_015778c0 (*(undefined4 *)GIMG(0x15778c0))
#define _DAT_01693eac (*(undefined4 *)GIMG(0x1693eac))
void FUN_00c6ee40_ghidra(void *this, int param_1_, float *param_2)
{
  GHIDRA_FRAME(0xb0);
  char param_1 = (char)param_1_;
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float *pfVar12;
  char cVar13;
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (param_1 != *(char *)((int)this + 0x198)) {
    local_78 = this;
    FUN_00b3d300();
    *(char *)((int)this + 0x198) = param_1;
    *(undefined1 *)((int)this + 0xfc) = 1;
    if (*(char *)((int)this + 0x84) == '\0') {
      if (param_1 == '\0') {
        FUN_00c6e710(this,0);
        return;
      }
      FUN_00c6e710(this,1);
      iVar4 = **(int **)((int)this + 0x54);
      *(undefined4 *)(iVar4 + 0x1e8) = 0;
      *(undefined1 *)(iVar4 + 0x1ec) = 1;
      (**(code **)(*(int *)(iVar4 + 0x34) + 0x38))((void *)(iVar4 + 0x34), param_2);
      if (*(int *)((int)this + 0x160) == 0) {
        iVar4 = *(int *)(iVar4 + 0x34);
        pfVar5 = &fStack_24;
        pvVar6 = (void *)FUN_00b3d350();
        puVar8 = FUN_00b7f190(pvVar6,pfVar5,param_2);
        (**(code **)(iVar4 + 0x3c))(puVar8);
        return;
      }
      iVar4 = *(int *)(iVar4 + 0x34);
      uVar7 = (**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x160) + 0x34));
      (**(code **)(iVar4 + 0x3c))(uVar7);
      return;
    }
    if (param_1 == '\0') {
      FUN_00c6e710(this,0);
      return;
    }
    piVar3 = FUN_00d539d0();
    iVar4 = FUN_00d52df0((int)piVar3);
    uVar9 = iVar4 + 1;
    FUN_00c6e710(this,uVar9);
    fVar10 = (float10)(DAT_015778b4 * 0.5);
    fVar11 = (float10)fsin(fVar10);
    local_60 = (float)fVar11;
    fVar10 = (float10)fcos(fVar10);
    local_64 = local_60 * _DAT_015778b8;
    local_5c = local_60 * _DAT_015778c0;
    local_60 = local_60 * _DAT_015778bc;
    local_58 = (float)fVar10;
    fVar10 = (float10)(DAT_015778b4 * 0.5);
    fVar11 = (float10)fsin(fVar10);
    local_6c = (float)fVar11;
    fVar10 = (float10)fcos(fVar10);
    local_74 = local_6c * DAT_015778c4;
    local_70 = local_6c * DAT_015778c8;
    local_6c = local_6c * DAT_015778cc;
    local_68 = (float)fVar10;
    pfVar5 = (float *)FUN_007dcb00(local_20,&local_64,&local_74);
    pfVar5 = (float *)FUN_0059aed0(local_54,param_2,pfVar5);
    local_3c = *pfVar5;
    local_38 = pfVar5[1];
    local_34 = pfVar5[2];
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b7f250(pvVar6,local_10,param_2,&local_3c);
    pfVar5 = (float *)FUN_0059aed0(local_54,(float *)&DAT_01693ea0,local_10);
    local_94 = *pfVar5;
    local_90 = pfVar5[1];
    local_8c = pfVar5[2];
    iVar4 = 0;
    local_98 = 1;
    local_9c = 0;
    fVar2 = 1.0 / SQRT(local_90 * local_90 + local_8c * local_8c + local_94 * local_94);
    local_90 = local_90 * fVar2;
    local_88 = *param_2;
    local_94 = fVar2 * local_94;
    local_8c = local_8c * fVar2;
    local_80 = 1.0 / SQRT(local_88 * local_88 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
    local_84 = param_2[1] * local_80;
    local_88 = local_88 * local_80;
    local_80 = local_80 * param_2[2];
    if (0 < (int)uVar9) {
      local_b0 = 6;
      do {
        local_a8 = *param_2;
        local_a4 = param_2[1];
        local_a0 = param_2[2];
        if (0 < iVar4) {
          local_ac = local_b0;
          if (local_b0 <= local_9c) {
            local_98 = local_98 + 1;
            local_ac = local_b0 + 6;
            local_9c = 0;
          }
          fStack_7c = (float)local_98 * 0.8;
          fVar10 = (((float10)local_9c * (float10)_DAT_01693eac) / (float10)local_ac) * (float10)0.5
          ;
          fVar11 = (float10)fsin(fVar10);
          fStack_28 = (float)fVar11;
          fVar10 = (float10)fcos(fVar10);
          local_30 = fStack_28 * local_88;
          fStack_2c = local_84 * fStack_28;
          fStack_28 = local_80 * fStack_28;
          fStack_24 = (float)fVar10;
          pfVar5 = (float *)FUN_0059aed0(&local_64,&local_94,&local_30);
          local_a8 = *pfVar5 * fStack_7c + local_a8;
          local_a4 = pfVar5[1] * fStack_7c + local_a4;
          local_a0 = pfVar5[2] * fStack_7c + local_a0;
          local_9c = local_9c + 1;
          local_b0 = local_ac;
        }
        pvVar6 = (void *)FUN_00b3d350();
        pfVar5 = (float *)FUN_00b81780(pvVar6,&local_74,&local_a8,2.0,5.0);
        local_48 = *pfVar5 - local_a8;
        local_44 = pfVar5[1] - local_a4;
        local_40 = pfVar5[2] - local_a0;
        FUN_00b7f250(pvVar6,local_20,&local_a8,&local_48);
        iVar1 = *(int *)(*(int *)((int)local_78 + 0x54) + iVar4 * 4);
        cVar13 = '\0';
        pfVar5 = &local_a8;
        pfVar12 = local_54;
        *(undefined4 *)(iVar1 + 0x1e8) = 0;
        *(undefined1 *)(iVar1 + 0x1ec) = 1;
        pvVar6 = (void *)FUN_00b3d350();
        FUN_00b82970(pvVar6,pfVar12,pfVar5,cVar13);
        (**(code **)(*(int *)(iVar1 + 0x34) + 0x38))((void *)(iVar1 + 0x34), local_54);
        (**(code **)(*(int *)(iVar1 + 0x34) + 0x3c))((void *)(iVar1 + 0x34), &fStack_24);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar9);
    }
  }
  return;
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef fStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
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
#undef local_20
#undef local_10
#undef _DAT_015778b8
#undef _DAT_015778bc
#undef _DAT_015778c0
#undef _DAT_01693eac

// FUN_00c6f3d0 @ 0x00c6f3d0 (SporeApp(V2).c:1356131)
undefined4 * FUN_00c6f3d0(undefined4 *param_1)
{
  FUN_00c87660(param_1);
  *param_1 = &PTR_FUN_01472000;
  param_1[2] = &PTR_LAB_01471ff8;
  param_1[3] = &PTR_LAB_01471fd4;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[5] = 8;
  return param_1;
}

// FUN_00c6f590 @ 0x00c6f590 (SporeApp(V2).c:1356146) [vcall_this]
undefined4 * FUN_00c6f590(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01472000;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01471ff8;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01471fd4;
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
  }
  FUN_00c87770(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6f5e0 @ 0x00c6f5e0 (SporeApp(V2).c:1356164) [vcall_this]
void FUN_00c6f5e0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 0x7c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x7c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
    if (piVar1 != (int *)0x0) {
      *(undefined1 *)((int)piVar1 + 0x75) = 0;
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] & 0xfffffffe;
        (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,0);
      }
    }
  }
  *(undefined4 *)((int)this + 0x10) = 1;
  return;
}

// FUN_00c6f660 @ 0x00c6f660 (SporeApp(V2).c:1356197) [vcall_this]
int * FUN_00c6f660(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)0x0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x7c) + 0xc))((void *)(*(int *)(param_1 + 0x7c)), 0x1186577);
      if (piVar1 != (int *)0x0) {
        *(undefined1 *)((int)piVar1 + 0x75) = 1;
        puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] | 1;
          (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,1);
        }
      }
    }
    piVar1 = *(int **)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return piVar1;
}

// FUN_00c6f6e0 @ 0x00c6f6e0
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0xad29' in something not a structure or union @@ if (param_1 == (undefined **)&Rsrc_Icon_b_409.field_0xad29) { */
void * FUN_00c6f6e0_ghidra(void *this, undefined **param_1)
{
  ghidra_unimplemented("FUN_00c6f6e0_ghidra");
  return (void *)0;
}
#if 0
  void *pvVar1;
  
  if (param_1 == (undefined **)&Rsrc_Icon_b_409.field_0xad29) {
    return this;
  }
  if (param_1 == (undefined **)0x102a041a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x210);
    }
  }
  else {
    if (param_1 != (undefined **)0x8367427) {
      pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x70),(undefined *)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00bfc380((void *)((int)this + 0x148),param_1);
        if (pvVar1 == (void *)0x0) {
          pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
          if (pvVar1 == (void *)0x0) {
            pvVar1 = (void *)FUN_00c751c0((void *)((int)this + 0x144),(int)param_1);
          }
        }
      }
      return pvVar1;
    }
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x34);
    }
  }
  return (void *)0x0;
#endif

// FUN_00c6f770 @ 0x00c6f770 (SporeApp(V2).c:1356264) [vcall_this_var]
void FUN_00c6f770(void *this, int param_1, undefined4 param_2, int param_3)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)this + 0x48);
  *(int *)((int)this + 0x228) = param_1;
  *(int *)((int)this + 0x22c) = param_3;
  (*pcVar1)((void *)(this), param_2);
  if (*(int *)((int)this + 0x228) == 0x65658d2) {
    *(undefined1 *)((int)this + 0x116) = 0;
  }
  return;
}

// FUN_00c6f7f0 @ 0x00c6f7f0 (SporeApp(V2).c:1356281)
undefined4 * FUN_00c6f7f0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_0146c564;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_00c89630(param_1 + 0x1c);
  param_1[0x51] = &PTR_LAB_01466c0c;
  FUN_00bfd4e0(param_1 + 0x52);
  FUN_00ac03d0(param_1 + 0x84);
  param_1[0x1c] = &PTR_LAB_014721d8;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  *param_1 = &PTR_FUN_01472178;
  param_1[1] = &PTR_LAB_01472164;
  param_1[0xd] = &PTR_LAB_01472158;
  param_1[0x51] = &PTR_LAB_01472134;
  param_1[0x84] = &PTR_LAB_01472118;
  *(undefined1 *)(param_1 + 0x8c) = 1;
  param_1[0x52] = &PTR_LAB_014720b0;
  return param_1;
}

// FUN_00c6f990 @ 0x00c6f990 (SporeApp(V2).c:1356316) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c6f990_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x175cdc9;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18590(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88a90((void *)((int)this + 0x70),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c6f9ed;
    }
  }
  bVar1 = false;
LAB_00c6f9ed: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1578698)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c6fa30 @ 0x00c6fa30 (SporeApp(V2).c:1356352) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c6fa30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18600(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88b00((void *)((int)this + 0x70),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c6fa85;
    }
  }
  bVar1 = false;
LAB_00c6fa85: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1578698)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00693e10(auStack_a14,param_1);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c6fac0 @ 0x00c6fac0 (SporeApp(V2).c:1356384) [vcall_this]
void FUN_00c6fac0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00ac0450(param_1 + 0x210);
  FUN_00c8b2e0((void *)(param_1 + 0x70));
  return;
}

// FUN_00c6fb60 @ 0x00c6fb60 (SporeApp(V2).c:1356401)
undefined4 * FUN_00c6fb60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c3f250(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6fb80 @ 0x00c6fb80 (SporeApp(V2).c:1356413) [ci_lift, code_label, frame, vcall_this]
uint FUN_00c6fb80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  undefined *puVar10;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar2 = FUN_00c8a550(this,param_1);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    uVar2 = *(uint *)((int)this + 0x1b8);
    if (uVar2 == 0x65658d2) {
      iVar3 = (**(code **)(*(int *)this + 0x68))((void *)(this));
      fStack_8 = ABS(*(float *)(iVar3 + 0x10));
      iVar3 = (**(code **)(*(int *)this + 0x68))((void *)(this));
      pfVar4 = &fStack_8;
      fStack_4 = ABS(*(float *)(iVar3 + 4));
      if (fStack_8 <= ABS(*(float *)(iVar3 + 4))) {
        pfVar4 = &fStack_4;
      }
      fVar9 = *pfVar4;
      puVar10 = (undefined *)0x0;
      uVar2 = 0x10000000;
      pfVar4 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b83c40(pvVar5,pfVar4,fVar9,uVar2,puVar10);
      pvVar5 = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                           );
      pfVar4 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
      fStack_4 = (float)((uint)fStack_4 & 0xffffff00);
      iVar3 = FUN_00ac9310((int *)(pcVar6 + 4),pfVar4);
      uVar2 = 0;
      if (iVar3 != 0) {
        uVar7 = FUN_00bd9710(iVar3);
        return CONCAT31((int3)((uint)uVar7 >> 8),cVar1);
      }
    }
    else if ((uVar2 == 1) &&
            ((uVar2 = *(uint *)((int)this + -0x38), uVar2 == 0xb ||
             ((uVar2 == 0xe && (*(int *)(DAT_016c7aa4 + 0xcc) == 1)))))) {
      piVar8 = FUN_00b18530((int)this + -0x70);
      uVar2 = (**(code **)(*(int *)this + 0xac))((void *)(this));
      if ((uVar2 != 0) && ((piVar8 == (int *)0x0 || (piVar8[9] != 2)))) {
        *(uint *)(uVar2 + 4) = *(uint *)(uVar2 + 4) | 0x100;
        *(undefined1 *)(uVar2 + 0x5d) = 1;
      }
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}
#undef fStack_8
#undef fStack_4

// FUN_00c6fcd0 @ 0x00c6fcd0 (SporeApp(V2).c:1356476)
undefined4 * FUN_00c6fcd0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0xd] = &PTR_LAB_01472328;
  *param_1 = &PTR_FUN_014722d0;
  param_1[1] = &PTR_LAB_014722bc;
  return param_1;
}

// FUN_00c6fd80 @ 0x00c6fd80 (SporeApp(V2).c:1356489)
undefined4 * FUN_00c6fd80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014722d0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014722bc;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_01472328;
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6fdc0 @ 0x00c6fdc0 (SporeApp(V2).c:1356505) [vcall_this]
void FUN_00c6fdc0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// SP_GetStarTypeIndex @ 0x00c6fe00 (SporeApp(V2).c:1356521)
undefined4 SP_GetStarTypeIndex(undefined4 param_1)
{
  switch(param_1) {
  case 4: ;
  case 10: ;
  case 0xb: ;
    return 1;
  case 5: ;
  case 7: ;
  case 8: ;
  case 9: ;
    return 2;
  default: ;
    return 0;
  }
}

// FUN_00c6fe50 @ 0x00c6fe50 (SporeApp(V2).c:1356541)
bool FUN_00c6fe50(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  
  iVar1 = FUN_00b8de30(param_1);
  iVar2 = FUN_00bb9ae0(iVar1);
  if (iVar2 == 5) {
    uVar3 = FUN_00b1fdb0(iVar1);
    pvVar4 = (void *)FUN_00b3d2a0();
    pvVar4 = (void *)FUN_00ba9370(pvVar4,uVar3);
    iVar1 = FUN_00c31730(pvVar4);
    return iVar1 == param_1;
  }
  return false;
}

// FUN_00c6fea0 @ 0x00c6fea0 (SporeApp(V2).c:1356563)
void FUN_00c6fea0(int param_1)
{
  FUN_00b8de60(param_1);
  return;
}

// SP_cPlanet_GetClassId @ 0x00c6feb0 (SporeApp(V2).c:1356572)
void SP_cPlanet_GetClassId(int param_1)
{
  FUN_00b8df20(param_1);
  return;
}

// FUN_00c6ff90 @ 0x00c6ff90 (SporeApp(V2).c:1356581)
undefined4 FUN_00c6ff90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x158);
}

// FUN_00c6ffa0 @ 0x00c6ffa0 (SporeApp(V2).c:1356589)
void FUN_00c6ffa0(int param_1)
{
  FUN_00bc3130(param_1 + 0x198);
  return;
}

// FUN_00c6ffb0 @ 0x00c6ffb0 (SporeApp(V2).c:1356598)
undefined1 FUN_00c6ffb0(int param_1)
{
  return *(undefined1 *)(param_1 + 400);
}

// SP_cSmoothCameraController_SetTracking @ 0x00c6ffc0 (SporeApp(V2).c:1356606)
void SP_cSmoothCameraController_SetTracking(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 400) = param_1;
  return;
}

// FUN_00c6ffd0 @ 0x00c6ffd0 (SporeApp(V2).c:1356615)
void * FUN_00c6ffd0(void *this, undefined *param_1)
{
  void *pvVar1;
  
  pvVar1 = this;
  if ((param_1 != (undefined *)0x44462a6) &&
     (pvVar1 = (void *)FUN_00b18460((void *)((int)this + 0xd4),(int)param_1), pvVar1 == (void *)0x0)
     ) {
    pvVar1 = (void *)FUN_00c884f0(this,param_1);
    return pvVar1;
  }
  return pvVar1;
}

// FUN_00c70010 @ 0x00c70010 (SporeApp(V2).c:1356632) [ci_lift, frame, reloc_const]
undefined4 FUN_00c70010_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  uint uVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  cVar2 = FUN_00b18590((void *)((int)this + 0xd4),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88a90(this,param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c70044;
    }
  }
  bVar1 = false;
LAB_00c70044: ;
  uVar3 = FUN_00692f90(local_a14,this,((int)GIMG(0x1578ba0)),0x1a80d26);
  if (bVar1) {
    uVar3 = FUN_00692900(local_a14,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_a14

// FUN_00c70090 @ 0x00c70090 (SporeApp(V2).c:1356662) [ci_lift, frame, reloc_const]
undefined4 FUN_00c70090_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  uint uVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  cVar2 = FUN_00b18600((void *)((int)this + 0xd4),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88b00(this,param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c700c4;
    }
  }
  bVar1 = false;
LAB_00c700c4: ;
  uVar3 = FUN_00692f90(local_a14,this,((int)GIMG(0x1578ba0)),0x1a80d26);
  if (bVar1) {
    uVar3 = FUN_00693e10(local_a14,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_a14

// FUN_00c70110 @ 0x00c70110 (SporeApp(V2).c:1356692) [vcall_this]
int * FUN_00c70110(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00c70150 @ 0x00c70150 (SporeApp(V2).c:1356712)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
uint FUN_00c70150(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_4;
  
  uVar1 = FUN_00b8dab0(param_1);
  if (uVar1 != 5) {
    return uVar1 & 0xffffff00;
  }
  iVar6 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  local_4 = 0;
  if (0 < iVar6) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x15c) + local_4 * 4);
      iVar8 = *(int *)(param_2 + 0x84);
      iVar2 = FUN_00ff0420(iVar7);
      if (iVar2 == iVar8) {
        piVar3 = (int *)FUN_005c65e0(iVar7);
        iVar8 = 0;
        iVar7 = piVar3[1] - *piVar3 >> 2;
        piVar4 = piVar3;
        if (0 < iVar7) {
          do {
            if ((param_3 == '\0') ||
               (piVar4 = (int *)FUN_00ff0870(*(int *)(*piVar3 + iVar8 * 4)), 1 < (int)piVar4))
            goto LAB_00c70243;
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar6);
  }
  piVar4 = (int *)FUN_01021080();
  if (piVar4 == (int *)0x0) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar5 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar5);
      }
    }
    piVar4 = (int *)FUN_00ae3740((int)DAT_0167a60c);
    if ((char)piVar4 != '\0') {
LAB_00c70243: ;
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00c70260 @ 0x00c70260 (SporeApp(V2).c:1356775) [ci_lift, regvars]
int FUN_00c70260_ghidra(void *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_EAX;
  uint uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar1 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c);
  iVar2 = iVar1 >> 2;
  iVar5 = 0;
  if (iVar2 < 1) {
    return (uint)(uint3)(iVar1 >> 10) << 8;
  }
  do {
    uVar3 = FUN_00b8dec0(param_1,iVar5);
    iVar6 = 0;
    iVar1 = *(int *)(uVar3 + 0x40) - *(int *)(uVar3 + 0x3c) >> 2;
    uVar4 = uVar3;
    if (0 < iVar1) {
      do {
        fVar7 = FUN_00fd9410(*(int *)(*(int *)(uVar3 + 0x3c) + iVar6 * 4));
        if ((float10)1 <= fVar7) {
          return CONCAT31((int3)(extraout_EAX >> 8),1);
        }
        iVar6 = iVar6 + 1;
        uVar4 = extraout_EAX;
      } while (iVar6 < iVar1);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar2);
  return uVar4 & 0xffffff00;
}

// FUN_00c702f0 @ 0x00c702f0 (SporeApp(V2).c:1356815)
int FUN_00c702f0(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar4 = 0;
  iVar1 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  local_8 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_005c65e0(*(int *)(*(int *)(param_1 + 0x15c) + local_8 * 4));
      iVar6 = 0;
      iVar5 = piVar2[1] - *piVar2 >> 2;
      if (0 < iVar5) {
        do {
          iVar3 = FUN_00ff0870(*(int *)(*piVar2 + iVar6 * 4));
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + iVar3;
        } while (iVar6 < iVar5);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  return iVar4;
}

// FUN_00c70380 @ 0x00c70380 (SporeApp(V2).c:1356849)
void FUN_00c70380(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  local_8 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_005c65e0(*(int *)(*(int *)(param_1 + 0x15c) + local_8 * 4));
      iVar5 = 0;
      iVar6 = piVar2[1] - *piVar2 >> 2;
      if (0 < iVar6) {
        do {
          iVar3 = FUN_00ff0870(*(int *)(*piVar2 + iVar5 * 4));
          *param_2 = *param_2 + iVar3;
          uVar4 = FUN_00ff0760(*(int *)(*piVar2 + iVar5 * 4));
          *param_3 = *param_3 + uVar4;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  return;
}

// FUN_00c70420 @ 0x00c70420 (SporeApp(V2).c:1356884)
int FUN_00c70420(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      piVar1 = (int *)FUN_005c65e0(*(int *)(*(int *)(param_1 + 0x15c) + iVar3 * 4));
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + (piVar1[1] - *piVar1 >> 2);
    } while (iVar3 < iVar4);
  }
  return iVar2;
}

// FUN_00c70470 @ 0x00c70470 (SporeApp(V2).c:1356907)
int FUN_00c70470(int param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(int *)(param_1 + 0x160) - (int)*(int **)(param_1 + 0x15c) >> 2;
  if ((uVar1 < 2) && (uVar1 != 0)) {
    iVar2 = FUN_00ff0400(**(int **)(param_1 + 0x15c));
    return iVar2;
  }
  return 0;
}

// FUN_00c704a0 @ 0x00c704a0 (SporeApp(V2).c:1356923)
undefined4 FUN_00c704a0(void *param_1, int param_2, int param_3, int param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_c;
  int local_8;
  
  piVar1 = (int *)FUN_00b8dad0((int)param_1);
  if (((param_2 == *piVar1) && (param_3 == piVar1[1])) && (param_4 == piVar1[2])) {
    iVar2 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c);
    iVar3 = iVar2 >> 2;
    local_8 = 0;
    if (iVar3 < 1) {
      return CONCAT31((int3)(iVar2 >> 10),1);
    }
    do {
      iVar4 = FUN_00b8dec0(param_1,local_8);
      iVar6 = 0;
      iVar5 = *(int *)(iVar4 + 0x40) - *(int *)(iVar4 + 0x3c) >> 2;
      iVar2 = iVar4;
      local_c = param_5;
      if (0 < iVar5) {
        do {
          this = *(void **)(*(int *)(iVar4 + 0x3c) + iVar6 * 4);
          if (0.0 < local_c) {
            fVar7 = FUN_00fd9410((int)this);
            local_c = (float)fVar7;
            if ((float10)param_5 < fVar7) {
              local_c = param_5;
            }
            iVar2 = FUN_00ff0350(this,-local_c);
            local_c = param_5 - local_c;
            param_5 = local_c;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar3);
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00c705c0 @ 0x00c705c0 (SporeApp(V2).c:1356976)
int FUN_00c705c0(void *param_1, int param_2)
{
  void *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  iVar1 = FUN_01021300();
  if (iVar1 != 0) {
    FUN_01021090();
    local_10 = (float)param_2;
    if (param_2 < 0) {
      local_10 = local_10 + 4.2949673e+09;
    }
    iVar1 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c) >> 2;
    local_c = 0.0;
    local_8 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_00b8dec0(param_1,local_8);
        iVar4 = 0;
        iVar3 = *(int *)(iVar2 + 0x40) - *(int *)(iVar2 + 0x3c) >> 2;
        if (0 < iVar3) {
          do {
            this = *(void **)(*(int *)(iVar2 + 0x3c) + iVar4 * 4);
            fVar5 = FUN_00fd9410((int)this);
            local_14 = (float)fVar5;
            local_c = (float)(fVar5 + (float10)local_c);
            if (0.0 < local_10) {
              if (local_10 < local_14) {
                local_14 = local_10;
              }
              FUN_00ff0350(this,-local_14);
              local_10 = local_10 - local_14;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar3);
        }
        local_8 = local_8 + 1;
      } while (local_8 < iVar1);
    }
    return (int)local_c;
  }
  return 0;
}

// FUN_00c706d0 @ 0x00c706d0 (SporeApp(V2).c:1357031) [frame, vcall_this]
void FUN_00c706d0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_00b8de30((int)param_1);
  iVar1 = FUN_01021260();
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x13c) != param_1)) {
    iVar1 = 0;
  }
  if ((param_1[0x65] == 5) && (param_2 != 5)) {
    uVar2 = FUN_00b1fdb0((int)this);
    uVar7 = uVar2;
    pvVar3 = (void *)FUN_00b3d2a0();
    pvVar3 = (void *)FUN_00ba9370(pvVar3,uVar7);
    if (pvVar3 != (void *)0x0) {
      FUN_00c35810(pvVar3,param_1);
    }
    iVar4 = XML_GetIdAttributeIndex_08d0e0((int)param_1);
    pvVar3 = (void *)FUN_00b3d4a0();
    FUN_00aeab40(pvVar3,iVar4);
    iVar8 = 0;
    iVar4 = XML_GetIdAttributeIndex_08d0e0((int)param_1);
    pvVar3 = (void *)FUN_00b3d4a0();
    FUN_00aea720(pvVar3,uVar2,iVar4,iVar8);
  }
  param_1[0x65] = param_2;
  if ((param_2 == 1) || (param_2 == 0)) {
    FUN_00b8de60((int)param_1);
    FUN_00b8df20((int)param_1);
  }
  if (iVar1 != 0) {
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c05) {
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x490d429,0,0,0);
    }
  }
  FUN_00c8b5e0(this);
  iVar1 = FUN_00bb9ae0((int)this);
  if (iVar1 < 2) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00bb9b90(this,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c707e0 @ 0x00c707e0 (SporeApp(V2).c:1357093) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c707e0_ghidra(int param_1)
{
  return (undefined4)FUN_00ecdba0(*(int *)(param_1 + 0x13c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c707f0 @ 0x00c707f0 (SporeApp(V2).c:1357102)
undefined4 FUN_00c707f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)((int)this + 0x13c);
  if (iVar1 == 0) {
    uVar3 = DAT_01578750;
    if (param_1 == '\0') {
      return DAT_01578754;
    }
  }
  else {
    if (*(char *)(iVar1 + 0xac) < '\0') {
      return 0;
    }
    iVar2 = (int)*(char *)(iVar1 + 0xac);
    if (*(int *)(iVar1 + 0x28) == 1) {
      return *(undefined4 *)(&DAT_01578758 + iVar2 * 0xc);
    }
    if (param_1 != '\0') {
      return (&DAT_01578750)[iVar2 * 3];
    }
    uVar3 = (&DAT_01578754)[iVar2 * 3];
  }
  return uVar3;
}

// FUN_00c70860 @ 0x00c70860 (SporeApp(V2).c:1357134) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c70860_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b8de30(*(int *)(param_1 + 0x13c));
  return (undefined4)FUN_00bba500(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70880 @ 0x00c70880 (SporeApp(V2).c:1357146)
undefined4 FUN_00c70880(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x28);
  }
  return 2;
}

// FUN_00c708a0 @ 0x00c708a0 (SporeApp(V2).c:1357157)
undefined * FUN_00c708a0(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (undefined *)(*(int *)(param_1 + 0x13c) + 0x30);
  }
  return &DAT_015b4500;
}

// FUN_00c708c0 @ 0x00c708c0 (SporeApp(V2).c:1357168)
void FUN_00c708c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x13c) != 0) {
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x13c) + 0x30);
    for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    FUN_00fe8450((char *)(*(int *)((int)this + 0x13c) + 0x30));
  }
  return;
}

// FUN_00c708f0 @ 0x00c708f0 (SporeApp(V2).c:1357188)
undefined4 FUN_00c708f0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x98));
  }
  return 1;
}

// FUN_00c70910 @ 0x00c70910 (SporeApp(V2).c:1357202)
void FUN_00c70910(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  if (*(int *)((int)this + 0x13c) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x13c) + 0x98) = param_1;
  }
  return;
}

// FUN_00c70930 @ 0x00c70930 (SporeApp(V2).c:1357213)
undefined * FUN_00c70930(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (undefined *)(*(int *)(param_1 + 0x13c) + 0x9c);
  }
  return &DAT_015787f0;
}

// FUN_00c70950 @ 0x00c70950 (SporeApp(V2).c:1357224)
void FUN_00c70950(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x13c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x9c) = *param_1;
    *(undefined4 *)(iVar1 + 0xa0) = param_1[1];
    *(undefined4 *)(iVar1 + 0xa4) = param_1[2];
  }
  return;
}

// FUN_00c70980 @ 0x00c70980 (SporeApp(V2).c:1357240)
float10 FUN_00c70980(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x13c) + 0xa8);
  }
  return (float10)1.0;
}

// FUN_00c709b0 @ 0x00c709b0 (SporeApp(V2).c:1357251)
void FUN_00c709b0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x13c) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x13c) + 0xa8) = param_1;
  }
  return;
}

// FUN_00c709d0 @ 0x00c709d0 (SporeApp(V2).c:1357262)
float10 FUN_00c709d0(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x13c) + 0xb0);
  }
  return (float10)0.5;
}

// FUN_00c70a00 @ 0x00c70a00 (SporeApp(V2).c:1357273) [ci_lift, unknown_ret]
undefined4 FUN_00c70a00_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x13c) + 0xb0) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70a20 @ 0x00c70a20 (SporeApp(V2).c:1357282)
float10 FUN_00c70a20(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x13c) + 0xb4);
  }
  return (float10)0.5;
}

// FUN_00c70a50 @ 0x00c70a50 (SporeApp(V2).c:1357293) [ci_lift, unknown_ret]
undefined4 FUN_00c70a50_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x13c) + 0xb4) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70a70 @ 0x00c70a70 (SporeApp(V2).c:1357302)
undefined4 FUN_00c70a70(int param_1)
{
  if ((*(int *)(param_1 + 0x13c) != 0) && (0.0 <= *(float *)(*(int *)(param_1 + 0x13c) + 0xb8))) {
    return 1;
  }
  return 0;
}

// FUN_00c70aa0 @ 0x00c70aa0 (SporeApp(V2).c:1357313) [frame]
void FUN_00c70aa0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  if (*(int *)((int)this + 0x13c) != 0) {
    FUN_00fc20e0(&local_18,*(float *)(*(int *)((int)this + 0x13c) + 0xb0),
                 *(float *)(*(int *)((int)this + 0x13c) + 0xb4));
    if (param_1 <= local_18) {
      param_1 = local_18;
    }
    if (local_14 <= param_1) {
      param_1 = local_14;
    }
    *(float *)(*(int *)((int)this + 0x13c) + 0xb8) = param_1;
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00c70b20 @ 0x00c70b20 (SporeApp(V2).c:1357335) [regvars]
uint FUN_00c70b20(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_00c70150(*(int *)((int)this + 0x13c),param_1,param_2);
  return uVar1;
}

// FUN_00c70b50 @ 0x00c70b50 (SporeApp(V2).c:1357350)
bool FUN_00c70b50(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  iVar2 = FUN_00b8de30(iVar1);
  iVar3 = FUN_00bb9ae0(iVar2);
  if (iVar3 == 5) {
    uVar4 = FUN_00b1fdb0(iVar2);
    pvVar5 = (void *)FUN_00b3d2a0();
    pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
    iVar2 = FUN_00c31730(pvVar5);
    return iVar2 == iVar1;
  }
  return false;
}

// FUN_00c70ba0 @ 0x00c70ba0 (SporeApp(V2).c:1357374)
undefined4 FUN_00c70ba0(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x124);
  }
  return 0;
}

// FUN_00c70bc0 @ 0x00c70bc0 (SporeApp(V2).c:1357385)
void FUN_00c70bc0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x13c) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x13c) + 0x124) = param_1;
  }
  return;
}

// FUN_00c70be0 @ 0x00c70be0 (SporeApp(V2).c:1357396) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c70be0_ghidra(int param_1)
{
  return (undefined4)FUN_00b8d940(*(int *)(param_1 + 0x13c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70bf0 @ 0x00c70bf0 (SporeApp(V2).c:1357405)
void FUN_00c70bf0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  FUN_00b8d920(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c70c00 @ 0x00c70c00 (SporeApp(V2).c:1357414)
bool FUN_00c70c00(int param_1)
{
  return *(int *)(param_1 + 0x154) != 0;
}

// FUN_00c70c10 @ 0x00c70c10 (SporeApp(V2).c:1357422)
void * FUN_00c70c10(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  
  uVar2 = (*(int *)(*(int *)(param_1 + 0x13c) + 0xd4) - *(int *)(*(int *)(param_1 + 0x13c) + 0xd0))
          / 0xc;
  if (0 < (int)uVar2) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,uVar2);
    iVar1 = *(int *)(*(int *)(param_1 + 0x13c) + 0xd0);
    puVar5 = (uint *)(iVar1 + iVar3 * 0xc);
    if (((*(int *)(iVar1 + iVar3 * 0xc) != DAT_01693f08) || (puVar5[1] != DAT_01693f0c)) ||
       (puVar5[2] != DAT_01693f10)) {
      pvVar4 = (void *)FUN_00401090();
      pvVar4 = FUN_004df550(pvVar4,puVar5);
      return pvVar4;
    }
  }
  return (void *)0x0;
}

// FUN_00c70c90 @ 0x00c70c90 (SporeApp(V2).c:1357449)
undefined4 FUN_00c70c90(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this;
  undefined4 uVar4;
  uint *puVar5;
  
  uVar2 = (*(int *)(*(int *)(param_1 + 0x13c) + 0xc0) - *(int *)(*(int *)(param_1 + 0x13c) + 0xbc))
          / 0xc;
  if (0 < (int)uVar2) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,uVar2);
    iVar1 = *(int *)(*(int *)(param_1 + 0x13c) + 0xbc);
    puVar5 = (uint *)(iVar1 + iVar3 * 0xc);
    if (((*(int *)(iVar1 + iVar3 * 0xc) != DAT_01693f08) || (puVar5[1] != DAT_01693f0c)) ||
       (puVar5[2] != DAT_01693f10)) {
      this = (void *)FUN_00b3d420();
      uVar4 = FUN_00b90410(this,puVar5);
      return uVar4;
    }
  }
  return 0;
}

// FUN_00c70d10 @ 0x00c70d10 (SporeApp(V2).c:1357477)
bool FUN_00c70d10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*(int *)((int)this + 0x13c) + 0xd4);
  piVar2 = (int *)FUN_00ac0d80(*(int **)(*(int *)((int)this + 0x13c) + 0xd0),piVar1,param_1);
  return piVar2 != piVar1;
}

// FUN_00c70d40 @ 0x00c70d40 (SporeApp(V2).c:1357490)
bool FUN_00c70d40(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*(int *)((int)this + 0x13c) + 0xc0);
  piVar2 = (int *)FUN_00ac0d80(*(int **)(*(int *)((int)this + 0x13c) + 0xbc),piVar1,param_1);
  return piVar2 != piVar1;
}

// FUN_00c70d70 @ 0x00c70d70 (SporeApp(V2).c:1357503)
int FUN_00c70d70(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)this + 0x13c);
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = (*(int *)(iVar1 + 0xd4) - *(int *)(iVar1 + 0xd0)) / 0xc;
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = *(int **)(iVar1 + 0xd0);
    do {
      if (((*piVar4 == *param_1) && (piVar4[1] == param_1[1])) && (piVar4[2] == param_1[2])) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 3;
    } while (iVar3 < iVar2);
  }
  return -1;
}

// FUN_00c70de0 @ 0x00c70de0 (SporeApp(V2).c:1357532)
void FUN_00c70de0(void *this, int param_1)
{
  FUN_00c706d0(*(int **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c70e00 @ 0x00c70e00 (SporeApp(V2).c:1357541)
undefined4 FUN_00c70e00(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    uVar1 = FUN_00b8dab0(*(int *)(param_1 + 0x13c));
    return uVar1;
  }
  return 1;
}

// FUN_00c70e20 @ 0x00c70e20 (SporeApp(V2).c:1357555) [vcall_this]
float10 FUN_00c70e20(int param_1, int param_2)
{
  uint uVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  float fStack_4;
  
  uVar1 = FUN_00b8dac0(param_1);
  if ((char)uVar1 == '\0') {
LAB_00c70e82: ;
    return SQRT((float10)*(float *)(param_1 + 0x44) * (float10)*(float *)(param_1 + 0x44) +
                (float10)*(float *)(param_1 + 0x48) * (float10)*(float *)(param_1 + 0x48) +
                (float10)*(float *)(param_1 + 0x4c) * (float10)*(float *)(param_1 + 0x4c));
  }
  uVar1 = FUN_00b8da70(param_1);
  this = (void *)FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba6dc0(this,uVar1);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    piVar3 = piVar2;
  }
  if (param_2 == 0) {
    fStack_4 = SQRT((float)piVar3[0x11] * (float)piVar3[0x11] +
                    (float)piVar3[0x12] * (float)piVar3[0x12] +
                    (float)piVar3[0x13] * (float)piVar3[0x13]) -
               SQRT(*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) +
                    *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                    *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else if (param_2 == 1) {
    fStack_4 = SQRT((float)piVar3[0x11] * (float)piVar3[0x11] +
                    (float)piVar3[0x12] * (float)piVar3[0x12] +
                    (float)piVar3[0x13] * (float)piVar3[0x13]);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return (float10)fStack_4;
    }
  }
  else {
    if (param_2 != 2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      goto LAB_00c70e82;
    }
    fStack_4 = SQRT(*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) +
                    *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                    *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c)) +
               SQRT((float)piVar3[0x11] * (float)piVar3[0x11] +
                    (float)piVar3[0x12] * (float)piVar3[0x12] +
                    (float)piVar3[0x13] * (float)piVar3[0x13]);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return (float10)fStack_4;
    }
  }
  return (float10)fStack_4;
}

// FUN_00c70f90 @ 0x00c70f90 (SporeApp(V2).c:1357622) [ci_lift, unknown_ret]
undefined4 FUN_00c70f90_ghidra(void *this, int param_1)
{
  FUN_00c70e20(*(int *)((int)this + 0x13c),param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70fb0 @ 0x00c70fb0 (SporeApp(V2).c:1357631) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c70fb0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  FUN_00b3d430();
  return (undefined4)FUN_00bbc670(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70fd0 @ 0x00c70fd0 (SporeApp(V2).c:1357644)
int FUN_00c70fd0(void *this, int param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x154) == 0) {
    return 0;
  }
  iVar1 = FUN_00c705c0(*(void **)((int)this + 0x13c),param_1);
  return iVar1;
}

// FUN_00c71000 @ 0x00c71000 (SporeApp(V2).c:1357658)
int FUN_00c71000(int param_1)
{
  return *(int *)(param_1 + 0x13c) + 0x15c;
}

// FUN_00c71010 @ 0x00c71010 (SporeApp(V2).c:1357666)
int FUN_00c71010(int param_1)
{
  return *(int *)(param_1 + 0x13c) + 0x170;
}

// FUN_00c71020 @ 0x00c71020 (SporeApp(V2).c:1357674)
int FUN_00c71020(int param_1)
{
  return *(int *)(param_1 + 0x13c) + 0xe4;
}

// FUN_00c71030 @ 0x00c71030 (SporeApp(V2).c:1357682) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c71030_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_00b8dec0(*(void **)((int)this + 0x13c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71040 @ 0x00c71040 (SporeApp(V2).c:1357691)
int FUN_00c71040(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x13c) + 0x160) -
          *(int *)(*(int *)((int)this + 0x13c) + 0x15c) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00b8dec0(*(void **)((int)this + 0x13c),iVar4);
      iVar2 = FUN_00ff0420(iVar1);
      if (iVar2 == param_1) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return 0;
}

// FUN_00c710b0 @ 0x00c710b0 (SporeApp(V2).c:1357717)
void FUN_00c710b0(void *this, undefined4 param_1)
{
  FUN_00b8eec0(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c710c0 @ 0x00c710c0 (SporeApp(V2).c:1357726)
int FUN_00c710c0(int param_1)
{
  return *(int *)(*(int *)(param_1 + 0x13c) + 0x160) - *(int *)(*(int *)(param_1 + 0x13c) + 0x15c)
         >> 2;
}

// FUN_00c710e0 @ 0x00c710e0 (SporeApp(V2).c:1357735)
void FUN_00c710e0(int param_1)
{
  FUN_00b8de60(*(int *)(param_1 + 0x13c));
  return;
}

// FUN_00c710f0 @ 0x00c710f0 (SporeApp(V2).c:1357744)
void FUN_00c710f0(void *this, undefined4 param_1)
{
  FUN_00b8ef00(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c71100 @ 0x00c71100 (SporeApp(V2).c:1357753)
void FUN_00c71100(int param_1)
{
  FUN_00b8df20(*(int *)(param_1 + 0x13c));
  return;
}

// FUN_00c71110 @ 0x00c71110 (SporeApp(V2).c:1357762) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c71110_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_00b8def0(*(void **)((int)this + 0x13c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71120 @ 0x00c71120 (SporeApp(V2).c:1357771)
int FUN_00c71120(int param_1)
{
  return *(int *)(*(int *)(param_1 + 0x13c) + 0x174) - *(int *)(*(int *)(param_1 + 0x13c) + 0x170)
         >> 2;
}

// FUN_00c71140 @ 0x00c71140 (SporeApp(V2).c:1357780)
void FUN_00c71140(void *this, int param_1)
{
  FUN_00b8dfe0(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c71150 @ 0x00c71150 (SporeApp(V2).c:1357789)
void FUN_00c71150(void *this, int param_1)
{
  FUN_00b8df80(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c71160 @ 0x00c71160 (SporeApp(V2).c:1357798)
void FUN_00c71160(int param_1, int *param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x2c;
  iVar3 = 0;
  if (0 < iVar2) {
    piVar1 = *(int **)(param_1 + 0x134);
    while ((*piVar1 != *param_2 || ((short)piVar1[4] != param_3))) {
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 0xb;
      if (iVar2 <= iVar3) {
        return;
      }
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x138) + -0x2c);
    piVar4 = *(int **)(param_1 + 0x134) + iVar3 * 0xb;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar4 = piVar4 + 1;
    }
    *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -0x2c;
  }
  return;
}

// FUN_00c711e0 @ 0x00c711e0 (SporeApp(V2).c:1357831) [vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00c711e0(void *this, int param_1)
{
  void *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_4;
  
  iVar8 = *(int *)(*(int *)((int)this + 0x13c) + 0x160) -
          *(int *)(*(int *)((int)this + 0x13c) + 0x15c) >> 2;
  local_4 = 0;
  if (0 < iVar8) {
    do {
      this_00 = (void *)FUN_00b8dec0(*(void **)((int)this + 0x13c),local_4);
      piVar1 = (int *)FUN_005c65e0((int)this_00);
      piVar6 = (int *)*piVar1;
      iVar2 = piVar1[1] - (int)piVar6 >> 2;
      iVar7 = 0;
      if (0 < iVar2) {
        do {
          if (param_1 == *piVar6) {
            FUN_00ff1fb0(this_00,iVar7);
            if (*piVar1 == piVar1[1]) {
              if (DAT_0167a60c == (undefined4 *)0x0) {
                puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
                if (puVar4 == (undefined4 *)0x0) {
                  DAT_0167a60c = (undefined4 *)0x0;
                }
                else {
                  DAT_0167a60c = FUN_00ae5c30(puVar4);
                }
              }
              puVar4 = DAT_0167a60c;
              iVar8 = FUN_00ff0420((int)this_00);
              uVar3 = SP_cGameplayMarkerView_HasMarker(puVar4,iVar8);
              if ((char)uVar3 == '\0') {
                FUN_00b8df80(*(void **)((int)this + 0x13c),local_4);
              }
            }
            bVar9 = *(int *)(*(int *)((int)this + 0x13c) + 0x15c) ==
                    *(int *)(*(int *)((int)this + 0x13c) + 0x160);
            goto LAB_00c712f5;
          }
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 < iVar2);
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar8);
  }
  bVar9 = *(int *)(*(int *)((int)this + 0x13c) + 0x15c) ==
          *(int *)(*(int *)((int)this + 0x13c) + 0x160);
LAB_00c712f5: ;
  if (bVar9) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar4 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar4);
      }
    }
    uVar5 = FUN_00ae3740((int)DAT_0167a60c);
    if ((char)uVar5 == '\0') {
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x43f2583,0,0,0);
      FUN_00c706d0(*(int **)((int)this + 0x13c),1);
    }
  }
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00c71370 @ 0x00c71370 (SporeApp(V2).c:1357913)
void FUN_00c71370(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)this + 0x13c);
  iVar3 = 0;
  iVar2 = *(int *)(iVar1 + 0x174) - *(int *)(iVar1 + 0x170) >> 2;
  if (0 < iVar2) {
    piVar4 = *(int **)(iVar1 + 0x170);
    do {
      if (*piVar4 == param_1) {
        FUN_00b8dfe0(*(void **)((int)this + 0x13c),iVar3);
        return;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

// FUN_00c713c0 @ 0x00c713c0 (SporeApp(V2).c:1357940)
void FUN_00c713c0(void *this, int *param_1)
{
  if (*(void **)((int)this + 0x13c) != (void *)0x0) {
    FUN_00b8dde0(*(void **)((int)this + 0x13c),param_1);
  }
  return;
}

// FUN_00c713e0 @ 0x00c713e0 (SporeApp(V2).c:1357951) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c713e0_ghidra(int param_1)
{
  return (undefined4)FUN_00b8d8e0(*(int *)(param_1 + 0x13c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71400 @ 0x00c71400 (SporeApp(V2).c:1357960)
bool FUN_00c71400(void *this, uint param_1)
{
  if (param_1 < 5) {
    return (*(uint *)((int)this + 0x1bc) & 1 << ((byte)param_1 & 0x1f)) != 0;
  }
  return false;
}

// FUN_00c71430 @ 0x00c71430 (SporeApp(V2).c:1357971)
void FUN_00c71430(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  
  if (param_1 < 5) {
    uVar1 = 1 << ((byte)param_1 & 0x1f);
    if (param_2 != '\0') {
      *(uint *)((int)this + 0x1bc) = *(uint *)((int)this + 0x1bc) | uVar1;
      return;
    }
    *(uint *)((int)this + 0x1bc) = *(uint *)((int)this + 0x1bc) & ~uVar1;
  }
  return;
}

// FUN_00c71460 @ 0x00c71460 (SporeApp(V2).c:1357989)
undefined4 FUN_00c71460(int param_1)
{
  return *(undefined4 *)(param_1 + 0x138);
}

// FUN_00c71470 @ 0x00c71470 (SporeApp(V2).c:1357997) [vcall_this]
int FUN_00c71470(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 0)) {
    return iVar1;
  }
  if ((*(int **)(param_1 + 0x18c) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x18c) + 0xac))((void *)(*(int *)(param_1 + 0x18c))), iVar1 == 0)) {
    if (*(int *)(param_1 + 0x188) == 0) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x188) + 0x70) + 0xac))((void *)(*(int *)(param_1 + 0x188) + 0x70));
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x188) + 0x70);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x18c);
  }
  iVar1 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
  return iVar1 + 8;
}

// FUN_00c714f0 @ 0x00c714f0 (SporeApp(V2).c:1358027) [vcall_this]
void FUN_00c714f0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1c0);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)((int)this + 0x1c0) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c71530 @ 0x00c71530 (SporeApp(V2).c:1358047)
undefined4 FUN_00c71530(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1c0);
}

// FUN_00c71540 @ 0x00c71540 (SporeApp(V2).c:1358055) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c71540_ghidra(int param_1)
{
  return (undefined4)FUN_00b8dac0(*(int *)(param_1 + 0x13c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71550 @ 0x00c71550 (SporeApp(V2).c:1358064)
void FUN_00c71550(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x13c) + 0x28) = param_1;
  return;
}

// FUN_00c71560 @ 0x00c71560 (SporeApp(V2).c:1358073)
void FUN_00c71560(void *this, uint param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)((int)this + 0x13c) + 0x2c);
  *puVar1 = *puVar1 & param_1;
  return;
}

// FUN_00c71570 @ 0x00c71570 (SporeApp(V2).c:1358085)
undefined4 * FUN_00c71570(undefined4 *param_1)
{
  FUN_00c89630(param_1);
  FUN_00b18660(param_1 + 0x35);
  *param_1 = &PTR_LAB_01472478;
  param_1[0x35] = &PTR_LAB_01472420;
  param_1[0x36] = &PTR_LAB_0147240c;
  param_1[0x42] = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  return param_1;
}

// FUN_00c71680 @ 0x00c71680 (SporeApp(V2).c:1358100) [vcall_this]
void FUN_00c71680(void *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)param_1 + 0x108);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x108) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x100) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0(param_1);
  return;
}

// FUN_00c716d0 @ 0x00c716d0 (SporeApp(V2).c:1358121) [vcall_this]
undefined4 FUN_00c716d0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x44462a6);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x44462a6);
    return uVar2;
  }
  return 0;
}

// FUN_00c716f0 @ 0x00c716f0 (SporeApp(V2).c:1358137) [vcall_this]
undefined4 FUN_00c716f0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x32f9778);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x32f9777);
    return uVar2;
  }
  return 0;
}

// FUN_00c71750 @ 0x00c71750 (SporeApp(V2).c:1358153) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c71750_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff0;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  undefined4 *puVar5;
  int *unaff_EBX;
  int *unaff_ESI;
  bool bVar6;
  int *piVar7;
  int **ppiVar8;
  
  piVar4 = param_1;
  piVar7 = *(int **)((int)this + 0x13c);
  if (param_1 != piVar7) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x13c) = piVar4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  uVar2 = XML_GetIdAttributeIndex_08d0e0((int)piVar4);
  *(undefined4 *)((int)this + 0x140) = uVar2;
  bVar6 = (*(byte *)(piVar4 + 0xb) & 0x21) != 0;
  iVar3 = FUN_00b8dab0((int)piVar4);
  if ((iVar3 == 5) && (bVar6)) {
    FUN_00b8d920(*(void **)((int)this + 0x13c),'\0');
  }
  switch(piVar4[10]) {
  case 0: ;
    if (*(int *)((int)this + 0x13c) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x13c) + 0x98) = 1;
    }
  case 1: ;
    *(undefined4 *)((int)this + 0x184) = 0x3f800000;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
    cVar1 = '\0';
    *(undefined4 *)((int)this + 0x184) = 0x40a00000;
    piVar7 = piVar4;
    this_00 = (void *)FUN_00b3d3d0();
    FUN_0103ca40(this_00,piVar7,cVar1);
  }
  iVar3 = FUN_00b8dab0((int)piVar4);
  if ((((1 < iVar3) && (iVar3 = FUN_00b8dab0((int)piVar4), iVar3 < 6)) &&
      (piVar4[0x57] == piVar4[0x58])) && ((piVar4[0x5c] == piVar4[0x5d] && (!bVar6)))) {
    iVar3 = FUN_00b8dab0((int)piVar4);
    FUN_00b96f40(piVar4,iVar3);
  }
  FUN_00b8d910(*(int *)((int)this + 0x13c));
  if (*(int *)((int)this + 0x13c) != 0) {
    param_1 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar7 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    iVar3 = *piVar4;
    puVar5 = (undefined4 *)FUN_00b8dad0(*(int *)((int)this + 0x13c));
    ppiVar8 = &param_1;
    (**(code **)(iVar3 + 0x2c))(*puVar5,0x34d97fa);
    if (unaff_EBX != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x58cbb75,&stack0xfffffff0);
      if ((cVar1 != '\0') && (*(short *)((int)ppiVar8 + 0x12) == 10)) {
        puVar5 = FUN_0041ea00(ppiVar8);
        *(undefined4 *)((int)this + 0x1c4) = *puVar5;
      }
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
    }
  }
  return;
}

// FUN_00c71910 @ 0x00c71910 (SporeApp(V2).c:1358241) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c71910_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_EDI;
  int *piVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if (*(void **)((int)this + 0x154) != (void *)0x0) {
    FUN_00c7e280(*(void **)((int)this + 0x154),this);
  }
  if (*(int *)((int)this + 0x13c) != 0) {
    local_8[0] = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar5 = local_8[0];
    if (local_8[0] != (int *)0x0) {
      local_8[0] = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    iVar1 = *piVar3;
    puVar4 = (undefined4 *)FUN_00b8dad0(*(int *)((int)this + 0x13c));
    (**(code **)(iVar1 + 0x2c))(*puVar4,0x34d97fa);
    if (unaff_EDI != (int *)0x0) {
      piVar5 = (int *)&stack0xfffffff0;
      cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x58cbb75);
      if ((cVar2 != '\0') && (GHIDRA_PART(ushort, param_2, 2) == 10)) {
        puVar4 = FUN_0041ea00(local_8);
        *(undefined4 *)((int)this + 0x1c4) = *puVar4;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  return;
}
#undef local_8

// FUN_00c719d0 @ 0x00c719d0 (SporeApp(V2).c:1358283) [ci_lift, code_label, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00c719d0_ghidra(void *this, int param_1)
{
  extern uint LAB_00c71a3f();
  bool bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)((int)this + 0x158);
  if (iVar7 == param_1) {
    return GHIDRA_UNKNOWN_RET;
  }
  bVar1 = false;
  if (param_1 == 3) {
    if (iVar7 != 2) goto LAB_00c71a3f;
    if ((*(int **)((int)this + 0x18c) != (int *)0x0) &&
       (puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x18c) + 0xac))((void *)(*(int *)((int)this + 0x18c))),
       puVar2 != (undefined4 *)0x0)) {
      FUN_00571d90(puVar2);
    }
  }
  else {
    if ((((param_1 != 2) || (iVar7 != 3)) || (*(int **)((int)this + 0x18c) == (int *)0x0)) ||
       (puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x18c) + 0xac))((void *)(*(int *)((int)this + 0x18c))),
       puVar2 == (undefined4 *)0x0)) goto LAB_00c71a3f;
    FUN_007d44a0(puVar2);
  }
  bVar1 = true;
LAB_00c71a3f: ;
  *(int *)((int)this + 0x158) = param_1;
  *(uint *)((int)this + 0x1bc) = *(uint *)((int)this + 0x1bc) | 4;
  if (!bVar1) {
    if ((param_1 == 0) || (param_1 == 3)) {
      if (*(int *)((int)this + 0x18c) != 0) {
        piVar6 = (int *)(*(int *)((int)this + 0x18c) + 0xd4);
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar6);
        piVar6 = *(int **)((int)this + 0x18c);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x18c) = 0;
          (**(code **)(*piVar6 + 0xc0))((void *)(piVar6));
        }
      }
    }
    else {
      piVar6 = (int *)((int)this + 0x18c);
      if (*(int *)((int)this + 0x18c) == 0) {
        pvVar3 = (void *)FUN_00b3d300();
        piVar4 = (int *)FUN_00c716d0(pvVar3);
        FUN_00c70110(piVar6,piVar4);
        iVar7 = *(int *)*piVar6;
        uVar5 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
        (**(code **)(iVar7 + 0x38))(uVar5);
        FUN_00c70110((void *)(*piVar6 + 0x108),this);
      }
    }
    if (param_1 == 1) {
      piVar6 = (int *)((int)this + 0x188);
      if ((*(int *)((int)this + 0x188) == 0) &&
         ((*(int *)((int)this + 0x13c) == 0 || (*(int *)(*(int *)((int)this + 0x13c) + 0x28) != 0)))
         ) {
        pvVar3 = (void *)FUN_00b3d300();
        piVar4 = (int *)FUN_00c716f0(pvVar3);
        FUN_00b5f950(piVar6,piVar4);
        pvVar3 = (void *)*piVar6;
        uVar5 = (**(code **)(*(int *)this + 0x2c))((void *)(this), *(float *)((int)this + 0x184) * 5.0);
        FUN_00c3f160(pvVar3,uVar5);
        FUN_00c3f1b0((void *)*piVar6,0x42480000,0x7f7fffff);
        iVar7 = FUN_00c70880((int)this);
        if (iVar7 == 1) {
          uVar5 = 0x3e75c28f;
        }
        else {
          uVar5 = 0x3da3d70a;
        }
        *(undefined4 *)(*piVar6 + 0x240) = uVar5;
        FUN_00c3f2d0((void *)*piVar6,(int *)((int)this + 0xd4));
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      piVar6 = *(int **)((int)this + 0x188);
      if (piVar6 != (int *)0x0) {
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar6);
        piVar6 = *(int **)((int)this + 0x188);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x188) = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71bf0 @ 0x00c71bf0 (SporeApp(V2).c:1358384) [frame, vcall_this, vcall_this_var]
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(undefined4 *)GIMG(0x1693efc))
#define DAT_01693f00 (*(undefined4 *)GIMG(0x1693f00))
#define DAT_01693f04 (*(undefined4 *)GIMG(0x1693f04))
void FUN_00c71bf0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x68);
  code *pcVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  piVar4 = (int *)FUN_01021260();
  if (piVar4 == this) {
    *param_1 = DAT_01693efc;
    param_1[1] = DAT_01693f00;
    param_1[2] = DAT_01693f04;
    return;
  }
  local_36 = 0;
  local_38 = 0;
  FUN_0041cb40(local_24,&DAT_016944bc);
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  puVar6 = FUN_0059c190(auStack_5c,pfVar5);
  sVar3 = local_36;
  uVar2 = local_38;
  pcVar1 = *(code **)(*piVar4 + 0x2c);
  puVar8 = local_24;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  uStack_28 = DAT_01578c18;
  puVar6 = (undefined4 *)(*pcVar1)((void *)(piVar4));
  uStack_30 = puVar6[1];
  uStack_34 = *puVar6;
  uStack_2c = puVar6[2];
  local_38 = uVar2 | 6;
  local_36 = sVar3 + 3;
  pfVar5 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  fStack_68 = *pfVar5;
  fStack_64 = pfVar5[1];
  fStack_60 = pfVar5[2];
  FUN_004ff6d0(&local_38,&fStack_68);
  *param_1 = fStack_68;
  param_1[1] = fStack_64;
  param_1[2] = fStack_60;
  return;
}
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef auStack_5c
#undef local_38
#undef local_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(float *)GIMG(0x1693efc))
#define DAT_01693f00 (*(float *)GIMG(0x1693f00))
#define DAT_01693f04 (*(float *)GIMG(0x1693f04))

// FUN_00c71d30 @ 0x00c71d30 (SporeApp(V2).c:1358448) [ci_lift, frame, regvars, vcall_unknown_this]
float10 FUN_00c71d30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float unaff_ESI;
  undefined1 *puVar5;
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  if (*(int *)(param_1 + 0x13c) == 0) {
    return (float10)0.5;
  }
  fVar1 = *(float *)(*(int *)(param_1 + 0x13c) + 0xb8);
  if (0.0 <= fVar1) {
    return (float10)fVar1;
  }
  piVar3 = (int *)FUN_00f48a80();
  iVar2 = *piVar3;
  puVar5 = local_14;
  iVar4 = FUN_00b8d8e0(*(int *)(param_1 + 0x13c));
  (**(code **)(iVar2 + 8))(iVar4,puVar5);
  return (float10)unaff_ESI;
}
#undef local_14

// FUN_00c71da0 @ 0x00c71da0 (SporeApp(V2).c:1358476) [frame]
void FUN_00c71da0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  int iVar1;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  iVar1 = *(int *)((int)this + 0x13c);
  if ((iVar1 != 0) && (0.0 <= *(float *)(iVar1 + 0xb8))) {
    FUN_00fc20e0(&local_18,*(float *)(iVar1 + 0xb0),*(float *)(iVar1 + 0xb4));
    if (param_1 <= local_18) {
      param_1 = local_18;
    }
    if (local_14 <= param_1) {
      param_1 = local_14;
    }
    *(float *)(*(int *)((int)this + 0x13c) + 0xb8) = param_1;
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00c71e30 @ 0x00c71e30 (SporeApp(V2).c:1358499) [vcall_this]
undefined4 FUN_00c71e30(int param_1)
{
  int iVar1;
  uint uVar2;
  void *this;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar1 = FUN_00b8dab0(*(int *)(param_1 + 0x13c));
    if (iVar1 == 5) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0xd4) + 0x4c))((void *)(param_1 + 0xd4));
      this = (void *)FUN_00b3d2a0();
      uVar3 = FUN_00ba9370(this,uVar2);
      return uVar3;
    }
  }
  return 0;
}

// FUN_00c71e70 @ 0x00c71e70 (SporeApp(V2).c:1358521) [vcall_this]
undefined4 FUN_00c71e70(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x154) == 0) {
    this = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(this,0x3572e72);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x3572e6c);
    }
    piVar1 = *(int **)(param_1 + 0x154);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x154) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00c7e280(*(void **)(param_1 + 0x154),param_1);
    FUN_00c82f00(*(void **)(param_1 + 0x154));
  }
  return *(undefined4 *)(param_1 + 0x154);
}

// FUN_00c72030 @ 0x00c72030 (SporeApp(V2).c:1358609) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c72030_ghidra(int *param_1)
{
  extern uint LAB_00c72102();
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  float fVar13;
  char cVar14;
  char cStack_c;
  char local_8;
  
  iVar1 = FUN_01021260();
  iVar2 = FUN_00b8de30(*(int *)(iVar1 + 0x13c));
  uVar3 = png_get_error_ptr_240dc0(iVar2);
  switch(uVar3) {
  case 4: ;
  case 10: ;
  case 0xb: ;
    iVar2 = 1;
    break;
  case 5: ;
  case 7: ;
  case 8: ;
  case 9: ;
    iVar2 = 2;
    break;
  default: ;
    iVar2 = 0;
  }
  ppuVar4 = FUN_0102f810();
  fVar9 = FUN_0102f8c0((int)ppuVar4,iVar2);
  fVar13 = (float)fVar9;
  if ((*(int *)(iVar1 + 0x13c) == 0) || (iVar2 = FUN_00b8dab0(*(int *)(iVar1 + 0x13c)), iVar2 != 5))
  {
    pvVar6 = (void *)0x0;
LAB_00c720e6: ;
    local_8 = '\0';
  }
  else {
    uVar5 = (**(code **)(*(int *)(iVar1 + 0xd4) + 0x4c))((void *)(iVar1 + 0xd4));
    pvVar6 = (void *)FUN_00b3d2a0();
    pvVar6 = (void *)FUN_00ba9370(pvVar6,uVar5);
    if ((pvVar6 == (void *)0x0) ||
       (iVar2 = *(int *)(iVar1 + 0x13c), iVar7 = FUN_00c31730(pvVar6), iVar2 != iVar7))
    goto LAB_00c720e6;
    pvVar8 = (void *)FUN_01021300();
    local_8 = '\x01';
    if (pvVar6 != pvVar8) goto LAB_00c720e6;
  }
  if (pvVar6 != (void *)0x0) {
    pvVar8 = (void *)FUN_01021300();
    cStack_c = '\x01';
    if (pvVar6 == pvVar8) goto LAB_00c72102;
  }
  cStack_c = '\0';
LAB_00c72102: ;
  pvVar6 = *(void **)(iVar1 + 0x13c);
  iVar1 = 1;
  if (*(int *)((int)pvVar6 + 0x15c) != *(int *)((int)pvVar6 + 0x160)) {
    iVar1 = FUN_00b8dec0(pvVar6,0);
    iVar1 = *(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2;
  }
  cVar14 = '\x01';
  cVar12 = '\0';
  fVar11 = 3600.0;
  fVar10 = 0.0;
  fVar9 = FUN_00bf6fa0(param_1,'\0');
  return (undefined4)FUN_00c71f00((float)fVar9,fVar10,fVar11,local_8,cStack_c,cVar12,fVar13,iVar1,cVar14);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c72190 @ 0x00c72190 (SporeApp(V2).c:1358691) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00c72190_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00c72263();
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  float fVar16;
  int iVar17;
  char cVar18;
  int iStack_20;
  char local_1c;
  char cStack_18;
  char cStack_c;
  
  if (*(char *)((int)this + 0x1b8) != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = FUN_00b8de30(*(int *)((int)this + 0x13c));
  uVar3 = png_get_error_ptr_240dc0(iVar2);
  switch(uVar3) {
  case 4: ;
  case 10: ;
  case 0xb: ;
    iVar2 = 1;
    break;
  case 5: ;
  case 7: ;
  case 8: ;
  case 9: ;
    iVar2 = 2;
    break;
  default: ;
    iVar2 = 0;
  }
  ppuVar4 = FUN_0102f810();
  fVar10 = FUN_0102f8c0((int)ppuVar4,iVar2);
  if ((*(int *)((int)this + 0x13c) == 0) ||
     (iVar2 = FUN_00b8dab0(*(int *)((int)this + 0x13c)), iVar2 != 5)) {
LAB_00c722aa: ;
    cVar13 = '\0';
  }
  else {
    uVar5 = (**(code **)(*(int *)((int)this + 0xd4) + 0x4c))((void *)((int)this + 0xd4));
    pvVar6 = (void *)FUN_00b3d2a0();
    pvVar6 = (void *)FUN_00ba9370(pvVar6,uVar5);
    if ((pvVar6 == (void *)0x0) ||
       (iVar2 = *(int *)((int)this + 0x13c), iVar7 = FUN_00c31730(pvVar6), iVar2 != iVar7))
    goto LAB_00c722aa;
    iVar2 = *(int *)((int)this + 0x13c);
    local_1c = '\x01';
    iVar7 = FUN_00c31730(pvVar6);
    cStack_18 = '\x01';
    cVar13 = '\x01';
    if (iVar2 == iVar7) goto LAB_00c72263;
  }
  local_1c = cVar13;
  cStack_18 = '\0';
LAB_00c72263: ;
  iVar2 = FUN_00b8e040(*(void **)((int)this + 0x13c),DAT_016941dc);
  cStack_c = (char)iVar2;
  iVar2 = *(int *)(*(int *)((int)this + 0x13c) + 0x160) -
          *(int *)(*(int *)((int)this + 0x13c) + 0x15c) >> 2;
  iStack_20 = 0;
  if (0 < iVar2) {
    do {
      iVar7 = FUN_00b8dec0(*(void **)((int)this + 0x13c),iStack_20);
      iVar8 = 0;
      iVar9 = *(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c) >> 2;
      if (0 < iVar9) {
        do {
          pvVar6 = *(void **)(*(int *)(iVar7 + 0x3c) + iVar8 * 4);
          iVar1 = *(int *)((int)pvVar6 + 0x2c);
          cVar18 = '\0';
          fVar12 = param_1;
          fVar16 = (float)fVar10;
          iVar17 = iVar9;
          cVar13 = cStack_18;
          cVar14 = local_1c;
          cVar15 = cStack_c;
          fVar11 = FUN_00fd9410((int)pvVar6);
          fVar11 = FUN_00c71f00((float)iVar1,(float)fVar11,fVar12,cVar13,cVar14,cVar15,fVar16,iVar17
                                ,cVar18);
          FUN_00ff0350(pvVar6,(float)fVar11);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c72370 @ 0x00c72370 (SporeApp(V2).c:1358797) [vcall_this]
bool FUN_00c72370(int param_1)
{
  int iVar1;
  uint uVar2;
  void *this;
  int iVar3;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar1 = FUN_00b8dab0(*(int *)(param_1 + 0x13c));
    if (iVar1 == 5) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0xd4) + 0x4c))((void *)(param_1 + 0xd4));
      this = (void *)FUN_00b3d2a0();
      iVar1 = FUN_00ba9370(this,uVar2);
      iVar3 = FUN_01021300();
      return iVar1 == iVar3;
    }
  }
  iVar1 = FUN_01021300();
  return iVar1 == 0;
}

// FUN_00c723d0 @ 0x00c723d0 (SporeApp(V2).c:1358821) [vcall_this]
void FUN_00c723d0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x138);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
    piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 100);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(*(int *)(param_1 + 0x138) + 100) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    puVar1 = *(undefined4 **)(param_1 + 0x138);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x138) = 0;
      if (1 < (int)puVar1[0x10]) {
        puVar1[0x10] = puVar1[0x10] + -1;
        return;
      }
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
  }
  return;
}

// FUN_00c72450 @ 0x00c72450 (SporeApp(V2).c:1358850)
void FUN_00c72450(void *this, int param_1)
{
  FUN_00c723d0((int)this);
  FUN_00478db0((void *)((int)this + 0x138),param_1);
  return;
}

// FUN_00c72470 @ 0x00c72470 (SporeApp(V2).c:1358860) [vcall_this]
undefined4 * FUN_00c72470(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01472478;
  *(undefined4 *)((int)this + 0xd4) = &PTR_LAB_01472420;
  *(undefined ***)((int)this + 0xd8) = &PTR_LAB_0147240c;
  if (*(int **)((int)this + 0x108) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x108) + 0xc0))((void *)(*(int *)((int)this + 0x108)));
  }
  FUN_00b184c0((undefined4 *)((int)this + 0xd4));
  FUN_00c8a420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c724d0 @ 0x00c724d0 (SporeApp(V2).c:1358879) [vcall_this]
undefined4 FUN_00c724d0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3572e6c,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c72500 @ 0x00c72500 (SporeApp(V2).c:1358896) [vcall_this]
undefined4 FUN_00c72500(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x44462a6,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c72540 @ 0x00c72540 (SporeApp(V2).c:1358913)
uint * FUN_00c72540(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - (int)param_1) / 0xb0;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 0x2c] < *param_3) {
        param_1 = param_1 + iVar1 * 0x2c + 0x2c;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00c725a0 @ 0x00c725a0 (SporeApp(V2).c:1358935) [ci_lift, frame]
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(undefined4 *)GIMG(0x1693efc))
#define DAT_01693f00 (*(undefined4 *)GIMG(0x1693f00))
#define DAT_01693f04 (*(undefined4 *)GIMG(0x1693f04))
undefined4 * FUN_00c725a0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  FUN_00c89630(param_1);
  FUN_00b18660(param_1 + 0x35);
  *param_1 = &PTR_LAB_014725d0;
  param_1[0x35] = &PTR_LAB_01472578;
  param_1[0x36] = &PTR_LAB_01472568;
  param_1[0x42] = 0;
  pfVar1 = FUN_00453b20(local_24,(float *)&DAT_015787e4);
  FUN_0041cb40(param_1 + 0x43,pfVar1);
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = DAT_01693efc;
  param_1[0x53] = DAT_01693f00;
  param_1[0x54] = DAT_01693f04;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = &DAT_01667bae;
  param_1[0x57] = &_Src_01667bac;
  param_1[0x58] = &_Src_01667bac;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 100) = 1;
  FUN_00b63890(param_1 + 0x66);
  *(undefined1 *)(param_1 + 0x6e) = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  param_1[0x71] = 0xffd3d3d3;
  return param_1;
}
#undef local_24
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(float *)GIMG(0x1693efc))
#define DAT_01693f00 (*(float *)GIMG(0x1693f00))
#define DAT_01693f04 (*(float *)GIMG(0x1693f04))

// FUN_00c72770 @ 0x00c72770 (SporeApp(V2).c:1358982) [frame, vcall_this]
#undef DAT_016dda8c
#undef _DAT_016944e0
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
#define _DAT_016944e0 (*(undefined4 *)GIMG(0x16944e0))
void FUN_00c72770(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar6 = *(int *)((int)this + 0x13c);
  if ((iVar6 != 0) && (*(char *)(iVar6 + 0x98) == '\0')) {
    fVar8 = (float10)((param_1 / *(float *)(iVar6 + 0xa8)) * _DAT_016944e0 *
                      *(float *)(DAT_016dda8c + 0x14) * 0.5);
    fVar9 = (float10)fsin(fVar8);
    fVar12 = (float)fVar9;
    fVar8 = (float10)fcos(fVar8);
    fVar10 = *(float *)(iVar6 + 0x9c) * fVar12;
    fVar11 = *(float *)(iVar6 + 0xa0) * fVar12;
    fVar12 = *(float *)(iVar6 + 0xa4) * fVar12;
    fVar5 = (float)fVar8;
    pfVar7 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
    fVar1 = pfVar7[1];
    fVar2 = pfVar7[2];
    fVar3 = *pfVar7;
    fVar4 = pfVar7[3];
    fStack_c = fVar1 * fVar5 + fVar4 * fVar11 + (fVar3 * fVar12 - fVar2 * fVar10);
    fStack_8 = fVar2 * fVar5 + fVar4 * fVar12 + (fVar1 * fVar10 - fVar3 * fVar11);
    fStack_10 = fVar5 * fVar3 + fVar4 * fVar10 + (fVar2 * fVar11 - fVar1 * fVar12);
    fStack_4 = pfVar7[3] * fVar5 - (fVar1 * fVar11 + fVar2 * fVar12 + fVar3 * fVar10);
    fVar1 = 1.0 / SQRT(fStack_8 * fStack_8 +
                       fStack_c * fStack_c + fStack_10 * fStack_10 + fStack_4 * fStack_4);
    fStack_10 = fVar1 * fStack_10;
    fStack_c = fVar1 * fStack_c;
    fStack_8 = fVar1 * fStack_8;
    fStack_4 = fStack_4 * fVar1;
    (**(code **)(*(int *)this + 0x3c))((void *)(this), &fStack_10);
    return;
  }
  (**(code **)(*(int *)this + 0x3c))((void *)(this), &DAT_015787fc);
  return;
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016dda8c
#undef _DAT_016944e0
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_00c729b0 @ 0x00c729b0 (SporeApp(V2).c:1359037)
void FUN_00c729b0(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00ba2e50(*(int *)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    bVar3 = *param_2 < *puVar2;
    if ((*param_2 == *puVar2) && (bVar3 = param_2[2] < puVar2[2], param_2[2] == puVar2[2])) {
      bVar3 = param_2[1] < puVar2[1];
    }
    if (!bVar3) {
      *param_1 = puVar2;
      param_1[1] = puVar2 + 4;
      return;
    }
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  return;
}

// FUN_00c72a10 @ 0x00c72a10 (SporeApp(V2).c:1359064)
void FUN_00c72a10(void *this, undefined4 *param_1, undefined4 param_2)
{
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    if (param_1 != (undefined4 *)((int)this + 0x15c)) {
      FUN_00423650((undefined4 *)((int)this + 0x15c),(undefined2 *)*param_1,(undefined2 *)param_1[1]
                  );
    }
    *(undefined4 *)((int)this + 0x16c) = 0;
    return;
  }
  *(undefined4 *)((int)this + 0x16c) = param_2;
  if (*(undefined2 **)((int)this + 0x15c) != *(undefined2 **)((int)this + 0x160)) {
    **(undefined2 **)((int)this + 0x15c) = 0;
    *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x15c);
  }
  return;
}

// FUN_00c72a70 @ 0x00c72a70 (SporeApp(V2).c:1359085) [ci_lift, unknown_ret]
undefined4 FUN_00c72a70_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar2;
    while (puVar2 = puVar2 + -2, puVar2 != param_1) {
      puVar3[-2] = puVar2[-2];
      puVar3[-1] = puVar2[-1];
      puVar3 = puVar3 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = (int)puVar2 - *(int *)this >> 3;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iVar1 * 2;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00c72b1a;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 8,"Simulator",0);
LAB_00c72b1a: ;
  puVar3 = FUN_004554f0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
  }
  puVar3 = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar1 * 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c72c60 @ 0x00c72c60 (SporeApp(V2).c:1359143) [ci_lift, vcall_this]
void FUN_00c72c60_ghidra(void *this, void *param_1)
{
  int iVar1;
  uint uVar2;
  void *this_00;
  
  FUN_00ecdba0(*(int *)((int)this + 0x13c));
  FUN_005f9450(param_1,"\nPlanet Name: %S");
  if (*(int *)((int)this + 0x13c) != 0) {
    iVar1 = FUN_00b8dab0(*(int *)((int)this + 0x13c));
    if (iVar1 == 5) {
      uVar2 = (**(code **)(*(int *)((int)this + 0xd4) + 0x4c))((void *)((int)this + 0xd4));
      this_00 = (void *)FUN_00b3d2a0();
      iVar1 = FUN_00ba9370(this_00,uVar2);
      if (iVar1 != 0) {
        FUN_00c30eb0(iVar1);
        FUN_005f9450(param_1,"\nArchetype: %s\n");
      }
    }
  }
  return;
}

// FUN_00c72d00 @ 0x00c72d00 (SporeApp(V2).c:1359169)
int FUN_00c72d00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_00c72a70(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// FUN_00c72d70 @ 0x00c72d70 (SporeApp(V2).c:1359193)
bool FUN_00c72d70(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11c4);
  puVar2 = FUN_00c72540(*(uint **)((int)this + 0x11c0),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 0x2c)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    return *(char *)((int)puVar2 + 0xaa) != '\0';
  }
  return false;
}

// FUN_00c72dd0 @ 0x00c72dd0 (SporeApp(V2).c:1359212)
void FUN_00c72dd0(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 0x13c);
  puVar2 = *(undefined4 **)(iVar1 + 0xe8);
  if (puVar2 < *(undefined4 **)(iVar1 + 0xec)) {
    *(undefined4 **)(iVar1 + 0xe8) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
      return;
    }
  }
  else {
    FUN_00b96600((void *)(iVar1 + 0xe4),puVar2,&param_1);
  }
  return;
}

// FUN_00c72e10 @ 0x00c72e10 (SporeApp(V2).c:1359235) [frame, vcall_this]
void FUN_00c72e10(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  uint uVar1;
  short sVar2;
  size_t sVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  short *psVar7;
  short *psVar8;
  undefined *puVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  iVar12 = param_1[0x2d] - param_1[0x2c] >> 2;
  iVar11 = 0;
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_4c = this;
  if (0 < iVar12) {
    do {
      pvVar10 = *(void **)(param_1[0x2c] + iVar11 * 4);
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0x14,"Simulator/cVehicleData",0);
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00ff0db0(pvVar5,(int)pvVar10);
      }
      local_5c = puVar6;
      FUN_00a110b0(pvVar10,puVar6);
      if (local_10 < local_c) {
        puVar4 = local_10 + 1;
        if (local_10 != (undefined4 *)0x0) {
          *local_10 = puVar6;
        }
      }
      else {
        FUN_00b96600(&local_14,local_10,&local_5c);
        puVar4 = local_10;
      }
      local_10 = puVar4;
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar12);
  }
  local_58 = (int *)FUN_00bef6c0((int)param_1);
  local_28 = 0;
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_50 = local_58[1] - *local_58 >> 2;
  local_5c = (undefined4 *)0x0;
  if (0 < local_50) {
    do {
      pvVar10 = *(void **)(*local_58 + (int)local_5c * 4);
      local_54 = pvVar10;
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
      if (pvVar5 == (void *)0x0) {
        local_60 = (undefined4 *)0x0;
      }
      else {
        local_60 = FUN_00ff23b0(pvVar5,(int)pvVar10);
      }
      psVar7 = (short *)(**(code **)(*(int *)((int)pvVar10 + 0x34) + 4))((void *)((int)pvVar10 + 0x34));
      puStack_48 = (undefined *)0x0;
      puStack_44 = (undefined2 *)0x0;
      puStack_40 = (undefined2 *)0x0;
      sVar2 = *psVar7;
      psVar8 = psVar7;
      while (sVar2 != 0) {
        psVar8 = psVar8 + 1;
        sVar2 = *psVar8;
      }
      iVar11 = ((int)psVar8 - (int)psVar7 >> 1) * 2 >> 1;
      uVar1 = iVar11 + 1;
      if (uVar1 < 2) {
        puVar9 = &_Src_01667bac;
        puStack_40 = &DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        puVar9 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
        puStack_40 = (undefined2 *)(puVar9 + uVar1);
      }
      sVar3 = iVar11 * 2;
      puStack_48 = puVar9;
      puStack_44 = (undefined2 *)puVar9;
      memcpy(puVar9,psVar7,sVar3);
      puStack_44 = (undefined2 *)(puVar9 + sVar3);
      *puStack_44 = 0;
      FUN_00ff14f0(local_60,&puStack_48);
      if ((2 < (int)((int)puStack_40 - (int)puStack_48 & 0xfffffffeU)) &&
         (puStack_48 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_48);
      }
      psVar7 = (short *)(**(code **)(*(int *)((int)pvVar10 + 0x34) + 0xc))((void *)((int)pvVar10 + 0x34));
      puStack_38 = (undefined *)0x0;
      puStack_34 = (undefined2 *)0x0;
      puStack_30 = (undefined2 *)0x0;
      sVar2 = *psVar7;
      psVar8 = psVar7;
      while (sVar2 != 0) {
        psVar8 = psVar8 + 1;
        sVar2 = *psVar8;
      }
      iVar11 = ((int)psVar8 - (int)psVar7 >> 1) * 2 >> 1;
      uVar1 = iVar11 + 1;
      if (uVar1 < 2) {
        puVar9 = &_Src_01667bac;
        puStack_30 = &DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        puVar9 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
        puStack_30 = (undefined2 *)(puVar9 + uVar1);
      }
      sVar3 = iVar11 * 2;
      puStack_38 = puVar9;
      puStack_34 = (undefined2 *)puVar9;
      memcpy(puVar9,psVar7,sVar3);
      puStack_34 = (undefined2 *)(puVar9 + sVar3);
      *puStack_34 = 0;
      FUN_00ff1510(local_60,&puStack_38);
      if ((2 < (int)((int)puStack_30 - (int)puStack_38 & 0xfffffffeU)) &&
         (puStack_38 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_38);
      }
      pvVar10 = local_54;
      FUN_00bd81e0(local_54,local_60);
      local_54 = (void *)FUN_00bd81f0((int)pvVar10);
      if (local_24 < local_20) {
        puVar6 = local_24 + 1;
        if (local_24 != (undefined4 *)0x0) {
          *local_24 = local_54;
        }
      }
      else {
        FUN_00b96600(&local_28,local_24,&local_54);
        puVar6 = local_24;
      }
      local_24 = puVar6;
      local_5c = (undefined4 *)((int)local_5c + 1);
    } while ((int)local_5c < local_50);
  }
  iVar11 = 0;
  pvVar10 = (void *)DoAllocateBuckets_e68c90(0x50,"Simulator/cCivData",0);
  if (pvVar10 == (void *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = SP_cCivData_cCivData(pvVar10,param_1,&local_14,&local_28);
  }
  FUN_00b8eec0(*(void **)((int)local_4c + 0x13c),puVar6);
  iVar12 = param_1[0x2d] - param_1[0x2c] >> 2;
  if (0 < iVar12) {
    do {
      FUN_00c9eae0(*(void **)(param_1[0x2c] + iVar11 * 4),puVar6);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar12);
  }
  if ((local_28 != 0) && (*(int *)(local_28 + -4) != 0)) {
    FUN_00f47380(local_28);
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c73250 @ 0x00c73250 (SporeApp(V2).c:1359473) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c73250_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  void *this;
  
  uVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  return (undefined4)FUN_00c72d70(this,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c73270 @ 0x00c73270 (SporeApp(V2).c:1359489)
void FUN_00c73270(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 0x13c);
  puVar2 = *(undefined4 **)(iVar1 + 0xc0);
  if (puVar2 < *(undefined4 **)(iVar1 + 0xc4)) {
    *(undefined4 **)(iVar1 + 0xc0) = puVar2 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_004e3e10((void *)(iVar1 + 0xbc),puVar2,param_1);
  }
  return;
}

// FUN_00c732c0 @ 0x00c732c0 (SporeApp(V2).c:1359514)
void FUN_00c732c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 0x13c);
  puVar2 = *(undefined4 **)(iVar1 + 0xd4);
  if (puVar2 < *(undefined4 **)(iVar1 + 0xd8)) {
    *(undefined4 **)(iVar1 + 0xd4) = puVar2 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_004e3e10((void *)(iVar1 + 0xd0),puVar2,param_1);
  }
  return;
}

// FUN_00c73310 @ 0x00c73310 (SporeApp(V2).c:1359539)
void FUN_00c73310(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  FUN_0050f740((void *)(iVar1 + 0xbc),*(undefined4 **)(iVar1 + 0xbc),*(undefined4 **)(iVar1 + 0xc0))
  ;
  return;
}

// FUN_00c73330 @ 0x00c73330 (SporeApp(V2).c:1359552)
void FUN_00c73330(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  FUN_0050f740((void *)(iVar1 + 0xd0),*(undefined4 **)(iVar1 + 0xd0),*(undefined4 **)(iVar1 + 0xd4))
  ;
  return;
}

// FUN_00c73350 @ 0x00c73350 (SporeApp(V2).c:1359565) [frame]
undefined4 FUN_00c73350(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  FUN_00c729b0(this,&local_8,param_1);
  if (local_8 == local_4) {
    local_8 = *(undefined4 **)((int)this + 4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  if (local_8 != puVar1) {
    if (local_8 + 4 < puVar1) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(local_8 + 4,puVar1,local_8);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
    return 1;
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00c733b0 @ 0x00c733b0 (SporeApp(V2).c:1359589) [vcall_this]
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(undefined4 *)GIMG(0x1693efc))
#define DAT_01693f00 (*(undefined4 *)GIMG(0x1693f00))
#define DAT_01693f04 (*(undefined4 *)GIMG(0x1693f04))
void FUN_00c733b0(void *param_1)
{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)((int)param_1 + 0x188);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)((int)param_1 + 0x188);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x188) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)param_1 + 0x154);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)((int)param_1 + 0x154);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x154) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)((int)param_1 + 0x18c) != 0) {
    piVar2 = (int *)(*(int *)((int)param_1 + 0x18c) + 0xd4);
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)((int)param_1 + 0x18c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x18c) = 0;
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)param_1 + 0x1c0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x1c0) = 0;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)param_1 + 0x13c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x13c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *(undefined4 *)((int)param_1 + 0x148) = DAT_01693efc;
  *(undefined4 *)((int)param_1 + 0x14c) = DAT_01693f00;
  *(undefined4 *)((int)param_1 + 0x150) = DAT_01693f04;
  piVar2 = *(int **)((int)param_1 + 0x13c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x13c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)((int)param_1 + 0x170);
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != *(undefined4 **)((int)param_1 + 0x174)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0xc))((void *)(*puVar3), 1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)((int)param_1 + 0x174));
  }
  FUN_00533500(piVar2,(int *)*piVar2,*(int **)((int)param_1 + 0x174));
  FUN_00c723d0((int)param_1);
  piVar2 = *(int **)((int)param_1 + 0x100);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x100) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c8b2e0(param_1);
  return;
}
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(float *)GIMG(0x1693efc))
#define DAT_01693f00 (*(float *)GIMG(0x1693f00))
#define DAT_01693f04 (*(float *)GIMG(0x1693f04))

// FUN_00c73520 @ 0x00c73520 (SporeApp(V2).c:1359665)
undefined4 * FUN_00c73520(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *this_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  this_00 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = *(int *)((int)this + 0x13c);
  iVar4 = *(int *)(iVar2 + 0x160) - *(int *)(iVar2 + 0x15c) >> 2;
  param_1 = (undefined4 *)0x0;
  if (0 < iVar4) {
    do {
      piVar5 = (int *)FUN_005c65e0(*(int *)(*(int *)(iVar2 + 0x15c) + (int)param_1 * 4));
      iVar6 = 0;
      iVar7 = piVar5[1] - *piVar5 >> 2;
      if (0 < iVar7) {
        do {
          puVar3 = (undefined4 *)this_00[1];
          puVar1 = (undefined4 *)(*piVar5 + iVar6 * 4);
          if (puVar3 < (undefined4 *)this_00[2]) {
            this_00[1] = puVar3 + 1;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar1;
            }
          }
          else {
            FUN_00b96600(this_00,puVar3,puVar1);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < iVar4);
  }
  return this_00;
}

// FUN_00c735e0 @ 0x00c735e0 (SporeApp(V2).c:1359713) [frame]
uint * FUN_00c735e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar1 = *(uint **)this;
  puVar2 = *(uint **)((int)this + 4);
  puVar4 = (uint *)FUN_00d01260((int)puVar1,(int)puVar2,param_1);
  if ((puVar4 == puVar2) || (*param_1 < *puVar4)) {
    uVar3 = *param_1;
    local_4 = 0;
    puVar5 = puVar4;
    puVar6 = puVar2;
    if ((puVar4 != puVar2) && (uVar3 < *puVar4)) {
      puVar5 = puVar1;
      puVar6 = puVar4;
    }
    local_8 = uVar3;
    puVar4 = (uint *)FUN_00d01260((int)puVar5,(int)puVar6,&local_8);
    if ((puVar4 == puVar2) || (uVar3 < *puVar4)) {
      puVar4 = (uint *)FUN_00c72d00(this,puVar4,&local_8);
    }
  }
  return puVar4 + 1;
}
#undef local_8
#undef local_4

// FUN_00c73680 @ 0x00c73680 (SporeApp(V2).c:1359748) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c73680_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  
  puVar1 = param_1 + 0x35;
  *param_1 = &PTR_LAB_014725d0;
  *puVar1 = &PTR_LAB_01472578;
  param_1[0x36] = &PTR_LAB_01472568;
  puVar3 = param_1;
  this = (void *)FUN_00b3d2a0();
  FUN_00ba70d0(this,(int)puVar3);
  FUN_00c733b0(param_1);
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 0xc0))();
  }
  FUN_00b638b0(param_1 + 0x66);
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 0xc0))();
  }
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 4))();
  }
  FUN_004b5440(param_1 + 0x5c);
  iVar2 = param_1[0x57];
  if ((2 < (int)(param_1[0x59] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x55] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x55] + 4))();
  }
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  puVar3 = (undefined4 *)param_1[0x4e];
  if (puVar3 != (undefined4 *)0x0) {
    if (1 < (int)puVar3[0x10]) {
      puVar3[0x10] = puVar3[0x10] + -1;
      FUN_00b184c0(puVar1);
      FUN_00c8a420(param_1);
      return;
    }
    (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
  }
  FUN_00b184c0(puVar1);
  FUN_00c8a420(param_1);
  return;
}

// FUN_00c737a0 @ 0x00c737a0 (SporeApp(V2).c:1359802) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00c737a0_ghidra(void *param_1, uint param_2)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  float *pfVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define pfStack_a8 GHIDRA_FVAR(float *, 0xa8)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define aiStack_98 GHIDRA_FARR(int, [32], 0x98)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar3 = param_2;
  pvVar1 = (void *)FUN_00b8de30((int)param_1);
  FUN_00a16a90(pvVar1,uVar3);
  uVar3 = param_2;
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar1 = (void *)FUN_00ba9370(pvVar1,uVar3);
  iVar11 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c) >> 2;
  local_c4 = 0;
  if (iVar11 != 0) {
    do {
      pvVar2 = (void *)FUN_00b8dec0(param_1,local_c4);
      uVar3 = FUN_00ff0420((int)pvVar2);
      if (uVar3 != param_2) {
        FUN_0097d160(pvVar2,param_2);
        if (pvVar1 != (void *)0x0) {
          pfVar4 = FUN_00c32cd0(pvVar1,local_18);
          puVar5 = FUN_00b6e3d0(pfVar4);
          FUN_00fcc200(pvVar2,puVar5);
        }
        pvVar2 = (void *)FUN_010212a0();
        if ((param_1 == pvVar2) && (iVar6 = FUN_01021080(), iVar6 == 0)) {
          uVar15 = param_2;
          pvVar2 = (void *)FUN_00b3d300();
          piVar7 = FUN_00b25f40(pvVar2,uVar15);
          if (piVar7 != (int *)0x0) {
            pvVar2 = (void *)FUN_00b3d300();
            FUN_00b225d0(pvVar2,piVar7);
          }
          pvVar2 = (void *)FUN_00b3d300();
          piVar7 = FUN_00b25f40(pvVar2,uVar3);
          if ((piVar7 != (int *)0x0) &&
             ((**(code **)(*piVar7 + 0x48))((void *)(piVar7), param_2), pvVar1 != (void *)0x0)) {
            piVar7[0x10] = *(int *)((int)pvVar1 + 0x10);
            pfVar4 = FUN_00c32cd0(pvVar1,afStack_c);
            FUN_00bef8f0(piVar7,pfVar4);
            iVar6 = FUN_00c30c80((int)pvVar1);
            FUN_00bebdd0(piVar7,(undefined4 *)(iVar6 + 0x504));
            piVar8 = (int *)FUN_00bce4c0((int)pvVar1);
            FUN_00bf1f40(piVar7,piVar8);
            iVar6 = FUN_00b3d480();
            FUN_00ac8e90(iVar6);
          }
          pvVar2 = (void *)FUN_00b3d300();
          pcVar9 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                                0x18c43e8);
          iVar6 = *(int *)(pcVar9 + 8) - *(int *)(pcVar9 + 4) >> 2;
          local_cc = 0;
          if (0 < iVar6) {
            do {
              piVar8 = *(int **)(*(int *)(pcVar9 + 4) + local_cc * 4);
              (**(code **)(*piVar8 + 0x48))((void *)(piVar8), param_2);
              if ((pvVar1 == (void *)0x0) || (pvVar2 = (void *)FUN_01021300(), pvVar1 != pvVar2)) {
                uVar14 = 0;
              }
              else {
                uVar14 = 1;
              }
              (**(code **)(*piVar8 + 0x8c))((void *)(piVar8), uVar14);
              piVar10 = (int *)FUN_00c8e810((int)piVar8);
              iVar12 = 0;
              iVar13 = piVar10[1] - *piVar10 >> 2;
              if (0 < iVar13) {
                do {
                  (**(code **)(**(int **)(*piVar10 + iVar12 * 4) + 0x48))((void *)(*(int *)(*piVar10 + iVar12 * 4)), param_2);
                  FUN_00bfc6a0(*(int *)(*piVar10 + iVar12 * 4) + 0x120);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar13);
              }
              piStack_b0 = aiStack_98;
              pfStack_a8 = local_18;
              piStack_ac = piStack_b0;
              piStack_a0 = piStack_b0;
              FUN_00be5700(piVar8,&piStack_b0);
              iVar12 = 0;
              iVar13 = (int)piStack_ac - (int)piStack_b0 >> 2;
              if (0 < iVar13) {
                do {
                  (**(code **)(*(int *)piStack_b0[iVar12] + 0x48))(param_2);
                  FUN_00bfc6a0(piStack_b0[iVar12] + 0x588);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar13);
              }
              FUN_00bebdd0((void *)piVar8[0xc9],piVar7 + 0x31);
              piVar10 = piStack_ac;
              for (piVar8 = piStack_b0; piVar8 < piVar10; piVar8 = piVar8 + 1) {
                if ((int *)*piVar8 != (int *)0x0) {
                  (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
                }
              }
              if ((piStack_b0 != (int *)0x0) && (piStack_b0 != piStack_a0)) {
                FUN_00f47380((int)piStack_b0);
              }
              local_cc = local_cc + 1;
            } while (local_cc < iVar6);
          }
          pvVar2 = (void *)FUN_00b3d300();
          pcVar9 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,
                                0x18c6de8);
          iVar12 = *(int *)(pcVar9 + 8) - *(int *)(pcVar9 + 4) >> 2;
          iVar6 = 0;
          if (0 < iVar12) {
            do {
              (**(code **)(**(int **)(*(int *)(pcVar9 + 4) + iVar6 * 4) + 0x48))((void *)(*(int *)(*(int *)(pcVar9 + 4) + iVar6 * 4)), param_2);
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar12);
          }
          iVar6 = FUN_01002bd0();
          iVar6 = FUN_00b1fdb0(iVar6);
          if (iVar6 != 0) {
            FUN_00ff9520();
          }
        }
      }
      local_c4 = local_c4 + 1;
    } while (local_c4 != iVar11);
  }
  return;
}
#undef local_cc
#undef local_c4
#undef piStack_b0
#undef piStack_ac
#undef pfStack_a8
#undef piStack_a0
#undef aiStack_98
#undef local_18
#undef afStack_c

// FUN_00c73b40 @ 0x00c73b40 (SporeApp(V2).c:1359951)
undefined4 * FUN_00c73b40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c73680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
