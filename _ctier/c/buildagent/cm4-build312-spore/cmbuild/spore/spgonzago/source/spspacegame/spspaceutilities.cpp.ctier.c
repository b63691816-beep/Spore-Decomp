/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cc9e20 @ 0x00cc9e20 (SporeApp(V2).c:1411418) [ci_lift, frame, vcall_this]
void FUN_00cc9e20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  bool bVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int *)((int)this + 0x70) != 0) && (iVar2 = FUN_00c22f50((int)param_1), iVar2 != 0)) {
    FUN_00e0f9c0(*(void **)((int)this + 0x70),param_1,1,(int *)0x0);
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 0x2008;
    pfVar3 = (float *)(**(code **)(*param_1 + 0xe0))((void *)(param_1));
    uStack_2c = (uint)(longlong)ROUND(*pfVar3 * 255.0);
    uVar8 = uStack_2c | 0xffffff00;
    uStack_2c = (uint)(longlong)ROUND(pfVar3[1] * 255.0);
    uVar9 = uStack_2c & 0xff;
    uStack_2c = (uint)(longlong)ROUND(pfVar3[2] * 255.0);
    local_24 = (uVar8 << 8 | uVar9) << 8 | uStack_2c & 0xff;
    puVar4 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    piVar7 = local_10;
    local_20 = *puVar4;
    local_1c = puVar4[1];
    local_18 = puVar4[2];
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    FUN_00e10580(*(void **)((int)this + 0x70),param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  iVar2 = *(int *)((int)this + 0x78);
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar5 = FUN_00c22dc0((int)param_1);
    iVar6 = FUN_00cc88e0(uVar5);
  }
  else {
    iVar6 = 5;
  }
  piVar7 = (int *)FUN_00e24c90(*(void **)(iVar2 + 8 + iVar6 * 4),param_1);
  if ((param_1 != (int *)0x0) && (piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0x80))((void *)(piVar7), 0x3dea7f0,0x42c80000,1,1);
  }
  return;
}
#undef uStack_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f316d0 @ 0x00f316d0 (SporeApp(V2).c:1784082) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef _DAT_015b0124
#define _DAT_015b0124 (*(undefined4 *)GIMG(0x15b0124))
void FUN_00f316d0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  void *this;
  void *this_00;
  char *pcVar6;
  float *pfVar7;
  undefined4 uVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar4 = FUN_01021260();
  fVar9 = FUN_00c70a20(iVar4);
  piVar5 = FUN_01049a10();
  fVar10 = FUN_01049bf0(piVar5);
  if (fVar10 < (float10)(float)fVar9) {
    this = (void *)FUN_00b3d350();
    fVar9 = FUN_00b7e390((int)this);
    this_00 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e)
    ;
    piVar1 = *(int **)(pcVar6 + 8);
    for (piVar5 = *(int **)(pcVar6 + 4); piVar5 != piVar1; piVar5 = piVar5 + 1) {
      piVar2 = (int *)*piVar5;
      cVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (cVar3 == '\0') {
        iVar4 = FUN_008e7f80((int)(piVar2 + 0x16a));
        if (iVar4 != 2) {
          pfVar7 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
          uVar8 = FUN_00b7e3e0(this,pfVar7);
          if (((char)uVar8 != '\0') &&
             (pfVar7 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30)),
             SQRT(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]) - (float)fVar9
             < _DAT_015b0124)) {
            iVar4 = piVar2[0x16a];
            fVar10 = (float10)(**(code **)(iVar4 + 0x58))(0xffffffff,0x12,&DAT_016c848c,0);
            (**(code **)(iVar4 + 0x18))((float)(fVar10 * (float10)param_1 * (float10)0.5));
          }
        }
      }
    }
  }
  return;
}
#undef _DAT_015b0124

// FUN_01042080 @ 0x01042080 (SporeApp(V2).c:1951309) [ci_lift, frame, vcall_this]
void FUN_01042080_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  float *pfVar5;
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 0x10;
    puVar2 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar4 = (void *)FUN_00b3d2a0();
    pvVar4 = (void *)FUN_00ba9370(pvVar4,uVar3);
    if (pvVar4 == (void *)0x0) {
      local_24 = 0xffcecece;
    }
    else {
      pfVar5 = FUN_00c32cd0(pvVar4,afStack_40);
      fStack_34 = *pfVar5;
      fStack_30 = pfVar5[1];
      fStack_2c = pfVar5[2];
      uStack_28 = 0x3f800000;
      local_24 = FUN_004580c0(&fStack_34);
    }
    piVar1 = local_10;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e0f9c0(param_2,param_1,1,(int *)0x0);
    FUN_00e10580(param_2,param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef afStack_40
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010421c0 @ 0x010421c0 (SporeApp(V2).c:1951379) [ci_lift, frame, vcall_this]
void FUN_010421c0_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  undefined4 *puVar2;
  void *this;
  float *pfVar3;
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 0x40000;
    puVar2 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    pfVar3 = afStack_40;
    this = (void *)FUN_01021300();
    pfVar3 = FUN_00c32cd0(this,pfVar3);
    fStack_34 = *pfVar3;
    fStack_30 = pfVar3[1];
    fStack_2c = pfVar3[2];
    uStack_28 = 0x3f800000;
    local_24 = FUN_004580c0(&fStack_34);
    piVar1 = local_10;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e0f9c0(param_2,param_1,1,(int *)0x0);
    FUN_00e10580(param_2,param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef afStack_40
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01043fd0 @ 0x01043fd0 (SporeApp(V2).c:1952721) [ci_lift, code_label, frame, vcall_this]
void FUN_01043fd0_ghidra(int param_1, uint *param_2, float *param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  void *pvVar5;
  int *piVar6;
  void *this;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar11 = *(uint **)(param_1 + 0xd4);
  puVar4 = (uint *)FUN_00ac0d80(*(int **)(param_1 + 0xd0),(int *)puVar11,(int *)param_2);
  if (puVar4 == puVar11) {
    if (puVar11 < *(uint **)(param_1 + 0xd8)) {
      *(uint **)(param_1 + 0xd4) = puVar11 + 3;
      if (puVar11 != (uint *)0x0) {
        *puVar11 = *param_2;
        puVar11[1] = param_2[1];
        puVar11[2] = param_2[2];
      }
    }
    else {
      FUN_004e3e10((void *)(param_1 + 0xd0),puVar11,param_2);
    }
  }
  puVar11 = param_2;
  pvVar5 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar5,puVar11);
  if ((param_4 == (int *)0x0) ||
     (piVar6 = (int *)(**(code **)(*param_4 + 0xc))((void *)(param_4), 0xd0036e08), piVar6 == (int *)0x0)) {
    pfVar14 = param_3;
    this = (void *)FUN_00b3d480();
    piVar6 = FUN_00ad0510(this,(int)pvVar5,pfVar14);
  }
  iVar7 = FUN_00c04590((int)piVar6);
  *(undefined1 *)(iVar7 + 0x192) = 0;
  *(undefined4 *)(iVar7 + 0xf4) = 3;
  pvVar5 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  piVar1 = *(int **)(pcVar8 + 8);
  for (piVar10 = *(int **)(pcVar8 + 4); piVar10 != piVar1; piVar10 = piVar10 + 1) {
    iVar13 = *piVar10;
    if (((*(int *)(iVar13 + 0xa4) == piVar6[0x2c8]) && (*(char *)(iVar13 + 0x192) == '\0')) &&
       (iVar9 = FUN_00c04590((int)piVar6), iVar13 != iVar9)) {
      piVar6 = *(int **)(iVar13 + 0x160);
      *(undefined1 *)(iVar13 + 0x192) = 1;
      if (piVar6 != (int *)0x0) {
        piVar10 = *(int **)(iVar7 + 0x160);
        if (piVar6 != piVar10) {
          (**(code **)*piVar6)((void *)(piVar6));
          *(int **)(iVar7 + 0x160) = piVar6;
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        piVar6 = *(int **)(iVar13 + 0x160);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)(iVar13 + 0x160) = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        FUN_00c6aab0(*(void **)(iVar7 + 0x160),param_3);
      }
      break;
    }
  }
  if (*(int *)(iVar7 + 0x160) == 0) {
    pfVar14 = param_3;
    pvVar5 = (void *)FUN_00b3d300();
    piVar10 = FUN_00b20e40(pvVar5,pfVar14);
    piVar6 = *(int **)(iVar7 + 0x160);
    if (piVar10 != piVar6) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *(int **)(iVar7 + 0x160) = piVar10;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
  }
  iVar13 = *(int *)(param_1 + 0x134);
  if (iVar13 != *(int *)(param_1 + 0x138)) {
    puVar11 = (uint *)(iVar13 + 0x24);
    do {
      if ((((puVar11[1] & 0x40) != 0) && (puVar11[-2] == *param_2)) &&
         ((puVar11[-1] == param_2[1] && (*puVar11 == param_2[2])))) {
        *(float *)(iVar13 + 4) = *param_3;
        *(float *)(iVar13 + 8) = param_3[1];
        *(float *)(iVar13 + 0xc) = param_3[2];
        goto LAB_010442b4;
      }
      iVar13 = iVar13 + 0x2c;
      puVar11 = puVar11 + 0xb;
    } while (iVar13 != *(int *)(param_1 + 0x138));
  }
  uStack_8 = param_2[2];
  uStack_10 = *param_2;
  uStack_c = param_2[1];
  fStack_28 = *param_3;
  fStack_24 = param_3[1];
  fStack_20 = param_3[2];
  puVar2 = *(undefined4 **)(param_1 + 0x138);
  uStack_4 = 0x60;
  uStack_14 = 0;
  if (puVar2 < *(undefined4 **)(param_1 + 0x13c)) {
    *(undefined4 **)(param_1 + 0x138) = puVar2 + 0xb;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uStack_2c;
      puVar2[1] = fStack_28;
      puVar2[2] = fStack_24;
      puVar2[3] = fStack_20;
      puVar2[7] = uStack_10;
      *(undefined2 *)(puVar2 + 4) = (undefined2)uStack_1c;
      puVar2[8] = uStack_c;
      *(undefined1 *)((int)puVar2 + 0x12) = GHIDRA_PART(uchar, uStack_1c, 2);
      puVar2[5] = piStack_18;
      puVar2[6] = 0;
      puVar2[9] = uStack_8;
      *(undefined1 *)(puVar2 + 10) = 0x60;
    }
  }
  else {
    FUN_00acb810((void *)(param_1 + 0x134),puVar2,&uStack_2c);
  }
LAB_010442b4: ;
  iVar13 = FUN_010666a0();
  pvVar5 = (void *)FUN_01067e60(iVar13);
  uVar3 = *param_2;
  uVar12 = FUN_00e0df70(pvVar5,uVar3);
  if ((char)uVar12 == '\0') {
    fStack_28 = *param_3;
    fStack_24 = param_3[1];
    fStack_20 = param_3[2];
    piVar6 = *(int **)(iVar7 + 0x160);
    uStack_2c = 0;
    piStack_18 = (int *)0x0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_1c = 0x20;
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
      piStack_18 = piVar6;
    }
    uStack_2c = 0xff64c864;
    FUN_00e10580(pvVar5,uVar3,&uStack_2c,0);
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
    }
  }
  return;
}
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
