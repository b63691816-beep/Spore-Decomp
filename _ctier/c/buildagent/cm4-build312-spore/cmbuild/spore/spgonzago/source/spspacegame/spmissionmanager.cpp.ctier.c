/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c62100 @ 0x00c62100 (SporeApp(V2).c:1348079) [ci_lift, vcall_this]
void FUN_00c62100_ghidra(int *param_1)
{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    if (param_1[0x1e] == -0x2139b559) {
      uVar2 = 0x131a9f54;
      uVar1 = 0xe737105a;
      this = (void *)FUN_00b3d3e0();
      FUN_00dd8640(this,uVar1,uVar2);
    }
  }
  return;
}

// FUN_00feb9f0 @ 0x00feb9f0 (SporeApp(V2).c:1894545)
undefined4 FUN_00feb9f0(void)
{
  return DAT_016dac64;
}

// FUN_00feba10 @ 0x00feba10 (SporeApp(V2).c:1894553)
void FUN_00feba10(void)
{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  iVar3 = -0x18c8efa6;
  pvVar1 = (void *)FUN_00b3d3e0();
  uVar2 = FUN_00dd5d80(pvVar1,iVar3,iVar4);
  if (uVar2 != 0) {
    uVar5 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar2,uVar5);
  }
  return;
}

// FUN_00feba50 @ 0x00feba50 (SporeApp(V2).c:1894576) [ci_lift, unknown_ret]
undefined4 FUN_00feba50_ghidra(int param_1)
{
  *(bool *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) == '\0';
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cGameCameraController_SetUIRotateL @ 0x00feba60 (SporeApp(V2).c:1894585)
void SP_cGameCameraController_SetUIRotateL(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x17) = param_1;
  return;
}

// FUN_00febc90 @ 0x00febc90 (SporeApp(V2).c:1894698) [ci_lift, code_label]
uint FUN_00febc90_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if ((*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0x38 <= param_2) {
    return param_2 & 0xffffff00;
  }
  uVar3 = *(uint *)((int)this + 0x34);
  iVar1 = uVar3 + param_2 * 0x38;
  iVar5 = *(int *)(uVar3 + 0xc + param_2 * 0x38) - *(int *)(uVar3 + 8 + param_2 * 0x38) >> 2;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      iVar2 = FUN_01002bd0();
      iVar2 = FUN_00bfc5f0(iVar2);
      uVar3 = FUN_00fe4180(iVar2);
      if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  if (param_1 != 0) {
    uVar3 = FUN_01021300();
    if (param_1 != uVar3) {
      uVar3 = FUN_00c317a0(param_1);
      if ((int)uVar3 < *(int *)(iVar1 + 4)) {
        return uVar3 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_00febe50 @ 0x00febe50 (SporeApp(V2).c:1894818)
uint FUN_00febe50(void *this, int param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0xa8);
  uVar1 = 0;
  do {
    if (*piVar2 == param_1) {
      if (param_2 != (uint *)0x0) {
        uVar1 = (&DAT_016dac54)[uVar1];
        *param_2 = uVar1;
      }
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return uVar1 & 0xffffff00;
}

// FUN_00febf80 @ 0x00febf80 (SporeApp(V2).c:1894918)
undefined4 FUN_00febf80(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0xa8);
  uVar1 = 0;
  do {
    if (*piVar2 == param_1) {
      return (&DAT_016dac54)[uVar1];
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return 0xffffffff;
}

// FUN_00fec4e0 @ 0x00fec4e0 (SporeApp(V2).c:1895457)
void FUN_00fec4e0(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  longlong lVar4;
  
  piVar3 = *(int **)(param_1 + 200);
  if (piVar3 != (int *)(param_1 + 200)) {
    do {
      if (piVar3 != (int *)0xfffffff8) {
        piVar1 = piVar3 + 4;
        cVar2 = FUN_00feba90((int)piVar1);
        if (cVar2 != '\0') {
          lVar4 = FUN_00bc3190((int)piVar1);
          if (((int)((ulonglong)lVar4 >> 0x20) != 0) || (*(uint *)(param_1 + 0xe4) < (uint)lVar4)) {
            FUN_00bc3110((int)piVar1);
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)(param_1 + 200));
  }
  piVar3 = *(int **)(param_1 + 0xd4);
  if (piVar3 != (int *)(param_1 + 0xd4)) {
    do {
      if (piVar3 != (int *)0xfffffff8) {
        piVar1 = piVar3 + 4;
        cVar2 = FUN_00feba90((int)piVar1);
        if (cVar2 != '\0') {
          lVar4 = FUN_00bc3190((int)piVar1);
          if (((int)((ulonglong)lVar4 >> 0x20) != 0) || (*(uint *)(param_1 + 0xe8) < (uint)lVar4)) {
            FUN_00bc3110((int)piVar1);
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)(param_1 + 0xd4));
  }
  return;
}

// FUN_00fec590 @ 0x00fec590 (SporeApp(V2).c:1895557) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00fec590_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_ESI;
  undefined4 uVar5;
#define local_10 GHIDRA_FARR(int *, [4], 0x10)
  
  iVar2 = FUN_00b3d300();
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  local_10[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_10[0];
  if (local_10[0] != (int *)0x0) {
    local_10[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar5 = 0x2ae1a8e;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0x2ae1a8e,local_10);
  if (unaff_ESI != (int *)0x0) {
    local_10[0] = (int *)0x0;
    uVar4 = FUN_006a1250(unaff_ESI,0x874b25b6,&stack0xffffffe8,param_1,uVar5);
    if ((char)uVar4 != '\0') {
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return (int *)0x0;
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return (int *)0x0;
}
#undef local_10

// FUN_00fed0b0 @ 0x00fed0b0 (SporeApp(V2).c:1896006) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fed0b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  int *piVar6;
  int unaff_ESI;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
  float fVar12;
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define lStack_28 GHIDRA_FVAR(longlong, 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
  
  puStack_3c = (undefined4 *)0xfed0c7;
  local_1c = param_1;
  piVar2 = (int *)PropertyManager();
  piVar8 = *(int **)(param_1 + 0x78);
  if (piVar8 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    puStack_3c = (undefined4 *)0xfed0e0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  iStack_40 = 0x2ae1a8e;
  iStack_44 = 0x1254b050;
  puStack_3c = (undefined4 *)(param_1 + 0x78);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  piVar2 = (int *)PropertyManager();
  piVar8 = *(int **)(param_1 + 0x7c);
  piVar6 = (int *)(param_1 + 0x7c);
  if (piVar8 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  uVar11 = 0x2ae1a8e;
  uVar10 = 0xe8e2f4b2;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xe8e2f4b2,0x2ae1a8e,piVar6);
  if ((((int *)*piVar6 != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)*piVar6 + 0x24))((void *)(*piVar6), 0x14d805b0,&stack0xffffffd0), cVar1 != '\0'))
     && (*(short *)((int)unaff_EBX + 0x12) == 10)) {
    puVar3 = FUN_0041ea00(unaff_EBX);
    *(undefined4 *)(unaff_ESI + 0xe0) = *puVar3;
  }
  fVar12 = 0.0;
  if ((((int *)*piVar6 != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)*piVar6 + 0x24))((void *)(*piVar6), 0x14d805b1,&puStack_2c), cVar1 != '\0')) &&
     (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(puStack_2c);
    fVar12 = *pfVar4;
  }
  puStack_2c = (undefined4 *)ghidra_f2p((fVar12 * 1000.0));
  lStack_28 = (longlong)ROUND(ghidra_p2f((void *)(puStack_2c)));
  piVar8 = (int *)*piVar6;
  *(undefined4 *)(unaff_ESI + 0xe4) = (undefined4)lStack_28;
  if (((piVar8 != (int *)0x0) &&
      (cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x14d805b2,&puStack_2c), cVar1 != '\0')) &&
     (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(puStack_2c);
    fVar12 = *pfVar4;
  }
  puStack_2c = (undefined4 *)ghidra_f2p((fVar12 * 1000.0));
  lStack_28 = (longlong)ROUND(ghidra_p2f((void *)(puStack_2c)));
  piVar8 = (int *)*piVar6;
  *(undefined4 *)(unaff_ESI + 0xe8) = (undefined4)lStack_28;
  if (((piVar8 != (int *)0x0) &&
      (cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x14d805b5,&puStack_2c), cVar1 != '\0')) &&
     (*(short *)((int)puStack_2c + 0x12) == 10)) {
    puVar3 = FUN_0041ea00(puStack_2c);
    *(undefined4 *)(unaff_ESI + 0xec) = *puVar3;
  }
  piVar8 = (int *)*piVar6;
  uVar9 = 0x14d805b6;
  FUN_006a1250(piVar8,0x14d805b6,unaff_ESI + 0xf0,uVar10,uVar11);
  piVar2 = (int *)*piVar6;
  FUN_006a1250(piVar2,0x14d805b7,unaff_ESI + 0xfc,piVar8,uVar9);
  puStack_3c = (undefined4 *)0x0;
  FUN_006a0840((int *)*piVar6,(int *)0x14d805b4,(int)&puStack_3c,&stack0xffffffc8,piVar2);
  iVar5 = 0;
  if (0 < (int)puStack_3c) {
    do {
      (&DAT_016dac54)[iVar5] = *(undefined4 *)(iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)puStack_3c);
  }
  iVar7 = 0;
  iStack_40 = 0;
  iStack_44 = 0;
  FUN_006a0ae0((int *)*piVar6,(int *)0x14d805b8,(int)&iStack_44,&iStack_40,uVar10);
  iVar5 = 0;
  if (0 < iStack_44) {
    do {
      puVar3 = *(undefined4 **)(unaff_ESI + 0x134);
      if (puVar3 < *(undefined4 **)(unaff_ESI + 0x138)) {
        *(undefined4 **)(unaff_ESI + 0x134) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar7 + iStack_40);
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(unaff_ESI + 0x130),puVar3,(undefined4 *)(iVar7 + iStack_40));
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar5 < iStack_44);
  }
  iVar7 = 0;
  FUN_006a0ae0((int *)*piVar6,(int *)0x14d805b9,(int)&iStack_44,&iStack_40,uVar10);
  iVar5 = 0;
  if (0 < iStack_44) {
    do {
      puVar3 = *(undefined4 **)(unaff_ESI + 0x120);
      if (puVar3 < *(undefined4 **)(unaff_ESI + 0x124)) {
        *(undefined4 **)(unaff_ESI + 0x120) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar7 + iStack_40);
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(unaff_ESI + 0x11c),puVar3,(undefined4 *)(iVar7 + iStack_40));
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar5 < iStack_44);
  }
  iVar7 = 0;
  FUN_006a0ae0((int *)*piVar6,(int *)0x14d805ba,(int)&iStack_44,&iStack_40,uVar10);
  iVar5 = 0;
  if (0 < iStack_44) {
    do {
      puVar3 = *(undefined4 **)(unaff_ESI + 0x10c);
      if (puVar3 < *(undefined4 **)(unaff_ESI + 0x110)) {
        *(undefined4 **)(unaff_ESI + 0x10c) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar7 + iStack_40);
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(unaff_ESI + 0x108),puVar3,(undefined4 *)(iVar7 + iStack_40));
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar5 < iStack_44);
  }
  return;
}
#undef iStack_44
#undef iStack_40
#undef puStack_3c
#undef puStack_2c
#undef lStack_28
#undef local_1c

// FUN_00fed430 @ 0x00fed430 (SporeApp(V2).c:1896164) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00fed430_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int unaff_EBP;
  uint uVar9;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = (int *)(param_1 + 0x78);
  if (*piVar1 == 0) {
    piVar4 = (int *)PropertyManager();
    piVar6 = (int *)*piVar1;
    if (piVar6 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x1254b050,0x2ae1a8e,piVar1);
  }
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  puVar5 = (undefined4 *)(**(code **)(*(int *)*piVar1 + 0x28))((void *)(*piVar1), 0x3f3fa37);
  if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
    uVar9 = (uint)(*(short *)((int)puVar5 + 0x12) != 0);
  }
  else {
    uVar9 = puVar5[2];
  }
  FUN_00d01790(auStack_18,uVar9);
  if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
    piVar6 = (int *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
  }
  else {
    piVar6 = (int *)*puVar5;
  }
  if (0 < (int)uVar9) {
    do {
      iStack_30 = *piVar6;
      if (local_14 < local_10) {
        piVar4 = local_14 + 1;
        if (local_14 != (int *)0x0) {
          *local_14 = iStack_30;
        }
      }
      else {
        FUN_00b96600(auStack_18,local_14,&iStack_30);
        piVar4 = local_14;
      }
      local_14 = piVar4;
      piVar6 = piVar6 + 3;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  puStack_2c = (undefined4 *)0x0;
  puStack_28 = puStack_2c;
  puStack_24 = puStack_2c;
  puVar7 = (uint *)(**(code **)(*(int *)*piVar1 + 0x28))((void *)(*piVar1), 0x3f3fa44);
  if ((puVar7[4] & 0x30) == 0) {
    uVar9 = (uint)(*(short *)((int)puVar7 + 0x12) != 0);
  }
  else {
    uVar9 = puVar7[2];
  }
  FUN_004e0880(&iStack_30,uVar9);
  if ((puVar7[4] & 0x30) == 0) {
    puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7);
  }
  else {
    puVar5 = (undefined4 *)*puVar7;
  }
  if (0 < (int)uVar9) {
    do {
      if (puStack_2c < puStack_28) {
        puVar3 = puStack_2c + 1;
        if (puStack_2c != (undefined4 *)0x0) {
          *puStack_2c = *puVar5;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(&iStack_30,puStack_2c,puVar5);
        puVar3 = puStack_2c;
      }
      puStack_2c = puVar3;
      puVar5 = puVar5 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  iVar8 = 0;
  if (0 < unaff_EBP) {
    do {
      if (*(int *)(iStack_1c + iVar8 * 4) == iStack_4) {
        if (iVar8 != -1) {
          uVar2 = *(undefined4 *)(iStack_30 + iVar8 * 4);
          if ((iStack_30 != 0) && (*(int *)(iStack_30 + -4) != 0)) {
            FUN_00f47380(iStack_30);
          }
          if ((iStack_1c != 0) && (*(int *)(iStack_1c + -4) != 0)) {
            FUN_00f47380(iStack_1c);
          }
          return uVar2;
        }
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < unaff_EBP);
  }
  if ((iStack_30 != 0) && (*(int *)(iStack_30 + -4) != 0)) {
    FUN_00f47380(iStack_30);
  }
  if ((iStack_1c != 0) && (*(int *)(iStack_1c + -4) != 0)) {
    FUN_00f47380(iStack_1c);
  }
  return 0;
}
#undef iStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef iStack_1c
#undef auStack_18
#undef local_14
#undef local_10
#undef local_c
#undef iStack_4

// FUN_00fed640 @ 0x00fed640 (SporeApp(V2).c:1896297) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00fed640_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int unaff_retaddr;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar9 = (int *)((int)this + 0x78);
  if (*piVar9 == 0) {
    piVar5 = (int *)PropertyManager();
    piVar1 = (int *)*piVar9;
    if (piVar1 != (int *)0x0) {
      *piVar9 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x1254b050,0x2ae1a8e,piVar9);
  }
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  puVar6 = (undefined4 *)(**(code **)(*(int *)*piVar9 + 0x28))((void *)(*piVar9), 0x3f3fa37);
  if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
    uVar7 = (uint)(*(short *)((int)puVar6 + 0x12) != 0);
  }
  else {
    uVar7 = puVar6[2];
  }
  FUN_00d01790(&iStack_18,uVar7);
  if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
    puVar6 = (undefined4 *)(-(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6);
  }
  else {
    puVar6 = (undefined4 *)*puVar6;
  }
  uVar12 = uVar7;
  if (0 < (int)uVar7) {
    do {
      uStack_1c = *puVar6;
      if (local_14 < local_10) {
        puVar4 = local_14 + 1;
        if (local_14 != (undefined4 *)0x0) {
          *local_14 = uStack_1c;
        }
      }
      else {
        FUN_00b96600(&iStack_18,local_14,&uStack_1c);
        puVar4 = local_14;
      }
      local_14 = puVar4;
      puVar6 = puVar6 + 3;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  iVar2 = *(int *)(param_1 + 0x84);
  iVar11 = 0x5760d54;
  iVar8 = FUN_00b3d2a0();
  iVar8 = FUN_00885c90(iVar8);
  if (iVar2 != iVar8) {
    if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x60)) {
      if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0x74)) {
        iVar11 = 0x5760d6d;
      }
    }
    else {
      iVar11 = 0x5760d66;
    }
  }
  FUN_00b3d2a0();
  piVar9 = (int *)FUN_00baf700(param_1);
  iVar2 = iStack_18;
  if ((iVar11 != 0) && (piVar9 != (int *)0x0)) {
    iStack_18 = 0;
    local_14 = (undefined4 *)0x0;
    local_10 = (undefined4 *)0x0;
    puVar10 = (uint *)(**(code **)(*piVar9 + 0x28))((void *)(piVar9), iVar11);
    if ((puVar10[4] & 0x30) == 0) {
      uVar12 = (uint)(*(short *)((int)puVar10 + 0x12) != 0);
    }
    else {
      uVar12 = puVar10[2];
    }
    FUN_004e0880(&iStack_18,uVar12);
    if ((puVar10[4] & 0x30) == 0) {
      puVar6 = (undefined4 *)(-(uint)(*(short *)((int)puVar10 + 0x12) != 0) & (uint)puVar10);
    }
    else {
      puVar6 = (undefined4 *)*puVar10;
    }
    if (0 < (int)uVar12) {
      do {
        if (local_14 < local_10) {
          puVar4 = local_14 + 1;
          if (local_14 != (undefined4 *)0x0) {
            *local_14 = *puVar6;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(&iStack_18,local_14,puVar6);
          puVar4 = local_14;
        }
        local_14 = puVar4;
        puVar6 = puVar6 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    iVar8 = 0;
    if (0 < (int)uVar7) {
      do {
        if (*(int *)(iVar2 + iVar8 * 4) == unaff_retaddr) {
          if (iVar8 != -1) {
            uVar3 = *(undefined4 *)(iStack_18 + iVar8 * 4);
            if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
              FUN_00f47380(iStack_18);
            }
            if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
              FUN_00f47380(iVar2);
            }
            return uVar3;
          }
          break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar7);
    }
    if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
      FUN_00f47380(iStack_18);
    }
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return 0;
}
#undef uStack_1c
#undef iStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00fed890 @ 0x00fed890 (SporeApp(V2).c:1896448) [frame]
void FUN_00fed890(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x38);
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *this_00;
  uint uVar6;
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define local_30 GHIDRA_FARR(undefined4, [8], 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = FUN_00c451e0(param_1);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_00c45ce0(param_1), iVar2 != 0)) {
    iVar2 = FUN_00c45ce0(param_1);
    iVar2 = *(int *)(iVar2 + 0x13c);
    iVar3 = FUN_01021370();
    if (iVar2 != iVar3) {
      local_38[0] = 0;
      FUN_00b63890(local_30);
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_38[0] = FUN_01030e10(param_1);
      iVar2 = FUN_00c45ce0(param_1);
      puVar4 = (undefined4 *)FUN_00b8d8e0(*(int *)(iVar2 + 0x13c));
      local_10 = *puVar4;
      local_c = puVar4[1];
      local_8 = puVar4[2];
      if (param_2 != '\0') {
        FUN_00bc3130((int)local_30);
      }
      piVar1 = FUN_00c451e0(param_1);
      piVar5 = (int *)FUN_01021300();
      if (piVar1 == piVar5) {
        this_00 = (void *)((int)this + 0xd4);
      }
      else {
        this_00 = (void *)((int)this + 200);
      }
      FUN_00fecfc0(this_00,local_38);
      piVar1 = (int *)((int)this + 0xd4);
      while (piVar5 = (int *)*piVar1, piVar5 != piVar1) {
        uVar6 = 0;
        do {
          piVar5 = (int *)*piVar5;
          uVar6 = uVar6 + 1;
        } while (piVar5 != piVar1);
        if (uVar6 < 0xb) break;
        piVar5 = *(int **)((int)this + 0xd8);
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        FUN_00b638b0(piVar5 + 4);
        FUN_00f47380((int)piVar5);
      }
      piVar1 = (int *)((int)this + 200);
      while( true ) {
        piVar5 = (int *)*piVar1;
        uVar6 = 0;
        if (piVar5 == piVar1) break;
        do {
          piVar5 = (int *)*piVar5;
          uVar6 = uVar6 + 1;
        } while (piVar5 != piVar1);
        if (uVar6 < 0xb) break;
        piVar5 = *(int **)((int)this + 0xcc);
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        FUN_00b638b0(piVar5 + 4);
        FUN_00f47380((int)piVar5);
      }
      FUN_00b638b0(local_30);
    }
  }
  return;
}
#undef local_38
#undef local_30
#undef local_10
#undef local_c
#undef local_8

// FUN_00fedb50 @ 0x00fedb50 (SporeApp(V2).c:1896533) [ci_lift, regvars, stackref, vcall_this]
void FUN_00fedb50_ghidra(int param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
  FUN_00fed0b0(param_1);
  FUN_00fef670();
  sys_gui();
  puVar5 = (undefined4 *)(param_1 + 0x20);
  uVar4 = 0x6b5005e;
  FUN_00fef670();
  FUN_00fef9f0(uVar4,puVar5);
  puVar5 = (undefined4 *)(param_1 + 0x34);
  uVar4 = 0x994d1f83;
  FUN_00fef670();
  FUN_00fef9f0(uVar4,puVar5);
  puVar5 = (undefined4 *)(param_1 + 0x48);
  uVar4 = 0xa07f6fd6;
  FUN_00fef670();
  FUN_00fef9f0(uVar4,puVar5);
  FUN_00c44f50();
  *(undefined1 *)(param_1 + 0x16) = 1;
  iVar2 = 2;
  do {
    puVar5 = *(undefined4 **)(param_1 + 0x84);
    if (puVar5 < *(undefined4 **)(param_1 + 0x88)) {
      *(undefined4 **)(param_1 + 0x84) = puVar5 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xffffffff;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x80),puVar5,(undefined4 *)&DAT_014948bc);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 2;
  do {
    iVar3 = iVar2;
    puVar5 = *(undefined4 **)(param_1 + 0x98);
    if (puVar5 < *(undefined4 **)(param_1 + 0x9c)) {
      *(undefined4 **)(param_1 + 0x98) = puVar5 + 3;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = DAT_016dac78;
        puVar5[1] = DAT_016dac7c;
        puVar5[2] = DAT_016dac80;
      }
    }
    else {
      FUN_004e3e10((void *)(param_1 + 0x94),puVar5,&DAT_016dac78);
    }
    iVar2 = iVar3 + -1;
  } while (iVar2 != 0);
  iVar3 = iVar3 + 2;
  do {
    piVar1 = *(int **)(param_1 + 0xac);
    if (piVar1 < *(int **)(param_1 + 0xb0)) {
      *(int **)(param_1 + 0xac) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = 0;
      }
    }
    else {
      FUN_00aea5d0((void *)(param_1 + 0xa8),piVar1,(int *)&stack0xfffffff8);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00fedca0 @ 0x00fedca0 (SporeApp(V2).c:1896611) [frame, vcall_this]
undefined4 FUN_00fedca0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  void *this_00;
  undefined4 uVar2;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1[0x5f] == 0) {
    FUN_00fed890(this,(int)param_1,'\x01');
  }
  FUN_00febe00(this,param_1);
  if (param_1[0x5f] == 0) {
    local_10 = 0x38cf2ff;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_1;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_10,&local_40,0);
    FUN_00421cf0(&local_40);
  }
  this_00 = (void *)FUN_00b3d300();
  if (this_00 != (void *)0x0) {
    uVar2 = FUN_00b225d0(this_00,param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00fedd50 @ 0x00fedd50 (SporeApp(V2).c:1896649) [code_label]
char * FUN_00fedd50(void)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  void *this;
  char *pcVar1;
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  return pcVar1 + 4;
}

// FUN_00fedd80 @ 0x00fedd80 (SporeApp(V2).c:1896662) [code_label]
int FUN_00fedd80(int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int iVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  for (piVar3 = *(int **)(pcVar2 + 4); piVar3 != *(int **)(pcVar2 + 8); piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    if (((iVar1 != 0) && ((*(byte *)(iVar1 + 0x130) & 1) == 0)) &&
       ((*(int *)(iVar1 + 0x17c) == 0 || (param_1 != '\0')))) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}

// FUN_00feddf0 @ 0x00feddf0 (SporeApp(V2).c:1896686) [code_label]
int FUN_00feddf0(void)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  void *this;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  for (piVar2 = *(int **)(pcVar1 + 4); piVar2 != *(int **)(pcVar1 + 8); piVar2 = piVar2 + 1) {
    if ((*piVar2 != 0) && ((*(byte *)(*piVar2 + 0x130) & 1) != 0)) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

// FUN_00fede40 @ 0x00fede40 (SporeApp(V2).c:1896707)
void FUN_00fede40(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x5c),&param_1);
  *piVar1 = 1;
  return;
}

// FUN_00fede60 @ 0x00fede60 (SporeApp(V2).c:1896719)
void FUN_00fede60(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x5c),&param_1);
  *piVar1 = 2;
  return;
}

// FUN_00fedea0 @ 0x00fedea0 (SporeApp(V2).c:1896743) [code_label, vcall_this]
uint FUN_00fedea0(undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  void *this;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar3 = (int *)(pcVar1 + 4);
  iVar4 = *(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2;
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      pcVar1 = (char *)(**(code **)(**(int **)(*piVar3 + iVar2 * 4) + 0x140))((void *)(*(int *)(*piVar3 + iVar2 * 4)), param_1,param_2);
      if ((char)pcVar1 != '\0') {
        return CONCAT31((int3)((uint)pcVar1 >> 8),1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00fee310 @ 0x00fee310 (SporeApp(V2).c:1897002) [ci_lift, code_label, vcall_this]
char * FUN_00fee310_ghidra(int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
  FUN_00fed0b0(param_1);
  FUN_00fef670();
  sys_gui();
  puVar5 = (undefined4 *)(param_1 + 0x20);
  uVar6 = 0x6b5005e;
  FUN_00fef670();
  FUN_00fef9f0(uVar6,puVar5);
  puVar5 = (undefined4 *)(param_1 + 0x34);
  uVar6 = 0x994d1f83;
  FUN_00fef670();
  FUN_00fef9f0(uVar6,puVar5);
  puVar5 = (undefined4 *)(param_1 + 0x48);
  uVar6 = 0xa07f6fd6;
  FUN_00fef670();
  FUN_00fef9f0(uVar6,puVar5);
  FUN_00c44f50();
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar1 = *(int **)(pcVar3 + 8);
  pcVar4 = pcVar3 + 4;
  for (piVar2 = *(int **)(pcVar3 + 4); piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      pcVar4 = (char *)(**(code **)(*(int *)*piVar2 + 0x80))((void *)(*piVar2));
    }
  }
  return pcVar4;
}

// FUN_00fee480 @ 0x00fee480 (SporeApp(V2).c:1897092) [code_label]
int FUN_00fee480(int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar5 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  while( true ) {
    if (piVar5 == piVar1) {
      return 0;
    }
    iVar2 = *piVar5;
    if ((iVar2 != 0) && (iVar4 = FUN_01030e10(iVar2), iVar4 == param_1)) break;
    piVar5 = piVar5 + 1;
  }
  return iVar2;
}

// FUN_00fee4f0 @ 0x00fee4f0 (SporeApp(V2).c:1897119) [code_label, vcall_this]
int * FUN_00fee4f0(int *param_1, int param_2)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar6 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  while( true ) {
    if (piVar6 == piVar1) {
      return (int *)0x0;
    }
    piVar2 = (int *)*piVar6;
    if ((((piVar2 != (int *)0x0) && (piVar4 = FUN_00c451e0((int)piVar2), piVar4 == param_1)) &&
        ((param_2 == 0 || (iVar5 = FUN_00c45ce0((int)piVar2), *(int *)(iVar5 + 0x13c) == param_2))))
       && ((iVar5 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2)), iVar5 == 3 || (iVar5 == 5)))) break;
    piVar6 = piVar6 + 1;
  }
  return piVar2;
}

// FUN_00fee590 @ 0x00fee590 (SporeApp(V2).c:1897149) [code_label, vcall_this]
uint FUN_00fee590(int param_1, int *param_2)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar5 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  pcVar3 = pcVar3 + 4;
  do {
    if (piVar5 == piVar1) {
      return (uint)pcVar3 & 0xffffff00;
    }
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      iVar4 = FUN_00970b30((int)piVar2);
      pcVar3 = (char *)0x0;
      if ((((iVar4 != 0) &&
           (pcVar3 = (char *)FUN_00970b30((int)piVar2), *(int *)(pcVar3 + 0x13c) == param_1)) &&
          (pcVar3 = (char *)(**(code **)(*piVar2 + 0x60))((void *)(piVar2)), pcVar3 == (char *)0x3)) &&
         ((((iVar4 = FUN_01030e10((int)piVar2), iVar4 == -0x5b4f5d21 ||
            (iVar4 = FUN_01030e10((int)piVar2), iVar4 == -0x44519467)) ||
           ((iVar4 = FUN_01030e10((int)piVar2), iVar4 == -0x3b6a9559 ||
            ((iVar4 = FUN_01030e10((int)piVar2), iVar4 == -0x29b93abd ||
             (iVar4 = FUN_01030e10((int)piVar2), iVar4 == 0x25089345)))))) ||
          (pcVar3 = (char *)FUN_01030e10((int)piVar2), pcVar3 == (char *)0x56afe39d)))) {
        piVar5 = FUN_00c451e0((int)piVar2);
        if (piVar5 != (int *)0x0) {
          piVar5 = FUN_00c451e0((int)piVar2);
          iVar4 = piVar5[0x21];
          *param_2 = iVar4;
          return CONCAT31((int3)((uint)iVar4 >> 8),1);
        }
        *param_2 = -1;
        return 1;
      }
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

// FUN_00fee6b0 @ 0x00fee6b0 (SporeApp(V2).c:1897198) [code_label, vcall_this]
undefined4 FUN_00fee6b0(undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  char cVar2;
  void *this;
  char *pcVar3;
  int *piVar4;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar4 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  while( true ) {
    if (piVar4 == piVar1) {
      return 0;
    }
    if (((int *)*piVar4 != (int *)0x0) &&
       (cVar2 = (**(code **)(*(int *)*piVar4 + 0x134))((void *)(*piVar4), param_1,param_2), cVar2 != '\0')) break;
    piVar4 = piVar4 + 1;
  }
  return 1;
}

// FUN_00fee8d0 @ 0x00fee8d0 (SporeApp(V2).c:1897330) [code_label, vcall_this]
void FUN_00fee8d0(int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    this = (void *)FUN_00b3d300();
    pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
    piVar1 = *(int **)(pcVar2 + 8);
    for (piVar3 = *(int **)(pcVar2 + 4); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0x114))((void *)(*piVar3));
      }
    }
  }
  return;
}

// FUN_00feea60 @ 0x00feea60 (SporeApp(V2).c:1897430) [ci_lift, frame]
uint FUN_00feea60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_14 = 0;
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  if ((this != (void *)0x0) && (bVar1 = FUN_00c772c0(this,0x4ac8010), bVar1)) {
    local_14 = 1;
  }
  iVar2 = (*(int *)((int)param_1 + 0x24) - *(int *)((int)param_1 + 0x20)) / 0x38;
  local_c = 0;
  if (0 < iVar2) {
    local_10 = 0;
    do {
      puVar11 = (uint *)(*(int *)((int)param_1 + 0x20) + local_10);
      puVar3 = *(undefined4 **)((int)param_1 + 0x68);
      uVar7 = *puVar11;
      puVar8 = (undefined4 *)((int)param_1 + 0x60);
      if (puVar3 == (undefined4 *)0x0) {
LAB_00feeafe: ;
        puVar8 = (undefined4 *)((int)param_1 + 0x60);
      }
      else {
        do {
          if ((uint)puVar3[4] < uVar7) {
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)puVar3[1];
            puVar8 = puVar3;
          }
          puVar3 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        if ((puVar8 == (undefined4 *)((int)param_1 + 0x60)) || (uVar7 < (uint)puVar8[4]))
        goto LAB_00feeafe;
      }
      if (((puVar8 == (undefined4 *)((int)param_1 + 0x60)) || (puVar8[5] != 1)) &&
         (uVar5 = SP_cSPMissionManager_GetMissionReqConditions(param_1,uVar7), (char)uVar5 == '\0')) {
        iVar9 = 0;
        iVar10 = (int)(puVar11[3] - puVar11[2]) >> 2;
        bVar1 = true;
        if (0 < iVar10) {
          do {
            iVar6 = FUN_01002bd0();
            iVar6 = FUN_00bfc5f0(iVar6);
            uVar7 = FUN_00fe4180(iVar6);
            if ((char)uVar7 == '\0') {
              bVar1 = false;
              break;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar10);
        }
        if ((puVar11[0xc] == (puVar11[0xc] & local_14)) && ((puVar11[0xd] & local_14) == 0)) {
          if (!bVar1) {
            return 0xffffffff;
          }
          return *puVar11;
        }
      }
      local_10 = local_10 + 0x38;
      local_c = local_c + 1;
    } while (local_c < iVar2);
  }
  return 0xffffffff;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00feed30 @ 0x00feed30 (SporeApp(V2).c:1897671) [ci_lift, code_label, frame, regvars]
int * FUN_00feed30_ghidra(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00fef0d0();
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar10;
  int **ppiVar11;
  char cVar12;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar4 = FUN_00fee3d0(this,param_1,param_2);
  if ((char)uVar4 == '\0') {
    return (int *)0x0;
  }
  pvVar5 = (void *)FUN_01021300();
  iVar6 = FUN_00c31730(pvVar5);
  local_24 = (int *)0x0;
  if (param_1 == pvVar5) {
    if (param_2 == iVar6) {
      piVar7 = (int *)FUN_00feea60(this);
      if (*(int **)((int)this + 0x1c) != (int *)0x0) {
        piVar7 = *(int **)((int)this + 0x1c);
      }
      piVar7 = FUN_00fec590(piVar7);
      *(undefined4 *)((int)this + 0x1c) = 0;
      return piVar7;
    }
    uVar2 = (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x38;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_004afc80(local_14,uVar2);
    iVar6 = 0;
    if (0 < (int)uVar2) {
      iVar9 = 0;
      do {
        local_20 = *(int **)(iVar9 + *(int *)((int)this + 0x48));
        uVar4 = FUN_00febd30(this,iVar6);
        if ((char)uVar4 == '\0') {
          fVar10 = 0.0;
        }
        else {
          iVar8 = FUN_00fed430((int)this);
          local_1c = (float)iVar8;
          FUN_00fedfe0(this,(char *)local_20);
          fVar10 = (float)(extraout_ST0 * (float10)local_1c);
          local_1c = fVar10;
        }
        *(float *)(local_14[0] + iVar6 * 4) = fVar10;
        iVar6 = iVar6 + 1;
        iVar9 = iVar9 + 0x38;
      } while (iVar6 < (int)uVar2);
    }
    bVar3 = false;
    do {
      iVar6 = FUN_00fec010(local_14);
      if ((iVar6 < 0) || ((int)uVar2 <= iVar6)) break;
      piVar7 = *(int **)(*(int *)((int)this + 0x48) + iVar6 * 0x38);
      if (*(int **)((int)this + 0x1c) != (int *)0x0) {
        piVar7 = *(int **)((int)this + 0x1c);
      }
      local_24 = FUN_00fec590(piVar7);
      if (local_24 == (int *)0x0) {
        iVar6 = 0;
        if (0 < (int)uVar2) {
          iVar9 = 0;
          do {
            if (*(int **)(iVar9 + *(int *)((int)this + 0x48)) == piVar7) {
              *(undefined4 *)(local_14[0] + iVar6 * 4) = 0;
            }
            iVar6 = iVar6 + 1;
            iVar9 = iVar9 + 0x38;
          } while (iVar6 < (int)uVar2);
        }
      }
      else {
        bVar3 = true;
      }
      *(undefined4 *)((int)this + 0x1c) = 0;
    } while (!bVar3);
  }
  else {
    uVar4 = FUN_00fecbf0((int)this);
    if ((char)uVar4 != '\0') {
      local_1c = 3.224065e-13;
      piVar7 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x5c),&local_18,(uint *)&local_1c);
      if (((*piVar7 == (int)this + 0x60) ||
          ((iVar6 = *(int *)(*piVar7 + 0x14), iVar6 != 2 && (iVar6 != 3)))) &&
         (local_24 = FUN_00fec590((int *)0x2ab57fac), local_24 != (int *)0x0)) {
        return local_24;
      }
      iVar6 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar6);
      uVar4 = FUN_00c75d70(pvVar5,(uint)param_1,(int *)&local_20);
      if (((char)uVar4 != '\0') && (local_24 = FUN_00fec590(local_20), local_24 != (int *)0x0)) {
        return local_24;
      }
    }
    uVar2 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0x38;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_004afc80(local_14,uVar2);
    iVar6 = 0;
    if (0 < (int)uVar2) {
      local_20 = (int *)0x0;
      do {
        pcVar1 = *(char **)((int)local_20 + *(int *)((int)this + 0x34));
        uVar4 = FUN_00febc90(this,(int)param_1,iVar6);
        if ((char)uVar4 == '\0') {
          fVar10 = 0.0;
        }
        else {
          iVar9 = FUN_00fed640(this,(uint)pcVar1);
          local_1c = (float)iVar9;
          FUN_00fedf20(this,pcVar1);
          fVar10 = (float)(extraout_ST0_00 * (float10)local_1c);
          local_1c = fVar10;
        }
        local_20 = local_20 + 0xe;
        *(float *)(local_14[0] + iVar6 * 4) = fVar10;
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar2);
    }
    bVar3 = false;
    do {
      iVar6 = FUN_00fec010(local_14);
      if ((iVar6 < 0) || ((int)uVar2 <= iVar6)) break;
      piVar7 = *(int **)(*(int *)((int)this + 0x34) + iVar6 * 0x38);
      if (*(int **)((int)this + 0x1c) != (int *)0x0) {
        piVar7 = *(int **)((int)this + 0x1c);
      }
      if (piVar7 == (int *)0x9bd15777) {
        uVar4 = FUN_00fecbf0((int)this);
        if ((char)uVar4 == '\0') goto LAB_00fef0ca;
        ppiVar11 = &local_20;
        cVar12 = '\x01';
        local_20 = (int *)0x0;
        FUN_00b3d2a0();
        FUN_00bb7940((int *)ppiVar11,cVar12);
        if (local_20 == (int *)0x0) goto LAB_00fef0ca;
        local_24 = FUN_00fec590((int *)0x831e4599);
        if (local_24 != (int *)0x0) {
          FUN_00c4b240(local_24,local_20);
          goto LAB_00fef0ca;
        }
LAB_00fef0d0: ;
        iVar6 = 0;
        if (0 < (int)uVar2) {
          iVar9 = 0;
          do {
            if (*(int **)(iVar9 + *(int *)((int)this + 0x34)) == piVar7) {
              *(undefined4 *)(local_14[0] + iVar6 * 4) = 0;
            }
            iVar6 = iVar6 + 1;
            iVar9 = iVar9 + 0x38;
          } while (iVar6 < (int)uVar2);
        }
      }
      else {
        local_24 = FUN_00fec590(piVar7);
LAB_00fef0ca: ;
        if (local_24 == (int *)0x0) goto LAB_00fef0d0;
        bVar3 = true;
      }
      *(undefined4 *)((int)this + 0x1c) = 0;
    } while (!bVar3);
  }
  if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
    FUN_00f47380(local_14[0]);
  }
  return local_24;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00fef140 @ 0x00fef140 (SporeApp(V2).c:1897860) [ci_lift, code_label, vcall_this]
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined * *)GIMG(0x16dac64))
void FUN_00fef140_ghidra(void *param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  extern uint LAB_00fef32a();
  int *piVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  pvVar3 = (void *)FUN_01021300();
  if (pvVar3 == (void *)0x0) {
    return;
  }
  iVar4 = FUN_00c31730(pvVar3);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = FUN_00c31730(pvVar3);
  pvVar5 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar12 = *(int **)(pcVar6 + 8);
  for (piVar11 = *(int **)(pcVar6 + 4); piVar11 != piVar12; piVar11 = piVar11 + 1) {
    piVar1 = (int *)*piVar11;
    if (((((uint)piVar1[0x4c] >> 3 & 1) != 0) &&
        (iVar7 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1)), iVar7 == 3)) &&
       (iVar7 = FUN_00c45ce0((int)piVar1), *(int *)(iVar7 + 0x13c) == iVar4)) {
      return;
    }
  }
  iVar7 = *(int *)((int)pvVar3 + 0x84);
  iVar16 = -0x748a90b5;
  iVar15 = -1;
  iVar14 = 0;
  iVar8 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  pvVar5 = (void *)FUN_00b3d4a0();
  iVar7 = FUN_00ae93f0(pvVar5,iVar7,iVar8,iVar14,iVar15,iVar16);
  if ((iVar7 != 0) && (*(int *)(iVar7 + 0x40) != 0)) {
    uVar9 = FUN_01030e10(*(int *)(iVar7 + 0x40));
    uVar10 = SP_cSPMissionManager_GetMissionReqConditions(param_1,uVar9);
    if ((char)uVar10 != '\0') {
      iVar7 = *(int *)(iVar7 + 0x40);
      iVar8 = *(int *)((int)pvVar3 + 0x84);
      iVar14 = XML_GetIdAttributeIndex_08d0e0(iVar4);
      pvVar5 = (void *)FUN_00b3d4a0();
      FUN_00aea720(pvVar5,iVar8,iVar14,iVar7);
    }
  }
  iVar7 = *(int *)((int)pvVar3 + 0x84);
  iVar16 = -0x748a90b5;
  iVar15 = -1;
  iVar14 = 0;
  iVar8 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  pvVar5 = (void *)FUN_00b3d4a0();
  iVar7 = FUN_00ae93f0(pvVar5,iVar7,iVar8,iVar14,iVar15,iVar16);
  if (iVar7 != 0) {
    return;
  }
  uVar9 = FUN_00feea60(param_1);
  if (uVar9 == 0xffffffff) {
    return;
  }
  if (*(char *)((int)param_1 + 0x16) != '\0') {
    piVar11 = FUN_00feed30(DAT_016dac64,pvVar3,iVar4);
    if (piVar11 != (int *)0x0) {
      piVar12 = *(int **)((int)pvVar3 + 0x84);
      iVar15 = 0;
      iVar14 = 0;
      iVar8 = -0x748a90b5;
      iVar7 = (**(code **)(*piVar11 + 0xa4))((void *)(piVar11));
      iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
      pvVar3 = (void *)FUN_00b3d4a0();
      thunk_FUN_00aeb160(pvVar3,piVar12,iVar4,iVar7,iVar8,piVar11,iVar14,iVar15);
    }
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    return;
  }
  iVar7 = FUN_00b3d4a0();
  uVar10 = FUN_00ae9390(iVar7);
  if ((char)uVar10 == '\0') {
    iVar7 = FUN_01002bd0();
    cVar2 = FUN_01075500(*(int *)(iVar7 + 0x18));
    if (cVar2 == '\0') goto LAB_00fef32a;
  }
  iVar7 = FUN_01021260();
  iVar7 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar7 + 0x13c));
  iVar8 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  if (iVar8 == iVar7) {
    return;
  }
LAB_00fef32a: ;
  piVar11 = FUN_00feed30(DAT_016dac64,pvVar3,iVar4);
  if (piVar11 != (int *)0x0) {
    piVar12 = *(int **)((int)pvVar3 + 0x84);
    iVar15 = 0;
    iVar14 = 0;
    iVar8 = -0x748a90b5;
    iVar7 = (**(code **)(*piVar11 + 0xa4))((void *)(piVar11));
    iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
    pvVar3 = (void *)FUN_00b3d4a0();
    thunk_FUN_00aeb160(pvVar3,piVar12,iVar4,iVar7,iVar8,piVar11,iVar14,iVar15);
  }
  iVar4 = FUN_010212a0();
  iVar7 = FUN_01021370();
  if (iVar4 != iVar7) {
    uVar13 = 0x131a9f54;
    uVar10 = 0xe737105a;
    pvVar3 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar3,uVar10,uVar13);
  }
  return;
}
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined4 *)GIMG(0x16dac64))

// FUN_00fef3b0 @ 0x00fef3b0 (SporeApp(V2).c:1897985) [ci_lift, code_label, vcall_this]
void FUN_00fef3b0_ghidra(void *this, int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  undefined4 *puVar1;
  int *this_00;
  char cVar2;
  void *this_01;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  this_01 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this_01,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  puVar1 = *(undefined4 **)(pcVar3 + 8);
  for (puVar7 = *(undefined4 **)(pcVar3 + 4); puVar7 != puVar1; puVar7 = puVar7 + 1) {
    this_00 = (int *)*puVar7;
    if (((this_00 != (int *)0x0) && (cVar2 = (**(code **)(*this_00 + 0x2c))((void *)(this_00)), cVar2 == '\0')) &&
       (iVar4 = (**(code **)(*this_00 + 0x60))((void *)(this_00)), iVar4 != 10)) {
      do {
        iVar4 = (**(code **)(*this_00 + 0x60))((void *)(this_00));
        uVar5 = (**(code **)(*this_00 + 0x60))((void *)(this_00));
        switch(uVar5) {
        case 1: ;
          FUN_00fedca0(this,this_00);
          break;
        case 2: ;
          (**(code **)(*this_00 + 0x88))((void *)(this_00));
          FUN_00c47cc0(this_00,3);
          break;
        case 3: ;
          iVar6 = (**(code **)(*this_00 + 0x7c))((void *)(this_00), param_1);
          if (iVar6 != 3) {
            FUN_00c47cc0(this_00,iVar6);
          }
          break;
        case 5: ;
          (**(code **)(*this_00 + 0x94))((void *)(this_00));
          if (this_00[0x5f] == 0) {
            FUN_00c47cc0(this_00,1);
          }
          else {
            FUN_00c47cc0(this_00,9);
          }
          break;
        case 6: ;
          (**(code **)(*this_00 + 0x98))((void *)(this_00));
          FUN_00c47cc0(this_00,1);
          break;
        case 7: ;
          (**(code **)(*this_00 + 0x90))((void *)(this_00));
          FUN_00c47cc0(this_00,1);
          break;
        case 8: ;
          (**(code **)(*this_00 + 0x8c))((void *)(this_00));
          FUN_00c47cc0(this_00,1);
        }
        iVar6 = (**(code **)(*this_00 + 0x60))((void *)(this_00));
      } while (iVar4 != iVar6);
    }
  }
  FUN_00fef140(this);
  FUN_00fec4e0((int)this);
  FUN_00fec430(this,param_1);
  return;
}

// FUN_00fef5d0 @ 0x00fef5d0 (SporeApp(V2).c:1898071) [vcall_this]
void FUN_00fef5d0(int param_1)
{
  int *piVar1;
  void *this;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), param_1);
  FUN_00fef670();
  sys_gui();
  FUN_00fef6b0();
  FUN_00fef570((void *)(param_1 + 0x20),*(undefined4 **)(param_1 + 0x20),
               *(undefined4 **)(param_1 + 0x24));
  FUN_00fef570((void *)(param_1 + 0x34),*(undefined4 **)(param_1 + 0x34),
               *(undefined4 **)(param_1 + 0x38));
  FUN_00fef570((void *)(param_1 + 0x48),*(undefined4 **)(param_1 + 0x48),
               *(undefined4 **)(param_1 + 0x4c));
  uVar2 = 0x2aa5ada;
  this = (void *)FUN_00b3d300();
  FUN_00b227c0(this,uVar2);
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x00fef669. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_013967e0 @ 0x013967e0 (SporeApp(V2).c:2474346) [code_label, frame]
void FUN_013967e0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00693150();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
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
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mMissionID";
  local_3c[1] = (char *)0x57a5308;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b49b0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeSinceAddedToList";
  local_3c[1] = (char *)0x57a5309;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b49ec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOwnerPlanetKey";
  local_3c[1] = (char *)0x5f2c298;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4a28;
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
