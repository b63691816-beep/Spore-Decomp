/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c2590 @ 0x005c2590 (SporeApp(V2).c:219036) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005c2590_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = *(uint *)((int)this + 0xb0);
  *(int *)((int)this + 0xa8) = param_1;
  iVar1 = *(int *)((int)this + 0x78);
  iVar2 = *(int *)((int)this + 0x74);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d1ad44,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0 < param_1);
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d1ad3f,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))
              ((void *)(piVar4), 1,param_1 + 1 < (int)(((iVar1 - iVar2 >> 2) + -1 + uVar5) / uVar5));
  }
  uVar5 = 0;
  if (*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2 != 0) {
    do {
      bVar6 = uVar5 / *(uint *)((int)this + 0xb0) == *(uint *)((int)this + 0xa8);
      pcVar3 = *(code **)(**(int **)(*(int *)((int)this + 0x74) + uVar5 * 4) + 0x10);
      if (bVar6) {
        piVar4 = (int *)(*pcVar3)();
      }
      else {
        piVar4 = (int *)(*pcVar3)();
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,bVar6);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2));
  }
  return;
}

// FUN_005c2660 @ 0x005c2660 (SporeApp(V2).c:219079) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005c2660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x74) != *(int *)(param_1 + 0x78))) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5d1ad4a,'\x01');
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar8 = pfVar3[2] - *pfVar3;
    iVar4 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar9 = (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) - 8.0;
    piVar5 = (int *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x74) + 0x10))();
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    fStack_24 = pfVar3[2] - *pfVar3;
    piVar5 = (int *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x74) + 0x10))();
    iVar4 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    fStack_20 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
    if (fVar9 < fStack_20) {
      fStack_24 = (fStack_24 / fStack_20) * fVar9;
      fStack_20 = fVar9;
    }
    uStack_1c = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 2;
    iVar4 = (int)((fVar8 - 3.0) / (fStack_24 + 3.0));
    *(int *)(param_1 + 0xb0) = iVar4;
    if (iVar4 < 4) {
      fStack_20 = fStack_24 / fStack_20;
      fStack_24 = fVar8 * 0.25;
      fStack_20 = fStack_24 / fStack_20;
      *(undefined4 *)(param_1 + 0xb0) = 4;
    }
    uVar1 = *(uint *)(param_1 + 0xb0);
    if ((int)uVar1 < (int)uStack_1c) {
      uStack_1c = uVar1;
    }
    iVar4 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    iVar7 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 2;
    fVar9 = ((*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) - fStack_20) * 0.5;
    uVar6 = 0;
    if (0 < iVar7) {
      do {
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x74) + uVar6 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x74) + uVar6 * 4)));
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        fStack_10 = (float)(int)(uVar6 % uStack_1c + 1) *
                    ((fVar8 - (float)(int)uVar1 * fStack_24) / (float)(int)(uVar1 + 1)) +
                    (float)(int)(uVar6 % uStack_1c) * fStack_24;
        fStack_8 = fStack_10 + fStack_24;
        fStack_c = fVar9;
        fStack_4 = fVar9 + fStack_20;
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &fStack_10);
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < iVar7);
    }
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005c28b0 @ 0x005c28b0 (SporeApp(V2).c:219154) [ci_lift, unknown_ret]
undefined4 FUN_005c28b0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  
  if (*(void **)((int)this + 0x30) != (void *)0x0) {
    FUN_005a6db0(*(void **)((int)this + 0x30),param_1);
  }
  if (*(void **)((int)this + 0x34) != (void *)0x0) {
    FUN_005a6db0(*(void **)((int)this + 0x34),param_1);
  }
  if (*(int *)((int)this + 0x70) != 0) {
    FUN_005c0a60(*(int *)((int)this + 0x70));
  }
  if (*(void **)((int)this + 0x9c) != (void *)0x0) {
    FUN_005c98a0(*(void **)((int)this + 0x9c),(int)param_1);
  }
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3;
  if (0 < iVar2) {
    do {
      if (*(char *)(*(int *)((int)this + 0x88) + 6 + iVar1 * 8) == '\0') {
        FUN_005c8d30(*(void **)(*(int *)((int)this + 0x88) + iVar1 * 8),param_1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cSPPaletteCategoryUI_SetVisibility @ 0x005c2960 (SporeApp(V2).c:219202) [vcall_this]
void SP_cSPPaletteCategoryUI_SetVisibility(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,param_1);
  }
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x2c))((void *)(*(int *)((int)this + 0x68)), param_1);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,param_1);
  }
  return;
}

// FUN_005c2d30 @ 0x005c2d30 (SporeApp(V2).c:219478)
undefined4 * FUN_005c2d30(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *this_00;
  undefined4 *puVar8;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    iVar7 = FUN_005c9830(*(int *)((int)this + 0x9c));
    if (iVar7 != 0) {
      puVar8 = param_1;
      this_00 = (void *)FUN_005c9830(*(int *)((int)this + 0x9c));
      FUN_005c2d30(this_00,puVar8);
      return param_1;
    }
  }
  uVar1 = *(undefined4 *)((int)this + 0xcc);
  uVar2 = *(undefined4 *)((int)this + 0xd0);
  uVar3 = *(undefined4 *)((int)this + 0xd4);
  uVar4 = *(undefined4 *)((int)this + 0xdc);
  uVar5 = *(undefined4 *)((int)this + 0xd8);
  uVar6 = *(undefined4 *)((int)this + 0xe0);
  *param_1 = *(undefined4 *)((int)this + 200);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar5;
  param_1[5] = uVar4;
  param_1[6] = uVar6;
  return param_1;
}

// FUN_005c3000 @ 0x005c3000 (SporeApp(V2).c:219663) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005c3000_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005c31a2();
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  bVar1 = 3 < (int)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) & 0xfffffffcU);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5d3f56b,'\x01');
  iVar4 = *(int *)(param_1 + 0x6c);
  if ((4 < (int)(*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc) & 0xfffffffcU)) ||
     (bVar2 = false, *(char *)(iVar4 + 0x70) != '\0')) {
    bVar2 = true;
  }
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (iVar4 = FUN_005c2aa0(), iVar4 < 1))
  {
    bVar1 = false;
  }
  local_14 = 5.0;
  if ((bVar1) && (*(int **)(param_1 + 0x20) != (int *)0x0)) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x38))((void *)(*(int *)(param_1 + 0x20)));
    local_14 = *(float *)(iVar4 + 0xc) + 5.0;
  }
  if ((piVar3 != (int *)0x0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x38))((void *)(*(int *)(param_1 + 0x24)));
    uStack_10 = *puVar5;
    uStack_8 = puVar5[2];
    fStack_4 = ((float)puVar5[3] - (float)puVar5[1]) + local_14;
    fStack_c = local_14;
    (**(code **)(**(int **)(param_1 + 0x24) + 0x6c))((void *)(*(int *)(param_1 + 0x24)), &uStack_10);
    local_14 = fStack_4 + 5.0;
  }
  if (*(int **)(param_1 + 0x28) == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x28) + 0x38))((void *)(*(int *)(param_1 + 0x28)));
  uStack_10 = *puVar5;
  uStack_8 = puVar5[2];
  fStack_4 = (float)puVar5[3];
  fStack_c = local_14;
  if ((bVar2) && (*(int **)(param_1 + 0x1c) != (int *)0x0)) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x38))((void *)(*(int *)(param_1 + 0x1c)));
    fStack_4 = *(float *)(iVar4 + 4);
  }
  else {
    if (*(int **)(param_1 + 0x2c) == (int *)0x0) goto LAB_005c31a2;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
    fStack_4 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  }
  fStack_4 = fStack_4 - 5.0;
LAB_005c31a2: ;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x6c))((void *)(*(int *)(param_1 + 0x28)), &uStack_10);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c31c0 @ 0x005c31c0 (SporeApp(V2).c:219729) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_005c31c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_005c3357();
  extern uint LAB_005c338a();
  undefined4 stack0x00000000;
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  uint3 uVar9;
  uint uVar6;
  int iVar7;
  int *piVar8;
  void *pvVar10;
  float unaff_ESI;
  float unaff_EDI;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  local_2c = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar8 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(param_1 + 200),DAT_01515094);
  if ((cVar2 != '\0') && (&stack0x00000000 != (undefined1 *)0x2c)) {
    cVar2 = (*(code *)local_2c[9])(0x25e49bb,&local_2c);
    if ((cVar2 != '\0') && (*(short *)((int)local_2c + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_2c);
      unaff_EDI = *pfVar4;
    }
    if (&stack0x00000000 != (undefined1 *)0x2c) {
      cVar2 = (*(code *)local_2c[9])(0x265fb07,&local_2c);
      if ((cVar2 != '\0') && (*(short *)((int)local_2c + 0x12) == 0xd)) {
        pfVar4 = (float *)FUN_0041ea70(local_2c);
        unaff_ESI = *pfVar4;
      }
    }
  }
  pvVar10 = *(void **)(param_1 + 0x30);
  if (pvVar10 != (void *)0x0) {
    if (*(char *)(param_1 + 0xe4) == '\0') {
      iVar5 = FUN_005a4e20(pvVar10,(float *)(param_1 + 0xcc));
    }
    else {
      iVar5 = FUN_005a4fb0((int)pvVar10);
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar9 = (uint3)((uint)iVar5 >> 8);
      if (unaff_EDI <= 0.0) {
        iVar5 = (uint)uVar9 << 8;
      }
      else {
        iVar5 = CONCAT31(uVar9,1);
      }
      FUN_005a4200(*(void **)(param_1 + 0x30),iVar5);
      if (*(char *)(param_1 + 0xe5) == '\0') {
        iVar5 = FUN_005a4e20(*(void **)(param_1 + 0x34),(float *)(param_1 + 0xd8));
      }
      else {
        iVar5 = FUN_005a4fb0((int)*(void **)(param_1 + 0x34));
      }
      uVar9 = (uint3)((uint)iVar5 >> 8);
      if (unaff_ESI <= 0.0) {
        iVar5 = (uint)uVar9 << 8;
      }
      else {
        iVar5 = CONCAT31(uVar9,1);
      }
      FUN_005a4200(*(void **)(param_1 + 0x34),iVar5);
      uVar6 = FUN_005a41e0(*(int *)(param_1 + 0x30));
      if ((char)uVar6 == '\0') {
    LAB_005c3357: ;
        uVar6 = FUN_005a41e0(*(int *)(param_1 + 0x30));
        if ((char)uVar6 == '\0') {
          uVar6 = FUN_005a41e0(*(int *)(param_1 + 0x34));
          if ((char)uVar6 == '\0') goto LAB_005c338a;
          fVar11 = *(float *)(param_1 + 0x58);
          fVar12 = *(float *)(param_1 + 0x5c);
          fVar13 = *(float *)(param_1 + 0x60);
        }
        else {
    LAB_005c338a: ;
          FUN_005a4800(*(void **)(param_1 + 0x30),*(float *)(param_1 + 0x38),*(float *)(param_1 + 0x3c),
                       *(float *)(param_1 + 0x40));
          fVar11 = *(float *)(param_1 + 0x48);
          fVar12 = *(float *)(param_1 + 0x4c);
          fVar13 = *(float *)(param_1 + 0x50);
        }
        pvVar10 = *(void **)(param_1 + 0x34);
      }
      else {
        uVar6 = FUN_005a41e0(*(int *)(param_1 + 0x34));
        if ((char)uVar6 != '\0') goto LAB_005c3357;
        fVar11 = *(float *)(param_1 + 0x58);
        fVar12 = *(float *)(param_1 + 0x5c);
        fVar13 = *(float *)(param_1 + 0x60);
        pvVar10 = *(void **)(param_1 + 0x30);
      }
      FUN_005a4800(pvVar10,fVar11,fVar12,fVar13);
    }
  }
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0x68) + 0x118), iVar5 != 0)) {
    local_24 = *(undefined4 *)(param_1 + 0xcc);
    uStack_20 = *(undefined4 *)(param_1 + 0xd0);
    uVar1 = *(undefined4 *)(param_1 + 200);
    uStack_1c = *(undefined4 *)(param_1 + 0xd4);
    uStack_18 = *(undefined4 *)(param_1 + 0xd8);
    uStack_14 = *(undefined4 *)(param_1 + 0xdc);
    uStack_10 = *(undefined4 *)(param_1 + 0xe0);
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 2;
    *(undefined4 *)(iVar5 + 0x4c) = DAT_01514eb8;
    *(undefined4 *)(iVar5 + 0x50) = DAT_01514ebc;
    *(undefined4 *)(iVar5 + 0x54) = DAT_01514ec0;
    *(undefined4 *)(iVar5 + 0x58) = 0x3f800000;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 8;
    iVar14 = -1;
    *(undefined1 *)(iVar5 + 0x5c) = 7;
    iVar7 = FUN_0067cad0();
    piVar8 = (int *)FUN_006c10e0(iVar7);
    FUN_004b8180(uVar1,local_24,uStack_20,uStack_1c,uStack_18,uStack_14,uStack_10,piVar8,iVar5,
                 iVar14);
  }
  if (&stack0x00000000 != (undefined1 *)0x2c) {
    (*(code *)local_2c[1])();
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10

// FUN_005c3c20 @ 0x005c3c20 (SporeApp(V2).c:220089) [regvars]
undefined4 FUN_005c3c20(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  uint in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(uint *)((int)this + 0xa0);
  iVar5 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3;
  if (1 < iVar5) {
    do {
      iVar4 = (iVar5 + param_1 + *(int *)((int)this + 0xa0)) % iVar5;
      piVar1 = (int *)(*(int *)((int)this + 0x88) + iVar4 * 8);
      *(int *)((int)this + 0xa0) = iVar4;
      if (((char)piVar1[1] != '\0') &&
         ((*(int *)((int)this + 0xa4) == 0 ||
          (iVar4 = FUN_005c8fc0(*piVar1), iVar4 == *(int *)((int)this + 0xa4))))) break;
    } while (uVar2 != *(uint *)((int)this + 0xa0));
    in_EAX = *(uint *)((int)this + 0xa0);
    if (uVar2 != in_EAX) {
      uVar3 = FUN_005c3a50(this,uVar2,in_EAX);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_005c3cb0 @ 0x005c3cb0 (SporeApp(V2).c:220121) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c3cb0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0xac);
  iVar1 = FUN_005c2a30(this,iVar3);
  iVar2 = FUN_005c2a30(this,param_1);
  *(int *)((int)this + 0xac) = param_1;
  if ((-1 < iVar2) && (iVar2 < *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2)) {
    if (*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2 != 0) {
      if (iVar1 != -1) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x74) + iVar1 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x74) + iVar1 * 4)), 4,0);
      }
      (**(code **)(**(int **)(*(int *)((int)this + 0x74) + iVar2 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x74) + iVar2 * 4)), 4,1);
    }
    if (iVar3 != *(int *)((int)this + 0xac)) {
      FUN_005c2590(this,iVar2 / *(int *)((int)this + 0xb0));
      FUN_004a88d0(0x38eb66f8);
      iVar3 = *(int *)((int)this + 0xac);
      iVar1 = FUN_005c2e50(this,*(int *)((int)this + 0xa0));
      iVar1 = FUN_005c8fc0(iVar1);
      if (iVar1 != iVar3) {
        iVar3 = FUN_005c29e0(this,iVar3);
        FUN_005c3bd0(this,iVar3);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c4210 @ 0x005c4210 (SporeApp(V2).c:220349) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005c4210_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  undefined4 *puVar1;
  int *piVar2;
  int *this;
  int *piVar3;
  int iVar4;
  int unaff_retaddr;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_1);
    piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), local_8);
    this = param_1;
    if (puStack_4 != (undefined4 *)*piVar3) {
      do {
        if (puStack_4 + -1 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(puStack_4[-1] + 0xc))(0xeeee8218);
        }
        param_1 = piVar3;
        iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
        if (iVar4 == unaff_retaddr) {
          puVar1 = (undefined4 *)this[1];
          if (puVar1 < (undefined4 *)this[2]) {
            this[1] = (int)(puVar1 + 1);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = piVar3;
            }
          }
          else {
            FUN_00630b30(this,puVar1,&param_1);
            piVar3 = param_1;
          }
        }
        FUN_005c4210(piVar3);
        puStack_4 = (undefined4 *)*puStack_4;
        piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xfffffff4);
      } while (puStack_4 != (undefined4 *)*piVar3);
    }
  }
  return;
}
#undef local_8
#undef puStack_4

// FUN_005c4500 @ 0x005c4500 (SporeApp(V2).c:220520) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005c4500_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff7c;
  undefined4 stack0xfffffffc;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  uint *puVar11;
  int *piVar12;
  int unaff_EBX;
  int iVar13;
  void *unaff_ESI;
  float fVar14;
  float fVar15;
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define psStack_4c GHIDRA_FVAR(short *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  piStack_88 = (int *)&stack0xfffffffc;
  local_78 = param_1;
  uVar2 = FUN_0067dea0();
  piVar3 = (int *)FUN_00572590(uVar2);
  iVar13 = piVar3[1] - *piVar3 >> 2;
  uStack_7c = (int *)((uint)uStack_7c & 0xffffff);
  local_70 = iVar13;
  local_60 = piVar3;
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (iVar4 = FUN_005c2aa0(), iVar4 < 1))
  {
    uStack_7c = (int *)CONCAT13(1,(undefined3)uStack_7c);
  }
  iVar4 = 0;
  if (0 < iVar13) {
    do {
      piVar6 = *(int **)(*piVar3 + iVar4 * 4);
      uVar2 = FUN_005c2bc0(iVar4);
      if ((((char)uVar2 != '\0') && (iVar13 = *piVar6, iVar13 != 1)) &&
         (iVar13 = FUN_005c1d10((void *)param_1[0x1b],iVar13), 0 < iVar13)) {
        if (GHIDRA_PART(uchar, uStack_7c, 3) == '\0') {
          if (param_1[8] == 0) {
            return;
          }
          if ((int *)param_1[10] != (int *)0x0) {
            puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[10] + 0x38))();
            uStack_38 = *puVar5;
            fStack_34 = (float)puVar5[1];
            uStack_30 = puVar5[2];
            uStack_2c = puVar5[3];
            iVar13 = (**(code **)(*(int *)param_1[8] + 0x38))();
            fStack_34 = *(float *)(iVar13 + 0xc) + 5.0;
            (**(code **)(*(int *)param_1[10] + 0x6c))(&uStack_38);
          }
          (**(code **)(*(int *)param_1[8] + 0x7c))(1,1);
          puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
          if (puVar5 == (undefined4 *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)cSPUILayout_cSPUILayout(puVar5);
          }
          piVar8 = (int *)param_1[5];
          if (piVar6 != piVar8) {
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            param_1[5] = (int)piVar6;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 8))((void *)(piVar8));
            }
          }
          puStack_5c = (undefined *)0x9ec201c3;
          puStack_58 = (undefined2 *)0x510a95b;
          uStack_54 = 0x40464100;
          uVar7 = cSPUILayout_Init((void *)param_1[5],(int *)&puStack_5c,'\x01',0x5b598fa);
          if ((char)uVar7 != '\0') {
            FUN_008121b0((void *)param_1[5],(int *)param_1[8],'\x01',0x5b598fa);
            piVar6 = cSPUILayout_FindWindowByID((void *)param_1[5],0x5d29758,'\x01');
            if (piVar6 != (int *)0x0) {
              FUN_00806bf0(piVar6);
            }
          }
          piStack_6c = cSPUILayout_FindWindowByID((void *)param_1[5],0x5d1ad4a,'\x01');
          if (piStack_6c == (int *)0x0) {
            return;
          }
          piStack_80 = param_1;
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
            iStack_64 = 0;
            do {
              iVar13 = iStack_64;
              piVar6 = *(int **)(*piVar3 + iStack_64 * 4);
              iVar4 = FUN_005c1d10((void *)piStack_80[0x1b],*piVar6);
              if (0 < iVar4) {
                cSPUILayout_cSPUILayout(auStack_28);
                iStack_50 = piVar6[2];
                psStack_4c = (short *)0x510a95b;
                puStack_48 = (undefined *)0x40464100;
                cSPUILayout_Init(auStack_28,&iStack_50,'\0',0x5b598fa);
                piVar8 = cSPUILayout_FindWindowByID(auStack_28,0x5dffa47,'\x01');
                piVar3 = (int *)0x0;
                if (piVar8 != (int *)0x0) {
                  (**(code **)*piVar8)((void *)(piVar8));
                  piVar3 = piVar8;
                }
                FUN_00811fe0(auStack_28);
                if ((piVar3 != (int *)0x0) &&
                   (iVar13 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3)), iVar13 != 0)) {
                  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
                  (**(code **)(*piVar8 + 0xdc))((void *)(piVar8), piVar3);
                }
                (**(code **)(*piStack_6c + 0xd8))((void *)(piStack_6c), piVar3);
                if (piVar3 == (int *)0x0) {
                  piVar8 = (int *)0x0;
                }
                else {
                  piVar8 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
                }
                piVar9 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
                if (piVar9 == (int *)0x0) {
                  piStack_80 = (int *)0x0;
                }
                else {
                  piStack_80 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x53eb526);
                }
                if ((piVar8 != (int *)0x0) && (piStack_80 != (int *)0x0)) {
                  (**(code **)(*piVar3 + 0x54))((void *)(piVar3), *piVar6);
                  piVar12 = piStack_88 + 1;
                  piVar9 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  (**(code **)(*piVar9 + 0x104))((void *)(piVar9), piVar12);
                  psStack_4c = (short *)&_Src_01667bac;
                  puStack_48 = &_Src_01667bac;
                  puStack_44 = &DAT_01667bae;
                  psVar10 = (short *)SP_cString_c_str((int)(piVar6 + 9));
                  FUN_005c3d90(&psStack_4c,psVar10);
                  piVar9 = (int *)FUN_009512c0();
                  puVar11 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar9);
                  if (puVar11 == (uint *)0x0) {
                    piVar9 = (int *)0x0;
                  }
                  else {
                    piStack_68 = (int *)0x0;
                    iStack_64 = 0x41200000;
                    piVar9 = FUN_00835e30(puVar11,L"Tooltips",0x3754e6c,psStack_4c,&piStack_68,1,
                                          (short *)&DAT_013f7f24,0);
                    if (piVar9 != (int *)0x0) {
                      (**(code **)*piVar9)((void *)(piVar9));
                    }
                  }
                  piVar12 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  (**(code **)(*piVar12 + 0x104))((void *)(piVar12), piVar9);
                  if (piVar6[3] != 0) {
                    unaff_EBX = 0;
                    cVar1 = FUN_00806230((float *)(piVar6 + 3),(int *)&stack0xffffff7c,'\0',-ghidra_nanf,
                                         -ghidra_nanf);
                    if (cVar1 != '\0') {
                      FUN_00831760(unaff_ESI,0,(int *)0x0);
                    }
                  }
                  if ((float)piVar6[6] != 0.0) {
                    unaff_EBX = 0;
                    cVar1 = FUN_00806230((float *)(piVar6 + 6),(int *)&stack0xffffff7c,'\0',-ghidra_nanf,
                                         -ghidra_nanf);
                    if (cVar1 != '\0') {
                      (**(code **)(*(int *)((int)unaff_ESI + 0xc) + 0x14))((void *)((int)unaff_ESI + 0xc), 0,0);
                    }
                  }
                  (**(code **)*piVar8)((void *)(piVar8));
                  FUN_005c42f0((void *)(unaff_EBX + 0x74),(int *)&piStack_74);
                  if (piStack_74 != (int *)0x0) {
                    (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
                  }
                  if (piVar9 != (int *)0x0) {
                    (**(code **)(*piVar9 + 4))((void *)(piVar9));
                  }
                  piStack_80 = piVar8;
                  if ((2 < (int)(iStack_3c - (int)puStack_44 & 0xfffffffeU)) &&
                     (puStack_44 != (undefined2 *)0x0)) {
                    FUN_00f47380((int)puStack_44);
                  }
                }
                (**(code **)(*piVar3 + 4))((void *)(piVar3));
                iVar13 = iStack_64;
                piVar3 = piStack_68;
              }
              iStack_64 = iVar13 + 1;
            } while (iStack_64 < (int)local_78);
          }
          else {
            local_70 = 0;
            do {
              iVar13 = local_70;
              piVar6 = *(int **)(*piVar3 + local_70 * 4);
              uVar2 = FUN_005c2bc0(local_70);
              if (((char)uVar2 != '\0') &&
                 (iVar4 = FUN_005c1d10((void *)param_1[0x1b],*piVar6), 0 < iVar4)) {
                cSPUILayout_cSPUILayout(&uStack_40);
                puStack_5c = (undefined *)piVar6[2];
                puStack_58 = (undefined2 *)0x510a95b;
                uStack_54 = 0x40464100;
                cSPUILayout_Init(&uStack_40,(int *)&puStack_5c,'\0',0x5b598fa);
                piVar8 = cSPUILayout_FindWindowByID(&uStack_40,0x5dffa47,'\x01');
                piVar3 = (int *)0x0;
                if (piVar8 != (int *)0x0) {
                  (**(code **)*piVar8)((void *)(piVar8));
                  piVar3 = piVar8;
                }
                FUN_00811fe0(&uStack_40);
                iVar13 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
                if (iVar13 != 0) {
                  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
                  (**(code **)(*piVar8 + 0xdc))((void *)(piVar8), piVar3);
                }
                (**(code **)(*piStack_6c + 0xd8))((void *)(piStack_6c), piVar3);
                piVar8 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
                piVar9 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
                if (piVar9 == (int *)0x0) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x53eb526);
                }
                if ((piVar8 != (int *)0x0) && (iVar13 != 0)) {
                  (**(code **)(*piVar3 + 0x54))((void *)(piVar3), *piVar6);
                  piVar9 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  (**(code **)(*piVar9 + 0x104))((void *)(piVar9), param_1 + 1);
                  local_60 = (int *)&_Src_01667bac;
                  puStack_5c = &_Src_01667bac;
                  puStack_58 = &DAT_01667bae;
                  psVar10 = (short *)SP_cString_c_str((int)(piVar6 + 9));
                  FUN_005c3d90(&local_60,psVar10);
                  piVar9 = (int *)FUN_009512c0();
                  puVar11 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar9);
                  if (puVar11 == (uint *)0x0) {
                    puVar5 = (undefined4 *)0x0;
                  }
                  else {
                    piStack_74 = (int *)0x0;
                    local_70 = 0x41200000;
                    puVar5 = FUN_00835e30(puVar11,L"Tooltips",0x3754e6c,(short *)local_60,
                                          &piStack_74,1,(short *)&DAT_013f7f24,0);
                    if (puVar5 != (undefined4 *)0x0) {
                      (**(code **)*puVar5)((void *)(puVar5));
                    }
                  }
                  piVar9 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  (**(code **)(*piVar9 + 0x104))((void *)(piVar9), puVar5);
                  if (piVar6[3] != 0) {
                    fVar15 = -ghidra_nanf;
                    fVar14 = -ghidra_nanf;
                    cVar1 = '\0';
                    piStack_88 = (int *)0x0;
                    piVar9 = FUN_00a16f40((int *)&piStack_88);
                    cVar1 = FUN_00806230((float *)(piVar6 + 3),piVar9,cVar1,fVar14,fVar15);
                    if (cVar1 != '\0') {
                      FUN_00831760(puVar5,0,piStack_88);
                    }
                    if (piStack_88 != (int *)0x0) {
                      (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
                    }
                  }
                  if ((float)piVar6[6] != 0.0) {
                    fVar15 = -ghidra_nanf;
                    fVar14 = -ghidra_nanf;
                    cVar1 = '\0';
                    piStack_88 = (int *)0x0;
                    piVar9 = FUN_00a16f40((int *)&piStack_88);
                    cVar1 = FUN_00806230((float *)(piVar6 + 6),piVar9,cVar1,fVar14,fVar15);
                    if (cVar1 != '\0') {
                      (**(code **)(puVar5[3] + 0x14))((void *)(puVar5 + 3), 0,piStack_88);
                    }
                    if (piStack_88 != (int *)0x0) {
                      (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
                    }
                  }
                  piStack_88 = piVar8;
                  (**(code **)*piVar8)((void *)(piVar8));
                  FUN_005c42f0(param_1 + 0x1d,&uStack_7c);
                  if (uStack_7c != (int *)0x0) {
                    (**(code **)(*uStack_7c + 4))((void *)(uStack_7c));
                  }
                  if (piStack_88 != (int *)0x0) {
                    (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
                  }
                  if ((2 < (int)(iStack_50 - (int)puStack_58 & 0xfffffffeU)) &&
                     (puStack_58 != (undefined2 *)0x0)) {
                    FUN_00f47380((int)puStack_58);
                  }
                }
                (**(code **)(*piVar3 + 4))((void *)(piVar3));
                iVar13 = local_70;
                piVar3 = piStack_68;
              }
              local_70 = iVar13 + 1;
            } while (local_70 < (int)local_78);
          }
          FUN_005c2660((int)piStack_80);
          if ((int)local_78 <= piStack_80[0x2c]) {
            return;
          }
          piVar3 = cSPUILayout_FindWindowByID((void *)piStack_80[5],0x5d1ad44,'\x01');
          piVar6 = cSPUILayout_FindWindowByID((void *)piStack_80[5],0x5d1ad3f,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x104))((void *)(piVar3), piStack_80 + 1);
          }
          if (piVar6 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar6 + 0x104))((void *)(piVar6), piStack_80 + 1);
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_70);
  }
  if (param_1[8] != 0) {
    if ((int *)param_1[10] != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[10] + 0x38))();
      uStack_38 = *puVar5;
      uStack_30 = puVar5[2];
      uStack_2c = puVar5[3];
      fStack_34 = 5.0;
      (**(code **)(*(int *)param_1[10] + 0x6c))(&uStack_38);
    }
    (**(code **)(*(int *)param_1[8] + 0x7c))(1,0);
  }
  piVar3 = (int *)param_1[5];
  if (piVar3 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}
#undef piStack_88
#undef piStack_80
#undef uStack_7c
#undef local_78
#undef piStack_74
#undef local_70
#undef piStack_6c
#undef piStack_68
#undef iStack_64
#undef local_60
#undef puStack_5c
#undef puStack_58
#undef uStack_54
#undef iStack_50
#undef psStack_4c
#undef puStack_48
#undef puStack_44
#undef uStack_40
#undef iStack_3c
#undef uStack_38
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c4e40 @ 0x005c4e40 (SporeApp(V2).c:220905) [vcall_this]
void FUN_005c4e40(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = *(int **)(param_1 + 0xb4);
  iVar5 = 0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc),
                 *(uint *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_005a6390(*(int *)(param_1 + 0x30));
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_005a6390(*(int *)(param_1 + 0x34));
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x68);
  if (piVar2 != (int *)0x0) {
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar2);
    piVar2 = *(int **)(param_1 + 0x68);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((*(int *)(param_1 + 0x1c) != 0) && (piVar2 = *(int **)(param_1 + 0x1c), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_005c0990(*(int *)(param_1 + 0x70));
    piVar2 = *(int **)(param_1 + 0x70);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)(param_1 + 0xe8);
  iVar6 = *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2;
  if (0 < iVar6) {
    do {
      (**(code **)(**(int **)(*piVar2 + iVar5 * 4) + 8))((void *)(*(int *)(*piVar2 + iVar5 * 4)));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  FUN_005c41b0(piVar2,(int *)*piVar2,*(int **)(param_1 + 0xec));
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_005ca7b0(*(int *)(param_1 + 0x9c));
    piVar2 = *(int **)(param_1 + 0x9c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5d1ad44,'\x01');
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5d1ad3f,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1 + 4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x108))((void *)(piVar3), param_1 + 4);
    }
  }
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 3;
  if (0 < iVar6) {
    do {
      FUN_005c8cc0(*(int *)(*(int *)(param_1 + 0x88) + iVar5 * 8));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  piVar2 = *(int **)(param_1 + 0x88);
  piVar3 = *(int **)(param_1 + 0x8c);
  piVar4 = FUN_005c3610(piVar3,piVar3,piVar2);
  piVar1 = *(int **)(param_1 + 0x8c);
  for (; piVar4 < piVar1; piVar4 = piVar4 + 2) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
  }
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + ((int)piVar3 - (int)piVar2 >> 3) * -8;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x005c509e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_005c51e0 @ 0x005c51e0 (SporeApp(V2).c:221108) [ci_lift, frame, vcall_this]
int * FUN_005c51e0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *this_00;
  int iVar5;
  int iVar6;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
#define uStack_2 GHIDRA_FVAR(undefined1, 0x2)
  
  FUN_005c4df0((int)this);
  piVar2 = *(int **)((int)this + 0x6c);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x6c) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_005c4500(this);
  FUN_005c3000((int)this);
  iVar5 = *(int *)((int)this + 0x6c);
  piVar2 = (int *)(iVar5 + 0xc);
  iVar5 = *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2;
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      piVar3 = (int *)FUN_005c1ce0(*(void **)((int)this + 0x6c),iVar6);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Editor",0);
      if (puVar4 == (undefined4 *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = (int *)FUN_005c9010(puVar4);
        if (this_00 != (int *)0x0) {
          (**(code **)*this_00)((void *)(this_00));
        }
      }
      puVar4 = (undefined4 *)((int)this + 0x28);
      if (*(int *)((int)this + 0x28) == 0) {
        puVar4 = (undefined4 *)((int)this + 0x18);
      }
      FUN_005c9230(this_00,piVar3,(int *)*puVar4,param_2);
      piStack_8 = this_00;
      if (this_00 != (int *)0x0) {
        (**(code **)*this_00)((void *)(this_00));
      }
      piVar1 = *(int **)((int)this + 0x8c);
      uStack_4 = 1;
      uStack_3 = 1;
      uStack_2 = 0;
      if (piVar1 < *(int **)((int)this + 0x90)) {
        piVar2 = piVar1 + 2;
        *(int **)((int)this + 0x8c) = piVar2;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)this_00;
          if (this_00 != (int *)0x0) {
            piVar2 = (int *)(**(code **)*this_00)((void *)(this_00));
          }
          *(undefined1 *)(piVar1 + 1) = 1;
          *(undefined1 *)((int)piVar1 + 5) = 1;
          *(undefined1 *)((int)piVar1 + 6) = 0;
        }
      }
      else {
        piVar2 = (int *)FUN_005c4390((void *)((int)this + 0x88),piVar1,(int *)&piStack_8);
      }
      if (piStack_8 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
      if (iVar6 == 0) {
        *(undefined1 *)(*(int *)((int)this + 0x88) + 4) = 1;
        if (*(char *)(*(undefined4 **)((int)this + 0x88) + 1) != '\0') {
          FUN_005c8bf0((void *)**(undefined4 **)((int)this + 0x88),1);
          *(undefined1 *)(*(int *)((int)this + 0x88) + 5) = 1;
        }
        piVar2 = (int *)FUN_005c3cb0(this,piVar3[0x17]);
      }
      if (this_00 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*this_00 + 4))((void *)(this_00));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005c53b0. Too many branches
                    // WARNING: Treating indirect jump as call
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)));
    return piVar2;
  }
  return piVar2;
}
#undef piStack_8
#undef uStack_4
#undef uStack_3
#undef uStack_2

// FUN_005c53c0 @ 0x005c53c0 (SporeApp(V2).c:221212) [ci_lift, frame, vcall_this]
void FUN_005c53c0_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 uVar9;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar5 = *(int **)((int)this + 0x10);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x10) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  local_20 = param_1[0x12];
  local_1c = (undefined *)0x510a95b;
  local_18 = 0x40464100;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0x10),&local_20,'\x01',0x5b598fa);
  if ((char)uVar4 != '\0') {
    FUN_008121b0(*(void **)((int)this + 0x10),param_2,'\x01',0x5b598fa);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-1,'\x01');
    if (piVar3 != (int *)0x0) {
      FUN_00806bf0(piVar3);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x52df67af,'\x01');
    piVar3 = *(int **)((int)this + 0x18);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x18) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-0x6d209028,'\x01');
    piVar3 = *(int **)((int)this + 0x1c);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x1c) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d122c0,'\x01');
    piVar3 = *(int **)((int)this + 0x20);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x20) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d1754b,'\x01');
    piVar3 = *(int **)((int)this + 0x28);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x28) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d17546,'\x01');
    piVar3 = *(int **)((int)this + 0x2c);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x2c) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d3f56b,'\x01');
    piVar3 = *(int **)((int)this + 0x24);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x24) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  FUN_005c51e0(this,param_1,param_3);
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-0x6d209028,'\x01');
    if (piVar3 != (int *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005c0770(puVar2);
      }
      piVar8 = *(int **)((int)this + 0x70);
      if (piVar5 != piVar8) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0x70) = piVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      FUN_005c0840(*(void **)((int)this + 0x70),piVar3,this);
      FUN_00ed0260(*(void **)((int)this + 0x70),1);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x3304221b,'\x01');
    if (piVar3 != (int *)0x0) {
      param_2 = *(int **)(*(int *)((int)this + 0x6c) + 0x54);
      if (param_2 == (int *)0xffffffff) {
        param_2 = *(int **)(*(int *)((int)this + 0x6c) + 0x58);
      }
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005a5a50(puVar2);
      }
      piVar8 = *(int **)((int)this + 0x30);
      if (piVar5 != piVar8) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        *(int **)((int)this + 0x30) = piVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))((void *)(piVar8));
        }
      }
      FUN_005a5ec0(*(void **)((int)this + 0x30),piVar3,0x2ab48add,param_2);
      FUN_005a4200(*(void **)((int)this + 0x30),1);
      puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      *(undefined4 *)((int)this + 0x38) = *puVar2;
      *(undefined4 *)((int)this + 0x3c) = puVar2[1];
      *(undefined4 *)((int)this + 0x40) = puVar2[2];
      *(undefined4 *)((int)this + 0x44) = puVar2[3];
      *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x44);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x3304221c,'\x01');
    if (piVar3 != (int *)0x0) {
      param_2 = *(int **)(*(int *)((int)this + 0x6c) + 0x54);
      if (param_2 == (int *)0xffffffff) {
        param_2 = *(int **)(*(int *)((int)this + 0x6c) + 0x58);
      }
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005a5a50(puVar2);
      }
      piVar8 = *(int **)((int)this + 0x34);
      if (piVar5 != piVar8) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        *(int **)((int)this + 0x34) = piVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))((void *)(piVar8));
        }
      }
      FUN_005a5ec0(*(void **)((int)this + 0x34),piVar3,0x2ab48add,param_2);
      FUN_005a4200(*(void **)((int)this + 0x34),1);
      puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      *(undefined4 *)((int)this + 0x48) = *puVar2;
      *(undefined4 *)((int)this + 0x4c) = puVar2[1];
      *(undefined4 *)((int)this + 0x50) = puVar2[2];
      *(undefined4 *)((int)this + 0x54) = puVar2[3];
    }
    *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x40);
    iStack_14 = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x44);
    iStack_10 = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x54);
    uStack_c = 0;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-1,'\x01');
    FUN_005c4210(piVar3);
    param_2 = (int *)0x0;
    iStack_24 = iStack_10 - iStack_14 >> 2;
    if (0 < iStack_24) {
      do {
        uVar1 = *(undefined4 *)(iStack_14 + (int)param_2 * 4);
        uVar9 = 0xffffffff;
        if (0 < (int)(param_1[4] - param_1[3] & 0xfffffffcU)) {
          iVar6 = FUN_005c1ce0(param_1,0);
          uVar9 = *(undefined4 *)(iVar6 + 0x60);
        }
        pvVar7 = (void *)DoAllocateBuckets_e68c90(0xe8,"Editor",0);
        if (pvVar7 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_005c0f40(pvVar7,uVar9);
        }
        piStack_28 = piVar3;
        if (piVar3 != (int *)0x0) {
          (**(code **)piVar3[3])((void *)(piVar3 + 3));
        }
        puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
        if (puVar2 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_005c66a0(puVar2);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
        local_20 = 0x32f652ad;
        local_1c = (undefined *)0x0;
        local_18 = 0x406a0200;
        FUN_005c6810(piVar5,&local_20,0,0);
        (**(code **)(*piVar3 + 4))((void *)(piVar3), piVar5,uVar1,0,param_3);
        piVar8 = *(int **)((int)this + 0xec);
        if (piVar8 < *(int **)((int)this + 0xf0)) {
          *(int **)((int)this + 0xec) = piVar8 + 1;
          if (piVar8 != (int *)0x0) {
            *piVar8 = (int)piVar3;
            (**(code **)piVar3[3])((void *)(piVar3 + 3));
          }
        }
        else {
          FUN_005c90d0((void *)((int)this + 0xe8),piVar8,(int *)&piStack_28);
        }
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        if (piStack_28 != (int *)0x0) {
          (**(code **)(piStack_28[3] + 4))((void *)(piStack_28 + 3));
        }
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < iStack_24);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x530c27bc,'\x01');
    if (piVar3 != (int *)0x0) {
      piVar5 = (int *)0x0;
      pvVar7 = (void *)FUN_00401020();
      piVar8 = FUN_005f0ca0(pvVar7,piVar5);
      piVar5 = *(int **)((int)this + 0x68);
      if (piVar8 != piVar5) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *(int **)((int)this + 0x68) = piVar8;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (*(void **)((int)this + 0x68) != (void *)0x0) {
        local_20 = -0x10bae601;
        local_1c = &DAT_00b1b104;
        local_18 = DAT_015150a4;
        FUN_005f5000(*(void **)((int)this + 0x68),&local_20,piVar3,(int)piVar3,0,0,1,0,-1);
        FUN_005f2270(*(void **)((int)this + 0x68),0x2d03ced2);
        (**(code **)(**(int **)((int)this + 0x68) + 0x2c))((void *)(*(int *)((int)this + 0x68)), 0);
      }
    }
    piVar3 = (int *)SP_MessageServer();
    *(int **)((int)this + 0xb4) = piVar3;
    *(void **)((int)this + 0xb8) = this;
    *(undefined4 **)((int)this + 0xbc) = &DAT_013f7f6c;
    *(undefined4 *)((int)this + 0xc0) = 2;
    *(undefined4 *)((int)this + 0xc4) = 0;
    if (piVar3 != (int *)0x0) {
      uVar4 = 0;
      do {
        (**(code **)(*piVar3 + 0x24))((void *)(piVar3), this,*(undefined4 *)((int)&DAT_013f7f6c + uVar4));
        uVar4 = uVar4 + 4;
      } while (uVar4 < 8);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x1357f0c2,'\x01');
    if ((piVar3 != (int *)0x0) &&
       ((*(int *)(*(int *)((int)this + 0x6c) + 0x38) - *(int *)(*(int *)((int)this + 0x6c) + 0x34) &
        0xfffffffcU) != 0)) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x94,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005c9c70(puVar2);
      }
      piVar8 = *(int **)((int)this + 0x9c);
      if (piVar5 != piVar8) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0x9c) = piVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      FUN_005ca070(*(void **)((int)this + 0x9c),piVar3);
      FUN_005c9810(*(void **)((int)this + 0x9c),1);
    }
    if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
      FUN_00f47380(iStack_14);
    }
  }
  if (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3 != 0) {
    iVar6 = FUN_005c8fc0(*(int *)(*(int *)((int)this + 0x88) + *(int *)((int)this + 0xa0) * 8));
    iVar6 = FUN_005c2a30(this,iVar6);
    FUN_005c2590(this,iVar6 / *(int *)((int)this + 0xb0));
    iVar6 = *(int *)((int)this + 0xa0);
    if (((-1 < iVar6) && (iVar6 < *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3)) &&
       (*(char *)(*(int *)((int)this + 0x88) + 4 + iVar6 * 8) != '\0')) {
      *(int *)((int)this + 0xa0) = iVar6;
    }
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,0);
  }
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x2c))((void *)(*(int *)((int)this + 0x68)), 0);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,0);
  }
  return;
}
#undef piStack_28
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef iStack_14
#undef iStack_10
#undef uStack_c
