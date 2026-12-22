/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00bcd690 @ 0x00bcd690 (SporeApp(V2).c:1255034) [frame, vcall_this]
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(undefined4 *)GIMG(0x168b66c))
#define DAT_0168b670 (*(undefined4 *)GIMG(0x168b670))
#define DAT_0168b674 (*(undefined4 *)GIMG(0x168b674))
void FUN_00bcd690(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  void *this_00;
  char cVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  cVar1 = (**(code **)(*(int *)((int)this + 0x34) + 0x48))((void *)((int)this + 0x34));
  if (cVar1 == '\0') {
    return;
  }
  if (param_1 == '\0') {
    if (param_2 != (int *)0x0) {
      return;
    }
    fVar6 = (float10)FUN_0059da80(1.0);
    if ((float10)0.33 <= fVar6) {
      return;
    }
    iVar5 = 1;
    param_2 = (int *)0x2;
  }
  else {
    iVar5 = 2;
    param_2 = (int *)0x5;
  }
  fVar11 = DAT_0168b674;
  fVar9 = DAT_0168b670;
  fVar7 = DAT_0168b66c;
  if (param_1 != '\x01') {
    if (*(int *)((int)this + 0x308) != *(int *)((int)this + 0x30c)) {
      iVar2 = FUN_00a68fb0(&DAT_01601760,
                           (*(int *)((int)this + 0x30c) - *(int *)((int)this + 0x308)) / 0x38);
      fVar8 = *(float *)(*(int *)((int)this + 0x308) + 4 + iVar2 * 0x38);
      iVar2 = *(int *)((int)this + 0x308) + iVar2 * 0x38;
      fVar10 = *(float *)(iVar2 + 8);
      fVar12 = *(float *)(iVar2 + 0xc);
      fVar6 = (float10)FUN_0059da80(5.0);
      fVar11 = (float)(fVar6 + (float10)4.0);
      fVar7 = *(float *)(iVar2 + 0x20) * fVar11;
      fVar9 = *(float *)(iVar2 + 0x24) * fVar11;
      fVar11 = *(float *)(iVar2 + 0x28) * fVar11;
      goto LAB_00bcd837;
    }
  }
  pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x20))((void *)((int)this + 0x120), auStack_c);
  pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fVar8 = *pfVar3 + *pfVar4;
  fVar10 = pfVar3[1] + pfVar4[1];
  fVar12 = pfVar3[2] + pfVar4[2];
LAB_00bcd837: ;
  iVar2 = FUN_00b3d480();
  this_00 = *(void **)(iVar2 + 0xbc);
  iVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  FUN_00d5cfd0(this_00,iVar5,param_2,iVar2,fVar8,fVar10,fVar12,fVar7,fVar9,fVar11);
  return;
}
#undef auStack_c
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(float *)GIMG(0x168b66c))
#define DAT_0168b670 (*(float *)GIMG(0x168b670))
#define DAT_0168b674 (*(float *)GIMG(0x168b674))

// FUN_00d91250 @ 0x00d91250 (SporeApp(V2).c:1529134)
void FUN_00d91250(void *param_1)
{
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
  FUN_00d5c580(*(void **)((int)param_1 + 0xfb8),param_1);
  return;
}

// FUN_00d91320 @ 0x00d91320 (SporeApp(V2).c:1529144) [vcall_this]
undefined4 FUN_00d91320(int *param_1)
{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_008e7f80((int)param_1);
  if (iVar2 != 2) {
    fVar1 = (float)param_1[0xe];
    fVar3 = (float10)(**(code **)(*param_1 + 0x58))((void *)(param_1));
    if ((float10)fVar1 != fVar3) {
      return 1;
    }
  }
  return 0;
}

// FUN_00d91360 @ 0x00d91360 (SporeApp(V2).c:1529164) [vcall_this]
undefined4 FUN_00d91360(int *param_1)
{
  float fVar1;
  float10 fVar2;
  
  fVar1 = (float)param_1[0xe];
  fVar2 = (float10)(**(code **)(*param_1 + 0x58))((void *)(param_1));
  if ((float10)fVar1 / fVar2 < (float10)0.5) {
    return 1;
  }
  return 0;
}

// FUN_00d91570 @ 0x00d91570 (SporeApp(V2).c:1529211) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d91570_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *in_stack_00000014;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
  FUN_00c14750(param_1,'\0');
  puVar1 = (undefined4 *)(**(code **)(param_1[0x30] + 0x5c))((void *)(param_1 + 0x30), auStack_c);
  puVar2 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  uVar6 = 0xa080e6cd;
  uVar5 = 0x499c0285;
  pvVar3 = (void *)FUN_00b3d4e0();
  piVar4 = (int *)FUN_00bc64a0(pvVar3,uVar5,uVar6,puVar2,puVar1);
  *in_stack_00000014 = (int)piVar4;
  if (piVar4 != (int *)0xffffffff) {
    cVar7 = '\0';
    pvVar3 = (void *)FUN_00b3d4e0();
    uVar5 = FUN_00bc4900(pvVar3,piVar4,param_1,cVar7);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return 0xffffff00;
}
#undef auStack_c

// FUN_00d917f0 @ 0x00d917f0 (SporeApp(V2).c:1529244) [vcall_this]
float * FUN_00d917f0(float *param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  
  pfVar4 = (float *)(**(code **)(*(int *)(param_2 + 0xc0) + 0x2c))((void *)(param_2 + 0xc0));
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  iVar5 = FUN_00c23e40(param_2);
  piVar6 = (int *)FUN_0095fa00(iVar5);
  iVar5 = *piVar6;
  fVar10 = 3.4028235e+38;
  uVar7 = piVar6[1] - iVar5 >> 5;
  uVar9 = 0;
  if (3 < (int)uVar7) {
    iVar8 = (uVar7 - 4 >> 2) + 1;
    pfVar4 = (float *)(iVar5 + 0x20);
    uVar9 = iVar8 * 4;
    do {
      fVar11 = (fVar3 - pfVar4[-6]) * (fVar3 - pfVar4[-6]) +
               (fVar1 - pfVar4[-8]) * (fVar1 - pfVar4[-8]) +
               (fVar2 - pfVar4[-7]) * (fVar2 - pfVar4[-7]);
      if (fVar11 < fVar10) {
        *param_1 = pfVar4[-8];
        param_1[1] = pfVar4[-7];
        param_1[2] = pfVar4[-6];
        fVar10 = fVar11;
      }
      fVar11 = (fVar3 - pfVar4[2]) * (fVar3 - pfVar4[2]) + (fVar1 - *pfVar4) * (fVar1 - *pfVar4) +
               (fVar2 - pfVar4[1]) * (fVar2 - pfVar4[1]);
      if (fVar11 < fVar10) {
        *param_1 = *pfVar4;
        param_1[1] = pfVar4[1];
        param_1[2] = pfVar4[2];
        fVar10 = fVar11;
      }
      fVar11 = (fVar3 - pfVar4[10]) * (fVar3 - pfVar4[10]) +
               (fVar1 - pfVar4[8]) * (fVar1 - pfVar4[8]) + (fVar2 - pfVar4[9]) * (fVar2 - pfVar4[9])
      ;
      if (fVar11 < fVar10) {
        *param_1 = pfVar4[8];
        param_1[1] = pfVar4[9];
        param_1[2] = pfVar4[10];
        fVar10 = fVar11;
      }
      fVar11 = (fVar3 - pfVar4[0x12]) * (fVar3 - pfVar4[0x12]) +
               (fVar1 - pfVar4[0x10]) * (fVar1 - pfVar4[0x10]) +
               (fVar2 - pfVar4[0x11]) * (fVar2 - pfVar4[0x11]);
      if (fVar11 < fVar10) {
        *param_1 = pfVar4[0x10];
        param_1[1] = pfVar4[0x11];
        param_1[2] = pfVar4[0x12];
        fVar10 = fVar11;
      }
      pfVar4 = pfVar4 + 0x20;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (uVar9 < uVar7) {
    pfVar4 = (float *)(uVar9 * 0x20 + iVar5);
    iVar5 = uVar7 - uVar9;
    do {
      fVar11 = (fVar3 - pfVar4[2]) * (fVar3 - pfVar4[2]) + (fVar1 - *pfVar4) * (fVar1 - *pfVar4) +
               (fVar2 - pfVar4[1]) * (fVar2 - pfVar4[1]);
      if (fVar11 < fVar10) {
        *param_1 = *pfVar4;
        param_1[1] = pfVar4[1];
        param_1[2] = pfVar4[2];
        fVar10 = fVar11;
      }
      pfVar4 = pfVar4 + 8;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return param_1;
}

// FUN_00d92560 @ 0x00d92560 (SporeApp(V2).c:1529337) [ci_lift, frame]
undefined4 FUN_00d92560_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = (float *)FUN_00d579a0(*(void **)((int)param_1 + 0xfb8),(int)param_1);
  local_c = *pfVar2;
  local_8 = pfVar2[1];
  local_4 = pfVar2[2];
  iVar1 = *(int *)((int)param_1 + 0xfb8);
  local_14 = *(float *)(iVar1 + 0x13c) - local_8;
  fVar4 = *(float *)(iVar1 + 0x140) - local_4;
  local_18 = *(float *)(iVar1 + 0x138) - local_c;
  local_10 = 1.0 / SQRT(local_18 * local_18 + fVar4 * fVar4 + local_14 * local_14 + 1e-08);
  local_18 = local_10 * local_18;
  local_14 = local_10 * local_14;
  local_10 = local_10 * fVar4;
  FUN_00c12310(param_1,(int *)0x2481db1);
  uVar3 = FUN_00c1c5c0(param_1,3,&local_c,&local_18,0x3f800000,0x40c00000);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d92880 @ 0x00d92880 (SporeApp(V2).c:1529402) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d92880_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined4 *in_stack_00000018;
  undefined4 uVar5;
  undefined4 uVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),1,0);
  *in_stack_00000018 = 0;
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  iVar1 = *(int *)((int)param_1 + 0xfb8);
  fStack_c = *(float *)(iVar1 + 0x1b0) - *pfVar2;
  fStack_8 = *(float *)(iVar1 + 0x1b4) - pfVar2[1];
  fVar4 = *(float *)(iVar1 + 0x1b8) - pfVar2[2];
  fStack_4 = 1.0 / SQRT(fVar4 * fVar4 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
  fStack_c = fStack_4 * fStack_c;
  fStack_8 = fStack_4 * fStack_8;
  fStack_4 = fStack_4 * fVar4;
  FUN_00c12310(param_1,(int *)0x2481db0);
  uVar6 = 0x40000000;
  pfVar2 = &fStack_c;
  uVar5 = 0x3f800000;
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  uVar5 = FUN_00c1c5c0(param_1,2,pfVar3,pfVar2,uVar5,uVar6);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d92990 @ 0x00d92990 (SporeApp(V2).c:1529438) [frame, vcall_this]
void FUN_00d92990(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  void *pvVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float fVar14;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),4,0);
  fVar12 = (float)puVar3[3];
  fVar14 = (float)puVar3[4];
  fVar1 = (float)puVar3[5];
  iVar4 = FUN_00c23e40(param_1);
  if ((((iVar4 == 0) || (param_2 == (float *)0x0)) || (*param_2 != fVar12)) ||
     ((param_2[1] != fVar14 || (param_2[2] != fVar1)))) {
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fVar10 = pfVar6[2] - fVar1;
    fVar9 = pfVar6[1] - fVar14;
    fVar11 = *pfVar6 - fVar12;
    fVar2 = 1.0 / SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
    fStack_18 = fVar2 * fVar11 * 6.0;
    fStack_14 = fVar9 * fVar2 * 6.0;
    fStack_10 = fVar10 * fVar2 * 6.0;
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fStack_24 = *pfVar6 + fStack_18;
    fStack_20 = pfVar6[1] + fStack_14;
    fStack_1c = pfVar6[2] + fStack_10;
    piVar5 = (int *)FUN_00c23e40(param_1);
    if (piVar5 != (int *)0x0) {
      pfVar6 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
      fStack_18 = fStack_24 - *pfVar6;
      fStack_14 = fStack_20 - pfVar6[1];
      fStack_10 = fStack_1c - pfVar6[2];
      fVar9 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
      iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
      fVar2 = *(float *)(iVar4 + 600);
      fVar8 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
      fVar8 = (float10)fVar2 - fVar8;
      if (fVar8 < (float10)fVar9) {
        fVar9 = (float)fVar8 / fVar9;
        local_c = fStack_18 * fVar9;
        fStack_8 = fStack_14 * fVar9;
        fStack_4 = fStack_10 * fVar9;
        pfVar6 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
        fStack_24 = *pfVar6 + local_c;
        fStack_20 = pfVar6[1] + fStack_8;
        fStack_1c = pfVar6[2] + fStack_4;
      }
    }
    pfVar6 = &fStack_24;
    pfVar13 = &local_c;
    pvVar7 = (void *)FUN_00b3d350();
    pfVar6 = (float *)FUN_00b815a0(pvVar7,pfVar13,pfVar6);
    *param_3 = *pfVar6;
    param_3[1] = pfVar6[1];
    param_3[2] = pfVar6[2];
    *param_2 = fVar12;
    param_2[1] = fVar14;
    param_2[2] = fVar1;
  }
  else {
    iVar4 = FUN_00c23e40(param_1);
    piVar5 = (int *)FUN_0095fa00(iVar4);
    if (*piVar5 != piVar5[1]) {
      iVar4 = FUN_00a68fb0(&DAT_01601760,piVar5[1] - *piVar5 >> 5);
      pfVar6 = (float *)(iVar4 * 0x20 + *piVar5);
      fVar14 = 4.0;
      *param_3 = *pfVar6;
      fVar12 = 2.0;
      param_3[1] = pfVar6[1];
      param_3[2] = pfVar6[2];
      pfVar6 = &local_c;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar7,pfVar6,param_3,fVar12,fVar14);
      return;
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
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00d92cc0 @ 0x00d92cc0 (SporeApp(V2).c:1529539) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d92cc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *in_stack_00000018;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00d92990((int)param_1,(float *)(in_stack_00000018 + 2),local_c);
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),4,0);
  uVar1 = puVar2[6];
  *in_stack_00000018 = uVar1;
  in_stack_00000018[1] = uVar1;
  in_stack_00000018[5] = puVar2[7];
  iVar3 = FUN_00a68fb0(&DAT_01601760,3);
  FUN_00c12310(param_1,(int *)(iVar3 + 0x2481dc8));
  FUN_00c1c1d0(param_1,2,local_c,0x3f800000,0x40000000);
  FUN_00c1ad10(param_1,'\x01');
  piVar4 = (int *)FUN_00b5b800();
  if (piVar4 == (int *)&DAT_01654c05) {
    (**(code **)(*param_1 + 0x9c))((void *)(param_1), 4);
    piVar4 = (int *)FUN_01021090();
    if ((int *)in_stack_00000018[5] == piVar4) {
      iVar3 = FUN_00c23e40((int)param_1);
      piVar4 = (int *)0x0;
      if (iVar3 != 0) {
        iVar3 = FUN_00c23e40((int)param_1);
        piVar4 = (int *)(iVar3 + 0x2d0);
        *piVar4 = *piVar4 + 1;
      }
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_c

// FUN_00d92fb0 @ 0x00d92fb0 (SporeApp(V2).c:1529578) [ci_lift, frame, regvars]
uint FUN_00d92fb0_ghidra(void *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x18);
  uint in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *this;
  float *pfVar5;
  float fVar6;
  float fVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((param_4 & 0x400000) != 0) {
    iVar1 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if ((char)iVar1 != '\0') {
      iVar2 = FUN_00c23e40((int)param_1);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = FUN_00c23e40((int)param_1);
        piVar3 = (int *)FUN_0095fa00(iVar1);
        iVar1 = piVar3[1];
        if (*piVar3 != iVar1) {
          iVar1 = FUN_00a68fb0(&DAT_01601760,iVar1 - *piVar3 >> 5);
          pfVar4 = (float *)(iVar1 * 0x20 + *piVar3);
          local_18 = *pfVar4;
          fVar7 = 4.0;
          local_14 = pfVar4[1];
          fVar6 = 2.0;
          local_10 = pfVar4[2];
          pfVar4 = &local_18;
          pfVar5 = local_c;
          this = (void *)FUN_00b3d350();
          FUN_00b81780(this,pfVar5,pfVar4,fVar6,fVar7);
          iVar1 = FUN_00a68fb0(&DAT_01601760,3);
          FUN_00c12310(param_1,(int *)(iVar1 + 0x2481dc8));
          iVar1 = FUN_00c1c1d0(param_1,3,&local_18,0x3f800000,0x40000000);
        }
      }
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d93160 @ 0x00d93160 (SporeApp(V2).c:1529659) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d93160_ghidra(int *param_1)
{
  float fVar1;
  void *this;
  undefined4 uVar2;
  int iVar3;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  this = (void *)FUN_00c23e40((int)param_1);
  if (this == (void *)0x0) {
    return 0;
  }
  uVar2 = FUN_00c42e20(param_1 + 0x30);
  if ((char)uVar2 == '\0') {
    FUN_00c1c1d0(param_1,2,in_stack_00000018 + 1,0x40a00000,0x41200000);
    in_stack_00000018 = (float *)FUN_00c12310(param_1,(int *)0x2481db1);
  }
  else {
    fVar1 = *in_stack_00000018;
    *in_stack_00000018 = fVar1 + in_stack_00000020;
    if (5.0 < fVar1 + in_stack_00000020) {
      in_stack_00000018 = (float *)(**(code **)(*param_1 + 0x98))((void *)(param_1));
      if (in_stack_00000018 != (float *)0x5) {
        (**(code **)(*param_1 + 0x9c))((void *)(param_1), 5);
        iVar3 = FUN_00a68fb0(&DAT_01601760,3);
        FUN_00c12310(param_1,(int *)(iVar3 + 0x2481dda));
        iVar3 = FUN_00bd8190((int)this);
        uVar2 = FUN_00bd8170(this,iVar3 + 1);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
}

// FUN_00d932e0 @ 0x00d932e0 (SporeApp(V2).c:1529698) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d932e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd8;
  int iVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000018;
  float *pfVar6;
  float fVar7;
  int iVar8;
  float fVar9;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0xffffffff;
    in_stack_00000018[3] = 0xffffffff;
  }
  iVar1 = *(int *)((int)param_1 + 0xfb8);
  *(int *)(iVar1 + 0x9f4) = *(int *)(iVar1 + 0x9f4) + -1;
  iVar8 = 5;
  pfVar3 = &local_24;
  pvVar2 = (void *)(**(code **)(**(int **)(iVar1 + 0xaf0) + 0x6c))((void *)(*(int *)(iVar1 + 0xaf0)));
  FUN_00bec2d0(pvVar2,pfVar3,iVar8);
  fVar9 = 4.0;
  pfVar3 = &local_24;
  pfVar6 = afStack_c;
  fVar7 = 0.0;
  pvVar2 = (void *)FUN_00b3d350();
  pfVar3 = (float *)FUN_00b81780(pvVar2,pfVar6,pfVar3,fVar7,fVar9);
  local_24 = *pfVar3;
  fStack_20 = pfVar3[1];
  fStack_1c = pfVar3[2];
  piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0xaf0) + 0x6c))((void *)(*(int *)(iVar1 + 0xaf0)));
  (**(code **)(*piVar4 + 0x70))((void *)(piVar4), auStack_18);
  FUN_00c12310(param_1,(int *)0x2481db0);
  uVar5 = FUN_00c1c5c0(param_1,3,(float *)&stack0xffffffd8,&fStack_1c,0x3f000000,0x40000000);
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef auStack_18
#undef afStack_c

// FUN_00d93670 @ 0x00d93670 (SporeApp(V2).c:1529747) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d93670_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  void *this;
  undefined4 uVar3;
  float fVar4;
  undefined1 *in_stack_00000018;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (undefined1 *)0x0) {
    *(undefined4 *)(in_stack_00000018 + 4) = 0;
  }
  pfVar2 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  this = (void *)FUN_00afad70((void *)(param_1[0x3ee] + 0x1bc),pfVar2);
  if (this != (void *)0x0) {
    FUN_00afa030(this,param_1);
    FUN_00c12310(param_1,(int *)0x2481db0);
    iVar1 = param_1[0x3ee];
    fStack_c = *(float *)(iVar1 + 0x1d0) - *(float *)((int)this + 0xc);
    fStack_8 = *(float *)(iVar1 + 0x1d4) - *(float *)((int)this + 0x10);
    fVar4 = *(float *)(iVar1 + 0x1d8) - *(float *)((int)this + 0x14);
    fStack_4 = 1.0 / SQRT(fVar4 * fVar4 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
    fStack_c = fStack_4 * fStack_c;
    fStack_8 = fStack_4 * fStack_8;
    fStack_4 = fStack_4 * fVar4;
    FUN_00c1c5c0(param_1,2,(float *)((int)this + 0xc),&fStack_c,0x3f800000,0x40000000);
    uVar3 = FUN_00c1ad10(param_1,'\x01');
    *in_stack_00000018 = 1;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d93880 @ 0x00d93880 (SporeApp(V2).c:1529815) [ci_lift, frame, vcall_this]
undefined4 FUN_00d93880_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  void *this;
  undefined4 uVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  uVar3 = *(uint *)((int)param_1 + 0xfb8);
  fVar2 = *(float *)(uVar3 + 0xa24);
  if (fVar2 <= 0.0) {
    return uVar3 & 0xffffff00;
  }
  local_3c = *(float *)(uVar3 + 0xa14);
  local_38 = *(float *)(uVar3 + 0xa18);
  local_34 = *(float *)(uVar3 + 0xa1c);
  piVar1 = (int *)((int)param_1 + 0xc0);
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_30 = *pfVar4;
  fStack_48 = local_3c - fStack_30;
  fStack_2c = pfVar4[1];
  fStack_44 = local_38 - fStack_2c;
  fStack_28 = pfVar4[2];
  fStack_40 = local_34 - fStack_28;
  fStack_50 = SQRT(fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_48 * fStack_48) - fVar2;
  if (fStack_50 < 0.1) {
    fStack_48 = fStack_30 - local_3c;
    fStack_40 = fStack_28 - local_34;
    fStack_44 = fStack_2c - local_38;
    fStack_4c = 1.0 / SQRT(fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_48 * fStack_48 +
                           1e-08);
    fStack_24 = fStack_4c * fStack_48;
    fStack_20 = fStack_44 * fStack_4c;
    fStack_1c = fStack_40 * fStack_4c;
    fVar8 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    fStack_4c = (float)(fVar8 + (float10)fVar2);
    fStack_48 = fStack_24 * fStack_4c + local_3c;
    fStack_44 = fStack_20 * fStack_4c + local_38;
    fStack_40 = fStack_1c * fStack_4c + local_34;
    piVar5 = (int *)FUN_00c23e40((int)param_1);
    pfVar4 = (float *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), auStack_18);
    fStack_28 = fStack_4c - *pfVar4;
    fStack_24 = fStack_48 - pfVar4[1];
    fStack_20 = fStack_44 - pfVar4[2];
    fStack_50 = SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_28 * fStack_28);
    piVar5 = (int *)FUN_00c23e40((int)param_1);
    iVar6 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    if (*(float *)(iVar6 + 600) < fStack_50) {
      fStack_50 = fStack_50 - *(float *)(iVar6 + 600);
      piVar5 = (int *)FUN_00c23e40((int)param_1);
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), &fStack_1c);
      fStack_28 = *pfVar4 - fStack_4c;
      fStack_24 = pfVar4[1] - fStack_48;
      fStack_20 = pfVar4[2] - fStack_44;
      pfVar4 = FUN_00449c20(&fStack_10,&fStack_28);
      fStack_4c = *pfVar4 * fStack_50 + fStack_4c;
      fStack_48 = pfVar4[1] * fStack_50 + fStack_48;
      fStack_44 = pfVar4[2] * fStack_50 + fStack_44;
    }
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &fStack_4c);
  }
  if (fStack_50 < fVar2 * 0.2) {
    fVar11 = fStack_30 - local_3c;
    fVar9 = fStack_2c - local_38;
    fVar10 = fStack_28 - local_34;
    pfVar4 = &fStack_24;
    pfVar12 = &local_3c;
    fVar2 = 1.0 / SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
    fStack_24 = fVar2 * fVar11 * 7.0 + fStack_30;
    fStack_20 = fVar9 * fVar2 * 7.0 + fStack_2c;
    fStack_1c = fVar10 * fVar2 * 7.0 + fStack_28;
    this = (void *)FUN_00b3d350();
    FUN_00b815a0(this,pfVar12,pfVar4);
    pfVar4 = (float *)(*(int *)((int)param_1 + 0xfb8) + 0xa20);
    if (*pfVar4 <= 20.0 && *pfVar4 != 20.0) {
      FUN_00c1c1d0(param_1,2,&local_3c,0x3f800000,0x40000000);
      FUN_00c1ad10(param_1,fStack_50 < 0.5);
      uVar7 = FUN_00c12310(param_1,(int *)0x2481db0);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    FUN_00c1c1d0(param_1,2,&local_3c,0x3f800000,0x40000000);
    FUN_00c1ad10(param_1,'\x01');
    uVar7 = FUN_00c12310(param_1,(int *)0x2481dc8);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  uVar7 = FUN_00c42e20(piVar1);
  if ((char)uVar7 != '\0') {
    local_3c = local_3c - fStack_30;
    local_38 = local_38 - fStack_2c;
    local_34 = local_34 - fStack_28;
    FUN_00449c20(&fStack_24,&local_3c);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_c);
    if (pfVar4[1] * fStack_24 + pfVar4[2] * fStack_20 + fStack_28 * *pfVar4 < 0.8) {
      FUN_00c1ad10(param_1,'\0');
      uVar7 = FUN_00c1c5c0(param_1,2,&local_34,&fStack_28,0x3f800000,0x40000000);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    uVar7 = FUN_00c12190(param_1,(int *)0x2481de3);
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef auStack_18
#undef fStack_10
#undef auStack_c

// FUN_00d93fd0 @ 0x00d93fd0 (SporeApp(V2).c:1529945) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00d93fd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000018;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *this;
  undefined1 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  void *this_00;
  float10 fVar11;
  float10 fVar12;
  int *in_stack_00000018;
  undefined4 uVar13;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pcVar2 = (char *)in_stack_00000018;
  if (*(int *)((int)in_stack_00000018 + 0xc) == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(*(int *)((int)in_stack_00000018 + 0xc) + 0x120);
  }
  uVar3 = FUN_008e7f80((int)piVar10);
  if (uVar3 != 2) {
    in_stack_00000018 = (int *)piVar10[0xe];
    fVar11 = (float10)(**(code **)(*piVar10 + 0x58))((void *)(piVar10));
    fVar12 = (float10)ghidra_p2f((void *)(in_stack_00000018));
    uVar3 = (uint)CONCAT21(extraout_var,
                           (fVar12 == fVar11) << 6 | (NAN(fVar12) || NAN(fVar11)) << 2 | 2U |
                           fVar12 < fVar11) << 8;
    if (fVar12 != fVar11) {
      uVar3 = FUN_00c42e20(param_1 + 0x30);
      if ((char)uVar3 != '\0') {
        if (*pcVar2 != '\0') {
          *pcVar2 = '\0';
          iVar4 = FUN_00a68fb0(&DAT_01601760,10);
          if (iVar4 < 5) {
            uVar5 = FUN_00c12190(param_1,(int *)0x50f3406);
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          uVar5 = FUN_00c12190(param_1,(int *)0x50f3407);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        uVar3 = FUN_00c14ef0(param_1,DAT_01590c54,&stack0x00000018,-1,0);
        if ((char)uVar3 != '\0') {
          if (in_stack_00000018 != (int *)0xffffffff) {
            in_stack_00000018 = (int *)FUN_00c22830(param_1,(int)in_stack_00000018);
            uVar5 = FUN_00c24f40(param_1,0x13,in_stack_00000018);
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          this_00 = (void *)(*(int *)(pcVar2 + 4) * 100 + *(int *)(param_1[0x3ee] + 0x220));
          iVar1 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
          iVar6 = FUN_00a68fb0(&DAT_01601760,10);
          iVar4 = *(int *)(pcVar2 + 8);
          if (iVar6 < 5) {
            if (iVar4 == iVar1 + -1) {
              uVar3 = 0;
            }
            else {
              uVar3 = iVar4 + 1;
            }
          }
          else if (iVar4 == 0) {
            uVar3 = iVar1 - 1;
          }
          else {
            uVar3 = iVar4 - 1;
          }
          this = (char *)FUN_00af9ff0(this_00,uVar3);
          if (*this == '\0') {
            puVar7 = (undefined1 *)FUN_00af9ff0(this_00,*(uint *)(pcVar2 + 8));
            FUN_00afa0a0(puVar7);
            FUN_00afa030(this,param_1);
            *(uint *)(pcVar2 + 8) = uVar3;
          }
          pfVar8 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          fStack_c = *(float *)((int)this_00 + 0x14) - *pfVar8;
          fStack_8 = *(float *)((int)this_00 + 0x18) - pfVar8[1];
          fStack_4 = *(float *)((int)this_00 + 0x1c) - pfVar8[2];
          uVar13 = 0x40000000;
          pfVar8 = &fStack_c;
          uVar5 = 0x3f000000;
          pfVar9 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          FUN_00c1c5c0(param_1,2,pfVar9,pfVar8,uVar5,uVar13);
          uVar3 = FUN_00c24f40(param_1,0,(int *)0xffffffff);
          *pcVar2 = '\x01';
        }
      }
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d94260 @ 0x00d94260 (SporeApp(V2).c:1530050) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d94260_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  float *pfVar2;
  void *this;
  undefined4 uVar3;
  undefined1 *in_stack_00000018;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_00c23e40((int)param_1);
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_24 = *pfVar2;
  fStack_20 = pfVar2[1];
  fStack_1c = pfVar2[2];
  pfVar2 = &fStack_24;
  this = (void *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
  uVar3 = FUN_00bec140(this,pfVar2);
  if ((char)uVar3 != '\0') {
    pfVar2 = FUN_00d917f0(&fStack_18,(int)param_1);
    fStack_24 = *pfVar2;
    fStack_20 = pfVar2[1];
    fStack_1c = pfVar2[2];
  }
  pfVar2 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
  fStack_14 = pfVar2[1] - fStack_20;
  fStack_10 = pfVar2[2] - fStack_1c;
  fStack_18 = *pfVar2 - fStack_24;
  fStack_4 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14 +
                        1e-08);
  fStack_c = fStack_4 * fStack_18;
  fStack_8 = fStack_4 * fStack_14;
  fStack_4 = fStack_4 * fStack_10;
  uVar3 = FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_c,0x3f800000,0x40000000);
  *in_stack_00000018 = 1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d94610 @ 0x00d94610 (SporeApp(V2).c:1530100) [frame, vcall_this]
#undef _DAT_0169f204
#undef _DAT_0169f208
#define _DAT_0169f204 (*(undefined4 *)GIMG(0x169f204))
#define _DAT_0169f208 (*(undefined4 *)GIMG(0x169f208))
float10 FUN_00d94610(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  void *this;
  float *pfVar3;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x48))((void *)(param_1 + 0xc0));
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    this = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    FUN_007c3d30(this,&fStack_c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    if ((_DAT_0169f208 & 1) == 0) {
      _DAT_0169f208 = _DAT_0169f208 | 1;
      _DAT_0169f204 = 22500.0;
    }
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    if (_DAT_0169f204 <
        (fStack_4 - pfVar3[2]) * (fStack_4 - pfVar3[2]) +
        (fStack_8 - pfVar3[1]) * (fStack_8 - pfVar3[1]) +
        (fStack_c - *pfVar3) * (fStack_c - *pfVar3)) {
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_0169f204
#undef _DAT_0169f208

// FUN_00d94710 @ 0x00d94710 (SporeApp(V2).c:1530134) [ci_lift, frame, regvars, vcall_this]
uint FUN_00d94710_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  int *in_stack_00000018;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*in_stack_00000018 != *(int *)(*(uint *)((int)param_1 + 0xfb8) + 0xa54)) {
    return *(uint *)((int)param_1 + 0xfb8) & 0xffffff00;
  }
  if (in_stack_00000018[1] == 0) {
    iVar5 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if ((char)iVar5 != '\0') {
      piVar10 = (int *)FUN_00c23e40((int)param_1);
      (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
      pfVar9 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fStack_18 = *pfVar9;
      fStack_14 = pfVar9[1];
      fStack_10 = pfVar9[2];
      iVar5 = FUN_00c23e40((int)param_1);
      pvVar7 = (void *)FUN_00bd7f50(iVar5);
      iVar5 = FUN_00afad70(pvVar7,&fStack_18);
      if (iVar5 == 0) {
        uVar8 = FUN_00dc4c60((int *)(*(int *)((int)param_1 + 0xfb8) + 0xa54));
        return uVar8 & 0xffffff00;
      }
      in_stack_00000018[2] = *(int *)(iVar5 + 0xc);
      in_stack_00000018[3] = *(int *)(iVar5 + 0x10);
      in_stack_00000018[4] = *(int *)(iVar5 + 0x14);
      FUN_00c1ad10(param_1,'\0');
      iVar5 = FUN_00c1c1d0(param_1,2,in_stack_00000018 + 2,0x3f800000,0x40000000);
      in_stack_00000018[1] = 1;
    }
  }
  else {
    iVar5 = in_stack_00000018[1] + -1;
    if (iVar5 == 0) {
      uVar6 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
      if ((char)uVar6 != '\0') {
        iVar5 = FUN_00c23e40((int)param_1);
        pvVar7 = (void *)FUN_00bd7f50(iVar5);
        pvVar7 = (void *)FUN_00afad70(pvVar7,(float *)(in_stack_00000018 + 2));
        uVar8 = 0;
        if (pvVar7 != (void *)0x0) {
          (**(code **)(*(int *)(*in_stack_00000018 + 0x34) + 0x38))((void *)(*in_stack_00000018 + 0x34), in_stack_00000018 + 2);
          uVar8 = FUN_00afa030(pvVar7,(int *)*in_stack_00000018);
        }
        piVar10 = (int *)*in_stack_00000018;
        *in_stack_00000018 = 0;
        if (piVar10 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
        piVar10 = *(int **)(*(int *)((int)param_1 + 0xfb8) + 0xa54);
        *(undefined4 *)(*(int *)((int)param_1 + 0xfb8) + 0xa54) = 0;
        if (piVar10 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
        return uVar8 & 0xffffff00;
      }
      pfVar9 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      pfVar9 = (float *)(**(code **)(*(int *)(*in_stack_00000018 + 0x34) + 0x2c))((void *)(*in_stack_00000018 + 0x34));
      fStack_24 = *pfVar9 - fVar1;
      fStack_20 = pfVar9[1] - fVar2;
      fStack_1c = pfVar9[2] - fVar3;
      fVar11 = (float10)(**(code **)(*(int *)(*in_stack_00000018 + 0x34) + 0x74))((void *)(*in_stack_00000018 + 0x34));
      fVar4 = (float)(fVar11 + (float10)1.0);
      pfVar9 = FUN_00449c20(afStack_c,&fStack_24);
      fStack_18 = *pfVar9 * fVar4 + fVar1;
      fStack_14 = pfVar9[1] * fVar4 + fVar2;
      fStack_10 = pfVar9[2] * fVar4 + fVar3;
      uVar6 = (**(code **)(*(int *)(*in_stack_00000018 + 0x34) + 0x38))((void *)(*in_stack_00000018 + 0x34), &fStack_18);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d94f40 @ 0x00d94f40 (SporeApp(V2).c:1530367) [vcall_this]
float10 FUN_00d94f40(int param_1)
{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  
  pcVar5 = FUN_00d91320;
  pfVar1 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  iVar2 = FUN_00c23e40(param_1);
  piVar3 = (int *)FUN_00c8e810(iVar2);
  iVar2 = FUN_00d94d10(piVar3,pfVar1,pcVar5);
  if (iVar2 != 0) {
    uVar4 = FUN_00d58130(*(void **)(param_1 + 0xfb8),iVar2);
    if (uVar4 != 0xffffffff) {
      iVar2 = FUN_00af9fa0(uVar4 * 100 + *(int *)(*(int *)(param_1 + 0xfb8) + 0x220));
      if (iVar2 < 2) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00d952e0 @ 0x00d952e0 (SporeApp(V2).c:1530428) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d952e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  uint *puVar3;
  float *pfVar4;
  void *this;
  undefined4 uVar5;
  float *in_stack_00000018;
  float *pfVar6;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x4000,0);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  fVar1 = (float)puVar3[4];
  fVar2 = (float)puVar3[5];
  *in_stack_00000018 = (float)puVar3[3];
  in_stack_00000018[1] = fVar1;
  in_stack_00000018[2] = fVar2;
  in_stack_00000018[4] = (float)puVar3[6];
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x4000,0);
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_2c = in_stack_00000018[1] - fStack_20;
  fStack_1c = pfVar4[2];
  fStack_28 = in_stack_00000018[2] - fStack_1c;
  fStack_30 = *in_stack_00000018 - fStack_24;
  pfVar4 = &fStack_18;
  pfVar6 = afStack_c;
  fVar1 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_28 * fStack_28 + fStack_2c * fStack_2c + 1e-08);
  fStack_30 = fVar1 * fStack_30;
  fStack_2c = fStack_2c * fVar1;
  fStack_28 = fStack_28 * fVar1;
  fStack_18 = fStack_30 + fStack_24;
  fStack_14 = fStack_2c + fStack_20;
  fStack_10 = fStack_28 + fStack_1c;
  this = (void *)FUN_00b3d350();
  pfVar4 = (float *)FUN_00b815a0(this,pfVar6,pfVar4);
  fStack_30 = *pfVar4 - fStack_24;
  fStack_2c = pfVar4[1] - fStack_20;
  fStack_28 = pfVar4[2] - fStack_1c;
  fVar1 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
  fStack_30 = fVar1 * fStack_30;
  fStack_2c = fStack_2c * fVar1;
  fStack_28 = fStack_28 * fVar1;
  fStack_18 = fStack_30;
  fStack_14 = fStack_2c;
  fStack_10 = fStack_28;
  FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_30,0x3f800000,0x40000000);
  uVar5 = FUN_00c12310(param_1,(int *)0x2481db0);
  *(undefined1 *)(in_stack_00000018 + 3) = 1;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d97d40 @ 0x00d97d40 (SporeApp(V2).c:1530537) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00d97d40_ghidra(int param_1, int param_2, int param_3)
{
  FUN_00afae50((void *)(param_2 * 100 + 0x94 + param_1),param_3);
  return (undefined4)FUN_00acca00((int *)(param_1 + 0x15c + param_2 * 0x14),&param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d97d80 @ 0x00d97d80
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'int') @@ (**(code **)(*cStack00000014 + 4))((void *)(cStack00000014)); */
uint FUN_00d97d80_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d97d80_ghidra");
  return (uint)0;
}
#if 0
  int *piVar1;
  int iVar2;
  bool bVar3;
  uint in_EAX;
  void *this;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  void *this_00;
  undefined3 extraout_var;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  char cStack00000014;
  undefined3 uStack00000015;
  int *in_stack_00000018;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [3];
  
  piVar1 = in_stack_00000018;
  if (((uint)_cStack00000014 & 0x200) != 0) {
    return in_EAX & 0xffffff00;
  }
  iVar8 = in_stack_00000018[1] * 0x198 + 0x390 + param_1[0x3ee];
  this = (void *)FUN_00c23e40((int)param_1);
  iVar4 = FUN_00bd8d60(this,in_stack_00000018[1]);
  piVar9 = in_stack_00000018 + 1;
  in_stack_00000018 = (int *)iVar4;
  uVar5 = cCity_GetCultureTarget(this,*piVar9);
  if (*(int *)((int)in_stack_00000018 + 0x1d8) != 2) {
LAB_00d97fba:
    return uVar5 & 0xffffff00;
  }
  uVar6 = FUN_00c42e20(param_1 + 0x30);
  if ((char)uVar6 != '\0') {
    iVar4 = piVar1[2];
    iVar2 = *(int *)(iVar8 + 0x18c + iVar4 * 4);
    if (iVar2 != 0) {
      if (iVar4 == 0) {
        if (*(int *)(iVar8 + 0x188) == 0) {
          uVar5 = FUN_00d97d40(iVar8,0,(int)param_1);
          return uVar5 & 0xffffff00;
        }
        if (param_1[0x3fc] != *(int *)((int)in_stack_00000018 + 0x1dc)) {
          param_1[0x3fc] = *(int *)((int)in_stack_00000018 + 0x1dc);
        }
        pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
        this_00 = (void *)FUN_00afad70((void *)(iVar8 + 0xf8),pfVar7);
        if (this_00 != (void *)0x0) {
          FUN_00d97d40(iVar8,piVar1[2],(int)param_1);
          FUN_00afa030(this_00,param_1);
          *(int *)(iVar8 + 0x188) = *(int *)(iVar8 + 0x188) + -1;
          piVar9 = (int *)(iVar8 + 0x18c + piVar1[2] * 4);
          *piVar9 = *piVar9 + -1;
          FUN_00572660(&stack0x00000014,param_1);
          FUN_00e1c7f0((void *)(iVar8 + 0x170),(int *)&stack0x00000014);
          if (_cStack00000014 != (int *)0x0) {
            (**(code **)(*_cStack00000014 + 4))();
          }
          fStack_18 = *(float *)((int)this_00 + 0xc);
          fStack_14 = *(float *)((int)this_00 + 0x10);
          fStack_10 = *(float *)((int)this_00 + 0x14);
          pfVar7 = (float *)(**(code **)(*(int *)((int)in_stack_00000018 + 0x100) + 0x2c))();
          fStack_18 = *pfVar7 - fStack_18;
          fStack_14 = pfVar7[1] - fStack_14;
          fStack_10 = pfVar7[2] - fStack_10;
          FUN_00449c20(afStack_c,&fStack_18);
          FUN_00c12310(param_1,(int *)0x2481db0);
          FUN_00c1c5c0(param_1,2,(float *)((int)this_00 + 0xc),afStack_c,0x3e4ccccd,0x40000000);
          piVar1[2] = 1;
          *piVar1 = 0;
        }
      }
      else if (iVar2 != 0) {
        FUN_00d97d40(iVar8,iVar4,(int)param_1);
        iVar4 = piVar1[2];
        piVar1 = (int *)(iVar8 + 0x18c + iVar4 * 4);
        *piVar1 = *piVar1 + -1;
        return iVar8 + 0x18c + iVar4 * 4 & 0xffffff00;
      }
    }
  }
  _cStack00000014 = (int *)CONCAT31(uStack00000015,*piVar1 == 0);
  uVar6 = FUN_00c42e20(param_1 + 0x30);
  if ((char)uVar6 != '\0') {
    if (cStack00000014 == '\0') {
      bVar3 = thunk_FUN_00c0e170(param_1,0);
      uVar6 = CONCAT31(extraout_var,bVar3);
      if (!bVar3) goto LAB_00d980ca;
      if (piVar1[2] == 1) {
        uVar5 = FUN_00d97d40(iVar8,1,(int)param_1);
        goto LAB_00d97fba;
      }
    }
    else {
      *piVar1 = 1;
    }
    piVar9 = (int *)0x2d5f9c8;
    if (piVar1[2] == 0) {
      iVar8 = cCity_GetCultureTarget(this,piVar1[1]);
      fVar10 = FUN_009360d0((int *)&DAT_01601760);
      _cStack00000014 = (int *)(float)fVar10;
      if (*(float *)(iVar8 + 0x24) <= (float)_cStack00000014) {
        if (*(float *)(iVar8 + 0x28) + *(float *)(iVar8 + 0x24) <= (float)_cStack00000014) {
          iVar8 = FUN_00a68fb0(&DAT_01601760,4);
          piVar9 = *(int **)(&DAT_0147c118 + iVar8 * 4);
        }
        else {
          iVar8 = FUN_00a68fb0(&DAT_01601760,3);
          piVar9 = (int *)(iVar8 + 0x3dacc0a);
        }
      }
      else {
        fVar10 = FUN_009360d0((int *)&DAT_01601760);
        piVar9 = (int *)0x2d5f9bf;
        if ((float10)0.5 <= fVar10) {
          piVar9 = (int *)0x459365d;
        }
        FUN_00bd7c80((int)in_stack_00000018);
      }
    }
    else if (piVar1[2] == 1) {
      iVar8 = FUN_00a68fb0(&DAT_01601760,3);
      piVar9 = (int *)(iVar8 + 0x3dacc0a);
    }
    uVar6 = FUN_00c12310(param_1,piVar9);
  }
LAB_00d980ca:
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
#endif

// FUN_00d97d93 @ 0x00d97d93
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'int') @@ (**(code **)(*cStack0000002c + 4))((void *)(cStack0000002c)); */
uint FUN_00d97d93_ghidra(void)
{
  ghidra_unimplemented("FUN_00d97d93_ghidra");
  return (uint)0;
}
#if 0
  int iVar1;
  int *this;
  int *piVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined3 extraout_var;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  int *in_stack_0000001c;
  char cStack0000002c;
  undefined3 uStack0000002d;
  int *in_stack_00000030;
  
  piVar2 = in_stack_00000030;
  this = in_stack_0000001c;
  iVar9 = in_stack_00000030[1] * 0x198 + 0x390 + in_stack_0000001c[0x3ee];
  pvVar4 = (void *)FUN_00c23e40((int)in_stack_0000001c);
  in_stack_0000001c = pvVar4;
  iVar5 = FUN_00bd8d60(pvVar4,in_stack_00000030[1]);
  piVar10 = in_stack_00000030 + 1;
  in_stack_00000030 = (int *)iVar5;
  uVar6 = cCity_GetCultureTarget(pvVar4,*piVar10);
  if (*(int *)((int)in_stack_00000030 + 0x1d8) != 2) {
LAB_00d97fba:
    return uVar6 & 0xffffff00;
  }
  uVar7 = FUN_00c42e20(this + 0x30);
  if ((char)uVar7 != '\0') {
    iVar5 = piVar2[2];
    iVar1 = *(int *)(iVar9 + 0x18c + iVar5 * 4);
    if (iVar1 != 0) {
      if (iVar5 == 0) {
        if (*(int *)(iVar9 + 0x188) == 0) {
          uVar6 = FUN_00d97d40(iVar9,0,(int)this);
          return uVar6 & 0xffffff00;
        }
        if (this[0x3fc] != *(int *)((int)in_stack_00000030 + 0x1dc)) {
          this[0x3fc] = *(int *)((int)in_stack_00000030 + 0x1dc);
        }
        pfVar8 = (float *)(**(code **)(this[0x30] + 0x2c))();
        pvVar4 = (void *)FUN_00afad70((void *)(iVar9 + 0xf8),pfVar8);
        if (pvVar4 != (void *)0x0) {
          FUN_00d97d40(iVar9,piVar2[2],(int)this);
          FUN_00afa030(pvVar4,this);
          *(int *)(iVar9 + 0x188) = *(int *)(iVar9 + 0x188) + -1;
          piVar10 = (int *)(iVar9 + 0x18c + piVar2[2] * 4);
          *piVar10 = *piVar10 + -1;
          FUN_00572660(&stack0x0000002c,this);
          FUN_00e1c7f0((void *)(iVar9 + 0x170),(int *)&stack0x0000002c);
          if (_cStack0000002c != (int *)0x0) {
            (**(code **)(*_cStack0000002c + 4))();
          }
          (**(code **)(*(int *)((int)in_stack_00000030 + 0x100) + 0x2c))();
          FUN_00449c20((float *)&stack0x0000000c,(float *)&stack0x00000000);
          FUN_00c12310(this,(int *)0x2481db0);
          FUN_00c1c5c0(this,2,(float *)((int)pvVar4 + 0xc),(float *)&stack0x0000000c,0x3e4ccccd,
                       0x40000000);
          piVar2[2] = 1;
          *piVar2 = 0;
        }
      }
      else if (iVar1 != 0) {
        FUN_00d97d40(iVar9,iVar5,(int)this);
        iVar5 = piVar2[2];
        piVar10 = (int *)(iVar9 + 0x18c + iVar5 * 4);
        *piVar10 = *piVar10 + -1;
        return iVar9 + 0x18c + iVar5 * 4 & 0xffffff00;
      }
    }
  }
  _cStack0000002c = (int *)CONCAT31(uStack0000002d,*piVar2 == 0);
  uVar7 = FUN_00c42e20(this + 0x30);
  if ((char)uVar7 != '\0') {
    if (cStack0000002c == '\0') {
      bVar3 = thunk_FUN_00c0e170(this,0);
      uVar7 = CONCAT31(extraout_var,bVar3);
      if (!bVar3) goto LAB_00d980ca;
      if (piVar2[2] == 1) {
        uVar6 = FUN_00d97d40(iVar9,1,(int)this);
        goto LAB_00d97fba;
      }
    }
    else {
      *piVar2 = 1;
    }
    piVar10 = (int *)0x2d5f9c8;
    if (piVar2[2] == 0) {
      iVar9 = cCity_GetCultureTarget(in_stack_0000001c,piVar2[1]);
      fVar11 = FUN_009360d0((int *)&DAT_01601760);
      _cStack0000002c = (int *)(float)fVar11;
      if (*(float *)(iVar9 + 0x24) <= (float)_cStack0000002c) {
        if (*(float *)(iVar9 + 0x28) + *(float *)(iVar9 + 0x24) <= (float)_cStack0000002c) {
          iVar9 = FUN_00a68fb0(&DAT_01601760,4);
          piVar10 = *(int **)(&DAT_0147c118 + iVar9 * 4);
        }
        else {
          iVar9 = FUN_00a68fb0(&DAT_01601760,3);
          piVar10 = (int *)(iVar9 + 0x3dacc0a);
        }
      }
      else {
        fVar11 = FUN_009360d0((int *)&DAT_01601760);
        piVar10 = (int *)0x2d5f9bf;
        if ((float10)0.5 <= fVar11) {
          piVar10 = (int *)0x459365d;
        }
        FUN_00bd7c80((int)in_stack_00000030);
      }
    }
    else if (piVar2[2] == 1) {
      iVar9 = FUN_00a68fb0(&DAT_01601760,3);
      piVar10 = (int *)(iVar9 + 0x3dacc0a);
    }
    uVar7 = FUN_00c12310(this,piVar10);
  }
LAB_00d980ca:
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
#endif

// FUN_00d98140 @ 0x00d98140 (SporeApp(V2).c:1530817) [frame, vcall_this]
#undef _DAT_01593338
#undef _DAT_0159333c
#define _DAT_01593338 (*(undefined4 *)GIMG(0x1593338))
#define _DAT_0159333c (*(undefined4 *)GIMG(0x159333c))
void FUN_00d98140(int param_1, double param_2_)
{
  GHIDRA_FRAME(0xc8);
  float param_2 = (float)param_2_;
  int *piVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
  float *pfVar22;
  int **ppiVar23;
  float *pfVar24;
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define auStack_70 GHIDRA_FARR(undefined1, [4], 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define auStack_58 GHIDRA_FARR(undefined4, [4], 0x58)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  piVar6 = (int *)(param_1 + 0x14);
  bVar13 = false;
  if (*piVar6 == 0) {
    bVar13 = false;
    if (*(int *)(param_1 + 0x10) != 0) {
      piVar3 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xc31f1a6c,0,piVar6);
      bVar13 = cVar2 != '\0';
      if (bVar13) {
        FUN_00434040((undefined2 *)&uStack_6c);
        (**(code **)(**(int **)(param_1 + 0x10) + 0x20))((void *)(*(int *)(param_1 + 0x10)), &uStack_6c);
        (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), auStack_70);
        (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
        *(float *)(param_1 + 0x60) = fStack_68;
        *(float *)(param_1 + 100) = fStack_64;
        *(float *)(param_1 + 0x68) = fStack_60;
        FUN_00473810((void *)(param_1 + 0x28),0x20);
        FUN_00473810((void *)(param_1 + 0x3c),0x20);
      }
      piStack_b8 = (int *)FUN_0067ddd0();
      piVar1 = *(int **)(param_1 + 0x18);
      puVar12 = (undefined4 *)(param_1 + 0x18);
      if (piVar1 != (int *)0x0) {
        *puVar12 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piStack_b8 + 0x2c))((void *)(piStack_b8), 0xbc1d5221,0,puVar12);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*puVar12 + 8))((void *)(*puVar12), 0);
      }
    }
    if (*piVar6 == 0) {
      return;
    }
  }
  fVar14 = *(float *)(param_1 + 0x50) - param_2;
  *(float *)(param_1 + 0x50) = fVar14;
  if (fVar14 <= 0.0) {
    iVar8 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar8 + 0x308) == *(int *)(iVar8 + 0x30c)) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x20))((void *)(iVar8 + 0x120), &local_a8);
      pfVar5 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
      fVar14 = pfVar5[1];
      fVar20 = pfVar5[2];
      fVar15 = pfVar4[1];
      fVar16 = pfVar4[2];
      *(float *)(param_1 + 0x54) = *pfVar5 + *pfVar4;
      *(float *)(param_1 + 0x58) = fVar14 + fVar15;
      *(float *)(param_1 + 0x5c) = fVar20 + fVar16;
    }
    else {
      iVar10 = FUN_00a68fb0(&DAT_01601760,(*(int *)(iVar8 + 0x30c) - *(int *)(iVar8 + 0x308)) / 0x38
                           );
      puVar12 = (undefined4 *)(*(int *)(iVar8 + 0x308) + 4 + iVar10 * 0x38);
      *(undefined4 *)(param_1 + 0x54) = *puVar12;
      *(undefined4 *)(param_1 + 0x58) = puVar12[1];
      *(undefined4 *)(param_1 + 0x5c) = puVar12[2];
    }
    pfVar4 = (float *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0xc) == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(*(int *)(param_1 + 0xc) + 0x34);
    }
    pfVar5 = (float *)(param_1 + 0x60);
    pfVar21 = pfVar5;
    pfVar22 = pfVar4;
    pfVar24 = pfVar4;
    FUN_00b3d240();
    FUN_00b35bf0(piVar6,pfVar21,pfVar22,pfVar24);
    pfVar21 = (float *)&uStack_6c;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar7,pfVar21,pfVar5);
    ppiVar23 = &piStack_b8;
    pfVar5 = pfVar4;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar7,(float *)ppiVar23,pfVar5);
    local_a8 = ghidra_p2f((void *)(piStack_b8)) - uStack_6c;
    fVar17 = fStack_b0 - fStack_64;
    fStack_a4 = fStack_b4 - fStack_68;
    fStack_28 = SQRT(fStack_a4 * fStack_a4 + fVar17 * fVar17 + local_a8 * local_a8);
    fVar20 = fStack_28 * _DAT_0159333c;
    fStack_b4 = *(float *)(param_1 + 0x58) - fStack_b4;
    fStack_b0 = *(float *)(param_1 + 0x5c) - fStack_b0;
    fStack_84 = SQRT(fStack_b4 * fStack_b4 +
                     fStack_b0 * fStack_b0 +
                     (*pfVar4 - ghidra_p2f((void *)(piStack_b8))) * (*pfVar4 - ghidra_p2f((void *)(piStack_b8)))) * _DAT_01593338;
    fVar14 = 1.0 / SQRT(local_a8 * local_a8 + fStack_a4 * fStack_a4 + fVar17 * fVar17 + 1e-08);
    fVar15 = fVar14 * local_a8;
    fVar16 = fStack_a4 * fVar14;
    fVar17 = fVar17 * fVar14;
    fStack_ac = fStack_28 * 0.03125;
    fStack_a0 = fVar17 * fVar20 + fStack_64;
    fVar14 = -fVar20;
    fVar18 = fVar15 * fVar20 + uStack_6c;
    fVar19 = fVar16 * fVar20 + fStack_68;
    iVar8 = 0x24;
    fStack_88 = 1.0 / SQRT(fStack_68 * fStack_68 + fStack_64 * fStack_64 + uStack_6c * uStack_6c +
                           1e-08);
    fStack_90 = fStack_88 * uStack_6c;
    fStack_8c = fStack_68 * fStack_88;
    fStack_88 = fStack_88 * fStack_64;
    fStack_80 = -((SQRT(fStack_84) / fVar20) * (SQRT(fStack_84) / fVar20));
    do {
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + -0x24;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        iVar9 = *(int *)(param_1 + 0x3c) + iVar10;
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar12 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar12[1] = *(undefined4 *)(iVar9 + 4);
        puVar12[2] = *(undefined4 *)(iVar9 + 8);
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      pfVar4 = (float *)(iVar8 + -0x18 + *(int *)(param_1 + 0x3c));
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(iVar8 + -0x18 + *(int *)(param_1 + 0x3c));
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0xc + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + -0xc;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar8);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        iVar10 = *(int *)(param_1 + 0x3c) + iVar8;
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar8);
        *puVar12 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar8);
        puVar12[1] = *(undefined4 *)(iVar10 + 4);
        puVar12[2] = *(undefined4 *)(iVar10 + 8);
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + 0xc;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + 0x18;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + 0x24;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fStack_bc = fVar14 * fVar14 * fStack_80 + fStack_84;
      fStack_c4 = fStack_90 * fStack_bc;
      fStack_c0 = fStack_8c * fStack_bc;
      fStack_bc = fStack_88 * fStack_bc;
      fStack_74 = fVar16 * fVar14;
      fStack_9c = fVar15 * fVar14 + fVar18 + fStack_c4;
      fStack_98 = fStack_74 + fVar19 + fStack_c0;
      iVar10 = iVar8 + 0x30;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fStack_9c;
      pfVar4[1] = fStack_98;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_bc;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      iVar8 = iVar8 + 0x60;
    } while (iVar8 < 0x1a4);
    *(undefined4 *)(param_1 + 0x50) = 0x40400000;
  }
  iVar10 = 0;
  iVar8 = 0;
  do {
    pfVar4 = (float *)(iVar8 + *(int *)(param_1 + 0x28));
    piStack_b8 = (int *)ghidra_f2p((*(float *)(iVar8 + *(int *)(param_1 + 0x3c)) - *pfVar4));
    pfVar5 = (float *)(iVar8 + *(int *)(param_1 + 0x3c));
    fStack_b4 = pfVar5[1] - pfVar4[1];
    fStack_b0 = pfVar5[2] - pfVar4[2];
    fStack_7c = SQRT(fStack_b4 * fStack_b4 +
                     fStack_b0 * fStack_b0 + ghidra_p2f((void *)(piStack_b8)) * ghidra_p2f((void *)(piStack_b8)));
    if (0.0 < fStack_7c) {
      fVar14 = (float)iVar10 * 0.1 * param_2 * 2.0;
      if (fVar14 < fStack_7c) {
        fVar14 = fVar14 / fStack_7c;
        *pfVar4 = ghidra_p2f((void *)(piStack_b8)) * fVar14 + *pfVar4;
        pfVar4[1] = fStack_b4 * fVar14 + pfVar4[1];
        pfVar4[2] = fStack_b0 * fVar14 + pfVar4[2];
      }
      else {
        *pfVar4 = *pfVar5;
        pfVar4[1] = pfVar5[1];
        pfVar4[2] = pfVar5[2];
      }
    }
    iVar8 = iVar8 + 0xc;
    iVar10 = iVar10 + 1;
  } while (iVar8 < 0x180);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x44))((void *)(*(int *)(param_1 + 0x14)), 0xd,*(undefined4 *)(param_1 + 0x28),0x60);
  if (*(int *)(param_1 + 0x18) != 0) {
    uStack_5c = 0x3f800000;
    auStack_58[0] = DAT_0169f268;
    auStack_58[1] = DAT_0169f26c;
    auStack_58[2] = DAT_0169f270;
    auStack_58[3] = DAT_0169f274;
    uStack_48 = DAT_0169f278;
    uStack_44 = DAT_0169f27c;
    uStack_40 = DAT_0169f280;
    iVar8 = *(int *)(param_1 + 0x28);
    uStack_3c = DAT_0169f284;
    uStack_38 = DAT_0169f288;
    fStack_68 = *(float *)(iVar8 + 0x174);
    fStack_64 = *(float *)(iVar8 + 0x178);
    fStack_60 = *(float *)(iVar8 + 0x17c);
    GHIDRA_PART(ushort, uStack_6c, 0) = 4;
    GHIDRA_PART(ushort, uStack_6c, 2) = 1;
    fVar14 = fStack_68 - *(float *)(iVar8 + 0x168);
    fStack_c0 = fStack_64 - *(float *)(iVar8 + 0x16c);
    fStack_bc = fStack_60 - *(float *)(iVar8 + 0x170);
    fStack_c4 = 1.0 / SQRT(fStack_c0 * fStack_c0 + fStack_bc * fStack_bc + fVar14 * fVar14 + 1e-08);
    fStack_c0 = fStack_c0 * fStack_c4;
    fStack_bc = fStack_bc * fStack_c4;
    fStack_c4 = fStack_c4 * fVar14;
    fStack_88 = 1.0 / SQRT(fStack_64 * fStack_64 + fStack_60 * fStack_60 + fStack_68 * fStack_68 +
                           1e-08);
    fStack_b4 = fStack_88 * fStack_68;
    fStack_b0 = fStack_64 * fStack_88;
    fStack_ac = fStack_60 * fStack_88;
    puVar12 = (undefined4 *)FUN_0069b1c0(afStack_30,&fStack_b4,&fStack_c4);
    piVar6 = *(int **)(param_1 + 0x18);
    puVar11 = auStack_58;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
    }
    uStack_6c = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_6c, 2) + 1,(undefined2)uStack_6c) | 2);
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &uStack_6c);
  }
  return;
}
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef piStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_74
#undef auStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef auStack_58
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef afStack_30
#undef fStack_28
#undef _DAT_01593338
#undef _DAT_0159333c
