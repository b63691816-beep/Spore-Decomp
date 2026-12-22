/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c06c30 @ 0x00c06c30 (SporeApp(V2).c:1292932)
void FUN_00c06c30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -8;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -8;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -8;
      puVar5 = puVar5 + -8;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar3 = (int)puVar1 - *(int *)this >> 5;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_00c06cec;
    }
  }
  local_4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar3 << 5,"Simulator",0);
LAB_00c06cec: ;
  puVar1 = (undefined4 *)FUN_00c033a0(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_00c033a0(param_1,*(undefined4 **)((int)this + 4),puVar1 + 8);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 8;
  return;
}

// FUN_00c06d60 @ 0x00c06d60 (SporeApp(V2).c:1293013) [ci_lift]
void FUN_00c06d60_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar6 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar6 & 0xfffffffc) && (0 < param_3))) {
    fVar2 = *(float *)*param_1;
    iVar7 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar3 = *(float *)param_1[iVar7];
    fVar5 = fVar3;
    puVar9 = param_1 + iVar7;
    puVar8 = param_1;
    if (fVar2 < fVar3) {
      fVar5 = fVar2;
      puVar9 = param_1;
      puVar8 = param_1 + iVar7;
      fVar2 = fVar3;
    }
    if ((*(float *)param_2[-1] <= fVar2) && (puVar8 = puVar9, fVar5 < *(float *)param_2[-1])) {
      puVar8 = param_2 + -1;
    }
    fVar3 = *(float *)*puVar8;
    puVar9 = param_2;
    puVar8 = param_1;
    while( true ) {
      for (; pfVar4 = (float *)*puVar8, *pfVar4 <= fVar3 && fVar3 != *pfVar4; puVar8 = puVar8 + 1) {
      }
      do {
        puVar1 = puVar9 + -1;
        puVar9 = puVar9 + -1;
      } while (fVar3 < *(float *)*puVar1);
      if (puVar9 <= puVar8) break;
      *puVar8 = (float *)*puVar1;
      *puVar9 = pfVar4;
      puVar8 = puVar8 + 1;
    }
    param_3 = param_3 + -1;
    FUN_00c06d60(puVar8,param_2,param_3,param_4);
    uVar6 = (int)puVar8 - (int)param_1;
    param_2 = puVar8;
  }
  if (param_3 == 0) {
    FUN_00c06630(param_1,param_2,param_2);
  }
  return;
}

// FUN_00c06e50 @ 0x00c06e50 (SporeApp(V2).c:1293071) [vcall_this]
void FUN_00c06e50(int *param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  FUN_00c1fe80(param_1);
  FUN_00c0d3a0((int)param_1);
  FUN_00bc9de0((void *)param_1[0x589],0xffffffff);
  pvVar1 = (void *)param_1[0x424];
  pvVar2 = (void *)param_1[0x423];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x424] = param_1[0x424] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = (void *)param_1[0x44a];
  pvVar2 = (void *)param_1[0x449];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x44a] = param_1[0x44a] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = (void *)param_1[0x4d0];
  pvVar2 = (void *)param_1[0x4cf];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x4d0] = param_1[0x4d0] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = (void *)param_1[0x4f6];
  pvVar2 = (void *)param_1[0x4f5];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x4f6] = param_1[0x4f6] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = (void *)param_1[0x504];
  pvVar2 = (void *)param_1[0x503];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x504] = param_1[0x504] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  FUN_00c05ee0((int)(param_1 + 0x40d));
  FUN_00c05ee0((int)(param_1 + 0x418));
  (**(code **)(*param_1 + 0x48))((void *)(param_1), 0xffffffff);
  return;
}

// FUN_00c06f70 @ 0x00c06f70 (SporeApp(V2).c:1293108) [ci_lift, vcall_this]
#undef DAT_0168d8c4
#define DAT_0168d8c4 (*(undefined4 *)GIMG(0x168d8c4))
void FUN_00c06f70_ghidra(int *param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  void *this;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  if (((uint)param_1[0x2d6] >> 9 & 1) == 0) {
    puVar1 = (undefined *)FUN_00b5b800();
    if ((puVar1 == &DAT_01654c10) && (piVar2 = FUN_00b18530((int)param_1), piVar2 != (int *)0x0)) {
      iVar3 = FUN_00f3c0e0();
      this = (void *)(iVar3 * 0x4e0 + piVar2[0x1c]);
    }
    else {
      this = (void *)0x0;
    }
    iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
    piVar2 = param_1 + 0x592;
    piVar4 = (int *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    FUN_00d9a290(iVar3,(int *)param_1[6],piVar4,piVar2);
    piVar2 = param_1 + 0x16a;
    FUN_00bfc470(piVar2,*(undefined1 *)((int)this + 1));
    if (*(char *)((int)this + 2) == '\0') {
      iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
      if (((0 < iVar3) && (piVar4 = FUN_00b18530((int)param_1), piVar4 != (int *)0x0)) &&
         (*(char *)(iVar3 * 0x4e0 + -0x4de + piVar4[0x1c]) == '\x01')) {
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
        *(undefined1 *)((int)param_1 + 0xb5e) = 0;
      }
    }
    else {
      iVar3 = FUN_008e7f80((int)piVar2);
      if (iVar3 != 2) {
        (**(code **)(*piVar2 + 0x18))((void *)(piVar2), (float)param_1[0x178] + 1.0,0xffffffff,2,&DAT_0168d8c4,0);
        FUN_00bfc460(piVar2,2);
        uVar5 = FUN_00c0c0e0((int)param_1);
        FUN_00c12310(param_1,(int *)(0x5807346 - (uint)((uVar5 & 0xff) != 0)));
        *(undefined1 *)((int)param_1 + 0xb5e) = 1;
      }
    }
    if (*(char *)((int)this + 0x4c8) == '\0') {
      iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
      if (iVar3 < 1) {
        FUN_00c7dc20((int)(param_1 + 0x19c));
        iVar3 = param_1[0x2d3];
        uVar5 = FUN_00c0c0e0((int)param_1);
        *(uint *)(iVar3 + 0x5fc) = *(uint *)(iVar3 + 0x5fc) | -(uint)((uVar5 & 0xff) != 0) & 0x80;
      }
      else {
        piVar2 = FUN_00b18530((int)param_1);
        uVar6 = FUN_00f25080(this,iVar3 * 0x4e0 + -0x4e0 + piVar2[0x1c]);
        if ((char)uVar6 != '\0') {
          FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x8000000,0,0x7f7fffff,(int *)0x0);
        }
      }
    }
    else {
      FUN_00c06b10(param_1 + 0x19d,(int *)((int)this + 0x4cc));
      puVar7 = FUN_00ec1ff0(param_1,param_1 + 0x19d);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_00c0d3a0((int)param_1);
        FUN_00bcb660((void *)param_1[0x2d3],(int)puVar7);
        if (param_1[0x2c3] != 0) {
          FUN_00f47380(param_1[0x2c3]);
        }
        param_1[0x2c3] = (int)puVar7;
      }
    }
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) & 0xfdfffff;
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) & 0xfffdffff;
    if (*(char *)((int)this + 0x4c8) == '\0') {
      switch(*(undefined4 *)((int)this + 0x4ac)) {
      case 1: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x10000000;
        break;
      case 2: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x40000000;
        break;
      case 3: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x80000000;
        break;
      case 4: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x200000;
        break;
      case 5: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x20000000;
      }
      if (*(int *)((int)this + 0x4b8) == 1) {
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x20000;
      }
    }
    iVar3 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
    if (4 < iVar3) {
      *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x200;
    }
    (**(code **)(param_1[0x30] + 0xf4))((void *)(param_1 + 0x30));
    param_1[0xcb] = *(int *)((int)this + 0x484);
  }
  return;
}
#undef DAT_0168d8c4
#define DAT_0168d8c4 (*(float *)GIMG(0x168d8c4))

// FUN_00c072b0 @ 0x00c072b0 (SporeApp(V2).c:1293216)
void FUN_00c072b0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar2 + 8;
    if (puVar2 != (undefined4 *)0x0) {
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_1;
        param_1 = param_1 + 1;
        puVar2 = puVar2 + 1;
      }
      return;
    }
  }
  else {
    FUN_00c06c30(this,puVar2,param_1);
  }
  return;
}

// FUN_00c072f0 @ 0x00c072f0 (SporeApp(V2).c:1293242) [ci_lift, unknown_ret]
undefined4 FUN_00c072f0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00b96600(this,puVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c07320 @ 0x00c07320 (SporeApp(V2).c:1293263)
void FUN_00c07320(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00c06d60(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00c03300(param_1,param_1 + 0x1c);
      FUN_00c03350(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00c03300(param_1,param_2);
  }
  return;
}

// FUN_00c073a0 @ 0x00c073a0 (SporeApp(V2).c:1293289)
void FUN_00c073a0(void *this, int param_1)
{
  void *_Src;
  void *_Dst;
  
  *(int *)((int)this + 0xe8c) = param_1;
  if (param_1 == -1) {
    *(undefined4 *)((int)this + 0xe90) = 0xffffffff;
    *(undefined4 *)((int)this + 0xe94) = 0;
    _Src = *(void **)((int)this + 0xe9c);
    _Dst = *(void **)((int)this + 0xe98);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0xe9c) = *(int *)((int)this + 0xe9c) + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  return;
}

// FUN_00c07480 @ 0x00c07480 (SporeApp(V2).c:1293311) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef _DAT_01582f84
#define _DAT_01582f84 (*(undefined4 *)GIMG(0x1582f84))
void FUN_00c07480_ghidra(void *this, int *param_1, uint param_2, uint param_3, float *param_4, int *param_5)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00c0770b();
  void *this_00;
  float fVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  void *pvVar13;
  uint *puVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint *puVar18;
  int **ppiVar19;
  float10 fVar20;
  float fVar21;
  ulonglong uVar22;
  float **ppfVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined4 uVar26;
  uint uVar27;
  float *pfVar28;
  float *this_01;
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define pfStack_64 GHIDRA_FVAR(float *, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar4 = FUN_008e7f80((int)this);
  piVar10 = param_5;
  if (iVar4 == 2) {
    return;
  }
  if (ghidra_p2f((void *)(param_1)) < 1.5258789e-05) {
    return;
  }
  if ((param_3 == 3) && (param_5 != (int *)0x0)) {
    piVar5 = *(int **)((int)this + 0x10f0);
    if (param_5 == piVar5) {
      *(float *)((int)this + 0x10ec) = *(float *)((int)this + 0x10ec) + ghidra_p2f((void *)(param_1));
    }
    else {
      piVar6 = param_1;
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
        piVar6 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
        param_3 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        uVar7 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
        piVar6 = param_1;
        if (uVar7 == param_3) {
          piVar6 = (int *)ghidra_f2p((*(float *)((int)this + 0x10ec) + ghidra_p2f((void *)(param_1))));
        }
      }
      *(int **)((int)this + 0x10ec) = piVar6;
      FUN_00ae6690((void *)((int)this + 0x10f0),piVar10);
    }
    iVar4 = (int)this + -0x5a8;
    uVar8 = FUN_00c0c0e0(iVar4);
    fVar21 = DAT_01582fe4;
    if ((char)uVar8 != '\0') {
      fVar21 = DAT_01582fe8;
    }
    if (*(float *)((int)this + 0x10ec) < fVar21) {
      piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
      puVar14 = FUN_00bc97f0((void *)(*(int *)((int)this + 0x5a4) + 8),0x400,0,0x40800000,piVar10);
      if (puVar14 == (uint *)0x0) {
        return;
      }
      puVar14[3] = 3;
      puVar14[4] = *(uint *)((int)this + 0x10ec);
      return;
    }
    *(undefined4 *)((int)this + 0x10f4) = DAT_01582fec;
    *(undefined4 *)((int)this + 0x10ec) = 0;
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 != &DAT_01654c04) {
      return;
    }
    FUN_00b3d300();
    uVar7 = FUN_00b1f9d0();
    if (param_2 != uVar7) {
      return;
    }
    uVar8 = FUN_00c0c0e0(iVar4);
    if ((char)uVar8 == '\0') {
      return;
    }
    piVar10 = (int *)FUN_00b3d300();
    piVar10 = FUN_00b25fb0(piVar10);
    uVar26 = 0;
    uVar8 = 0;
    iVar17 = piVar10[0x10];
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    puVar14 = &uStack_4c;
    puVar18 = (uint *)(*(int *)((int)this + 0x578) + 0x504);
    piVar10 = (int *)FUN_00b3d300();
    piVar10 = FUN_00b25fb0(piVar10);
    iVar11 = FUN_00bef950((int)piVar10);
    FUN_00e3c7c0(0x13525c87,(uint *)(iVar11 + 0x504),puVar18,puVar14,iVar17,uVar8,uVar26);
    puVar12 = (undefined4 *)FUN_00c0bc00(iVar4);
    puVar24 = (undefined4 *)0x280fca87;
    pvVar13 = (void *)FUN_0067cb30();
    FUN_0060d860(pvVar13,puVar24,puVar12);
    return;
  }
  FUN_00c1a3c0(this,param_1,param_2,param_3,param_4,param_5);
  if (piVar10 == (int *)0x0) {
    local_6c = (int *)0x0;
LAB_00c0770b: ;
    pfVar15 = (float *)0x0;
  }
  else {
    (**(code **)(*piVar10 + 0x5c))((void *)(piVar10), 0xce9f6639);
    pfVar15 = (float *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
    if ((pfVar15 == (float *)0x0) ||
       (iVar4 = (**(code **)((int)*pfVar15 + 0x20))(), iVar4 != 0x18eb45e)) goto LAB_00c0770b;
  }
  param_5 = (int *)(CONCAT31(GHIDRA_PART(uint3, param_5, 1),(char)(*(uint *)((int)this + 0x5b0) >> 9)) & 0xffffff01);
  FUN_00bc3130((int)this + 0xa18);
  this_01 = (float *)((int)this + -0x5a8);
  FUN_00c1aed0(this_01,'\0','\0');
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 == &DAT_01654c10) {
    if ((char)param_5 != '\0') {
      uStack_10 = 0x7c6551e;
      LOCK();
      uStack_3c = 0;
      UNLOCK();
      ppuStack_40 = &PTR_FUN_013eb844;
      uStack_8 = 0;
      piStack_38 = param_1;
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_10,&ppuStack_40,0);
      FUN_00421cf0(&ppuStack_40);
      iVar4 = FUN_00c0ee60((int)this_01);
      if (((iVar4 == 0) && (piVar10 != (int *)0x0)) &&
         (uVar8 = FUN_00d30f60(piVar10), (char)uVar8 != '\0')) {
        (**(code **)((int)*this_01 + 0x84))(piVar10,1,0);
      }
    }
    iVar4 = FUN_008e7f80((int)this);
    if (iVar4 == 2) {
      if ((char)param_5 != '\0') {
        *(undefined1 *)(*(int *)(DAT_016c7aa4 + 0x68) + 0x54) = 0;
        pvVar13 = *(void **)(DAT_016c7aa4 + 0x78);
        if ((pvVar13 != (void *)0x0) && (*(int *)((int)pvVar13 + 0x90) == 3)) {
          FUN_00f1b640(pvVar13,0);
          FUN_00f1aae0(pvVar13,6);
        }
      }
      iVar4 = (**(code **)((int)*this_01 + 0x4c))();
      uVar7 = 1;
      fVar20 = (float10)(**(code **)(*(int *)((int)this + -0x4e8) + 0x74))((void *)((int)this + -0x4e8));
      fVar21 = (float)fVar20;
      pfVar16 = (float *)(**(code **)(*(int *)((int)this + -0x4e8) + 0x2c))((void *)((int)this + -0x4e8));
      FUN_00c03260();
      FUN_00f315a0(pfVar16,fVar21,uVar7,iVar4);
    }
  }
  if (((pfVar15 != (float *)0x0) && (((uint)pfVar15[0x2d6] >> 9 & 1) != 0)) ||
     (iVar4 = FUN_008e7f80((int)this), iVar4 == 2)) {
    uVar7 = FUN_00bca0c0(*(void **)((int)this + 0x5a0),1,1,0,0);
    if (uVar7 != 0xffffffff) {
      FUN_00bca040(*(void **)((int)this + 0x5a0),uVar7);
    }
    uVar7 = FUN_00bca0c0(*(void **)((int)this + 0x5a0),2,1,0,0);
    if (uVar7 != 0xffffffff) {
      FUN_00bca040(*(void **)((int)this + 0x5a0),uVar7);
    }
  }
  if ((local_6c != (int *)0x0) && (((uint)local_6c[0x2d6] >> 9 & 1) != 0)) {
    FUN_00bc3130((int)this + 0xa38);
  }
  if (piVar10 == (int *)0x0) {
    iVar4 = FUN_008e7f80((int)this);
    if (iVar4 == 2) {
      piVar10 = (int *)0x0;
      goto LAB_00c07905;
    }
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
LAB_00c07905: ;
    puVar14 = FUN_00bc97f0((void *)(*(int *)((int)this + 0x5a4) + 8),0x400,0,0x41200000,piVar10);
    if (puVar14 != (uint *)0x0) {
      puVar14[3] = param_3;
      if ((char)param_5 != '\0') {
        uVar27 = 0;
        uVar7 = 0x400;
        FUN_00d539d0();
        FUN_00d52e90(uVar7,uVar27);
      }
    }
  }
  if (pfVar15 != (float *)0x0) {
    cVar2 = (**(code **)((int)pfVar15[0x30] + 0x58))();
    if (cVar2 != '\0') {
LAB_00c079ea: ;
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
      goto LAB_00c07a0a;
    }
    pfVar28 = pfVar15;
    iVar4 = FUN_00b3d300();
    piVar10 = (int *)FUN_00b1fdb0(iVar4);
    pfVar16 = pfVar15 + 0x2ca;
    pvVar13 = (void *)FUN_00b3d4c0();
    iVar4 = FUN_00ba3f90(pvVar13,(uint *)pfVar16,piVar10,(int *)pfVar28);
    if (iVar4 == 6) {
      cVar2 = FUN_00feba90((int)this + 0xa38);
      if (cVar2 != '\0') {
        uVar22 = FUN_00bc3190((int)this + 0xa38);
        uVar7 = (uint)(uVar22 >> 0x20);
        uStack_48 = uVar7 & 0x80000000;
        uStack_4c = 0;
        if ((-(float10)(longlong)(((ulonglong)uVar7 & 0x80000000) << 0x20) +
            (float10)(uVar22 & 0x7fffffffffffffff)) * (float10)0.001 < (float10)_DAT_01582f84)
        goto LAB_00c079ea;
      }
    }
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
LAB_00c07a0a: ;
  if (((local_6c == (int *)0x0) || (cVar2 = (**(code **)(local_6c[0x30] + 0x58))((void *)(local_6c + 0x30)), cVar2 == '\0'))
     || (cVar2 = (**(code **)((int)*this_01 + 0xd0))(), cVar2 != '\0')) {
    param_4 = (float *)((uint)param_4 & 0xffffff00);
  }
  else {
    puVar14 = (uint *)((int)this + 0x580);
    piVar10 = (int *)0x2;
    param_4 = (float *)CONCAT31(GHIDRA_PART(uint3, param_4, 1),1);
    pfVar16 = this_01;
    pvVar13 = (void *)FUN_00b3d4c0();
    FUN_00ba48b0(pvVar13,piVar10,puVar14,(int *)pfVar16);
  }
  iVar4 = FUN_008e7f80((int)this);
  if (iVar4 == 2) {
    if ((char)param_1 != '\0') {
      fVar20 = FUN_00c04140((int)this_01,0.0);
      pfStack_64 = (float *)ghidra_f2p((float)fVar20);
      FUN_00d2e8a0((float)fVar20);
      cVar2 = '\0';
      pfVar16 = pfStack_64;
      iVar4 = FUN_00b3d300();
      pvVar13 = (void *)FUN_00f67d90(iVar4);
      FUN_00c756a0(pvVar13,ghidra_p2f((void *)(pfVar16)),cVar2);
    }
    if (((char)param_4 != '\0') || ((char)param_1 != '\0')) {
      bVar3 = FUN_00c0b770((int)this_01);
      if (bVar3) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)0x5;
      }
      puVar14 = (uint *)((int)this + 0x580);
      pfVar16 = this_01;
      pvVar13 = (void *)FUN_00b3d4c0();
      FUN_00ba48b0(pvVar13,piVar10,puVar14,(int *)pfVar16);
    }
    if (pfVar15 != (float *)0x0) {
      if ((char)param_5 != '\0') {
        pfVar16 = pfVar15 + 0x2ca;
        piVar10 = (int *)&DAT_00000001;
        pfVar28 = pfVar15;
        pvVar13 = (void *)FUN_00b3d4c0();
        FUN_00ba48b0(pvVar13,piVar10,(uint *)pfVar16,(int *)pfVar28);
      }
      uVar8 = FUN_00c0c0e0((int)pfVar15);
      if (((char)uVar8 != '\0') && (puVar9 = (undefined *)FUN_00b5b800(), puVar9 == &DAT_01654c02))
      {
        iVar4 = FUN_00c0bbd0((int)pfVar15);
        puVar12 = (undefined4 *)(iVar4 + 0x504);
        puVar24 = (undefined4 *)0x6e77f36f;
        pvVar13 = (void *)FUN_0067cb30();
        FUN_0060d860(pvVar13,puVar24,puVar12);
      }
    }
    uStack_4c = 0x80000;
    param_4 = pfVar15;
    if (((char)param_5 != '\0') &&
       (puVar9 = (undefined *)FUN_00b5b800(), uVar7 = param_3, puVar9 == &DAT_01654c01)) {
      ppfVar23 = &pfStack_64;
      uVar27 = 0xd3353639;
      pfStack_60 = (float *)0x0;
      uStack_5c = param_3;
      pfStack_64 = this_01;
      pvVar13 = (void *)FUN_00d38840();
      FUN_00d39360(pvVar13,uVar27,(int *)ppfVar23);
      uVar27 = 0xd3353639;
      FUN_00d38840();
      FUN_00d3cdc0(uVar27);
      cVar2 = '\x01';
      uVar25 = 2;
      uVar27 = 0xd456d958;
      pvVar13 = (void *)FUN_00675250();
      FUN_00676ed0(pvVar13,uVar27,uVar25,cVar2);
      iVar4 = 3;
      puVar12 = (undefined4 *)0x5;
      FUN_00d38840();
      pvVar13 = FUN_00d39670(puVar12,iVar4);
      *(uint *)(*(int *)((int)pvVar13 + 0xc) + 0x34) = uVar7;
      if (pfVar15 != (float *)0x0) {
        iVar4 = FUN_0067cb30();
        this_00 = *(void **)(iVar4 + 0x58);
        if (this_00 != (void *)0x0) {
          cVar2 = '\0';
          ppfVar23 = &pfStack_64;
          pfStack_64 = (float *)0xffffffff;
          pfStack_60 = (float *)0xffffffff;
          puVar14 = (uint *)FUN_00c0bc00((int)pfVar15);
          uVar8 = FUN_0054e530(this_00,puVar14,ppfVar23,cVar2);
          if (((char)uVar8 != '\0') && (((uint)pfStack_64 & (uint)pfStack_60) != 0xffffffff)) {
            *(float **)(*(int *)((int)pvVar13 + 0xc) + 0x2c) = pfStack_60;
            *(float **)(*(int *)((int)pvVar13 + 0xc) + 0x30) = pfStack_64;
          }
        }
      }
    }
    if (((*(int *)((int)this + 0x10cc) != 0) &&
        (*(int *)(*(int *)((int)this + 0x10cc) + 0x164) == (int)this + -0x5a8)) &&
       (FUN_00b41a40(&pfStack_64,(int *)((int)this + 0xb7c)), pfStack_64 != pfStack_60)) {
      do {
        piVar10 = *(int **)((int)*pfStack_64 + 8);
        if (((piVar10 != (int *)0x0) &&
            (iVar4 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10)), iVar4 == 0x18eb45e)) &&
           ((bVar3 = FUN_00c0b770((int)piVar10), !bVar3 &&
            (piVar10[0x2c8] == *(int *)((int)this + 0x578))))) {
          FUN_00bc97f0((void *)(piVar10[0x2d3] + 8),0,2,0x41200000,local_6c);
        }
        FUN_00b3d850((int *)&pfStack_64);
      } while (pfStack_64 != pfStack_60);
    }
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 == &DAT_01654c04) {
      FUN_00b3d300();
      uVar7 = FUN_00b1f9d0();
      if ((param_2 == uVar7) && (uVar8 = FUN_00c0c0e0((int)this_01), (char)uVar8 != '\0')) {
        piVar10 = (int *)FUN_00b3d300();
        piVar10 = FUN_00b25fb0(piVar10);
        iVar4 = piVar10[0x10];
        uVar26 = 0;
        uVar8 = 0;
        ppfVar23 = &pfStack_64;
        puVar14 = (uint *)(*(int *)((int)this + 0x578) + 0x504);
        pfStack_64 = (float *)0x0;
        pfStack_60 = (float *)0x0;
        uStack_5c = 0;
        piVar10 = (int *)FUN_00b3d300();
        piVar10 = FUN_00b25fb0(piVar10);
        iVar17 = FUN_00bef950((int)piVar10);
        FUN_00e3c7c0(0x1ecb526c,(uint *)(iVar17 + 0x504),puVar14,ppfVar23,iVar4,uVar8,uVar26);
      }
    }
  }
  else {
    if ((((char)param_4 != '\0') && (local_6c != (int *)0x0)) &&
       (((((uint)local_6c[0x2d6] >> 9 & 1) != 0 &&
         ((*(char *)((int)this + 0x5b6) == '\0' && (param_3 != 7)))) &&
        (uVar8 = FUN_00c0c0e0((int)this_01), (char)uVar8 == '\0')))) {
      FUN_00c14750(this_01,'\x01');
      FUN_00c073a0(this_01,-1);
    }
    uStack_4c = 0x200;
    param_4 = this_01;
  }
  if (local_6c != (int *)0x0) {
    param_3 = 0;
    param_2 = 0;
    if ((uStack_4c == 0x200) && (iVar4 = *(int *)((int)this + 0x10cc), iVar4 != 0)) {
      iVar17 = *(int *)(iVar4 + 0xf0);
      uVar8 = *(undefined4 *)(iVar4 + 0x88);
      pvVar13 = (void *)FUN_00401090();
      iVar4 = FUN_004e0050(pvVar13,uVar8,iVar17);
      if (iVar4 != 0) {
        iVar17 = 0;
        if ((*(int *)(*(int *)((int)this + 0x5a4) + 0x1d8) == 0x2d852e6) &&
           (iVar11 = *(int *)(*(int *)((int)this + 0x5a4) + 0x600), iVar11 != 0)) {
          iVar17 = *(int *)(iVar11 + 0x10) + -1;
        }
        param_3 = *(int *)(iVar4 + 0x438) - iVar17;
        param_1 = (int *)0x0;
        ppiVar19 = &param_1;
        if (-1 < (int)param_3) {
          ppiVar19 = (int **)&param_3;
        }
        param_3 = (uint)*ppiVar19;
        param_2 = (uint)*(float *)(iVar4 + 0x434);
      }
    }
    FUN_00b41a40(&pfStack_64,(int *)((int)this + 0xb7c));
    if (pfStack_64 != pfStack_60) {
      do {
        pfVar15 = *(float **)((int)*pfStack_64 + 8);
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        if ((((pfVar15 != (float *)0x0) &&
             (iVar4 = (**(code **)((int)*pfVar15 + 0x20))(), iVar4 == 0x18eb45e)) &&
            (*(char *)((int)pfVar15 + 0xb5e) == '\0')) &&
           ((((uint)pfVar15[0x2d6] >> 9 & 1) == 0 && (pfVar15 != param_4)))) {
          fVar1 = pfVar15[0x2c8];
          fVar21 = *(float *)((int)this + 0x578);
          puVar14 = FUN_00bc97f0((void *)((int)pfVar15[0x2d3] + 8),uStack_4c,0,0x40a00000,
                                 (int *)param_4);
          puVar14[3] = (uint)(fVar1 == fVar21);
          puVar14[4] = (uint)local_6c;
          if ((0 < (int)param_3) && (pfVar15[0x2c8] == *(float *)((int)this + 0x578))) {
            if (this == (void *)0x5a8) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)((int)this + -0x4e8);
            }
            fVar20 = FUN_00d99ac0(piVar10,(int *)(pfVar15 + 0x30),'\x01');
            if (fVar20 <= (float10)(int)param_2) {
              param_3 = param_3 - 1;
              param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
            }
          }
          puVar14[5] = (uint)param_1 & 0xff;
          FUN_00bc9d40((void *)ghidra_f2p(pfVar15[0x589]),0x21,0x41700000,(int *)param_4,0);
        }
        FUN_00b3d850((int *)&pfStack_64);
      } while (pfStack_64 != pfStack_60);
    }
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 == &DAT_01654c02) {
      uVar26 = 0x40a00000;
      fVar20 = (float10)(**(code **)(local_6c[0x30] + 0x74))((void *)(local_6c + 0x30));
      param_1 = (int *)ghidra_f2p((float)fVar20);
      fVar20 = (float10)(**(code **)(*(int *)((int)this + -0x4e8) + 0x74))((void *)((int)this + -0x4e8));
      fVar21 = (float)(fVar20 + (float10)ghidra_p2f((void *)(param_1)));
      pfVar15 = (float *)(**(code **)(*(int *)((int)this + -0x4e8) + 0x2c))((void *)((int)this + -0x4e8));
      uVar8 = 0xb9d14c31;
      pvVar13 = (void *)FUN_00bc8000();
      FUN_00bc8400(pvVar13,uVar8,pfVar15,fVar21,uVar26,local_6c,(int *)this_01);
    }
  }
  if (((char)param_5 != '\0') && (puVar9 = (undefined *)FUN_00b5b800(), puVar9 == &DAT_01654c01)) {
    uVar7 = 0x533535de;
    FUN_00d38840();
    FUN_00d3cdc0(uVar7);
  }
  return;
}
#undef local_6c
#undef pfStack_64
#undef pfStack_60
#undef uStack_5c
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef ppuStack_40
#undef uStack_3c
#undef piStack_38
#undef uStack_10
#undef uStack_8
#undef _DAT_01582f84

// FUN_00c080b0 @ 0x00c080b0 (SporeApp(V2).c:1293778) [ci_lift, regvars, stackref, vcall_this, vcall_this_var]
void FUN_00c080b0_ghidra(int *param_1)
{
  undefined4 stack0xffffff80;
  code *pcVar1;
  void *_Dst;
  int iVar2;
  void *pvVar3;
  int unaff_ESI;
  int *this;
  
  (**(code **)(param_1[0x16] + 0x34))((void *)(param_1 + 0x16));
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  pcVar1 = *(code **)(param_1[0x30] + 0xdc);
  *(undefined1 *)(param_1 + 0xca) = 0;
  param_1[0x178] = 0;
  this = param_1 + 0x30;
  (*pcVar1)((void *)(param_1 + 0x30), &stack0xffffff80);
  if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  FUN_00c0cff0(param_1,0.0);
  FUN_00c41d60(this,&DAT_0168d844);
  param_1[0x3a3] = -1;
  param_1[0x3a4] = -1;
  param_1[0x3a5] = 0;
  pvVar3 = (void *)param_1[0x3a7];
  _Dst = (void *)param_1[0x3a6];
  memcpy(_Dst,pvVar3,0);
  param_1[0x3a7] = param_1[0x3a7] + ((int)pvVar3 - (int)_Dst >> 2) * -4;
  param_1[0x38f] = -1;
  FUN_00c0d240((int)param_1);
  *(undefined1 *)((int)param_1 + 0xb5e) = 1;
  FUN_00bc9de0((void *)param_1[0x589],0xffffffff);
  FUN_00c17350(param_1,0x2c4bf1c,0);
  iVar2 = FUN_00b3d310();
  if (iVar2 != 0) {
    pvVar3 = (void *)FUN_00b3d310();
    FUN_00b45410(pvVar3,this);
  }
  return;
}

// FUN_00c08350 @ 0x00c08350
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ ((cVar5 = (**(code **)(uStack_4d4[0x30] + 0x58))((void *)(uStack_4d4 + 0x30)), piVar14 = uStack_4d4, */
void FUN_00c08350_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00c08350_ghidra");
}
#if 0
  uint *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  code *pcVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  undefined *puVar8;
  float *pfVar9;
  void *pvVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  float10 fVar20;
  float fVar21;
  undefined4 **ppuVar22;
  int **ppiVar23;
  float *pfVar24;
  undefined4 uStack_4e8;
  int *piStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 *puStack_4d0;
  int *piStack_4cc;
  int *local_4c8;
  undefined4 *puStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float local_4b4;
  float fStack_4b0;
  float *pfStack_4ac;
  float fStack_4a8;
  int *piStack_4a4;
  char cStack_4a0;
  undefined3 uStack_49f;
  float fStack_49c;
  float fStack_498;
  float local_494;
  float fStack_490;
  int *piStack_48c;
  float fStack_488;
  undefined4 *puStack_484;
  int *piStack_474;
  undefined4 uStack_470;
  int iStack_46c;
  float fStack_468;
  float local_464;
  float fStack_460;
  uint uStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_444;
  float fStack_434;
  undefined4 *puStack_420;
  undefined4 *puStack_41c;
  undefined1 *puStack_418;
  undefined4 uStack_40c;
  undefined4 auStack_408 [256];
  undefined1 auStack_8 [4];
  
  FUN_00c42350(param_1);
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c10) {
    pfVar9 = (float *)FUN_00c0d660(param_1 + -0x30,&local_494);
    pfVar11 = &local_464;
    pvVar10 = (void *)FUN_00b3d350();
    pfVar11 = FUN_00b816f0(pvVar10,pfVar11,pfVar9);
    pfVar9 = (float *)FUN_00c0d660(param_1 + -0x30,&local_4b4);
    param_1[0x292] =
         (int)SQRT((pfVar9[2] - pfVar11[2]) * (pfVar9[2] - pfVar11[2]) +
                   (pfVar9[1] - pfVar11[1]) * (pfVar9[1] - pfVar11[1]) +
                   (*pfVar9 - *pfVar11) * (*pfVar9 - *pfVar11));
    FUN_00c7dcb0(param_1 + 0x16c);
  }
  pvVar10 = (void *)param_1[0x3f4];
  pvVar2 = (void *)param_1[0x3f3];
  memcpy(pvVar2,pvVar10,0);
  param_1[0x3f4] = param_1[0x3f4] + ((int)pvVar10 - (int)pvVar2 >> 2) * -4;
  FUN_00c05ee0((int)(param_1 + 1000));
  iVar12 = FUN_00c0c2f0((int)(param_1 + -0x30));
  if ((iVar12 == 2) || (((char)param_1[0x3b4] != '\0' && (iVar12 == 1)))) {
    pfVar11 = (float *)(**(code **)(*param_1 + 0x2c))();
    puStack_420 = auStack_408;
    pfVar24 = (float *)0x0;
    ppuVar22 = &puStack_420;
    puStack_418 = auStack_8;
    fVar21 = 20.0;
    uStack_40c = 0;
    puStack_41c = puStack_420;
    pfVar9 = (float *)(**(code **)(*param_1 + 0x2c))();
    pvVar10 = (void *)FUN_00b3d440();
    FUN_00b09070(pvVar10,pfVar9,fVar21,ppuVar22,pfVar24);
    piStack_4cc = puStack_41c;
    puVar16 = puStack_420;
    if (puStack_420 != puStack_41c) {
      do {
        piVar14 = (int *)*puVar16;
        puStack_4c4 = FUN_00c066a0(param_1 + 1000,piVar14,
                                   SQRT(((float)piVar14[0x18] - pfVar11[1]) *
                                        ((float)piVar14[0x18] - pfVar11[1]) +
                                        ((float)piVar14[0x19] - pfVar11[2]) *
                                        ((float)piVar14[0x19] - pfVar11[2]) +
                                        ((float)piVar14[0x17] - *pfVar11) *
                                        ((float)piVar14[0x17] - *pfVar11) + 1e-08),1,0);
        puVar3 = (undefined4 *)param_1[0x3f4];
        if (puVar3 < (undefined4 *)param_1[0x3f5]) {
          param_1[0x3f4] = (int)(puVar3 + 1);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = puStack_4c4;
          }
        }
        else {
          FUN_00b96600(param_1 + 0x3f3,puVar3,&puStack_4c4);
        }
        puVar16 = puVar16 + 1;
      } while (puVar16 != piStack_4cc);
    }
    FUN_00c07320((undefined4 *)param_1[0x3f3],(undefined4 *)param_1[0x3f4],uStack_4e0);
    if ((puStack_420 != (undefined4 *)0x0) && (puStack_420[-1] != 0)) {
      FUN_00f47380((int)puStack_420);
    }
  }
  if (((uint)param_1[0x2a6] >> 9 & 1) != 0) {
    piVar14 = param_1 + -0x30;
    FUN_00d38a30(1,(int)piVar14);
    FUN_00d38a30(2,(int)piVar14);
    pvVar10 = (void *)param_1[0x41a];
    uStack_4e0 = (void *)param_1[0x419];
    piStack_4cc = param_1 + 0x419;
    memcpy(uStack_4e0,pvVar10,0);
    param_1[0x41a] = param_1[0x41a] + ((int)pvVar10 - (int)uStack_4e0 >> 2) * -4;
    pvVar10 = (void *)param_1[0x4d4];
    pvVar2 = (void *)param_1[0x4d3];
    memcpy(pvVar2,pvVar10,0);
    param_1[0x4d4] = param_1[0x4d4] + ((int)pvVar10 - (int)pvVar2 >> 2) * -4;
    FUN_00c05ee0((int)(param_1 + 0x3dd));
    piVar13 = (int *)FUN_00c420d0((int)param_1);
    fVar20 = (float10)(**(code **)(*param_1 + 0x74))();
    puStack_4c4 = (undefined4 *)(float)fVar20;
    FUN_00c0e4f0(piVar14);
    FUN_00c0c010((int)piVar14);
    (**(code **)(*param_1 + 0x5c))(&local_494);
    pfVar11 = (float *)(**(code **)(*param_1 + 0x2c))();
    piStack_4e4 = (int *)param_1[0x148];
    pcVar4 = *(code **)(param_1[0x13a] + 0x58);
    *(undefined1 *)(param_1 + 0x3be) = 0;
    fVar20 = (float10)(*pcVar4)();
    if ((float10)(float)piStack_4e4 < fVar20) {
      FUN_00c0b9c0((int)piVar14);
    }
    piStack_4cc = (int *)*piVar13;
    piStack_4a4 = (int *)piVar13[1];
    if (piStack_4cc != piStack_4a4) {
      do {
        piVar14 = (int *)*piStack_4cc;
        if ((*(char *)((int)piVar14 + 0x75) != '\0') && ((*(byte *)(piVar14 + 0x14) & 0x10) == 0)) {
          piVar13 = (int *)(**(code **)(*piVar14 + 0xb8))(0x17f243b);
          cVar5 = (**(code **)(*piVar13 + 0x2c))();
          if (cVar5 == '\0') {
            piVar19 = (int *)(**(code **)(*piVar14 + 0xb8))(0xce9f6639);
            if (piVar19 == (int *)0x0) {
              iVar12 = (**(code **)(*piVar13 + 0x20))();
              if (iVar12 == 0x52aa6122) {
                piVar13[0x49] = piVar13[0x49] | 1;
                pfVar9 = (float *)(**(code **)(*piVar14 + 0x2c))();
                piStack_4e4 = (int *)SQRT((pfVar9[2] - pfVar11[2]) * (pfVar9[2] - pfVar11[2]) +
                                          (pfVar9[1] - pfVar11[1]) * (pfVar9[1] - pfVar11[1]) +
                                          (*pfVar9 - *pfVar11) * (*pfVar9 - *pfVar11) + 1e-08);
                fVar20 = (float10)(**(code **)(*piVar14 + 0x74))();
                fVar21 = (float)((float10)(float)piStack_4e4 - (fVar20 + (float10)(float)local_4c8))
                ;
                puStack_484 = (undefined4 *)0.0;
                if (0.0 <= fVar21) {
                  puStack_484 = (undefined4 *)fVar21;
                }
                piStack_4e4 = FUN_00c06750(param_1 + 0x3dd,piVar13,puStack_484,1,1);
                puVar16 = (undefined4 *)param_1[0x4d4];
                if (puVar16 < (undefined4 *)param_1[0x4d5]) {
                  param_1[0x4d4] = (int)(puVar16 + 1);
                  if (puVar16 != (undefined4 *)0x0) {
                    *puVar16 = piStack_4e4;
                  }
                }
                else {
                  FUN_00b96600(param_1 + 0x4d3,puVar16,&piStack_4e4);
                }
              }
            }
            else {
              (**(code **)(piVar19[0x30] + 0x2c))();
              fVar20 = (float10)(**(code **)(piVar19[0x30] + 0x74))();
              fVar21 = (float)((float10)(float)piStack_4e4 - (fVar20 + (float10)(float)local_4c8));
              fStack_454 = 0.0;
              if (0.0 <= fVar21) {
                fStack_454 = fVar21;
              }
              piStack_4e4 = FUN_00c06750(param_1 + 0x3dd,piVar19,fStack_454,1,1);
              puVar16 = (undefined4 *)puStack_4d0[1];
              if (puVar16 < (undefined4 *)puStack_4d0[2]) {
                puStack_4d0[1] = puVar16 + 1;
                if (puVar16 != (undefined4 *)0x0) {
                  *puVar16 = piStack_4e4;
                }
              }
              else {
                FUN_00b96600(puStack_4d0,puVar16,&piStack_4e4);
              }
            }
          }
        }
        piStack_4cc = piStack_4cc + 1;
      } while (piStack_4cc != piStack_4a4);
    }
    FUN_00c07320((undefined4 *)*puStack_4d0,(undefined4 *)param_1[0x41a],piStack_4e4);
    return;
  }
  local_4c8 = (int *)0x0;
  FUN_00c05ee0((int)(param_1 + 0x3dd));
  pvVar10 = (void *)param_1[0x41a];
  pvVar2 = (void *)param_1[0x419];
  memcpy(pvVar2,pvVar10,0);
  param_1[0x41a] = param_1[0x41a] + ((int)pvVar10 - (int)pvVar2 >> 2) * -4;
  pvVar10 = (void *)param_1[0x4a0];
  pvVar2 = (void *)param_1[0x49f];
  memcpy(pvVar2,pvVar10,0);
  param_1[0x4a0] = param_1[0x4a0] + ((int)pvVar10 - (int)pvVar2 >> 2) * -4;
  pvVar10 = (void *)param_1[0x4c6];
  pvVar2 = (void *)param_1[0x4c5];
  memcpy(pvVar2,pvVar10,0);
  param_1[0x4c6] = param_1[0x4c6] + ((int)pvVar10 - (int)pvVar2 >> 2) * -4;
  pvVar10 = (void *)param_1[0x4d4];
  pvVar2 = (void *)param_1[0x4d3];
  memcpy(pvVar2,pvVar10,0);
  param_1[0x4d4] = param_1[0x4d4] + ((int)pvVar10 - (int)pvVar2 >> 2) * -4;
  if (*(char *)((int)param_1 + 0xa9e) != '\0') {
    return;
  }
  cVar5 = (**(code **)(*param_1 + 0x58))();
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(param_1[-0x30] + 0xd0))();
    if ((cVar5 != '\0') || (iVar12 = FUN_00c0c2f0((int)(param_1 + -0x30)), iVar12 != 2))
    goto LAB_00c08670;
    puVar8 = (undefined *)FUN_00b5b800();
    uStack_4d4 = (int *)CONCAT13(1,(uint3)uStack_4d4);
    if (puVar8 == &DAT_01654c05) goto LAB_00c08670;
  }
  else {
LAB_00c08670:
    uStack_4d4 = (int *)((uint)uStack_4d4 & 0xffffff);
  }
  piVar14 = param_1 + -0x30;
  puStack_4c4 = (undefined4 *)0x0;
  piStack_4cc = (int *)0x7f7fffff;
  uStack_4d4._0_3_ = (uint3)(ushort)uStack_4d4;
  puStack_4dc = (undefined4 *)((uint)puStack_4dc & 0xffffff);
  piStack_4e4 = (int *)((uint)piStack_4e4 & 0xffffff);
  fVar20 = FUN_00d38a30(1,(int)piVar14);
  fStack_454 = (float)fVar20;
  fVar20 = FUN_00d38a30(2,(int)piVar14);
  uStack_4d8 = (float)fVar20;
  fVar20 = FUN_00c0e4f0(piVar14);
  fStack_498 = (float)(fVar20 * (float10)uStack_4d8);
  fVar20 = FUN_00c0c010((int)piVar14);
  fVar20 = (float10)fcos(fVar20 * (float10)0.008726646);
  puStack_484 = (undefined4 *)(float)fVar20;
  (**(code **)(*param_1 + 0x5c))(&local_4b4);
  piVar13 = (int *)FUN_00c420d0((int)param_1);
  pfStack_4ac = (float *)(**(code **)(*param_1 + 0x2c))();
  fVar20 = (float10)(**(code **)(*param_1 + 0x74))();
  fStack_4a8 = (float)fVar20;
  uStack_4d8._0_2_ = (ushort)(byte)uStack_4d8;
  if (((uint)param_1[0x2a6] >> 8 & 1) != 0) {
    puStack_4dc = (undefined4 *)param_1[0x148];
    pcVar4 = *(code **)(param_1[0x13a] + 0x58);
    *(undefined1 *)(param_1 + 0x3be) = 0;
    fVar20 = (float10)(*pcVar4)();
    if ((float10)(float)puStack_4dc < fVar20) {
      fVar20 = FUN_00c0b9c0((int)piVar14);
      uStack_4d8._0_2_ = CONCAT11(1,(byte)uStack_4d8);
      if ((float10)1 <= fVar20) goto LAB_00c08768;
    }
    uStack_4d8._0_2_ = (ushort)(byte)uStack_4d8;
  }
LAB_00c08768:
  piStack_48c = (int *)*piVar13;
  piStack_4e4 = (int *)piVar13[1];
  if (piStack_48c != piStack_4e4) {
    do {
      piVar14 = (int *)*piStack_48c;
      if ((*(char *)((int)piVar14 + 0x75) != '\0') && ((*(byte *)(piVar14 + 0x14) & 0x10) == 0)) {
        if (piVar14 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = (int *)(**(code **)(*piVar14 + 0xb8))(0x17f243b);
        }
        pfVar11 = (float *)(**(code **)(*piVar14 + 0x2c))();
        if ((piVar13 == (int *)0x0) ||
           (uStack_4d4 = (int *)(**(code **)(*piVar13 + 0xc))(0xce9f6639), uStack_4d4 == (int *)0x0)
           ) {
          iVar12 = (**(code **)(*piVar13 + 0x20))();
          if (iVar12 == 0x2a034cd) {
            fStack_460 = pfVar11[2] - pfStack_4ac[2];
            local_464 = pfVar11[1] - pfStack_4ac[1];
            fStack_468 = *pfVar11 - *pfStack_4ac;
            uStack_4d4 = (int *)SQRT(fStack_468 * fStack_468 +
                                     local_464 * local_464 + fStack_460 * fStack_460 + 1e-08);
            fStack_4bc = 1.0 / (float)uStack_4d4;
            puStack_4c4 = (undefined4 *)(fStack_4bc * fStack_468);
            fStack_4c0 = local_464 * fStack_4bc;
            fStack_4bc = fStack_460 * fStack_4bc;
            fVar20 = (float10)(**(code **)(*piVar14 + 0x74))();
            fVar21 = (float)((float10)(float)uStack_4d4 - (fVar20 + (float10)fStack_4a8));
            fStack_454 = 0.0;
            if (0.0 <= fVar21) {
              fStack_454 = fVar21;
            }
            puStack_4dc = FUN_00c06750(param_1 + 0x3dd,piVar13,fStack_454,1,1);
            puVar16 = (undefined4 *)param_1[0x4c6];
            if (puVar16 < (undefined4 *)param_1[0x4c7]) {
              param_1[0x4c6] = (int)(puVar16 + 1);
              if (puVar16 != (undefined4 *)0x0) {
                *puVar16 = puStack_4dc;
              }
            }
            else {
              FUN_00b96600(param_1 + 0x4c5,puVar16,&puStack_4dc);
            }
          }
          else if (iVar12 == 0x2c9cc91) {
            if (piVar13[0x5b] == 2) {
              puStack_4c4 = (undefined4 *)(*pfVar11 - *pfStack_4ac);
              fStack_4c0 = pfVar11[1] - pfStack_4ac[1];
              fStack_4bc = pfVar11[2] - pfStack_4ac[2];
              fVar20 = (float10)FUN_00c02690((float *)&puStack_4c4);
              puStack_4dc = (undefined4 *)(float)fVar20;
              fVar20 = (float10)(**(code **)(*piVar14 + 0x74))();
              fVar21 = (float)((float10)(float)puStack_4dc - (fVar20 + (float10)fStack_4a8));
              fStack_434 = 0.0;
              if (0.0 <= fVar21) {
                fStack_434 = fVar21;
              }
              puStack_4dc = FUN_00c06750(param_1 + 0x3dd,piVar13,fStack_434,1,1);
              FUN_00c072f0(param_1 + 0x49f,&puStack_4dc);
            }
          }
          else if (iVar12 != 0x2e72cae) {
            puStack_4c4 = (undefined4 *)(*pfVar11 - *pfStack_4ac);
            fStack_4c0 = pfVar11[1] - pfStack_4ac[1];
            fStack_4bc = pfVar11[2] - pfStack_4ac[2];
            fVar20 = (float10)FUN_00c02690((float *)&puStack_4c4);
            puStack_4dc = (undefined4 *)(float)fVar20;
            fVar20 = (float10)(**(code **)(*piVar14 + 0x74))();
            fVar21 = (float)((float10)(float)puStack_4dc - (fVar20 + (float10)fStack_4a8));
            fStack_444 = 0.0;
            if (0.0 <= fVar21) {
              fStack_444 = fVar21;
            }
            if (fStack_49c < fStack_444) {
              iStack_46c = (uint)iStack_46c._1_3_ << 8;
            }
            else if ((float)puStack_4c4 * fStack_4b8 + fStack_4b0 * fStack_4bc +
                     local_4b4 * fStack_4c0 < fStack_488) {
              iStack_46c = (uint)iStack_46c._1_3_ << 8;
            }
            else {
              iStack_46c = CONCAT31(iStack_46c._1_3_,1);
            }
            puStack_4dc = FUN_00c06750(param_1 + 0x3dd,piVar13,fStack_444,(char)iStack_46c,0);
            FUN_00c072f0(param_1 + 0x4d3,&puStack_4dc);
            if (((((((uint)param_1[0x2a6] >> 8 & 1) != 0) &&
                  (piVar14 = FUN_00ac80d0(piVar13,0x52aa6122), piVar14 != (int *)0x0)) &&
                 ((char)param_1[0x3be] == '\0')) &&
                ((uStack_4d8._1_1_ != '\0' &&
                 (uVar15 = FUN_00c6aa50((int)piVar14), (char)uVar15 != '\0')))) &&
               ((DAT_01582fa8 != 0.0 && (*(int *)(param_1[0x2a3] + 0x1d8) != 0x2d852e6)))) {
              if (param_1 == (int *)0xc0) {
                piStack_474 = (int *)0x0;
              }
              else {
                piStack_474 = param_1 + 0x13a;
              }
              ppiVar23 = &piStack_474;
              puVar8 = &LAB_00d995c0;
              iVar12 = 0x60995fc;
              uStack_470 = 0;
              pvVar10 = (void *)FUN_00bc9b00();
              puVar16 = FUN_00bca620(pvVar10,iVar12,puVar8,ppiVar23);
              if (puVar16 == (undefined4 *)0x0) {
                *(undefined1 *)(param_1 + 0x3be) = 1;
              }
            }
          }
        }
        else {
          iVar12 = (**(code **)(*piVar13 + 0x20))();
          if ((iVar12 != 0x18eb45e) ||
             ((((uint)piVar13[0x2d6] >> 9 & 1) == 0 && ((piVar13[0x2d6] & 4U) == 0)))) {
            fStack_490 = pfVar11[2] - pfStack_4ac[2];
            local_494 = pfVar11[1] - pfStack_4ac[1];
            fStack_498 = *pfVar11 - *pfStack_4ac;
            puStack_4dc = (undefined4 *)
                          SQRT(fStack_498 * fStack_498 +
                               local_494 * local_494 + fStack_490 * fStack_490 + 1e-08);
            fStack_4bc = 1.0 / (float)puStack_4dc;
            puStack_4c4 = (undefined4 *)(fStack_4bc * fStack_498);
            fStack_4c0 = local_494 * fStack_4bc;
            fStack_4bc = fStack_490 * fStack_4bc;
            fVar20 = (float10)(**(code **)(*piVar14 + 0x74))();
            piVar14 = uStack_4d4;
            puVar16 = (undefined4 *)
                      (float)((float10)(float)puStack_4dc - (fVar20 + (float10)fStack_4a8));
            puStack_484 = (undefined4 *)0x0;
            if (0.0 <= (float)puVar16) {
              puStack_484 = puVar16;
            }
            cVar5 = FUN_00c0c130((int)uStack_4d4);
            if (((cVar5 != '\0') || (fStack_49c < (float)puStack_484)) ||
               ((float)puStack_4c4 * fStack_4b8 + fStack_4b0 * fStack_4bc + local_4b4 * fStack_4c0 <
                fStack_488)) {
              cVar5 = '\0';
            }
            else {
              cVar5 = '\x01';
            }
            _cStack_4a0 = CONCAT31(uStack_49f,cVar5);
            uVar17 = FUN_00c0d560(param_1 + -0x30,(int)piVar14,fStack_458,(float)puStack_484);
            cVar6 = (char)uVar17;
            piStack_4a4 = (int *)CONCAT31(piStack_4a4._1_3_,cVar6);
            if ((cVar5 == '\0') && (cVar6 == '\0')) {
              if (((uStack_4d8._3_1_ != '\0') &&
                  (cVar5 = FUN_00c0c130((int)uStack_4d4), cVar5 != '\0')) &&
                 ((cVar5 = (**(code **)(uStack_4d4[0x30] + 0x58))(), piVar14 = uStack_4d4,
                  cVar5 != '\0' &&
                  (((float)puStack_484 <= fStack_49c &&
                   (fStack_488 <=
                    (float)puStack_4c4 * fStack_4b8 + fStack_4b0 * fStack_4bc +
                    local_4b4 * fStack_4c0)))))) {
                iVar12 = *uStack_4d4;
                uVar15 = FUN_00c0c140(uStack_4d4);
                iVar12 = (**(code **)(iVar12 + 0xb4))(uVar15);
                if ((iVar12 != 0) && ((float)puStack_484 < *(float *)(iVar12 + 0xa8))) {
                  uStack_45c = CONCAT31(uStack_45c._1_3_,(char)((uint)piVar14[0x2d6] >> 9)) &
                               0xffffff01;
                  uStack_4e8 = 0x1000000;
                  fVar20 = FUN_004d3d70(iVar12,(char)uStack_45c);
                  if ((float10)(float)puStack_484 < fVar20) {
                    uStack_4e0 = (void *)CONCAT13(1,(undefined3)uStack_4e0);
                    FUN_00c1aed0(piVar14,'\0','\0');
                  }
                }
              }
            }
            else {
              puStack_4dc = FUN_00c06750(param_1 + 0x3dd,piVar14,puStack_484,(char)_cStack_4a0,cVar6
                                        );
              puVar16 = (undefined4 *)param_1[0x41a];
              if (puVar16 < (undefined4 *)param_1[0x41b]) {
                param_1[0x41a] = (int)(puVar16 + 1);
                if (puVar16 != (undefined4 *)0x0) {
                  *puVar16 = puStack_4dc;
                }
              }
              else {
                FUN_00b96600(param_1 + 0x419,puVar16,&puStack_4dc);
              }
              if (*(char *)((int)piVar14 + 0xb5e) == '\0') {
                bVar7 = (**(code **)(piVar14[0x30] + 0x58))();
                uStack_4e0 = (void *)CONCAT13(uStack_4e0._3_1_ | bVar7,(undefined3)uStack_4e0);
                if (piVar14[0x2c8] == param_1[0x298]) {
                  piStack_4cc = (int *)((int)piStack_4cc + 1);
                }
                else {
                  uStack_4d8._0_3_ = CONCAT12(1,(ushort)uStack_4d8);
                }
              }
              else if ((float)puStack_484 < (float)puStack_4d0) {
                puStack_4d0 = puStack_484;
                local_4c8 = uStack_4d4;
              }
            }
          }
        }
      }
      piStack_48c = piStack_48c + 1;
    } while (piStack_48c != piStack_4e4);
  }
  FUN_00c07320((undefined4 *)param_1[0x419],(undefined4 *)param_1[0x41a],piStack_4e4);
  piVar14 = piStack_4e4;
  FUN_00c07320((undefined4 *)param_1[0x49f],(undefined4 *)param_1[0x4a0],piStack_4e4);
  FUN_00c07320((undefined4 *)param_1[0x4c5],(undefined4 *)param_1[0x4c6],piVar14);
  FUN_00c07320((undefined4 *)param_1[0x4d3],(undefined4 *)param_1[0x4d4],piVar14);
  if (local_4c8 != (int *)0x0) {
    FUN_00bc97f0((void *)(param_1[0x2a3] + 8),0x40000,0,0x40a00000,local_4c8);
  }
  iVar12 = FUN_00c0ee70((int)(param_1 + -0x30));
  uVar17 = FUN_00bc9a00((void *)param_1[0x559],4);
  if ((char)uVar17 == '\0') {
    if (iVar12 != 0) {
      iVar12 = FUN_00c0bbd0(iVar12);
      iVar18 = FUN_00c0bbd0((int)(param_1 + -0x30));
      if (iVar12 != iVar18) goto LAB_00c08fa8;
    }
    if (uStack_4d8._2_1_ == '\0') {
      *(uint *)(param_1[0x2a3] + 0x5fc) = *(uint *)(param_1[0x2a3] + 0x5fc) & 0xffffffef;
      goto LAB_00c08fc4;
    }
  }
LAB_00c08fa8:
  *(uint *)(param_1[0x2a3] + 0x5fc) = *(uint *)(param_1[0x2a3] + 0x5fc) | 0x10;
LAB_00c08fc4:
  if ((int)piStack_4cc < 1) {
    puVar1 = (uint *)(param_1[0x2a3] + 0x5fc);
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  else {
    puVar1 = (uint *)(param_1[0x2a3] + 0x5fc);
    *puVar1 = *puVar1 | 0x20;
  }
  iVar12 = FUN_00b3d300();
  iVar12 = FUN_00b1fdb0(iVar12);
  if (iVar12 != 0) {
    return;
  }
  if (uStack_4e0._3_1_ != '\0') {
    param_1[0x3d7] = 1;
    return;
  }
  if (uStack_4e8._3_1_ != '\0') {
    param_1[0x3d7] = 2;
    return;
  }
  *(undefined1 *)((int)param_1 + 0xef9) = 1;
  param_1[0x3d7] = 0;
  return;
#endif

// FUN_00c09410 @ 0x00c09410 (SporeApp(V2).c:1294379) [code_label, frame, vcall_this]
void FUN_00c09410(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  extern uint LAB_00c02790();
  extern uint LAB_00c098a5();
  int *piVar1;
  void *pvVar2;
  float fVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  ulonglong uVar27;
  undefined4 *puVar28;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (**(int **)((int)this + 0xb4c) == 0) {
    return;
  }
  iVar10 = FUN_00b3d300();
  piVar11 = (int *)FUN_00b1fdb0(iVar10);
  bVar7 = false;
  bVar8 = false;
  piVar21 = (int *)0x0;
  if (*(char *)((int)this + 0xb5e) == '\0') {
    if (piVar11 == (int *)0x0) goto LAB_00c098a5;
    fVar22 = FUN_00d38a30(1,(int)this);
    fVar23 = FUN_00d38a30(2,(int)this);
    local_30 = (undefined4 *)ghidra_f2p((float)fVar23);
    fVar24 = FUN_00c0e4f0(this);
    fVar23 = (float10)ghidra_p2f((void *)(local_30));
    fVar25 = FUN_00c0c010((int)this);
    piVar1 = (int *)((int)this + 0xc0);
    fVar25 = (float10)fcos(fVar25 * (float10)0.008726646);
    local_30 = (undefined4 *)ghidra_f2p((float)fVar25);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x5c))((void *)((int)this + 0xc0), &local_1c);
    pfVar12 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar25 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    piVar21 = (int *)ghidra_f2p((float)fVar25);
    pfVar13 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
    fStack_2c = *pfVar13 - *pfVar12;
    fStack_28 = pfVar13[1] - pfVar12[1];
    fStack_24 = pfVar13[2] - pfVar12[2];
    fVar25 = (float10)FUN_00c02690(&fStack_2c);
    fVar26 = (float10)(**(code **)(piVar11[0x30] + 0x74))((void *)(piVar11 + 0x30));
    fVar3 = (float)((float10)fStack_3c - (fVar26 + (float10)(float)fVar25));
    fStack_10 = 0.0;
    if (0.0 <= fVar3) {
      fStack_10 = fVar3;
    }
    cVar9 = FUN_00c0c130((int)piVar11);
    if (((cVar9 != '\0') || ((float)(fVar24 * fVar23) < fStack_10)) ||
       (fStack_18 * fStack_24 + fStack_14 * fStack_20 + local_1c * fStack_28 < ghidra_p2f((void *)(local_30)))) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    uVar14 = FUN_00c0d560(this,(int)piVar11,(float)fVar22,fStack_10);
    if ((cVar9 == '\0') && ((char)uVar14 == '\0')) {
      cVar9 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
      if (((cVar9 == '\0') && (cVar9 = (**(code **)(*(int *)this + 0xd0))((void *)(this)), cVar9 == '\0')) &&
         (cVar9 = FUN_00c0c130((int)piVar11), cVar9 != '\0')) {
        fVar3 = (float)piVar11[0x400];
        fVar25 = FUN_00c0c040((int)this);
        if ((fVar3 <= 1.5258789e-05) ||
           (bVar6 = true, (float)(fVar25 * (float10)(float)fVar22 + (float10)fVar3) <= fStack_10)) {
          bVar6 = false;
        }
        if (((float)(fVar24 * fVar23) < fStack_10) ||
           (fStack_18 * fStack_24 + fStack_14 * fStack_20 + local_1c * fStack_28 < ghidra_p2f((void *)(local_30))))
        {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (((((bVar6) || (bVar5)) && (iVar10 = FUN_00c0c140(piVar11), iVar10 != -1)) &&
            (iVar10 = (**(code **)(*piVar11 + 0xb4))((void *)(piVar11), iVar10), iVar10 != 0)) &&
           ((bVar6 || ((bVar5 && (fStack_10 < *(float *)(iVar10 + 0xa8))))))) {
          bVar8 = true;
          if (bVar5) {
            local_30 = (undefined4 *)
                       (CONCAT31(GHIDRA_PART(uint3, local_30, 1),(char)((uint)piVar11[0x2d6] >> 9)) & 0xffffff01);
            fVar23 = FUN_004d3d70(iVar10,(char)local_30);
            if ((float10)fStack_10 < fVar23) {
              bVar7 = true;
              piVar21 = piVar11;
              goto LAB_00c097f2;
            }
          }
          bVar7 = false;
          piVar21 = piVar11;
        }
      }
    }
    else {
      pvVar2 = (void *)((int)this + 0x1034);
      if ((*(int *)((int)this + 0x103c) != *(int *)((int)this + 0x104c)) &&
         (iVar10 = FUN_00c05e80((int)pvVar2), *(int **)(iVar10 + 0x10) == piVar11)) {
        FUN_00c05ea0((int)pvVar2);
      }
      puVar28 = *(undefined4 **)((int)this + 0x1128);
      puVar4 = (undefined4 *)((int)this + 0x1124);
      puVar15 = FUN_00c04820(*(undefined4 **)((int)this + 0x1124),puVar28,&LAB_00c02790);
      FUN_00c06bf0(puVar4,puVar15,puVar28);
      local_30 = FUN_00c06750(pvVar2,piVar11,fStack_10,cVar9,(char)uVar14);
      FUN_00c072f0(puVar4,&local_30);
      FUN_00c07320((undefined4 *)*puVar4,*(undefined4 **)((int)this + 0x1128),param_1);
      bVar7 = true;
      FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0x4000000,0,0x40a00000,piVar11);
      piVar21 = piVar11;
    }
  }
LAB_00c097f2: ;
  if (piVar11 != (int *)0x0) {
    puVar16 = FUN_00bc96a0((void *)(*(int *)((int)this + 0xb4c) + 8),0x4000000,0);
    if (puVar16 == (uint *)0x0) {
      *(undefined1 *)((int)this + 0xfb9) = 1;
    }
    if (bVar7) {
      if ((piVar21 != (int *)0x0) && (cVar9 = FUN_00c0c130((int)piVar21), cVar9 != '\0')) {
        FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0,8,0x41200000,piVar21);
      }
      *(undefined4 *)((int)this + 0x101c) = 1;
    }
    else if (bVar8) {
      if ((piVar21 != (int *)0x0) && (cVar9 = FUN_00c0c130((int)piVar21), cVar9 != '\0')) {
        FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0x100,0,0x41200000,piVar21);
      }
      *(undefined4 *)((int)this + 0x101c) = 2;
    }
    else {
      *(undefined4 *)((int)this + 0x101c) = 0;
    }
  }
LAB_00c098a5: ;
  iVar10 = *(int *)((int)this + 0xeac);
  uVar14 = *(uint *)((int)this + 0xb58) >> 8 & 1 |
           (-(uint)((*(uint *)((int)this + 0x110) & 0x100) != 0x100) & 0xffffe000) + 0x2000 |
           *(uint *)(*(int *)((int)this + 0xb4c) + 0x5fc);
  if (iVar10 == 0) {
    uVar14 = uVar14 | 0x40000;
  }
  else if (iVar10 == 1) {
    uVar14 = uVar14 | 0x80000;
  }
  else if (iVar10 == 2) {
    uVar14 = uVar14 | 0x100000;
  }
  uVar17 = FUN_00bca0c0(*(void **)((int)this + 0xb48),1,1,0,0);
  uVar18 = FUN_00bca0c0(*(void **)((int)this + 0xb48),2,1,0,0);
  iVar10 = FUN_00bc9980((void *)(*(int *)((int)this + 0xb4c) + 8),param_1);
  iVar19 = FUN_00b3d380();
  uVar27 = FUN_00b316c0(iVar19);
  uVar20 = (uint)(uVar27 >> 0x20);
  fStack_2c = (float)(uVar20 & 0x80000000);
  puVar4 = *(undefined4 **)((int)this + 0xb4c);
  local_30 = (undefined4 *)0x0;
  FUN_00d995f0(param_1,(-(double)(longlong)(((ulonglong)uVar20 & 0x80000000) << 0x20) +
                       (double)(uVar27 & 0x7fffffffffffffff)) * 0.0010000000474974513,(int *)*puVar4
               ,this,puVar4 + 0x74,puVar4[0x17a],
               uVar14 | -(uint)(uVar17 != 0xffffffff) & 0x2000000 |
               -(uint)(uVar18 != 0xffffffff) & 0x4000000,iVar10);
  return;
}
#undef fStack_3c
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_00c099e0 @ 0x00c099e0 (SporeApp(V2).c:1294576) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015d96b8
#undef _DAT_0157127c
#undef _DAT_01571280
#undef _DAT_01571284
#undef _DAT_01687a54
#undef _DAT_01687a58
#define DAT_015d96b8 (*(int *)GIMG(0x15d96b8))
#define _DAT_0157127c (*(undefined4 *)GIMG(0x157127c))
#define _DAT_01571280 (*(undefined4 *)GIMG(0x1571280))
#define _DAT_01571284 (*(undefined4 *)GIMG(0x1571284))
#define _DAT_01687a54 (*(undefined4 *)GIMG(0x1687a54))
#define _DAT_01687a58 (*(undefined4 *)GIMG(0x1687a58))
int * FUN_00c099e0_ghidra(int param_1, int param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00c09b8c();
  undefined4 stack0xffffffa8;
  float fVar1;
  code *pcVar2;
  bool bVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  float *pfVar10;
  int *piVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 *unaff_retaddr;
  undefined4 *puVar15;
  int *piVar16;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_20 GHIDRA_FARR(float, [6], 0x20)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  piVar4 = (int *)FUN_0067cb40();
  piVar11 = (int *)(param_2 + 0x504);
  (**(code **)(*piVar4 + 0x58))((void *)(piVar4), piVar11,1);
  if ((char)param_4 == '\0') {
LAB_00c09a35: ;
    pvVar5 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b20c60(pvVar5,0x18eb45e);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xd0036e08);
    }
  }
  else {
    pvVar5 = (void *)FUN_00b3d480();
    piVar4 = (int *)FUN_00ad20e0(pvVar5,param_2,param_1);
    if ((piVar4 == (int *)0x0) || (iVar6 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4)), iVar6 != 0x18eb45e))
    goto LAB_00c09a35;
  }
  piVar4[0x2cd] = param_1;
  if ((void *)piVar4[0x59d] != (void *)0x0) {
    FUN_00c6b440((void *)piVar4[0x59d],piVar4);
  }
  piVar16 = (int *)piVar4[0x59d];
  if (piVar11 != piVar16) {
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)((void *)(piVar11));
    }
    piVar4[0x59d] = (int)piVar11;
    if (piVar16 != (int *)0x0) {
      (**(code **)(*piVar16 + 4))((void *)(piVar16));
    }
  }
  pvVar5 = (void *)FUN_00401090();
  iVar6 = FUN_004df420(pvVar5);
  if (piVar11 != (int *)0x0) {
    if (param_2 == iVar6) {
      pvVar5 = (void *)FUN_00401090();
      iVar7 = FUN_004e01b0(pvVar5);
    }
    else {
      iVar7 = *(int *)(param_2 + 0x5f4);
      uVar8 = *(undefined4 *)(param_2 + 0x58c);
      pvVar5 = (void *)FUN_00401090();
      iVar7 = FUN_004e0050(pvVar5,uVar8,iVar7);
    }
    FUN_00c0c180(piVar4,iVar7);
  }
  if ((char)param_3 != '\0') {
    piVar16 = piVar4;
    pvVar5 = (void *)FUN_00b3d300();
    FUN_00b1fd50(pvVar5,piVar16);
    pvVar5 = (void *)FUN_00401090();
    if (param_2 != iVar6) {
      FUN_004df3e0(pvVar5,param_2);
    }
  }
  bVar3 = FUN_00c037c0(piVar4,param_2,param_3,0);
  if (!bVar3) {
    pvVar5 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar5,piVar4);
    return (int *)0x0;
  }
  uVar8 = FUN_00c0c0e0((int)piVar4);
  if ((char)uVar8 != '\0') {
    piVar4[0xaa] = DAT_015d96b8;
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 == &DAT_01654c01) {
      puVar15 = (undefined4 *)0xf3ff72ef;
    }
    else {
      puVar9 = (undefined *)FUN_00b5b800();
      if (puVar9 != &DAT_01654c02) goto LAB_00c09b8c;
      puVar15 = (undefined4 *)0x4f84bd4;
    }
    pvVar5 = (void *)FUN_0067cb30();
    FUN_0060d860(pvVar5,puVar15,unaff_retaddr);
  }
LAB_00c09b8c: ;
  FUN_00c0d9b0((int)piVar4);
  if (piVar11 != (int *)0x0) {
    iVar6 = FUN_00c0c1a0((int)piVar4);
    if (iVar6 == 0) {
      iVar6 = FUN_00c02710((*(float *)(piVar4[0x2c8] + 0x5b0) + *(float *)(piVar4[0x2c8] + 0x56c)) *
                           0.1);
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x330);
    }
    piVar4[0x2e2] = iVar6;
    param_4 = piVar4;
    (**(code **)*piVar4)((void *)(piVar4));
    piVar16 = *(int **)(param_2 + 0x548);
    if (piVar16 < *(int **)(param_2 + 0x54c)) {
      *(int **)(param_2 + 0x548) = piVar16 + 1;
      piVar12 = piVar4;
      if (piVar16 != (int *)0x0) {
        *piVar16 = (int)piVar4;
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    else {
      FUN_00aea5d0((void *)(param_2 + 0x544),piVar16,(int *)&param_4);
      piVar12 = param_4;
    }
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  if ((char)param_3 == '\0') {
    (**(code **)(piVar4[0x16a] + 0x2c))((void *)(piVar4 + 0x16a), 1);
    fVar1 = (float)piVar4[0x178];
    fVar13 = (float10)FUN_00572a10(_DAT_01687a54,_DAT_01687a58);
    FUN_00f924e0(piVar4 + 0x16a,(float)(fVar13 * (float10)fVar1));
    if (((piVar11 != (int *)0x0) && (*(int *)(param_2 + 0x660) != 1)) &&
       (puVar9 = (undefined *)FUN_00b5b800(), puVar9 != &DAT_01654c10)) {
      puVar15 = (undefined4 *)FUN_00c0c1a0((int)piVar4);
      fVar13 = FUN_00c033d0(puVar15);
      iVar6 = 0;
      if ((*(int *)(param_2 + 0x5f8) < 1) || (*(char *)(param_2 + 0x588) != '\0')) {
        iVar7 = 0;
      }
      else {
        fStack_2c = (float)*(int *)(param_2 + 0x5f8) * (float)fVar13;
        iVar7 = (int)ROUND(fStack_2c);
        if ((float)iVar7 < fStack_2c) {
          iVar7 = iVar7 + 1;
        }
      }
      if (0 < iVar7) {
        for (piVar11 = *(int **)(param_2 + 0x544); piVar11 != *(int **)(param_2 + 0x548);
            piVar11 = piVar11 + 1) {
          if ((*piVar11 != 0) && ((*(byte *)(*piVar11 + 0xb58) & 1) != 0)) {
            iVar6 = iVar6 + 1;
          }
        }
        piVar4[0x2d6] = piVar4[0x2d6] | (uint)(iVar6 < iVar7);
      }
    }
  }
  else {
    (**(code **)(piVar4[0x16a] + 0x2c))((void *)(piVar4 + 0x16a));
  }
  (**(code **)(piVar4[0x30] + 0x38))((void *)(piVar4 + 0x30), pfStack_8);
  fVar13 = (float10)(DAT_01571278 * 0.5);
  fVar14 = (float10)fsin(fVar13);
  fStack_30 = (float)((float10)_DAT_0157127c * fVar14);
  fStack_2c = (float)((float10)_DAT_01571280 * fVar14);
  fStack_28 = (float)(fVar14 * (float10)_DAT_01571284);
  fVar13 = (float10)fcos(fVar13);
  fStack_24 = (float)fVar13;
  fVar13 = (float10)(DAT_01571278 * 0.5);
  fVar14 = (float10)fsin(fVar13);
  fVar1 = (float)fVar14;
  fcos(fVar13);
  fStack_48 = fVar1 * DAT_01571290 * fStack_2c - fVar1 * DAT_0157128c * fStack_28;
  fStack_44 = fVar1 * DAT_01571288 * fStack_28 - fVar1 * DAT_01571290 * fStack_30;
  fStack_40 = fVar1 * DAT_0157128c * fStack_30 - fVar1 * DAT_01571288 * fStack_2c;
  pfVar10 = (float *)FUN_0059aed0(&fStack_48,pfStack_8,(float *)&stack0xffffffa8);
  fStack_3c = *pfVar10;
  fStack_38 = pfVar10[1];
  fStack_34 = pfVar10[2];
  pvVar5 = (void *)FUN_00b3d350();
  FUN_00b7f250(pvVar5,afStack_20,pfStack_8,&fStack_3c);
  (**(code **)(piVar4[0x30] + 0x3c))((void *)(piVar4 + 0x30), afStack_20);
  FUN_00c0fb80((int)piVar4);
  FUN_00c0bbe0(piVar4);
  FUN_00c042e0(piVar4);
  pcVar2 = *(code **)(*piVar4 + 0x54);
  piVar4[0xac] = 0;
  (*pcVar2)();
  piVar11 = (int *)FUN_00b3d260();
  (**(code **)(*piVar11 + 0x38))((void *)(piVar11), piVar4 + 0x16);
  if ((char)param_3 != '\0') {
    *(undefined1 *)((int)piVar4 + 0xbd) = 0;
    if (piVar4[0x2d5] != 0) {
      *(undefined4 *)(piVar4[0x2d5] + 0x54) = 2;
    }
  }
  FUN_00c035f0(piVar4);
  return piVar4;
}
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef afStack_20
#undef pfStack_8
#undef DAT_015d96b8
#undef _DAT_0157127c
#undef _DAT_01571280
#undef _DAT_01571284
#undef _DAT_01687a54
#undef _DAT_01687a58
#define DAT_015d96b8 (*(undefined4 *)GIMG(0x15d96b8))

// FUN_00c09fa0 @ 0x00c09fa0 (SporeApp(V2).c:1294797) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015d96b8
#undef DAT_0168d848
#undef _DAT_0157127c
#undef _DAT_01571280
#undef _DAT_01571284
#undef _DAT_01687a4c
#undef _DAT_01687a50
#undef _DAT_01687a54
#undef _DAT_01687a58
#define DAT_015d96b8 (*(int *)GIMG(0x15d96b8))
#define DAT_0168d848 (*(float *)GIMG(0x168d848))
#define _DAT_0157127c (*(undefined4 *)GIMG(0x157127c))
#define _DAT_01571280 (*(undefined4 *)GIMG(0x1571280))
#define _DAT_01571284 (*(undefined4 *)GIMG(0x1571284))
#define _DAT_01687a4c (*(undefined4 *)GIMG(0x1687a4c))
#define _DAT_01687a50 (*(undefined4 *)GIMG(0x1687a50))
#define _DAT_01687a54 (*(undefined4 *)GIMG(0x1687a54))
#define _DAT_01687a58 (*(undefined4 *)GIMG(0x1687a58))
void FUN_00c09fa0_ghidra(int param_1, double param_2_, int *param_3)
{
  GHIDRA_FRAME(0x130);
  float param_2 = (float)param_2_;
  undefined4 stack0xfffffec4;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  void *pvVar7;
  int iVar8;
  float *pfVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int unaff_retaddr;
  int iVar21;
#define puStack_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define iStack_12c GHIDRA_FVAR(int, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined8, 0x120)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define iStack_108 GHIDRA_FVAR(int, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define pvStack_100 GHIDRA_FVAR(void *, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define pvStack_f4 GHIDRA_FVAR(void *, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define afStack_ec GHIDRA_FARR(float, [2], 0xec)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define uStack_d0 GHIDRA_FVAR(ushort, 0xd0)
#define sStack_ce GHIDRA_FVAR(short, 0xce)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define afStack_bc GHIDRA_FARR(float, [4], 0xbc)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define pvStack_88 GHIDRA_FVAR(void *, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined2, 0x84)
#define uStack_82 GHIDRA_FVAR(undefined2, 0x82)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define afStack_4c GHIDRA_FARR(float, [4], 0x4c)
#define afStack_3c GHIDRA_FARR(float, [4], 0x3c)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  piVar4 = (int *)FUN_0067cb40();
  (**(code **)(*piVar4 + 0x58))((void *)(piVar4), (int)param_2 + 0x504,1);
  iVar21 = 1;
  pvVar5 = (void *)FUN_00b3d480();
  piStack_90 = (int *)FUN_00ac84d0(pvVar5,iVar21);
  fVar14 = (float10)(DAT_01571278 * 0.5);
  fVar15 = (float10)fsin(fVar14);
  fStack_e0 = (float)((float10)_DAT_0157127c * fVar15);
  fStack_dc = (float)((float10)_DAT_01571280 * fVar15);
  fStack_d8 = (float)(fVar15 * (float10)_DAT_01571284);
  fVar14 = (float10)fcos(fVar14);
  fStack_d4 = (float)fVar14;
  fVar14 = (float10)(DAT_01571278 * 0.5);
  fVar15 = (float10)fsin(fVar14);
  puStack_130 = (undefined4 *)ghidra_f2p((float)fVar15);
  fVar14 = (float10)fcos(fVar14);
  fVar18 = ghidra_p2f((void *)(puStack_130)) * DAT_01571288;
  fVar17 = ghidra_p2f((void *)(puStack_130)) * DAT_0157128c;
  fVar19 = ghidra_p2f((void *)(puStack_130)) * DAT_01571290;
  fStack_e4 = (float)fVar14;
  GHIDRA_PART(uint, uStack_120, 0) =
       (int *)ghidra_f2p((fStack_d4 * fVar18 + fStack_e4 * fStack_e0 +
              (fVar19 * fStack_dc - fVar17 * fStack_d8)));
  GHIDRA_PART(uint, uStack_120, 4) =
       fVar17 * fStack_d4 + fStack_e4 * fStack_dc + (fStack_d8 * fVar18 - fVar19 * fStack_e0);
  fStack_118 = fVar19 * fStack_d4 + fStack_e4 * fStack_d8 +
               (fVar17 * fStack_e0 - fStack_dc * fVar18);
  fStack_114 = fStack_e4 * fStack_d4 -
               (fVar17 * fStack_dc + fVar19 * fStack_d8 + fVar18 * fStack_e0);
  pfVar6 = (float *)FUN_0059aed0((float *)&stack0xfffffec4,pfStack_4,(float *)&uStack_120);
  fStack_104 = *pfVar6;
  pvStack_100 = (void *)ghidra_f2p(pfVar6[1]);
  fStack_fc = pfVar6[2];
  pvVar5 = (void *)FUN_00b3d350();
  pvStack_f4 = pvVar5;
  FUN_00b7f250(pvVar5,afStack_4c,pfStack_4,&fStack_104);
  FUN_00401090();
  pvStack_88 = (void *)FUN_00b3d480();
  iVar21 = param_3[0x3c];
  iVar8 = param_3[0x22];
  pvVar7 = (void *)FUN_00401090();
  fStack_f8 = (float)FUN_004e0050(pvVar7,iVar8,iVar21);
  uStack_120 = (double)CONCAT44(GHIDRA_PART(uint, uStack_120, 4),DAT_01582f54);
  fVar17 = DAT_01582f54;
  if ((fStack_f8 != 0.0) && (*(int **)((int)fStack_f8 + 0x43c) != (int *)0x0)) {
    cVar2 = (**(code **)(**(int **)((int)fStack_f8 + 0x43c) + 0x24))((void *)(*(int *)((int)fStack_f8 + 0x43c)), 0xe6f2fce8,&puStack_130);
    if ((cVar2 == '\0') || (*(short *)((int)puStack_130 + 0x12) != 0xd)) {
      fVar17 = ghidra_p2f((void *)((int *)uStack_120));
    }
    else {
      pfVar6 = (float *)FUN_0041ea70(puStack_130);
      fVar17 = *pfVar6;
      if (*pfVar6 < 0.0) {
        fVar17 = DAT_01582f54;
      }
    }
  }
  fStack_f0 = (float)param_3[0x3d] * param_2;
  iStack_110 = (int)ROUND(fStack_f0);
  if ((float)iStack_110 < fStack_f0) {
    iStack_110 = iStack_110 + 1;
  }
  if ((param_3[0x3d] < 1) || ((char)param_3[0x21] != '\0')) {
    iStack_108 = 0;
  }
  else {
    fStack_f0 = (float)param_3[0x3d] * fVar17;
    iStack_108 = (int)ROUND(fStack_f0);
    if ((float)iStack_108 < fStack_f0) {
      iStack_108 = iStack_108 + 1;
    }
  }
  if ((0 < iStack_108) || (0 < iStack_110)) {
    piVar4 = (int *)param_3[0x10];
    piVar12 = (int *)param_3[0x11];
    iStack_12c = 0;
    for (; piVar4 != piVar12; piVar4 = piVar4 + 1) {
      piVar13 = (int *)*piVar4;
      if (piVar13 != (int *)0x0) {
        if ((*(byte *)(piVar13 + 0x2d6) & 1) != 0) {
          iStack_12c = iStack_12c + 1;
        }
        bVar3 = FUN_00c0b770((int)piVar13);
        if (!bVar3) {
          iStack_110 = iStack_110 + -1;
        }
        (**(code **)(*piVar13 + 0xd0))((void *)(piVar13));
      }
      pvVar5 = pvStack_f4;
    }
    iStack_108 = iStack_108 - iStack_12c;
  }
  pvVar7 = (void *)FUN_00401090();
  fStack_98 = (float)FUN_004e01b0(pvVar7);
  uStack_d0 = 0;
  afStack_bc[0] = DAT_0168d8d4;
  sStack_ce = 0;
  afStack_bc[3] = DAT_0168d8e0;
  afStack_bc[1] = (float)DAT_0168d8d8;
  uStack_a4 = DAT_0168d8ec;
  afStack_bc[2] = DAT_0168d8dc;
  uStack_ac = DAT_0168d8e4;
  uStack_a8 = DAT_0168d8e8;
  uStack_c0 = 0x3f800000;
  uStack_a0 = DAT_0168d8f0;
  uStack_74 = 0x3f800000;
  uStack_9c = DAT_0168d8f4;
  fStack_70 = DAT_0168d8d4;
  uStack_84 = 0;
  uStack_82 = 0;
  fStack_64 = DAT_0168d8e0;
  uStack_6c = DAT_0168d8d8;
  fStack_68 = DAT_0168d8dc;
  iStack_12c = 1;
  fStack_cc = (float)DAT_0168d844;
  fStack_c8 = DAT_0168d848;
  fStack_c4 = (float)DAT_0168d84c;
  uStack_80 = DAT_0168d844;
  fStack_7c = DAT_0168d848;
  uStack_78 = DAT_0168d84c;
  uStack_60 = DAT_0168d8e4;
  uStack_58 = DAT_0168d8ec;
  uStack_5c = DAT_0168d8e8;
  uStack_54 = DAT_0168d8f0;
  uStack_50 = DAT_0168d8f4;
  pfVar6 = (float *)FUN_00b7f190(pvVar5,&fStack_f0,pfStack_4);
  fVar17 = *pfVar6;
  fVar18 = pfVar6[1];
  fVar19 = pfVar6[2];
  puStack_130 = (undefined4 *)ghidra_f2p(pfVar6[3]);
  fStack_128 = fVar18 * fVar18;
  fVar20 = fVar19 * fVar17;
  fStack_10c = ghidra_p2f((void *)(puStack_130)) * fVar17;
  uStack_120 = (double)CONCAT44(GHIDRA_PART(uint, uStack_120, 4),fVar20);
  fStack_124 = ghidra_p2f((void *)(puStack_130)) * fVar19;
  afStack_3c[0] = 1.0 - (fVar19 * fVar19 + fStack_128) * 2.0;
  afStack_3c[1] = (fStack_124 + fVar18 * fVar17) * 2.0;
  afStack_3c[2] = (fVar20 - ghidra_p2f((void *)(puStack_130)) * fVar18) * 2.0;
  afStack_3c[3] = (fVar18 * fVar17 - fStack_124) * 2.0;
  fStack_2c = 1.0 - (fVar19 * fVar19 + fVar17 * fVar17) * 2.0;
  fStack_28 = (fStack_10c + fVar19 * fVar18) * 2.0;
  fStack_24 = (ghidra_p2f((void *)(puStack_130)) * fVar18 + fVar20) * 2.0;
  fStack_20 = (fVar19 * fVar18 - fStack_10c) * 2.0;
  fStack_cc = *pfStack_4;
  fStack_1c = 1.0 - (fVar17 * fVar17 + fStack_128) * 2.0;
  pfVar6 = afStack_3c;
  pfVar9 = afStack_bc;
  for (iVar21 = 9; iVar21 != 0; iVar21 = iVar21 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  fStack_c8 = pfStack_4[1];
  uStack_d0 = uStack_d0 | 6;
  sStack_ce = sStack_ce + 2;
  fStack_c4 = pfStack_4[2];
  FUN_00537dc0(&uStack_84,&uStack_d0);
  pvVar5 = (void *)FUN_00401090();
  fStack_10c = (float)FUN_004df420(pvVar5);
  fStack_124 = 0.0;
  if (0 < param_1) {
    fStack_128 = 8.40779e-45;
    do {
      iVar21 = 1;
      if (((param_3[0x57] == 1 || iStack_108 <= (int)fStack_124) && (0 < (int)fStack_124)) &&
         (0 < iStack_110)) {
        iVar21 = 0;
        iStack_110 = iStack_110 + -1;
      }
      if ((float)unaff_retaddr == fStack_10c) {
        FUN_00c0b440((uint)_Dst_0169e370);
      }
      if ((int)fStack_128 <= iStack_12c) {
        fStack_128 = (float)((int)fStack_128 + 6);
        iStack_12c = 0;
      }
      iStack_12c = iStack_12c + 1;
      piVar4 = (int *)FUN_00ad20e0(pvStack_88,unaff_retaddr,iVar21);
      if (piVar4 == (int *)0x0) {
        return;
      }
      iVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar4 = (int *)(~-(uint)(iVar8 != 0x18eb45e) & (uint)piVar4);
      if ((piVar4[0x2c8] != 0) &&
         ((piVar4[0x2c8] != unaff_retaddr || (piVar4[0x2c9] != *(int *)(unaff_retaddr + 0x53c))))) {
        (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
      }
      if ((void *)piVar4[0x59d] != (void *)0x0) {
        FUN_00c6b440((void *)piVar4[0x59d],piVar4);
      }
      piVar12 = (int *)piVar4[0x59d];
      if (param_3 != piVar12) {
        (**(code **)*param_3)((void *)(param_3));
        piVar4[0x59d] = (int)param_3;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 4))((void *)(piVar12));
        }
      }
      fVar17 = fStack_f8;
      if ((float)unaff_retaddr == fStack_10c) {
        fVar17 = fStack_98;
      }
      FUN_00c0c180(piVar4,(int)fVar17);
      uStack_120 = (double)CONCAT44(GHIDRA_PART(uint, uStack_120, 4),piVar4);
      (**(code **)*piVar4)((void *)(piVar4));
      piVar12 = (int *)param_3[0x11];
      if (piVar12 < (int *)param_3[0x12]) {
        param_3[0x11] = (int)(piVar12 + 1);
        piVar13 = piVar4;
        if (piVar12 != (int *)0x0) {
          *piVar12 = (int)piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      else {
        FUN_00aea5d0(param_3 + 0x10,piVar12,(int *)&uStack_120);
        piVar13 = (int *)uStack_120;
      }
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
      (**(code **)(*piStack_90 + 0x10))((void *)(piStack_90), &uStack_d0,&uStack_84,&uStack_d0);
      piVar4[0x2cd] = iVar21;
      pfVar6 = FUN_00472b80(&fStack_24,&fStack_7c,0.0);
      fStack_fc = *pfVar6;
      iVar21 = piVar4[0x30];
      fStack_f8 = pfVar6[1];
      pvStack_f4 = (void *)ghidra_f2p(pfVar6[2]);
      fStack_f0 = pfVar6[3];
      pfVar6 = &fStack_fc;
      pfVar9 = FUN_00b82970(pvStack_100,afStack_ec,&fStack_8c,'\0');
      (**(code **)(iVar21 + 0x44))(pfVar9,pfVar6);
      *(undefined1 *)((int)piVar4 + 0xb5e) = 0;
      FUN_00c222f0(piVar4,unaff_retaddr);
      FUN_00c21090(piVar4);
      FUN_00cee2c0(piVar4 + 0xd,(int *)0x0,1,0x7f7fffff,0.0,1);
      iVar21 = piVar4[0x30];
      pcVar1 = *(code **)(*piVar4 + 0x80);
      piVar4[0x2d6] = piVar4[0x2d6] & 0xfffeff7f;
      cVar2 = '\0';
      fVar14 = (float10)(*pcVar1)();
      (**(code **)(iVar21 + 0x40))((float)fVar14);
      (**(code **)(*piVar4 + 0xac))((void *)(piVar4), 1);
      (**(code **)(*piVar4 + 0xcc))((void *)(piVar4), 0);
      bVar3 = FUN_00c0b770((int)piVar4);
      if (((!bVar3) && (((uint)piVar4[0x2d6] >> 9 & 1) == 0)) &&
         ((puVar10 = (undefined *)FUN_00b5b800(), puVar10 == &DAT_01654c01 ||
          (puVar10 = (undefined *)FUN_00b5b800(), puVar10 == &DAT_01654c02)))) {
        FUN_00bc30f0((int)(piVar4 + 0x58a));
      }
      uVar11 = FUN_00c0c0e0((int)piVar4);
      if ((char)uVar11 != '\0') {
        piVar4[0xaa] = DAT_015d96b8;
      }
      FUN_00c0d9b0((int)piVar4);
      FUN_00c0bbe0(piVar4);
      FUN_00c042e0(piVar4);
      pcVar1 = *(code **)(*piVar4 + 0x54);
      piVar4[0xac] = 0;
      (*pcVar1)();
      piVar12 = (int *)FUN_00b3d260();
      (**(code **)(*piVar12 + 0x38))((void *)(piVar12), piVar4 + 0x16);
      if ((int *)uStack_120 == (int *)0x0) {
        iVar21 = piVar4[0x2c8];
        if (iVar21 != 0) {
          afStack_bc[2] = (*(float *)(iVar21 + 0x5b0) + *(float *)(iVar21 + 0x56c)) * 0.1;
          fVar17 = afStack_bc[2] * 0.1;
          pvVar5 = (void *)FUN_00401090();
          iVar21 = FUN_004df420(pvVar5);
          if (iVar21 != 0) {
            fVar17 = (afStack_bc[2] -
                     (*(float *)(iVar21 + 0x5b0) + *(float *)(iVar21 + 0x56c)) * 0.1) * 0.1 + 5.0;
          }
          iVar21 = (int)ROUND(fVar17);
          if (iVar21 < 0) {
            iVar21 = 0;
          }
          else if (10 < iVar21) {
            iVar21 = 10;
          }
          piVar4[0x2e2] = iVar21;
        }
      }
      else {
        piVar4[0x2e2] = *(int *)((int)(int *)uStack_120 + 0x330);
      }
      piVar4[0x2d6] = piVar4[0x2d6] | (uint)(cVar2 != '\0');
      FUN_00c035f0(piVar4);
      (**(code **)(piVar4[0x16a] + 0x2c))((void *)(piVar4 + 0x16a), 1);
      fVar17 = _DAT_01687a54;
      fStack_94 = (float)piVar4[0x178];
      uStack_120 = (double)_DAT_01687a58;
      fVar15 = FUN_009360d0((int *)&DAT_01601760);
      fVar14 = (float10)uStack_120;
      fVar16 = (float10)fVar17;
      fVar15 = fVar15 * (fVar14 - fVar16) + fVar16;
      if ((fVar15 < fVar14) && (fVar14 = fVar15, fVar15 < fVar16)) {
        fVar14 = fVar16;
      }
      FUN_00f924e0(piVar4 + 0x16a,(float)(fVar14 * (float10)fStack_94));
      fVar17 = _DAT_01687a50;
      uStack_120 = (double)_DAT_01687a4c;
      fVar15 = FUN_009360d0((int *)&DAT_01601760);
      fVar14 = (float10)fVar17;
      fVar16 = (float10)uStack_120;
      fVar15 = fVar15 * (fVar14 - fVar16) + fVar16;
      if ((fVar15 < fVar14) && (fVar14 = fVar15, fVar15 < fVar16)) {
        fVar14 = fVar16;
      }
      uStack_120 = (double)fVar14;
      fVar14 = FUN_00c0b9c0((int)piVar4);
      FUN_00c0b9d0(piVar4,(float)(fVar14 * (float10)uStack_120));
      fStack_124 = (float)((int)fStack_124 + 1);
    } while ((int)fStack_124 < param_1);
  }
  return;
}
#undef puStack_130
#undef iStack_12c
#undef fStack_128
#undef fStack_124
#undef uStack_120
#undef fStack_118
#undef fStack_114
#undef iStack_110
#undef fStack_10c
#undef iStack_108
#undef fStack_104
#undef pvStack_100
#undef fStack_fc
#undef fStack_f8
#undef pvStack_f4
#undef fStack_f0
#undef afStack_ec
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef uStack_d0
#undef sStack_ce
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef uStack_c0
#undef afStack_bc
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef fStack_98
#undef fStack_94
#undef piStack_90
#undef fStack_8c
#undef pvStack_88
#undef uStack_84
#undef uStack_82
#undef uStack_80
#undef fStack_7c
#undef uStack_78
#undef uStack_74
#undef fStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef afStack_4c
#undef afStack_3c
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef pfStack_4
#undef DAT_015d96b8
#undef DAT_0168d848
#undef _DAT_0157127c
#undef _DAT_01571280
#undef _DAT_01571284
#undef _DAT_01687a4c
#undef _DAT_01687a50
#undef _DAT_01687a54
#undef _DAT_01687a58
#define DAT_015d96b8 (*(undefined4 *)GIMG(0x15d96b8))
#define DAT_0168d848 (*(undefined4 *)GIMG(0x168d848))

// FUN_00c0acd0 @ 0x00c0acd0 (SporeApp(V2).c:1295205) [ci_lift, regvars, vcall_this]
void FUN_00c0acd0_ghidra(void *this, uint param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float unaff_retaddr;
  
  if (*(int *)((int)this + 0x1674) != 0) {
    if (*(char *)((int)this + 0xb63) != '\0') {
      (**(code **)(*(int *)this + 200))((void *)(this), 1);
      return;
    }
    if (param_1 < *(uint *)((int)this + 0x1670)) {
      *(uint *)((int)this + 0x1670) = *(uint *)((int)this + 0x1670) - param_1;
    }
    else {
      *(undefined4 *)((int)this + 0x1670) = 0;
    }
    (**(code **)(*(int *)this + 0xac))((void *)(this), 0);
    if (((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) && (*(int *)((int)this + 0xeac) == 2)) {
      uVar2 = FUN_00c0bb90((int)this);
      FUN_00c0d0c0(this,1,(char)uVar2);
    }
    if (*(char *)((int)this + 0xb5e) == '\0') {
      FUN_00bc9cc0(*(void **)((int)this + 0x1624),unaff_retaddr);
      (**(code **)(*(int *)this + 0x88))((void *)(this), unaff_retaddr);
    }
    FUN_00bca350(*(void **)((int)this + 0xb48),unaff_retaddr);
    iVar3 = FUN_008e7f80((int)this + 0x5a8);
    if (((iVar3 != 2) && (*(int *)((int)this + 0x2b0) == 3)) &&
       (((*(uint *)((int)this + 0x110) & 0x1000) == 0 || (*(char *)((int)this + 0x137) == '\0')))) {
      FUN_00c050b0(this);
    }
    if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
      FUN_00c09410(this,unaff_retaddr);
    }
    cVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
    if ((cVar1 == '\0') &&
       ((*(char *)((int)this + 0xb67) == '\0' || (*(char *)((int)this + 0x135) != '\0')))) {
      FUN_00c03f90((int)this);
      iVar3 = FUN_008e7f80((int)this + 0x5a8);
      if (iVar3 == 2) {
        *(undefined4 *)((int)this + 0xb80) = 0;
      }
      else {
        FUN_00c05810(this,unaff_retaddr);
        if ((((*(char *)((int)this + 0xb5e) == '\0') &&
             (uVar2 = FUN_00c0e420((int)this), (char)uVar2 != '\0')) &&
            (*(int *)((int)this + 0xb54) != 0)) &&
           (iVar3 = FUN_00a02ba0(*(int *)((int)this + 0xb54)), iVar3 < 1)) {
          FUN_00c14750(this,'\0');
        }
      }
      (**(code **)(*(int *)this + 0x70))((void *)(this), unaff_retaddr);
      if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
        FUN_00c03ec0(this,unaff_ESI);
      }
      (**(code **)(*(int *)this + 100))((void *)(this), unaff_ESI);
      (**(code **)(*(int *)this + 0x68))((void *)(this), unaff_EBP);
      FUN_00c1cdd0(this);
      FUN_00c1aad0(this,param_1);
      FUN_00c05a80(this);
      (**(code **)(*(int *)this + 0x6c))((void *)(this), param_1);
      if (*(float *)((int)this + 0x169c) != 0.0) {
        if ((*(float *)((int)this + 0x169c) < unaff_EDI) ||
           (piVar4 = FUN_00d998f0(*(int **)((int)this + 0x1698)), piVar4 == (int *)0x0)) {
          *(undefined4 *)((int)this + 0x169c) = 0;
          FUN_00ae6670((int *)((int)this + 0x1698));
        }
        else {
          *(float *)((int)this + 0x169c) = *(float *)((int)this + 0x169c) - unaff_EDI;
        }
      }
      if (*(int *)((int)this + 0xb54) != 0) {
        *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x14c) = 0;
      }
      *(int *)((int)this + 0xf80) = *(int *)((int)this + 0xf80) + param_1;
    }
  }
  return;
}

// FUN_00c0af90 @ 0x00c0af90 (SporeApp(V2).c:1295296) [ci_lift, frame, reloc_const]
int FUN_00c0af90_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
  int iVar1;
  int iVar2;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc0af9a;
  FUN_00692f90(local_1428,this,((int)GIMG(0x157a1f8)),0x1a80d26);
  iVar1 = FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1574258)),0x1a80d26);
  iVar2 = FUN_00695960(local_a14,param_1);
  return iVar2 + iVar1;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c0b000 @ 0x00c0b000 (SporeApp(V2).c:1295315)
undefined4 FUN_00c0b000(int param_1)
{
  if ((0.0 < *(float *)(param_1 + 0xf4)) && (*(int *)(param_1 + 0xf8) != -1)) {
    return 1;
  }
  return 0;
}

// FUN_00c0b030 @ 0x00c0b030 (SporeApp(V2).c:1295326) [frame, vcall_this]
int * FUN_00c0b030(int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
#define uStack_8 GHIDRA_FVAR(undefined8, 0x8)
  
  piVar2 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  pcVar3 = param_2;
  uStack_8 = *(undefined8 *)(param_2 + 8);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093ab10(piVar4,(uint *)&uStack_8,1,0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = *(int **)(pcVar3 + 4);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  cVar1 = *pcVar3;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),cVar1 != '\0');
  FUN_0093a9a0(piVar4,&param_1,1);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  cVar1 = pcVar3[1];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),cVar1 != '\0');
  FUN_0093a9a0(piVar4,&param_1,1);
  return piVar2;
}
#undef uStack_8

// FUN_00c0b100 @ 0x00c0b100 (SporeApp(V2).c:1295360) [ci_lift, vcall_this]
int * FUN_00c0b100_ghidra(int *param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a800(piVar1,(uint *)(param_2 + 8),1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)(param_2 + 4),1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_2);
  FUN_0093ac80(piVar1);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_2 + 1);
  FUN_0093ac80(piVar1);
  return param_1;
}

// FUN_00c0b190 @ 0x00c0b190 (SporeApp(V2).c:1295382)
undefined4 FUN_00c0b190(int param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) &&
     (((uVar1 = param_2, (*(uint *)(param_1 + 0xb58) >> 9 & 1) == 0 ||
       (*(int *)(param_2 + 8) != 0x3d)) && (*(int *)(param_2 + 0x120) != -1)))) {
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00c0b1c0 @ 0x00c0b1c0 (SporeApp(V2).c:1295398) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00c0b1c0_ghidra(int *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  uint uVar1;
  int iVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = 0;
  local_4 = 0;
  uVar1 = FUN_006a0840(param_3,param_1,(int)&stack0xfffffff8,&local_4,0);
  if (((char)uVar1 != '\0') && (uVar1 = uVar3, 0 < (int)uVar3)) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,uVar3);
    *param_2 = *(undefined4 *)(local_4 + iVar2 * 4);
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_00c0b220 @ 0x00c0b220 (SporeApp(V2).c:1295419)
#undef DAT_0168d900
#define DAT_0168d900 (*(undefined4 * *)GIMG(0x168d900))
uint FUN_00c0b220(int *param_1, undefined4 *param_2)
{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if ((((int)puVar1 < 0x1654c00) || (0x1654c06 < (int)puVar1)) && (puVar1 != &DAT_01654c10)) {
    return (uint)puVar1 & 0xffffff00;
  }
  puVar3 = puVar1 + -0x1654c00;
  if (puVar1 == &DAT_01654c10) {
    puVar3 = (undefined *)0x6;
  }
  uVar2 = FUN_00c0b1c0(param_1,param_2,*(int **)(DAT_0168d900 + (int)puVar3 * 4));
  return uVar2;
}
#undef DAT_0168d900
#define DAT_0168d900 (*(int *)GIMG(0x168d900))

// FUN_00c0b270 @ 0x00c0b270 (SporeApp(V2).c:1295440) [ci_lift, frame, regvars, stackref]
#undef DAT_0168d900
#define DAT_0168d900 (*(undefined4 * *)GIMG(0x168d900))
undefined4 FUN_00c0b270_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = FUN_00b5b800();
  if (uVar1 + 0xfe9ab400 < 7) {
    uVar3 = 0;
    local_4 = 0;
    uVar1 = FUN_006a0840(*(int **)(DAT_0168d900 + -0x5953000 + uVar1 * 4),param_1,
                         (int)&stack0xfffffff8,&local_4,0);
    if (((char)uVar1 != '\0') && (uVar1 = uVar3, 0 < (int)uVar3)) {
      uVar2 = FUN_00a68fb0(&DAT_01601760,uVar3);
      *param_2 = uVar2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_4
#undef DAT_0168d900
#define DAT_0168d900 (*(int *)GIMG(0x168d900))

// FUN_00c0b2f0 @ 0x00c0b2f0 (SporeApp(V2).c:1295465) [ci_lift, frame, regvars, stackref]
#undef DAT_0168d900
#define DAT_0168d900 (*(undefined4 * *)GIMG(0x168d900))
uint FUN_00c0b2f0_ghidra(int *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = FUN_00b5b800();
  if (uVar2 + 0xfe9ab400 < 7) {
    uVar3 = 0;
    local_4 = 0;
    uVar2 = FUN_006a0840(*(int **)(DAT_0168d900 + -0x5953000 + uVar2 * 4),param_1,
                         (int)&stack0xfffffff8,&local_4,0);
    if ((((char)uVar2 != '\0') && (uVar2 = uVar3, 0 < (int)uVar3)) && (param_2 < uVar3)) {
      uVar1 = *(undefined4 *)(local_4 + param_2 * 4);
      *param_3 = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_4
#undef DAT_0168d900
#define DAT_0168d900 (*(int *)GIMG(0x168d900))

// FUN_00c0b370 @ 0x00c0b370 (SporeApp(V2).c:1295490) [ci_lift, unknown_ret]
undefined4 FUN_00c0b370_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xe3c) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0b380 @ 0x00c0b380 (SporeApp(V2).c:1295499)
undefined4 FUN_00c0b380(int param_1, void *param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004d3cd0(param_2,0);
  switch(*(undefined4 *)((int)param_2 + 8)) {
  case 0x1e: ;
    return 0x4bc047d;
  case 0x1f: ;
    return 0x4bc0481;
  case 0x20: ;
    return 0x5b6db0a;
  case 0x21: ;
    uVar1 = 0x4bc0485;
    if ((0.0 < *(float *)(*(int *)(param_1 + 0xb20) + 0x58c)) &&
       (iVar2 = FUN_00a68fb0(&DAT_01601760,100), iVar2 < 0x32)) {
      uVar1 = 0x4c074c7;
    }
  }
  return uVar1;
}

// FUN_00c0b410 @ 0x00c0b410 (SporeApp(V2).c:1295527)
#undef _DAT_0169e288
#define _DAT_0169e288 (*(undefined4 *)GIMG(0x169e288))
undefined4 FUN_00c0b410(void)
{
  float fVar1;
  float10 fVar2;
  
  fVar1 = _DAT_0169e288;
  fVar2 = FUN_009360d0((int *)&DAT_01601760);
  if (fVar2 <= (float10)fVar1) {
    return 1;
  }
  return 0;
}
#undef _DAT_0169e288

// FUN_00c0b440 @ 0x00c0b440 (SporeApp(V2).c:1295543)
#undef DAT_0150c8e4
#undef DAT_0150c8e8
#undef DAT_0150c8ec
#undef DAT_0150c8f0
#undef DAT_0150c8f4
#undef DAT_0150c8f8
#undef DAT_0150c8fc
#define DAT_0150c8e4 (*(float *)GIMG(0x150c8e4))
#define DAT_0150c8e8 (*(float *)GIMG(0x150c8e8))
#define DAT_0150c8ec (*(float *)GIMG(0x150c8ec))
#define DAT_0150c8f0 (*(float *)GIMG(0x150c8f0))
#define DAT_0150c8f4 (*(float *)GIMG(0x150c8f4))
#define DAT_0150c8f8 (*(float *)GIMG(0x150c8f8))
#define DAT_0150c8fc (*(float *)GIMG(0x150c8fc))
float10 FUN_00c0b440(uint param_1)
{
  float local_4;
  
  local_4 = 1.0;
  switch(param_1 & ((int)param_1 < 0) - 1) {
  case 0: ;
    return (float10)DAT_0150c8e4;
  case 1: ;
    return (float10)DAT_0150c8e8;
  case 2: ;
    return (float10)DAT_0150c8ec;
  case 3: ;
    return (float10)DAT_0150c8f0;
  case 4: ;
    return (float10)DAT_0150c8f4;
  case 5: ;
    return (float10)DAT_0150c8f8;
  case 6: ;
    local_4 = DAT_0150c8fc;
  }
  return (float10)local_4;
}
#undef DAT_0150c8e4
#undef DAT_0150c8e8
#undef DAT_0150c8ec
#undef DAT_0150c8f0
#undef DAT_0150c8f4
#undef DAT_0150c8f8
#undef DAT_0150c8fc
#define DAT_0150c8e4 (*(undefined4 *)GIMG(0x150c8e4))
#define DAT_0150c8e8 (*(undefined4 *)GIMG(0x150c8e8))
#define DAT_0150c8ec (*(undefined4 *)GIMG(0x150c8ec))
#define DAT_0150c8f0 (*(undefined4 *)GIMG(0x150c8f0))
#define DAT_0150c8f4 (*(undefined4 *)GIMG(0x150c8f4))
#define DAT_0150c8f8 (*(undefined4 *)GIMG(0x150c8f8))
#define DAT_0150c8fc (*(undefined4 *)GIMG(0x150c8fc))

// FUN_00c0b510 @ 0x00c0b510 (SporeApp(V2).c:1295570) [frame]
void FUN_00c0b510(int *param_1, int param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if (param_2 != 0) {
    local_20[0] = param_2;
    local_20[2] = param_4;
    param_1[0x2dc] = param_1[0x2dc] + 1;
    local_14 = param_1[0x2dc];
    local_20[1] = 0;
    FUN_00bca810((void *)param_1[0x2d2],3,0,param_1,3.4028235e+38,local_20,param_3);
  }
  return;
}
#undef local_20
#undef local_14

// FUN_00c0b570 @ 0x00c0b570 (SporeApp(V2).c:1295589) [frame]
void FUN_00c0b570(int *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_2 != 0) {
    local_20[0] = param_2;
    param_1[0x2dc] = param_1[0x2dc] + 1;
    local_20[3] = param_1[0x2dc];
    local_10 = *param_3;
    local_c = param_3[1];
    local_8 = param_3[2];
    local_20[1] = 0;
    local_20[2] = 0xffffffff;
    FUN_00bca810((void *)param_1[0x2d2],3,0,param_1,3.4028235e+38,local_20,(int *)0x0);
  }
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_00c0b5e0 @ 0x00c0b5e0 (SporeApp(V2).c:1295615)
#undef _DAT_0168d9bc
#undef _DAT_0168da00
#undef _DAT_0168da44
#undef _DAT_0168da88
#undef _DAT_0168dacc
#undef _DAT_0168db10
#define _DAT_0168d9bc (*(undefined4 *)GIMG(0x168d9bc))
#define _DAT_0168da00 (*(undefined4 *)GIMG(0x168da00))
#define _DAT_0168da44 (*(undefined4 *)GIMG(0x168da44))
#define _DAT_0168da88 (*(undefined4 *)GIMG(0x168da88))
#define _DAT_0168dacc (*(undefined4 *)GIMG(0x168dacc))
#define _DAT_0168db10 (*(undefined4 *)GIMG(0x168db10))
void FUN_00c0b5e0(int param_1)
{
  void *this;
  undefined4 uVar1;
  
  if (DAT_0168db6c == '\0') {
    DAT_0168db6c = '\x01';
    _DAT_0168d9bc = 0;
    _DAT_0168da00 = 1;
    _DAT_0168da44 = 2;
    _DAT_0168da88 = 3;
    _DAT_0168dacc = 4;
    _DAT_0168db10 = 5;
  }
  this = (void *)DoAllocateBuckets_e68c90(0x230,"Simulator/cModifiers",0);
  if (this != (void *)0x0) {
    uVar1 = FUN_00bc9ea0(this,&DAT_0168d998);
    *(undefined4 *)(param_1 + 0xb48) = uVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0xb48) = 0;
  return;
}
#undef _DAT_0168d9bc
#undef _DAT_0168da00
#undef _DAT_0168da44
#undef _DAT_0168da88
#undef _DAT_0168dacc
#undef _DAT_0168db10

// FUN_00c0b670 @ 0x00c0b670 (SporeApp(V2).c:1295642)
void * FUN_00c0b670(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 != (undefined **)0xce9f6639) {
    pvVar1 = (void *)FUN_00abf740((void *)((int)this + 0x58),(int)param_1);
    if ((pvVar1 == (void *)0x0) &&
       (pvVar1 = (void *)FUN_00cee250((void *)((int)this + 0x34),(undefined1 *)param_1),
       pvVar1 == (void *)0x0)) {
      pvVar1 = FUN_00c41d00((void *)((int)this + 0xc0),(undefined *)param_1);
      if (((pvVar1 == (void *)0x0) &&
          (((pvVar1 = (void *)FUN_00ac0320((void *)((int)this + 0x590),(int)param_1),
            pvVar1 == (void *)0x0 &&
            (pvVar1 = (void *)FUN_00b18460(this,(int)param_1), pvVar1 == (void *)0x0)) &&
           (pvVar1 = (void *)FUN_00bfc380((void *)((int)this + 0x5a8),param_1),
           pvVar1 == (void *)0x0)))) &&
         (pvVar1 = (void *)FUN_00c7d050((void *)((int)this + 0x670),(int)param_1),
         pvVar1 == (void *)0x0)) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0xc0),(undefined *)param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

// FUN_00c0b700 @ 0x00c0b700 (SporeApp(V2).c:1295671)
undefined1 FUN_00c0b700(int param_1)
{
  return *(undefined1 *)(param_1 + 0xb64);
}

// FUN_00c0b710 @ 0x00c0b710 (SporeApp(V2).c:1295679)
void FUN_00c0b710(int param_1)
{
  undefined4 local_10;
  
  local_10 = (undefined4)(longlong)ROUND(DAT_01687a30 * 1000.0);
  *(undefined4 *)(param_1 + 0xb8c) = local_10;
  return;
}

// FUN_00c0b750 @ 0x00c0b750 (SporeApp(V2).c:1295691)
undefined4 FUN_00c0b750(int param_1)
{
  return *(undefined4 *)(param_1 + 0xf98);
}

// FUN_00c0b760 @ 0x00c0b760 (SporeApp(V2).c:1295699)
undefined4 FUN_00c0b760(int param_1)
{
  return *(undefined4 *)(param_1 + 0xb34);
}

// FUN_00c0b770 @ 0x00c0b770 (SporeApp(V2).c:1295707)
bool FUN_00c0b770(int param_1)
{
  return *(int *)(param_1 + 0xb34) == 1;
}

// FUN_00c0b780 @ 0x00c0b780 (SporeApp(V2).c:1295715)
bool FUN_00c0b780(int param_1)
{
  return *(int *)(*(int *)(param_1 + 0xb20) + 0x608) != 0;
}

// FUN_00c0b7a0 @ 0x00c0b7a0 (SporeApp(V2).c:1295723)
bool FUN_00c0b7a0(int param_1)
{
  return *(int *)(*(int *)(param_1 + 0xb20) + 0x60c) != 0;
}

// FUN_00c0b7c0 @ 0x00c0b7c0 (SporeApp(V2).c:1295731)
undefined4 FUN_00c0b7c0(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  
  if ((*(int *)(*(int *)((int)this + 0xb20) + 0x60c) != 0) &&
     (iVar2 = FUN_00c35d20(param_1), (char)iVar2 != '\0')) {
    return 1;
  }
  if ((*(int *)(*(int *)((int)this + 0xb20) + 0x608) != 0) && (bVar1 = FUN_00c35d40(param_1), bVar1)
     ) {
    return 1;
  }
  return 0;
}

// FUN_00c0b810 @ 0x00c0b810 (SporeApp(V2).c:1295750)
undefined4 FUN_00c0b810(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  
  this_00 = (void *)FUN_00b3d4c0();
  if (this_00 == (void *)0x0) {
    return 0;
  }
  iVar1 = FUN_00ba3f90(this_00,(uint *)((int)this + 0xb28),this,param_1);
  if ((((iVar1 != 2) && (iVar1 != 5)) && (iVar1 != 3)) && (iVar1 != 4)) {
    return 0;
  }
  return 1;
}

// FUN_00c0b860 @ 0x00c0b860 (SporeApp(V2).c:1295769)
undefined4 FUN_00c0b860(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  
  this_00 = (void *)FUN_00b3d4c0();
  if (this_00 == (void *)0x0) {
    return 0;
  }
  iVar1 = FUN_00ba3f90(this_00,(uint *)((int)this + 0xb28),this,param_1);
  if ((iVar1 != 2) && (iVar1 != 5)) {
    return 0;
  }
  return 1;
}

// FUN_00c0b8a0 @ 0x00c0b8a0 (SporeApp(V2).c:1295788)
bool FUN_00c0b8a0(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  
  this_00 = (void *)FUN_00b3d4c0();
  if (this_00 != (void *)0x0) {
    iVar1 = FUN_00ba3f90(this_00,(uint *)((int)this + 0xb28),this,param_1);
    return (bool)('\x01' - (iVar1 != 1));
  }
  return false;
}

// FUN_00c0b8d0 @ 0x00c0b8d0 (SporeApp(V2).c:1295804)
undefined4 FUN_00c0b8d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xb88);
}

// FUN_00c0b8e0 @ 0x00c0b8e0 (SporeApp(V2).c:1295812)
int FUN_00c0b8e0(void *this, int param_1)
{
  return *(int *)((int)this + 0xb88) - *(int *)(param_1 + 0xb88);
}

// FUN_00c0b950 @ 0x00c0b950 (SporeApp(V2).c:1295820)
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
void FUN_00c0b950(int param_1)
{
  *(undefined4 *)(param_1 + 0xbbc) = DAT_01687a00;
  return;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c0b970 @ 0x00c0b970 (SporeApp(V2).c:1295829) [ci_lift, unknown_ret]
undefined4 FUN_00c0b970_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 3000) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0b9a0 @ 0x00c0b9a0 (SporeApp(V2).c:1295838)
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
// upstream: Simulator::cCreatureBase::func90h (vtable_names.txt)
void Simulator_cCreatureBase_func90h_80b9a0(int param_1)
{
  *(undefined1 *)(param_1 + 0xb5e) = 0;
  *(undefined4 *)(param_1 + 0xbbc) = DAT_01687a00;
  return;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c0b9c0 @ 0x00c0b9c0 (SporeApp(V2).c:1295848)
float10 FUN_00c0b9c0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xbbc);
}

// FUN_00c0b9d0 @ 0x00c0b9d0 (SporeApp(V2).c:1295856) [ci_lift, unknown_ret]
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
undefined4 FUN_00c0b9d0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= DAT_01687a04) {
    param_1 = DAT_01687a04;
  }
  if (DAT_01687a00 <= param_1) {
    param_1 = DAT_01687a00;
  }
  *(float *)((int)this + 0xbbc) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c0ba10 @ 0x00c0ba10 (SporeApp(V2).c:1295871)
void FUN_00c0ba10(int param_1)
{
  *(uint *)(param_1 + 3000) = DAT_01687a2c ^ 0x80000000;
  return;
}

// FUN_00c0ba30 @ 0x00c0ba30 (SporeApp(V2).c:1295880)
undefined1 FUN_00c0ba30(int param_1)
{
  float10 fVar1;
  
  if (DAT_01687a0c < *(float *)(param_1 + 0xbbc) || DAT_01687a0c == *(float *)(param_1 + 0xbbc)) {
    fVar1 = FUN_00bfc490((int *)(param_1 + 0x5a8));
    if ((float10)DAT_01687a0c <= fVar1 * (float10)100.0) {
      return 0;
    }
  }
  return 1;
}

// FUN_00c0ba70 @ 0x00c0ba70 (SporeApp(V2).c:1295896)
undefined1 FUN_00c0ba70(int param_1)
{
  float10 fVar1;
  
  if (DAT_01687a10 < *(float *)(param_1 + 0xbbc) || DAT_01687a10 == *(float *)(param_1 + 0xbbc)) {
    fVar1 = FUN_00bfc490((int *)(param_1 + 0x5a8));
    if ((float10)DAT_01687a10 <= fVar1 * (float10)100.0) {
      return 0;
    }
  }
  return 1;
}

// FUN_00c0bab0 @ 0x00c0bab0 (SporeApp(V2).c:1295912)
undefined1 FUN_00c0bab0(int param_1)
{
  float10 fVar1;
  
  if (DAT_01687a14 < *(float *)(param_1 + 0xbbc) || DAT_01687a14 == *(float *)(param_1 + 0xbbc)) {
    fVar1 = FUN_00bfc490((int *)(param_1 + 0x5a8));
    if ((float10)DAT_01687a14 <= fVar1 * (float10)100.0) {
      return 1;
    }
  }
  return 0;
}

// FUN_00c0baf0 @ 0x00c0baf0 (SporeApp(V2).c:1295928)
void FUN_00c0baf0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xb84) = param_1;
  return;
}

// FUN_00c0bb10 @ 0x00c0bb10 (SporeApp(V2).c:1295937)
float10 FUN_00c0bb10(int param_1)
{
  return (float10)*(float *)(param_1 + 0xb84);
}

// FUN_00c0bb20 @ 0x00c0bb20 (SporeApp(V2).c:1295945)
#undef DAT_0150c888
#undef DAT_0150c88c
#define DAT_0150c888 (*(float *)GIMG(0x150c888))
#define DAT_0150c88c (*(float *)GIMG(0x150c88c))
float10 FUN_00c0bb20(int param_1)
{
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0xe84) == 0) {
    local_4 = *(float *)(*(int *)(param_1 + 0xb20) + 0x570);
  }
  else {
    local_4 = *(float *)(*(int *)(param_1 + 0xe84) + 0x368);
  }
  if (*(int *)(param_1 + 0xb34) != 1) {
    return (float10)(DAT_0150c888 * local_4);
  }
  if ((*(uint *)(param_1 + 0xb58) & 1) != 0) {
    local_4 = DAT_0150c88c * local_4;
  }
  return (float10)local_4;
}
#undef DAT_0150c888
#undef DAT_0150c88c
#define DAT_0150c888 (*(undefined4 *)GIMG(0x150c888))
#define DAT_0150c88c (*(undefined4 *)GIMG(0x150c88c))

// FUN_00c0bb90 @ 0x00c0bb90 (SporeApp(V2).c:1295967)
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
undefined4 FUN_00c0bb90(int param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_00bfc490((int *)(param_1 + 0x5a8));
  if (fVar1 * (float10)DAT_01687a00 < (float10)DAT_01687a10) {
    return 1;
  }
  return 0;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c0bbd0 @ 0x00c0bbd0 (SporeApp(V2).c:1295981)
undefined4 FUN_00c0bbd0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xb20);
}

// FUN_00c0bbe0 @ 0x00c0bbe0 (SporeApp(V2).c:1295989) [ci_lift]
void FUN_00c0bbe0_ghidra(int *param_1)
{
  void *this;
  
  this = (void *)FUN_00b3d310();
  FUN_00b48770(this,param_1);
  return;
}

// FUN_00c0bc00 @ 0x00c0bc00 (SporeApp(V2).c:1296001)
int FUN_00c0bc00(int param_1)
{
  if (*(int *)(param_1 + 0xb20) != 0) {
    return *(int *)(param_1 + 0xb20) + 0x504;
  }
  return param_1 + 0xb28;
}

// FUN_00c0bc20 @ 0x00c0bc20 (SporeApp(V2).c:1296012) [ci_lift, code_label, frame, reloc_const, vcall_this]
void FUN_00c0bc20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  extern uint LAB_00c0bd1b();
  int iVar1;
  char cVar2;
  int *piVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0xce9f6639;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18590(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00cee3d0((void *)((int)this + 0x34),param_1);
    if (cVar2 != '\0') {
      cVar2 = FUN_00c448a0((void *)((int)this + 0xc0),param_1);
      if (cVar2 != '\0') {
        FUN_00bfc4a0((void *)((int)this + 0x5a8),param_1);
      }
    }
  }
  cVar2 = *(char *)((int)this + 0xbd);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = (uint)(cVar2 != '\0');
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  if (*(int *)((int)this + 0xb20) == 0) {
LAB_00c0bd1b: ;
    *(undefined4 *)((int)this + 0xb28) = 0;
    *(undefined4 *)((int)this + 0xb2c) = 0;
    *(undefined4 *)((int)this + 0xb30) = 0;
  }
  else {
    if (*(char *)((int)this + 0x135) == '\0') {
      cVar2 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
      if (cVar2 == '\0') goto LAB_00c0bd1b;
    }
    iVar1 = *(int *)((int)this + 0xb20);
    *(undefined4 *)((int)this + 0xb28) = *(undefined4 *)(iVar1 + 0x504);
    *(undefined4 *)((int)this + 0xb2c) = *(undefined4 *)(iVar1 + 0x508);
    *(undefined4 *)((int)this + 0xb30) = *(undefined4 *)(iVar1 + 0x50c);
  }
  FUN_00bc9a80(*(void **)((int)this + 0xb4c),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1571798)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c0bd70 @ 0x00c0bd70 (SporeApp(V2).c:1296066) [ci_lift, frame, reloc_const]
int FUN_00c0bd70_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc0bd7a;
  iVar1 = FUN_00b18420(this,param_1);
  FUN_00692f90(local_1428,(int)this + 0x34,((int)GIMG(0x15816b8)),0x1a80d26);
  iVar2 = FUN_00695960(local_1428,param_1);
  iVar3 = FUN_00c0af90((void *)((int)this + 0xc0),param_1);
  FUN_00692f90(local_1428,(int)this + 0x5a8,((int)GIMG(0x1570858)),0x1a80d26);
  iVar4 = FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1571798)),0x1a80d26);
  iVar5 = FUN_00695960(local_a14,param_1);
  return iVar5 + iVar1 + iVar2 + iVar3 + iVar4;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c0be70 @ 0x00c0be70 (SporeApp(V2).c:1296092)
int FUN_00c0be70(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((param_1 != 0x25b3bc0) && (param_1 != 0x772ff58)) && (param_1 != 0x7995fdc)) &&
     ((param_1 != 0x7982fb2 && (param_1 != 0x7b5063e)))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// FUN_00c0bea0 @ 0x00c0bea0 (SporeApp(V2).c:1296107)
int FUN_00c0bea0(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((param_1 != 0x5261d56) && (param_1 != 0x5261d78)) && (param_1 != 0x692e5bf)) &&
     (((param_1 != 0x5485a4c && (param_1 != 0x77300f2)) &&
      ((param_1 != 0x77300fb && (param_1 != 0x77300ff)))))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// FUN_00c0bf00 @ 0x00c0bf00 (SporeApp(V2).c:1296123)
void FUN_00c0bf00(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xb67) = param_1;
  return;
}

// FUN_00c0c010 @ 0x00c0c010 (SporeApp(V2).c:1296175)
#undef DAT_0150c8b8
#define DAT_0150c8b8 (*(float *)GIMG(0x150c8b8))
float10 FUN_00c0c010(int param_1)
{
  float fVar1;
  
  if ((*(int *)(param_1 + 0xe84) != 0) &&
     (fVar1 = *(float *)(*(int *)(param_1 + 0xe84) + 0x350), 0.0 <= fVar1)) {
    return (float10)fVar1;
  }
  return (float10)DAT_0150c8b8;
}
#undef DAT_0150c8b8
#define DAT_0150c8b8 (*(undefined4 *)GIMG(0x150c8b8))

// FUN_00c0c040 @ 0x00c0c040 (SporeApp(V2).c:1296189)
#undef DAT_0150c8b4
#define DAT_0150c8b4 (*(float *)GIMG(0x150c8b4))
float10 FUN_00c0c040(int param_1)
{
  float fVar1;
  
  if ((*(int *)(param_1 + 0xe84) != 0) &&
     (fVar1 = *(float *)(*(int *)(param_1 + 0xe84) + 0x354), 0.0 <= fVar1)) {
    return (float10)fVar1;
  }
  return (float10)DAT_0150c8b4;
}
#undef DAT_0150c8b4
#define DAT_0150c8b4 (*(undefined4 *)GIMG(0x150c8b4))

// FUN_00c0c070 @ 0x00c0c070 (SporeApp(V2).c:1296203)
#undef DAT_0150c8c0
#define DAT_0150c8c0 (*(float *)GIMG(0x150c8c0))
float10 FUN_00c0c070(void)
{
  return (float10)DAT_0150c8c0;
}
#undef DAT_0150c8c0
#define DAT_0150c8c0 (*(undefined4 *)GIMG(0x150c8c0))

// FUN_00c0c080 @ 0x00c0c080 (SporeApp(V2).c:1296211) [vcall_this]
uint FUN_00c0c080(void *this, int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = (**(code **)(*(int *)this + 0xb0))((void *)(this));
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar3);
      if (*(int *)(iVar2 + 8) == param_1) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 0xffffffff;
}

// FUN_00c0c0e0 @ 0x00c0c0e0 (SporeApp(V2).c:1296234)
undefined4 FUN_00c0c0e0(int param_1)
{
  if ((*(int *)(param_1 + 0xe84) != 0) && (*(char *)(*(int *)(param_1 + 0xe84) + 0x388) != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00c0c100 @ 0x00c0c100 (SporeApp(V2).c:1296245)
undefined4 FUN_00c0c100(int param_1)
{
  if ((*(int *)(param_1 + 0xe84) != 0) && (*(char *)(*(int *)(param_1 + 0xe84) + 0x389) != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00c0c120 @ 0x00c0c120 (SporeApp(V2).c:1296256)
undefined1 FUN_00c0c120(int param_1)
{
  return *(undefined1 *)(param_1 + 0xbb0);
}

// FUN_00c0c130 @ 0x00c0c130 (SporeApp(V2).c:1296264)
undefined1 FUN_00c0c130(int param_1)
{
  return *(undefined1 *)(param_1 + 0xbb1);
}

// FUN_00c0c140 @ 0x00c0c140 (SporeApp(V2).c:1296272) [ci_lift, unknown_ret]
undefined4 FUN_00c0c140_ghidra(void *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00c0c080(param_1,0xd);
  if (uVar1 == 0xffffffff) {
    FUN_00c0c080(param_1,0x52);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0c160 @ 0x00c0c160 (SporeApp(V2).c:1296286)
void FUN_00c0c160(void *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00c0c080(param_1,0x27);
  if (uVar1 == 0xffffffff) {
    FUN_00c0c080(param_1,0x50);
  }
  return;
}

// FUN_00c0c180 @ 0x00c0c180 (SporeApp(V2).c:1296300)
void FUN_00c0c180(void *this, int param_1)
{
  *(int *)((int)this + 0xe84) = param_1;
  if (param_1 != 0) {
    *(undefined4 *)((int)this + 0xe80) = *(undefined4 *)(param_1 + 0x10);
  }
  return;
}

// FUN_00c0c1a0 @ 0x00c0c1a0 (SporeApp(V2).c:1296312)
undefined4 FUN_00c0c1a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xe84);
}

// FUN_00c0c1b0 @ 0x00c0c1b0 (SporeApp(V2).c:1296320)
undefined4 FUN_00c0c1b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xb74);
}

// FUN_00c0c1c0 @ 0x00c0c1c0 (SporeApp(V2).c:1296328) [float_local]
#undef DAT_0150c8cc
#define DAT_0150c8cc (*(float *)GIMG(0x150c8cc))
float10 FUN_00c0c1c0(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float local_4;
  
  local_4 = 1.0;
  if ((*(int *)(param_1 + 0xb34) != 1) && (param_2 == '\0')) {
    local_4 = DAT_0150c8cc;
  }
  return (float10)local_4;
}
#undef DAT_0150c8cc
#define DAT_0150c8cc (*(undefined4 *)GIMG(0x150c8cc))

// FUN_00c0c200 @ 0x00c0c200 (SporeApp(V2).c:1296342) [ci_lift]
void FUN_00c0c200_ghidra(int param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 == &DAT_01654c10) && (*(int *)(DAT_016c7aa4 + 0xcc) == 2)) {
    if (param_1 != 0) {
      FUN_00ef1930((int *)(param_1 + 0x5a8));
      return;
    }
    FUN_00ef1930((int *)0x0);
  }
  return;
}

// FUN_00c0c250 @ 0x00c0c250 (SporeApp(V2).c:1296360) [vcall_this]
undefined4 FUN_00c0c250(int *param_1)
{
  char cVar1;
  void *this;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  bool bVar5;
  int *piVar6;
  
  bVar5 = false;
  this = (void *)FUN_00b3d4c0();
  if (this != (void *)0x0) {
    piVar6 = param_1;
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00b1fdb0(iVar2);
    iVar2 = FUN_00ba3f90(this,(uint *)(param_1 + 0x2ca),piVar3,piVar6);
    bVar5 = iVar2 == 6;
  }
  if ((((uint)param_1[0x2d6] >> 7 & 1) == 0) && (!bVar5)) {
    cVar1 = (**(code **)(*param_1 + 0xd0))((void *)(param_1));
    if ((cVar1 != '\0') && (puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c10)) {
      return 1;
    }
    return 0;
  }
  return 1;
}

// FUN_00c0c2d0 @ 0x00c0c2d0 (SporeApp(V2).c:1296392)
bool FUN_00c0c2d0(int param_1)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = (void *)FUN_00401090();
  iVar2 = FUN_004df420(pvVar1);
  return iVar2 == *(int *)(param_1 + 0xb20);
}

// FUN_00c0c2f0 @ 0x00c0c2f0 (SporeApp(V2).c:1296405)
undefined4 FUN_00c0c2f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xeac);
}

// FUN_00c0c300 @ 0x00c0c300 (SporeApp(V2).c:1296413)
void FUN_00c0c300(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xeac) = param_1;
  return;
}

// FUN_00c0c310 @ 0x00c0c310 (SporeApp(V2).c:1296422)
uint FUN_00c0c310(int param_1)
{
  return *(uint *)(param_1 + 0xb58) >> 0xf & 1;
}

// FUN_00c0c320 @ 0x00c0c320 (SporeApp(V2).c:1296430) [vcall_this]
undefined4 FUN_00c0c320(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), &PTR_LAB_013f94d4);
    return uVar1;
  }
  return 0;
}

// FUN_00c0c340 @ 0x00c0c340 (SporeApp(V2).c:1296444) [vcall_this]
undefined4 FUN_00c0c340(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x70704db);
    return uVar1;
  }
  return 0;
}

// FUN_00c0c360 @ 0x00c0c360 (SporeApp(V2).c:1296458) [vcall_this]
undefined4 FUN_00c0c360(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xee3f516e);
    return uVar1;
  }
  return 0;
}

// FUN_00c0c380 @ 0x00c0c380 (SporeApp(V2).c:1296472) [vcall_this]
undefined4 FUN_00c0c380(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    return uVar1;
  }
  return 0;
}

// FUN_00c0c3a0 @ 0x00c0c3a0 (SporeApp(V2).c:1296486) [vcall_this]
undefined4 FUN_00c0c3a0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x5c))((void *)(*param_1), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00c0c3c0 @ 0x00c0c3c0 (SporeApp(V2).c:1296500) [vcall_this]
undefined4 FUN_00c0c3c0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x398420d);
    return uVar1;
  }
  return 0;
}

// FUN_00c0c3e0 @ 0x00c0c3e0 (SporeApp(V2).c:1296514) [vcall_this]
undefined4 * FUN_00c0c3e0(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  piVar1 = (int *)param_1[8];
  *(int **)((int)this + 0x20) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  return this;
}

// FUN_00c0c440 @ 0x00c0c440 (SporeApp(V2).c:1296537) [vcall_this]
undefined4 * FUN_00c0c440(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 6);
      param_3[7] = param_1[7];
      piVar1 = (int *)param_1[8];
      param_3[8] = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
    }
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c0c4b0 @ 0x00c0c4b0 (SporeApp(V2).c:1296569) [ci_lift, unknown_ret]
undefined4 FUN_00c0c4b0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  
  fVar1 = *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)this;
  fVar7 = (float10)fcos((float10)param_1 * (float10)0.5);
  fVar4 = *(float *)((int)this + 8);
  fVar5 = (float)fVar7;
  fVar7 = (float10)fsin((float10)param_1 * (float10)0.5);
  fVar6 = (float)fVar7;
  *(float *)this = ((fVar3 * fVar5 + fVar1 * 0.0) - fVar4 * fVar6) + fVar2 * 0.0;
  *(float *)((int)this + 4) = (fVar2 * fVar5 + fVar1 * fVar6 + fVar4 * 0.0) - fVar3 * 0.0;
  *(float *)((int)this + 8) = (fVar4 * fVar5 - fVar2 * 0.0) + fVar3 * fVar6 + fVar1 * 0.0;
  *(float *)((int)this + 0xc) = ((fVar1 * fVar5 - fVar3 * 0.0) - fVar2 * fVar6) - fVar4 * 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0c5b0 @ 0x00c0c5b0 (SporeApp(V2).c:1296597)
#undef DAT_0168d900
#define DAT_0168d900 (*(undefined4 * *)GIMG(0x168d900))
uint FUN_00c0c5b0(int param_1, int *param_2, int *param_3)
{
  undefined *puVar1;
  int *piVar2;
  uint uVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    piVar2 = (int *)FUN_00ebfd50(param_1,(int)param_2);
    *param_3 = (int)piVar2;
    return CONCAT31((int3)((uint)piVar2 >> 8),piVar2 != param_2);
  }
  if (((*(int *)(param_1 + 0xe84) != 0) && (*(char *)(*(int *)(param_1 + 0xe84) + 0x388) != '\0'))
     && (uVar3 = FUN_00c0b1c0(param_2,param_3,*(int **)(DAT_0168d900 + 0x1c)), (char)uVar3 != '\0'))
  {
    return uVar3;
  }
  uVar3 = FUN_00c0b220(param_2,param_3);
  return uVar3;
}
#undef DAT_0168d900
#define DAT_0168d900 (*(int *)GIMG(0x168d900))

// FUN_00c0c630 @ 0x00c0c630 (SporeApp(V2).c:1296623) [frame, vcall_this]
#undef _DAT_01572040
#define _DAT_01572040 (*(undefined4 *)GIMG(0x1572040))
void FUN_00c0c630(void *this, int param_1_, int *param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  int *piVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  float10 fVar12;
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar1 = (int *)((int)this + 0xc0);
  cVar3 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
  if ((*(int *)((int)this + 0xe84) == 0) ||
     (bVar2 = true, *(char *)(*(int *)((int)this + 0xe84) + 0x388) == '\0')) {
    bVar2 = false;
  }
  (**(code **)(*(int *)this + 0x20))((void *)(this));
  *param_4 = 0xffffffff;
  *param_3 = 0x2481de5;
  iVar5 = *(int *)((int)this + 0xe3c);
  if (iVar5 != -1) {
LAB_00c0c77e: ;
    *param_3 = iVar5;
    return;
  }
  if (*(char *)((int)this + 0x137) == '\0') {
    iVar5 = (**(code **)(*(int *)((int)this + 0x58) + 0x20))((void *)((int)this + 0x58));
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)((int)this + 0x58) + 0x20))((void *)((int)this + 0x58));
      iVar5 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
      if (iVar5 == 0x114242e6) {
        *param_3 = 0x3cc7eb4;
        return;
      }
    }
    if ((*(uint *)((int)this + 0x110) & 0x1000) == 0) {
      if (*(char *)((int)this + 0xe62) != '\0') {
        *param_3 = 0x7982f7e;
        return;
      }
      iVar5 = *(int *)((int)this + 0xb20);
      if (*(int *)(iVar5 + 0x61c) == 0) {
        *param_3 = (-(uint)(*(int *)(iVar5 + 0x6a0) != 0) & 0xe019ea) + 0x692e6a9;
        return;
      }
      if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
        *param_3 = (-(uint)(*(int *)(iVar5 + 0x698) != 0) & 0x24ce383) + 0x5261d78;
        return;
      }
      iVar5 = (-(uint)(*(int *)(iVar5 + 0x698) != 0) & 0xe01b3c) + 0x692e5bf;
      goto LAB_00c0c77e;
    }
    if (!bVar2) {
      fVar12 = (float10)(**(code **)(*piVar1 + 200))((void *)(piVar1));
      if (fVar12 <= (float10)1.5258789e-05) {
        *param_3 = 0x2e6ea7d;
        return;
      }
      *param_3 = 0x293bb70;
      return;
    }
  }
  else {
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    nSPCreatureAnim_dynamics_walking_GetMotionState((void *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x15b8),aiStack_14,
                 aiStack_14 + 1);
    iVar5 = *(int *)((int)this + 0xf98);
    if ((aiStack_14[0] == 2) && (iVar5 == 0)) {
      pfVar7 = (float *)FUN_00d20610((int)piVar1);
      pfVar8 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_c);
      if (_DAT_01572040 < pfVar8[2] * pfVar7[2] + pfVar8[1] * pfVar7[1] + *pfVar8 * *pfVar7)
      goto LAB_00c0c8b6;
    }
    uVar9 = SP_cAnimatingCreature_IsOrientStopAnim(*param_2);
    if (((((char)uVar9 != '\0') && (param_1 == '\0')) &&
        (bVar4 = FUN_00a04940(*(void **)((int)this + 0xb54),
                              *(uint *)((int)*(void **)((int)this + 0xb54) + 0x188)), !bVar4)) &&
       (iVar5 == 0)) {
LAB_00c0c8b6: ;
      uVar9 = SP_cAnimatingCreature_IsOrientStopAnim(*param_2);
      if ((char)uVar9 != '\0') {
        *param_3 = *param_2;
        return;
      }
      iVar5 = FUN_00a68fb0(&DAT_01601760,3);
      if (iVar5 == 1) {
        *param_3 = 0x4866dcb;
        return;
      }
      if (iVar5 == 2) {
        *param_3 = 0x4866dd4;
        return;
      }
      *param_3 = 0x4866dc3;
      return;
    }
    if (!bVar2) {
      uVar9 = FUN_00c0bb90((int)this);
      if ((char)uVar9 != '\0') {
        *param_3 = 0x2481deb;
        return;
      }
      uVar10 = FUN_00bca0c0(*(void **)((int)this + 0xb48),0,0,(int)this,0);
      if (uVar10 != 0xffffffff) {
        *param_3 = 0x4adc8db;
        return;
      }
    }
    if ((cVar3 != '\0') &&
       (*(float *)((int)this + 0xbbc) <= DAT_01687a10 &&
        DAT_01687a10 != *(float *)((int)this + 0xbbc))) {
      *param_3 = 0x54ac987;
      return;
    }
    puVar11 = FUN_00d2e340();
    if (((aiStack_14[0] != 0) && (iVar5 != 0)) ||
       ((((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0 &&
         ((puVar11 != (undefined4 *)0x0 && (*(char *)((int)puVar11 + 0x11) != '\0')))) &&
        ((*(char *)((int)puVar11 + 0xf) != '\0' || (*(char *)(puVar11 + 4) != '\0')))))) {
      if (*param_2 == 0x4866dab) {
        *param_3 = 0x4866dab;
        return;
      }
      *param_3 = 0x4866d8e;
      *param_4 = 0x4866dab;
    }
  }
  return;
}
#undef aiStack_14
#undef auStack_c
#undef _DAT_01572040

// FUN_00c0ca00 @ 0x00c0ca00 (SporeApp(V2).c:1296764) [ci_lift, code_label, regvars]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
undefined4 FUN_00c0ca00_ghidra(float *param_1, float *param_2, double param_3_, float *param_4, float *param_5)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00c0cb41();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 extraout_var;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  FUN_00b3d350();
  fVar7 = FUN_00b7e490();
  fVar13 = *param_2;
  fVar1 = *param_1;
  fVar9 = param_2[1];
  fVar11 = param_2[2];
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar8 = (float10)ghidra_CIasin();
  fVar10 = *param_5;
  iVar6 = (uint)CONCAT21(extraout_var,
                         (fVar10 == DAT_0168d910) << 6 | (NAN(fVar10) || NAN(DAT_0168d910)) << 2 |
                         2U | fVar10 < DAT_0168d910) << 8;
  if (fVar10 == DAT_0168d910) {
    fVar12 = param_5[1];
    iVar6 = (uint)CONCAT21(extraout_var,
                           (fVar12 == DAT_0168d914) << 6 | (NAN(fVar12) || NAN(DAT_0168d914)) << 2 |
                           2U | fVar12 < DAT_0168d914) << 8;
    if (fVar12 == DAT_0168d914) {
      fVar12 = param_5[2];
      iVar6 = (uint)CONCAT21(extraout_var,
                             (fVar12 == DAT_0168d918) << 6 | (NAN(fVar12) || NAN(DAT_0168d918)) << 2
                             | 2U | fVar12 < DAT_0168d918) << 8;
      if (fVar12 == DAT_0168d918) goto LAB_00c0cb41;
    }
  }
  fVar8 = (float10)fsin(fVar8 * (float10)0.5);
  fVar12 = (float)((fVar8 * (float10)param_3 + fVar8 * (float10)param_3) / -(float10)(float)fVar7);
  fVar13 = fVar10 * fVar12 + fVar13;
  fVar9 = param_5[1] * fVar12 + fVar9;
  fVar11 = param_5[2] * fVar12 + fVar11;
LAB_00c0cb41: ;
  fVar11 = fVar11 - fVar3;
  fVar9 = fVar9 - fVar2;
  fVar13 = fVar13 - fVar1;
  fVar10 = SQRT(fVar13 * fVar13 + fVar9 * fVar9 + fVar11 * fVar11);
  fVar12 = 1.0 / fVar10;
  fVar10 = -((fVar10 * (float)fVar7) / (param_3 * param_3));
  if ((fVar10 <= 1.0) && (-1.0 <= fVar10)) {
    fVar7 = (float10)ghidra_CIasin();
    fVar8 = (float10)fsin(fVar7 * (float10)0.5);
    fVar10 = (float)(fVar8 * (float10)param_3);
    fVar7 = (float10)fcos(fVar7 * (float10)0.5);
    fVar4 = (float)(fVar7 * (float10)param_3);
    fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
    *param_4 = fVar13 * fVar12 * fVar4 + fVar1 * fVar5 * fVar10;
    param_4[1] = fVar9 * fVar12 * fVar4 + fVar2 * fVar5 * fVar10;
    param_4[2] = fVar11 * fVar12 * fVar4 + fVar3 * fVar5 * fVar10;
    return CONCAT31((int3)((uint)param_4 >> 8),1);
  }
  return iVar6;
}
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c0cdb0 @ 0x00c0cdb0 (SporeApp(V2).c:1296838) [vcall_this]
undefined4 FUN_00c0cdb0(int *param_1)
{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  
  uVar3 = 0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    if (param_1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    }
    iVar2 = FUN_00c04750(iVar2);
    if (iVar2 != 0) {
      uStack_8 = (undefined4)(longlong)ROUND(*(float *)(iVar2 + 0x490));
      return uStack_8;
    }
  }
  if (param_1[0x2c8] != 0) {
    uVar3 = *(undefined4 *)(param_1[0x2c8] + 0x544);
  }
  return uVar3;
}

// FUN_00c0ce30 @ 0x00c0ce30 (SporeApp(V2).c:1296869)
int FUN_00c0ce30(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  
  if (*(int *)((int)this + 0xb20) == 0) {
    return 0;
  }
  if (param_1 != 0) {
    iVar1 = FUN_00c0cdb0(this);
    iVar1 = iVar1 + *(int *)(&DAT_015716d8 + param_1 * 4);
    if (param_2 == '\0') {
      iVar1 = iVar1 + *(int *)((int)this + 4000);
    }
    if (-1 < iVar1) {
      if (iVar1 < 6) {
        return iVar1;
      }
      return 5;
    }
  }
  return 0;
}

// FUN_00c0ce80 @ 0x00c0ce80 (SporeApp(V2).c:1296895) [ci_lift, vcall_this]
float10 FUN_00c0ce80_ghidra(void *param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char cVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  float10 fVar5;
  void *pvVar6;
  uint uVar7;
  float local_4;
  
  if (param_2 == 0.0) {
    return (float10)0.0;
  }
  uVar2 = FUN_00c0ce30(param_1,(int)param_2,param_3);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    pvVar6 = param_1;
    uVar7 = uVar2;
    iVar4 = FUN_00c03260();
    fVar5 = FUN_00f31500(iVar4,pvVar6,uVar7);
    local_4 = (float)fVar5;
  }
  else {
    local_4 = *(float *)(&DAT_015d9650 + uVar2 * 4);
  }
  cVar1 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x58))((void *)((int)param_1 + 0xc0));
  if (cVar1 != '\0') {
    param_2 = local_4;
    if (uVar2 + 1 < 6) {
      param_2 = *(float *)(&DAT_015d9654 + uVar2 * 4);
    }
    else if (uVar2 != 0) {
      param_2 = *(float *)(&DAT_015d964c + uVar2 * 4);
    }
    return ABS((float10)local_4 - (float10)param_2) * (float10)0.5 + (float10)local_4;
  }
  return (float10)local_4;
}

// FUN_00c0cf50 @ 0x00c0cf50 (SporeApp(V2).c:1296938)
void FUN_00c0cf50(void *param_1)
{
  float10 fVar1;
  
  *(undefined4 *)((int)param_1 + 0xfa8) = 0;
  fVar1 = FUN_00c0ce80(param_1,1.4013e-45,'\x01');
  *(float *)((int)param_1 + 0xfac) = (float)fVar1;
  fVar1 = FUN_00c0ce80(param_1,2.8026e-45,'\x01');
  *(float *)((int)param_1 + 0xfb0) = (float)fVar1;
  fVar1 = FUN_00c0ce80(param_1,4.2039e-45,'\x01');
  *(float *)((int)param_1 + 0xfb4) = (float)fVar1;
  *(undefined4 *)((int)param_1 + 0x2a4) = *(undefined4 *)((int)param_1 + 0xfb0);
  return;
}

// FUN_00c0cfa0 @ 0x00c0cfa0 (SporeApp(V2).c:1296958)
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
float10 FUN_00c0cfa0(void *param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float10 fVar1;
  
  if (*(char *)((int)param_1 + 0xbb0) != '\0') {
    fVar1 = FUN_00c0ce80(param_1,2.8026e-45,'\x01');
    return fVar1 + (float10)_DAT_0150c900;
  }
  if (param_3 != '\0') {
    return (float10)*(float *)((int)param_1 + (int)param_2 * 4 + 0xfa8);
  }
  fVar1 = FUN_00c0ce80(param_1,param_2,'\0');
  return fVar1;
}
#undef _DAT_0150c900

// FUN_00c0cff0 @ 0x00c0cff0 (SporeApp(V2).c:1296978) [ci_lift, unknown_ret]
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
undefined4 FUN_00c0cff0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  *(float *)((int)this + 0xf98) = param_1;
  if (*(char *)((int)this + 0xbb0) != '\0') {
    fVar1 = FUN_00c0ce80(this,2.8026e-45,'\x01');
    *(float *)((int)this + 0x2a0) = (float)(fVar1 + (float10)_DAT_0150c900);
    return GHIDRA_UNKNOWN_RET;
  }
  fVar1 = FUN_00c0ce80(this,param_1,'\0');
  *(float *)((int)this + 0x2a0) = (float)fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0150c900

// FUN_00c0d050 @ 0x00c0d050 (SporeApp(V2).c:1296998)
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
float FUN_00c0d050(void *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float10 fVar2;
  
  fVar1 = 0.0;
  do {
    if (fVar1 != 1.4013e-45) {
      if (*(char *)((int)param_1 + 0xbb0) == '\0') {
        fVar2 = FUN_00c0ce80(param_1,fVar1,'\0');
      }
      else {
        fVar2 = FUN_00c0ce80(param_1,2.8026e-45,'\x01');
        fVar2 = fVar2 + (float10)_DAT_0150c900;
      }
      if (param_2 <= (float)fVar2) {
        return fVar1;
      }
    }
    fVar1 = (float)((int)fVar1 + 1);
    if (3 < (int)fVar1) {
      return 4.2039e-45;
    }
  } while( true );
}
#undef _DAT_0150c900

// FUN_00c0d0c0 @ 0x00c0d0c0 (SporeApp(V2).c:1297029) [ci_lift, unknown_ret]
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
undefined4 FUN_00c0d0c0_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  
  if (param_1 < 8) {
    bVar3 = (*(uint *)((int)this + 0xfa4) & 1 << ((byte)param_1 & 0x1f)) != 0;
    uVar2 = 1 << ((byte)param_1 & 0x1f);
    if (param_2 == '\0') {
      *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) & ~uVar2;
    }
    else {
      *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) | uVar2;
    }
  }
  else {
    bVar3 = false;
  }
  if ((bool)param_2 == bVar3) {
    return GHIDRA_UNKNOWN_RET;
  }
  if ((param_2 == '\0') || (bVar3 != false)) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  switch(param_1) {
  case 0: ;
    goto switchD_00c0d130_caseD_0;
  case 1: ;
  case 2: ;
  case 3: ;
    *(int *)((int)this + 4000) = *(int *)((int)this + 4000) - iVar1;
    break;
  case 4: ;
    iVar1 = -iVar1;
    goto LAB_00c0d169;
  case 5: ;
    *(int *)((int)this + 4000) =
         *(int *)((int)this + 4000) + *(int *)(*(int *)((int)this + 0xb20) + 0x5d0) * iVar1;
    break;
  case 6: ;
    iVar1 = iVar1 * -2;
LAB_00c0d169: ;
    iVar1 = iVar1 * 2;
switchD_00c0d130_caseD_0: ;
    *(int *)((int)this + 4000) = *(int *)((int)this + 4000) + iVar1;
    break;
  case 7: ;
    *(int *)((int)this + 4000) = *(int *)((int)this + 4000) + iVar1 * 2;
  }
  if (*(char *)((int)this + 0xbb0) == '\0') {
    fVar4 = FUN_00c0ce80(this,*(float *)((int)this + 0xf98),'\0');
  }
  else {
    fVar4 = FUN_00c0ce80(this,2.8026e-45,'\x01');
    fVar4 = fVar4 + (float10)_DAT_0150c900;
  }
  *(float *)((int)this + 0x2a0) = (float)fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0150c900

// FUN_00c0d1e0 @ 0x00c0d1e0 (SporeApp(V2).c:1297097) [ci_lift, unknown_ret]
undefined4 FUN_00c0d1e0_ghidra(void *this, undefined4 *param_1)
{
  if (*(void **)((int)this + 0xb54) != (void *)0x0) {
    FUN_00a02bf0(*(void **)((int)this + 0xb54),param_1,'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0d200 @ 0x00c0d200 (SporeApp(V2).c:1297108)
void FUN_00c0d200(void *this, int param_1, int param_2)
{
  void *this_00;
  int *piVar1;
  
  this_00 = *(void **)((int)this + 0xb54);
  if ((this_00 != (void *)0x0) && (piVar1 = *(int **)(param_1 + 0xb54), piVar1 != (int *)0x0)) {
    if (param_2 != -1) {
      FUN_00a062a0(this_00,piVar1,param_2);
      return;
    }
    FUN_00a06250(this_00,piVar1);
  }
  return;
}

// FUN_00c0d240 @ 0x00c0d240 (SporeApp(V2).c:1297127) [frame, vcall_this]
void FUN_00c0d240(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float10 fVar4;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [3], 0x10)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0xb54) != 0) {
    local_14 = *(float *)(*(int *)(param_1 + 0xb54) + 0x3c) * 10.0;
    fVar4 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
    afStack_10[0] = (float)fVar4;
    pfVar3 = &local_14;
    if (local_14 <= (float)fVar4) {
      pfVar3 = afStack_10;
    }
    afStack_10[2] = -*pfVar3;
    *(undefined4 *)(*(int *)(param_1 + 0xb54) + 0x154) = 1;
    iVar1 = *(int *)(param_1 + 0xb54);
    afStack_10[1] = 0.0;
    *(undefined4 *)(iVar1 + 0x164) = 0;
    *(float *)(iVar1 + 0x168) = afStack_10[2];
    uStack_4 = 0;
    *(undefined4 *)(iVar1 + 0x16c) = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 0xb54) + 0x15c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(*(int *)(param_1 + 0xb54) + 0x15c) = 0;
      FUN_00a05270(piVar2);
    }
  }
  *(undefined1 *)(param_1 + 0xb66) = 0;
  return;
}
#undef local_14
#undef afStack_10
#undef uStack_4

// FUN_00c0d340 @ 0x00c0d340 (SporeApp(V2).c:1297166) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c0d340_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x130) = 0;
  uVar4 = (**(code **)(*(int *)((int)this + 0x8c) + 0x2c))((void *)((int)this + 0x8c));
  (**(code **)(iVar2 + 0x38))(uVar4);
  piVar3 = *(int **)((int)this + 0x18);
  piVar1 = (int *)((int)this + -0x34);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x18) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}

// FUN_00c0d3a0 @ 0x00c0d3a0 (SporeApp(V2).c:1297194)
void FUN_00c0d3a0(int param_1)
{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  
  if ((*(int **)(param_1 + 0xb4c) != (int *)0x0) && (**(int **)(param_1 + 0xb4c) != 0)) {
    iVar2 = FUN_00b3d230();
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d380();
      if (iVar2 != 0) {
        iVar2 = FUN_00b3d380();
        uVar3 = FUN_00b316c0(iVar2);
        piVar1 = *(int **)(param_1 + 0xb4c);
        FUN_00bc86e0((-(double)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                     (double)(uVar3 & 0x7fffffffffffffff)) * 0.0010000000474974513,*piVar1,param_1,
                     piVar1 + 0x74,(undefined4 *)piVar1[0x17a],piVar1[0x17f]);
      }
    }
  }
  return;
}

// FUN_00c0d440 @ 0x00c0d440 (SporeApp(V2).c:1297220) [code_label, vcall_this]
#undef DAT_01687a00
#undef DAT_0168d910
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
void FUN_00c0d440(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00c0d4b5();
  int iVar1;
  char cVar2;
  undefined *puVar3;
  longlong lVar4;
  float fVar5;
  
  cVar2 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
  if (cVar2 == '\0') {
    return;
  }
  if ((*(uint *)((int)this + 0xb58) >> 8 & 1) != 0) {
    return;
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    return;
  }
  iVar1 = (int)this + 0xb90;
  cVar2 = FUN_00feba90(iVar1);
  if (cVar2 == '\0') {
LAB_00c0d4b5: ;
    cVar2 = FUN_00feba90(iVar1);
    if ((cVar2 == '\0') && (*(float *)((int)this + 0xbbc) == DAT_01687a00)) {
      if (*(int *)((int)this + 0xb34) == 1) {
        FUN_00bc3130(iVar1);
      }
      goto LAB_00c0d511;
    }
    FUN_00bc3110(iVar1);
    fVar5 = *(float *)((int)this + 3000) * param_1 + *(float *)((int)this + 0xbbc);
  }
  else {
    lVar4 = FUN_00bc3190(iVar1);
    if (((int)((ulonglong)lVar4 >> 0x20) != 0) ||
       (fVar5 = DAT_01687a00, *(uint *)((int)this + 0xb8c) <= (uint)lVar4)) goto LAB_00c0d4b5;
  }
  FUN_00c0b9d0(this,fVar5);
LAB_00c0d511: ;
  if (*(float *)((int)this + 0xbbc) <= 1.0 && *(float *)((int)this + 0xbbc) != 1.0) {
    (**(code **)(*(int *)((int)this + 0x5a8) + 0x18))
              ((void *)((int)this + 0x5a8), DAT_01687a1c * param_1,0xffffffff,5,&DAT_0168d910,0);
  }
  return;
}
#undef DAT_01687a00
#undef DAT_0168d910
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0168d910 (*(float *)GIMG(0x168d910))

// FUN_00c0d560 @ 0x00c0d560 (SporeApp(V2).c:1297270) [regvars, vcall_this]
#undef DAT_0150c8b4
#define DAT_0150c8b4 (*(float *)GIMG(0x150c8b4))
uint FUN_00c0d560(void *this, int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint in_EAX;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  
  if (*(float *)(param_1 + 0xb80) <= 0.0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(int *)((int)this + 0xe84) == 0) ||
     (fVar11 = *(float *)(*(int *)((int)this + 0xe84) + 0x354), fVar11 < 0.0)) {
    fVar11 = DAT_0150c8b4;
  }
  fVar11 = fVar11 * param_2 + *(float *)(param_1 + 0xb80);
  if (ABS(param_3) <= 0.0) {
    pfVar7 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    pfVar8 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fVar1 = *pfVar8;
    fVar2 = *pfVar7;
    fVar3 = pfVar8[1];
    fVar4 = pfVar7[1];
    fVar5 = pfVar8[2];
    fVar6 = pfVar7[2];
    fVar9 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
    fVar10 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
    if ((float10)(SQRT((fVar3 - fVar4) * (fVar3 - fVar4) +
                       (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2)) +
                 1e-08) - (fVar10 + (float10)(float)fVar9) < (float10)fVar11) {
      return 1;
    }
  }
  else if (param_3 < fVar11) {
    return 1;
  }
  return 0;
}
#undef DAT_0150c8b4
#define DAT_0150c8b4 (*(undefined4 *)GIMG(0x150c8b4))

// FUN_00c0d660 @ 0x00c0d660 (SporeApp(V2).c:1297319) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00c0d660_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int *piVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float *unaff_retaddr;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar12 = (int *)FUN_004d9030(*(void **)((int)this + 0xb20),*(int *)((int)this + 0xb54));
  if (*piVar12 == piVar12[1]) {
    piVar12 = (int *)((int)this + 0xc0);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
    pfVar13 = (float *)(**(code **)(*piVar12 + 0x5c))((void *)(piVar12), local_c);
    fVar1 = *pfVar13;
    fVar2 = pfVar13[1];
    fVar3 = pfVar13[2];
    pfVar13 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
    fVar4 = *pfVar13;
    fVar5 = pfVar13[2];
    fVar11 = 1.0 / SQRT(fVar4 * fVar4 + pfVar13[1] * pfVar13[1] + pfVar13[2] * pfVar13[2] + 1e-08);
    fVar6 = pfVar13[1];
    pfVar13 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
    fVar7 = pfVar13[1];
    fVar8 = pfVar13[2];
    *unaff_retaddr = *pfVar13 + fVar4 * fVar11 * fStack_2c + fVar1 * 0.6;
    unaff_retaddr[1] = fVar7 + fVar6 * fVar11 * fStack_2c + fVar2 * 0.6;
    unaff_retaddr[2] = fVar8 + fVar5 * fVar11 * fStack_2c + fVar3 * 0.6;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar9 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
  puVar14 = (undefined4 *)FUN_004d9030(*(void **)((int)this + 0xb20),*(int *)((int)this + 0xb54));
  iVar10 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
  pfVar13 = (float *)FUN_0099c1a0(local_c,(float *)(iVar10 + 0x3c),
                                  (float *)(*(int *)*puVar14 * 700 + *(int *)(iVar10 + 0x2e4) + 0x10
                                           ));
  fVar1 = pfVar13[1];
  fVar2 = *(float *)(iVar9 + 0x1c);
  fVar3 = pfVar13[2];
  fVar4 = *(float *)(iVar9 + 0x20);
  *param_1 = *pfVar13 + *(float *)(iVar9 + 0x18);
  param_1[1] = fVar1 + fVar2;
  param_1[2] = fVar3 + fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_2c
#undef local_c

// FUN_00c0d860 @ 0x00c0d860 (SporeApp(V2).c:1297379) [vcall_this]
void FUN_00c0d860(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  
  pfVar7 = (float *)FUN_00a048a0(*(int *)((int)this + 0xb54));
  fVar1 = *pfVar7;
  fVar6 = 1.0 / SQRT(fVar1 * fVar1 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2] + 1e-08);
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  iVar8 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
  fVar9 = *(float *)(iVar8 + 0x14) + 0.2;
  fVar4 = pfVar7[1];
  fVar5 = pfVar7[2];
  *param_1 = *pfVar7 + fVar1 * fVar6 * fVar9;
  param_1[1] = fVar4 + fVar2 * fVar6 * fVar9;
  param_1[2] = fVar5 + fVar3 * fVar6 * fVar9;
  return;
}

// FUN_00c0d950 @ 0x00c0d950 (SporeApp(V2).c:1297409) [ci_lift, unknown_ret]
undefined4 FUN_00c0d950_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xb65) = param_1;
  *(undefined1 *)(*(int *)((int)this + 0xb54) + 0x84) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0d970 @ 0x00c0d970 (SporeApp(V2).c:1297419)
void FUN_00c0d970(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xb54);
  *(undefined4 *)(iVar1 + 0x74) = *param_1;
  *(undefined4 *)(iVar1 + 0x78) = param_1[1];
  *(undefined4 *)(iVar1 + 0x7c) = param_1[2];
  *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x80) = 0x3f800000;
  return;
}

// FUN_00c0d9b0 @ 0x00c0d9b0 (SporeApp(V2).c:1297434) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00c0d9b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 unaff_EDI;
  float fVar4;
  float fVar5;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = *(int *)(param_1 + 0xb20);
  fVar1 = *(float *)(*(int *)(param_1 + 0xb54) + 0x3c);
  fVar2 = *(float *)(iVar3 + 0x55c);
  fVar4 = *(float *)(iVar3 + 0x554) * fVar1 * -0.5;
  fVar5 = *(float *)(iVar3 + 0x558) * fVar1 * -0.5;
  (**(code **)(*(int *)(param_1 + 0xc0) + 0x34))((void *)(param_1 + 0xc0));
  uStack_10 = 0;
  fStack_18 = fVar4;
  fStack_14 = fVar5;
  fStack_c = -fVar4;
  fStack_8 = -fVar5;
  fStack_4 = fVar2 * fVar1;
  (**(code **)(*(int *)(param_1 + 0xc0) + 100))((void *)(param_1 + 0xc0), &fStack_18,0x3f800000);
  *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) | 0x20;
  *(undefined4 *)(param_1 + 0x124) = unaff_EDI;
  *(undefined4 *)(param_1 + 0x13c) = unaff_EDI;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_18
#undef fStack_14
#undef uStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c0dac0 @ 0x00c0dac0 (SporeApp(V2).c:1297471) [vcall_this]
uint FUN_00c0dac0(int *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00c0c080(param_1,0x25);
  iVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_00c0c080(param_1,0x54);
  }
  iVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_00c0c080(param_1,0x4d);
    return uVar1;
  }
  return uVar1;
}

// FUN_00c0db10 @ 0x00c0db10 (SporeApp(V2).c:1297492) [vcall_this]
uint FUN_00c0db10(int *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00c0c080(param_1,0x1e);
  iVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_00c0c080(param_1,0x3e);
  }
  iVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_00c0c080(param_1,0x4a);
    return uVar1;
  }
  return uVar1;
}

// FUN_00c0db80 @ 0x00c0db80 (SporeApp(V2).c:1297513) [ci_lift, frame, regvars, stackref, vcall_this]
float10 FUN_00c0db80_ghidra(double param_1_, int param_2)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffe8;
  char cVar1;
  undefined *puVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 **ppuVar10;
  undefined4 **ppuVar11;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  cVar1 = '\x01';
  puVar2 = (undefined *)FUN_00b5b800();
  this = (void *)FUN_00b3d320();
  piVar3 = (int *)FUN_00b1daf0(this,puVar2,cVar1);
  local_c = 100.0;
  local_4 = 0.1;
  local_10 = (undefined4 *)0x40200000;
  fVar7 = 0.1;
  if (piVar3 != (int *)0x0) {
    ppuVar11 = &local_8;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x7422b3b);
    if ((cVar1 != '\0') && (*(short *)((int)local_10 + 0x12) == 0xd)) {
      FUN_0041ea70(local_10);
    }
    ppuVar10 = &local_10;
    uVar9 = 0x760c17c;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x760c17c,ppuVar10);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar11 + 0x12) == 0xd)) {
      piVar4 = FUN_0041ea70(ppuVar11);
      ppuVar10 = (undefined4 **)*piVar4;
    }
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x760c181,&stack0xffffffe8,uVar9,ppuVar10);
    fVar7 = local_4;
    if ((cVar1 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_8);
      fVar7 = *pfVar5;
    }
  }
  fVar8 = fVar7 * param_1 * ghidra_p2f((void *)(local_10)) * local_c + *(float *)(param_2 + 0xe58);
  pfVar5 = (float *)(param_2 + 0xe58);
  pfVar6 = (float *)(param_2 + 0xe5c);
  *pfVar5 = fVar8;
  if (fVar8 < *pfVar6 || fVar8 == *pfVar6) {
    pfVar6 = pfVar5;
  }
  *pfVar5 = *pfVar6;
  return (float10)param_1 - (float10)(fVar7 * param_1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c0dcb0 @ 0x00c0dcb0 (SporeApp(V2).c:1297574) [ci_lift, frame, regvars, stackref, vcall_this]
float10 FUN_00c0dcb0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  undefined4 stack0xfffffff4;
  char cVar1;
  undefined *puVar2;
  void *this;
  int *piVar3;
  float *pfVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  cVar1 = '\x01';
  puVar2 = (undefined *)FUN_00b5b800();
  this = (void *)FUN_00b3d320();
  piVar3 = (int *)FUN_00b1daf0(this,puVar2,cVar1);
  local_8 = 0.25;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x7422b3b,&local_4);
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x760c184,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar4;
    }
  }
  return (float10)param_1 - (float10)local_8 * (float10)param_1;
}
#undef local_8
#undef local_4

// FUN_00c0dd70 @ 0x00c0dd70 (SporeApp(V2).c:1297603)
void FUN_00c0dd70(void *this, undefined4 *param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xb54);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x44) = *param_1;
    *(undefined4 *)(iVar1 + 0x48) = param_1[1];
    *(undefined4 *)(iVar1 + 0x4c) = param_1[2];
    *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x40) = param_2;
  }
  return;
}

// FUN_00c0ddb0 @ 0x00c0ddb0 (SporeApp(V2).c:1297620)
void FUN_00c0ddb0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  FUN_00c886d0(this,param_1);
  iVar4 = *(int *)((int)this + 0xa94);
  if (iVar4 != 0) {
    fVar1 = *param_1;
    fVar2 = param_1[3];
    fVar3 = param_1[2];
    *(float *)(iVar4 + 0x10) = param_1[1];
    *(float *)(iVar4 + 0x14) = -fVar1;
    *(float *)(iVar4 + 0x18) = fVar2;
    *(float *)(iVar4 + 0x1c) = -fVar3;
  }
  return;
}

// FUN_00c0de60 @ 0x00c0de60 (SporeApp(V2).c:1297644) [ci_lift, unknown_ret]
undefined4 FUN_00c0de60_ghidra(void *this, int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_009b3050((void *)(param_1 + 0x150),0x70737267,0);
  if (((char)uVar4 == '\0') &&
     (uVar4 = FUN_009b3050((void *)(param_1 + 0x150),0x74756f6d,0), (char)uVar4 == '\0')) {
    return GHIDRA_UNKNOWN_RET;
  }
  fVar1 = *(float *)((int)this + 0x124);
  fVar2 = *(float *)(param_1 + 0x334);
  fVar3 = *(float *)(param_1 + 0x338);
  *(float *)(param_2 + 0xc) = fVar1 * *(float *)(param_1 + 0x330);
  *(float *)(param_2 + 0x10) = fVar2 * fVar1;
  *(float *)(param_2 + 0x14) = fVar3 * fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0dee0 @ 0x00c0dee0 (SporeApp(V2).c:1297668) [regvars]
int FUN_00c0dee0(void *this, int param_1, undefined4 *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  uint in_EAX;
  uint uVar2;
  uint3 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  *param_2 = 0xffffffff;
  iVar6 = *(int *)((int)this + 0xb54);
  uVar2 = in_EAX & 0xffffff00;
  uVar4 = 0;
  if (*(uint *)(iVar6 + 0x14c) != 0) {
    piVar5 = (int *)(iVar6 + 0x8c);
    while (uVar3 = (uint3)((uint)param_1 >> 8), *piVar5 != param_1) {
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 3;
      if (*(uint *)(iVar6 + 0x14c) <= uVar4) {
        return (uint)uVar3 << 8;
      }
    }
    uVar2 = CONCAT31(uVar3,1);
    *param_2 = *(undefined4 *)(iVar6 + (uVar4 * 3 + 0x24) * 4);
    if ((param_3 != '\0') &&
       (piVar5 = (int *)(*(int *)((int)this + 0xb54) + 0x14c), *piVar5 = *piVar5 + -1,
       uVar4 < *(uint *)(*(int *)((int)this + 0xb54) + 0x14c))) {
      iVar6 = uVar4 * 0xc;
      do {
        iVar1 = iVar6 + *(int *)((int)this + 0xb54);
        *(undefined4 *)(iVar1 + 0x8c) = *(undefined4 *)(iVar1 + 0x98);
        *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(iVar1 + 0x9c);
        *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(iVar1 + 0xa0);
        uVar4 = uVar4 + 1;
        iVar6 = iVar6 + 0xc;
      } while (uVar4 < *(uint *)(*(int *)((int)this + 0xb54) + 0x14c));
    }
  }
  return uVar2;
}

// FUN_00c0dfb0 @ 0x00c0dfb0 (SporeApp(V2).c:1297713)
undefined4 FUN_00c0dfb0(void *this, uint param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0xb54) != 0) {
    uVar1 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_1);
    return uVar1;
  }
  return 0;
}

// FUN_00c0dfd0 @ 0x00c0dfd0 (SporeApp(V2).c:1297727)
undefined4 FUN_00c0dfd0(void *this, uint param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0xb54) != 0) {
    iVar1 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_1);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 0x8c);
    }
  }
  return 0;
}

// FUN_00c0e000 @ 0x00c0e000 (SporeApp(V2).c:1297743)
undefined4 FUN_00c0e000(void *this, uint param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)this + 0xb54) != 0) {
    uVar1 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_1);
    if ((uVar1 != 0) && (param_2 != -1)) {
      *(int *)(uVar1 + 8) = param_2;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00c0e040 @ 0x00c0e040 (SporeApp(V2).c:1297761) [frame, vcall_this]
undefined4 * FUN_00c0e040(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)0x0;
  local_4 = 0;
  if (*(int **)(param_1 + 0xb54) != (int *)0x0) {
    puVar1 = &local_4;
    (**(code **)(**(int **)(param_1 + 0xb54) + 0x58))((void *)(*(int *)(param_1 + 0xb54)), puVar1,0,0,0);
  }
  return puVar1;
}
#undef local_4

// FUN_00c0e070 @ 0x00c0e070 (SporeApp(V2).c:1297778)
bool FUN_00c0e070(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)((int)this + 0xb54);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x184) != 0)) {
    piVar2 = FUN_009ff6f0(*(int *)(iVar1 + 0x184),param_1);
    if (piVar2 != (int *)0x0) {
      return piVar2[0x30] != 0;
    }
    return false;
  }
  return true;
}

// FUN_00c0e0c0 @ 0x00c0e0c0 (SporeApp(V2).c:1297797) [ci_lift, frame, regvars, vcall_this]
uint FUN_00c0e0c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  uint uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int **)(param_1 + 0xb54) == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  local_4 = 0;
  iVar2 = 0;
  (**(code **)(**(int **)(param_1 + 0xb54) + 0x58))((void *)(*(int *)(param_1 + 0xb54)), &local_4,0,0);
  if (iVar2 != 0) {
    uVar1 = FUN_00a02b40(*(void **)(param_1 + 0xb54),0);
    if ((char)uVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}
#undef local_4

// FUN_00c0e120 @ 0x00c0e120 (SporeApp(V2).c:1297822)
uint FUN_00c0e120(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xb54) + 0x184);
  iVar3 = 0;
  puVar4 = (uint *)(iVar1 + 0xf4c);
  while ((uVar2 = *puVar4, uVar2 == 0xffffffff ||
         (uVar2 = uVar2 * 0xf0, *(int *)(uVar2 + 0xe0 + iVar1) != param_1))) {
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
    if (0xf < iVar3) {
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00c0e170 @ 0x00c0e170 (SporeApp(V2).c:1297846) [ci_lift, vcall_this]
bool FUN_00c0e170_ghidra(void *this, int param_1)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  float10 fVar6;
  int iVar7;
  
  iVar1 = param_1;
  piVar5 = *(int **)((int)this + 0xb54);
  if (piVar5 == (int *)0x0) {
    return true;
  }
  if (param_1 == 0) {
    piVar5 = FUN_009ff6f0(piVar5[0x61],*(uint *)((int)this + 0xe88));
    if (piVar5 != (int *)0x0) {
      if (piVar5[0x30] == 0) {
        return false;
      }
      bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (bVar2) {
        return true;
      }
      cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (cVar3 != '\0') {
        return true;
      }
      uVar4 = FUN_00a04990(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if ((char)uVar4 == '\0') {
        return false;
      }
      fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (fVar6 < (float10)1) {
        return false;
      }
      return true;
    }
  }
  else {
    iVar7 = 0;
    param_1 = 0;
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5), &param_1,0,0);
    if (iVar7 != 0) {
      if (iVar1 != iVar7) {
        uVar4 = FUN_00a02b40(*(void **)((int)this + 0xb54),iVar1);
        return (char)uVar4 == '\0';
      }
      bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),0);
      if ((!bVar2) && (cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),0), cVar3 == '\0')) {
        uVar4 = FUN_00a04990(*(void **)((int)this + 0xb54),0);
        if (((char)uVar4 != '\0') &&
           (fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),0), (float10)1 <= fVar6)) {
          return true;
        }
        return false;
      }
      return true;
    }
  }
  return true;
}

// FUN_00c0e2c0 @ 0x00c0e2c0 (SporeApp(V2).c:1297913)
undefined4 FUN_00c0e2c0(void *this, uint param_1)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  
  iVar1 = *(int *)((int)this + 0xb54);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x184) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  piVar4 = FUN_009ff6f0(*(int *)(iVar1 + 0x184),param_1);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  if (piVar4[0x30] == 0) {
    return 0;
  }
  bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),param_1);
  if ((bVar2) || (cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),param_1), cVar3 != '\0')) {
    return 1;
  }
  uVar5 = FUN_00a04990(*(void **)((int)this + 0xb54),param_1);
  if (((char)uVar5 != '\0') &&
     (fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),*(uint *)((int)this + 0xe88)),
     (float10)1 <= fVar6)) {
    return 1;
  }
  return 0;
}

// FUN_00c0e370 @ 0x00c0e370 (SporeApp(V2).c:1297949) [frame, vcall_this]
undefined4 FUN_00c0e370(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = 0;
  local_4 = 0;
  if (*(int **)(param_1 + 0xb54) != (int *)0x0) {
    uVar1 = 0;
    (**(code **)(**(int **)(param_1 + 0xb54) + 0x58))((void *)(*(int *)(param_1 + 0xb54)), 0,0,&local_4,0);
  }
  return uVar1;
}
#undef local_4

// FUN_00c0e3a0 @ 0x00c0e3a0 (SporeApp(V2).c:1297966) [frame, vcall_this]
float10 FUN_00c0e3a0(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 0.0;
  if (*(int **)(param_1 + 0xb54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb54) + 0x58))((void *)(*(int *)(param_1 + 0xb54)), 0,&local_4,0,0);
  }
  return (float10)local_4;
}
#undef local_4

// FUN_00c0e420 @ 0x00c0e420 (SporeApp(V2).c:1297980) [frame, vcall_this]
undefined4 FUN_00c0e420(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)FUN_0067cb20();
  local_4 = 0;
  if (*(int **)(param_1 + 0xb54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb54) + 0x58))((void *)(*(int *)(param_1 + 0xb54)), &local_4,0,0,0);
  }
  iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), local_4);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1c) != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_00c0e480 @ 0x00c0e480 (SporeApp(V2).c:1298004)
#undef _DAT_0168db88
#define _DAT_0168db88 (*(undefined4 *)GIMG(0x168db88))
float10 FUN_00c0e480(void)
{
  ulonglong uVar1;
  
  if ((_DAT_0168db88 & 1) == 0) {
    _DAT_0168db88 = _DAT_0168db88 | 1;
    FUN_0093a560(&DAT_0168db70,4,'\x01');
    _atexit((_func_4879 *)&DAT_013c3580);
  }
  uVar1 = FUN_0093a5e0((uint *)&DAT_0168db70);
  return (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
         (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001;
}
#undef _DAT_0168db88

// FUN_00c0e4f0 @ 0x00c0e4f0 (SporeApp(V2).c:1298023) [vcall_this]
#undef _DAT_0150c8bc
#define _DAT_0150c8bc (*(undefined4 *)GIMG(0x150c8bc))
float10 FUN_00c0e4f0(int *param_1)
{
  float fVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (((puVar2 == &DAT_01654c10) && (*(int *)(DAT_016c7aa4 + 0xcc) == 2)) && (param_1 != (int *)0x0)
     ) {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    if ((iVar3 != 0) && (((uint)param_1[0x2d6] >> 9 & 1) == 0)) {
      iVar3 = FUN_00c04750(iVar3);
      if (iVar3 != 0) {
        return (float10)*(float *)(iVar3 + 0x484);
      }
    }
  }
  if ((param_1[0x3a1] != 0) && (fVar1 = *(float *)(param_1[0x3a1] + 0x34c), 0.0 <= fVar1)) {
    return (float10)fVar1;
  }
  return (float10)_DAT_0150c8bc;
}
#undef _DAT_0150c8bc

// FUN_00c0e580 @ 0x00c0e580 (SporeApp(V2).c:1298049) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
undefined4 FUN_00c0e580_ghidra(int param_1)
{
  float *pfVar1;
  
  if (*(int *)(param_1 + 0xb54) != 0) {
    pfVar1 = (float *)FUN_00a048a0(*(int *)(param_1 + 0xb54));
    if (((*pfVar1 != DAT_0168d910) || (pfVar1[1] != DAT_0168d914)) || (pfVar1[2] != DAT_0168d918)) {
      return (undefined4)FUN_00a048a0(*(int *)(param_1 + 0xb54));
    }
  }
                    // WARNING: Could not recover jumptable at 0x00c0e5e5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c0e640 @ 0x00c0e640 (SporeApp(V2).c:1298069)
void FUN_00c0e640(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0xb54) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x170) = param_1;
  }
  return;
}

// FUN_00c0e6a0 @ 0x00c0e6a0 (SporeApp(V2).c:1298080) [vcall_this]
undefined4 FUN_00c0e6a0(int *param_1)
{
  bool bVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  undefined4 uVar15;
  
  uVar13 = 0;
  if (((param_1 == (int *)0x0) ||
      (piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642), piVar4 == (int *)0x0)) ||
     (bVar1 = FUN_00c232c0((int)piVar4), !bVar1)) {
    piVar4 = param_1;
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00b1fdb0(iVar5);
    puVar14 = (uint *)(param_1 + 0x2ca);
    pvVar9 = (void *)FUN_00b3d4c0();
    iVar5 = FUN_00ba3f90(pvVar9,puVar14,piVar6,piVar4);
    cVar2 = (**(code **)(*param_1 + 0xd0))((void *)(param_1));
    cVar3 = (**(code **)(*param_1 + 0xd4))((void *)(param_1));
    switch(iVar5) {
    case 1: ;
    case 2: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if (puVar10 == &DAT_01654c10) {
        return 0;
      }
      if (cVar3 == '\0') {
        return 3;
      }
      break;
    case 3: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if ((puVar10 == &DAT_01654c10) || (cVar3 == '\0')) {
        return 2;
      }
      break;
    case 4: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if ((puVar10 == &DAT_01654c10) || ((cVar2 == '\0' && (cVar3 == '\0')))) {
        return 1;
      }
      break;
    case 5: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if (puVar10 == &DAT_01654c10) {
        return 0;
      }
      uVar12 = FUN_00bca0c0((void *)param_1[0x2d2],2,1,0,0);
      if (uVar12 != 0xffffffff) {
        uVar13 = 3;
      }
      break;
    case 6: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if (((puVar10 == &DAT_01654c01) ||
          (puVar10 = (undefined *)FUN_00b5b800(), puVar10 == &DAT_01654c10)) &&
         (piVar4 = FUN_00d539d0(), ((uint)param_1[0x2d6] >> 8 & 1) == 0)) {
        iVar5 = FUN_00d52df0((int)piVar4);
        iVar11 = FUN_00d52e10((int)piVar4);
        if (iVar5 != iVar11) {
          return 4;
        }
      }
    }
  }
  else {
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00bfc5f0(iVar5);
    uVar15 = 1;
    uVar7 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    uVar8 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    pvVar9 = (void *)FUN_00b3d2c0();
    iVar5 = FUN_00d00a70(pvVar9,uVar8,uVar7,uVar15);
    cVar2 = (**(code **)(*param_1 + 0xd4))((void *)(param_1));
    if (iVar5 == 1) {
      if (cVar2 == '\0') {
        return 3;
      }
    }
    else if (iVar5 == 2) {
      if (cVar2 == '\0') {
        return 2;
      }
    }
    else if ((iVar5 == 3) && (cVar2 == '\0')) {
      return 1;
    }
  }
  return uVar13;
}

// FUN_00c0e8d0 @ 0x00c0e8d0 (SporeApp(V2).c:1298185) [code_label, vcall_this]
undefined4 FUN_00c0e8d0(void *this, int *param_1, int param_2)
{
  extern uint LAB_00c0e9c3();
  extern uint LAB_00c0ea9e();
  extern uint LAB_00c0eacc();
  char cVar1;
  undefined *puVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  if (((*(int *)((int)this + 0xb20) == param_1[0x2c8]) &&
      (puVar2 = (undefined *)FUN_00b5b800(), puVar2 != &DAT_01654c10)) ||
     (((*(uint *)((int)this + 0xb58) >> 8 & 1) != 0 &&
      ((puVar2 = (undefined *)param_1[0x2d6], ((uint)puVar2 >> 8 & 1) != 0 ||
       (puVar2 = (undefined *)((uint)puVar2 >> 9), ((uint)puVar2 & 1) != 0)))))) {
LAB_00c0e940: ;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    if (((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) && (((uint)param_1[0x2d6] >> 8 & 1) != 0)) {
      return &DAT_01654c01;
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)this + 0xd0))((void *)(this));
    if ((cVar1 != '\0') &&
       (puVar2 = (undefined *)((uint)param_1[0x2d6] >> 8), ((uint)puVar2 & 1) != 0))
    goto LAB_00c0e940;
  }
  this_00 = (void *)FUN_00b3d4c0();
  uVar3 = 0;
  if (this_00 == (void *)0x0) return uVar3 & 0xffffff00;
  piVar8 = param_1;
  if ((*(uint *)((int)this + 0xb58) >> 8 & 1) == 0) {
    puVar2 = (undefined *)FUN_00b5b800();
    if (((puVar2 == &DAT_01654c10) && (((uint)param_1[0x2d6] >> 9 & 1) == 0)) &&
       ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0)) {
      iVar5 = FUN_00ac8960(param_1);
      uVar3 = FUN_00ac8960(this);
      if ((iVar5 != 0) && (uVar3 != 0)) {
        uVar6 = FUN_00c04790(iVar5);
        uVar3 = FUN_00c04790(uVar3);
        if ((uVar6 == uVar3) && (uVar3 != 1)) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
      return uVar3 & 0xffffff00;
    }
    if (param_2 == 3) {
      uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),this,param_1);
      if (uVar3 == 3) goto LAB_00c0eacc;
LAB_00c0ea9e: ;
      uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),this,param_1);
      if (uVar3 == 4) goto LAB_00c0eacc;
    }
    else {
      if (param_2 == 4) goto LAB_00c0ea9e;
      if (param_2 - 6U != 0) {
        return param_2 - 6U & 0xffffff00;
      }
    }
  }
  else {
    if (param_2 == 3) {
      piVar7 = param_1;
      iVar5 = FUN_00b3d300();
      piVar4 = (int *)FUN_00b1fdb0(iVar5);
      uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),piVar4,piVar7);
      if (uVar3 == 3) goto LAB_00c0eacc;
LAB_00c0e9c3: ;
      piVar7 = param_1;
      iVar5 = FUN_00b3d300();
      piVar4 = (int *)FUN_00b1fdb0(iVar5);
      uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),piVar4,piVar7);
      if (uVar3 == 4) goto LAB_00c0eacc;
    }
    else {
      if (param_2 == 4) goto LAB_00c0e9c3;
      uVar3 = param_2 - 6;
      if (uVar3 != 0) return uVar3 & 0xffffff00;
    }
    iVar5 = FUN_00b3d300();
    this = (void *)FUN_00b1fdb0(iVar5);
  }
  uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),this,piVar8);
  if (uVar3 != 6) {
    return uVar3 & 0xffffff00;
  }
LAB_00c0eacc: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_00c0eae0 @ 0x00c0eae0 (SporeApp(V2).c:1298286) [frame, vcall_this]
#undef _DAT_0157204c
#define _DAT_0157204c (*(undefined4 *)GIMG(0x157204c))
void FUN_00c0eae0(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  void *this_00;
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
  fStack_18 = *pfVar1;
  fStack_14 = pfVar1[1];
  fStack_10 = pfVar1[2];
  fStack_1c = *(float *)(param_1 + 0x1c) - fStack_10;
  fStack_20 = *(float *)(param_1 + 0x18) - fStack_14;
  fStack_24 = *(float *)(param_1 + 0x14) - fStack_18;
  fVar3 = SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c);
  if (fVar3 <= _DAT_0157204c) {
    fVar3 = -DAT_0168db60;
    fVar4 = -DAT_0168db64;
    fVar5 = -DAT_0168db68;
    fStack_30 = fVar3;
    fStack_2c = fVar4;
    fStack_28 = fVar5;
    pfVar1 = (float *)FUN_0059aed0(&fStack_24,&fStack_30,
                                   (float *)(*(int *)((int)this + 0xb54) + 0x10));
    fStack_30 = *pfVar1;
    fStack_2c = pfVar1[1];
    fStack_28 = pfVar1[2];
    uVar2 = FUN_0059ab70((uint *)&fStack_30);
    if ((char)uVar2 == '\0') {
      fStack_30 = fVar3;
      fStack_2c = fVar4;
      fStack_28 = fVar5;
    }
  }
  else {
    fVar3 = 1.0 / fVar3;
    fStack_30 = fVar3 * fStack_24;
    fStack_2c = fStack_20 * fVar3;
    fStack_28 = fStack_1c * fVar3;
  }
  this_00 = *(void **)((int)this + 0xb54);
  fVar3 = 1.0 - DAT_01572044;
  fStack_c = *(float *)((int)this_00 + 0x164) * DAT_01572044 +
             (fStack_30 * DAT_01572048 + fStack_18) * fVar3;
  fStack_8 = *(float *)((int)this_00 + 0x168) * DAT_01572044 +
             (fStack_2c * DAT_01572048 + fStack_14) * fVar3;
  fStack_4 = *(float *)((int)this_00 + 0x16c) * DAT_01572044 +
             (fStack_28 * DAT_01572048 + fStack_10) * fVar3;
  if (this_00 != (void *)0x0) {
    fStack_24 = fStack_30;
    fStack_20 = fStack_2c;
    fStack_1c = fStack_28;
    FUN_00a02bf0(this_00,&fStack_c,'\x01');
  }
  return;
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
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_0157204c

// FUN_00c0ee60 @ 0x00c0ee60 (SporeApp(V2).c:1298360)
undefined4 FUN_00c0ee60(int param_1)
{
  return *(undefined4 *)(param_1 + 0xe7c);
}

// FUN_00c0ee70 @ 0x00c0ee70 (SporeApp(V2).c:1298368) [vcall_this]
undefined4 FUN_00c0ee70(int param_1)
{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0xe7c) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xe7c) + 0x5c))((void *)(*(int *)(param_1 + 0xe7c)), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00c0ee90 @ 0x00c0ee90 (SporeApp(V2).c:1298382) [vcall_this]
int * FUN_00c0ee90(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0xe7c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xe7c) + 0xc))((void *)(*(int *)(param_1 + 0xe7c)));
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if (iVar2 == 0x18eb45e) {
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00c0eec0 @ 0x00c0eec0 (SporeApp(V2).c:1298402) [frame, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
void FUN_00c0eec0(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float fVar1;
  char cVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  *(int *)((int)this + 0xe64) = *(int *)((int)this + 0xe64) + param_1;
  if (GHIDRA_PART(uchar, param_2, 0) != '\0') {
    if (DAT_01571738 < *(uint *)((int)this + 0xe64)) {
      *(undefined4 *)((int)this + 0xe64) = 0;
      *(undefined1 *)((int)this + 0xe63) = 0;
    }
    local_24 = DAT_0168d910;
    local_20 = DAT_0168d914;
    cVar2 = *(char *)((int)this + 0x137);
    local_1c = DAT_0168d918;
    if ((((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) && (DAT_0169e381 != '\0')) &&
       (pfVar4 = (float *)FUN_00d20610((int)this + 0xc0),
       *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] == 0.0)) {
      local_24 = DAT_0169e388 * DAT_0169e384;
      local_20 = DAT_0169e38c * DAT_0169e384;
      local_1c = DAT_0169e390 * DAT_0169e384;
    }
    param_2 = *(float *)(*(int *)((int)this + 0xb20) + 0x548);
    if (cVar2 == '\0') {
      pfVar4 = (float *)FUN_00d20610((int)this + 0xc0);
      local_18 = *pfVar4;
      local_14 = pfVar4[1];
      local_10 = pfVar4[2];
      pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
      fVar5 = *pfVar4;
      fStack_4 = 1.0 / SQRT(fVar5 * fVar5 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
      fStack_8 = fStack_4 * pfVar4[1];
      fVar5 = fVar5 * fStack_4;
      fStack_4 = fStack_4 * pfVar4[2];
      if (0.0 < local_18 * local_18 + local_10 * local_10 + local_14 * local_14) {
        local_14 = fVar5 * local_18 + fStack_4 * local_10 + fStack_8 * local_14;
        local_18 = fVar5 * local_14;
        local_10 = fStack_4 * local_14;
        local_14 = fStack_8 * local_14;
        if (local_18 * fVar5 + local_10 * fStack_4 + local_14 * fStack_8 < 0.0) {
          param_2 = SQRT(local_14 * local_14 + local_10 * local_10 + local_18 * local_18) + param_2;
        }
      }
    }
    fVar5 = (float)param_1;
    if (param_1 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    fVar1 = *pfVar4;
    fVar3 = 1.0 / SQRT(fVar1 * fVar1 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
    local_24 = fVar1 * fVar3 * param_2 * fVar5 * 0.001 * DAT_01571734 + local_24;
    local_20 = pfVar4[1] * fVar3 * param_2 * fVar5 * 0.001 * DAT_01571734 + local_20;
    local_1c = pfVar4[2] * fVar3 * param_2 * fVar5 * 0.001 * DAT_01571734 + local_1c;
    FUN_00c446d0((void *)((int)this + 0xc0),&local_24,'\0');
    return;
  }
  param_2 = 0.0;
  if (*(int **)((int)this + 0xb54) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb54) + 0x58))((void *)(*(int *)((int)this + 0xb54)), &param_2,0,0,0);
    if (fStack_8 == 1.8281566e-34) {
      return;
    }
    if (fStack_8 == 1.6106726e-37) {
      return;
    }
    if (fStack_8 == 7.810671e-36) {
      return;
    }
  }
  *(undefined4 *)((int)this + 0xe64) = 0;
  *(undefined1 *)((int)this + 0xe63) = 0;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef fStack_8
#undef fStack_4
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

// FUN_00c0f280 @ 0x00c0f280 (SporeApp(V2).c:1298491)
void FUN_00c0f280(int param_1)
{
  uint *puVar1;
  
  if (*(int *)(param_1 + 0xb54) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0xb54) + 0x88);
    *puVar1 = *puVar1 & 0xfffffffe;
    *(undefined1 *)(*(int *)(param_1 + 0xb54) + 100) = 0;
    FUN_00a02b00(*(void **)(param_1 + 0xb54),'\x01');
  }
  return;
}
