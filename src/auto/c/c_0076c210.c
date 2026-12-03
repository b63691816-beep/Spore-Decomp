/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0076c210 @ 0x0076c210 (SporeApp(V2).c:527012) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_0076c210_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01213570();
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  int *this_00;
  int iVar13;
  int *unaff_EDI;
  int unaff_retaddr;
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define aiStack_50 GHIDRA_FARR(int, [7], 0x50)
#define uStack_34 GHIDRA_FVAR(undefined1, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01213570;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0067dd40();
  cVar1 = (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    uVar3 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1,0,0);
    ExceptionList = pvStack_18;
    return uVar3 & 0xffffff00;
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  uStack_4 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    puStack_70 = (undefined4 *)0x0;
  }
  else {
    puStack_70 = (undefined4 *)FUN_0076b350(puVar4);
  }
  uStack_4 = 0xffffffff;
  if (puStack_70 != (undefined4 *)0x0) {
    (**(code **)*puStack_70)((void *)(puStack_70));
  }
  aiStack_50[0] = -1;
  aiStack_50[1] = 0xffffffff;
  uStack_4 = 1;
  (**(code **)(**(int **)((int)this + 0x70) + 0x88))((void *)(*(int *)((int)this + 0x70)));
  piVar2 = aiStack_50;
  (**(code **)(**(int **)((int)this + 0x70) + 0xcc))((void *)(*(int *)((int)this + 0x70)));
  piVar5 = (int *)SP_Renderer();
  piStack_78 = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  if (piStack_78 == (int *)0x0) {
    piStack_78 = (int *)0x0;
  }
  else {
    piStack_78[6] = 0;
    *piStack_78 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piStack_78[1] = 0;
    UNLOCK();
    *piStack_78 = (int)&PTR_LAB_01452a28;
  }
  if (piStack_78 != (int *)0x0) {
    (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 2;
  piStack_78[2] = unaff_retaddr;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  GHIDRA_PART(uchar, puStack_8, 0) = 3;
  if (puVar4 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)SP_Poly2_Poly2(puVar4);
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 2;
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 4;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  GHIDRA_PART(uchar, puStack_8, 0) = 5;
  if (puVar4 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)SP_Poly2_Poly2(puVar4);
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 4;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 6;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  GHIDRA_PART(uchar, puStack_8, 0) = 7;
  if (puVar4 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)SP_Poly2_Poly2(puVar4);
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 6;
  if (piVar8 != (int *)0x0) {
    (**(code **)*piVar8)((void *)(piVar8));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),8);
  piVar9 = (int *)FUN_0067dd10();
  piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
  pfVar10 = (float *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
  FUN_007c5240(*(void **)((int)this + 100),pfVar10);
  aiStack_50[1] = 0;
  aiStack_50[2] = 0;
  aiStack_50[3] = 0;
  aiStack_50[4] = 0;
  SP_cViewer_SetClearColor(*(void **)((int)this + 100),aiStack_50 + 1);
  iVar11 = (**(code **)(*piVar5 + 0x68))((void *)(piVar5));
  iVar13 = 0;
  if (0 < iVar11) {
    do {
      puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x70))((void *)(piVar5), iVar13);
      uVar3 = puVar4[1];
      if (uVar3 < 8) {
        piVar9 = (int *)*puVar4;
        uVar12 = puVar4[2];
        this_00 = piVar6;
LAB_0076c502: ;
        FUN_00760fd0(this_00,piVar9,uVar3,uVar12);
      }
      else {
        if (uVar3 == 8) {
          uVar12 = puVar4[2];
          piVar9 = (int *)*puVar4;
          uVar3 = 8;
          this_00 = piVar7;
          goto LAB_0076c502;
        }
        if (uVar3 < 0x1b) {
          piVar9 = (int *)*puVar4;
          uVar12 = puVar4[2];
          this_00 = piVar8;
          goto LAB_0076c502;
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar11);
  }
  FUN_0076b460(piStack_74,&uStack_54,piVar6,piVar7,piVar8,0,0,(char *)0x0,0,0,2,0);
  piStack_78[4] = (int)piStack_74;
  pvStack_20 = (void *)puStack_70[0x19];
  aiStack_50[5] = 1;
  aiStack_50[6] = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_1c = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  uStack_34 = 0;
  piStack_24 = piStack_78;
  uStack_28 = 0x3ea7e1b;
  (**(code **)(*piVar5 + 0x78))((void *)(piVar5), piStack_74,0,aiStack_50 + 5);
  uVar12 = (**(code **)(*(int *)piVar6[0x1c] + 0x48))(1);
  GHIDRA_PART(uchar, pvStack_18, 0) = 6;
  if (piVar8 != (int *)0x0) {
    uVar12 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  GHIDRA_PART(uchar, pvStack_18, 0) = 4;
  if (piStack_10 != (int *)0x0) {
    uVar12 = (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
  }
  GHIDRA_PART(uchar, pvStack_18, 0) = 2;
  if (piVar2 != (int *)0x0) {
    uVar12 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  pvStack_18 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_18, 1),1);
  if (unaff_EDI != (int *)0x0) {
    uVar12 = (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
  }
  pvStack_18 = (void *)0xffffffff;
  if (piStack_74 != (int *)0x0) {
    uVar12 = (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
  }
  ExceptionList = pvStack_20;
  return CONCAT31((int3)((uint)uVar12 >> 8),1);
}
#undef piStack_78
#undef piStack_74
#undef puStack_70
#undef uStack_54
#undef aiStack_50
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef piStack_24
#undef pvStack_20
#undef uStack_1c
#undef pvStack_18
#undef uStack_14
#undef piStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_0076c620 @ 0x0076c620 (SporeApp(V2).c:527218)
undefined4 * FUN_0076c620(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0076b3c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0076c640 @ 0x0076c640 (SporeApp(V2).c:527230)
undefined4 * FUN_0076c640(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0076b6c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0076c660 @ 0x0076c660 (SporeApp(V2).c:527242)
void FUN_0076c660(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0140e2ac;
  param_1[2] = &PTR_LAB_0140e29c;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1d] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = &_Src_01667bac;
  param_1[0x29] = &_Src_01667bac;
  param_1[0x2a] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}

// FUN_0076c710 @ 0x0076c710 (SporeApp(V2).c:527270) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0076c710_ghidra(undefined4 *param_1)
{
  extern uint LAB_012135af();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012135af;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140e2ac;
  param_1[2] = &PTR_LAB_0140e29c;
  iVar1 = param_1[0x28];
  local_4 = 3;
  if ((1 < param_1[0x2a] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  iVar1 = param_1[0x22];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  param_1[2] = &PTR_FUN_013eb394;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0076cb90 @ 0x0076cb90 (SporeApp(V2).c:527307)
undefined4 * FUN_0076cb90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0076c710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// erase_f18120 @ 0x0076cbb0 (SporeApp(V2).c:527319)
undefined4 * erase_f18120(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1 + 10;
  puVar5 = param_1;
  if (puVar1 <= puVar3) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x28;
    return param_1;
  }
  do {
    puVar4 = puVar3 + 10;
    puVar6 = puVar5;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = puVar4;
    puVar5 = puVar5 + 10;
  } while (puVar4 != puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x28;
  return param_1;
}

// FUN_0076cc00 @ 0x0076cc00 (SporeApp(V2).c:527353)
void FUN_0076cc00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    if (puVar1 != (undefined4 *)0x0) {
      SP_cRTTCapture_cSceneViewParams_cSceneViewParams(puVar1,puVar1 + -10);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -10;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -10;
      puVar2 = puVar2 + -10;
      puVar4 = puVar1;
      puVar5 = puVar2;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_0076ccc7;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x28,"Graphics",0);
LAB_0076ccc7: ;
  puVar2 = FUN_0076b9a0(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    SP_cRTTCapture_cSceneViewParams_cSceneViewParams(puVar2,param_2);
  }
  puVar2 = FUN_0076b9a0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 10);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 10;
  return;
}

// FUN_0076cd30 @ 0x0076cd30 (SporeApp(V2).c:527422) [frame, vcall_this]
void FUN_0076cd30(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(ushort, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_f GHIDRA_FVAR(undefined4, 0xf)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined3, 0xb)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)(param_1 + 0x80);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x13c) != 0)) {
    iVar1 = FUN_0068f970(*(int *)(iVar1 + 0x13c));
    if (iVar1 - 7U < 2) {
      (**(code **)(**(int **)(param_1 + 0x70) + 0x48))((void *)(*(int *)(param_1 + 0x70)), 0);
      FUN_0076b5d0(*(int *)(param_1 + 0x80));
      piVar2 = *(int **)(param_1 + 0x80);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar2 = (int *)SP_MessageServer();
      if ((*(int *)(param_1 + 0x84) != 0) && (piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *(int *)(param_1 + 0x84),0,0);
      }
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
  }
  if ((*(undefined4 **)(param_1 + 0x88) != *(undefined4 **)(param_1 + 0x8c)) &&
     (*(char *)(param_1 + 0x68) == '\0')) {
    SP_cRTTCapture_cSceneViewParams_cSceneViewParams(&local_28,*(undefined4 **)(param_1 + 0x88));
    *(undefined1 *)(param_1 + 0x68) = 1;
    FUN_006e3100(local_28,(undefined4 *)(param_1 + 0x2c),fStack_14,fStack_20,fStack_1c,fStack_18,
                 uStack_24,(char)uStack_f,CONCAT31(uStack_b,uStack_c),uStack_8,iStack_4);
    erase_f18120((undefined4 *)(param_1 + 0x88),*(undefined4 **)(param_1 + 0x88));
  }
  return;
}
#undef local_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef uStack_f
#undef uStack_c
#undef uStack_b
#undef uStack_8
#undef iStack_4

// FUN_0076ce50 @ 0x0076ce50 (SporeApp(V2).c:527470) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0076ce50_ghidra(void *this, float *param_1, float *param_2, int *param_3, undefined1 *param_4)
{
  GHIDRA_FRAME(0x138);
  extern uint LAB_0075d870();
  extern uint LAB_012135d8();
  extern uint LAB_012d74a2();
  undefined4 stack0xffffff30;
  undefined4 stack0xffffff68;
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float unaff_EBX;
  char ***pppcVar11;
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define pcStack_128 GHIDRA_FVAR(char *, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined1 *, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define puStack_114 GHIDRA_FVAR(uint *, 0x114)
#define puStack_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define pfStack_108 GHIDRA_FVAR(float *, 0x108)
#define pfStack_104 GHIDRA_FVAR(float *, 0x104)
#define ppcStack_100 GHIDRA_FVAR(char **, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined1 *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define pfStack_f0 GHIDRA_FVAR(float *, 0xf0)
#define pfStack_ec GHIDRA_FVAR(float *, 0xec)
#define pfStack_e8 GHIDRA_FVAR(float *, 0xe8)
#define puStack_e4 GHIDRA_FVAR(undefined1 *, 0xe4)
#define puStack_e0 GHIDRA_FVAR(undefined1 *, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define pfStack_d4 GHIDRA_FVAR(float *, 0xd4)
  undefined4 uVar12;
  uint *puVar13;
  char *pcVar14;
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define pcStack_90 GHIDRA_FVAR(char *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define pcStack_80 GHIDRA_FVAR(char *, 0x80)
#define pcStack_7c GHIDRA_FVAR(char *, 0x7c)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define auStack_70 GHIDRA_FARR(uint, [2], 0x70)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define auStack_64 GHIDRA_FARR(undefined1, [8], 0x64)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_012135d8;
  local_14 = ExceptionList;
  if (*(int *)((int)this + 0xc) == 0) {
    return;
  }
  ExceptionList = &local_14;
  FUN_007c50b0(*(void **)((int)this + 0x18),(float *)*param_3,'\x01','\0');
  local_84 = (int *)DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  if (local_84 == (int *)0x0) {
    local_84 = (int *)0x0;
  }
  else {
    local_84[4] = 0;
    *local_84 = (int)&PTR_FUN_013eb90c;
    LOCK();
    local_84[1] = 0;
    UNLOCK();
    *local_84 = (int)&PTR_LAB_01452a28;
  }
  piVar5 = local_84;
  local_54 = local_84;
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 4))((void *)(local_84));
  }
  piVar5[2] = *param_3;
  local_c = 0;
  if (*(char *)((int)this + 0x24) == '\0') {
    FUN_007c4be0(*(void **)((int)this + 0x18),(undefined4 *)((int)this + 0x1c));
    FUN_007c3c50(*(void **)((int)this + 0x18),7);
    local_28 = *(char **)((int)this + 0x18);
    local_24 = (undefined *)0x0;
    local_20 = (undefined *)0x0;
    local_1c = 0;
    piVar5 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5));
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)));
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
    pfStack_d4 = param_1;
    uStack_d8 = 0x76d55b;
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)));
    uStack_d8 = 0x76d560;
    piVar5 = (int *)FUN_0067ddd0();
    uStack_d8 = 0;
    uStack_dc = 0;
    puStack_e0 = (undefined1 *)0x76d575;
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5));
    puStack_e0 = param_4;
    puStack_e4 = auStack_64;
    pfStack_e8 = param_2;
    pfStack_ec = param_1;
    pfStack_f0 = (float *)0x76d58f;
    (**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)));
    goto LAB_0076d58f;
  }
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xcc))((void *)(piVar5));
  piVar5 = (int *)FUN_0067dda0();
  (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  piVar5 = (int *)FUN_0067dda0();
  piStack_58 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  auStack_70[0] = (uint)(*(byte *)(piStack_58 + 4) >> 3) * (int)piStack_8c * (int)fStack_94;
  iVar6 = *(int *)((int)this + 0x28);
  *(int *)((int)this + 0x2c) = iVar6 * (int)piStack_8c;
  *(int *)((int)this + 0x30) = iVar6 * (int)fStack_94;
  pcStack_90 = (char *)DoAllocateBuckets_e68c90(iVar6 * iVar6 * auStack_70[0],"Graphics",0);
  pfStack_d4 = (float *)0x76cfbc;
  iVar6 = DoAllocateBuckets_e68c90(auStack_70[0],"Graphics",0);
  pcStack_80 = (char *)0x0;
  if (*(int *)((int)this + 0x28) != 0) {
    do {
      puStack_88 = (undefined4 *)0x0;
      if (*(int *)((int)this + 0x28) != 0) {
        fStack_68 = (float)(int)pcStack_80;
        if ((int)pcStack_80 < 0) {
          fStack_68 = fStack_68 + 4.2949673e+09;
        }
        do {
          uStack_40 = 0xffffffff;
          uStack_3c = 0xffffffff;
          piVar5 = (int *)FUN_0067dd40();
          puVar7 = &uStack_40;
          (**(code **)(*piVar5 + 0xcc))((void *)(piVar5));
          piVar5 = (int *)FUN_0067dda0();
          puVar13 = auStack_70;
          uVar12 = uStack_40;
          (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
          FUN_007c4be0(*(void **)((int)this + 0x18),&uStack_5c);
          FUN_007c40c0(*(void **)((int)this + 0x18),(undefined4 *)&stack0xffffff68,&fStack_94);
          unaff_EBX = unaff_EBX * 2.0;
          fStack_94 = fStack_94 * 2.0;
          fVar4 = (float)(int)puVar7;
          if ((int)puVar7 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          iVar10 = *(int *)((int)this + 0x28) * (int)puStack_88;
          fVar3 = (float)iVar10;
          if (iVar10 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          piStack_8c = (int *)(*(int *)((int)this + 0x28) * (int)pcStack_80);
          fVar2 = (float)(int)piStack_8c;
          if ((int)piStack_8c < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          FUN_007c4ad0(*(void **)((int)this + 0x18),-((unaff_EBX * ghidra_p2f((void *)(local_84))) / fVar2),
                       (fVar4 * fStack_94) / fVar3);
          FUN_007c3c50(*(void **)((int)this + 0x18),7);
          uStack_44 = *(undefined4 *)((int)this + 0x18);
          uStack_40 = 0;
          uStack_3c = 0;
          local_38 = 0;
          piVar5 = (int *)FUN_0067ddd0();
          (**(code **)(*piVar5 + 0x40))((void *)(piVar5));
          pfStack_d4 = param_1;
          uStack_d8 = 0x76d13a;
          (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)));
          uStack_d8 = 0x76d13f;
          piVar5 = (int *)SP_MessageServer();
          uStack_dc = uVar12;
          uStack_d8 = 0;
          puStack_e0 = &LAB_012d74a2;
          puStack_e4 = (undefined1 *)0x76d154;
          (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
          puStack_e4 = param_4;
          pfStack_e8 = &fStack_68;
          pfStack_ec = param_2;
          pfStack_f0 = param_1;
          uStack_f4 = 0x76d16c;
          (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)));
          uStack_f4 = 0x76d171;
          piVar5 = (int *)FUN_0067ddd0();
          uStack_f4 = 0;
          uStack_f8 = 0;
          puStack_fc = (undefined1 *)0x76d186;
          (**(code **)(*piVar5 + 0x40))((void *)(piVar5));
          puStack_fc = param_4;
          ppcStack_100 = &pcStack_80;
          pfStack_104 = param_2;
          pfStack_108 = param_1;
          iStack_10c = 0x76d19e;
          (**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)));
          if (*(char *)((int)this + 0x139) == '\0') {
            iStack_10c = 0x76d28e;
            piVar5 = (int *)FUN_0067dda0();
            puStack_110 = puVar7;
            puStack_114 = puVar13;
            uStack_118 = 0x76d2a2;
            iStack_10c = iVar6;
            (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
          }
          else {
            iStack_10c = 0x76d1bb;
            piVar5 = (int *)FUN_0067dda0();
            iStack_10c = 0;
            puStack_110 = (undefined4 *)0xffffffff;
            puStack_114 = (uint *)0x0;
            uStack_118 = 0x15;
            uStack_11c = 0x80;
            uStack_120 = 0x80;
            puStack_124 = &stack0xffffff68;
            pcStack_128 = (char *)0x76d1e0;
            puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
            uStack_12c = puVar7[1];
            uStack_130 = *puVar7;
            pcStack_128 = "ScreenshotThumbnailRTT";
            uStack_134 = 0x76d202;
            (**(code **)(*piVar5 + 0x48))((void *)(piVar5));
            uStack_134 = 0x76d207;
            piVar8 = (int *)FUN_0067ddb0();
            uStack_134 = 0;
            (**(code **)(*piVar8 + 0x58))((void *)(piVar8), &stack0xffffff30,&uStack_d8,param_4);
            pppcVar11 = &ppcStack_100;
            (**(code **)(*piVar5 + 0x24))((void *)(piVar5), pfStack_e8,puStack_e4,&puStack_fc,pppcVar11,&uStack_12c);
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x28) * (int)pppcVar11;
            *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x28) * (int)&uStack_134;
            (**(code **)(*piVar5 + 0x30))((void *)(piVar5), ppcStack_100,puStack_fc,iVar6);
            (**(code **)(*piVar5 + 0x14))((void *)(piVar5), iStack_10c,pfStack_108);
          }
          iVar9 = 0;
          iVar10 = (int)(pcStack_80 + *(int *)((int)this + 0x2c) * (int)puStack_88) * 4;
          auStack_70[0] = 0;
          if (0 < (int)fStack_94) {
            do {
              iStack_74 = 0;
              if (0 < (int)piStack_8c) {
                do {
                  pcStack_90[iVar10] = *(char *)(iVar6 + iVar9);
                  pcStack_90[iVar10 + 1] = *(char *)(iVar6 + 1 + iVar9);
                  pcStack_90[iVar10 + 2] = *(char *)(iVar6 + 2 + iVar9);
                  pcStack_90[iVar10 + 3] = *(char *)(iVar6 + 3 + iVar9);
                  iVar10 = iVar10 + *(int *)((int)this + 0x28) * 4;
                  iStack_74 = iStack_74 + 1;
                  iVar9 = iVar9 + 4;
                } while (iStack_74 < (int)piStack_8c);
              }
              iVar10 = iVar10 + (*(int *)((int)this + 0x28) + -1) * *(int *)((int)this + 0x2c) * 4;
              auStack_70[0] = auStack_70[0] + 1;
            } while ((int)auStack_70[0] < (int)fStack_94);
          }
          puStack_88 = (undefined4 *)((int)puStack_88 + 1);
        } while (puStack_88 < *(undefined4 **)((int)this + 0x28));
      }
      pcStack_80 = pcStack_80 + 1;
    } while (pcStack_80 < *(char **)((int)this + 0x28));
  }
  pcVar14 = pcStack_90;
  if (*(char *)((int)this + 0x34) == '\0') {
LAB_0076d4ae: ;
    FUN_00f47380((int)pcVar14);
  }
  else {
    local_28 = &_Src_01667bac;
    local_24 = &_Src_01667bac;
    local_20 = &DAT_01667bad;
    local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),1);
    FUN_00472fe0(&local_28,"%s.png");
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x124,"Graphics",0);
    if (puVar7 == (undefined4 *)0x0) {
      puStack_88 = (undefined4 *)0x0;
    }
    else {
      puStack_88 = (undefined4 *)FUN_0076af50(puVar7);
    }
    puStack_4c = puStack_88;
    if (puStack_88 != (undefined4 *)0x0) {
      (**(code **)*puStack_88)((void *)(puStack_88));
    }
    local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),2);
    pcStack_80 = local_28;
    pcStack_7c = (char *)(puStack_88 + 3);
    do {
      cVar1 = *pcStack_80;
      pcStack_80 = pcStack_80 + 1;
      pcVar14 = pcStack_7c + 1;
      *pcStack_7c = cVar1;
      pcStack_7c = pcVar14;
    } while (cVar1 != '\0');
    puStack_88[0x44] = piStack_58;
    puStack_88[0x45] = *(undefined4 *)((int)this + 0x2c);
    puStack_88[0x46] = *(undefined4 *)((int)this + 0x30);
    puStack_88[0x47] = pcStack_90;
    *(undefined1 *)(puStack_88 + 0x48) = 0;
    piStack_58 = (int *)FUN_0068f4d0();
    iVar10 = *(int *)((int)this + 0x13c);
    piVar5 = (int *)((int)this + 0x13c);
    if (iVar10 != 0) {
      *piVar5 = 0;
      FUN_00690120(iVar10);
    }
    (**(code **)(*piStack_58 + 0x10))((void *)(piStack_58));
    puVar7 = (undefined4 *)*piVar5;
    *puVar7 = &LAB_0075d870;
    puVar7[1] = 0;
    *(undefined4 *)(*piVar5 + 0x18) = 4;
    FUN_0068f9b0((void *)*piVar5,piStack_8c);
    FUN_006909b0(*piVar5);
    puStack_10 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_10, 1),1);
    (**(code **)(*piStack_8c + 4))((void *)(piStack_8c));
    if ((1 < (int)local_20 - (int)local_28) && (pcVar14 = local_28, local_28 != (char *)0x0))
    goto LAB_0076d4ae;
  }
  FUN_00f47380(iVar6);
LAB_0076d58f: ;
  local_c = 0xffffffff;
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 8))((void *)(local_84));
  }
  ExceptionList = local_14;
  return;
}
#undef uStack_134
#undef uStack_130
#undef uStack_12c
#undef pcStack_128
#undef puStack_124
#undef uStack_120
#undef uStack_11c
#undef uStack_118
#undef puStack_114
#undef puStack_110
#undef iStack_10c
#undef pfStack_108
#undef pfStack_104
#undef ppcStack_100
#undef puStack_fc
#undef uStack_f8
#undef uStack_f4
#undef pfStack_f0
#undef pfStack_ec
#undef pfStack_e8
#undef puStack_e4
#undef puStack_e0
#undef uStack_dc
#undef uStack_d8
#undef pfStack_d4
#undef fStack_94
#undef pcStack_90
#undef piStack_8c
#undef puStack_88
#undef local_84
#undef pcStack_80
#undef pcStack_7c
#undef iStack_74
#undef auStack_70
#undef fStack_68
#undef auStack_64
#undef uStack_5c
#undef piStack_58
#undef local_54
#undef puStack_4c
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// SetViewport @ 0x0076d7d0 (SporeApp(V2).c:527898)
void SetViewport(void *this, uint param_1_, uint param_2_, uint param_3_, uint param_4_)
{
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  ushort param_3 = (ushort)param_3_;
  ushort param_4 = (ushort)param_4_;
  *(uint *)((int)this + 0x78) = (uint)param_1;
  *(uint *)((int)this + 0x7c) = (uint)param_2;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(uint *)((int)this + 0x80) = (uint)param_3;
  *(uint *)((int)this + 0x84) = (uint)param_4;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  return;
}

// PageSizeInBytes @ 0x0076d820 (SporeApp(V2).c:527912)
int PageSizeInBytes(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = 0;
  switch(param_3) {
  case 0x15: ;
  case 0x16: ;
  case 0x70: ;
  case 0x72: ;
    iVar1 = 4;
    break;
  case 0x1a: ;
  case 0x6f: ;
    return param_1 * 2 * param_2;
  case 0x1c: ;
    return param_1 * param_2;
  }
  return iVar1 * param_1 * param_2;
}

// FUN_0076d8e0 @ 0x0076d8e0 (SporeApp(V2).c:527936) [code_label, regvars]
void FUN_0076d8e0(void *this, undefined4 *param_1)
{
  extern uint LAB_01212aea();
  int iVar1;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  local_4 = 0;
  if (iVar1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)FUN_007c3f70(iVar1);
  }
  local_4 = 0xffffffff;
  *(void **)((int)this + 0xc) = this_00;
  SP_cViewer_Init(this_00,'\0');
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  ExceptionList = local_c;
  return;
}

// FUN_0076d970 @ 0x0076d970 (SporeApp(V2).c:527968) [ci_lift]
void FUN_0076d970_ghidra(int param_1)
{
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_007c4be0(*(void **)(param_1 + 0xc),(undefined4 *)(param_1 + 0x10));
    FUN_007c3c50(*(void **)(param_1 + 0xc),7);
  }
  return;
}

// FUN_0076d9a0 @ 0x0076d9a0 (SporeApp(V2).c:527980)
void FUN_0076d9a0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  return;
}

// FUN_0076dbb0 @ 0x0076dbb0 (SporeApp(V2).c:527996)
undefined4 FUN_0076dbb0(void *this, int param_1)
{
  if (-1 < param_1) {
    if ((param_1 < (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x3c) &&
       (0 < *(int *)(*(int *)((int)this + 0x18) + 0x34 + param_1 * 0x3c))) {
      return *(undefined4 *)(*(int *)((int)this + 0x18) + param_1 * 0x3c + 0x38);
    }
  }
  return 0;
}

// FUN_0076ddb0 @ 0x0076ddb0 (SporeApp(V2).c:528010)
uint FUN_0076ddb0(void *this, int param_1, int param_2, int param_3, uint *param_4)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18);
  piVar2 = (int *)(iVar4 * -0x77777777);
  iVar1 = iVar4 >> 0x1f;
  iVar4 = iVar4 / 0x3c + iVar1;
  uVar3 = 0;
  if (iVar4 != iVar1) {
    piVar2 = (int *)(*(int *)((int)this + 0x18) + 0x2c);
    do {
      if ((((piVar2[2] == 0) && (*piVar2 == param_1)) && (piVar2[1] == param_2)) &&
         (piVar2[-1] == param_3)) {
        *param_4 = uVar3;
        return CONCAT31((int3)((uint)param_4 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 0xf;
    } while (uVar3 < (uint)(iVar4 - iVar1));
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_0076de20 @ 0x0076de20 (SporeApp(V2).c:528040)
void FUN_0076de20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
        param_4[5] = param_2[5];
        param_4[6] = param_2[6];
        *(undefined1 *)(param_4 + 7) = *(undefined1 *)(param_2 + 7);
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + 8;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// do_copy_e73640 @ 0x0076de80 (SporeApp(V2).c:528067)
void do_copy_e73640(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    param_3 = param_3 + 8;
  }
  return;
}

// FUN_0076dee0 @ 0x0076dee0 (SporeApp(V2).c:528086) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_0076dee0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01213600();
  int iVar1;
  int *this;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213600;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this = (int *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  if (this == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    this[1] = (int)&PTR_FUN_013ec458;
    this[2] = 0;
    *this = (int)&PTR_FUN_0140e360;
    this[1] = (int)&PTR_LAB_0149bac8;
    this[3] = 0;
    this[4] = -1;
    this[5] = -1;
  }
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  local_4 = 0;
  FUN_0076d8e0(this,param_1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[4] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    *piVar2 = (int)&PTR_LAB_01452a28;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2[2] = (int)this;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  local_38 = 1;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_30 = 0;
  local_24 = 0x3d037f1;
  local_20 = piVar2;
  piVar3 = (int *)SP_Renderer();
  iVar1 = *piVar3;
  uVar4 = (**(code **)(*this + 0x10))((void *)(this), 0,&local_38);
  (**(code **)(iVar1 + 0x78))(uVar4);
  local_10 = local_10 & 0xffffff00;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  local_10 = 0xffffffff;
  (**(code **)(*this + 4))((void *)(this));
  ExceptionList = local_18;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0076e110 @ 0x0076e110 (SporeApp(V2).c:528175) [ci_lift, frame, vcall_this]
undefined4 FUN_0076e110_ghidra(void *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  piVar1 = (int *)FUN_0067dd60();
  pvStack_c = param_1;
  uStack_8 = 0;
  uStack_4 = 0x40002a00;
  if (param_1 == (void *)0xffffffff) {
    piVar2 = (int *)FUN_0067de60();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &pvStack_c,0x2f4e681c,0,0,0x2a,0);
  }
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), pvStack_c,uStack_4,param_2,param_3,1,9,param_4,0);
  this = pvStack_c;
  if (iVar3 != 0) {
    FUN_00576650((void *)((int)pvStack_c + 0x38),iVar3);
    *(undefined4 *)((int)this + 0x28) = param_4;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x2c) = param_2;
    *(undefined4 *)((int)this + 0x30) = param_3;
    uVar4 = FUN_007b0fa0(this,param_2,param_3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return 0;
}
#undef pvStack_c
#undef uStack_8
#undef uStack_4

// FUN_0076e1e0 @ 0x0076e1e0 (SporeApp(V2).c:528213)
void FUN_0076e1e0(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0076e200 @ 0x0076e200 (SporeApp(V2).c:528227)
int * FUN_0076e200(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_0076e260 @ 0x0076e260 (SporeApp(V2).c:528247)
undefined4 * FUN_0076e260(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Graphics",0);
  }
  FUN_0076de20(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_0076e2c0 @ 0x0076e2c0 (SporeApp(V2).c:528264)
void FUN_0076e2c0(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1[0xe] != 0) {
    piVar2 = (int *)(param_1[0xe] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0076e320 @ 0x0076e320 (SporeApp(V2).c:528303)
int FUN_0076e320(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1[0xe] != 0) {
      piVar2 = (int *)(param_1[0xe] + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    iVar1 = param_1[5];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0xf;
    param_3 = param_3 + 0x3c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0076e3b0 @ 0x0076e3b0 (SporeApp(V2).c:528349)
void FUN_0076e3b0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xf) {
    if (param_1[0xe] != 0) {
      piVar2 = (int *)(param_1[0xe] + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    iVar1 = param_1[5];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_0076e430 @ 0x0076e430 (SporeApp(V2).c:528390)
void FUN_0076e430(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x20) {
    iVar1 = *(int *)(param_1 + 4);
    if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_0076e470 @ 0x0076e470 (SporeApp(V2).c:528406)
void FUN_0076e470(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_0076e4b0 @ 0x0076e4b0 (SporeApp(V2).c:528422)
int * FUN_0076e4b0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 5) < uVar7) {
      puVar5 = FUN_0076e260(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 8;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 8;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 5;
    if (uVar6 < uVar7) {
      do_copy_e73640(puVar5,puVar5 + uVar6 * 8,puVar1);
      FUN_0076de20(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 5) * 0x20 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x20 + *(int *)this;
      return this;
    }
    do_copy_e73640(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x20 + *(int *)this;
  }
  return this;
}

// FUN_0076e5c0 @ 0x0076e5c0 (SporeApp(V2).c:528467)
void FUN_0076e5c0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0140e398;
  param_1[1] = &PTR_LAB_0140e384;
  param_1[2] = &PTR_LAB_0140e374;
  FUN_0076e3b0((int *)param_1[6],(int *)param_1[7]);
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  return;
}

// FUN_0076e610 @ 0x0076e610 (SporeApp(V2).c:528487)
undefined4 * FUN_0076e610(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &PTR_FUN_013eb384;
    puVar1[3] = 0;
    puVar1[2] = &PTR_FUN_013ec458;
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_0140e398;
    puVar1[1] = &PTR_LAB_0140e384;
    puVar1[2] = &PTR_LAB_0140e374;
    puVar1[5] = 0x200;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_0076e670 @ 0x0076e670 (SporeApp(V2).c:528512) [code_label, regvars]
undefined4 * FUN_0076e670(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0076e200(this,param_1[1] - *param_1 >> 5);
  FUN_0076de20(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x14),piVar1[6] - piVar1[5] >> 2);
  _Size = piVar1[6] - piVar1[5];
  pvVar2 = memcpy(*(void **)((int)this + 0x14),(void *)piVar1[5],_Size);
  *(void **)((int)this + 0x18) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_0076e730 @ 0x0076e730 (SporeApp(V2).c:528541)
undefined4 * FUN_0076e730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0076e5c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0076e750 @ 0x0076e750 (SporeApp(V2).c:528553)
void * FUN_0076e750(void *this, int *param_1)
{
  int iVar1;
  
  FUN_0076e670(this,param_1);
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  iVar1 = param_1[0xe];
  *(int *)((int)this + 0x38) = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    UNLOCK();
  }
  return this;
}

// FUN_0076e7a0 @ 0x0076e7a0 (SporeApp(V2).c:528575)
void FUN_0076e7a0(int *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xe) {
    uVar1 = param_1[9];
    for (uVar3 = param_1[8]; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
      iVar2 = *(int *)(uVar3 + 4);
      if ((1 < *(int *)(uVar3 + 0xc) - iVar2) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = param_1[8];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = param_1[4];
    if ((1 < param_1[6] - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *param_1;
    if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_0076e840 @ 0x0076e840 (SporeApp(V2).c:528608) [code_label, frame, regvars]
void * FUN_0076e840(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  int iVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_0076e670(param_3,param_1);
      *(int *)((int)param_3 + 0x28) = param_1[10];
      *(int *)((int)param_3 + 0x2c) = param_1[0xb];
      *(int *)((int)param_3 + 0x30) = param_1[0xc];
      *(int *)((int)param_3 + 0x34) = param_1[0xd];
      iVar1 = param_1[0xe];
      *(int *)((int)param_3 + 0x38) = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
    }
    param_1 = param_1 + 0xf;
    param_3 = (void *)((int)param_3 + 0x3c);
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0076e900 @ 0x0076e900 (SporeApp(V2).c:528650)
undefined8 FUN_0076e900(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4, void *param_5)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_3 == param_4) {
    return CONCAT44(param_2,param_5);
  }
  do {
    FUN_0076e4b0(param_5,param_3);
    FUN_0050d4e0((void *)((int)param_5 + 0x14),(uint *)(param_3 + 5));
    *(int *)((int)param_5 + 0x28) = param_3[10];
    piVar4 = (int *)param_3[0xb];
    *(int **)((int)param_5 + 0x2c) = piVar4;
    *(int *)((int)param_5 + 0x30) = param_3[0xc];
    *(int *)((int)param_5 + 0x34) = param_3[0xd];
    iVar2 = param_3[0xe];
    iVar3 = *(int *)((int)param_5 + 0x38);
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        piVar4 = (int *)(iVar2 + 8);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      *(int *)((int)param_5 + 0x38) = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          piVar4 = piVar1;
        }
        else {
          LOCK();
          piVar4 = (int *)*piVar1;
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    param_3 = param_3 + 0xf;
    param_5 = (void *)((int)param_5 + 0x3c);
  } while (param_3 != param_4);
  return CONCAT44(piVar4,param_5);
}

// FUN_0076e9b0 @ 0x0076e9b0 (SporeApp(V2).c:528711)
undefined8 FUN_0076e9b0(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4, void *param_5)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  
  if (param_4 == param_3) {
    return CONCAT44(param_2,param_5);
  }
  do {
    piVar5 = param_4 + -0xf;
    this = (void *)((int)param_5 + -0x3c);
    FUN_0076e4b0(this,piVar5);
    FUN_0050d4e0((void *)((int)param_5 + -0x28),(uint *)(param_4 + -10));
    *(int *)((int)param_5 + -0x14) = param_4[-5];
    piVar4 = (int *)param_4[-4];
    *(int **)((int)param_5 + -0x10) = piVar4;
    *(int *)((int)param_5 + -0xc) = param_4[-3];
    *(int *)((int)param_5 + -8) = param_4[-2];
    iVar2 = param_4[-1];
    iVar3 = *(int *)((int)param_5 + -4);
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        piVar4 = (int *)(iVar2 + 8);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      *(int *)((int)param_5 + -4) = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          piVar4 = piVar1;
        }
        else {
          LOCK();
          piVar4 = (int *)*piVar1;
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    param_5 = this;
    param_4 = piVar5;
  } while (piVar5 != param_3);
  return CONCAT44(piVar4,this);
}

// sym_0cRTTCheat @ 0x0076ea60 (SporeApp(V2).c:528776) [ci_lift, code_label, regvars]
undefined4 * sym_0cRTTCheat_ghidra(void *this, undefined4 param_1)
{
  extern uint LAB_01213623();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213623;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140e468;
  FUN_0083a9f0((void *)((int)this + 0x10),1);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  *(undefined4 *)((int)this + 0xd8) = param_1;
  FUN_0083bcd0((void *)((int)this + 0x10),"Controls the render target manager","-list^");
  ExceptionList = local_c;
  return this;
}

// FUN_0076eb00 @ 0x0076eb00 (SporeApp(V2).c:528800) [ci_lift, vcall_this]
void FUN_0076eb00_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  if ((*(byte *)((int)this + 0x80) & 1) != 0) {
    FUN_00841000(*(int **)((int)this + 4),"%d render target pages allocated:\n");
    uVar5 = 0;
    uVar4 = (*(int *)(*(int *)((int)this + 0xd8) + 0x1c) -
            *(int *)(*(int *)((int)this + 0xd8) + 0x18)) / 0x3c & 0xffff;
    if (PTR_DAT_015d0838 != (undefined *)0x0) {
      FUN_011f0000(PTR_DAT_015d0838,0);
      FUN_00841000(*(int **)((int)this + 4),
                   " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
    }
    if (PTR_DAT_015d083c != (undefined *)0x0) {
      FUN_011f0000(PTR_DAT_015d083c,0);
      FUN_00841000(*(int **)((int)this + 4),
                   " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
    }
    if (uVar4 != 0) {
      do {
        iVar2 = *(int *)(*(int *)((int)this + 0xd8) + 0x18);
        iVar3 = (uVar5 & 0xffff) * 0x3c;
        iVar1 = iVar2 + iVar3;
        PageSizeInBytes((uint)*(ushort *)(iVar1 + 0x2c),(uint)*(ushort *)(iVar1 + 0x30),
                     (uint)*(ushort *)(iVar2 + 0x28 + iVar3));
        GetAllocated_e722e0((int *)(*(int *)(*(int *)((int)this + 0xd8) + 0x18) + iVar3));
        FUN_00841000(*(int **)((int)this + 4),
                     " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar4);
    }
    FUN_00841000(*(int **)((int)this + 4),"Total RTT pages: %1.1f MB freed: %1.1f MB\n");
  }
  if ((*(uint *)((int)this + 0x80) >> 1 & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0xd8) + 0x3c))((void *)(*(int *)((int)this + 0xd8)));
  }
  return;
}

// FUN_0076ed30 @ 0x0076ed30 (SporeApp(V2).c:528848) [code_label, regvars]
undefined4 * FUN_0076ed30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01217678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00405050((int *)((int)this + 0x10));
  local_4 = 0xffffffff;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_0076ed90 @ 0x0076ed90 (SporeApp(V2).c:528871)
void * FUN_0076ed90(int param_1, undefined4 param_2, void *param_3, int *param_4)
{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0076e900(param_1,param_2,param_4,*(int **)(param_1 + 4),param_3);
  FUN_0076e3b0((int *)uVar2,*(int **)(param_1 + 4));
  iVar1 = (int)((ulonglong)((longlong)((int)param_4 - (int)param_3) * 0x77777777) >> 0x20) -
          ((int)param_4 - (int)param_3);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + ((iVar1 >> 5) - (iVar1 >> 0x1f)) * 0x3c;
  return param_3;
}

// FUN_0076edf0 @ 0x0076edf0 (SporeApp(V2).c:528887) [ci_lift, code_label, regvars]
void FUN_0076edf0_ghidra(int *param_1, undefined4 param_2, int *param_3, int *param_4)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this;
  void *pvVar3;
  int *extraout_ECX;
  int *piVar4;
  undefined4 extraout_EDX;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)param_1[2]) {
    if ((param_3 <= param_4) && (param_4 < piVar1)) {
      param_4 = param_4 + 0xf;
    }
    local_4 = 0;
    piVar4 = param_1;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_0076e750(piVar1,piVar1 + -0xf);
      piVar4 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    local_4 = 0xffffffff;
    FUN_0076e9b0(piVar4,param_2,param_3,(int *)(param_1[1] + -0x3c),(void *)param_1[1]);
    FUN_0076e4b0(param_3,param_4);
    FUN_0050d4e0(param_3 + 5,(uint *)(param_4 + 5));
    param_3[10] = param_4[10];
    param_3[0xb] = param_4[0xb];
    param_3[0xc] = param_4[0xc];
    param_3[0xd] = param_4[0xd];
    FUN_00576650(param_3 + 0xe,param_4[0xe]);
    param_1[1] = param_1[1] + 0x3c;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *param_1) / 0x3c;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0076ef1a;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x3c,"Graphics",0);
LAB_0076ef1a: ;
  piVar1 = (int *)*param_1;
  this = FUN_0076e840(piVar1,param_3,local_18);
  FUN_0076e320(piVar1,param_3,(int)local_18);
  local_4 = 1;
  if (this != (void *)0x0) {
    FUN_0076e750(this,param_4);
  }
  piVar1 = (int *)param_1[1];
  local_4 = 0xffffffff;
  pvVar3 = FUN_0076e840(param_3,piVar1,(void *)((int)this + 0x3c));
  FUN_0076e320(param_3,piVar1,(int)this + 0x3c);
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[1] = (int)pvVar3;
  *param_1 = (int)local_18;
  param_1[2] = (int)((int)local_18 + local_14 * 0x3c);
  ExceptionList = local_c;
  return;
}

// FUN_0076efd0 @ 0x0076efd0 (SporeApp(V2).c:528972) [code_label, regvars]
void FUN_0076efd0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0xf;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_0076e750(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0076edf0(this,param_1,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_0076f210 @ 0x0076f210 (SporeApp(V2).c:529004) [regvars, vcall_this]
undefined4 FUN_0076f210(int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    FUN_0076ed90(param_1 + 0x18,uVar2,(void *)uVar2,*(int **)(param_1 + 0x1c));
    piVar1 = (int *)FUN_0067de20();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &DAT_0140e2d8);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), "RTTDump");
    }
    piVar1 = (int *)SP_MessageServer();
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 4,0x3d037f1,0xffffd8f1);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// sym_4cRemovedBoneChain @ 0x0076f580 (SporeApp(V2).c:529161)
void sym_4cRemovedBoneChain(void *this, undefined1 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = uVar1;
  *(undefined4 *)((int)this + 0x48) = uVar2;
  *(undefined4 *)((int)this + 0x4c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = uVar2;
  *(undefined4 *)((int)this + 0x5c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 100);
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = uVar1;
  *(undefined4 *)((int)this + 0x68) = uVar2;
  *(undefined4 *)((int)this + 0x6c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = uVar2;
  *(undefined4 *)((int)this + 0x7c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  uVar2 = *(undefined4 *)(param_1 + 0x88);
  uVar3 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar2;
  *(undefined4 *)((int)this + 0x8c) = uVar3;
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  return;
}

// insertion_sort_54c4f0 @ 0x0076f640 (SporeApp(V2).c:529239) [frame]
void insertion_sort_54c4f0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 5, puVar3 != param_2) {
      local_14 = *puVar3;
      local_10 = puVar3[1];
      local_c = puVar3[2];
      local_8 = puVar3[3];
      local_4 = puVar3[4];
      puVar2 = puVar3;
      while (puVar2 != param_1) {
        puVar1 = puVar2 + -5;
        cVar4 = (*(code *)param_3)(&local_14,puVar1);
        if (cVar4 == '\0') break;
        *puVar2 = *puVar1;
        puVar2[1] = puVar2[-4];
        puVar2[2] = puVar2[-3];
        puVar2[3] = puVar2[-2];
        puVar2[4] = puVar2[-1];
        puVar2 = puVar1;
      }
      *puVar2 = local_14;
      puVar2[1] = local_10;
      puVar2[2] = local_c;
      puVar2[3] = local_8;
      puVar2[4] = local_4;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0076f700 @ 0x0076f700 (SporeApp(V2).c:529284) [frame]
void FUN_0076f700(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    local_c = param_1[2];
    local_14 = *param_1;
    local_10 = param_1[1];
    puVar4 = param_1 + -5;
    local_8 = param_1[3];
    local_4 = param_1[4];
    cVar2 = (*(code *)param_3)(&local_14,puVar4);
    puVar3 = param_1;
    while (cVar2 != '\0') {
      *puVar3 = *puVar4;
      puVar3[1] = puVar4[1];
      puVar3[2] = puVar4[2];
      puVar3[3] = puVar4[3];
      puVar1 = puVar4 + 4;
      puVar4 = puVar4 + -5;
      puVar3[4] = *puVar1;
      puVar3 = puVar3 + -5;
      cVar2 = (*(code *)param_3)(&local_14,puVar4);
    }
    *puVar3 = local_14;
    puVar3[1] = local_10;
    puVar3[2] = local_c;
    puVar3[3] = local_8;
    puVar3[4] = local_4;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// sym_0cRemovedBoneChain_54d4e0 @ 0x0076f7c0 (SporeApp(V2).c:529328)
void sym_0cRemovedBoneChain_54d4e0(void *this, undefined1 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = uVar1;
  *(undefined4 *)((int)this + 0x48) = uVar2;
  *(undefined4 *)((int)this + 0x4c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = uVar2;
  *(undefined4 *)((int)this + 0x5c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 100);
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = uVar1;
  *(undefined4 *)((int)this + 0x68) = uVar2;
  *(undefined4 *)((int)this + 0x6c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = uVar2;
  *(undefined4 *)((int)this + 0x7c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  uVar2 = *(undefined4 *)(param_1 + 0x88);
  uVar3 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar2;
  *(undefined4 *)((int)this + 0x8c) = uVar3;
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  return;
}

// do_move_start_54dc30 @ 0x0076f920 (SporeApp(V2).c:529440) [ci_lift, unknown_ret]
undefined4 do_move_start_54dc30_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    puVar5 = param_3 + 6;
    puVar4 = param_1 + 6;
    do {
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = param_1[1];
        uVar2 = param_1[2];
        uVar3 = param_1[3];
        *param_3 = *param_1;
        param_3[1] = uVar1;
        param_3[2] = uVar2;
        param_3[3] = uVar3;
        puVar5[-2] = puVar4[-2];
        puVar5[-1] = puVar4[-1];
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar5[2] = puVar4[2];
        puVar5[3] = puVar4[3];
      }
      param_1 = param_1 + 0xc;
      puVar4 = puVar4 + 0xc;
      param_3 = param_3 + 0xc;
      puVar5 = puVar5 + 0xc;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// do_copy_54dca0 @ 0x0076f990 (SporeApp(V2).c:529479)
void do_copy_54dca0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    puVar4 = param_3 + 7;
    puVar5 = param_1 + 7;
    do {
      uVar1 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = param_1[3];
      *param_3 = *param_1;
      param_3[1] = uVar1;
      param_3[2] = uVar2;
      param_3[3] = uVar3;
      puVar4[-3] = puVar5[-3];
      puVar4[-2] = puVar5[-2];
      puVar4[-1] = puVar5[-1];
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
      param_1 = param_1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar4 = puVar4 + 0xc;
      puVar5 = puVar5 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

// do_move_start_54dd10 @ 0x0076f9f0 (SporeApp(V2).c:529516)
void * do_move_start_54dd10(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      sym_0cRemovedBoneChain_54d4e0(param_3,param_1);
    }
    param_1 = param_1 + 0xb0;
    param_3 = (void *)((int)param_3 + 0xb0);
  } while (param_1 != param_2);
  return param_3;
}

// do_copy_54dd50 @ 0x0076fa30 (SporeApp(V2).c:529534)
void * do_copy_54dd50(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    sym_4cRemovedBoneChain(param_3,param_1);
    param_1 = param_1 + 0xb0;
    param_3 = (void *)((int)param_3 + 0xb0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0076fa70 @ 0x0076fa70 (SporeApp(V2).c:529550)
void FUN_0076fa70(int param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != param_1) {
    puVar4 = (undefined4 *)(param_2 + 0x1c);
    puVar5 = (undefined4 *)(param_3 + 0x1c);
    do {
      uVar1 = *(undefined4 *)(param_2 + -0x2c);
      uVar2 = *(undefined4 *)(param_2 + -0x28);
      uVar3 = *(undefined4 *)(param_2 + -0x24);
      *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
      *(undefined4 *)(param_3 + -0x2c) = uVar1;
      *(undefined4 *)(param_3 + -0x28) = uVar2;
      *(undefined4 *)(param_3 + -0x24) = uVar3;
      param_2 = param_2 + -0x30;
      param_3 = param_3 + -0x30;
      puVar5[-0xf] = puVar4[-0xf];
      puVar5[-0xe] = puVar4[-0xe];
      puVar5[-0xd] = puVar4[-0xd];
      puVar5[-0xc] = puVar4[-0xc];
      puVar5[-0xb] = puVar4[-0xb];
      puVar5[-10] = puVar4[-10];
      puVar4 = puVar4 + -0xc;
      puVar5 = puVar5 + -0xc;
    } while (param_2 != param_1);
  }
  return;
}

// do_copy_54de00 @ 0x0076fad0 (SporeApp(V2).c:529587)
void * do_copy_54de00(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xb0;
    param_3 = (void *)((int)param_3 + -0xb0);
    sym_4cRemovedBoneChain(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0076fb10 @ 0x0076fb10 (SporeApp(V2).c:529603) [code_label, frame, regvars]
undefined4 FUN_0076fb10(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213698();
  void *this;
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  if (param_1 == 0) {
    return 0;
  }
  this = *(void **)(param_1 + 0x18);
  ExceptionList = &local_c;
  iVar2 = FUN_011e23a0((int)this);
  ppuVar3 = (undefined **)0x0;
  if (0 < iVar2) {
    do {
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_2c = 0;
      local_28 = 1;
      local_4 = 0;
      FUN_011e28e0(this,ppuVar3,&local_44);
      uVar1 = local_40;
      local_4 = 0xffffffff;
      if (local_44 == 0x7000c) {
        _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
        ExceptionList = local_c;
        return uVar1;
      }
      _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
    } while ((int)ppuVar3 < iVar2);
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0076fc20 @ 0x0076fc20 (SporeApp(V2).c:529662)
undefined1 FUN_0076fc20(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) < 1) {
    return 0;
  }
  iVar1 = *param_3;
  do {
    iVar2 = *(int *)(iVar1 + iVar5 * 4);
    if (-1 < iVar2) {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar5 * 4);
      uVar3 = 1;
      if (iVar4 == -1) {
        bVar6 = *(int *)(*(int *)(param_2 + 4) + iVar2 * 4) == -1;
      }
      else {
        while (*(int *)(iVar1 + iVar4 * 4) == -1) {
          iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 4);
          if (iVar4 == -1) {
            return 0;
          }
        }
        if (iVar4 == -1) {
          return 0;
        }
        bVar6 = *(int *)(iVar1 + iVar4 * 4) == *(int *)(*(int *)(param_2 + 4) + iVar2 * 4);
      }
      if (!bVar6) {
        return 0;
      }
    }
    iVar5 = iVar5 + 1;
    if (*(int *)(param_1 + 0xc) <= iVar5) {
      return uVar3;
    }
  } while( true );
}

// FUN_0076fdc0 @ 0x0076fdc0 (SporeApp(V2).c:529755)
int * FUN_0076fdc0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_c;
  int local_8;
  
  piVar4 = (int *)((param_1[8] - param_1[7]) * -0x15f15f15);
  iVar3 = (param_1[8] - param_1[7]) / 0x8c;
  iVar7 = param_2[1] - *param_2 >> 3;
  local_c = 0;
  if (0 < iVar3) {
    local_8 = 0;
    do {
      piVar5 = (int *)(param_1[7] + local_8);
      if (piVar5[1] == 0) {
        iVar2 = piVar5[4];
        piVar4 = (int *)0x0;
        if (0 < iVar2) {
          do {
            if (((int)piVar4 < iVar7) &&
               (piVar5 = (int *)(*param_2 + (int)piVar4 * 8),
               *(int *)(*param_2 + (int)piVar4 * 8) == -1)) {
              *piVar5 = local_c;
              piVar5[1] = (int)piVar4;
            }
            piVar4 = (int *)((int)piVar4 + 1);
          } while ((int)piVar4 < iVar2);
        }
      }
      else {
        iVar2 = *piVar5;
        iVar6 = 0;
        piVar4 = param_1;
        if (0 < iVar2) {
          do {
            piVar4 = (int *)(*(uint *)((uint)*(ushort *)((int)piVar5 + 10) * iVar6 + piVar5[1]) &
                            *(uint *)(&DAT_0140e5b4 + (uint)*(ushort *)(piVar5 + 2) * 4));
            if (((int)piVar4 < iVar7) &&
               (iVar1 = (int)piVar4 * 8, piVar4 = (int *)(*param_2 + (int)piVar4 * 8),
               *(int *)(*param_2 + iVar1) == -1)) {
              *piVar4 = local_c;
              piVar4[1] = iVar6;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar2);
        }
      }
      local_8 = local_8 + 0x8c;
      local_c = local_c + 1;
    } while (local_c < iVar3);
  }
  return piVar4;
}

// FUN_0076fec0 @ 0x0076fec0 (SporeApp(V2).c:529818)
void FUN_0076fec0(void *param_1, void *param_2, undefined1 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0xb0)) {
    sym_4cRemovedBoneChain(param_1,param_3);
  }
  return;
}

// FUN_0076ffd0 @ 0x0076ffd0 (SporeApp(V2).c:529875)
void FUN_0076ffd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
      }
      param_2 = param_2 + 2;
      param_4 = param_4 + 2;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00770010 @ 0x00770010 (SporeApp(V2).c:529896)
void FUN_00770010(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar4 = param_4 + 6;
    do {
      if (param_4 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        *param_4 = *param_2;
        param_4[1] = uVar1;
        param_4[2] = uVar2;
        param_4[3] = uVar3;
        puVar4[-2] = param_2[4];
        puVar4[-1] = param_2[5];
        *puVar4 = param_2[6];
        puVar4[1] = param_2[7];
        puVar4[2] = param_2[8];
        puVar4[3] = param_2[9];
      }
      param_2 = param_2 + 0xc;
      param_4 = param_4 + 0xc;
      puVar4 = puVar4 + 0xc;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// do_fill_54e6a0 @ 0x00770080 (SporeApp(V2).c:529935)
void do_fill_54e6a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = param_1 + 7;
    do {
      uVar1 = param_3[1];
      uVar2 = param_3[2];
      uVar3 = param_3[3];
      *param_1 = *param_3;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = uVar3;
      puVar4[-3] = param_3[4];
      puVar4[-2] = param_3[5];
      puVar4[-1] = param_3[6];
      *puVar4 = param_3[7];
      puVar4[1] = param_3[8];
      puVar4[2] = param_3[9];
      param_1 = param_1 + 0xc;
      puVar4 = puVar4 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_007700e0 @ 0x007700e0 (SporeApp(V2).c:529968)
void FUN_007700e0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    puVar4 = (undefined4 *)(param_1 + 0x18);
    do {
      if (puVar4 != (undefined4 *)0x18) {
        uVar1 = param_3[1];
        uVar2 = param_3[2];
        uVar3 = param_3[3];
        puVar4[-6] = *param_3;
        puVar4[-5] = uVar1;
        puVar4[-4] = uVar2;
        puVar4[-3] = uVar3;
        puVar4[-2] = param_3[4];
        puVar4[-1] = param_3[5];
        *puVar4 = param_3[6];
        puVar4[1] = param_3[7];
        puVar4[2] = param_3[8];
        puVar4[3] = param_3[9];
      }
      param_2 = param_2 + -1;
      puVar4 = puVar4 + 0xc;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00770140 @ 0x00770140 (SporeApp(V2).c:530003)
int * FUN_00770140(int *param_1, undefined1 *param_2, undefined1 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xb0) {
    if ((void *)*param_1 != (void *)0x0) {
      sym_0cRemovedBoneChain_54d4e0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0xb0;
  }
  return param_1;
}

// FUN_00770180 @ 0x00770180 (SporeApp(V2).c:530018)
void FUN_00770180(undefined4 *param_1, int param_2, undefined *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)(param_2 + -4);
  uVar2 = *(undefined4 *)(param_2 + -0xc);
  uVar3 = *(undefined4 *)(param_2 + -8);
  uVar4 = *(undefined4 *)(param_2 + -0x14);
  uVar5 = *(undefined4 *)(param_2 + -0x10);
  *(undefined4 *)(param_2 + -0x14) = *param_1;
  *(undefined4 *)(param_2 + -0x10) = param_1[1];
  *(undefined4 *)(param_2 + -0xc) = param_1[2];
  *(undefined4 *)(param_2 + -8) = param_1[3];
  *(undefined4 *)(param_2 + -4) = param_1[4];
  FUN_0076fef0((int)param_1,0,(param_2 - (int)param_1) / 0x14 + -1,0,uVar4,uVar5,uVar2,uVar3,uVar1,
               param_3);
  return;
}

// uninitialized_fill_n_impl_54d9b0 @ 0x00770210 (SporeApp(V2).c:530044)
void uninitialized_fill_n_impl_54d9b0(void *param_1, int param_2, undefined1 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      sym_0cRemovedBoneChain_54d4e0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0xb0);
  }
  return;
}

// FUN_00770240 @ 0x00770240 (SporeApp(V2).c:530058)
int FUN_00770240(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x66666667;
  iVar1 = (param_2 - param_1) / 0x14;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    iVar3 = param_1 + iVar4 * 0x14;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_0076fef0(param_1,iVar4,iVar1,iVar4,*(undefined4 *)(iVar3 + -0x14),
                           *(undefined4 *)(iVar3 + -0x10),*(undefined4 *)(iVar3 + -0xc),
                           *(undefined4 *)(iVar3 + -8),*(undefined4 *)(iVar3 + -4),param_3);
      iVar3 = iVar3 + -0x14;
    } while (iVar4 != 0);
  }
  return iVar2;
}

// FUN_007702c0 @ 0x007702c0 (SporeApp(V2).c:530084)
int FUN_007702c0(undefined4 *param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x14;
  iVar2 = iVar1;
  while (1 < iVar2) {
    FUN_00770180(param_1,param_2,param_3);
    iVar3 = iVar3 + -0x14;
    iVar1 = iVar3 * 0x66666667;
    param_2 = param_2 + -0x14;
    iVar2 = iVar3 / 0x14;
  }
  return iVar1;
}

// FUN_00770320 @ 0x00770320
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ local_6710 = divps(auVar52,auVar11); */
undefined4 FUN_00770320_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  ghidra_unimplemented("FUN_00770320_ghidra");
  return (undefined4)0;
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float *pfVar47;
  uint uVar48;
  int iVar49;
  void *this_00;
  float *pfVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float fVar89;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar90;
  float fVar91;
  float fVar96;
  undefined1 auVar92 [16];
  float fVar97;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 *local_718c;
  int local_7188;
  float *local_7184;
  int local_7180;
  float local_717c;
  float local_7178;
  float local_7174;
  float *local_7170;
  float *local_7160;
  float *local_7150;
  float local_712c;
  float local_7128;
  float local_7124;
  float local_7120;
  float fStack_711c;
  float fStack_7118;
  float fStack_7114;
  float local_7110;
  float fStack_710c;
  float fStack_7108;
  float fStack_7104;
  float local_7100;
  float fStack_70fc;
  float fStack_70f8;
  float fStack_70f4;
  float local_70f0;
  float fStack_70ec;
  float fStack_70e8;
  float fStack_70e4;
  int local_70d4;
  float local_70d0;
  float fStack_70cc;
  float fStack_70c8;
  float fStack_70c4;
  float local_70c0;
  float local_70bc;
  float local_70b8;
  float local_70b4;
  float local_70b0;
  float local_70ac;
  float local_70a8;
  float local_70a4;
  float local_70a0;
  float fStack_709c;
  float fStack_7098;
  float fStack_7094;
  float local_7090;
  float fStack_708c;
  float fStack_7088;
  float fStack_7084;
  float local_7080;
  float fStack_707c;
  float fStack_7078;
  float fStack_7074;
  float local_7070;
  float fStack_706c;
  float fStack_7068;
  float fStack_7064;
  int *local_7054;
  float local_7050;
  float fStack_704c;
  float fStack_7048;
  float fStack_7044;
  float local_7040;
  float fStack_703c;
  float fStack_7038;
  float fStack_7034;
  float local_7030;
  float fStack_702c;
  float fStack_7028;
  float fStack_7024;
  float local_7020;
  float fStack_701c;
  float fStack_7018;
  float fStack_7014;
  float local_7010;
  float fStack_700c;
  float fStack_7008;
  float fStack_7004;
  float local_7000;
  float fStack_6ffc;
  float fStack_6ff8;
  float fStack_6ff4;
  float local_6ff0;
  float fStack_6fec;
  float fStack_6fe8;
  float fStack_6fe4;
  float local_6fe0;
  float fStack_6fdc;
  float fStack_6fd8;
  float fStack_6fd4;
  undefined8 local_6fd0;
  float fStack_6fc8;
  float fStack_6fc4;
  float local_6fc0;
  float fStack_6fbc;
  float fStack_6fb8;
  float fStack_6fb4;
  float local_6fb0;
  float fStack_6fac;
  float fStack_6fa8;
  float fStack_6fa4;
  float local_6fa0;
  float fStack_6f9c;
  float fStack_6f98;
  float fStack_6f94;
  float local_6f90;
  float fStack_6f8c;
  float fStack_6f88;
  float fStack_6f84;
  float local_6f80;
  float fStack_6f7c;
  float fStack_6f78;
  float fStack_6f74;
  float local_6f70;
  float fStack_6f6c;
  float fStack_6f68;
  float fStack_6f64;
  float local_6f60;
  float fStack_6f5c;
  float fStack_6f58;
  float fStack_6f54;
  float local_6f50;
  float local_6f4c;
  float local_6f48;
  float local_6f40;
  float local_6f3c;
  float local_6f38;
  float local_6f34;
  float local_6f30;
  float local_6f2c;
  float local_6f28;
  float local_6f24;
  float local_6f20;
  float fStack_6f1c;
  float fStack_6f18;
  float fStack_6f14;
  float local_6f0c;
  float local_6f08;
  float local_6f04;
  float local_6f00;
  float local_6efc;
  float local_6ef8;
  float local_6ef4;
  float local_6ef0;
  float local_6eec;
  float local_6ee8;
  float local_6ee4;
  float local_6ee0;
  float local_6edc;
  float local_6ed8;
  float local_6ed4;
  float local_6ed0;
  float local_6ecc;
  float local_6ec8;
  float local_6ec4;
  float local_6ec0;
  int *local_6ebc;
  int local_6eb8;
  void *local_6eb4;
  float local_6eb0;
  float fStack_6eac;
  float fStack_6ea8;
  float fStack_6ea4;
  float local_6ea0;
  float fStack_6e9c;
  float fStack_6e98;
  float fStack_6e94;
  float local_6e90;
  float fStack_6e8c;
  float fStack_6e88;
  float fStack_6e84;
  float local_6e80;
  float fStack_6e7c;
  float fStack_6e78;
  float fStack_6e74;
  float local_6e70;
  float fStack_6e6c;
  float fStack_6e68;
  float fStack_6e64;
  float local_6e60;
  float fStack_6e5c;
  float fStack_6e58;
  float fStack_6e54;
  float local_6e50;
  float fStack_6e4c;
  float fStack_6e48;
  float fStack_6e44;
  float local_6e40;
  float fStack_6e3c;
  float fStack_6e38;
  float fStack_6e34;
  float local_6e30;
  float fStack_6e2c;
  float fStack_6e28;
  float fStack_6e24;
  float local_6e20;
  float fStack_6e1c;
  float fStack_6e18;
  float fStack_6e14;
  float local_6e10;
  float fStack_6e0c;
  float fStack_6e08;
  float fStack_6e04;
  float local_6e00;
  float fStack_6dfc;
  float fStack_6df8;
  float fStack_6df4;
  float local_6df0;
  float fStack_6dec;
  float fStack_6de8;
  float fStack_6de4;
  float local_6de0;
  float fStack_6ddc;
  float fStack_6dd8;
  float fStack_6dd4;
  float local_6dd0;
  float fStack_6dcc;
  float fStack_6dc8;
  float fStack_6dc4;
  float local_6dc0;
  float fStack_6dbc;
  float fStack_6db8;
  float fStack_6db4;
  float local_6db0;
  float fStack_6dac;
  float fStack_6da8;
  float fStack_6da4;
  float local_6da0;
  float fStack_6d9c;
  float fStack_6d98;
  float fStack_6d94;
  float local_6d90;
  float fStack_6d8c;
  float fStack_6d88;
  float fStack_6d84;
  float local_6d80;
  float fStack_6d7c;
  float fStack_6d78;
  float fStack_6d74;
  float local_6d70;
  float fStack_6d6c;
  float fStack_6d68;
  float fStack_6d64;
  float local_6d60;
  float fStack_6d5c;
  float fStack_6d58;
  float fStack_6d54;
  float local_6d50;
  float fStack_6d4c;
  float fStack_6d48;
  float fStack_6d44;
  float local_6d40;
  float fStack_6d3c;
  float fStack_6d38;
  float fStack_6d34;
  float local_6d30;
  float fStack_6d2c;
  float fStack_6d28;
  float fStack_6d24;
  float local_6d18;
  float local_6d14;
  float local_6d10;
  float local_6d0c;
  float local_6d08;
  float local_6d04;
  float local_6d00;
  float fStack_6cfc;
  float fStack_6cf8;
  float fStack_6cf4;
  float local_6cf0;
  float fStack_6cec;
  float fStack_6ce8;
  float fStack_6ce4;
  float local_6ce0;
  float fStack_6cdc;
  float fStack_6cd8;
  float fStack_6cd4;
  float local_6cd0;
  float fStack_6ccc;
  float fStack_6cc8;
  float fStack_6cc4;
  undefined8 local_6cc0;
  float fStack_6cb8;
  float fStack_6cb4;
  float local_6cb0;
  float fStack_6cac;
  float fStack_6ca8;
  float fStack_6ca4;
  undefined1 local_6ca0 [4];
  float local_6c9c;
  float local_6c98;
  float local_6c94;
  float local_6c90;
  float fStack_6c8c;
  float fStack_6c88;
  float fStack_6c84;
  float local_6c80;
  float fStack_6c7c;
  float fStack_6c78;
  float fStack_6c74;
  float local_6c70;
  float fStack_6c6c;
  float fStack_6c68;
  float fStack_6c64;
  float local_6c60;
  float fStack_6c5c;
  float fStack_6c58;
  float fStack_6c54;
  float local_6c50;
  float fStack_6c4c;
  float fStack_6c48;
  float fStack_6c44;
  undefined8 local_6c40;
  float fStack_6c38;
  float fStack_6c34;
  float local_6c30;
  float fStack_6c2c;
  float fStack_6c28;
  float fStack_6c24;
  undefined8 local_6c20;
  float fStack_6c18;
  float fStack_6c14;
  float local_6c10;
  float local_6c0c;
  float local_6c08;
  float local_6c04;
  float local_6c00;
  float local_6bfc;
  float local_6bf0;
  float fStack_6bec;
  float fStack_6be8;
  float fStack_6be4;
  float local_6be0;
  float fStack_6bdc;
  float fStack_6bd8;
  float fStack_6bd4;
  float local_6bd0;
  float fStack_6bcc;
  float fStack_6bc8;
  float fStack_6bc4;
  float local_6bc0;
  float fStack_6bbc;
  float fStack_6bb8;
  float fStack_6bb4;
  float local_6bb0;
  float fStack_6bac;
  float fStack_6ba8;
  float fStack_6ba4;
  float local_6ba0;
  float fStack_6b9c;
  float fStack_6b98;
  float fStack_6b94;
  float local_6b90;
  float fStack_6b8c;
  float fStack_6b88;
  float fStack_6b84;
  float local_6b80;
  float fStack_6b7c;
  float fStack_6b78;
  float fStack_6b74;
  float local_6b70;
  float fStack_6b6c;
  float fStack_6b68;
  float fStack_6b64;
  float local_6b60;
  float fStack_6b5c;
  float fStack_6b58;
  float fStack_6b54;
  char local_6b50 [4];
  float local_6b4c;
  float local_6b48;
  float local_6b44;
  float local_6b40;
  float fStack_6b3c;
  float fStack_6b38;
  float fStack_6b34;
  float local_6b30;
  float fStack_6b2c;
  float fStack_6b28;
  float fStack_6b24;
  float local_6b20;
  float fStack_6b1c;
  float fStack_6b18;
  float fStack_6b14;
  float local_6b10;
  float fStack_6b0c;
  float fStack_6b08;
  float fStack_6b04;
  float local_6b00;
  float fStack_6afc;
  float fStack_6af8;
  float local_6af0;
  float fStack_6aec;
  float fStack_6ae8;
  float local_6ae0;
  float fStack_6adc;
  float fStack_6ad8;
  float local_6ad0;
  float fStack_6acc;
  float fStack_6ac8;
  float local_6ac0;
  float local_6abc;
  float local_6ab8;
  float local_6ab4;
  float local_6ab0;
  float local_6aac;
  float local_6aa0;
  float fStack_6a9c;
  float fStack_6a98;
  float fStack_6a94;
  float local_6a90;
  float fStack_6a8c;
  float fStack_6a88;
  float fStack_6a84;
  float local_6a80;
  float fStack_6a7c;
  float fStack_6a78;
  float fStack_6a74;
  float local_6a70;
  float fStack_6a6c;
  float fStack_6a68;
  float fStack_6a64;
  float local_6a60;
  float fStack_6a5c;
  float fStack_6a58;
  float fStack_6a54;
  float local_6a50;
  float fStack_6a4c;
  float fStack_6a48;
  float fStack_6a44;
  float local_6a40;
  float fStack_6a3c;
  float fStack_6a38;
  float fStack_6a34;
  float local_6a30;
  float fStack_6a2c;
  float fStack_6a28;
  float fStack_6a24;
  float local_6a20;
  float fStack_6a1c;
  float fStack_6a18;
  float fStack_6a14;
  float local_6a10;
  float fStack_6a0c;
  float fStack_6a08;
  float fStack_6a04;
  float local_6a00;
  float fStack_69fc;
  float fStack_69f8;
  float fStack_69f4;
  float local_69f0;
  float fStack_69ec;
  float fStack_69e8;
  float fStack_69e4;
  float local_69e0;
  float fStack_69dc;
  float fStack_69d8;
  float fStack_69d4;
  float local_69d0;
  float fStack_69cc;
  float fStack_69c8;
  float fStack_69c4;
  float local_69c0;
  float fStack_69bc;
  float fStack_69b8;
  float fStack_69b4;
  float local_69b0;
  float fStack_69ac;
  float fStack_69a8;
  float fStack_69a4;
  float local_69a0;
  float fStack_699c;
  float fStack_6998;
  float fStack_6994;
  float local_6990;
  float fStack_698c;
  float fStack_6988;
  float fStack_6984;
  float local_6980;
  float fStack_697c;
  float fStack_6978;
  float fStack_6974;
  float local_6970;
  float fStack_696c;
  float fStack_6968;
  float fStack_6964;
  float local_6960;
  float fStack_695c;
  float fStack_6958;
  float fStack_6954;
  float local_6950;
  float fStack_694c;
  float fStack_6948;
  float fStack_6944;
  float local_6940;
  float fStack_693c;
  float fStack_6938;
  float fStack_6934;
  float local_6930;
  float fStack_692c;
  float fStack_6928;
  float fStack_6924;
  float local_6920;
  float fStack_691c;
  float fStack_6918;
  float fStack_6914;
  float local_6910;
  float fStack_690c;
  float fStack_6908;
  float fStack_6904;
  float local_6900;
  float fStack_68fc;
  float fStack_68f8;
  float fStack_68f4;
  float local_68f0;
  float fStack_68ec;
  float fStack_68e8;
  float fStack_68e4;
  float local_68e0;
  float fStack_68dc;
  float fStack_68d8;
  float fStack_68d4;
  float local_68d0;
  float fStack_68cc;
  float fStack_68c8;
  float fStack_68c4;
  float local_68c0;
  float fStack_68bc;
  float fStack_68b8;
  float fStack_68b4;
  undefined1 local_68b0 [16];
  float local_68a0;
  float fStack_689c;
  float fStack_6898;
  float fStack_6894;
  undefined1 local_6890 [16];
  float local_6880;
  float fStack_687c;
  float fStack_6878;
  float fStack_6874;
  undefined1 local_6870 [16];
  float local_6860;
  float fStack_685c;
  float fStack_6858;
  float fStack_6854;
  undefined1 local_6850 [16];
  float local_6840;
  float fStack_683c;
  float fStack_6838;
  float fStack_6834;
  undefined1 local_6830 [16];
  undefined1 local_6820 [16];
  undefined1 local_6810 [16];
  float local_6800;
  float fStack_67fc;
  float fStack_67f8;
  float fStack_67f4;
  undefined1 local_67f0 [16];
  float local_67e0;
  float fStack_67dc;
  float fStack_67d8;
  float fStack_67d4;
  undefined1 local_67d0 [16];
  float local_67c0;
  float fStack_67bc;
  float fStack_67b8;
  float fStack_67b4;
  undefined1 local_67b0 [16];
  undefined1 local_67a0 [16];
  undefined1 local_6790 [16];
  undefined1 local_6780 [16];
  undefined1 local_6770 [16];
  undefined1 local_6760 [16];
  undefined1 local_6750 [16];
  undefined1 local_6740 [16];
  float local_6730;
  float fStack_672c;
  float fStack_6728;
  float fStack_6724;
  undefined1 local_6720 [16];
  undefined1 local_6710 [16];
  undefined1 local_6700 [16];
  float local_66f0;
  float fStack_66ec;
  float fStack_66e8;
  float fStack_66e4;
  undefined1 local_66e0 [16];
  float local_66d0;
  float fStack_66cc;
  float fStack_66c8;
  float fStack_66c4;
  undefined1 local_66c0 [16];
  undefined1 local_66b0 [16];
  undefined1 local_66a0 [16];
  undefined1 local_6690 [16];
  float local_6680;
  float fStack_667c;
  float fStack_6678;
  float fStack_6674;
  float local_6670;
  float fStack_666c;
  float fStack_6668;
  float fStack_6664;
  float local_6660;
  float fStack_665c;
  float fStack_6658;
  float fStack_6654;
  float local_6650;
  float fStack_664c;
  float fStack_6648;
  float fStack_6644;
  undefined1 local_6640 [16];
  float local_6630;
  float fStack_662c;
  float fStack_6628;
  float fStack_6624;
  float local_6620;
  float fStack_661c;
  float fStack_6618;
  float fStack_6614;
  float local_6610;
  float fStack_660c;
  float fStack_6608;
  float fStack_6604;
  float local_6600;
  float fStack_65fc;
  float fStack_65f8;
  float fStack_65f4;
  undefined1 local_65f0 [16];
  float local_65e0;
  float fStack_65dc;
  float fStack_65d8;
  float fStack_65d4;
  undefined8 local_65d0;
  float fStack_65c8;
  float fStack_65c4;
  float local_65c0;
  float fStack_65bc;
  float fStack_65b8;
  float fStack_65b4;
  undefined8 local_65b0;
  float fStack_65a8;
  float fStack_65a4;
  undefined1 local_65a0 [16];
  float local_6590;
  float fStack_658c;
  float fStack_6588;
  float fStack_6584;
  float local_6580;
  float fStack_657c;
  float fStack_6578;
  float fStack_6574;
  float local_6570;
  float fStack_656c;
  float fStack_6568;
  float fStack_6564;
  float local_6560;
  float fStack_655c;
  float fStack_6558;
  float fStack_6554;
  undefined1 local_6550 [16];
  undefined1 local_6540 [16];
  undefined1 local_6530 [16];
  float local_6520;
  float fStack_651c;
  float fStack_6518;
  float fStack_6514;
  undefined1 local_6510 [16];
  undefined1 local_6500 [16];
  undefined1 local_64f0 [16];
  undefined1 local_64e0 [16];
  float local_64d0;
  float fStack_64cc;
  float fStack_64c8;
  float fStack_64c4;
  undefined1 local_64c0 [16];
  float local_64b0;
  float fStack_64ac;
  float fStack_64a8;
  float fStack_64a4;
  float local_64a0;
  float fStack_649c;
  float fStack_6498;
  float fStack_6494;
  float local_6490;
  float fStack_648c;
  float fStack_6488;
  float fStack_6484;
  float local_6480;
  float fStack_647c;
  float fStack_6478;
  float fStack_6474;
  float local_6470;
  float fStack_646c;
  float fStack_6468;
  float fStack_6464;
  float local_6460;
  float fStack_645c;
  float fStack_6458;
  float fStack_6454;
  float local_6450;
  float fStack_644c;
  float fStack_6448;
  float fStack_6444;
  float local_6440;
  float fStack_643c;
  float fStack_6438;
  float fStack_6434;
  float local_6430;
  float fStack_642c;
  float fStack_6428;
  float fStack_6424;
  float local_6420;
  float fStack_641c;
  float fStack_6418;
  float fStack_6414;
  float local_6410;
  float fStack_640c;
  float fStack_6408;
  float fStack_6404;
  float local_6400;
  float fStack_63fc;
  float fStack_63f8;
  float fStack_63f4;
  float local_63f0;
  float fStack_63ec;
  float fStack_63e8;
  float fStack_63e4;
  float local_63e0;
  float fStack_63dc;
  float fStack_63d8;
  float fStack_63d4;
  float local_63d0;
  float fStack_63cc;
  float fStack_63c8;
  float fStack_63c4;
  float local_63c0;
  float fStack_63bc;
  float fStack_63b8;
  float fStack_63b4;
  float local_63b0;
  float fStack_63ac;
  float fStack_63a8;
  float fStack_63a4;
  float local_63a0;
  float fStack_639c;
  float fStack_6398;
  float fStack_6394;
  float local_6390;
  float fStack_638c;
  float fStack_6388;
  float fStack_6384;
  float local_6380;
  float fStack_637c;
  float fStack_6378;
  float fStack_6374;
  float local_6370;
  float fStack_636c;
  float fStack_6368;
  float fStack_6364;
  float local_6360;
  float fStack_635c;
  float fStack_6358;
  float fStack_6354;
  float local_6350;
  float fStack_634c;
  float fStack_6348;
  float fStack_6344;
  float local_6340;
  float fStack_633c;
  float fStack_6338;
  float fStack_6334;
  float local_6330;
  float fStack_632c;
  float fStack_6328;
  float fStack_6324;
  float local_6320;
  float fStack_631c;
  float fStack_6318;
  float fStack_6314;
  float local_6310;
  float fStack_630c;
  float fStack_6308;
  float fStack_6304;
  float local_6300;
  float fStack_62fc;
  float fStack_62f8;
  float fStack_62f4;
  float local_62f0;
  float fStack_62ec;
  float fStack_62e8;
  float fStack_62e4;
  float local_62e0;
  float fStack_62dc;
  float fStack_62d8;
  float fStack_62d4;
  float local_62d0;
  float fStack_62cc;
  float fStack_62c8;
  float fStack_62c4;
  float local_62c0;
  float fStack_62bc;
  float fStack_62b8;
  float fStack_62b4;
  float local_62b0;
  float fStack_62ac;
  float fStack_62a8;
  float fStack_62a4;
  float local_62a0;
  float fStack_629c;
  float fStack_6298;
  float fStack_6294;
  float local_6290;
  float fStack_628c;
  float fStack_6288;
  float fStack_6284;
  float local_6280;
  float fStack_627c;
  float fStack_6278;
  float fStack_6274;
  float local_6270;
  float fStack_626c;
  float fStack_6268;
  float fStack_6264;
  float local_6260;
  float fStack_625c;
  float fStack_6258;
  float fStack_6254;
  float local_6250;
  float fStack_624c;
  float fStack_6248;
  float fStack_6244;
  float local_6240;
  float fStack_623c;
  float fStack_6238;
  float fStack_6234;
  float local_6230;
  float fStack_622c;
  float fStack_6228;
  float fStack_6224;
  undefined8 local_6220;
  float fStack_6218;
  float fStack_6214;
  float local_6210;
  float fStack_620c;
  float fStack_6208;
  float fStack_6204;
  float local_6200;
  float fStack_61fc;
  float fStack_61f8;
  float fStack_61f4;
  float local_61f0;
  float fStack_61ec;
  float fStack_61e8;
  float fStack_61e4;
  float local_61e0;
  float fStack_61dc;
  float fStack_61d8;
  float fStack_61d4;
  float local_61d0;
  float fStack_61cc;
  float fStack_61c8;
  float fStack_61c4;
  float local_61c0;
  float fStack_61bc;
  float fStack_61b8;
  float fStack_61b4;
  float local_61b0;
  float fStack_61ac;
  float fStack_61a8;
  float fStack_61a4;
  float local_61a0;
  float fStack_619c;
  float fStack_6198;
  float fStack_6194;
  float local_6190;
  float fStack_618c;
  float fStack_6188;
  float fStack_6184;
  float local_6180;
  float fStack_617c;
  float fStack_6178;
  float fStack_6174;
  float local_6170;
  float fStack_616c;
  float fStack_6168;
  float fStack_6164;
  float local_6160;
  float fStack_615c;
  float fStack_6158;
  float fStack_6154;
  float local_6150;
  float fStack_614c;
  float fStack_6148;
  float fStack_6144;
  float local_6140;
  float fStack_613c;
  float fStack_6138;
  float fStack_6134;
  float local_6130;
  float fStack_612c;
  float fStack_6128;
  float fStack_6124;
  undefined8 local_6120;
  float fStack_6118;
  float fStack_6114;
  float local_6110;
  float fStack_610c;
  float fStack_6108;
  float fStack_6104;
  float local_6100;
  float fStack_60fc;
  float fStack_60f8;
  float fStack_60f4;
  float local_60f0;
  float fStack_60ec;
  float fStack_60e8;
  float fStack_60e4;
  float local_60e0;
  float fStack_60dc;
  float fStack_60d8;
  float fStack_60d4;
  float local_60d0;
  float fStack_60cc;
  float fStack_60c8;
  float fStack_60c4;
  float local_60c0;
  float fStack_60bc;
  float fStack_60b8;
  float fStack_60b4;
  float local_60b0;
  float fStack_60ac;
  float fStack_60a8;
  float fStack_60a4;
  float local_60a0;
  float fStack_609c;
  float fStack_6098;
  float fStack_6094;
  float local_6090;
  float fStack_608c;
  float fStack_6088;
  float fStack_6084;
  float local_6080;
  float fStack_607c;
  float fStack_6078;
  float fStack_6074;
  float local_6070;
  float fStack_606c;
  float fStack_6068;
  float fStack_6064;
  float local_6060;
  float fStack_605c;
  float fStack_6058;
  float fStack_6054;
  float local_6050;
  float fStack_604c;
  float fStack_6048;
  float fStack_6044;
  float local_6040;
  float fStack_603c;
  float fStack_6038;
  float fStack_6034;
  float local_6030;
  float fStack_602c;
  float fStack_6028;
  float fStack_6024;
  float local_6020;
  float fStack_601c;
  float fStack_6018;
  float fStack_6014;
  float local_6010;
  float fStack_600c;
  float fStack_6008;
  float fStack_6004;
  float local_6000;
  float fStack_5ffc;
  float fStack_5ff8;
  float fStack_5ff4;
  float local_5ff0;
  float fStack_5fec;
  float fStack_5fe8;
  float fStack_5fe4;
  float local_5fe0;
  float fStack_5fdc;
  float fStack_5fd8;
  float fStack_5fd4;
  float local_5fd0;
  float fStack_5fcc;
  float fStack_5fc8;
  float fStack_5fc4;
  float local_5fc0;
  float fStack_5fbc;
  float fStack_5fb8;
  float fStack_5fb4;
  float local_5fb0;
  float fStack_5fac;
  float fStack_5fa8;
  float fStack_5fa4;
  float local_5fa0;
  float fStack_5f9c;
  float fStack_5f98;
  float fStack_5f94;
  float local_5f90;
  float fStack_5f8c;
  float fStack_5f88;
  float fStack_5f84;
  float local_5f80;
  float fStack_5f7c;
  float fStack_5f78;
  float fStack_5f74;
  float local_5f70;
  float fStack_5f6c;
  float fStack_5f68;
  float fStack_5f64;
  float local_5f60;
  float fStack_5f5c;
  float fStack_5f58;
  float fStack_5f54;
  float local_5f50;
  float fStack_5f4c;
  float fStack_5f48;
  float fStack_5f44;
  float local_5f40;
  float fStack_5f3c;
  float fStack_5f38;
  float fStack_5f34;
  float local_5f30;
  float fStack_5f2c;
  float fStack_5f28;
  float fStack_5f24;
  float local_5f20;
  float fStack_5f1c;
  float fStack_5f18;
  float fStack_5f14;
  float local_5f04 [205];
  float local_5bd0 [1024];
  float local_4bd0 [1024];
  float local_3bd0 [1052];
  undefined1 local_2b60 [11084];
  undefined4 uStack_14;
  
  uStack_14 = 0x770330;
  local_6ebc = (int *)param_2[3];
  this_00 = (void *)*param_2;
  local_7054 = (int *)param_2[4];
  local_6ee4 = 0.0;
  local_6ee0 = 0.0;
  local_6edc = 0.0;
  local_712c = 1.0;
  local_7128 = 1.0;
  local_7124 = 1.0;
  local_69b0 = 1.0;
  fStack_69ac = 0.0;
  fStack_69a8 = 0.0;
  fStack_69a4 = 0.0;
  local_6d60 = 1.0;
  fStack_6d5c = 0.0;
  fStack_6d58 = 0.0;
  fStack_6d54 = 0.0;
  local_69c0 = 0.0;
  fStack_69bc = 1.0;
  fStack_69b8 = 0.0;
  fStack_69b4 = 0.0;
  local_6d50 = 0.0;
  fStack_6d4c = 1.0;
  fStack_6d48 = 0.0;
  fStack_6d44 = 0.0;
  local_6a20 = 0.0;
  fStack_6a1c = 0.0;
  fStack_6a18 = 1.0;
  fStack_6a14 = 0.0;
  local_6d40 = 0.0;
  fStack_6d3c = 0.0;
  fStack_6d38 = 1.0;
  fStack_6d34 = 0.0;
  local_6df0 = 0.0;
  fStack_6dec = 0.0;
  fStack_6de8 = 0.0;
  fStack_6de4 = 0.0;
  local_6d30 = 0.0;
  fStack_6d2c = 0.0;
  fStack_6d28 = 0.0;
  fStack_6d24 = 0.0;
  local_6e30 = 1.0;
  fStack_6e2c = 0.0;
  fStack_6e28 = 0.0;
  fStack_6e24 = 0.0;
  local_6e20 = 0.0;
  fStack_6e1c = 1.0;
  fStack_6e18 = 0.0;
  fStack_6e14 = 0.0;
  local_6e10 = 0.0;
  fStack_6e0c = 0.0;
  fStack_6e08 = 1.0;
  fStack_6e04 = 0.0;
  local_6e00 = 0.0;
  fStack_6dfc = 0.0;
  fStack_6df8 = 0.0;
  fStack_6df4 = 0.0;
  local_6eb0 = 1.0;
  fStack_6eac = 0.0;
  fStack_6ea8 = 0.0;
  fStack_6ea4 = 0.0;
  local_6ea0 = 0.0;
  fStack_6e9c = 1.0;
  fStack_6e98 = 0.0;
  fStack_6e94 = 0.0;
  local_6e90 = 0.0;
  fStack_6e8c = 0.0;
  fStack_6e88 = 1.0;
  fStack_6e84 = 0.0;
  local_6e80 = 0.0;
  fStack_6e7c = 0.0;
  fStack_6e78 = 0.0;
  fStack_6e74 = 0.0;
  local_717c = 1.0;
  local_7178 = 1.0;
  local_7174 = 1.0;
  local_6eb4 = this_00;
  memset(local_6ca0,0,0xb0);
  memset(local_6b50,0,0xb0);
  local_6b50[0] = '\0';
  local_7180 = 0;
  if (0 < *(int *)((int)this + 4)) {
    local_7160 = local_3bd0;
    local_7170 = local_5bd0;
    local_67c0 = 0.0;
    fStack_67bc = 0.0;
    fStack_67b8 = 0.0;
    fStack_67b4 = 0.0;
    local_718c = local_2b60;
    local_7184 = local_5f04;
    local_7150 = local_4bd0;
    local_6f80 = 1.0;
    fStack_6f7c = 1.0;
    fStack_6f78 = 1.0;
    fStack_6f74 = 1.0;
    local_7188 = 0;
    local_70d4 = 0;
    do {
      if (*(int *)((int)this_00 + 0x10) == 0x30) {
        pfVar47 = (float *)GetNode(this_00,local_7180);
        local_70d0 = *pfVar47;
        fStack_70cc = pfVar47[1];
        fStack_70c8 = pfVar47[2];
        fStack_70c4 = pfVar47[3];
        local_70c0 = pfVar47[4];
        local_70bc = pfVar47[5];
        local_70b8 = pfVar47[6];
        local_70b4 = pfVar47[7];
        local_70ac = pfVar47[9];
        local_70a8 = pfVar47[10];
        local_70a4 = pfVar47[0xb];
        local_70b0 = pfVar47[8];
      }
      else {
        pfVar47 = (float *)GetNode(this_00,local_7180);
        local_70d0 = *pfVar47;
        fStack_70cc = pfVar47[1];
        fStack_70c8 = pfVar47[2];
        fStack_70c4 = pfVar47[3];
        local_70c0 = pfVar47[4];
        local_70bc = pfVar47[5];
        local_70b8 = pfVar47[6];
        fStack_6924 = pfVar47[7];
        local_70b4 = local_712c;
        local_70ac = local_7124;
        local_70b0 = local_7128;
        local_6ef0 = local_70c0;
        local_6eec = local_70bc;
        local_6ee8 = local_70b8;
        local_6930 = local_70c0;
        fStack_692c = local_70bc;
        fStack_6928 = local_70b8;
        local_6800 = local_70c0;
        fStack_67fc = local_70bc;
        fStack_67f8 = local_70b8;
        fStack_67f4 = fStack_6924;
        local_67e0 = local_70c0;
        fStack_67dc = local_70bc;
        fStack_67d8 = local_70b8;
        fStack_67d4 = fStack_6924;
      }
      pfVar47 = (float *)(*local_7054 + local_7188);
      fVar59 = pfVar47[5];
      fVar89 = pfVar47[10];
      fVar58 = pfVar47[9];
      fVar60 = pfVar47[4];
      fStack_6ce8 = pfVar47[1];
      fVar91 = *pfVar47;
      local_6fe0 = pfVar47[2];
      pfVar50 = (float *)(*(int *)((int)this + 0x10) + local_70d4);
      fVar97 = pfVar47[6];
      fVar1 = pfVar47[8];
      fVar2 = pfVar47[6];
      fVar3 = pfVar47[10];
      fVar4 = pfVar47[8];
      fVar5 = pfVar47[4];
      fVar6 = pfVar47[9];
      fVar7 = pfVar47[5];
      fVar55 = (fVar59 * fVar89 - fVar97 * fVar58) * fVar91 +
               (fVar2 * fVar1 - fVar3 * fVar60) * fStack_6ce8 +
               (fVar6 * fVar5 - fVar7 * fVar4) * local_6fe0;
      fVar56 = (fVar59 * fVar89 - fVar97 * fVar58) * fVar91 +
               (fVar2 * fVar1 - fVar3 * fVar60) * fStack_6ce8 +
               (fVar6 * fVar5 - fVar7 * fVar4) * local_6fe0;
      fVar57 = (fVar59 * fVar89 - fVar97 * fVar58) * fVar91 +
               (fVar2 * fVar1 - fVar3 * fVar60) * fStack_6ce8 +
               (fVar6 * fVar5 - fVar7 * fVar4) * local_6fe0;
      fVar59 = (fVar59 * fVar89 - fVar97 * fVar58) * fVar91 +
               (fVar2 * fVar1 - fVar3 * fVar60) * fStack_6ce8 +
               (fVar6 * fVar5 - fVar7 * fVar4) * local_6fe0;
      auVar51._4_4_ = -(uint)(fVar56 == fStack_67bc);
      auVar51._0_4_ = -(uint)(fVar55 == local_67c0);
      auVar51._8_4_ = -(uint)(fVar57 == fStack_67b8);
      auVar51._12_4_ = -(uint)(fVar59 == fStack_67b4);
      iVar49 = movmskps(local_70b0,auVar51);
      _local_6cf0 = CONCAT44(fStack_6ce8,fStack_6ce8);
      if (iVar49 != 0xf) {
        fVar89 = pfVar47[5];
        fVar58 = pfVar47[6];
        fVar60 = pfVar47[4];
        fVar97 = pfVar47[0xc];
        fVar1 = pfVar47[6];
        fVar2 = pfVar47[0xd];
        fVar3 = pfVar47[5];
        fVar4 = pfVar47[4];
        fVar5 = pfVar47[0xe];
        auVar52._0_4_ =
             (fVar89 * local_6fe0 - fVar58 * fStack_6ce8) * fVar97 +
             (fVar1 * fVar91 - fVar60 * local_6fe0) * fVar2 +
             (fVar4 * fStack_6ce8 - fVar3 * fVar91) * fVar5;
        auVar52._4_4_ =
             (fVar89 * local_6fe0 - fVar58 * fStack_6ce8) * fVar97 +
             (fVar1 * fVar91 - fVar60 * local_6fe0) * fVar2 +
             (fVar4 * fStack_6ce8 - fVar3 * fVar91) * fVar5;
        auVar52._8_4_ =
             (fVar89 * local_6fe0 - fVar58 * fStack_6ce8) * fVar97 +
             (fVar1 * fVar91 - fVar60 * local_6fe0) * fVar2 +
             (fVar4 * fStack_6ce8 - fVar3 * fVar91) * fVar5;
        auVar52._12_4_ =
             (fVar89 * local_6fe0 - fVar58 * fStack_6ce8) * fVar97 +
             (fVar1 * fVar91 - fVar60 * local_6fe0) * fVar2 +
             (fVar4 * fStack_6ce8 - fVar3 * fVar91) * fVar5;
        fVar89 = pfVar47[0xe];
        fVar58 = pfVar47[0xc];
        auVar11._4_4_ = fVar56;
        auVar11._0_4_ = fVar55;
        auVar11._8_4_ = fVar57;
        auVar11._12_4_ = fVar59;
        local_6710 = divps(auVar52,auVar11);
        fVar60 = pfVar47[0xd];
        fVar97 = pfVar47[8];
        fVar1 = pfVar47[0xe];
        fVar2 = pfVar47[9];
        fVar3 = pfVar47[0xd];
        fVar4 = pfVar47[0xc];
        fVar5 = pfVar47[10];
        fVar6 = pfVar47[0xe];
        auVar53._0_4_ =
             (fVar60 * local_6fe0 - fVar89 * fStack_6ce8) * fVar97 +
             (fVar1 * fVar91 - fVar58 * local_6fe0) * fVar2 +
             (fVar4 * fStack_6ce8 - fVar3 * fVar91) * fVar5;
        auVar53._4_4_ =
             (fVar60 * local_6fe0 - fVar89 * fStack_6ce8) * fVar97 +
             (fVar1 * fVar91 - fVar58 * local_6fe0) * fVar2 +
             (fVar4 * fStack_6ce8 - fVar3 * fVar91) * fVar5;
        auVar53._8_4_ =
             (fVar60 * local_6fe0 - fVar89 * fStack_6ce8) * fVar97 +
             (fVar1 * fVar91 - fVar58 * local_6fe0) * fVar2 +
             (fVar4 * fStack_6ce8 - fVar3 * fVar91) * fVar5;
        auVar53._12_4_ =
             (fVar60 * local_6fe0 - fVar89 * fStack_6ce8) * fVar97 +
             (fVar1 * fVar91 - fVar58 * local_6fe0) * fVar2 +
             (fVar4 * fStack_6ce8 - fVar3 * fVar91) * fVar5;
        fVar89 = pfVar47[10];
        auVar12._4_4_ = fVar56;
        auVar12._0_4_ = fVar55;
        auVar12._8_4_ = fVar57;
        auVar12._12_4_ = fVar59;
        local_6820 = divps(auVar53,auVar12);
        fVar58 = pfVar47[0xd];
        fVar60 = pfVar47[9];
        fVar97 = pfVar47[4];
        fVar1 = pfVar47[10];
        fVar2 = pfVar47[0xc];
        fVar3 = pfVar47[8];
        fVar4 = pfVar47[0xe];
        fVar5 = pfVar47[5];
        fVar7 = pfVar47[0xc];
        fVar90 = pfVar47[0xd];
        fVar96 = pfVar47[8];
        fVar8 = pfVar47[9];
        fVar9 = pfVar47[6];
        auVar54._0_4_ =
             (fVar58 * fVar89 - fVar60 * fVar6) * fVar97 + (fVar4 * fVar3 - fVar1 * fVar2) * fVar5 +
             (fVar8 * fVar7 - fVar90 * fVar96) * fVar9;
        auVar54._4_4_ =
             (fVar58 * fVar89 - fVar60 * fVar6) * fVar97 + (fVar4 * fVar3 - fVar1 * fVar2) * fVar5 +
             (fVar8 * fVar7 - fVar90 * fVar96) * fVar9;
        auVar54._8_4_ =
             (fVar58 * fVar89 - fVar60 * fVar6) * fVar97 + (fVar4 * fVar3 - fVar1 * fVar2) * fVar5 +
             (fVar8 * fVar7 - fVar90 * fVar96) * fVar9;
        auVar54._12_4_ =
             (fVar58 * fVar89 - fVar60 * fVar6) * fVar97 + (fVar4 * fVar3 - fVar1 * fVar2) * fVar5 +
             (fVar8 * fVar7 - fVar90 * fVar96) * fVar9;
        auVar13._4_4_ = fVar56;
        auVar13._0_4_ = fVar55;
        auVar13._8_4_ = fVar57;
        auVar13._12_4_ = fVar59;
        local_64c0 = divps(auVar54,auVar13);
        fVar89 = pfVar47[5];
        local_6f60 = fStack_6ce8 * local_67c0;
        fStack_6f5c = fStack_6ce8 * fStack_67bc;
        fStack_6f58 = fStack_6ce8 * fStack_67b8;
        fStack_6f54 = fStack_6ce8 * fStack_67b4;
        fVar58 = pfVar47[5];
        fVar60 = pfVar47[0xc];
        fVar97 = pfVar47[4];
        fVar1 = pfVar47[4];
        fVar2 = pfVar47[0xd];
        auVar98._0_4_ =
             (local_6f60 - fVar89 * local_67c0) * fVar60 +
             (fVar58 * fVar91 - fVar97 * fStack_6ce8) * local_6f80 +
             (fVar1 * local_67c0 - fVar91 * local_67c0) * fVar2;
        auVar98._4_4_ =
             (fStack_6f5c - fVar89 * fStack_67bc) * fVar60 +
             (fVar58 * fVar91 - fVar97 * fStack_6ce8) * fStack_6f7c +
             (fVar1 * fStack_67bc - fVar91 * fStack_67bc) * fVar2;
        auVar98._8_4_ =
             (fStack_6f58 - fVar89 * fStack_67b8) * fVar60 +
             (fVar58 * fVar91 - fVar97 * fStack_6ce8) * fStack_6f78 +
             (fVar1 * fStack_67b8 - fVar91 * fStack_67b8) * fVar2;
        auVar98._12_4_ =
             (fStack_6f54 - fVar89 * fStack_67b4) * fVar60 +
             (fVar58 * fVar91 - fVar97 * fStack_6ce8) * fStack_6f74 +
             (fVar1 * fStack_67b4 - fVar91 * fStack_67b4) * fVar2;
        auVar14._4_4_ = fVar56;
        auVar14._0_4_ = fVar55;
        auVar14._8_4_ = fVar57;
        auVar14._12_4_ = fVar59;
        local_66c0 = divps(auVar98,auVar14);
        local_7080 = fVar91 * local_6f80;
        fStack_707c = fVar91 * fStack_6f7c;
        fStack_7078 = fVar91 * fStack_6f78;
        fStack_7074 = fVar91 * fStack_6f74;
        fVar89 = pfVar47[0xd];
        fVar90 = fStack_6ce8 * local_6f80;
        fVar96 = fStack_6ce8 * fStack_6f7c;
        fStack_6fc8 = fStack_6ce8 * fStack_6f78;
        fStack_6fc4 = fStack_6ce8 * fStack_6f74;
        fVar58 = pfVar47[8];
        local_6fd0 = CONCAT44(fVar96,fVar90);
        fVar60 = pfVar47[0xd];
        fVar97 = pfVar47[0xc];
        fVar1 = pfVar47[0xc];
        fVar2 = pfVar47[9];
        fVar3 = pfVar47[0xc];
        fVar4 = pfVar47[8];
        auVar99._0_4_ =
             (fVar90 - fVar89 * local_67c0) * fVar58 +
             (fVar60 * fVar91 - fVar97 * fStack_6ce8) * local_67c0 +
             (fVar1 * local_67c0 - local_7080) * fVar2;
        auVar99._4_4_ =
             (fVar96 - fVar89 * fStack_67bc) * fVar58 +
             (fVar60 * fVar91 - fVar97 * fStack_6ce8) * fStack_67bc +
             (fVar1 * fStack_67bc - fStack_707c) * fVar2;
        auVar99._8_4_ =
             (fStack_6fc8 - fVar89 * fStack_67b8) * fVar58 +
             (fVar60 * fVar91 - fVar97 * fStack_6ce8) * fStack_67b8 +
             (fVar1 * fStack_67b8 - fStack_7078) * fVar2;
        auVar99._12_4_ =
             (fStack_6fc4 - fVar89 * fStack_67b4) * fVar58 +
             (fVar60 * fVar91 - fVar97 * fStack_6ce8) * fStack_67b4 +
             (fVar1 * fStack_67b4 - fStack_7074) * fVar2;
        fVar89 = pfVar47[0xd];
        fVar58 = pfVar47[9];
        fVar60 = pfVar47[0xd];
        fVar97 = pfVar47[9];
        fVar1 = pfVar47[4];
        fVar2 = pfVar47[8];
        fVar5 = pfVar47[0xc];
        fVar6 = pfVar47[5];
        fVar7 = pfVar47[6];
        auVar61._0_4_ =
             (fVar89 * fVar4 - fVar58 * fVar3) * local_67c0 +
             (fVar97 * local_6f80 - fVar60 * local_67c0) * fVar1 +
             (fVar5 * local_67c0 - fVar2 * local_6f80) * fVar6;
        auVar61._4_4_ =
             (fVar89 * fVar4 - fVar58 * fVar3) * fStack_67bc +
             (fVar97 * fStack_6f7c - fVar60 * fStack_67bc) * fVar1 +
             (fVar5 * fStack_67bc - fVar2 * fStack_6f7c) * fVar6;
        auVar61._8_4_ =
             (fVar89 * fVar4 - fVar58 * fVar3) * fStack_67b8 +
             (fVar97 * fStack_6f78 - fVar60 * fStack_67b8) * fVar1 +
             (fVar5 * fStack_67b8 - fVar2 * fStack_6f78) * fVar6;
        auVar61._12_4_ =
             (fVar89 * fVar4 - fVar58 * fVar3) * fStack_67b4 +
             (fVar97 * fStack_6f74 - fVar60 * fStack_67b4) * fVar1 +
             (fVar5 * fStack_67b4 - fVar2 * fStack_6f74) * fVar6;
        fVar89 = pfVar47[4];
        auVar15._4_4_ = fVar56;
        auVar15._0_4_ = fVar55;
        auVar15._8_4_ = fVar57;
        auVar15._12_4_ = fVar59;
        local_66a0 = divps(auVar99,auVar15);
        fVar58 = pfVar47[4];
        auVar16._4_4_ = fVar56;
        auVar16._0_4_ = fVar55;
        auVar16._8_4_ = fVar57;
        auVar16._12_4_ = fVar59;
        local_66e0 = divps(auVar61,auVar16);
        fVar60 = pfVar47[0xe];
        fVar97 = pfVar47[6];
        fVar1 = pfVar47[0xc];
        auVar69._0_4_ =
             (fVar89 * local_6fe0 - fVar7 * fVar91) * local_6f80 +
             (fVar91 * local_67c0 - fVar58 * local_67c0) * fVar60 +
             (fVar97 * local_67c0 - local_6fe0 * local_67c0) * fVar1;
        auVar69._4_4_ =
             (fVar89 * local_6fe0 - fVar7 * fVar91) * fStack_6f7c +
             (fVar91 * fStack_67bc - fVar58 * fStack_67bc) * fVar60 +
             (fVar97 * fStack_67bc - local_6fe0 * fStack_67bc) * fVar1;
        auVar69._8_4_ =
             (fVar89 * local_6fe0 - fVar7 * fVar91) * fStack_6f78 +
             (fVar91 * fStack_67b8 - fVar58 * fStack_67b8) * fVar60 +
             (fVar97 * fStack_67b8 - local_6fe0 * fStack_67b8) * fVar1;
        auVar69._12_4_ =
             (fVar89 * local_6fe0 - fVar7 * fVar91) * fStack_6f74 +
             (fVar91 * fStack_67b4 - fVar58 * fStack_67b4) * fVar60 +
             (fVar97 * fStack_67b4 - local_6fe0 * fStack_67b4) * fVar1;
        fVar89 = pfVar47[0xe];
        fVar58 = pfVar47[0xc];
        fVar60 = pfVar47[0xc];
        auVar17._4_4_ = fVar56;
        auVar17._0_4_ = fVar55;
        auVar17._8_4_ = fVar57;
        auVar17._12_4_ = fVar59;
        local_6720 = divps(auVar69,auVar17);
        fVar97 = pfVar47[10];
        fVar1 = pfVar47[0xe];
        fVar2 = pfVar47[8];
        auVar76._0_4_ =
             (fVar58 * local_6fe0 - fVar89 * fVar91) * local_67c0 +
             (local_7080 - fVar60 * local_67c0) * fVar97 +
             (fVar1 * local_67c0 - local_6fe0 * local_6f80) * fVar2;
        auVar76._4_4_ =
             (fVar58 * local_6fe0 - fVar89 * fVar91) * fStack_67bc +
             (fStack_707c - fVar60 * fStack_67bc) * fVar97 +
             (fVar1 * fStack_67bc - local_6fe0 * fStack_6f7c) * fVar2;
        auVar76._8_4_ =
             (fVar58 * local_6fe0 - fVar89 * fVar91) * fStack_67b8 +
             (fStack_7078 - fVar60 * fStack_67b8) * fVar97 +
             (fVar1 * fStack_67b8 - local_6fe0 * fStack_6f78) * fVar2;
        auVar76._12_4_ =
             (fVar58 * local_6fe0 - fVar89 * fVar91) * fStack_67b4 +
             (fStack_7074 - fVar60 * fStack_67b4) * fVar97 +
             (fVar1 * fStack_67b4 - local_6fe0 * fStack_6f74) * fVar2;
        fVar89 = pfVar47[0xc];
        fVar58 = pfVar47[8];
        auVar18._4_4_ = fVar56;
        auVar18._0_4_ = fVar55;
        auVar18._8_4_ = fVar57;
        auVar18._12_4_ = fVar59;
        local_6700 = divps(auVar76,auVar18);
        fVar60 = pfVar47[10];
        fVar91 = pfVar47[0xe];
        fVar97 = pfVar47[0xc];
        fVar1 = pfVar47[8];
        fVar2 = pfVar47[6];
        fVar3 = pfVar47[10];
        fVar4 = pfVar47[0xe];
        fVar5 = pfVar47[4];
        auVar77._0_4_ =
             (fVar60 * fVar89 - fVar91 * fVar58) * local_67c0 +
             (fVar1 * local_6f80 - fVar97 * local_67c0) * fVar2 +
             (fVar4 * local_67c0 - fVar3 * local_6f80) * fVar5;
        auVar77._4_4_ =
             (fVar60 * fVar89 - fVar91 * fVar58) * fStack_67bc +
             (fVar1 * fStack_6f7c - fVar97 * fStack_67bc) * fVar2 +
             (fVar4 * fStack_67bc - fVar3 * fStack_6f7c) * fVar5;
        auVar77._8_4_ =
             (fVar60 * fVar89 - fVar91 * fVar58) * fStack_67b8 +
             (fVar1 * fStack_6f78 - fVar97 * fStack_67b8) * fVar2 +
             (fVar4 * fStack_67b8 - fVar3 * fStack_6f78) * fVar5;
        auVar77._12_4_ =
             (fVar60 * fVar89 - fVar91 * fVar58) * fStack_67b4 +
             (fVar1 * fStack_6f74 - fVar97 * fStack_67b4) * fVar2 +
             (fVar4 * fStack_67b4 - fVar3 * fStack_6f74) * fVar5;
        auVar19._4_4_ = fVar56;
        auVar19._0_4_ = fVar55;
        auVar19._8_4_ = fVar57;
        auVar19._12_4_ = fVar59;
        local_6740 = divps(auVar77,auVar19);
        fVar89 = pfVar47[6];
        fVar58 = pfVar47[0xd];
        fVar60 = pfVar47[5];
        fVar91 = pfVar47[0xe];
        fVar97 = pfVar47[5];
        fVar1 = pfVar47[6];
        auVar62._0_4_ =
             (local_6fe0 * local_67c0 - fVar89 * local_67c0) * fVar58 +
             (fVar60 * local_67c0 - local_6f60) * fVar91 +
             (fVar1 * fStack_6ce8 - fVar97 * local_6fe0) * local_6f80;
        auVar62._4_4_ =
             (local_6fe0 * fStack_67bc - fVar89 * fStack_67bc) * fVar58 +
             (fVar60 * fStack_67bc - fStack_6f5c) * fVar91 +
             (fVar1 * fStack_6ce8 - fVar97 * local_6fe0) * fStack_6f7c;
        auVar62._8_4_ =
             (local_6fe0 * fStack_67b8 - fVar89 * fStack_67b8) * fVar58 +
             (fVar60 * fStack_67b8 - fStack_6f58) * fVar91 +
             (fVar1 * fStack_6ce8 - fVar97 * local_6fe0) * fStack_6f78;
        auVar62._12_4_ =
             (local_6fe0 * fStack_67b4 - fVar89 * fStack_67b4) * fVar58 +
             (fVar60 * fStack_67b4 - fStack_6f54) * fVar91 +
             (fVar1 * fStack_6ce8 - fVar97 * local_6fe0) * fStack_6f74;
        auVar20._4_4_ = fVar56;
        auVar20._0_4_ = fVar55;
        auVar20._8_4_ = fVar57;
        auVar20._12_4_ = fVar59;
        local_6780 = divps(auVar62,auVar20);
        fVar89 = pfVar47[0xe];
        fVar58 = pfVar47[10];
        fVar60 = pfVar47[9];
        fVar91 = pfVar47[0xd];
        fVar97 = pfVar47[0xd];
        fVar1 = pfVar47[0xe];
        fVar2 = pfVar47[9];
        fVar3 = pfVar47[10];
        auVar70._0_4_ =
             (local_6fe0 * local_6f80 - fVar89 * local_67c0) * fVar60 +
             (fVar91 * local_67c0 - fVar90) * fVar58 +
             (fVar1 * fStack_6ce8 - fVar97 * local_6fe0) * local_67c0;
        auVar70._4_4_ =
             (local_6fe0 * fStack_6f7c - fVar89 * fStack_67bc) * fVar60 +
             (fVar91 * fStack_67bc - fVar96) * fVar58 +
             (fVar1 * fStack_6ce8 - fVar97 * local_6fe0) * fStack_67bc;
        auVar70._8_4_ =
             (local_6fe0 * fStack_6f78 - fVar89 * fStack_67b8) * fVar60 +
             (fVar91 * fStack_67b8 - fStack_6fc8) * fVar58 +
             (fVar1 * fStack_6ce8 - fVar97 * local_6fe0) * fStack_67b8;
        auVar70._12_4_ =
             (local_6fe0 * fStack_6f74 - fVar89 * fStack_67b4) * fVar60 +
             (fVar91 * fStack_67b4 - fStack_6fc4) * fVar58 +
             (fVar1 * fStack_6ce8 - fVar97 * local_6fe0) * fStack_67b4;
        fVar89 = pfVar47[10];
        auVar21._4_4_ = fVar56;
        auVar21._0_4_ = fVar55;
        auVar21._8_4_ = fVar57;
        auVar21._12_4_ = fVar59;
        local_6760 = divps(auVar70,auVar21);
        fVar58 = pfVar47[0xe];
        fVar60 = pfVar47[5];
        fVar91 = pfVar47[0xd];
        fVar97 = pfVar47[6];
        fVar1 = pfVar47[0xe];
        fVar4 = pfVar47[9];
        fVar5 = pfVar47[0xd];
        auVar63._0_4_ =
             (fVar89 * local_6f80 - fVar58 * local_67c0) * fVar60 +
             (fVar91 * local_67c0 - fVar2 * local_6f80) * fVar97 +
             (fVar4 * fVar1 - fVar5 * fVar3) * local_67c0;
        auVar63._4_4_ =
             (fVar89 * fStack_6f7c - fVar58 * fStack_67bc) * fVar60 +
             (fVar91 * fStack_67bc - fVar2 * fStack_6f7c) * fVar97 +
             (fVar4 * fVar1 - fVar5 * fVar3) * fStack_67bc;
        auVar63._8_4_ =
             (fVar89 * fStack_6f78 - fVar58 * fStack_67b8) * fVar60 +
             (fVar91 * fStack_67b8 - fVar2 * fStack_6f78) * fVar97 +
             (fVar4 * fVar1 - fVar5 * fVar3) * fStack_67b8;
        auVar63._12_4_ =
             (fVar89 * fStack_6f74 - fVar58 * fStack_67b4) * fVar60 +
             (fVar91 * fStack_67b4 - fVar2 * fStack_6f74) * fVar97 +
             (fVar4 * fVar1 - fVar5 * fVar3) * fStack_67b4;
        auVar22._4_4_ = fVar56;
        auVar22._0_4_ = fVar55;
        auVar22._8_4_ = fVar57;
        auVar22._12_4_ = fVar59;
        local_67a0 = divps(auVar63,auVar22);
        local_6ce0 = (float)local_67a0._0_4_;
        fStack_6cdc = (float)local_6760._0_4_;
        fStack_6cd8 = (float)local_6780._0_4_;
        fStack_6cd4 = (float)local_67a0._0_4_;
        local_6cd0 = (float)local_6740._0_4_;
        fStack_6ccc = (float)local_6700._0_4_;
        fStack_6cc8 = (float)local_6720._0_4_;
        fStack_6cc4 = (float)local_6740._0_4_;
        local_6cc0 = CONCAT44(local_66a0._0_4_,local_66e0._0_4_);
        fStack_6cb8 = (float)local_66c0._0_4_;
        fStack_6cb4 = (float)local_66e0._0_4_;
        local_6cb0 = (float)local_64c0._0_4_;
        fStack_6cac = (float)local_6820._0_4_;
        fStack_6ca8 = (float)local_6710._0_4_;
        fStack_6ca4 = (float)local_64c0._0_4_;
      }
      local_6e70 = fStack_6cdc * local_6e20 + local_6ce0 * local_6e30 + fStack_6cd8 * local_6e10;
      fStack_6e6c = fStack_6cdc * fStack_6e1c + local_6ce0 * fStack_6e2c + fStack_6cd8 * fStack_6e0c
      ;
      fStack_6e68 = fStack_6cdc * fStack_6e18 + local_6ce0 * fStack_6e28 + fStack_6cd8 * fStack_6e08
      ;
      fStack_6e64 = fStack_6cdc * fStack_6e14 + local_6ce0 * fStack_6e24 + fStack_6cd8 * fStack_6e04
      ;
      local_6e60 = local_6cd0 * local_6e30 + fStack_6ccc * local_6e20 + fStack_6cc8 * local_6e10;
      fStack_6e5c = local_6cd0 * fStack_6e2c + fStack_6ccc * fStack_6e1c + fStack_6cc8 * fStack_6e0c
      ;
      fStack_6e58 = local_6cd0 * fStack_6e28 + fStack_6ccc * fStack_6e18 + fStack_6cc8 * fStack_6e08
      ;
      fStack_6e54 = local_6cd0 * fStack_6e24 + fStack_6ccc * fStack_6e14 + fStack_6cc8 * fStack_6e04
      ;
      local_6e50 = (float)local_6cc0 * local_6e30 + local_6cc0._4_4_ * local_6e20 +
                   fStack_6cb8 * local_6e10;
      fStack_6e4c = (float)local_6cc0 * fStack_6e2c + local_6cc0._4_4_ * fStack_6e1c +
                    fStack_6cb8 * fStack_6e0c;
      fStack_6e48 = (float)local_6cc0 * fStack_6e28 + local_6cc0._4_4_ * fStack_6e18 +
                    fStack_6cb8 * fStack_6e08;
      fStack_6e44 = (float)local_6cc0 * fStack_6e24 + local_6cc0._4_4_ * fStack_6e14 +
                    fStack_6cb8 * fStack_6e04;
      local_7040 = local_6cb0 * local_6e30;
      fStack_703c = local_6cb0 * fStack_6e2c;
      fStack_7038 = local_6cb0 * fStack_6e28;
      fStack_7034 = local_6cb0 * fStack_6e24;
      local_6e40 = local_7040 + fStack_6cac * local_6e20 + fStack_6ca8 * local_6e10 +
                   local_6f80 * local_6e00;
      fStack_6e3c = fStack_703c + fStack_6cac * fStack_6e1c + fStack_6ca8 * fStack_6e0c +
                    fStack_6f7c * fStack_6dfc;
      fStack_6e38 = fStack_7038 + fStack_6cac * fStack_6e18 + fStack_6ca8 * fStack_6e08 +
                    fStack_6f78 * fStack_6df8;
      fStack_6e34 = fStack_7034 + fStack_6cac * fStack_6e14 + fStack_6ca8 * fStack_6e04 +
                    fStack_6f74 * fStack_6df4;
      iVar49 = *(int *)(*(int *)((int)this + 0xc) + local_7180 * 4);
      fStack_6fd4 = local_6fe0;
      local_6eb8 = iVar49;
      local_6360 = local_6e70;
      fStack_635c = fStack_6e6c;
      fStack_6358 = fStack_6e68;
      fStack_6354 = fStack_6e64;
      local_6350 = local_6e60;
      fStack_634c = fStack_6e5c;
      fStack_6348 = fStack_6e58;
      fStack_6344 = fStack_6e54;
      local_6340 = local_6e50;
      fStack_633c = fStack_6e4c;
      fStack_6338 = fStack_6e48;
      fStack_6334 = fStack_6e44;
      local_6330 = local_6e40;
      fStack_632c = fStack_6e3c;
      fStack_6328 = fStack_6e38;
      fStack_6324 = fStack_6e34;
      if (iVar49 == -1) {
        local_6a10 = fStack_6e6c * local_6ea0 + local_6e70 * local_6eb0 + fStack_6e68 * local_6e90;
        fStack_6a0c = fStack_6e6c * fStack_6e9c + local_6e70 * fStack_6eac +
                      fStack_6e68 * fStack_6e8c;
        fStack_6a08 = fStack_6e6c * fStack_6e98 + local_6e70 * fStack_6ea8 +
                      fStack_6e68 * fStack_6e88;
        fStack_6a04 = fStack_6e6c * fStack_6e94 + local_6e70 * fStack_6ea4 +
                      fStack_6e68 * fStack_6e84;
        local_6a00 = local_6e60 * local_6eb0 + fStack_6e5c * local_6ea0 + fStack_6e58 * local_6e90;
        fStack_69fc = local_6e60 * fStack_6eac + fStack_6e5c * fStack_6e9c +
                      fStack_6e58 * fStack_6e8c;
        fStack_69f8 = local_6e60 * fStack_6ea8 + fStack_6e5c * fStack_6e98 +
                      fStack_6e58 * fStack_6e88;
        fStack_69f4 = local_6e60 * fStack_6ea4 + fStack_6e5c * fStack_6e94 +
                      fStack_6e58 * fStack_6e84;
        local_69f0 = local_6e50 * local_6eb0 + fStack_6e4c * local_6ea0 + fStack_6e48 * local_6e90;
        fStack_69ec = local_6e50 * fStack_6eac + fStack_6e4c * fStack_6e9c +
                      fStack_6e48 * fStack_6e8c;
        fStack_69e8 = local_6e50 * fStack_6ea8 + fStack_6e4c * fStack_6e98 +
                      fStack_6e48 * fStack_6e88;
        fStack_69e4 = local_6e50 * fStack_6ea4 + fStack_6e4c * fStack_6e94 +
                      fStack_6e48 * fStack_6e84;
        local_69e0 = local_6e40 * local_6eb0 + fStack_6e3c * local_6ea0 + fStack_6e38 * local_6e90 +
                     local_6f80 * local_6e80;
        fStack_69dc = local_6e40 * fStack_6eac + fStack_6e3c * fStack_6e9c +
                      fStack_6e38 * fStack_6e8c + fStack_6f7c * fStack_6e7c;
        fStack_69d8 = local_6e40 * fStack_6ea8 + fStack_6e3c * fStack_6e98 +
                      fStack_6e38 * fStack_6e88 + fStack_6f78 * fStack_6e78;
        fStack_69d4 = local_6e40 * fStack_6ea4 + fStack_6e3c * fStack_6e94 +
                      fStack_6e38 * fStack_6e84 + fStack_6f74 * fStack_6e74;
        if (local_6b50[0] == '\0') {
          local_6ec8 = local_70c0 * local_6ac0;
          local_6ec4 = local_6abc * local_70bc;
          local_6ec0 = local_6ab8 * local_70b8;
          fVar59 = local_70d0 * 1.4142135;
          fVar89 = fStack_70cc * 1.4142135;
          fVar58 = fStack_70c8 * 1.4142135;
          fVar60 = fStack_70c4 * 1.4142135;
          fStack_6b7c = (local_6df0 - fVar59) * fVar59 + 0.5;
          local_6b90 = (fStack_6dec - fVar89) * fVar89 + 0.5;
          fVar91 = (fStack_6de8 - fVar58) * fVar58 + 0.5;
          fStack_6b8c = fVar60 * fVar58 + fVar89 * fVar59;
          fStack_6b78 = fVar60 * fVar59 + fVar58 * fVar89;
          local_6b70 = fVar60 * fVar89 + fVar59 * fVar58;
          fStack_6b84 = fVar89 * fVar59 - fVar60 * fVar58;
          fStack_6b6c = fVar58 * fVar89 - fVar60 * fVar59;
          fStack_6b88 = fVar59 * fVar58 - fVar60 * fVar89;
          fStack_6b68 = local_6b90 + fStack_6b7c;
          local_6b90 = fVar91 + local_6b90;
          fStack_6b7c = fStack_6b7c + fVar91;
          local_60c0 = local_6df0;
          fStack_60b8 = fStack_6de8;
          fStack_60b4 = fStack_6de4;
          local_6b60 = local_6df0;
          fStack_6b5c = fStack_6dec;
          fStack_6b58 = fStack_6de8;
          fStack_6b54 = fStack_6de4;
          local_60d0 = local_70b4;
          fStack_60cc = fStack_6dec;
          fStack_60c8 = fStack_6de8;
          fStack_60c4 = fStack_6de4;
          local_60b0 = local_6df0;
          fStack_60ac = fStack_6dec;
          fStack_60a8 = local_70ac;
          fStack_60a4 = fStack_6de4;
          local_60a0 = local_6df0;
          fStack_609c = fStack_6dec;
          fStack_6098 = fStack_6de8;
          fStack_6094 = fStack_6de4;
          local_6c90 = fStack_6dec * fStack_6b84 + local_70b4 * local_6b90 +
                       fStack_6de8 * local_6b70;
          fStack_6c8c = fStack_6dec * fStack_6b7c + local_70b4 * fStack_6b8c +
                        fStack_6de8 * fStack_6b6c;
          fStack_6c88 = fStack_6dec * fStack_6b78 + local_70b4 * fStack_6b88 +
                        fStack_6de8 * fStack_6b68;
          fStack_6c84 = fStack_6dec * fStack_6b8c + local_70b4 * fStack_6b84 +
                        fStack_6de8 * fStack_6b68;
          local_7020 = local_70b0 * fStack_6b84 + local_6df0 * local_6b90;
          fStack_701c = local_70b0 * fStack_6b7c + local_6df0 * fStack_6b8c;
          fStack_7018 = local_70b0 * fStack_6b78 + local_6df0 * fStack_6b88;
          fStack_7014 = local_70b0 * fStack_6b8c + local_6df0 * fStack_6b84;
          local_6c80 = local_7020 + fStack_6de8 * local_6b70;
          fStack_6c7c = fStack_701c + fStack_6de8 * fStack_6b6c;
          fStack_6c78 = fStack_7018 + fStack_6de8 * fStack_6b68;
          fStack_6c74 = fStack_7014 + fStack_6de8 * fStack_6b68;
          local_6c70 = fStack_6dec * fStack_6b84 + local_6df0 * local_6b90 + local_70ac * local_6b70
          ;
          fStack_6c6c = fStack_6dec * fStack_6b7c + local_6df0 * fStack_6b8c +
                        local_70ac * fStack_6b6c;
          fStack_6c68 = fStack_6dec * fStack_6b78 + local_6df0 * fStack_6b88 +
                        local_70ac * fStack_6b68;
          fStack_6c64 = fStack_6dec * fStack_6b8c + local_6df0 * fStack_6b84 +
                        local_70ac * fStack_6b68;
          local_6c60 = fStack_6dec * fStack_6b84 + local_6df0 * local_6b90 +
                       fStack_6de8 * local_6b70 + local_6f80 * local_6df0;
          fStack_6c5c = fStack_6dec * fStack_6b7c + local_6df0 * fStack_6b8c +
                        fStack_6de8 * fStack_6b6c + fStack_6f7c * fStack_6dec;
          fStack_6c58 = fStack_6dec * fStack_6b78 + local_6df0 * fStack_6b88 +
                        fStack_6de8 * fStack_6b68 + fStack_6f78 * fStack_6de8;
          fStack_6c54 = fStack_6dec * fStack_6b8c + local_6df0 * fStack_6b84 +
                        fStack_6de8 * fStack_6b68 + fStack_6f74 * fStack_6de4;
          fVar59 = (fStack_6e5c * fStack_6e48 - fStack_6e4c * fStack_6e58) * local_6e70 +
                   (local_6e50 * fStack_6e58 - fStack_6e48 * local_6e60) * fStack_6e6c +
                   (fStack_6e4c * local_6e60 - fStack_6e5c * local_6e50) * fStack_6e68;
          fVar89 = (fStack_6e5c * fStack_6e48 - fStack_6e4c * fStack_6e58) * local_6e70 +
                   (local_6e50 * fStack_6e58 - fStack_6e48 * local_6e60) * fStack_6e6c +
                   (fStack_6e4c * local_6e60 - fStack_6e5c * local_6e50) * fStack_6e68;
          fVar58 = (fStack_6e5c * fStack_6e48 - fStack_6e4c * fStack_6e58) * local_6e70 +
                   (local_6e50 * fStack_6e58 - fStack_6e48 * local_6e60) * fStack_6e6c +
                   (fStack_6e4c * local_6e60 - fStack_6e5c * local_6e50) * fStack_6e68;
          fVar60 = (fStack_6e5c * fStack_6e48 - fStack_6e4c * fStack_6e58) * local_6e70 +
                   (local_6e50 * fStack_6e58 - fStack_6e48 * local_6e60) * fStack_6e6c +
                   (fStack_6e4c * local_6e60 - fStack_6e5c * local_6e50) * fStack_6e68;
          auVar83._4_4_ = -(uint)(fStack_67bc == fVar89);
          auVar83._0_4_ = -(uint)(local_67c0 == fVar59);
          auVar83._8_4_ = -(uint)(fStack_67b8 == fVar58);
          auVar83._12_4_ = -(uint)(fStack_67b4 == fVar60);
          iVar49 = movmskps(local_6ec8,auVar83);
          fStack_7114 = local_6e60;
          fStack_7104 = local_6e50;
          local_7100 = fStack_6e5c;
          fStack_70fc = fStack_6e5c;
          fStack_70f8 = fStack_6e5c;
          fStack_70f4 = fStack_6e5c;
          local_70a0 = fStack_6e4c;
          fStack_709c = fStack_6e4c;
          fStack_7098 = fStack_6e4c;
          fStack_7094 = fStack_6e4c;
          fStack_6ff4 = fStack_6e48;
          fStack_6fb4 = fStack_6e68;
          local_6c9c = local_6ec8;
          local_6c98 = local_6ec4;
          local_6c94 = local_6ec0;
          local_6c50 = local_65e0;
          fStack_6c4c = fStack_65dc;
          fStack_6c48 = fStack_65d8;
          fStack_6c44 = fStack_65d4;
          local_6c40 = local_65d0;
          fStack_6c38 = fStack_65c8;
          fStack_6c34 = fStack_65c4;
          local_6c30 = local_65c0;
          fStack_6c2c = fStack_65bc;
          fStack_6c28 = fStack_65b8;
          fStack_6c24 = fStack_65b4;
          local_6c20 = local_65b0;
          fStack_6c18 = fStack_65a8;
          fStack_6c14 = fStack_65a4;
          local_6b80 = fStack_6b84;
          fStack_6b74 = fStack_6b8c;
          fStack_6b64 = fStack_6b68;
          local_6320 = local_6c90;
          fStack_631c = fStack_6c8c;
          fStack_6318 = fStack_6c88;
          fStack_6314 = fStack_6c84;
          local_6310 = local_6c80;
          fStack_630c = fStack_6c7c;
          fStack_6308 = fStack_6c78;
          fStack_6304 = fStack_6c74;
          local_6300 = local_6c70;
          fStack_62fc = fStack_6c6c;
          fStack_62f8 = fStack_6c68;
          fStack_62f4 = fStack_6c64;
          local_62f0 = local_6c60;
          fStack_62ec = fStack_6c5c;
          fStack_62e8 = fStack_6c58;
          fStack_62e4 = fStack_6c54;
          fStack_60bc = local_70b0;
          if (iVar49 != 0xf) {
            local_6d90 = local_6e60 * fStack_6e68;
            fStack_6d8c = local_6e60 * fStack_6e68;
            fStack_6d88 = local_6e60 * fStack_6e68;
            fStack_6d84 = local_6e60 * fStack_6e68;
            local_7020 = fStack_6e5c * fStack_6e68;
            fStack_701c = fStack_6e5c * fStack_6e68;
            fStack_7018 = fStack_6e5c * fStack_6e68;
            fStack_7014 = fStack_6e5c * fStack_6e68;
            local_6da0 = fStack_6e6c * fStack_6e58;
            fStack_6d9c = fStack_6e6c * fStack_6e58;
            fStack_6d98 = fStack_6e6c * fStack_6e58;
            fStack_6d94 = fStack_6e6c * fStack_6e58;
            local_6d00 = local_6e70 * fStack_6e58;
            fStack_6cfc = local_6e70 * fStack_6e58;
            fStack_6cf8 = local_6e70 * fStack_6e58;
            fStack_6cf4 = local_6e70 * fStack_6e58;
            auVar84._0_4_ =
                 (local_6d00 - local_6d90) * fStack_6e3c + (local_7020 - local_6da0) * local_6e40 +
                 (fStack_6e6c * local_6e60 - local_6e70 * fStack_6e5c) * fStack_6e38;
            auVar84._4_4_ =
                 (fStack_6cfc - fStack_6d8c) * fStack_6e3c +
                 (fStack_701c - fStack_6d9c) * local_6e40 +
                 (fStack_6e6c * local_6e60 - local_6e70 * fStack_6e5c) * fStack_6e38;
            auVar84._8_4_ =
                 (fStack_6cf8 - fStack_6d88) * fStack_6e3c +
                 (fStack_7018 - fStack_6d98) * local_6e40 +
                 (fStack_6e6c * local_6e60 - local_6e70 * fStack_6e5c) * fStack_6e38;
            auVar84._12_4_ =
                 (fStack_6cf4 - fStack_6d84) * fStack_6e3c +
                 (fStack_7014 - fStack_6d94) * local_6e40 +
                 (fStack_6e6c * local_6e60 - local_6e70 * fStack_6e5c) * fStack_6e38;
            auVar35._4_4_ = fVar89;
            auVar35._0_4_ = fVar59;
            auVar35._8_4_ = fVar58;
            auVar35._12_4_ = fVar60;
            local_6750 = divps(auVar84,auVar35);
            local_6d70 = local_6e40 * fStack_6e68;
            fStack_6d6c = local_6e40 * fStack_6e68;
            fStack_6d68 = local_6e40 * fStack_6e68;
            fStack_6d64 = local_6e40 * fStack_6e68;
            local_6d80 = fStack_6e3c * fStack_6e68;
            fStack_6d7c = fStack_6e3c * fStack_6e68;
            fStack_6d78 = fStack_6e3c * fStack_6e68;
            fStack_6d74 = fStack_6e3c * fStack_6e68;
            local_6dc0 = fStack_6e6c * fStack_6e38;
            fStack_6dbc = fStack_6e6c * fStack_6e38;
            fStack_6db8 = fStack_6e6c * fStack_6e38;
            fStack_6db4 = fStack_6e6c * fStack_6e38;
            auVar94._0_4_ =
                 (local_6e70 * fStack_6e38 - local_6d70) * fStack_6e4c +
                 (local_6d80 - local_6dc0) * local_6e50 +
                 (fStack_6e6c * local_6e40 - local_6e70 * fStack_6e3c) * fStack_6e48;
            auVar94._4_4_ =
                 (local_6e70 * fStack_6e38 - fStack_6d6c) * fStack_6e4c +
                 (fStack_6d7c - fStack_6dbc) * local_6e50 +
                 (fStack_6e6c * local_6e40 - local_6e70 * fStack_6e3c) * fStack_6e48;
            auVar94._8_4_ =
                 (local_6e70 * fStack_6e38 - fStack_6d68) * fStack_6e4c +
                 (fStack_6d78 - fStack_6db8) * local_6e50 +
                 (fStack_6e6c * local_6e40 - local_6e70 * fStack_6e3c) * fStack_6e48;
            auVar94._12_4_ =
                 (local_6e70 * fStack_6e38 - fStack_6d64) * fStack_6e4c +
                 (fStack_6d74 - fStack_6db4) * local_6e50 +
                 (fStack_6e6c * local_6e40 - local_6e70 * fStack_6e3c) * fStack_6e48;
            auVar36._4_4_ = fVar89;
            auVar36._0_4_ = fVar59;
            auVar36._8_4_ = fVar58;
            auVar36._12_4_ = fVar60;
            local_6550 = divps(auVar94,auVar36);
            fStack_6fd4 = fStack_6e4c * fStack_6e38;
            local_7030 = local_6e50 * fStack_6e38;
            fStack_702c = local_6e50 * fStack_6e38;
            fStack_7028 = local_6e50 * fStack_6e38;
            fStack_7024 = local_6e50 * fStack_6e38;
            local_6de0 = fStack_6e48 * local_6e40;
            fStack_6ddc = fStack_6e48 * local_6e40;
            fStack_6dd8 = fStack_6e48 * local_6e40;
            fStack_6dd4 = fStack_6e48 * local_6e40;
            local_6dd0 = local_6e50 * fStack_6e3c;
            fStack_6dcc = local_6e50 * fStack_6e3c;
            fStack_6dc8 = local_6e50 * fStack_6e3c;
            fStack_6dc4 = local_6e50 * fStack_6e3c;
            auVar85._0_4_ =
                 (fStack_6e48 * fStack_6e3c - fStack_6e4c * fStack_6e38) * local_6e60 +
                 (local_7030 - local_6de0) * fStack_6e5c +
                 (fStack_6e4c * local_6e40 - local_6dd0) * fStack_6e58;
            auVar85._4_4_ =
                 (fStack_6e48 * fStack_6e3c - fStack_6e4c * fStack_6e38) * local_6e60 +
                 (fStack_702c - fStack_6ddc) * fStack_6e5c +
                 (fStack_6e4c * local_6e40 - fStack_6dcc) * fStack_6e58;
            auVar85._8_4_ =
                 (fStack_6e48 * fStack_6e3c - fStack_6e4c * fStack_6e38) * local_6e60 +
                 (fStack_7028 - fStack_6dd8) * fStack_6e5c +
                 (fStack_6e4c * local_6e40 - fStack_6dc8) * fStack_6e58;
            auVar85._12_4_ =
                 (fStack_6e48 * fStack_6e3c - fStack_6fd4) * local_6e60 +
                 (fStack_7024 - fStack_6dd4) * fStack_6e5c +
                 (fStack_6e4c * local_6e40 - fStack_6dc4) * fStack_6e58;
            auVar37._4_4_ = fVar89;
            auVar37._0_4_ = fVar59;
            auVar37._8_4_ = fVar58;
            auVar37._12_4_ = fVar60;
            local_64f0 = divps(auVar85,auVar37);
            fVar91 = fStack_6e6c * local_67c0;
            fVar97 = fStack_6e6c * fStack_67bc;
            fStack_6fc8 = fStack_6e6c * fStack_67b8;
            fStack_6fc4 = fStack_6e6c * fStack_67b4;
            local_6f20 = fStack_6e5c * local_67c0;
            fStack_6f1c = fStack_6e5c * fStack_67bc;
            fStack_6f18 = fStack_6e5c * fStack_67b8;
            fStack_6f14 = fStack_6e5c * fStack_67b4;
            local_6fd0 = CONCAT44(fVar97,fVar91);
            local_6db0 = local_6e70 * local_67c0;
            fStack_6dac = local_6e70 * fStack_67bc;
            fStack_6da8 = local_6e70 * fStack_67b8;
            fStack_6da4 = local_6e70 * fStack_67b4;
            auVar86._0_4_ =
                 (local_6e70 * fStack_6e5c - fStack_6e6c * local_6e60) * local_6f80 +
                 (fVar91 - local_6f20) * local_6e40 +
                 (local_6e60 * local_67c0 - local_6db0) * fStack_6e3c;
            auVar86._4_4_ =
                 (local_6e70 * fStack_6e5c - fStack_6e6c * local_6e60) * fStack_6f7c +
                 (fVar97 - fStack_6f1c) * local_6e40 +
                 (local_6e60 * fStack_67bc - fStack_6dac) * fStack_6e3c;
            auVar86._8_4_ =
                 (local_6e70 * fStack_6e5c - fStack_6e6c * local_6e60) * fStack_6f78 +
                 (fStack_6fc8 - fStack_6f18) * local_6e40 +
                 (local_6e60 * fStack_67b8 - fStack_6da8) * fStack_6e3c;
            auVar86._12_4_ =
                 (local_6e70 * fStack_6e5c - fStack_6e6c * local_6e60) * fStack_6f74 +
                 (fStack_6fc4 - fStack_6f14) * local_6e40 +
                 (local_6e60 * fStack_67b4 - fStack_6da4) * fStack_6e3c;
            auVar38._4_4_ = fVar89;
            auVar38._0_4_ = fVar59;
            auVar38._8_4_ = fVar58;
            auVar38._12_4_ = fVar60;
            local_65a0 = divps(auVar86,auVar38);
            local_7080 = fStack_6e6c * local_6f80;
            fStack_707c = fStack_6e6c * fStack_6f7c;
            fStack_7078 = fStack_6e6c * fStack_6f78;
            fStack_7074 = fStack_6e6c * fStack_6f74;
            local_70f0 = local_67c0 * local_6e40;
            fStack_70ec = fStack_67bc * local_6e40;
            fStack_70e8 = fStack_67b8 * local_6e40;
            fStack_70e4 = fStack_67b4 * local_6e40;
            local_6f90 = local_67c0 * fStack_6e3c;
            fStack_6f8c = fStack_67bc * fStack_6e3c;
            fStack_6f88 = fStack_67b8 * fStack_6e3c;
            fStack_6f84 = fStack_67b4 * fStack_6e3c;
            auVar87._0_4_ =
                 (local_6e70 * fStack_6e3c - fStack_6e6c * local_6e40) * local_67c0 +
                 (local_7080 - local_6f90) * local_6e50 +
                 (local_70f0 - local_6e70 * local_6f80) * fStack_6e4c;
            auVar87._4_4_ =
                 (local_6e70 * fStack_6e3c - fStack_6e6c * local_6e40) * fStack_67bc +
                 (fStack_707c - fStack_6f8c) * local_6e50 +
                 (fStack_70ec - local_6e70 * fStack_6f7c) * fStack_6e4c;
            auVar87._8_4_ =
                 (local_6e70 * fStack_6e3c - fStack_6e6c * local_6e40) * fStack_67b8 +
                 (fStack_7078 - fStack_6f88) * local_6e50 +
                 (fStack_70e8 - local_6e70 * fStack_6f78) * fStack_6e4c;
            auVar87._12_4_ =
                 (local_6e70 * fStack_6e3c - fStack_6e6c * local_6e40) * fStack_67b4 +
                 (fStack_7074 - fStack_6f84) * local_6e50 +
                 (fStack_70e4 - local_6e70 * fStack_6f74) * fStack_6e4c;
            auVar39._4_4_ = fVar89;
            auVar39._0_4_ = fVar59;
            auVar39._8_4_ = fVar58;
            auVar39._12_4_ = fVar60;
            local_6770 = divps(auVar87,auVar39);
            local_6fa0 = fStack_6e4c * local_6f80;
            fStack_6f9c = fStack_6e4c * fStack_6f7c;
            fStack_6f98 = fStack_6e4c * fStack_6f78;
            fStack_6f94 = fStack_6e4c * fStack_6f74;
            local_6fb0 = local_6e50 * local_6f80;
            fStack_6fac = local_6e50 * fStack_6f7c;
            fStack_6fa8 = local_6e50 * fStack_6f78;
            fStack_6fa4 = local_6e50 * fStack_6f74;
            auVar73._0_4_ =
                 (local_6dd0 - fStack_6e4c * local_6e40) * local_67c0 +
                 (local_6fa0 - local_6f90) * local_6e60 + (local_70f0 - local_6fb0) * fStack_6e5c;
            auVar73._4_4_ =
                 (fStack_6dcc - fStack_6e4c * local_6e40) * fStack_67bc +
                 (fStack_6f9c - fStack_6f8c) * local_6e60 +
                 (fStack_70ec - fStack_6fac) * fStack_6e5c;
            auVar73._8_4_ =
                 (fStack_6dc8 - fStack_6e4c * local_6e40) * fStack_67b8 +
                 (fStack_6f98 - fStack_6f88) * local_6e60 +
                 (fStack_70e8 - fStack_6fa8) * fStack_6e5c;
            auVar73._12_4_ =
                 (fStack_6dc4 - fStack_6e4c * local_6e40) * fStack_67b4 +
                 (fStack_6f94 - fStack_6f84) * local_6e60 +
                 (fStack_70e4 - fStack_6fa4) * fStack_6e5c;
            auVar40._4_4_ = fVar89;
            auVar40._0_4_ = fVar59;
            auVar40._8_4_ = fVar58;
            auVar40._12_4_ = fVar60;
            local_6790 = divps(auVar73,auVar40);
            local_7010 = fStack_6e58 * local_67c0;
            fStack_700c = fStack_6e58 * fStack_67bc;
            fStack_7008 = fStack_6e58 * fStack_67b8;
            fStack_7004 = fStack_6e58 * fStack_67b4;
            auVar74._0_4_ =
                 (local_6d90 - local_6d00) * local_6f80 +
                 (local_6db0 - local_6e60 * local_67c0) * fStack_6e38 +
                 (local_7010 - local_67c0 * fStack_6e68) * local_6e40;
            auVar74._4_4_ =
                 (fStack_6d8c - fStack_6cfc) * fStack_6f7c +
                 (fStack_6dac - local_6e60 * fStack_67bc) * fStack_6e38 +
                 (fStack_700c - fStack_67bc * fStack_6e68) * local_6e40;
            auVar74._8_4_ =
                 (fStack_6d88 - fStack_6cf8) * fStack_6f78 +
                 (fStack_6da8 - local_6e60 * fStack_67b8) * fStack_6e38 +
                 (fStack_7008 - fStack_67b8 * fStack_6e68) * local_6e40;
            auVar74._12_4_ =
                 (fStack_6d84 - fStack_6cf4) * fStack_6f74 +
                 (fStack_6da4 - local_6e60 * fStack_67b4) * fStack_6e38 +
                 (fStack_7004 - fStack_67b4 * fStack_6e68) * local_6e40;
            auVar41._4_4_ = fVar89;
            auVar41._0_4_ = fVar59;
            auVar41._8_4_ = fVar58;
            auVar41._12_4_ = fVar60;
            local_67b0 = divps(auVar74,auVar41);
            local_6ff0 = local_67c0 * fStack_6e38;
            fStack_6fec = fStack_67bc * fStack_6e38;
            fStack_6fe8 = fStack_67b8 * fStack_6e38;
            fStack_6fe4 = fStack_67b4 * fStack_6e38;
            auVar67._0_4_ =
                 (local_6e70 * local_6f80 - local_70f0) * fStack_6e48 +
                 (local_6d70 - local_6e70 * fStack_6e38) * local_67c0 +
                 (local_6ff0 - local_6f80 * fStack_6e68) * local_6e50;
            auVar67._4_4_ =
                 (local_6e70 * fStack_6f7c - fStack_70ec) * fStack_6e48 +
                 (fStack_6d6c - local_6e70 * fStack_6e38) * fStack_67bc +
                 (fStack_6fec - fStack_6f7c * fStack_6e68) * local_6e50;
            auVar67._8_4_ =
                 (local_6e70 * fStack_6f78 - fStack_70e8) * fStack_6e48 +
                 (fStack_6d68 - local_6e70 * fStack_6e38) * fStack_67b8 +
                 (fStack_6fe8 - fStack_6f78 * fStack_6e68) * local_6e50;
            auVar67._12_4_ =
                 (local_6e70 * fStack_6f74 - fStack_70e4) * fStack_6e48 +
                 (fStack_6d64 - local_6e70 * fStack_6e38) * fStack_67b4 +
                 (fStack_6fe4 - fStack_6f74 * fStack_6e68) * local_6e50;
            local_6f70 = (local_6de0 - local_7030) * local_67c0 +
                         (local_6fb0 - local_70f0) * fStack_6e58;
            fStack_6f6c = (fStack_6ddc - fStack_702c) * fStack_67bc +
                          (fStack_6fac - fStack_70ec) * fStack_6e58;
            fStack_6f68 = (fStack_6dd8 - fStack_7028) * fStack_67b8 +
                          (fStack_6fa8 - fStack_70e8) * fStack_6e58;
            fStack_6f64 = (fStack_6dd4 - fStack_7024) * fStack_67b4 +
                          (fStack_6fa4 - fStack_70e4) * fStack_6e58;
            auVar42._4_4_ = fVar89;
            auVar42._0_4_ = fVar59;
            auVar42._8_4_ = fVar58;
            auVar42._12_4_ = fVar60;
            local_6510 = divps(auVar67,auVar42);
            auVar75._0_4_ = local_6f70 + (local_6ff0 - fStack_6e48 * local_6f80) * local_6e60;
            auVar75._4_4_ = fStack_6f6c + (fStack_6fec - fStack_6e48 * fStack_6f7c) * local_6e60;
            auVar75._8_4_ = fStack_6f68 + (fStack_6fe8 - fStack_6e48 * fStack_6f78) * local_6e60;
            auVar75._12_4_ = fStack_6f64 + (fStack_6fe4 - fStack_6e48 * fStack_6f74) * local_6e60;
            auVar43._4_4_ = fVar89;
            auVar43._0_4_ = fVar59;
            auVar43._8_4_ = fVar58;
            auVar43._12_4_ = fVar60;
            local_65f0 = divps(auVar75,auVar43);
            auVar88._0_4_ =
                 (local_67c0 * fStack_6e68 - local_7010) * fStack_6e3c +
                 (local_6f20 - fVar91) * fStack_6e38 + (local_6da0 - local_7020) * local_6f80;
            auVar88._4_4_ =
                 (fStack_67bc * fStack_6e68 - fStack_700c) * fStack_6e3c +
                 (fStack_6f1c - fVar97) * fStack_6e38 + (fStack_6d9c - fStack_701c) * fStack_6f7c;
            auVar88._8_4_ =
                 (fStack_67b8 * fStack_6e68 - fStack_7008) * fStack_6e3c +
                 (fStack_6f18 - fStack_6fc8) * fStack_6e38 +
                 (fStack_6d98 - fStack_7018) * fStack_6f78;
            auVar88._12_4_ =
                 (fStack_67b4 * fStack_6e68 - fStack_7004) * fStack_6e3c +
                 (fStack_6f14 - fStack_6fc4) * fStack_6e38 +
                 (fStack_6d94 - fStack_7014) * fStack_6f74;
            auVar44._4_4_ = fVar89;
            auVar44._0_4_ = fVar59;
            auVar44._8_4_ = fVar58;
            auVar44._12_4_ = fVar60;
            local_6530 = divps(auVar88,auVar44);
            auVar68._0_4_ =
                 (fStack_6e48 * local_6f80 - local_6ff0) * fStack_6e5c +
                 (local_6f90 - local_6fa0) * fStack_6e58 +
                 (fStack_6e4c * fStack_6e38 - fStack_6e48 * fStack_6e3c) * local_67c0;
            auVar68._4_4_ =
                 (fStack_6e48 * fStack_6f7c - fStack_6fec) * fStack_6e5c +
                 (fStack_6f8c - fStack_6f9c) * fStack_6e58 +
                 (fStack_6e4c * fStack_6e38 - fStack_6e48 * fStack_6e3c) * fStack_67bc;
            auVar68._8_4_ =
                 (fStack_6e48 * fStack_6f78 - fStack_6fe8) * fStack_6e5c +
                 (fStack_6f88 - fStack_6f98) * fStack_6e58 +
                 (fStack_6e4c * fStack_6e38 - fStack_6e48 * fStack_6e3c) * fStack_67b8;
            auVar68._12_4_ =
                 (fStack_6e48 * fStack_6f74 - fStack_6fe4) * fStack_6e5c +
                 (fStack_6f84 - fStack_6f94) * fStack_6e58 +
                 (fStack_6fd4 - fStack_6e48 * fStack_6e3c) * fStack_67b4;
            auVar45._4_4_ = fVar89;
            auVar45._0_4_ = fVar59;
            auVar45._8_4_ = fVar58;
            auVar45._12_4_ = fVar60;
            local_67f0 = divps(auVar68,auVar45);
            auVar95._0_4_ =
                 (local_6f80 * fStack_6e68 - local_6ff0) * fStack_6e4c +
                 (local_6f90 - local_7080) * fStack_6e48 + (local_6dc0 - local_6d80) * local_67c0;
            auVar95._4_4_ =
                 (fStack_6f7c * fStack_6e68 - fStack_6fec) * fStack_6e4c +
                 (fStack_6f8c - fStack_707c) * fStack_6e48 +
                 (fStack_6dbc - fStack_6d7c) * fStack_67bc;
            auVar95._8_4_ =
                 (fStack_6f78 * fStack_6e68 - fStack_6fe8) * fStack_6e4c +
                 (fStack_6f88 - fStack_7078) * fStack_6e48 +
                 (fStack_6db8 - fStack_6d78) * fStack_67b8;
            auVar95._12_4_ =
                 (fStack_6f74 * fStack_6e68 - fStack_6fe4) * fStack_6e4c +
                 (fStack_6f84 - fStack_7074) * fStack_6e48 +
                 (fStack_6db4 - fStack_6d74) * fStack_67b4;
            auVar46._4_4_ = fVar89;
            auVar46._0_4_ = fVar59;
            auVar46._8_4_ = fVar58;
            auVar46._12_4_ = fVar60;
            local_67d0 = divps(auVar95,auVar46);
            local_65e0 = (float)local_67f0._0_4_;
            fStack_65dc = (float)local_67d0._0_4_;
            fStack_65d8 = (float)local_6530._0_4_;
            fStack_65d4 = (float)local_67f0._0_4_;
            local_6c40 = CONCAT44(local_6510._0_4_,local_65f0._0_4_);
            fStack_65c8 = (float)local_67b0._0_4_;
            fStack_65c4 = (float)local_65f0._0_4_;
            local_65c0 = (float)local_6790._0_4_;
            fStack_65bc = (float)local_6770._0_4_;
            fStack_65b8 = (float)local_65a0._0_4_;
            fStack_65b4 = (float)local_6790._0_4_;
            local_6c20 = CONCAT44(local_6550._0_4_,local_64f0._0_4_);
            fStack_65a8 = (float)local_6750._0_4_;
            fStack_65a4 = (float)local_64f0._0_4_;
            local_7090 = local_6e40;
            fStack_708c = local_6e40;
            fStack_7088 = local_6e40;
            fStack_7084 = local_6e40;
            local_7070 = fStack_6e3c;
            fStack_706c = fStack_6e3c;
            fStack_7068 = fStack_6e3c;
            fStack_7064 = fStack_6e3c;
            local_7050 = fStack_6e38;
            fStack_704c = fStack_6e38;
            fStack_7048 = fStack_6e38;
            fStack_7044 = fStack_6e38;
            local_6c50 = local_65e0;
            fStack_6c4c = fStack_65dc;
            fStack_6c48 = fStack_65d8;
            fStack_6c44 = fStack_65d4;
            fStack_6c38 = fStack_65c8;
            fStack_6c34 = fStack_65c4;
            local_6c30 = local_65c0;
            fStack_6c2c = fStack_65bc;
            fStack_6c28 = fStack_65b8;
            fStack_6c24 = fStack_65b4;
            fStack_6c18 = fStack_65a8;
            fStack_6c14 = fStack_65a4;
            local_65d0 = local_6c40;
            local_65b0 = local_6c20;
          }
        }
        else {
          fStack_6f64 = local_70d0 * 1.4142135;
          fStack_6f68 = fStack_70cc * 1.4142135;
          local_6f70 = fStack_70c8 * 1.4142135;
          fVar59 = fStack_70c4 * 1.4142135;
          fStack_666c = (local_6df0 - fStack_6f64) * fStack_6f64 + 0.5;
          local_6680 = (fStack_6dec - fStack_6f68) * fStack_6f68 + 0.5;
          fVar89 = (fStack_6de8 - local_6f70) * local_6f70 + 0.5;
          fStack_667c = fVar59 * local_6f70 + fStack_6f68 * fStack_6f64;
          fStack_6668 = fVar59 * fStack_6f64 + local_6f70 * fStack_6f68;
          local_6660 = fVar59 * fStack_6f68 + fStack_6f64 * local_6f70;
          fStack_6674 = fStack_6f68 * fStack_6f64 - fVar59 * local_6f70;
          fStack_665c = local_6f70 * fStack_6f68 - fVar59 * fStack_6f64;
          fStack_6678 = fStack_6f64 * local_6f70 - fVar59 * fStack_6f68;
          fStack_6f14 = fStack_6f64 * fVar59 - fVar59 * fStack_6f64;
          fStack_6658 = local_6680 + fStack_666c;
          local_6680 = fVar89 + local_6680;
          fStack_666c = fStack_666c + fVar89;
          local_6bd0 = fStack_6dec * fStack_6674 + local_70b4 * local_6680 +
                       fStack_6de8 * local_6660;
          fStack_6bcc = fStack_6dec * fStack_666c + local_70b4 * fStack_667c +
                        fStack_6de8 * fStack_665c;
          fStack_6bc8 = fStack_6dec * fStack_6668 + local_70b4 * fStack_6678 +
                        fStack_6de8 * fStack_6658;
          fStack_6bc4 = fStack_6dec * fStack_667c + local_70b4 * fStack_6674 +
                        fStack_6de8 * fStack_6658;
          local_6650 = local_6df0;
          fStack_664c = fStack_6dec;
          fStack_6648 = fStack_6de8;
          fStack_6644 = fStack_6de4;
          local_6bc0 = local_70b0 * fStack_6674 + local_6df0 * local_6680 + fStack_6de8 * local_6660
          ;
          fStack_6bbc = local_70b0 * fStack_666c + local_6df0 * fStack_667c +
                        fStack_6de8 * fStack_665c;
          fStack_6bb8 = local_70b0 * fStack_6668 + local_6df0 * fStack_6678 +
                        fStack_6de8 * fStack_6658;
          fStack_6bb4 = local_70b0 * fStack_667c + local_6df0 * fStack_6674 +
                        fStack_6de8 * fStack_6658;
          local_6bb0 = fStack_6dec * fStack_6674 + local_6df0 * local_6680 + local_70ac * local_6660
          ;
          fStack_6bac = fStack_6dec * fStack_666c + local_6df0 * fStack_667c +
                        local_70ac * fStack_665c;
          fStack_6ba8 = fStack_6dec * fStack_6668 + local_6df0 * fStack_6678 +
                        local_70ac * fStack_6658;
          fStack_6ba4 = fStack_6dec * fStack_667c + local_6df0 * fStack_6674 +
                        local_70ac * fStack_6658;
          local_6ba0 = fStack_6dec * fStack_6674 + local_6df0 * local_6680 +
                       fStack_6de8 * local_6660 + local_6f80 * local_6df0;
          fStack_6b9c = fStack_6dec * fStack_666c + local_6df0 * fStack_667c +
                        fStack_6de8 * fStack_665c + fStack_6f7c * fStack_6dec;
          fStack_6b98 = fStack_6dec * fStack_6668 + local_6df0 * fStack_6678 +
                        fStack_6de8 * fStack_6658 + fStack_6f78 * fStack_6de8;
          fStack_6b94 = fStack_6dec * fStack_667c + local_6df0 * fStack_6674 +
                        fStack_6de8 * fStack_6658 + fStack_6f74 * fStack_6de4;
          local_5f60 = local_6df0;
          fStack_5f5c = fStack_6dec;
          fStack_5f58 = fStack_6de8;
          fStack_5f54 = fStack_6de4;
          local_5f80 = local_6df0;
          fStack_5f7c = local_6ab0;
          fStack_5f78 = fStack_6de8;
          fStack_5f74 = fStack_6de4;
          local_5f90 = local_6ab4;
          fStack_5f8c = fStack_6dec;
          fStack_5f88 = fStack_6de8;
          fStack_5f84 = fStack_6de4;
          local_5f70 = local_6df0;
          fStack_5f6c = fStack_6dec;
          fStack_5f68 = local_6aac;
          fStack_5f64 = fStack_6de4;
          local_69a0 = fStack_6bcc * local_6df0 + local_6bd0 * local_6ab4 + fStack_6bc8 * local_6df0
          ;
          fStack_699c = fStack_6bcc * local_6ab0 + local_6bd0 * fStack_6dec +
                        fStack_6bc8 * fStack_6dec;
          fStack_6998 = fStack_6bcc * fStack_6de8 + local_6bd0 * fStack_6de8 +
                        fStack_6bc8 * local_6aac;
          fStack_6994 = fStack_6bcc * fStack_6de4 + local_6bd0 * fStack_6de4 +
                        fStack_6bc8 * fStack_6de4;
          local_6990 = fStack_6bbc * local_6df0 + local_6bc0 * local_6ab4 + fStack_6bb8 * local_6df0
          ;
          fStack_698c = fStack_6bbc * local_6ab0 + local_6bc0 * fStack_6dec +
                        fStack_6bb8 * fStack_6dec;
          fStack_6988 = fStack_6bbc * fStack_6de8 + local_6bc0 * fStack_6de8 +
                        fStack_6bb8 * local_6aac;
          fStack_6984 = fStack_6bbc * fStack_6de4 + local_6bc0 * fStack_6de4 +
                        fStack_6bb8 * fStack_6de4;
          local_6980 = fStack_6bac * local_6df0 + local_6bb0 * local_6ab4 + fStack_6ba8 * local_6df0
          ;
          fStack_697c = fStack_6bac * local_6ab0 + local_6bb0 * fStack_6dec +
                        fStack_6ba8 * fStack_6dec;
          fStack_6978 = fStack_6bac * fStack_6de8 + local_6bb0 * fStack_6de8 +
                        fStack_6ba8 * local_6aac;
          fStack_6974 = fStack_6bac * fStack_6de4 + local_6bb0 * fStack_6de4 +
                        fStack_6ba8 * fStack_6de4;
          local_6120 = CONCAT44(local_70bc,local_70c0);
          local_6970 = fStack_6b9c * local_6df0 + local_6ba0 * local_6ab4 + fStack_6b98 * local_6df0
                       + local_6df0 * local_6f80;
          fStack_696c = fStack_6b9c * local_6ab0 + local_6ba0 * fStack_6dec +
                        fStack_6b98 * fStack_6dec + fStack_6dec * fStack_6f7c;
          fStack_6968 = fStack_6b9c * fStack_6de8 + local_6ba0 * fStack_6de8 +
                        fStack_6b98 * local_6aac + fStack_6de8 * fStack_6f78;
          fStack_6964 = fStack_6b9c * fStack_6de4 + local_6ba0 * fStack_6de4 +
                        fStack_6b98 * fStack_6de4 + fStack_6de4 * fStack_6f74;
          fStack_6fc8 = local_70b8;
          fStack_6fc4 = local_70c0;
          local_7030 = local_6f80;
          fStack_702c = fStack_6dec;
          fStack_7028 = fStack_6de8;
          fStack_7024 = fStack_6de4;
          local_7020 = local_6df0;
          fStack_701c = fStack_6f7c;
          fStack_7018 = fStack_6de8;
          fStack_7014 = fStack_6de4;
          local_7080 = local_6df0;
          fStack_707c = fStack_6dec;
          fStack_7078 = fStack_6f78;
          fStack_7074 = fStack_6de4;
          local_6150 = local_6f80;
          fStack_614c = fStack_6dec;
          fStack_6148 = fStack_6de8;
          fStack_6144 = fStack_6de4;
          local_6140 = local_6df0;
          fStack_613c = fStack_6f7c;
          fStack_6138 = fStack_6de8;
          fStack_6134 = fStack_6de4;
          fStack_6118 = local_70b8;
          fStack_6114 = local_70c0;
          local_63e0 = fStack_699c * local_6df0 + local_69a0 * local_6f80 + fStack_6998 * local_6df0
          ;
          fStack_63dc = fStack_699c * fStack_6f7c + local_69a0 * fStack_6dec +
                        fStack_6998 * fStack_6dec;
          fStack_63d8 = fStack_699c * fStack_6de8 + local_69a0 * fStack_6de8 +
                        fStack_6998 * fStack_6f78;
          fStack_63d4 = fStack_699c * fStack_6de4 + local_69a0 * fStack_6de4 +
                        fStack_6998 * fStack_6de4;
          local_63d0 = fStack_698c * local_6df0 + local_6990 * local_6f80 + fStack_6988 * local_6df0
          ;
          fStack_63cc = fStack_698c * fStack_6f7c + local_6990 * fStack_6dec +
                        fStack_6988 * fStack_6dec;
          fStack_63c8 = fStack_698c * fStack_6de8 + local_6990 * fStack_6de8 +
                        fStack_6988 * fStack_6f78;
          fStack_63c4 = fStack_698c * fStack_6de4 + local_6990 * fStack_6de4 +
                        fStack_6988 * fStack_6de4;
          local_6130 = local_6df0;
          fStack_612c = fStack_6dec;
          fStack_6128 = fStack_6f78;
          fStack_6124 = fStack_6de4;
          local_63c0 = fStack_697c * local_6df0 + local_6980 * local_6f80 + fStack_6978 * local_6df0
          ;
          fStack_63bc = fStack_697c * fStack_6f7c + local_6980 * fStack_6dec +
                        fStack_6978 * fStack_6dec;
          fStack_63b8 = fStack_697c * fStack_6de8 + local_6980 * fStack_6de8 +
                        fStack_6978 * fStack_6f78;
          fStack_63b4 = fStack_697c * fStack_6de4 + local_6980 * fStack_6de4 +
                        fStack_6978 * fStack_6de4;
          local_63b0 = fStack_696c * local_6df0 + local_6970 * local_6f80 + fStack_6968 * local_6df0
                       + local_6f80 * local_70c0;
          fStack_63ac = fStack_696c * fStack_6f7c + local_6970 * fStack_6dec +
                        fStack_6968 * fStack_6dec + fStack_6f7c * local_70bc;
          fStack_63a8 = fStack_696c * fStack_6de8 + local_6970 * fStack_6de8 +
                        fStack_6968 * fStack_6f78 + fStack_6f78 * local_70b8;
          fStack_63a4 = fStack_696c * fStack_6de4 + local_6970 * fStack_6de4 +
                        fStack_6968 * fStack_6de4 + fStack_6f74 * local_70c0;
          local_6c90 = fStack_63dc * local_6b30 + local_63e0 * local_6b40 + fStack_63d8 * local_6b20
          ;
          fStack_6c8c = fStack_63dc * fStack_6b2c + local_63e0 * fStack_6b3c +
                        fStack_63d8 * fStack_6b1c;
          fStack_6c88 = fStack_63dc * fStack_6b28 + local_63e0 * fStack_6b38 +
                        fStack_63d8 * fStack_6b18;
          fStack_6c84 = fStack_63dc * fStack_6b24 + local_63e0 * fStack_6b34 +
                        fStack_63d8 * fStack_6b14;
          local_6c80 = fStack_63cc * local_6b30 + local_63d0 * local_6b40 + fStack_63c8 * local_6b20
          ;
          fStack_6c7c = fStack_63cc * fStack_6b2c + local_63d0 * fStack_6b3c +
                        fStack_63c8 * fStack_6b1c;
          fStack_6c78 = fStack_63cc * fStack_6b28 + local_63d0 * fStack_6b38 +
                        fStack_63c8 * fStack_6b18;
          fStack_6c74 = fStack_63cc * fStack_6b24 + local_63d0 * fStack_6b34 +
                        fStack_63c8 * fStack_6b14;
          local_6c70 = fStack_63bc * local_6b30 + local_63c0 * local_6b40 + fStack_63b8 * local_6b20
          ;
          fStack_6c6c = fStack_63bc * fStack_6b2c + local_63c0 * fStack_6b3c +
                        fStack_63b8 * fStack_6b1c;
          fStack_6c68 = fStack_63bc * fStack_6b28 + local_63c0 * fStack_6b38 +
                        fStack_63b8 * fStack_6b18;
          fStack_6c64 = fStack_63bc * fStack_6b24 + local_63c0 * fStack_6b34 +
                        fStack_63b8 * fStack_6b14;
          local_6c60 = fStack_63ac * local_6b30 + local_63b0 * local_6b40 + fStack_63a8 * local_6b20
                       + local_6f80 * local_6b10;
          fStack_6c5c = fStack_63ac * fStack_6b2c + local_63b0 * fStack_6b3c +
                        fStack_63a8 * fStack_6b1c + fStack_6f7c * fStack_6b0c;
          fStack_6c58 = fStack_63ac * fStack_6b28 + local_63b0 * fStack_6b38 +
                        fStack_63a8 * fStack_6b18 + fStack_6f78 * fStack_6b08;
          fStack_6c54 = fStack_63ac * fStack_6b24 + local_63b0 * fStack_6b34 +
                        fStack_63a8 * fStack_6b14 + fStack_6f74 * fStack_6b04;
          local_6c9c = local_6b4c;
          local_6c98 = local_6b48;
          local_6c94 = local_6b44;
          fVar59 = (fStack_6e5c * fStack_6e48 - fStack_6e4c * fStack_6e58) * local_6e70 +
                   (local_6e50 * fStack_6e58 - fStack_6e48 * local_6e60) * fStack_6e6c +
                   (fStack_6e4c * local_6e60 - fStack_6e5c * local_6e50) * fStack_6e68;
          fVar89 = (fStack_6e5c * fStack_6e48 - fStack_6e4c * fStack_6e58) * local_6e70 +
                   (local_6e50 * fStack_6e58 - fStack_6e48 * local_6e60) * fStack_6e6c +
                   (fStack_6e4c * local_6e60 - fStack_6e5c * local_6e50) * fStack_6e68;
          fVar58 = (fStack_6e5c * fStack_6e48 - fStack_6e4c * fStack_6e58) * local_6e70 +
                   (local_6e50 * fStack_6e58 - fStack_6e48 * local_6e60) * fStack_6e6c +
                   (fStack_6e4c * local_6e60 - fStack_6e5c * local_6e50) * fStack_6e68;
          fVar60 = (fStack_6e5c * fStack_6e48 - fStack_6e4c * fStack_6e58) * local_6e70 +
                   (local_6e50 * fStack_6e58 - fStack_6e48 * local_6e60) * fStack_6e6c +
                   (fStack_6e4c * local_6e60 - fStack_6e5c * local_6e50) * fStack_6e68;
          auVar78._4_4_ = -(uint)(fVar89 == fStack_67bc);
          auVar78._0_4_ = -(uint)(fVar59 == local_67c0);
          auVar78._8_4_ = -(uint)(fVar58 == fStack_67b8);
          auVar78._12_4_ = -(uint)(fVar60 == fStack_67b4);
          iVar49 = movmskps(local_6b4c,auVar78);
          local_6fd0 = local_6120;
          local_6f20 = fStack_6674;
          fStack_6f1c = fStack_665c;
          fStack_6f18 = fStack_6678;
          if (iVar49 != 0xf) {
            local_7020 = fStack_6e5c * fStack_6e68;
            fStack_701c = fStack_6e5c * fStack_6e68;
            fStack_7018 = fStack_6e5c * fStack_6e68;
            fStack_7014 = fStack_6e5c * fStack_6e68;
            local_6da0 = fStack_6e6c * fStack_6e58;
            fStack_6d9c = fStack_6e6c * fStack_6e58;
            fStack_6d98 = fStack_6e6c * fStack_6e58;
            fStack_6d94 = fStack_6e6c * fStack_6e58;
            local_6d00 = local_6e70 * fStack_6e58;
            fStack_6cfc = local_6e70 * fStack_6e58;
            fStack_6cf8 = local_6e70 * fStack_6e58;
            fStack_6cf4 = local_6e70 * fStack_6e58;
            local_6d90 = local_6e60 * fStack_6e68;
            fStack_6d8c = local_6e60 * fStack_6e68;
            fStack_6d88 = local_6e60 * fStack_6e68;
            fStack_6d84 = local_6e60 * fStack_6e68;
            auVar100._0_4_ =
                 (local_6d00 - local_6d90) * fStack_6e3c + (local_7020 - local_6da0) * local_6e40 +
                 (fStack_6e6c * local_6e60 - local_6e70 * fStack_6e5c) * fStack_6e38;
            auVar100._4_4_ =
                 (fStack_6cfc - fStack_6d8c) * fStack_6e3c +
                 (fStack_701c - fStack_6d9c) * local_6e40 +
                 (fStack_6e6c * local_6e60 - local_6e70 * fStack_6e5c) * fStack_6e38;
            auVar100._8_4_ =
                 (fStack_6cf8 - fStack_6d88) * fStack_6e3c +
                 (fStack_7018 - fStack_6d98) * local_6e40 +
                 (fStack_6e6c * local_6e60 - local_6e70 * fStack_6e5c) * fStack_6e38;
            auVar100._12_4_ =
                 (fStack_6cf4 - fStack_6d84) * fStack_6e3c +
                 (fStack_7014 - fStack_6d94) * local_6e40 +
                 (fStack_6e6c * local_6e60 - local_6e70 * fStack_6e5c) * fStack_6e38;
            auVar23._4_4_ = fVar89;
            auVar23._0_4_ = fVar59;
            auVar23._8_4_ = fVar58;
            auVar23._12_4_ = fVar60;
            local_6810 = divps(auVar100,auVar23);
            local_6f70 = local_6e70 * fStack_6e38;
            fStack_6f68 = local_6e70 * fStack_6e38;
            fStack_6f64 = local_6e70 * fStack_6e38;
            local_6d70 = local_6e40 * fStack_6e68;
            fStack_6d6c = local_6e40 * fStack_6e68;
            fStack_6d68 = local_6e40 * fStack_6e68;
            fStack_6d64 = local_6e40 * fStack_6e68;
            local_6d80 = fStack_6e3c * fStack_6e68;
            fStack_6d7c = fStack_6e3c * fStack_6e68;
            fStack_6d78 = fStack_6e3c * fStack_6e68;
            fStack_6d74 = fStack_6e3c * fStack_6e68;
            local_6dc0 = fStack_6e6c * fStack_6e38;
            fStack_6dbc = fStack_6e6c * fStack_6e38;
            fStack_6db8 = fStack_6e6c * fStack_6e38;
            fStack_6db4 = fStack_6e6c * fStack_6e38;
            local_6de0 = fStack_6e48 * local_6e40;
            fStack_6ddc = fStack_6e48 * local_6e40;
            fStack_6dd8 = fStack_6e48 * local_6e40;
            fStack_6dd4 = fStack_6e48 * local_6e40;
            auVar79._0_4_ =
                 (local_6f70 - local_6d70) * fStack_6e4c + (local_6d80 - local_6dc0) * local_6e50 +
                 (fStack_6e6c * local_6e40 - local_6e70 * fStack_6e3c) * fStack_6e48;
            auVar79._4_4_ =
                 (local_6e70 * fStack_6e38 - fStack_6d6c) * fStack_6e4c +
                 (fStack_6d7c - fStack_6dbc) * local_6e50 +
                 (fStack_6e6c * local_6e40 - local_6e70 * fStack_6e3c) * fStack_6e48;
            auVar79._8_4_ =
                 (fStack_6f68 - fStack_6d68) * fStack_6e4c +
                 (fStack_6d78 - fStack_6db8) * local_6e50 +
                 (fStack_6e6c * local_6e40 - local_6e70 * fStack_6e3c) * fStack_6e48;
            auVar79._12_4_ =
                 (fStack_6f64 - fStack_6d64) * fStack_6e4c +
                 (fStack_6d74 - fStack_6db4) * local_6e50 +
                 (fStack_6e6c * local_6e40 - local_6e70 * fStack_6e3c) * fStack_6e48;
            auVar24._4_4_ = fVar89;
            auVar24._0_4_ = fVar59;
            auVar24._8_4_ = fVar58;
            auVar24._12_4_ = fVar60;
            local_6640 = divps(auVar79,auVar24);
            fStack_6fd4 = fStack_6e4c * fStack_6e38;
            local_6dd0 = local_6e50 * fStack_6e3c;
            fStack_6dcc = local_6e50 * fStack_6e3c;
            fStack_6dc8 = local_6e50 * fStack_6e3c;
            fStack_6dc4 = local_6e50 * fStack_6e3c;
            auVar92._0_4_ =
                 (fStack_6e48 * fStack_6e3c - fStack_6e4c * fStack_6e38) * local_6e60 +
                 (local_6e50 * fStack_6e38 - local_6de0) * fStack_6e5c +
                 (fStack_6e4c * local_6e40 - local_6dd0) * fStack_6e58;
            auVar92._4_4_ =
                 (fStack_6e48 * fStack_6e3c - fStack_6e4c * fStack_6e38) * local_6e60 +
                 (local_6e50 * fStack_6e38 - fStack_6ddc) * fStack_6e5c +
                 (fStack_6e4c * local_6e40 - fStack_6dcc) * fStack_6e58;
            auVar92._8_4_ =
                 (fStack_6e48 * fStack_6e3c - fStack_6e4c * fStack_6e38) * local_6e60 +
                 (local_6e50 * fStack_6e38 - fStack_6dd8) * fStack_6e5c +
                 (fStack_6e4c * local_6e40 - fStack_6dc8) * fStack_6e58;
            auVar92._12_4_ =
                 (fStack_6e48 * fStack_6e3c - fStack_6fd4) * local_6e60 +
                 (local_6e50 * fStack_6e38 - fStack_6dd4) * fStack_6e5c +
                 (fStack_6e4c * local_6e40 - fStack_6dc4) * fStack_6e58;
            auVar25._4_4_ = fVar89;
            auVar25._0_4_ = fVar59;
            auVar25._8_4_ = fVar58;
            auVar25._12_4_ = fVar60;
            local_6540 = divps(auVar92,auVar25);
            fVar91 = fStack_6e6c * local_67c0;
            fVar97 = fStack_6e6c * fStack_67bc;
            fStack_6fc8 = fStack_6e6c * fStack_67b8;
            fStack_6fc4 = fStack_6e6c * fStack_67b4;
            local_6f20 = fStack_6e5c * local_67c0;
            fStack_6f1c = fStack_6e5c * fStack_67bc;
            fStack_6f18 = fStack_6e5c * fStack_67b8;
            fStack_6f14 = fStack_6e5c * fStack_67b4;
            local_6fd0 = CONCAT44(fVar97,fVar91);
            local_6db0 = local_6e70 * local_67c0;
            fStack_6dac = local_6e70 * fStack_67bc;
            fStack_6da8 = local_6e70 * fStack_67b8;
            fStack_6da4 = local_6e70 * fStack_67b4;
            auVar80._0_4_ =
                 (local_6e70 * fStack_6e5c - fStack_6e6c * local_6e60) * local_6f80 +
                 (fVar91 - local_6f20) * local_6e40 +
                 (local_6e60 * local_67c0 - local_6db0) * fStack_6e3c;
            auVar80._4_4_ =
                 (local_6e70 * fStack_6e5c - fStack_6e6c * local_6e60) * fStack_6f7c +
                 (fVar97 - fStack_6f1c) * local_6e40 +
                 (local_6e60 * fStack_67bc - fStack_6dac) * fStack_6e3c;
            auVar80._8_4_ =
                 (local_6e70 * fStack_6e5c - fStack_6e6c * local_6e60) * fStack_6f78 +
                 (fStack_6fc8 - fStack_6f18) * local_6e40 +
                 (local_6e60 * fStack_67b8 - fStack_6da8) * fStack_6e3c;
            auVar80._12_4_ =
                 (local_6e70 * fStack_6e5c - fStack_6e6c * local_6e60) * fStack_6f74 +
                 (fStack_6fc4 - fStack_6f14) * local_6e40 +
                 (local_6e60 * fStack_67b4 - fStack_6da4) * fStack_6e3c;
            auVar26._4_4_ = fVar89;
            auVar26._0_4_ = fVar59;
            auVar26._8_4_ = fVar58;
            auVar26._12_4_ = fVar60;
            local_6690 = divps(auVar80,auVar26);
            local_7080 = fStack_6e6c * local_6f80;
            fStack_707c = fStack_6e6c * fStack_6f7c;
            fStack_7078 = fStack_6e6c * fStack_6f78;
            fStack_7074 = fStack_6e6c * fStack_6f74;
            local_70f0 = local_67c0 * local_6e40;
            fStack_70ec = fStack_67bc * local_6e40;
            fStack_70e8 = fStack_67b8 * local_6e40;
            fStack_70e4 = fStack_67b4 * local_6e40;
            local_6f90 = local_67c0 * fStack_6e3c;
            fStack_6f8c = fStack_67bc * fStack_6e3c;
            fStack_6f88 = fStack_67b8 * fStack_6e3c;
            fStack_6f84 = fStack_67b4 * fStack_6e3c;
            auVar81._0_4_ =
                 (local_6e70 * fStack_6e3c - fStack_6e6c * local_6e40) * local_67c0 +
                 (local_7080 - local_6f90) * local_6e50 +
                 (local_70f0 - local_6e70 * local_6f80) * fStack_6e4c;
            auVar81._4_4_ =
                 (local_6e70 * fStack_6e3c - fStack_6e6c * local_6e40) * fStack_67bc +
                 (fStack_707c - fStack_6f8c) * local_6e50 +
                 (fStack_70ec - local_6e70 * fStack_6f7c) * fStack_6e4c;
            auVar81._8_4_ =
                 (local_6e70 * fStack_6e3c - fStack_6e6c * local_6e40) * fStack_67b8 +
                 (fStack_7078 - fStack_6f88) * local_6e50 +
                 (fStack_70e8 - local_6e70 * fStack_6f78) * fStack_6e4c;
            auVar81._12_4_ =
                 (local_6e70 * fStack_6e3c - fStack_6e6c * local_6e40) * fStack_67b4 +
                 (fStack_7074 - fStack_6f84) * local_6e50 +
                 (fStack_70e4 - local_6e70 * fStack_6f74) * fStack_6e4c;
            auVar27._4_4_ = fVar89;
            auVar27._0_4_ = fVar59;
            auVar27._8_4_ = fVar58;
            auVar27._12_4_ = fVar60;
            local_6830 = divps(auVar81,auVar27);
            local_6fa0 = fStack_6e4c * local_6f80;
            fStack_6f9c = fStack_6e4c * fStack_6f7c;
            fStack_6f98 = fStack_6e4c * fStack_6f78;
            fStack_6f94 = fStack_6e4c * fStack_6f74;
            local_6fb0 = local_6e50 * local_6f80;
            fStack_6fac = local_6e50 * fStack_6f7c;
            fStack_6fa8 = local_6e50 * fStack_6f78;
            fStack_6fa4 = local_6e50 * fStack_6f74;
            auVar64._0_4_ =
                 (local_6dd0 - fStack_6e4c * local_6e40) * local_67c0 +
                 (local_6fa0 - local_6f90) * local_6e60 + (local_70f0 - local_6fb0) * fStack_6e5c;
            auVar64._4_4_ =
                 (fStack_6dcc - fStack_6e4c * local_6e40) * fStack_67bc +
                 (fStack_6f9c - fStack_6f8c) * local_6e60 +
                 (fStack_70ec - fStack_6fac) * fStack_6e5c;
            auVar64._8_4_ =
                 (fStack_6dc8 - fStack_6e4c * local_6e40) * fStack_67b8 +
                 (fStack_6f98 - fStack_6f88) * local_6e60 +
                 (fStack_70e8 - fStack_6fa8) * fStack_6e5c;
            auVar64._12_4_ =
                 (fStack_6dc4 - fStack_6e4c * local_6e40) * fStack_67b4 +
                 (fStack_6f94 - fStack_6f84) * local_6e60 +
                 (fStack_70e4 - fStack_6fa4) * fStack_6e5c;
            auVar28._4_4_ = fVar89;
            auVar28._0_4_ = fVar59;
            auVar28._8_4_ = fVar58;
            auVar28._12_4_ = fVar60;
            local_6850 = divps(auVar64,auVar28);
            local_7010 = fStack_6e58 * local_67c0;
            fStack_700c = fStack_6e58 * fStack_67bc;
            fStack_7008 = fStack_6e58 * fStack_67b8;
            fStack_7004 = fStack_6e58 * fStack_67b4;
            auVar65._0_4_ =
                 (local_6d90 - local_6d00) * local_6f80 +
                 (local_6db0 - local_6e60 * local_67c0) * fStack_6e38 +
                 (local_7010 - local_67c0 * fStack_6e68) * local_6e40;
            auVar65._4_4_ =
                 (fStack_6d8c - fStack_6cfc) * fStack_6f7c +
                 (fStack_6dac - local_6e60 * fStack_67bc) * fStack_6e38 +
                 (fStack_700c - fStack_67bc * fStack_6e68) * local_6e40;
            auVar65._8_4_ =
                 (fStack_6d88 - fStack_6cf8) * fStack_6f78 +
                 (fStack_6da8 - local_6e60 * fStack_67b8) * fStack_6e38 +
                 (fStack_7008 - fStack_67b8 * fStack_6e68) * local_6e40;
            auVar65._12_4_ =
                 (fStack_6d84 - fStack_6cf4) * fStack_6f74 +
                 (fStack_6da4 - local_6e60 * fStack_67b4) * fStack_6e38 +
                 (fStack_7004 - fStack_67b4 * fStack_6e68) * local_6e40;
            auVar29._4_4_ = fVar89;
            auVar29._0_4_ = fVar59;
            auVar29._8_4_ = fVar58;
            auVar29._12_4_ = fVar60;
            local_6870 = divps(auVar65,auVar29);
            local_6ff0 = local_67c0 * fStack_6e38;
            fStack_6fec = fStack_67bc * fStack_6e38;
            fStack_6fe8 = fStack_67b8 * fStack_6e38;
            fStack_6fe4 = fStack_67b4 * fStack_6e38;
            auVar71._0_4_ =
                 (local_6e70 * local_6f80 - local_70f0) * fStack_6e48 +
                 (local_6d70 - local_6f70) * local_67c0 +
                 (local_6ff0 - local_6f80 * fStack_6e68) * local_6e50;
            auVar71._4_4_ =
                 (local_6e70 * fStack_6f7c - fStack_70ec) * fStack_6e48 +
                 (fStack_6d6c - local_6e70 * fStack_6e38) * fStack_67bc +
                 (fStack_6fec - fStack_6f7c * fStack_6e68) * local_6e50;
            auVar71._8_4_ =
                 (local_6e70 * fStack_6f78 - fStack_70e8) * fStack_6e48 +
                 (fStack_6d68 - fStack_6f68) * fStack_67b8 +
                 (fStack_6fe8 - fStack_6f78 * fStack_6e68) * local_6e50;
            auVar71._12_4_ =
                 (local_6e70 * fStack_6f74 - fStack_70e4) * fStack_6e48 +
                 (fStack_6d64 - fStack_6f64) * fStack_67b4 +
                 (fStack_6fe4 - fStack_6f74 * fStack_6e68) * local_6e50;
            local_7030 = (local_6de0 - local_6e50 * fStack_6e38) * local_67c0 +
                         (local_6fb0 - local_70f0) * fStack_6e58;
            fStack_702c = (fStack_6ddc - local_6e50 * fStack_6e38) * fStack_67bc +
                          (fStack_6fac - fStack_70ec) * fStack_6e58;
            fStack_7028 = (fStack_6dd8 - local_6e50 * fStack_6e38) * fStack_67b8 +
                          (fStack_6fa8 - fStack_70e8) * fStack_6e58;
            fStack_7024 = (fStack_6dd4 - local_6e50 * fStack_6e38) * fStack_67b4 +
                          (fStack_6fa4 - fStack_70e4) * fStack_6e58;
            auVar30._4_4_ = fVar89;
            auVar30._0_4_ = fVar59;
            auVar30._8_4_ = fVar58;
            auVar30._12_4_ = fVar60;
            local_6500 = divps(auVar71,auVar30);
            auVar66._0_4_ = local_7030 + (local_6ff0 - fStack_6e48 * local_6f80) * local_6e60;
            auVar66._4_4_ = fStack_702c + (fStack_6fec - fStack_6e48 * fStack_6f7c) * local_6e60;
            auVar66._8_4_ = fStack_7028 + (fStack_6fe8 - fStack_6e48 * fStack_6f78) * local_6e60;
            auVar66._12_4_ = fStack_7024 + (fStack_6fe4 - fStack_6e48 * fStack_6f74) * local_6e60;
            auVar31._4_4_ = fVar89;
            auVar31._0_4_ = fVar59;
            auVar31._8_4_ = fVar58;
            auVar31._12_4_ = fVar60;
            local_66b0 = divps(auVar66,auVar31);
            auVar82._0_4_ =
                 (local_67c0 * fStack_6e68 - local_7010) * fStack_6e3c +
                 (local_6f20 - fVar91) * fStack_6e38 + (local_6da0 - local_7020) * local_6f80;
            auVar82._4_4_ =
                 (fStack_67bc * fStack_6e68 - fStack_700c) * fStack_6e3c +
                 (fStack_6f1c - fVar97) * fStack_6e38 + (fStack_6d9c - fStack_701c) * fStack_6f7c;
            auVar82._8_4_ =
                 (fStack_67b8 * fStack_6e68 - fStack_7008) * fStack_6e3c +
                 (fStack_6f18 - fStack_6fc8) * fStack_6e38 +
                 (fStack_6d98 - fStack_7018) * fStack_6f78;
            auVar82._12_4_ =
                 (fStack_67b4 * fStack_6e68 - fStack_7004) * fStack_6e3c +
                 (fStack_6f14 - fStack_6fc4) * fStack_6e38 +
                 (fStack_6d94 - fStack_7014) * fStack_6f74;
            auVar32._4_4_ = fVar89;
            auVar32._0_4_ = fVar59;
            auVar32._8_4_ = fVar58;
            auVar32._12_4_ = fVar60;
            local_64e0 = divps(auVar82,auVar32);
            auVar72._0_4_ =
                 (fStack_6e48 * local_6f80 - local_6ff0) * fStack_6e5c +
                 (local_6f90 - local_6fa0) * fStack_6e58 +
                 (fStack_6e4c * fStack_6e38 - fStack_6e48 * fStack_6e3c) * local_67c0;
            auVar72._4_4_ =
                 (fStack_6e48 * fStack_6f7c - fStack_6fec) * fStack_6e5c +
                 (fStack_6f8c - fStack_6f9c) * fStack_6e58 +
                 (fStack_6e4c * fStack_6e38 - fStack_6e48 * fStack_6e3c) * fStack_67bc;
            auVar72._8_4_ =
                 (fStack_6e48 * fStack_6f78 - fStack_6fe8) * fStack_6e5c +
                 (fStack_6f88 - fStack_6f98) * fStack_6e58 +
                 (fStack_6e4c * fStack_6e38 - fStack_6e48 * fStack_6e3c) * fStack_67b8;
            auVar72._12_4_ =
                 (fStack_6e48 * fStack_6f74 - fStack_6fe4) * fStack_6e5c +
                 (fStack_6f84 - fStack_6f94) * fStack_6e58 +
                 (fStack_6fd4 - fStack_6e48 * fStack_6e3c) * fStack_67b4;
            auVar33._4_4_ = fVar89;
            auVar33._0_4_ = fVar59;
            auVar33._8_4_ = fVar58;
            auVar33._12_4_ = fVar60;
            local_68b0 = divps(auVar72,auVar33);
            auVar93._0_4_ =
                 (local_6f80 * fStack_6e68 - local_6ff0) * fStack_6e4c +
                 (local_6f90 - local_7080) * fStack_6e48 + (local_6dc0 - local_6d80) * local_67c0;
            auVar93._4_4_ =
                 (fStack_6f7c * fStack_6e68 - fStack_6fec) * fStack_6e4c +
                 (fStack_6f8c - fStack_707c) * fStack_6e48 +
                 (fStack_6dbc - fStack_6d7c) * fStack_67bc;
            auVar93._8_4_ =
                 (fStack_6f78 * fStack_6e68 - fStack_6fe8) * fStack_6e4c +
                 (fStack_6f88 - fStack_7078) * fStack_6e48 +
                 (fStack_6db8 - fStack_6d78) * fStack_67b8;
            auVar93._12_4_ =
                 (fStack_6f74 * fStack_6e68 - fStack_6fe4) * fStack_6e4c +
                 (fStack_6f84 - fStack_7074) * fStack_6e48 +
                 (fStack_6db4 - fStack_6d74) * fStack_67b4;
            auVar34._4_4_ = fVar89;
            auVar34._0_4_ = fVar59;
            auVar34._8_4_ = fVar58;
            auVar34._12_4_ = fVar60;
            local_6890 = divps(auVar93,auVar34);
            local_6630 = (float)local_68b0._0_4_;
            fStack_662c = (float)local_6890._0_4_;
            fStack_6628 = (float)local_64e0._0_4_;
            fStack_6624 = (float)local_68b0._0_4_;
            local_6620 = (float)local_66b0._0_4_;
            fStack_661c = (float)local_6500._0_4_;
            fStack_6618 = (float)local_6870._0_4_;
            fStack_6614 = (float)local_66b0._0_4_;
            local_6610 = (float)local_6850._0_4_;
            fStack_660c = (float)local_6830._0_4_;
            fStack_6608 = (float)local_6690._0_4_;
            fStack_6604 = (float)local_6850._0_4_;
            local_6600 = (float)local_6540._0_4_;
            fStack_65fc = (float)local_6640._0_4_;
            fStack_65f8 = (float)local_6810._0_4_;
            fStack_65f4 = (float)local_6540._0_4_;
            local_7100 = fStack_6e3c;
            fStack_70fc = fStack_6e3c;
            fStack_70f8 = fStack_6e3c;
            fStack_70f4 = fStack_6e3c;
            local_70a0 = fStack_6e38;
            fStack_709c = fStack_6e38;
            fStack_7098 = fStack_6e38;
            fStack_7094 = fStack_6e38;
            local_7050 = local_6e40;
            fStack_704c = local_6e40;
            fStack_7048 = local_6e40;
            fStack_7044 = local_6e40;
          }
          local_6c50 = local_6b00 * local_6630 + fStack_6afc * local_6620 + fStack_6af8 * local_6610
          ;
          fStack_6c4c = local_6b00 * fStack_662c + fStack_6afc * fStack_661c +
                        fStack_6af8 * fStack_660c;
          fStack_6c48 = local_6b00 * fStack_6628 + fStack_6afc * fStack_6618 +
                        fStack_6af8 * fStack_6608;
          fStack_6c44 = local_6b00 * fStack_6624 + fStack_6afc * fStack_6614 +
                        fStack_6af8 * fStack_6604;
          local_6390 = local_6af0 * local_6630 + fStack_6aec * local_6620 + fStack_6ae8 * local_6610
          ;
          fStack_638c = local_6af0 * fStack_662c + fStack_6aec * fStack_661c +
                        fStack_6ae8 * fStack_660c;
          fStack_6c38 = local_6af0 * fStack_6628 + fStack_6aec * fStack_6618 +
                        fStack_6ae8 * fStack_6608;
          fStack_6c34 = local_6af0 * fStack_6624 + fStack_6aec * fStack_6614 +
                        fStack_6ae8 * fStack_6604;
          local_6c30 = local_6ae0 * local_6630 + fStack_6adc * local_6620 + fStack_6ad8 * local_6610
          ;
          fStack_6c2c = local_6ae0 * fStack_662c + fStack_6adc * fStack_661c +
                        fStack_6ad8 * fStack_660c;
          fStack_6c28 = local_6ae0 * fStack_6628 + fStack_6adc * fStack_6618 +
                        fStack_6ad8 * fStack_6608;
          fStack_6c24 = local_6ae0 * fStack_6624 + fStack_6adc * fStack_6614 +
                        fStack_6ad8 * fStack_6604;
          local_6370 = local_6ad0 * local_6630 + fStack_6acc * local_6620 + fStack_6ac8 * local_6610
                       + local_6f80 * local_6600;
          fStack_636c = local_6ad0 * fStack_662c + fStack_6acc * fStack_661c +
                        fStack_6ac8 * fStack_660c + fStack_6f7c * fStack_65fc;
          fStack_6c18 = local_6ad0 * fStack_6628 + fStack_6acc * fStack_6618 +
                        fStack_6ac8 * fStack_6608 + fStack_6f78 * fStack_65f8;
          fStack_6c14 = local_6ad0 * fStack_6624 + fStack_6acc * fStack_6614 +
                        fStack_6ac8 * fStack_6604 + fStack_6f74 * fStack_65f4;
          local_6c40 = CONCAT44(fStack_638c,local_6390);
          local_6c20 = CONCAT44(fStack_636c,local_6370);
          fStack_7114 = local_6e50;
          fStack_7104 = local_6e60;
          local_7090 = fStack_6e5c;
          fStack_708c = fStack_6e5c;
          fStack_7088 = fStack_6e5c;
          fStack_7084 = fStack_6e5c;
          local_7070 = fStack_6e4c;
          fStack_706c = fStack_6e4c;
          fStack_7068 = fStack_6e4c;
          fStack_7064 = fStack_6e4c;
          fStack_6ff4 = fStack_6e58;
          fStack_6fb4 = fStack_6e48;
          fStack_6f6c = fStack_6f64;
          local_6670 = fStack_6674;
          fStack_6664 = fStack_667c;
          fStack_6654 = fStack_6658;
          local_63a0 = local_6c50;
          fStack_639c = fStack_6c4c;
          fStack_6398 = fStack_6c48;
          fStack_6394 = fStack_6c44;
          fStack_6388 = fStack_6c38;
          fStack_6384 = fStack_6c34;
          local_6380 = local_6c30;
          fStack_637c = fStack_6c2c;
          fStack_6378 = fStack_6c28;
          fStack_6374 = fStack_6c24;
          fStack_6368 = fStack_6c18;
          fStack_6364 = fStack_6c14;
          local_62e0 = local_6c90;
          fStack_62dc = fStack_6c8c;
          fStack_62d8 = fStack_6c88;
          fStack_62d4 = fStack_6c84;
          local_62d0 = local_6c80;
          fStack_62cc = fStack_6c7c;
          fStack_62c8 = fStack_6c78;
          fStack_62c4 = fStack_6c74;
          local_62c0 = local_6c70;
          fStack_62bc = fStack_6c6c;
          fStack_62b8 = fStack_6c68;
          fStack_62b4 = fStack_6c64;
          local_62b0 = local_6c60;
          fStack_62ac = fStack_6c5c;
          fStack_62a8 = fStack_6c58;
          fStack_62a4 = fStack_6c54;
          local_6010 = local_6c90;
          fStack_600c = fStack_6c8c;
          fStack_6008 = fStack_6c88;
          fStack_6004 = fStack_6c84;
          local_6000 = local_6c80;
          fStack_5ffc = fStack_6c7c;
          fStack_5ff8 = fStack_6c78;
          fStack_5ff4 = fStack_6c74;
          local_5ff0 = local_6c70;
          fStack_5fec = fStack_6c6c;
          fStack_5fe8 = fStack_6c68;
          fStack_5fe4 = fStack_6c64;
          local_5fe0 = local_6c60;
          fStack_5fdc = fStack_6c5c;
          fStack_5fd8 = fStack_6c58;
          fStack_5fd4 = fStack_6c54;
        }
        _local_6cf0 = CONCAT44(local_70b0,local_70b4);
        fStack_6f54 = fStack_70c4 * 1.4142135;
        fStack_6f58 = fStack_70c8 * 1.4142135;
        fStack_6f5c = fStack_70cc * 1.4142135;
        local_6f60 = local_70d0 * 1.4142135;
        local_6ca0[0] = 1;
        fStack_6ce4 = local_70b4;
        fStack_6ce8 = local_70ac;
        fStack_7034 = 0.5;
        fStack_7038 = 0.5;
        fStack_703c = 0.5;
        local_7040 = 0.5;
        local_6c10 = local_712c;
        local_6c0c = local_7128;
        local_6c08 = local_7124;
        local_7120 = fStack_7114;
        fStack_711c = fStack_7114;
        fStack_7118 = fStack_7114;
        local_7110 = fStack_7104;
        fStack_710c = fStack_7104;
        fStack_7108 = fStack_7104;
        local_7000 = fStack_6ff4;
        fStack_6ffc = fStack_6ff4;
        fStack_6ff8 = fStack_6ff4;
        local_6fe0 = fStack_6fd4;
        fStack_6fdc = fStack_6fd4;
        fStack_6fd8 = fStack_6fd4;
        local_6fc0 = fStack_6fb4;
        fStack_6fbc = fStack_6fb4;
        fStack_6fb8 = fStack_6fb4;
        local_62a0 = local_6a10;
        fStack_629c = fStack_6a0c;
        fStack_6298 = fStack_6a08;
        fStack_6294 = fStack_6a04;
        local_6290 = local_6a00;
        fStack_628c = fStack_69fc;
        fStack_6288 = fStack_69f8;
        fStack_6284 = fStack_69f4;
        local_6280 = local_69f0;
        fStack_627c = fStack_69ec;
        fStack_6278 = fStack_69e8;
        fStack_6274 = fStack_69e4;
        local_6270 = local_69e0;
        fStack_626c = fStack_69dc;
        fStack_6268 = fStack_69d8;
        fStack_6264 = fStack_69d4;
        FUN_004098a0(&local_6d0c,&local_70b4);
        FUN_004098a0(&local_6d18,&local_712c);
        fVar59 = local_6d18 / local_6d0c;
        local_6f4c = local_6d14 / local_6d08;
        local_6f48 = local_6d10 / local_6d04;
        local_7040 = (local_6df0 - local_6f60) * local_6f60 + local_7040;
        fStack_703c = (fStack_6dec - fStack_6f5c) * fStack_6f5c + fStack_703c;
        fStack_7038 = (fStack_6de8 - fStack_6f58) * fStack_6f58 + fStack_7038;
        fStack_658c = fStack_6f54 * fStack_6f58 + fStack_6f5c * local_6f60;
        fStack_6578 = fStack_6f54 * local_6f60 + fStack_6f58 * fStack_6f5c;
        local_6570 = fStack_6f54 * fStack_6f5c + local_6f60 * fStack_6f58;
        fStack_6584 = fStack_6f5c * local_6f60 - fStack_6f54 * fStack_6f58;
        fStack_656c = fStack_6f58 * fStack_6f5c - fStack_6f54 * local_6f60;
        fStack_6588 = local_6f60 * fStack_6f58 - fStack_6f54 * fStack_6f5c;
        fStack_6568 = fStack_703c + local_7040;
        local_6590 = fStack_7038 + fStack_703c;
        fStack_657c = local_7040 + fStack_7038;
        local_5fd0 = local_6cf0;
        fStack_5fcc = fStack_6dec;
        fStack_5fc8 = fStack_6de8;
        fStack_5fc4 = fStack_6de4;
        local_5fc0 = local_6df0;
        fStack_5fbc = fStack_6cec;
        fStack_5fb8 = fStack_6de8;
        fStack_5fb4 = fStack_6de4;
        local_5fb0 = local_6df0;
        fStack_5fac = fStack_6dec;
        fStack_5fa8 = fStack_6ce8;
        fStack_5fa4 = fStack_6de4;
        local_5fa0 = local_6df0;
        fStack_5f9c = fStack_6dec;
        fStack_5f98 = fStack_6de8;
        fStack_5f94 = fStack_6de4;
        local_6560 = local_6df0;
        fStack_655c = fStack_6dec;
        fStack_6558 = fStack_6de8;
        fStack_6554 = fStack_6de4;
        local_64a0 = fStack_6dec * fStack_6584 + local_6cf0 * local_6590 + fStack_6de8 * local_6570;
        fStack_649c = fStack_6dec * fStack_657c + local_6cf0 * fStack_658c +
                      fStack_6de8 * fStack_656c;
        fStack_6498 = fStack_6dec * fStack_6578 + local_6cf0 * fStack_6588 +
                      fStack_6de8 * fStack_6568;
        fStack_6494 = fStack_6dec * fStack_658c + local_6cf0 * fStack_6584 +
                      fStack_6de8 * fStack_6568;
        local_6490 = fStack_6cec * fStack_6584 + local_6df0 * local_6590 + fStack_6de8 * local_6570;
        fStack_648c = fStack_6cec * fStack_657c + local_6df0 * fStack_658c +
                      fStack_6de8 * fStack_656c;
        fStack_6488 = fStack_6cec * fStack_6578 + local_6df0 * fStack_6588 +
                      fStack_6de8 * fStack_6568;
        fStack_6484 = fStack_6cec * fStack_658c + local_6df0 * fStack_6584 +
                      fStack_6de8 * fStack_6568;
        local_6480 = fStack_6dec * fStack_6584 + local_6df0 * local_6590 + fStack_6ce8 * local_6570;
        fStack_647c = fStack_6dec * fStack_657c + local_6df0 * fStack_658c +
                      fStack_6ce8 * fStack_656c;
        fStack_6478 = fStack_6dec * fStack_6578 + local_6df0 * fStack_6588 +
                      fStack_6ce8 * fStack_6568;
        fStack_6474 = fStack_6dec * fStack_658c + local_6df0 * fStack_6584 +
                      fStack_6ce8 * fStack_6568;
        local_6470 = fStack_6dec * fStack_6584 + local_6df0 * local_6590 + fStack_6de8 * local_6570
                     + local_6f80 * local_6df0;
        fStack_646c = fStack_6dec * fStack_657c + local_6df0 * fStack_658c +
                      fStack_6de8 * fStack_656c + fStack_6f7c * fStack_6dec;
        fStack_6468 = fStack_6dec * fStack_6578 + local_6df0 * fStack_6588 +
                      fStack_6de8 * fStack_6568 + fStack_6f78 * fStack_6de8;
        fStack_6464 = fStack_6dec * fStack_658c + local_6df0 * fStack_6584 +
                      fStack_6de8 * fStack_6568 + fStack_6f74 * fStack_6de4;
        local_6020 = local_6df0;
        fStack_601c = fStack_6dec;
        fStack_6018 = fStack_6de8;
        fStack_6014 = fStack_6de4;
        local_6040 = local_6df0;
        fStack_603c = local_7178;
        fStack_6038 = fStack_6de8;
        fStack_6034 = fStack_6de4;
        local_6050 = local_717c;
        fStack_604c = fStack_6dec;
        fStack_6048 = fStack_6de8;
        fStack_6044 = fStack_6de4;
        local_6030 = local_6df0;
        fStack_602c = fStack_6dec;
        fStack_6028 = local_7174;
        fStack_6024 = fStack_6de4;
        local_6460 = fStack_649c * local_6df0 + local_64a0 * local_717c + fStack_6498 * local_6df0;
        fStack_645c = fStack_649c * local_7178 + local_64a0 * fStack_6dec +
                      fStack_6498 * fStack_6dec;
        fStack_6458 = fStack_649c * fStack_6de8 + local_64a0 * fStack_6de8 +
                      fStack_6498 * local_7174;
        fStack_6454 = fStack_649c * fStack_6de4 + local_64a0 * fStack_6de4 +
                      fStack_6498 * fStack_6de4;
        local_6450 = fStack_648c * local_6df0 + local_6490 * local_717c + fStack_6488 * local_6df0;
        fStack_644c = fStack_648c * local_7178 + local_6490 * fStack_6dec +
                      fStack_6488 * fStack_6dec;
        fStack_6448 = fStack_648c * fStack_6de8 + local_6490 * fStack_6de8 +
                      fStack_6488 * local_7174;
        fStack_6444 = fStack_648c * fStack_6de4 + local_6490 * fStack_6de4 +
                      fStack_6488 * fStack_6de4;
        local_7080 = fStack_647c * local_6df0 + local_6480 * local_717c;
        fStack_707c = fStack_647c * local_7178 + local_6480 * fStack_6dec;
        fStack_7078 = fStack_647c * fStack_6de8 + local_6480 * fStack_6de8;
        fStack_7074 = fStack_647c * fStack_6de4 + local_6480 * fStack_6de4;
        local_6440 = local_7080 + fStack_6478 * local_6df0;
        fStack_643c = fStack_707c + fStack_6478 * fStack_6dec;
        fStack_6438 = fStack_7078 + fStack_6478 * local_7174;
        fStack_6434 = fStack_7074 + fStack_6478 * fStack_6de4;
        local_6220 = CONCAT44(local_70bc,local_70c0);
        local_6430 = fStack_646c * local_6df0 + local_6470 * local_717c + fStack_6468 * local_6df0 +
                     local_6f80 * local_6df0;
        fStack_642c = fStack_646c * local_7178 + local_6470 * fStack_6dec +
                      fStack_6468 * fStack_6dec + fStack_6f7c * fStack_6dec;
        fStack_6428 = fStack_646c * fStack_6de8 + local_6470 * fStack_6de8 +
                      fStack_6468 * local_7174 + fStack_6f78 * fStack_6de8;
        fStack_6424 = fStack_646c * fStack_6de4 + local_6470 * fStack_6de4 +
                      fStack_6468 * fStack_6de4 + fStack_6f74 * fStack_6de4;
        local_6240 = local_6df0;
        fStack_623c = fStack_6f7c;
        fStack_6238 = fStack_6de8;
        fStack_6234 = fStack_6de4;
        local_7040 = local_6f80;
        fStack_703c = fStack_6dec;
        fStack_7038 = fStack_6de8;
        fStack_7034 = fStack_6de4;
        local_6f60 = local_6df0;
        fStack_6f5c = fStack_6dec;
        fStack_6f58 = fStack_6f78;
        fStack_6f54 = fStack_6de4;
        local_6250 = local_6f80;
        fStack_624c = fStack_6dec;
        fStack_6248 = fStack_6de8;
        fStack_6244 = fStack_6de4;
        local_6230 = local_6df0;
        fStack_622c = fStack_6dec;
        fStack_6228 = fStack_6f78;
        fStack_6224 = fStack_6de4;
        fStack_6218 = local_70b8;
        fStack_6214 = local_70c0;
        local_6210 = fStack_645c * local_6df0 + local_6460 * local_6f80 + fStack_6458 * local_6df0;
        fStack_620c = fStack_645c * fStack_6f7c + local_6460 * fStack_6dec +
                      fStack_6458 * fStack_6dec;
        fStack_6208 = fStack_645c * fStack_6de8 + local_6460 * fStack_6de8 +
                      fStack_6458 * fStack_6f78;
        fStack_6204 = fStack_645c * fStack_6de4 + local_6460 * fStack_6de4 +
                      fStack_6458 * fStack_6de4;
        local_6200 = fStack_644c * local_6df0 + local_6450 * local_6f80 + fStack_6448 * local_6df0;
        fStack_61fc = fStack_644c * fStack_6f7c + local_6450 * fStack_6dec +
                      fStack_6448 * fStack_6dec;
        fStack_61f8 = fStack_644c * fStack_6de8 + local_6450 * fStack_6de8 +
                      fStack_6448 * fStack_6f78;
        fStack_61f4 = fStack_644c * fStack_6de4 + local_6450 * fStack_6de4 +
                      fStack_6448 * fStack_6de4;
        local_61f0 = fStack_643c * local_6df0 + local_6440 * local_6f80 + fStack_6438 * local_6df0;
        fStack_61ec = fStack_643c * fStack_6f7c + local_6440 * fStack_6dec +
                      fStack_6438 * fStack_6dec;
        fStack_61e8 = fStack_643c * fStack_6de8 + local_6440 * fStack_6de8 +
                      fStack_6438 * fStack_6f78;
        fStack_61e4 = fStack_643c * fStack_6de4 + local_6440 * fStack_6de4 +
                      fStack_6438 * fStack_6de4;
        local_61e0 = fStack_642c * local_6df0 + local_6430 * local_6f80 + fStack_6428 * local_6df0 +
                     local_70c0 * local_6f80;
        fStack_61dc = fStack_642c * fStack_6f7c + local_6430 * fStack_6dec +
                      fStack_6428 * fStack_6dec + local_70bc * fStack_6f7c;
        fStack_61d8 = fStack_642c * fStack_6de8 + local_6430 * fStack_6de8 +
                      fStack_6428 * fStack_6f78 + local_70b8 * fStack_6f78;
        fStack_61d4 = fStack_642c * fStack_6de4 + local_6430 * fStack_6de4 +
                      fStack_6428 * fStack_6de4 + local_70c0 * fStack_6f74;
        local_6a60 = fStack_620c * local_6d50 + local_6210 * local_6d60 + fStack_6208 * local_6d40;
        fStack_6a5c = fStack_620c * fStack_6d4c + local_6210 * fStack_6d5c +
                      fStack_6208 * fStack_6d3c;
        fStack_6a58 = fStack_620c * fStack_6d48 + local_6210 * fStack_6d58 +
                      fStack_6208 * fStack_6d38;
        fStack_6a54 = fStack_620c * fStack_6d44 + local_6210 * fStack_6d54 +
                      fStack_6208 * fStack_6d34;
        local_6a50 = fStack_61fc * local_6d50 + local_6200 * local_6d60 + fStack_61f8 * local_6d40;
        fStack_6a4c = fStack_61fc * fStack_6d4c + local_6200 * fStack_6d5c +
                      fStack_61f8 * fStack_6d3c;
        fStack_6a48 = fStack_61fc * fStack_6d48 + local_6200 * fStack_6d58 +
                      fStack_61f8 * fStack_6d38;
        fStack_6a44 = fStack_61fc * fStack_6d44 + local_6200 * fStack_6d54 +
                      fStack_61f8 * fStack_6d34;
        local_6a40 = fStack_61ec * local_6d50 + local_61f0 * local_6d60 + fStack_61e8 * local_6d40;
        fStack_6a3c = fStack_61ec * fStack_6d4c + local_61f0 * fStack_6d5c +
                      fStack_61e8 * fStack_6d3c;
        fStack_6a38 = fStack_61ec * fStack_6d48 + local_61f0 * fStack_6d58 +
                      fStack_61e8 * fStack_6d38;
        fStack_6a34 = fStack_61ec * fStack_6d44 + local_61f0 * fStack_6d54 +
                      fStack_61e8 * fStack_6d34;
        local_6a30 = fStack_61dc * local_6d50 + local_61e0 * local_6d60 + fStack_61d8 * local_6d40 +
                     local_6f80 * local_6d30;
        fStack_6a2c = fStack_61dc * fStack_6d4c + local_61e0 * fStack_6d5c +
                      fStack_61d8 * fStack_6d3c + fStack_6f7c * fStack_6d2c;
        fStack_6a28 = fStack_61dc * fStack_6d48 + local_61e0 * fStack_6d58 +
                      fStack_61d8 * fStack_6d38 + fStack_6f78 * fStack_6d28;
        fStack_6a24 = fStack_61dc * fStack_6d44 + local_61e0 * fStack_6d54 +
                      fStack_61d8 * fStack_6d34 + fStack_6f74 * fStack_6d24;
        local_6f50 = fVar59;
        local_6f40 = local_6f4c;
        local_6f3c = local_6f48;
        local_6c04 = fVar59;
        local_6c00 = local_6f4c;
        local_6bfc = local_6f48;
        local_6580 = fStack_6584;
        fStack_6574 = fStack_658c;
        fStack_6564 = fStack_6568;
        local_6190 = local_6a60;
        fStack_618c = fStack_6a5c;
        fStack_6188 = fStack_6a58;
        fStack_6184 = fStack_6a54;
        local_6180 = local_6a50;
        fStack_617c = fStack_6a4c;
        fStack_6178 = fStack_6a48;
        fStack_6174 = fStack_6a44;
        local_6170 = local_6a40;
        fStack_616c = fStack_6a3c;
        fStack_6168 = fStack_6a38;
        fStack_6164 = fStack_6a34;
        local_6160 = local_6a30;
        fStack_615c = fStack_6a2c;
        fStack_6158 = fStack_6a28;
        fStack_6154 = fStack_6a24;
      }
      else {
        local_6960 = local_67c0;
        fStack_695c = fStack_67bc;
        fStack_6958 = fStack_67b8;
        fStack_6954 = fStack_67b4;
        fStack_6fdc = local_6fe0;
        fStack_6fd8 = local_6fe0;
        fStack_6ce4 = fStack_6ce8;
        FUN_0075ad80(&local_69d0,&local_6e70,&local_6960);
        local_6910 = local_6330;
        fStack_690c = fStack_632c;
        fStack_6908 = fStack_6328;
        fStack_6904 = fStack_6324;
        local_66f0 = local_6330;
        fStack_66ec = fStack_632c;
        fStack_66e8 = fStack_6328;
        fStack_66e4 = fStack_6324;
        local_68f0 = local_6330;
        fStack_68ec = fStack_632c;
        fStack_68e8 = fStack_6328;
        fStack_68e4 = fStack_6324;
        local_64b0 = local_6df0 - local_69d0;
        fStack_64ac = fStack_6dec - fStack_69cc;
        fStack_64a8 = fStack_6de8 - fStack_69c8;
        fStack_64a4 = fStack_69c4;
        local_6bf0 = (fStack_70c8 * fStack_64ac - fStack_70cc * fStack_64a8) +
                     fStack_69c4 * local_70d0 + fStack_70c4 * local_64b0;
        fStack_6bec = (local_70d0 * fStack_64a8 - fStack_70c8 * local_64b0) +
                      fStack_69c4 * fStack_70cc + fStack_70c4 * fStack_64ac;
        fStack_6be8 = (fStack_70cc * local_64b0 - local_70d0 * fStack_64ac) +
                      fStack_69c4 * fStack_70c8 + fStack_70c4 * fStack_64a8;
        fStack_6be4 = (local_70d0 * local_64b0 - local_70d0 * local_64b0) +
                      fStack_69c4 * local_70d0 + fStack_70c4 * local_64b0;
        iVar49 = iVar49 * 0x30;
        pfVar47 = (float *)(*(int *)((int)this + 0x14) + iVar49);
        *pfVar47 = local_6bf0;
        pfVar47[1] = fStack_6bec;
        pfVar47[2] = fStack_6be8;
        pfVar47[3] = fStack_69c4 * fStack_70c4 -
                     (fStack_70c8 * fStack_64a8 + fStack_70cc * fStack_64ac +
                     local_70d0 * local_64b0);
        local_6f2c = local_70c0 - local_6330;
        iVar10 = *(int *)((int)this + 0x14);
        local_6f28 = local_70bc - fStack_632c;
        local_6f24 = local_70b8 - fStack_6328;
        *(float *)(iVar10 + 0x10 + iVar49) = local_6f2c;
        iVar10 = iVar10 + 0x10 + iVar49;
        *(float *)(iVar10 + 4) = local_6f28;
        *(float *)(iVar10 + 8) = local_6f24;
        iVar10 = *(int *)((int)this + 0x14);
        local_6ed8 = local_70b4;
        local_6ed4 = local_70b0;
        *(float *)(iVar10 + 0x1c + iVar49) = local_70b4;
        *(float *)(iVar10 + 0x20 + iVar49) = local_70b0;
        local_6ed0 = local_70ac;
        *(float *)(iVar10 + 0x24 + iVar49) = local_70ac;
        iVar10 = *(int *)((int)this + 0x14);
        local_6be0 = *(float *)(iVar10 + 0x10 + iVar49);
        fStack_6bd8 = *(float *)(iVar10 + 0x18 + iVar49);
        fStack_6bdc = *(float *)(iVar10 + 0x14 + iVar49);
        local_6efc = fStack_6bdc * local_6ea0 + local_6be0 * local_6eb0 + fStack_6bd8 * local_6e90;
        local_6ef8 = fStack_6bdc * fStack_6e9c + local_6be0 * fStack_6eac +
                     fStack_6bd8 * fStack_6e8c;
        local_6ef4 = fStack_6bdc * fStack_6e98 + local_6be0 * fStack_6ea8 +
                     fStack_6bd8 * fStack_6e88;
        fStack_68c4 = fStack_6bdc * fStack_6e94 + local_6be0 * fStack_6ea4 +
                      fStack_6bd8 * fStack_6e84;
        pfVar47 = (float *)(*(int *)((int)this + 0x14) + 0x10 + iVar49);
        *pfVar47 = local_6efc;
        pfVar47[1] = local_6ef8;
        pfVar47[2] = local_6ef4;
        local_6110 = local_69b0;
        fStack_610c = fStack_69ac;
        fStack_6108 = fStack_69a8;
        fStack_6104 = fStack_69a4;
        local_6100 = local_69c0;
        fStack_60fc = fStack_69bc;
        fStack_60f8 = fStack_69b8;
        fStack_60f4 = fStack_69b4;
        local_60f0 = local_6a20;
        fStack_60ec = fStack_6a1c;
        fStack_60e8 = fStack_6a18;
        fStack_60e4 = fStack_6a14;
        local_60e0 = local_6df0;
        fStack_60dc = fStack_6dec;
        fStack_60d8 = fStack_6de8;
        fStack_60d4 = fStack_6de4;
        local_6a10 = local_69b0;
        fStack_6a0c = fStack_69ac;
        fStack_6a08 = fStack_69a8;
        fStack_6a04 = fStack_69a4;
        local_6a00 = local_69c0;
        fStack_69fc = fStack_69bc;
        fStack_69f8 = fStack_69b8;
        fStack_69f4 = fStack_69b4;
        local_69f0 = local_6a20;
        fStack_69ec = fStack_6a1c;
        fStack_69e8 = fStack_6a18;
        fStack_69e4 = fStack_6a14;
        local_69e0 = local_6df0;
        fStack_69dc = fStack_6dec;
        fStack_69d8 = fStack_6de8;
        fStack_69d4 = fStack_6de4;
        fStack_6bd4 = local_6be0;
        local_68d0 = local_6efc;
        fStack_68cc = local_6ef8;
        fStack_68c8 = local_6ef4;
        local_66d0 = local_6efc;
        fStack_66cc = local_6ef8;
        fStack_66c8 = local_6ef4;
        fStack_66c4 = fStack_68c4;
        local_6520 = local_6efc;
        fStack_651c = local_6ef8;
        fStack_6518 = local_6ef4;
        fStack_6514 = fStack_68c4;
        local_6260 = local_6efc;
        fStack_625c = local_6ef8;
        fStack_6258 = local_6ef4;
        fStack_6254 = fStack_68c4;
        sym_4cRemovedBoneChain((void *)(local_6eb8 * 0xb0 + *(int *)((int)this + 0x18)),local_6b50);
        local_6090 = local_69b0;
        fStack_608c = fStack_69ac;
        fStack_6088 = fStack_69a8;
        fStack_6084 = fStack_69a4;
        local_6080 = local_69c0;
        fStack_607c = fStack_69bc;
        fStack_6078 = fStack_69b8;
        fStack_6074 = fStack_69b4;
        local_6070 = local_6a20;
        fStack_606c = fStack_6a1c;
        fStack_6068 = fStack_6a18;
        fStack_6064 = fStack_6a14;
        local_6060 = local_6df0;
        fStack_605c = fStack_6dec;
        fStack_6058 = fStack_6de8;
        fStack_6054 = fStack_6de4;
        local_6c94 = local_6edc;
        pfVar47 = (float *)(*(int *)((int)this + 0x14) + 0x1c + iVar49);
        *pfVar47 = local_712c;
        local_6c9c = local_6ee4;
        local_6c98 = local_6ee0;
        pfVar47[1] = local_7128;
        local_6c90 = local_69b0;
        fStack_6c8c = fStack_69ac;
        fStack_6c88 = fStack_69a8;
        fStack_6c84 = fStack_69a4;
        local_6c04 = local_712c;
        pfVar47[2] = local_7124;
        local_6c80 = local_69c0;
        fStack_6c7c = fStack_69bc;
        fStack_6c78 = fStack_69b8;
        fStack_6c74 = fStack_69b4;
        local_6c70 = local_6a20;
        fStack_6c6c = fStack_6a1c;
        fStack_6c68 = fStack_6a18;
        fStack_6c64 = fStack_6a14;
        local_6f0c = local_70b0;
        local_6ecc = local_70ac;
        local_6ca0[0] = 0;
        local_6c60 = local_6df0;
        fStack_6c5c = fStack_6dec;
        fStack_6c58 = fStack_6de8;
        fStack_6c54 = fStack_6de4;
        local_6a60 = local_70b4 * local_6ce0 + fStack_6dec * local_6cd0 +
                     fStack_6de8 * (float)local_6cc0;
        fStack_6a5c = local_70b4 * fStack_6cdc + fStack_6dec * fStack_6ccc +
                      fStack_6de8 * local_6cc0._4_4_;
        fStack_6a58 = local_70b4 * fStack_6cd8 + fStack_6dec * fStack_6cc8 +
                      fStack_6de8 * fStack_6cb8;
        fStack_6a54 = local_70b4 * fStack_6cd4 + fStack_6dec * fStack_6cc4 +
                      fStack_6de8 * fStack_6cb4;
        local_6c00 = local_7128;
        local_6bfc = local_7124;
        local_5f50 = local_70b4;
        fStack_5f4c = fStack_6dec;
        fStack_5f48 = fStack_6de8;
        fStack_5f44 = fStack_6de4;
        local_5f40 = local_6df0;
        fStack_5f3c = local_70b0;
        fStack_5f38 = fStack_6de8;
        fStack_5f34 = fStack_6de4;
        local_5f30 = local_6df0;
        fStack_5f2c = fStack_6dec;
        fStack_5f28 = local_70ac;
        fStack_5f24 = fStack_6de4;
        local_5f20 = local_6df0;
        fStack_5f1c = fStack_6dec;
        fStack_5f18 = fStack_6de8;
        fStack_5f14 = fStack_6de4;
        local_6a50 = local_6df0 * local_6ce0 + local_70b0 * local_6cd0 +
                     fStack_6de8 * (float)local_6cc0;
        fStack_6a4c = local_6df0 * fStack_6cdc + local_70b0 * fStack_6ccc +
                      fStack_6de8 * local_6cc0._4_4_;
        fStack_6a48 = local_6df0 * fStack_6cd8 + local_70b0 * fStack_6cc8 +
                      fStack_6de8 * fStack_6cb8;
        fStack_6a44 = local_6df0 * fStack_6cd4 + local_70b0 * fStack_6cc4 +
                      fStack_6de8 * fStack_6cb4;
        local_6a40 = local_6df0 * local_6ce0 + fStack_6dec * local_6cd0 +
                     local_70ac * (float)local_6cc0;
        fStack_6a3c = local_6df0 * fStack_6cdc + fStack_6dec * fStack_6ccc +
                      local_70ac * local_6cc0._4_4_;
        fStack_6a38 = local_6df0 * fStack_6cd8 + fStack_6dec * fStack_6cc8 +
                      local_70ac * fStack_6cb8;
        fStack_6a34 = local_6df0 * fStack_6cd4 + fStack_6dec * fStack_6cc4 +
                      local_70ac * fStack_6cb4;
        local_6a30 = local_6df0 * local_6ce0 + fStack_6dec * local_6cd0 +
                     fStack_6de8 * (float)local_6cc0 + local_6f80 * local_6cb0;
        fStack_6a2c = local_6df0 * fStack_6cdc + fStack_6dec * fStack_6ccc +
                      fStack_6de8 * local_6cc0._4_4_ + fStack_6f7c * fStack_6cac;
        fStack_6a28 = local_6df0 * fStack_6cd8 + fStack_6dec * fStack_6cc8 +
                      fStack_6de8 * fStack_6cb8 + fStack_6f78 * fStack_6ca8;
        fStack_6a24 = local_6df0 * fStack_6cd4 + fStack_6dec * fStack_6cc4 +
                      fStack_6de8 * fStack_6cb4 + fStack_6f74 * fStack_6ca4;
        fVar59 = 1.0 / local_70b4;
        local_6f40 = 1.0 / local_70b0;
        local_6f3c = 1.0 / local_70ac;
        local_6f04 = local_70b0;
        local_6f08 = local_70b4;
        local_6f00 = local_70ac;
        local_6c10 = local_70b4;
        local_6c0c = local_70b0;
        local_6c08 = local_70ac;
        local_6f38 = fVar59;
        local_6f34 = local_6f40;
        local_6f30 = local_6f3c;
        local_61d0 = local_6a60;
        fStack_61cc = fStack_6a5c;
        fStack_61c8 = fStack_6a58;
        fStack_61c4 = fStack_6a54;
        local_61c0 = local_6a50;
        fStack_61bc = fStack_6a4c;
        fStack_61b8 = fStack_6a48;
        fStack_61b4 = fStack_6a44;
        local_61b0 = local_6a40;
        fStack_61ac = fStack_6a3c;
        fStack_61a8 = fStack_6a38;
        fStack_61a4 = fStack_6a34;
        local_61a0 = local_6a30;
        fStack_619c = fStack_6a2c;
        fStack_6198 = fStack_6a28;
        fStack_6194 = fStack_6a24;
      }
      pfVar47 = (float *)(*local_7054 + local_7188);
      fVar89 = *pfVar47;
      fVar58 = pfVar47[1];
      fVar60 = pfVar47[2];
      local_6aa0 = fVar58 * local_6a50 + fVar89 * local_6a60 + fVar60 * local_6a40;
      fStack_6a9c = fVar58 * fStack_6a4c + fVar89 * fStack_6a5c + fVar60 * fStack_6a3c;
      fStack_6a98 = fVar58 * fStack_6a48 + fVar89 * fStack_6a58 + fVar60 * fStack_6a38;
      fStack_6a94 = fVar58 * fStack_6a44 + fVar89 * fStack_6a54 + fVar60 * fStack_6a34;
      fVar89 = pfVar47[4];
      fVar58 = pfVar47[5];
      fVar60 = pfVar47[6];
      local_6a90 = fVar58 * local_6a50 + fVar89 * local_6a60 + fVar60 * local_6a40;
      fStack_6a8c = fVar58 * fStack_6a4c + fVar89 * fStack_6a5c + fVar60 * fStack_6a3c;
      fStack_6a88 = fVar58 * fStack_6a48 + fVar89 * fStack_6a58 + fVar60 * fStack_6a38;
      fStack_6a84 = fVar58 * fStack_6a44 + fVar89 * fStack_6a54 + fVar60 * fStack_6a34;
      fVar89 = pfVar47[8];
      fVar58 = pfVar47[9];
      fVar60 = pfVar47[10];
      local_6a80 = fVar58 * local_6a50 + fVar89 * local_6a60 + fVar60 * local_6a40;
      fStack_6a7c = fVar58 * fStack_6a4c + fVar89 * fStack_6a5c + fVar60 * fStack_6a3c;
      fStack_6a78 = fVar58 * fStack_6a48 + fVar89 * fStack_6a58 + fVar60 * fStack_6a38;
      fStack_6a74 = fVar58 * fStack_6a44 + fVar89 * fStack_6a54 + fVar60 * fStack_6a34;
      fVar89 = pfVar47[0xc];
      fVar58 = pfVar47[0xd];
      fVar60 = pfVar47[0xe];
      local_6a70 = fVar58 * local_6a50 + fVar89 * local_6a60 + fVar60 * local_6a40 +
                   local_6f80 * local_6a30;
      fStack_6a6c = fVar58 * fStack_6a4c + fVar89 * fStack_6a5c + fVar60 * fStack_6a3c +
                    fStack_6f7c * fStack_6a2c;
      fStack_6a68 = fVar58 * fStack_6a48 + fVar89 * fStack_6a58 + fVar60 * fStack_6a38 +
                    fStack_6f78 * fStack_6a28;
      fStack_6a64 = fVar58 * fStack_6a44 + fVar89 * fStack_6a54 + fVar60 * fStack_6a34 +
                    fStack_6f74 * fStack_6a24;
      *pfVar50 = local_6aa0;
      pfVar50[1] = local_6a90;
      pfVar50[2] = local_6a80;
      pfVar50[3] = local_6a70;
      pfVar50[4] = fStack_6a9c;
      pfVar50[5] = fStack_6a8c;
      iVar49 = *local_6ebc;
      pfVar50[6] = fStack_6a7c;
      pfVar50[7] = fStack_6a6c;
      pfVar50[8] = fStack_6a98;
      pfVar50[9] = fStack_6a88;
      pfVar50[10] = fStack_6a78;
      pfVar50[0xb] = fStack_6a68;
      uVar48 = *(uint *)(iVar49 + local_7180 * 4) & 3;
      local_6950 = local_6a80;
      fStack_694c = fStack_6a7c;
      fStack_6948 = fStack_6a78;
      fStack_6944 = fStack_6a74;
      local_6940 = local_6a70;
      fStack_693c = fStack_6a6c;
      fStack_6938 = fStack_6a68;
      fStack_6934 = fStack_6a64;
      local_6920 = local_6aa0;
      fStack_691c = fStack_6a9c;
      fStack_6918 = fStack_6a98;
      fStack_6914 = fStack_6a94;
      local_6900 = local_6a90;
      fStack_68fc = fStack_6a8c;
      fStack_68f8 = fStack_6a88;
      fStack_68f4 = fStack_6a84;
      local_68e0 = local_6a80;
      fStack_68dc = fStack_6a7c;
      fStack_68d8 = fStack_6a78;
      fStack_68d4 = fStack_6a74;
      local_68c0 = local_6a70;
      fStack_68bc = fStack_6a6c;
      fStack_68b8 = fStack_6a68;
      fStack_68b4 = fStack_6a64;
      local_68a0 = local_6aa0;
      fStack_689c = fStack_6a9c;
      fStack_6898 = fStack_6a98;
      fStack_6894 = fStack_6a94;
      local_6880 = local_6a90;
      fStack_687c = fStack_6a8c;
      fStack_6878 = fStack_6a88;
      fStack_6874 = fStack_6a84;
      local_6860 = local_6a80;
      fStack_685c = fStack_6a7c;
      fStack_6858 = fStack_6a78;
      fStack_6854 = fStack_6a74;
      local_6840 = local_6a70;
      fStack_683c = fStack_6a6c;
      fStack_6838 = fStack_6a68;
      fStack_6834 = fStack_6a64;
      local_6730 = local_6aa0;
      fStack_672c = fStack_6a9c;
      fStack_6728 = fStack_6a98;
      fStack_6724 = fStack_6a94;
      local_64d0 = local_6a90;
      fStack_64cc = fStack_6a8c;
      fStack_64c8 = fStack_6a88;
      fStack_64c4 = fStack_6a84;
      local_6420 = local_6aa0;
      fStack_641c = fStack_6a9c;
      fStack_6418 = fStack_6a98;
      fStack_6414 = fStack_6a94;
      local_6410 = local_6a90;
      fStack_640c = fStack_6a8c;
      fStack_6408 = fStack_6a88;
      fStack_6404 = fStack_6a84;
      local_6400 = local_6a80;
      fStack_63fc = fStack_6a7c;
      fStack_63f8 = fStack_6a78;
      fStack_63f4 = fStack_6a74;
      local_63f0 = local_6a70;
      fStack_63ec = fStack_6a6c;
      fStack_63e8 = fStack_6a68;
      fStack_63e4 = fStack_6a64;
      if (uVar48 == 0) {
LAB_00773d7a:
        local_7178 = local_6f40;
        local_7174 = local_6f3c;
        local_6d60 = local_6a60;
        fStack_6d5c = fStack_6a5c;
        fStack_6d58 = fStack_6a58;
        fStack_6d54 = fStack_6a54;
        local_6d50 = local_6a50;
        fStack_6d4c = fStack_6a4c;
        fStack_6d48 = fStack_6a48;
        fStack_6d44 = fStack_6a44;
        local_6d40 = local_6a40;
        fStack_6d3c = fStack_6a3c;
        fStack_6d38 = fStack_6a38;
        fStack_6d34 = fStack_6a34;
        local_6d30 = local_6a30;
        fStack_6d2c = fStack_6a2c;
        fStack_6d28 = fStack_6a28;
        fStack_6d24 = fStack_6a24;
        sym_4cRemovedBoneChain(local_6b50,local_6ca0);
        pfVar47 = (float *)(*local_7054 + local_7188);
        local_6e30 = *pfVar47;
        fStack_6e2c = pfVar47[1];
        fStack_6e28 = pfVar47[2];
        fStack_6e24 = pfVar47[3];
        local_6e20 = pfVar47[4];
        fStack_6e1c = pfVar47[5];
        fStack_6e18 = pfVar47[6];
        fStack_6e14 = pfVar47[7];
        local_6e10 = pfVar47[8];
        fStack_6e0c = pfVar47[9];
        fStack_6e08 = pfVar47[10];
        fStack_6e04 = pfVar47[0xb];
        local_6e00 = pfVar47[0xc];
        fStack_6dfc = pfVar47[0xd];
        fStack_6df8 = pfVar47[0xe];
        fStack_6df4 = pfVar47[0xf];
        local_6eb0 = local_6a10;
        fStack_6eac = fStack_6a0c;
        fStack_6ea8 = fStack_6a08;
        fStack_6ea4 = fStack_6a04;
        local_6ea0 = local_6a00;
        fStack_6e9c = fStack_69fc;
        fStack_6e98 = fStack_69f8;
        fStack_6e94 = fStack_69f4;
        local_6e90 = local_69f0;
        fStack_6e8c = fStack_69ec;
        fStack_6e88 = fStack_69e8;
        fStack_6e84 = fStack_69e4;
        local_717c = fVar59;
        local_6e80 = local_69e0;
        fStack_6e7c = fStack_69dc;
        fStack_6e78 = fStack_69d8;
        fStack_6e74 = fStack_69d4;
      }
      else if (uVar48 == 1) {
        local_6d60 = local_7150[-0x10];
        fStack_6d5c = local_7150[-0xf];
        fStack_6d58 = local_7150[-0xe];
        fStack_6d54 = local_7150[-0xd];
        local_6d50 = local_7150[-0xc];
        fStack_6d4c = local_7150[-0xb];
        fStack_6d48 = local_7150[-10];
        fStack_6d44 = local_7150[-9];
        local_6d40 = local_7150[-8];
        fStack_6d3c = local_7150[-7];
        fStack_6d38 = local_7150[-6];
        fStack_6d34 = local_7150[-5];
        local_6d30 = local_7150[-4];
        fStack_6d2c = local_7150[-3];
        fStack_6d28 = local_7150[-2];
        fStack_6d24 = local_7150[-1];
        local_717c = local_7184[-3];
        local_7178 = local_7184[-2];
        local_7174 = local_7184[-1];
        local_718c = local_718c + -0xb0;
        sym_4cRemovedBoneChain(local_6b50,local_718c);
        local_6e30 = local_7170[-0x10];
        fStack_6e2c = local_7170[-0xf];
        fStack_6e28 = local_7170[-0xe];
        fStack_6e24 = local_7170[-0xd];
        local_6e20 = local_7170[-0xc];
        fStack_6e1c = local_7170[-0xb];
        fStack_6e18 = local_7170[-10];
        fStack_6e14 = local_7170[-9];
        local_6e10 = local_7170[-8];
        fStack_6e0c = local_7170[-7];
        fStack_6e08 = local_7170[-6];
        fStack_6e04 = local_7170[-5];
        local_6e00 = local_7170[-4];
        fStack_6dfc = local_7170[-3];
        fStack_6df8 = local_7170[-2];
        fStack_6df4 = local_7170[-1];
        local_6eb0 = local_7160[-0x10];
        fStack_6eac = local_7160[-0xf];
        fStack_6ea8 = local_7160[-0xe];
        fStack_6ea4 = local_7160[-0xd];
        local_6ea0 = local_7160[-0xc];
        fStack_6e9c = local_7160[-0xb];
        fStack_6e98 = local_7160[-10];
        fStack_6e94 = local_7160[-9];
        local_6e90 = local_7160[-8];
        fStack_6e8c = local_7160[-7];
        fStack_6e88 = local_7160[-6];
        fStack_6e84 = local_7160[-5];
        local_6e80 = local_7160[-4];
        fStack_6e7c = local_7160[-3];
        fStack_6e78 = local_7160[-2];
        fStack_6e74 = local_7160[-1];
        local_7184 = local_7184 + -3;
        local_7170 = local_7170 + -0x10;
        local_7160 = local_7160 + -0x10;
        local_7150 = local_7150 + -0x10;
      }
      else if (uVar48 == 2) {
        *local_7150 = local_6d60;
        local_7150[1] = fStack_6d5c;
        local_7150[2] = fStack_6d58;
        local_7150[3] = fStack_6d54;
        local_7150[4] = local_6d50;
        local_7150[5] = fStack_6d4c;
        local_7150[6] = fStack_6d48;
        local_7150[7] = fStack_6d44;
        local_7150[8] = local_6d40;
        local_7150[9] = fStack_6d3c;
        local_7150[10] = fStack_6d38;
        local_7150[0xb] = fStack_6d34;
        local_7150[0xc] = local_6d30;
        local_7150[0xd] = fStack_6d2c;
        local_7150[0xe] = fStack_6d28;
        local_7150[0xf] = fStack_6d24;
        *local_7184 = local_717c;
        local_7184[1] = local_7178;
        local_7184[2] = local_7174;
        sym_4cRemovedBoneChain(local_718c,local_6b50);
        local_7184 = local_7184 + 3;
        local_718c = local_718c + 0xb0;
        *local_7170 = local_6e30;
        local_7170[1] = fStack_6e2c;
        local_7170[2] = fStack_6e28;
        local_7170[3] = fStack_6e24;
        local_7170[4] = local_6e20;
        local_7170[5] = fStack_6e1c;
        local_7170[6] = fStack_6e18;
        local_7170[7] = fStack_6e14;
        local_7170[8] = local_6e10;
        local_7170[9] = fStack_6e0c;
        local_7170[10] = fStack_6e08;
        local_7170[0xb] = fStack_6e04;
        local_7170[0xc] = local_6e00;
        local_7170[0xd] = fStack_6dfc;
        local_7170[0xe] = fStack_6df8;
        local_7170[0xf] = fStack_6df4;
        *local_7160 = local_6eb0;
        local_7160[1] = fStack_6eac;
        local_7160[2] = fStack_6ea8;
        local_7160[3] = fStack_6ea4;
        local_7160[4] = local_6ea0;
        local_7160[5] = fStack_6e9c;
        local_7160[6] = fStack_6e98;
        local_7160[7] = fStack_6e94;
        local_7160[8] = local_6e90;
        local_7160[9] = fStack_6e8c;
        local_7160[10] = fStack_6e88;
        local_7160[0xb] = fStack_6e84;
        local_7160[0xc] = local_6e80;
        local_7160[0xd] = fStack_6e7c;
        local_7160[0xe] = fStack_6e78;
        local_7160[0xf] = fStack_6e74;
        local_7150 = local_7150 + 0x10;
        local_7170 = local_7170 + 0x10;
        local_7160 = local_7160 + 0x10;
        goto LAB_00773d7a;
      }
      local_70d4 = local_70d4 + 0x30;
      local_7188 = local_7188 + 0x40;
      local_7180 = local_7180 + 1;
      this_00 = local_6eb4;
    } while (local_7180 < *(int *)((int)this + 4));
  }
  return 1;
#endif

// FUN_00773f60 @ 0x00773f60 (SporeApp(V2).c:533867) [ci_lift, regvars, stackref]
undefined4 * FUN_00773f60_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  char cVar7;
  code *in_stack_00000020;
  
  pcVar6 = in_stack_00000020;
  while( true ) {
    while (cVar7 = (*pcVar6)(param_1,&stack0x0000000c), cVar7 != '\0') {
      param_1 = param_1 + 5;
    }
    param_2 = param_2 + -5;
    cVar7 = (*pcVar6)(&stack0x0000000c,param_2);
    while (cVar7 != '\0') {
      param_2 = param_2 + -5;
      cVar7 = (*pcVar6)(&stack0x0000000c,param_2);
    }
    if (param_2 <= param_1) break;
    uVar1 = param_1[4];
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar5;
    param_2[4] = uVar1;
    param_1 = param_1 + 5;
    pcVar6 = in_stack_00000020;
  }
  return param_1;
}

// FUN_00774010 @ 0x00774010 (SporeApp(V2).c:533914)
void FUN_00774010(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  
  FUN_00770240((int)param_1,(int)param_2,param_4);
  for (puVar7 = param_2; puVar7 < param_3; puVar7 = puVar7 + 5) {
    cVar6 = (*(code *)param_4)(puVar7,param_1);
    if (cVar6 != '\0') {
      uVar1 = puVar7[4];
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      *puVar7 = *param_1;
      puVar7[1] = param_1[1];
      puVar7[2] = param_1[2];
      puVar7[3] = param_1[3];
      puVar7[4] = param_1[4];
      FUN_0076fef0((int)param_1,0,((int)param_2 - (int)param_1) / 0x14,0,uVar2,uVar3,uVar4,uVar5,
                   uVar1,param_4);
    }
  }
  FUN_007702c0(param_1,(int)param_2,param_4);
  return;
}

// FUN_00774110 @ 0x00774110 (SporeApp(V2).c:533950) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00774110_ghidra(int *param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *this;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int unaff_retaddr;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  pvStack_c = ExceptionList;
  iVar1 = *param_1;
  piVar2 = (int *)param_3[4];
  piVar3 = (int *)param_3[3];
  param_3 = (int *)CONCAT13(GHIDRA_PART(uchar, param_3, 3),0x601);
  ExceptionList = &pvStack_c;
  FUN_0075b190((int *)&local_2c,piVar3[5],(uint)param_3,0,1,0);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  pvVar8 = SP_cMultiBlender_RebuildWrapper(&local_3c,piVar3[5],(uint)param_3,0,*piVar2,piVar3,0);
  (**(code **)(*(int *)((int)pvVar8 + 4) + 0x18))((void *)((int)pvVar8 + 4), param_3);
  (**(code **)(*(int *)((int)pvVar8 + 4) + 0xc))((void *)((int)pvVar8 + 4));
  iVar10 = this[1];
  iVar4 = *this;
  *this = (int)pvVar8;
  FUN_00fccdd0(this,FUN_00798d30);
  FUN_007966f0((int)param_3);
  FUN_00796650(param_1);
  Update_62bd50(this);
  FUN_00fccdd0(this,iVar10);
  *this = iVar4;
  FUN_0075b410((int)pvVar8);
  FUN_009276c0(DAT_016c8b44,(int)pvVar8);
  puVar5 = *(undefined4 **)this[2];
  puVar6 = puVar5;
  puVar7 = *(undefined4 **)(unaff_retaddr + 4);
  while (puVar6 != puVar5 + iVar1 * 0xc) {
    puVar9 = puVar6 + 0xc;
    puVar11 = puVar7 + 0xc;
    puVar12 = puVar6;
    puVar13 = puVar7;
    for (iVar10 = 0xc; puVar6 = puVar9, puVar7 = puVar11, iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  _eh_vector_destructor_iterator_(&local_30,8,4,sys_gui);
  ExceptionList = pvStack_10;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00774290 @ 0x00774290 (SporeApp(V2).c:534030) [ci_lift]
void FUN_00774290_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar3 / 0x14 && (0 < param_3))) {
    puVar2 = param_1 + (((int)param_2 - (int)param_1) / 0x28) * 5;
    cVar1 = (*(code *)param_4)(param_1,puVar2);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -5);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar2,param_2 + -5);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar2,param_2 + -5);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -5);
      }
    }
    puVar2 = FUN_00773f60(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_00774290(puVar2,param_2,param_3,param_4);
    iVar3 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_00774010(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_007743b0 @ 0x007743b0 (SporeApp(V2).c:534067) [frame]
void FUN_007743b0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  iVar2 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar2) / 0x30) < param_2) {
    iVar2 = (iVar2 - *(int *)this) / 0x30;
    uVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    local_44 = iVar2 + param_2;
    if (iVar2 + param_2 < uVar4) {
      local_44 = uVar4;
    }
    if (local_44 == 0) {
      local_48 = (undefined4 *)0x0;
    }
    else {
      local_48 = (undefined4 *)FUN_00f473d0(local_44 * 0x30,0x10,0,"Graphics",0);
    }
    iVar2 = do_move_start_54dc30(*(undefined4 **)this,param_1,local_48);
    FUN_007700e0(iVar2,param_2,param_3);
    uVar3 = do_move_start_54dc30(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(param_2 * 0x30 + iVar2));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_48;
    *(undefined4 *)((int)this + 4) = uVar3;
    *(undefined4 **)((int)this + 8) = local_48 + local_44 * 0xc;
  }
  else if (param_2 != 0) {
    local_40 = *param_3;
    uStack_3c = param_3[1];
    uStack_38 = param_3[2];
    uStack_34 = param_3[3];
    local_30 = param_3[4];
    local_2c = param_3[5];
    local_28 = param_3[6];
    local_24 = param_3[7];
    local_20 = param_3[8];
    local_1c = param_3[9];
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar4 = (iVar2 - (int)param_1) / 0x30;
    if (param_2 < uVar4) {
      FUN_00770010(&local_44,puVar1 + param_2 * -0xc,puVar1,puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x30;
      FUN_0076fa70((int)param_1,(int)(puVar1 + param_2 * -0xc),(int)puVar1);
      do_fill_54e6a0(param_1,param_1 + param_2 * 0xc,&local_40);
      return;
    }
    FUN_007700e0((int)puVar1,param_2 - uVar4,&local_40);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar4) * 0x30;
    FUN_00770010(&local_44,param_1,puVar1,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x30;
    do_fill_54e6a0(param_1,puVar1,&local_40);
    return;
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_007745d0 @ 0x007745d0 (SporeApp(V2).c:534148) [frame]
void FUN_007745d0(void *this, undefined1 *param_1, uint param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0xc8);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined1 *puVar4;
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined1 *, 0xc4)
#define local_c0 GHIDRA_FARR(undefined1, [188], 0xc0)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xb0) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0xb0;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_c8 = iVar1 + param_2;
    if (local_c8 < uVar3) {
      local_c8 = uVar3;
    }
    if (local_c8 == 0) {
      local_c4 = (void *)0x0;
    }
    else {
      local_c4 = (undefined1 *)FUN_00f473d0(local_c8 * 0xb0,0x10,0,"Graphics",0);
    }
    pvVar2 = do_move_start_54dd10(*(undefined1 **)this,param_1,local_c4);
    uninitialized_fill_n_impl_54d9b0(pvVar2,param_2,param_3);
    pvVar2 = do_move_start_54dd10(param_1,*(undefined1 **)((int)this + 4),
                          (void *)(param_2 * 0xb0 + (int)pvVar2));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined1 **)this = local_c4;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_c8 * 0xb0 + (int)local_c4);
  }
  else if (param_2 != 0) {
    sym_0cRemovedBoneChain_54d4e0(local_c0,param_3);
    local_c4 = *(undefined1 **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0xb0;
    if (uVar3 <= param_2) {
      uninitialized_fill_n_impl_54d9b0(local_c4,param_2 - uVar3,local_c0);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0xb0;
      FUN_00770140((int *)&local_c8,param_1,local_c4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0xb0;
      FUN_0076fec0(param_1,local_c4,local_c0);
      return;
    }
    puVar4 = local_c4 + param_2 * -0xb0;
    FUN_00770140((int *)&local_c8,puVar4,local_c4,(int)local_c4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0xb0;
    do_copy_54de00(param_1,puVar4,local_c4);
    FUN_0076fec0(param_1,param_1 + param_2 * 0xb0,local_c0);
    return;
  }
  return;
}
#undef local_c8
#undef local_c4
#undef local_c0

// FUN_007747c0 @ 0x007747c0 (SporeApp(V2).c:534211) [frame]
void FUN_007747c0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x30) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x30;
    uVar7 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x30,"Graphics",0);
    }
    pvVar5 = (void *)FUN_007149a0(*(undefined4 **)this,param_1,puVar4);
    FUN_0042f0a0(pvVar5,uVar3,param_3);
    uVar6 = FUN_007149a0(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar3 * 0x30 + (int)pvVar5));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 0xc;
  }
  else if (param_2 != 0) {
    FUN_0042cbf0(local_30,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x30;
    if (uVar3 < uVar7) {
      FUN_0042f020(&param_3,puVar4 + uVar3 * -0xc,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x30;
      FUN_00714f70(param_1,puVar4 + uVar3 * -0xc,puVar4);
      FUN_00714850(puVar2,puVar2 + uVar3 * 0xc,local_30);
      return;
    }
    FUN_0042f0a0(puVar4,uVar3 - uVar7,local_30);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar7) * 0x30;
    FUN_0042f020(&param_1,param_1,puVar4,*(void **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x30;
    FUN_00714850(puVar2,puVar4,local_30);
    return;
  }
  return;
}
#undef local_30

// FUN_00774980 @ 0x00774980 (SporeApp(V2).c:534277)
undefined4 * FUN_00774980(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Graphics",0);
  }
  FUN_008f05f0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_007749e0 @ 0x007749e0 (SporeApp(V2).c:534294)
void FUN_007749e0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x14;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_00774290(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      insertion_sort_54c4f0(param_1,param_1 + 0x8c,param_3);
      FUN_0076f700(param_1 + 0x8c,param_2,param_3);
      return;
    }
    insertion_sort_54c4f0(param_1,param_2,param_3);
  }
  return;
}

// FUN_00774a60 @ 0x00774a60 (SporeApp(V2).c:534320)
void FUN_00774a60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x14;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0x14) < uVar2) {
    puVar4 = FUN_00774980(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 5;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 5;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0x14;
  if (uVar2 <= uVar3) {
    uVar5 = EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(param_1,param_1 + uVar3 * 5,puVar4);
  FUN_008f05f0(&param_2,param_1 + uVar3 * 5,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00774b50 @ 0x00774b50 (SporeApp(V2).c:534356) [frame]
void FUN_00774b50(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    FUN_00707d10(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),&local_8);
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_8
#undef local_4

// FUN_00774bb0 @ 0x00774bb0 (SporeApp(V2).c:534377) [frame]
void FUN_00774bb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_40 GHIDRA_FARR(undefined4, [15], 0x40)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar2 = ((int)puVar1 - *(int *)this) / 0x30;
  if (uVar2 < param_1) {
    FUN_007743b0(this,puVar1,param_1 - uVar2,local_40);
    return;
  }
  puVar4 = (undefined4 *)(param_1 * 0x30 + *(int *)this);
  do_copy_54dca0(puVar1,puVar1,puVar4);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar4) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x30;
  return;
}
#undef local_40

// FUN_00774c30 @ 0x00774c30 (SporeApp(V2).c:534401) [frame]
void FUN_00774c30(void *this, uint param_1)
{
  GHIDRA_FRAME(0xc0);
  undefined1 *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
#define local_c0 GHIDRA_FARR(undefined1, [188], 0xc0)
  
  puVar1 = *(undefined1 **)((int)this + 4);
  uVar2 = ((int)puVar1 - *(int *)this) / 0xb0;
  if (uVar2 < param_1) {
    FUN_007745d0(this,puVar1,param_1 - uVar2,local_c0);
    return;
  }
  pvVar3 = (void *)(param_1 * 0xb0 + *(int *)this);
  do_copy_54dd50(puVar1,puVar1,pvVar3);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar1 - (int)pvVar3) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0xb0;
  return;
}
#undef local_c0

// FUN_00774cc0 @ 0x00774cc0 (SporeApp(V2).c:534425) [frame]
void FUN_00774cc0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int iVar2;
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x30) < param_1) {
    FUN_007747c0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x30,local_30);
    return;
  }
  eastl_sp_vector_allocator_erase_c87d60(this,(undefined4 *)(param_1 * 0x30 + iVar2),puVar1);
  return;
}
#undef local_30

// FUN_00774d30 @ 0x00774d30 (SporeApp(V2).c:534444) [code_label, regvars]
int * FUN_00774d30(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0xa020;
  local_4 = 0;
  FUN_00767290(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00774d90 @ 0x00774d90 (SporeApp(V2).c:534468) [code_label, regvars]
int * FUN_00774d90(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x2018;
  local_4 = 0;
  FUN_00774b50(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00774df0 @ 0x00774df0 (SporeApp(V2).c:534492) [code_label, regvars]
int * FUN_00774df0(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x3020;
  local_4 = 0;
  FUN_00774bb0(this,param_1);
  ExceptionList = local_c;
  return this;
}

// eastl_fixed_vector_fixed_vector @ 0x00774e50 (SporeApp(V2).c:534516) [code_label, regvars]
int * eastl_fixed_vector_fixed_vector(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0xb020;
  local_4 = 0;
  FUN_00774c30(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00774eb0 @ 0x00774eb0 (SporeApp(V2).c:534540) [code_label, regvars]
int * FUN_00774eb0(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x3018;
  local_4 = 0;
  FUN_00774cc0(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00774f10 @ 0x00774f10 (SporeApp(V2).c:534564) [code_label, regvars]
int * FUN_00774f10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x158;
  local_4 = 0;
  FUN_00774a60(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_00774f80 @ 0x00774f80 (SporeApp(V2).c:534588) [code_label, frame, regvars]
uint FUN_00774f80(int param_1, int param_2)
{
  GHIDRA_FRAME(0x2c0);
  extern uint LAB_0076f540();
  extern uint LAB_012136c6();
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
#define local_2bc GHIDRA_FVAR(undefined4 *, 0x2bc)
#define local_2b8 GHIDRA_FVAR(undefined4 *, 0x2b8)
#define local_2ac GHIDRA_FVAR(undefined4 *, 0x2ac)
#define local_164 GHIDRA_FVAR(undefined4 *, 0x164)
#define local_160 GHIDRA_FVAR(undefined4 *, 0x160)
#define local_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012136c6;
  local_c = ExceptionList;
  uVar2 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if ((uVar2 != (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0x8c) ||
     (uVar2 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
     uVar2 != (*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30)) / 0x14)) {
    return uVar2 & 0xffffff00;
  }
  ExceptionList = &local_c;
  FUN_00774f10(&local_2bc,*(undefined4 **)(param_1 + 0x30),*(undefined4 **)(param_1 + 0x34));
  local_4 = 0;
  FUN_00774f10(&local_164,*(undefined4 **)(param_2 + 0x30),*(undefined4 **)(param_2 + 0x34));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_007749e0(local_2bc,local_2b8,&LAB_0076f540);
  FUN_007749e0(local_164,local_160,&LAB_0076f540);
  puVar1 = (undefined4 *)(((int)local_2b8 - (int)local_2bc) / 0x14);
  iVar6 = 0;
  if (0 < (int)puVar1) {
    piVar5 = local_164 + 3;
    piVar4 = local_2bc + 1;
    do {
      puVar3 = puVar1;
      if (piVar4[-1] != piVar5[-3]) {
joined_r0x0077515e: ;
        if ((local_164 != (undefined4 *)0x0) && (local_164 != local_154)) {
          puVar3 = (undefined4 *)FUN_00f47380((int)local_164);
        }
        local_164 = puVar3;
        if ((local_2bc != (undefined4 *)0x0) && (local_2bc != local_2ac)) {
          local_164 = (undefined4 *)FUN_00f47380((int)local_2bc);
        }
LAB_00775222: ;
        ExceptionList = local_c;
        return (uint)local_164 & 0xffffff00;
      }
      if (*piVar4 != *(int *)((int)piVar4 + ((int)local_164 - (int)local_2bc))) {
        if ((local_164 != (undefined4 *)0x0) && (local_164 != local_154)) {
          local_164 = (undefined4 *)FUN_00f47380((int)local_164);
        }
        if ((local_2bc != (undefined4 *)0x0) && (local_2bc != local_2ac)) {
          uVar2 = FUN_00f47380((int)local_2bc);
          ExceptionList = local_c;
          return uVar2 & 0xffffff00;
        }
        goto LAB_00775222;
      }
      if (piVar4[1] != piVar5[-1]) {
        if ((local_164 != (undefined4 *)0x0) && (local_164 != local_154)) {
          local_164 = (undefined4 *)FUN_00f47380((int)local_164);
        }
        if ((local_2bc != (undefined4 *)0x0) && (local_2bc != local_2ac)) {
          uVar2 = FUN_00f47380((int)local_2bc);
          ExceptionList = local_c;
          return uVar2 & 0xffffff00;
        }
        goto LAB_00775222;
      }
      puVar3 = local_164;
      if (piVar4[2] != *piVar5) goto joined_r0x0077515e;
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 5;
      piVar5 = piVar5 + 5;
    } while (iVar6 < (int)puVar1);
  }
  if ((local_164 != (undefined4 *)0x0) && (local_164 != local_154)) {
    puVar1 = (undefined4 *)FUN_00f47380((int)local_164);
  }
  if ((local_2bc != (undefined4 *)0x0) && (local_2bc != local_2ac)) {
    puVar1 = (undefined4 *)FUN_00f47380((int)local_2bc);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}
#undef local_2bc
#undef local_2b8
#undef local_2ac
#undef local_164
#undef local_160
#undef local_154
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00775230 @ 0x00775230 (SporeApp(V2).c:534686) [ci_lift, code_label, frame, regvars]
void FUN_00775230_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xa080);
  extern uint LAB_012136f8();
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 *puVar33;
  void *this_00;
  undefined4 *puVar34;
  undefined4 *puVar35;
  int iVar36;
#define local_a07c GHIDRA_FVAR(int, 0xa07c)
#define local_a078 GHIDRA_FVAR(int, 0xa078)
#define local_a074 GHIDRA_FVAR(int, 0xa074)
#define local_a040 GHIDRA_FARR(int, [4], 0xa040)
#define local_a030 GHIDRA_FVAR(int, 0xa030)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_012136f8;
  local_1c = ExceptionList;
  uStack_24 = 0x775256;
  ExceptionList = &local_1c;
  pvStack_20 = this;
  FUN_00774d30(local_a040,*(uint *)((int)this + 8));
  iVar36 = 0;
  local_14 = 0;
  local_a074 = 0;
  if (0 < *(int *)((int)this + 8)) {
    local_a07c = 0;
    local_a078 = 0;
    do {
      iVar1 = *(int *)((int)this + 0x14);
      puVar33 = (undefined1 *)(*(int *)((int)this + 0x18) + local_a078);
      puVar34 = (undefined4 *)(local_a07c + local_a040[0]);
      *puVar34 = *(undefined4 *)(iVar1 + 0x10 + iVar36);
      puVar34[1] = *(undefined4 *)(iVar1 + 0x14 + iVar36);
      puVar35 = (undefined4 *)(iVar1 + iVar36);
      puVar34[2] = *(undefined4 *)(iVar1 + 0x18 + iVar36);
      uVar30 = puVar35[1];
      uVar31 = puVar35[2];
      uVar32 = puVar35[3];
      puVar34[4] = *puVar35;
      puVar34[5] = uVar30;
      puVar34[6] = uVar31;
      puVar34[7] = uVar32;
      puVar34[8] = puVar35[7];
      puVar34[9] = puVar35[8];
      puVar34[10] = puVar35[9];
      puVar34[0xb] = *(undefined4 *)(puVar33 + 0x90);
      puVar34[0xc] = *(undefined4 *)(puVar33 + 0x94);
      puVar34[0xd] = *(undefined4 *)(puVar33 + 0x98);
      *(undefined1 *)(puVar34 + 0xe) = *puVar33;
      puVar34[0xf] = *(undefined4 *)(puVar33 + 4);
      puVar34[0x10] = *(undefined4 *)(puVar33 + 8);
      puVar34[0x11] = *(undefined4 *)(puVar33 + 0xc);
      fVar2 = *(float *)(puVar33 + 0x50);
      fVar3 = *(float *)(puVar33 + 0x54);
      fVar4 = *(float *)(puVar33 + 0x58);
      fVar5 = *(float *)(puVar33 + 0x20);
      fVar6 = *(float *)(puVar33 + 0x24);
      fVar7 = *(float *)(puVar33 + 0x28);
      fVar8 = *(float *)(puVar33 + 0x2c);
      fVar9 = *(float *)(puVar33 + 0x30);
      fVar10 = *(float *)(puVar33 + 0x34);
      fVar11 = *(float *)(puVar33 + 0x38);
      fVar12 = *(float *)(puVar33 + 0x3c);
      fVar13 = *(float *)(puVar33 + 0x10);
      fVar14 = *(float *)(puVar33 + 0x14);
      fVar15 = *(float *)(puVar33 + 0x18);
      fVar16 = *(float *)(puVar33 + 0x1c);
      fVar17 = *(float *)(puVar33 + 0x60);
      fVar18 = *(float *)(puVar33 + 100);
      fVar19 = *(float *)(puVar33 + 0x68);
      fVar20 = *(float *)(puVar33 + 0x70);
      fVar21 = *(float *)(puVar33 + 0x74);
      fVar22 = *(float *)(puVar33 + 0x78);
      fVar23 = *(float *)(puVar33 + 0x80);
      local_a078 = local_a078 + 0xb0;
      fVar24 = *(float *)(puVar33 + 0x84);
      fVar25 = *(float *)(puVar33 + 0x88);
      fVar26 = *(float *)(puVar33 + 0x40);
      fVar27 = *(float *)(puVar33 + 0x44);
      fVar28 = *(float *)(puVar33 + 0x48);
      fVar29 = *(float *)(puVar33 + 0x4c);
      puVar34[0x14] = fVar13 * fVar2 + fVar5 * fVar3 + fVar9 * fVar4;
      puVar34[0x15] = fVar14 * fVar2 + fVar6 * fVar3 + fVar10 * fVar4;
      puVar34[0x16] = fVar15 * fVar2 + fVar7 * fVar3 + fVar11 * fVar4;
      puVar34[0x17] = fVar16 * fVar2 + fVar8 * fVar3 + fVar12 * fVar4;
      puVar34[0x18] = fVar13 * fVar17 + fVar5 * fVar18 + fVar9 * fVar19;
      puVar34[0x19] = fVar14 * fVar17 + fVar6 * fVar18 + fVar10 * fVar19;
      puVar34[0x1a] = fVar15 * fVar17 + fVar7 * fVar18 + fVar11 * fVar19;
      puVar34[0x1b] = fVar16 * fVar17 + fVar8 * fVar18 + fVar12 * fVar19;
      puVar34[0x1c] = fVar13 * fVar20 + fVar5 * fVar21 + fVar9 * fVar22;
      puVar34[0x1d] = fVar14 * fVar20 + fVar6 * fVar21 + fVar10 * fVar22;
      puVar34[0x1e] = fVar15 * fVar20 + fVar7 * fVar21 + fVar11 * fVar22;
      puVar34[0x1f] = fVar16 * fVar20 + fVar8 * fVar21 + fVar12 * fVar22;
      puVar34[0x20] = fVar13 * fVar23 + fVar5 * fVar24 + fVar9 * fVar25 + fVar26 * 1.0;
      puVar34[0x21] = fVar14 * fVar23 + fVar6 * fVar24 + fVar10 * fVar25 + fVar27 * 1.0;
      puVar34[0x22] = fVar15 * fVar23 + fVar7 * fVar24 + fVar11 * fVar25 + fVar28 * 1.0;
      puVar34[0x23] = fVar16 * fVar23 + fVar8 * fVar24 + fVar12 * fVar25 + fVar29 * 1.0;
      puVar34[0x24] = *(undefined4 *)(puVar33 + 0x9c);
      puVar34[0x25] = *(undefined4 *)(puVar33 + 0xa0);
      puVar34[0x26] = *(undefined4 *)(puVar33 + 0xa4);
      local_a074 = local_a074 + 1;
      local_a07c = local_a07c + 0xa0;
      iVar36 = iVar36 + 0x30;
    } while (local_a074 < *(int *)((int)this + 8));
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(0x10,"Graphics",0);
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
  if (this_00 == (void *)0x0) {
    puVar34 = (undefined4 *)0x0;
  }
  else {
    puVar34 = FUN_007003a0(this_00,local_a040[0],*(uint *)((int)this + 8));
  }
  puVar34[1] = puVar34[1] + 1;
  *param_1 = puVar34;
  if ((local_a040[0] != 0) && (local_a040[0] != local_a030)) {
    FUN_00f47380(local_a040[0]);
  }
  ExceptionList = local_1c;
  return;
}
#undef local_a07c
#undef local_a078
#undef local_a074
#undef local_a040
#undef local_a030
#undef uStack_24
#undef pvStack_20
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_007754d0 @ 0x007754d0 (SporeApp(V2).c:534849) [ci_lift, code_label, frame, regvars, reloc_const]
uint FUN_007754d0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x2030);
  extern uint LAB_0121371b();
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
#define local_2030 GHIDRA_FVAR(uint, 0x2030)
#define local_202c GHIDRA_FVAR(int *, 0x202c)
#define local_2028 GHIDRA_FVAR(uint, 0x2028)
#define local_2024 GHIDRA_FARR(int, [4], 0x2024)
#define local_2014 GHIDRA_FVAR(int, 0x2014)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121371b;
  local_c = ExceptionList;
  uStack_10 = 0x7754ef;
  ExceptionList = &local_c;
  puVar2 = (uint *)FUN_0071de40((int)param_2,1,-1,3,0xe);
  if (puVar2[1] != 0) {
    local_2028 = *puVar2;
    FUN_00774d90(local_2024,local_2028);
    local_4 = 0;
    FUN_0076fdc0(param_2,local_2024);
    local_202c = &DAT_0140e5c8;
    do {
      piVar9 = local_202c;
      iVar3 = FUN_0071ddc0(param_1,*local_202c,-1,3,0xe);
      puVar2 = (uint *)FUN_0071ddc0((int)param_2,*piVar9,-1,3,0xe);
      if ((-1 < iVar3) && (-1 < (int)puVar2)) {
        FUN_007200f0((int *)((int)puVar2 * 0x20 + 0x10 + param_2[2]));
        puVar1 = (uint *)((int)puVar2 * 0x20 + 0x10 + param_2[2]);
        iVar3 = iVar3 * 0x20 + 0x10 + *(int *)(param_1 + 8);
        iVar8 = 0;
        local_2030 = *puVar1;
        puVar2 = &local_2028;
        if ((int)*puVar1 <= (int)local_2028) {
          puVar2 = &local_2030;
        }
        local_2030 = *puVar2;
        piVar9 = local_202c;
        if (0 < (int)local_2030) {
          do {
            puVar2 = *(uint **)(local_2024[0] + iVar8 * 8);
            if (puVar2 != (uint *)0xffffffff) {
              uVar5 = *(uint *)(local_2024[0] + 4 + iVar8 * 8);
              iVar4 = (int)puVar2 * 0x8c + *(int *)(param_1 + 0x1c);
              if (*(int *)(iVar4 + 4) != 0) {
                uVar5 = *(uint *)(*(int *)(iVar4 + 4) + *(ushort *)(iVar4 + 10) * uVar5) &
                        *(uint *)(&DAT_0140e5b4 + (uint)*(ushort *)(iVar4 + 8) * 4);
              }
              puVar6 = (undefined4 *)(*(ushort *)(iVar3 + 10) * uVar5 + *(int *)(iVar3 + 4));
              puVar7 = (undefined4 *)((uint)*(ushort *)((int)puVar1 + 10) * iVar8 + puVar1[1]);
              *puVar7 = *puVar6;
              puVar7[1] = puVar6[1];
              puVar2 = (uint *)puVar6[2];
              puVar7[2] = puVar2;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)local_2030);
        }
      }
      local_202c = piVar9 + 1;
    } while ((int)local_202c < ((int)GIMG(0x140e5d4)));
    if ((local_2024[0] != 0) && (local_2024[0] != local_2014)) {
      puVar2 = (uint *)FUN_00f47380(local_2024[0]);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  ExceptionList = local_c;
  return (uint)puVar2 & 0xffffff00;
}
#undef local_2030
#undef local_202c
#undef local_2028
#undef local_2024
#undef local_2014
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007756b0 @ 0x007756b0 (SporeApp(V2).c:534934) [code_label, frame, regvars, vcall_this]
void FUN_007756b0(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01213738();
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213738;
  pvStack_c = ExceptionList;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = *(undefined2 *)(param_2 + 2);
  local_12 = *(undefined2 *)((int)param_2 + 10);
  local_10 = (int *)param_2[3];
  local_2c = 0x13;
  local_28 = 0;
  local_24 = 0xe;
  local_20 = 5;
  ExceptionList = &pvStack_c;
  if (local_10 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*local_10)((void *)(local_10));
  }
  local_4 = 0;
  FUN_0041f7d0((void *)(param_1 + 8),&local_2c);
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00775760 @ 0x00775760 (SporeApp(V2).c:534981) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00775760_ghidra(void *param_1, void *param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x114f8);
  extern uint LAB_007740f0();
  extern uint LAB_012137df();
  undefined4 stack0x00000014;
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uStack00000018;
#define piStack_114f8 GHIDRA_FVAR(int *, 0x114f8)
#define iStack_114f4 GHIDRA_FVAR(int, 0x114f4)
#define puStack_114f0 GHIDRA_FVAR(undefined4 *, 0x114f0)
#define iStack_114ec GHIDRA_FVAR(int, 0x114ec)
#define iStack_114e8 GHIDRA_FVAR(int, 0x114e8)
#define piStack_114e4 GHIDRA_FVAR(int *, 0x114e4)
#define piStack_114e0 GHIDRA_FVAR(int *, 0x114e0)
#define piStack_114dc GHIDRA_FVAR(int *, 0x114dc)
#define uStack_114d8 GHIDRA_FVAR(undefined4, 0x114d8)
#define piStack_114cc GHIDRA_FVAR(int *, 0x114cc)
#define piStack_114c8 GHIDRA_FVAR(int *, 0x114c8)
#define uStack_114c4 GHIDRA_FVAR(undefined4, 0x114c4)
#define iStack_114b8 GHIDRA_FVAR(int, 0x114b8)
#define uStack_114b4 GHIDRA_FVAR(uint, 0x114b4)
#define iStack_114b0 GHIDRA_FVAR(int, 0x114b0)
#define uStack_114ac GHIDRA_FVAR(undefined2, 0x114ac)
#define uStack_114aa GHIDRA_FVAR(undefined2, 0x114aa)
#define piStack_114a8 GHIDRA_FVAR(int *, 0x114a8)
#define piStack_114a4 GHIDRA_FVAR(int *, 0x114a4)
#define piStack_114a0 GHIDRA_FVAR(int *, 0x114a0)
#define piStack_1149c GHIDRA_FVAR(int *, 0x1149c)
#define aiStack_11490 GHIDRA_FARR(int, [4], 0x11490)
#define iStack_11480 GHIDRA_FVAR(int, 0x11480)
#define apuStack_11078 GHIDRA_FARR(undefined4 *, [4], 0x11078)
#define puStack_11068 GHIDRA_FVAR(undefined4 *, 0x11068)
#define aiStack_e060 GHIDRA_FARR(int, [4], 0xe060)
#define iStack_e050 GHIDRA_FVAR(int, 0xe050)
#define apuStack_b040 GHIDRA_FARR(undefined1 *, [4], 0xb040)
#define puStack_b030 GHIDRA_FVAR(undefined1 *, 0xb030)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  puStack_18 = &LAB_012137df;
  local_1c = ExceptionList;
  uStack_24 = 0x775786;
  if (param_1 != (void *)0x0) {
    uStack00000018 = 0x2f4e681b;
    piStack_114f8 = (int *)0x0;
    local_14 = 0;
    ExceptionList = &local_1c;
    piVar3 = (int *)FUN_0067dcd0();
    piVar4 = piStack_114f8;
    if (piStack_114f8 != (int *)0x0) {
      piStack_114f8 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &stack0x00000014,&piStack_114f8,0,0,0,0);
    if ((cVar2 != '\0') && (FUN_006ac0a0(9,piStack_114f8), piStack_114f8 != (int *)0x0)) {
      piVar4 = (int *)(**(code **)(*piStack_114f8 + 0xc))((void *)(piStack_114f8), 0x2f4e681b);
      if (piVar4 != (int *)0x0) {
        piStack_114e4 = piVar4;
        uVar5 = FUN_00757d20((int)piVar4);
        if ((char)uVar5 != '\0') {
          local_14 = 0xffffffff;
          if (piStack_114f8 != (int *)0x0) {
            (**(code **)(*piStack_114f8 + 4))((void *)(piStack_114f8));
          }
          ExceptionList = local_1c;
          return 2;
        }
        piStack_114e0 = (int *)0x0;
        piStack_114dc = (int *)0x0;
        uStack_114d8 = 0;
        piStack_114cc = (int *)0x0;
        piStack_114c8 = (int *)0x0;
        uStack_114c4 = 0;
        GHIDRA_PART(uchar, local_14, 0) = 2;
        FUN_0072fff0(piVar4);
        uVar5 = FUN_0073eb90(param_1,&piStack_114cc);
        if ((char)uVar5 == '\0') {
          GHIDRA_PART(uchar, local_14, 0) = 1;
          FUN_0041eb80((int *)&piStack_114cc);
          local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
          FUN_0041eb80((int *)&piStack_114e0);
          local_14 = 0xffffffff;
          if (piStack_114f8 != (int *)0x0) {
            (**(code **)(*piStack_114f8 + 4))((void *)(piStack_114f8));
          }
          ExceptionList = local_1c;
          return 3;
        }
        iStack_114ec = (int)piStack_114c8 - (int)piStack_114cc >> 2;
        if (iStack_114ec != (int)piStack_114dc - (int)piStack_114e0 >> 2) {
          GHIDRA_PART(uchar, local_14, 0) = 1;
          FUN_0041eb80((int *)&piStack_114cc);
          local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
          FUN_0041eb80((int *)&piStack_114e0);
          local_14 = 0xffffffff;
          if (piStack_114f8 != (int *)0x0) {
            (**(code **)(*piStack_114f8 + 4))((void *)(piStack_114f8));
          }
          ExceptionList = local_1c;
          return 4;
        }
        iStack_114f4 = 0;
        if (0 < iStack_114ec) {
          do {
            puVar9 = (undefined4 *)piStack_114e0[iStack_114f4];
            iVar8 = piStack_114cc[iStack_114f4];
            puStack_114f0 = puVar9;
            uVar5 = FUN_00774f80(iVar8,(int)puVar9);
            if ((char)uVar5 == '\0') {
LAB_00775a4b: ;
              GHIDRA_PART(uchar, local_14, 0) = 1;
              FUN_0041eb80((int *)&piStack_114cc);
              local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
              FUN_0041eb80((int *)&piStack_114e0);
              local_14 = 0xffffffff;
              if (piStack_114f8 != (int *)0x0) {
                (**(code **)(*piStack_114f8 + 4))((void *)(piStack_114f8));
              }
              ExceptionList = local_1c;
              return 5;
            }
            iVar6 = FUN_0071ddc0(iVar8,1,-1,3,0xe);
            iVar7 = FUN_0071ddc0((int)puVar9,1,-1,3,0xe);
            if ((iVar6 < 0) || (iVar7 < 0)) goto LAB_00775a4b;
            iVar7 = 0;
            iVar6 = FUN_00572b10(iVar8);
            if (0 < iVar6) {
              piVar4 = (int *)(*(int *)(iVar8 + 0x1c) + 0x44);
              do {
                if ((*piVar4 != piVar4[1]) ||
                   (uVar5 = FUN_0071dc90(puStack_114f0,iVar7), (char)uVar5 != '\0'))
                goto LAB_00775a4b;
                iVar7 = iVar7 + 1;
                piVar4 = piVar4 + 0x23;
              } while (iVar7 < iVar6);
            }
            iStack_114f4 = iStack_114f4 + 1;
            piVar4 = piStack_114e4;
          } while (iStack_114f4 < iStack_114ec);
        }
        iVar8 = FUN_0076fb10((int)piVar4);
        if ((iVar8 == 0) || (*(int *)(iVar8 + 0x10) == 0)) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(iVar8 + 0xc);
        }
        iStack_114f4 = iVar8;
        iVar6 = FUN_0073d160((int)param_1);
        iVar6 = FUN_0076fb10(iVar6);
        if ((iVar6 == 0) || (*(int *)(iVar6 + 0x10) == 0)) {
          iStack_114e8 = 0;
        }
        else {
          iStack_114e8 = *(int *)(iVar6 + 0xc);
          if (iStack_114e8 != 0) {
            puVar9 = *(undefined4 **)(iStack_114e8 + 0xc);
            goto LAB_00775ad6;
          }
        }
        puVar9 = (undefined4 *)0x0;
LAB_00775ad6: ;
        if (iVar8 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(uint *)(iStack_114f4 + 0xc);
        }
        puStack_114f0 = puVar9;
        FUN_004c0570(aiStack_11490,(uint)puVar9,0xffffffff);
        GHIDRA_PART(uchar, local_14, 0) = 3;
        FUN_00774df0(aiStack_e060,uVar10);
        GHIDRA_PART(uchar, local_14, 0) = 4;
        eastl_fixed_vector_fixed_vector(apuStack_b040,uVar10);
        GHIDRA_PART(uchar, local_14, 0) = 5;
        FUN_00774eb0(apuStack_11078,(uint)puVar9);
        iStack_114b0 = 0;
        uStack_114ac = 0x30;
        uStack_114aa = 0x30;
        piStack_114a8 = (int *)0x0;
        GHIDRA_PART(uchar, local_14, 0) = 7;
        uVar1 = (undefined1)local_14;
        GHIDRA_PART(uchar, local_14, 0) = 7;
        *param_4 = 0;
        uStack_114b4 = uVar10;
        if (iStack_114e8 != 0) {
          if (iStack_114f4 == 0) {
            GHIDRA_PART(uchar, local_14, 0) = uVar1;
            FUN_00740550(*(void **)((int)param_1 + 0xf0),apuStack_11078[0]);
          }
          else {
            iVar8 = 0;
            if (0 < (int)puVar9) {
              do {
                iStack_114b8 = *(int *)(*(int *)(iStack_114e8 + 8) + iVar8 * 4);
                iVar6 = -1;
                iVar7 = 0;
                if (0 < (int)uVar10) {
                  piVar4 = *(int **)(iStack_114f4 + 8);
                  do {
                    if (iStack_114b8 == *piVar4) {
                      iVar6 = iVar7;
                    }
                    iVar7 = iVar7 + 1;
                    piVar4 = piVar4 + 1;
                    puVar9 = puStack_114f0;
                  } while (iVar7 < (int)uVar10);
                }
                *(int *)(aiStack_11490[0] + iVar8 * 4) = iVar6;
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)puVar9);
            }
            cVar2 = FUN_0076fc20(iStack_114e8,iStack_114f4,aiStack_11490);
            if (cVar2 == '\0') {
              local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),6);
              if (piStack_114a8 != (int *)0x0) {
                (**(code **)(*piStack_114a8 + 4))((void *)(piStack_114a8));
              }
              if ((apuStack_11078[0] != (undefined4 *)0x0) && (apuStack_11078[0] != puStack_11068))
              {
                FUN_00f47380((int)apuStack_11078[0]);
              }
              if ((apuStack_b040[0] != (undefined1 *)0x0) && (apuStack_b040[0] != puStack_b030)) {
                FUN_00f47380((int)apuStack_b040[0]);
              }
              if ((aiStack_e060[0] != 0) && (aiStack_e060[0] != iStack_e050)) {
                FUN_00f47380(aiStack_e060[0]);
              }
              if ((aiStack_11490[0] != 0) && (aiStack_11490[0] != iStack_11480)) {
                FUN_00f47380(aiStack_11490[0]);
              }
              GHIDRA_PART(uchar, local_14, 0) = 1;
              FUN_0041eb80((int *)&piStack_114cc);
              local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
              FUN_0041eb80((int *)&piStack_114e0);
              local_14 = 0xffffffff;
              if (piStack_114f8 != (int *)0x0) {
                (**(code **)(*piStack_114f8 + 4))((void *)(piStack_114f8));
              }
              ExceptionList = local_1c;
              return 6;
            }
            FUN_0076fc90(iStack_114e8,aiStack_11490[0],puVar9,uVar10,aiStack_e060[0],
                         apuStack_b040[0],apuStack_11078[0]);
            FUN_0073ba50(param_1,&LAB_007740f0);
            FUN_00775230(&DAT_01630b68,param_4);
            FUN_00720070((int *)&uStack_114b4);
            piVar4 = (int *)FUN_0076fb10((int)piStack_114e4);
            FUN_00774110((int *)&uStack_114b4,*param_4,piVar4);
          }
        }
        piVar4 = (int *)0x0;
        piStack_114a4 = (int *)0x0;
        piStack_114a0 = (int *)0x0;
        piStack_1149c = (int *)0x0;
        GHIDRA_PART(uchar, local_14, 0) = 8;
        uVar1 = (undefined1)local_14;
        GHIDRA_PART(uchar, local_14, 0) = 8;
        iStack_114f4 = 0;
        if (0 < iStack_114ec) {
          do {
            puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
            if (puVar9 == (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              *puVar9 = &PTR_FUN_013ef094;
              LOCK();
              puVar9[1] = 0;
              UNLOCK();
              *puVar9 = &PTR_FUN_013eb8d0;
              puVar9[2] = 0;
              puVar9[3] = 0;
              puVar9[4] = 0;
              puVar9[7] = 0;
              puVar9[8] = 0;
              puVar9[9] = 0;
              puVar9[0xc] = 0;
              puVar9[0xd] = 0;
              puVar9[0xe] = 0;
              puVar9[0x11] = 0;
              puVar9[0x12] = 0;
              puVar9[0x13] = 0;
            }
            if (puVar9 != (undefined4 *)0x0) {
              LOCK();
              puVar9[1] = puVar9[1] + 1;
              UNLOCK();
            }
            local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),9);
            puStack_114f0 = puVar9;
            if ((iStack_114e8 == 0) ||
               (uVar5 = FUN_0073a110((int)apuStack_11078[0],piStack_114cc[iStack_114f4],puVar9),
               (char)uVar5 == '\0')) {
              if (piVar4 < piStack_1149c) {
                piStack_114a0 = piVar4 + 1;
                if (piVar4 != (int *)0x0) {
                  iVar8 = piStack_114cc[iStack_114f4];
                  *piVar4 = iVar8;
                  if (iVar8 != 0) {
                    LOCK();
                    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                    UNLOCK();
                  }
                }
              }
              else {
                FUN_00424430(&piStack_114a4,piVar4,piStack_114cc + iStack_114f4);
              }
            }
            else {
              FUN_0041ef20(&piStack_114a4,(int *)&puStack_114f0);
              puVar9 = puStack_114f0;
            }
            piVar4 = piStack_114a0;
            GHIDRA_PART(uchar, local_14, 0) = 8;
            if (puVar9 != (undefined4 *)0x0) {
              piVar3 = puVar9 + 1;
              LOCK();
              iVar8 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar8 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puVar9)((void *)(puVar9), 1);
              }
            }
            iStack_114f4 = iStack_114f4 + 1;
            uVar1 = (undefined1)local_14;
          } while (iStack_114f4 < iStack_114ec);
        }
        GHIDRA_PART(uchar, local_14, 0) = uVar1;
        iVar8 = iStack_114ec;
        iVar6 = 0;
        if (0 < iStack_114ec) {
          do {
            piVar4 = (int *)piStack_114e0[iVar6];
            FUN_007754d0(piStack_114a4[iVar6],piVar4);
            if (iStack_114b0 != 0) {
              FUN_007756b0((int)piVar4,&uStack_114b4);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar8);
        }
        iVar8 = iStack_114ec;
        iVar6 = 0;
        if (0 < iStack_114ec) {
          do {
            piVar4 = *(int **)((int)param_2 + 4);
            if (piVar4 < *(int **)((int)param_2 + 8)) {
              *(int **)((int)param_2 + 4) = piVar4 + 1;
              if (piVar4 != (int *)0x0) {
                iVar7 = piStack_114e0[iVar6];
                *piVar4 = iVar7;
                if (iVar7 != 0) {
                  LOCK();
                  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                  UNLOCK();
                }
              }
            }
            else {
              FUN_00424430(param_2,piVar4,piStack_114e0 + iVar6);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar8);
        }
        piVar4 = piStack_114e4;
        (**(code **)*piStack_114e4)((void *)(piStack_114e4));
        piVar3 = piStack_114a4;
        *param_3 = piVar4;
        local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),10);
        FUN_004243e0(piStack_114a4,piStack_114a0);
        if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
          FUN_00f47380((int)piVar3);
        }
        local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),6);
        if (piStack_114a8 != (int *)0x0) {
          (**(code **)(*piStack_114a8 + 4))((void *)(piStack_114a8));
        }
        if ((apuStack_11078[0] != (undefined4 *)0x0) && (apuStack_11078[0] != puStack_11068)) {
          FUN_00f47380((int)apuStack_11078[0]);
        }
        if ((apuStack_b040[0] != (undefined1 *)0x0) && (apuStack_b040[0] != puStack_b030)) {
          FUN_00f47380((int)apuStack_b040[0]);
        }
        if ((aiStack_e060[0] != 0) && (aiStack_e060[0] != iStack_e050)) {
          FUN_00f47380(aiStack_e060[0]);
        }
        if ((aiStack_11490[0] != 0) && (aiStack_11490[0] != iStack_11480)) {
          FUN_00f47380(aiStack_11490[0]);
        }
        local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),0xb);
        FUN_004243e0(piStack_114cc,piStack_114c8);
        if ((piStack_114cc != (int *)0x0) && (piStack_114cc[-1] != 0)) {
          FUN_00f47380((int)piStack_114cc);
        }
        local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),0xc);
        FUN_004243e0(piStack_114e0,piStack_114dc);
        if ((piStack_114e0 != (int *)0x0) && (piStack_114e0[-1] != 0)) {
          FUN_00f47380((int)piStack_114e0);
        }
        local_14 = 0xffffffff;
        if (piStack_114f8 != (int *)0x0) {
          (**(code **)(*piStack_114f8 + 4))((void *)(piStack_114f8));
        }
        ExceptionList = local_1c;
        return 0;
      }
      piStack_114e4 = (int *)0x0;
    }
    local_14 = 0xffffffff;
    if (piStack_114f8 != (int *)0x0) {
      (**(code **)(*piStack_114f8 + 4))((void *)(piStack_114f8));
    }
  }
  ExceptionList = local_1c;
  return 1;
}
#undef piStack_114f8
#undef iStack_114f4
#undef puStack_114f0
#undef iStack_114ec
#undef iStack_114e8
#undef piStack_114e4
#undef piStack_114e0
#undef piStack_114dc
#undef uStack_114d8
#undef piStack_114cc
#undef piStack_114c8
#undef uStack_114c4
#undef iStack_114b8
#undef uStack_114b4
#undef iStack_114b0
#undef uStack_114ac
#undef uStack_114aa
#undef piStack_114a8
#undef piStack_114a4
#undef piStack_114a0
#undef piStack_1149c
#undef aiStack_11490
#undef iStack_11480
#undef apuStack_11078
#undef puStack_11068
#undef aiStack_e060
#undef iStack_e050
#undef apuStack_b040
#undef puStack_b030
#undef uStack_24
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_00776320 @ 0x00776320 (SporeApp(V2).c:535519) [ci_lift, frame]
undefined4 FUN_00776320_ghidra(void *param_1, void *param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (void *)0x0) {
    iVar1 = FUN_0073d160((int)param_1);
    if (iVar1 != 0) {
      local_c = *(undefined4 *)(iVar1 + 8);
      local_8 = *(undefined4 *)(iVar1 + 0xc);
      local_4 = *(undefined4 *)(iVar1 + 0x10);
      SetKeyKind((int)&local_c,0x61,0);
      uVar2 = FUN_00775760(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007763b0 @ 0x007763b0 (SporeApp(V2).c:535544) [ci_lift]
bool FUN_007763b0_ghidra(void *param_1, void *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  
  iVar1 = FUN_00776320(param_1,param_2,param_3,param_4);
  return (bool)('\x01' - (iVar1 != 0));
}

// FUN_007763e0 @ 0x007763e0 (SporeApp(V2).c:535555)
void FUN_007763e0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1bc) = param_1;
  return;
}

// FUN_00776420 @ 0x00776420 (SporeApp(V2).c:535564)
void FUN_00776420(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x1c0) = param_1;
  *(undefined4 *)((int)this + 0x1c4) = param_2;
  return;
}

// FUN_00776440 @ 0x00776440 (SporeApp(V2).c:535574)
void FUN_00776440(int param_1)
{
  *(undefined1 *)(param_1 + 0x13a) = 0;
  return;
}

// FUN_00776450 @ 0x00776450 (SporeApp(V2).c:535583)
void FUN_00776450(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1b8) = param_1;
  return;
}

// FUN_007764a0 @ 0x007764a0 (SporeApp(V2).c:535592)
void FUN_007764a0(int param_1)
{
  *(undefined1 *)(param_1 + 0x13c) = 0;
  return;
}

// FUN_007764b0 @ 0x007764b0 (SporeApp(V2).c:535601)
undefined1 FUN_007764b0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x174);
}

// FUN_007764c0 @ 0x007764c0 (SporeApp(V2).c:535609)
void FUN_007764c0(void *this, undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)((int)this + 0x120) = *param_2;
  *(undefined4 *)((int)this + 0x124) = uVar1;
  *(undefined4 *)((int)this + 0x128) = uVar2;
  *(undefined4 *)((int)this + 300) = param_3;
  return;
}

// FUN_00776520 @ 0x00776520 (SporeApp(V2).c:535626)
void FUN_00776520(void *this, undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)((int)this + 300) = *param_2;
  *(undefined4 *)((int)this + 0x130) = uVar1;
  *(undefined4 *)((int)this + 0x134) = uVar2;
  *(undefined4 *)((int)this + 0x138) = param_3;
  return;
}

// FUN_00776590 @ 0x00776590 (SporeApp(V2).c:535643)
void FUN_00776590(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0140e670;
  param_1[2] = &PTR_LAB_0140e660;
  if (param_1[0x5d] != 0) {
    piVar2 = (int *)(param_1[0x5d] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  FUN_0070f520((int *)param_1[0x58],(int *)param_1[0x59]);
  iVar1 = param_1[0x58];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007611f0(param_1[0x51],param_1[0x52]);
  param_1[0x53] = 0;
  if (1 < (uint)param_1[0x52]) {
    FUN_00f47380(param_1[0x51]);
  }
  iVar1 = param_1[0x43];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00776680 @ 0x00776680 (SporeApp(V2).c:535692)
void FUN_00776680(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0140e698;
  param_1[2] = &PTR_LAB_0140e688;
  FUN_0070f520((int *)param_1[0x58],(int *)param_1[0x59]);
  iVar1 = param_1[0x58];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007611f0(param_1[0x51],param_1[0x52]);
  param_1[0x53] = 0;
  if (1 < (uint)param_1[0x52]) {
    FUN_00f47380(param_1[0x51]);
  }
  iVar1 = param_1[0x43];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00776730 @ 0x00776730 (SporeApp(V2).c:535720) [code_label, regvars]
undefined4 * FUN_00776730(undefined4 *param_1)
{
  extern uint LAB_01213871();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213871;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  local_4 = 1;
  *param_1 = &PTR_FUN_0140e670;
  param_1[2] = &PTR_LAB_0140e660;
  FUN_0077d170(param_1 + 3);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = DAT_01539bc8;
  param_1[0x49] = DAT_01539bcc;
  param_1[0x4a] = DAT_01539bd0;
  param_1[0x4b] = DAT_01539bd4;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x13a) = 0;
  *(undefined1 *)((int)param_1 + 0x13b) = 0;
  param_1[0x4f] = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  param_1[0x54] = 0x3f800000;
  param_1[0x55] = 0x40000000;
  param_1[0x52] = 1;
  param_1[0x51] = &DAT_0154df28;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  *(undefined2 *)((int)param_1 + 0x17a) = 0;
  param_1[0x5f] = DAT_01630eb8;
  param_1[0x60] = DAT_01630ebc;
  param_1[0x61] = DAT_01630ec0;
  param_1[0x62] = 0x3f800000;
  FUN_0041cb40(param_1 + 99,(undefined4 *)&DAT_01630ff4);
  param_1[0x6e] = 0x3f800000;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0xffffffff;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00776900 @ 0x00776900 (SporeApp(V2).c:535778)
undefined4 * FUN_00776900(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00776590(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00776920 @ 0x00776920 (SporeApp(V2).c:535790) [code_label, regvars]
undefined4 * FUN_00776920(undefined4 *param_1)
{
  extern uint LAB_01213871();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213871;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  local_4 = 1;
  *param_1 = &PTR_FUN_0140e698;
  param_1[2] = &PTR_LAB_0140e688;
  FUN_0077d170(param_1 + 3);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x4a) = 0;
  param_1[0x4b] = 0x3f800000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  *(undefined1 *)((int)param_1 + 0x13d) = 0;
  param_1[0x54] = 0x3f800000;
  param_1[0x55] = 0x40000000;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x52] = 1;
  param_1[0x51] = &DAT_0154df28;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00776a40 @ 0x00776a40 (SporeApp(V2).c:535836)
undefined4 * FUN_00776a40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00776680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00776a60 @ 0x00776a60 (SporeApp(V2).c:535848) [frame, vcall_this]
void FUN_00776a60(void *this, undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x68);
  ushort uVar1;
  ushort uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (*(char *)((int)this + 0x13a) != '\0') {
    FUN_007c50b0(*(void **)((int)this + 0x13c),(float *)*param_2,'\0','\0');
    if ((*(float *)((int)this + 0x188) != 1.0) || ((*(byte *)((int)this + 0x178) & 6) != 0)) {
      local_34 = DAT_01630df8;
      local_30 = DAT_01630dfc;
      local_38[0] = 0;
      local_38[1] = 0;
      local_2c = DAT_01630e00;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,&DAT_01630f38);
      FUN_007c40f0(*(void **)((int)this + 0x13c),local_38);
      FUN_0040cd80(local_38,(ushort *)((int)this + 0x178));
      FUN_007c4d00(*(void **)((int)this + 0x13c),local_38);
    }
    uVar1 = *(ushort *)((int)this + 0x138);
    iVar7 = 0;
    pvVar3 = *(void **)(*(int *)(*(int *)((int)this + 0x10c) + (uint)uVar1 * 4) + 4);
    if (uVar1 == 5) {
      if (((uint)*(byte **)((int)this + 0x130) & *(uint *)((int)this + 0x134)) != 0xffffffff) {
        if ((*(byte **)((int)this + 0x130) == &BYTE_011330cf) && (*(uint *)((int)this + 0x134) == 0)
           ) {
          iVar7 = (**(code **)(**(int **)((int)this + 0x1b4) + 0x88))((void *)(*(int *)((int)this + 0x1b4)));
        }
        else {
          piVar5 = (int *)FUN_006f6630((void *)((int)this + 0x140),(uint *)((int)this + 0x130));
          iVar7 = **(int **)(*(int *)((int)this + 0x160) + *piVar5 * 4);
          if (iVar7 == 0) {
            return;
          }
        }
      }
    }
    else if (uVar1 == 4) {
      puVar4 = *(undefined4 **)((int)this + 0x174);
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      if ((*(byte *)(puVar4 + 1) & 1) == 0) {
        return;
      }
      iVar7 = FUN_0046f260(puVar4);
      uVar1 = *(ushort *)(iVar7 + 0xc);
      uVar2 = *(ushort *)(iVar7 + 0xe);
      FUN_00409930(local_38);
      FUN_005aa530(local_38);
      param_2 = (undefined4 *)0x0;
      local_64 = 50.0;
      if (*(int *)((int)this + 0x1bc) != -1) {
        if (*(int *)((int)this + 0x1bc) == 2) {
          local_64 = 80.0;
        }
        else {
          FUN_007c40f0(*(void **)((int)this + 0x13c),local_38);
          fVar8 = FUN_0040ae50();
          param_2 = (undefined4 *)ghidra_f2p((float)fVar8);
          if (*(int *)((int)this + 0x1bc) == 0) {
            fVar9 = (2338.0 - (ghidra_p2f((void *)(param_2)) - 300.0)) * 0.000427716;
            if (fVar9 <= 0.0) {
              fVar9 = 0.0;
            }
            if (1.0 <= fVar9) {
              fVar9 = 1.0;
            }
            local_64 = fVar9 * -15.0 + 60.0;
            param_2 = (undefined4 *)0x3e4ccccd;
          }
          else if (*(int *)((int)this + 0x1bc) == 1) {
            param_2 = (undefined4 *)ghidra_f2p(((2190.0 - (ghidra_p2f((void *)(param_2)) - 10.0)) * 0.000456621));
            if (ghidra_p2f((void *)(param_2)) <= 0.0) {
              param_2 = (undefined4 *)0x0;
            }
            if (1.0 <= ghidra_p2f((void *)(param_2))) {
              param_2 = (undefined4 *)0x3f800000;
            }
            local_64 = ghidra_p2f((void *)(param_2)) * -10.0 + 80.0;
          }
        }
      }
      FUN_0077ca20((void *)((int)this + 0xc),0,*(float *)((int)this + 0x1b8),local_64,ghidra_p2f((void *)(param_2))
                   ,0.0);
      FUN_0077ca20((void *)((int)this + 0xc),2,(float)uVar1,(float)uVar2,1.0 / (float)uVar1,
                   1.0 / (float)uVar2);
    }
    uVar6 = FUN_007c4fd0(*(void **)((int)this + 0x13c));
    if ((char)uVar6 != '\0') {
      FUN_011ee580(pvVar3);
      if (iVar7 != 0) {
        FUN_011f1280(0,iVar7);
        DAT_016f8b00 = DAT_016f8b00 | 1;
      }
      FUN_00761f90(pvVar3,(float *)((int)this + 0x120),param_3);
      FUN_007c3c10();
    }
  }
  return;
}
#undef local_64
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00776f40 @ 0x00776f40 (SporeApp(V2).c:536018) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00776f40_ghidra(int param_1)
{
  extern uint LAB_01212aea();
  undefined4 uVar1;
  int iVar2;
  void *this;
  int *piVar3;
  void *unaff_EDI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  SP_Renderer();
  *(undefined4 *)(param_1 + 0x120) = DAT_01539bc8;
  *(undefined4 *)(param_1 + 0x124) = DAT_01539bcc;
  *(undefined4 *)(param_1 + 0x128) = DAT_01539bd0;
  *(undefined4 *)(param_1 + 300) = DAT_01539bd4;
  *(undefined1 *)(param_1 + 0x13a) = 0;
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x134) = 0xffffffff;
  uVar1 = FUN_0067dda0();
  *(undefined4 *)(param_1 + 0x1b0) = uVar1;
  uVar1 = FUN_0067dd40();
  *(undefined4 *)(param_1 + 0x1b4) = uVar1;
  iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  local_4 = 0;
  if (iVar2 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)FUN_007c3f70(iVar2);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x13c) = this;
  SP_cViewer_Init(this,'\0');
  FUN_00758ee0((undefined4 *)(param_1 + 0x10c),10);
  piVar3 = (int *)FUN_0067dd70();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 10,&DAT_01631058,*(undefined4 *)(param_1 + 0x10c));
  piVar3 = (int *)SP_MessageServer();
  uVar1 = 0;
  if (piVar3 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), param_1 + 8,0x692ea61);
  }
  ExceptionList = unaff_EDI;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00777060 @ 0x00777060 (SporeApp(V2).c:536072) [vcall_this]
undefined4 FUN_00777060(int param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x692ea61,0xffffd8f1);
  }
  piVar2 = *(int **)(param_1 + 0x164);
  piVar1 = *(int **)(param_1 + 0x160);
  piVar3 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x164));
  *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  if (*(int *)(param_1 + 0x13c) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 0x13c));
    iVar5 = *(int *)(param_1 + 0x13c);
    if (iVar5 != 0) {
      FUN_007c4000(iVar5);
      FUN_00f47380(iVar5);
    }
  }
  _Src = *(void **)(param_1 + 0x110);
  _Dst = *(void **)(param_1 + 0x10c);
  pvVar4 = memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + ((int)_Src - (int)_Dst >> 2) * -4;
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}

// FUN_007771f0 @ 0x007771f0 (SporeApp(V2).c:536115) [vcall_this]
undefined4 FUN_007771f0(int param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x692ea61,0xffffd8f1);
  }
  piVar2 = *(int **)(param_1 + 0x160);
  piVar1 = *(int **)(param_1 + 0x164);
  piVar3 = (int *)FUN_006f43e0(piVar1,piVar1,piVar2);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x164));
  *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + ((int)piVar1 - (int)piVar2 >> 2) * -4;
  _Src = *(void **)(param_1 + 0x110);
  _Dst = *(void **)(param_1 + 0x10c);
  pvVar4 = memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + ((int)_Src - (int)_Dst >> 2) * -4;
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}

// FUN_00777290 @ 0x00777290 (SporeApp(V2).c:536150) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00777290_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012146d8();
  undefined4 stack0xffffffe4;
  int iVar1;
  int *piVar2;
  int iVar3;
  void *unaff_ESI;
  int unaff_EDI;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146d8;
  local_c = ExceptionList;
  if ((param_1 & param_2) == 0xffffffff) {
    return 0xffffff00;
  }
  local_4 = 0;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,param_2,0);
  if (iVar3 != 0) {
    FUN_00576650(&stack0xffffffe4,iVar3);
    piVar2 = *(int **)((int)this + 0x164);
    if (piVar2 < *(int **)((int)this + 0x168)) {
      *(int **)((int)this + 0x164) = piVar2 + 1;
      if ((piVar2 != (int *)0x0) && (*piVar2 = unaff_EDI, unaff_EDI != 0)) {
        LOCK();
        *(int *)(unaff_EDI + 8) = *(int *)(unaff_EDI + 8) + 1;
        UNLOCK();
      }
    }
    else {
      FUN_00425a80((int *)((int)this + 0x160),piVar2,(int *)&stack0xffffffe4);
    }
    iVar3 = *(int *)((int)this + 0x164);
    iVar1 = *(int *)((int)this + 0x160);
    piVar2 = (int *)FUN_006f6630((void *)((int)this + 0x140),(uint *)&puStack_8);
    *piVar2 = (iVar3 - iVar1 >> 2) + -1;
    if (unaff_EDI != 0) {
      piVar2 = (int *)(unaff_EDI + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar3 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar3 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    ExceptionList = unaff_ESI;
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  ExceptionList = unaff_ESI;
  return 0;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007773c0 @ 0x007773c0 (SporeApp(V2).c:536218) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_007773c0_ghidra(void *this, int param_1, byte *param_2, uint param_3, int *param_4)
{
  extern uint LAB_01214258();
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_3;
  pbVar2 = param_2;
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214258;
  local_c = ExceptionList;
  uVar5 = param_1 + 1;
  ExceptionList = &local_c;
  *param_4 = uVar5;
  if ((3 < param_1) && (param_1 < 6)) {
    *(short *)((int)this + 0x138) = (short)param_1;
    *(undefined1 *)((int)this + 0x13a) = 1;
    if (((uint)param_2 & param_3) == 0xffffffff) {
      iVar6 = (**(code **)(**(int **)((int)this + 0x1b4) + 0x88))((void *)(*(int *)((int)this + 0x1b4)));
      if ((iVar6 == 0) || (iVar1 != 5)) {
        *(undefined4 *)((int)this + 0x130) = 0xffffffff;
        *(undefined4 *)((int)this + 0x134) = 0xffffffff;
        ExceptionList = local_c;
        return 0xffffff01;
      }
      *(byte **)((int)this + 0x130) = &BYTE_011330cf;
      *(undefined4 *)((int)this + 0x134) = 0;
LAB_0077755b: ;
      *(undefined1 *)((int)this + 0x13a) = 1;
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)iVar6 >> 8),1);
    }
    if (param_1 == 4) {
      param_1 = 0;
      local_4 = 0;
      if ((param_2 != &DAT_01677f2a) || (param_3 != 0)) {
        uVar4 = FUN_006f44c0(param_2,param_3);
        if ((char)uVar4 == '\0') {
          uVar5 = FUN_00576620(&param_1);
          goto LAB_0077748a;
        }
        FUN_00576650((void *)((int)this + 0x174),param_1);
      }
      *(undefined1 *)((int)this + 0x13a) = 1;
      uVar4 = FUN_00576620(&param_1);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (param_1 == 5) {
      if ((param_2 == &BYTE_011330cf) && (param_3 == 0)) {
        *(byte **)((int)this + 0x130) = &BYTE_011330cf;
        *(undefined4 *)((int)this + 0x134) = 0;
        iVar6 = (**(code **)(**(int **)((int)this + 0x1b4) + 0x3c))((void *)(*(int *)((int)this + 0x1b4)));
        if ((char)iVar6 != '\0') {
          *(undefined1 *)((int)this + 0x13b) = 1;
          *(undefined1 *)((int)this + 0x13a) = 0;
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)iVar6 >> 8),1);
        }
        goto LAB_0077755b;
      }
      uVar5 = FUN_00777290(this,(uint)param_2,param_3);
      if ((char)uVar5 != '\0') {
        *(byte **)((int)this + 0x130) = pbVar2;
        *(uint *)((int)this + 0x134) = uVar3;
        *(undefined1 *)((int)this + 0x13a) = 1;
        ExceptionList = local_c;
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
    }
  }
LAB_0077748a: ;
  ExceptionList = local_c;
  return uVar5 & 0xffffff00;
}

// FUN_007775a0 @ 0x007775a0 (SporeApp(V2).c:536304) [ci_lift, vcall_this]
undefined4 FUN_007775a0_ghidra(void *this, int param_1, byte *param_2, uint param_3, int *param_4)
{
  undefined4 uVar1;
  uint3 uVar2;
  
  *param_4 = param_1 + 1;
  switch(param_1) {
  case 0: ;
  case 1: ;
  case 2: ;
  case 3: ;
    *(short *)((int)this + 0x128) = (short)param_1;
    *(undefined1 *)((int)this + 0x13c) = 1;
    break;
  default: ;
    *(undefined2 *)((int)this + 0x128) = 1;
    *(undefined1 *)((int)this + 0x13c) = 1;
    break;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    *(short *)((int)this + 0x128) = (short)param_1 + -6;
    *(undefined1 *)((int)this + 0x13c) = 1;
    *(undefined1 *)((int)this + 0x174) = 1;
    goto LAB_0077760a;
  }
  *(undefined1 *)((int)this + 0x174) = 0;
LAB_0077760a: ;
  uVar1 = 0xffffffff;
  if (((uint)param_2 & param_3) == 0xffffffff) {
    *(undefined4 *)((int)this + 0x120) = 0xffffffff;
    *(undefined4 *)((int)this + 0x124) = 0xffffffff;
  }
  else {
    if ((param_2 != &BYTE_011330cf) || (param_3 != 0)) {
      uVar1 = FUN_00777290(this,(uint)param_2,param_3);
      uVar2 = (uint3)((uint)uVar1 >> 8);
      if ((char)uVar1 != '\0') {
        *(byte **)((int)this + 0x120) = param_2;
        *(uint *)((int)this + 0x124) = param_3;
        return CONCAT31(uVar2,1);
      }
      return (uint)uVar2 << 8;
    }
    *(byte **)((int)this + 0x120) = &BYTE_011330cf;
    *(undefined4 *)((int)this + 0x124) = 0;
    uVar1 = (**(code **)(**(int **)((int)this + 0x17c) + 0x3c))((void *)(*(int *)((int)this + 0x17c)));
    if ((char)uVar1 != '\0') {
      *(undefined1 *)((int)this + 0x13c) = 0;
      *(undefined1 *)((int)this + 0x13d) = 1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_007776c0 @ 0x007776c0 (SporeApp(V2).c:536364)
undefined * FUN_007776c0(uint param_1)
{
  DAT_01539ebd = (char)param_1;
  DAT_01539ebb = (char)(param_1 >> 8) + '0';
  if ((param_1 & 0xff) < 10) {
    DAT_01539ebd = DAT_01539ebd + '0';
  }
  return &DAT_01539eb8;
}

// FUN_007776f0 @ 0x007776f0 (SporeApp(V2).c:536377)
undefined * FUN_007776f0(uint param_1)
{
  DAT_01539ec5 = (char)param_1;
  DAT_01539ec3 = (char)(param_1 >> 8) + '0';
  if ((param_1 & 0xff) < 10) {
    DAT_01539ec5 = DAT_01539ec5 + '0';
  }
  return &DAT_01539ec0;
}

// FUN_00777720 @ 0x00777720 (SporeApp(V2).c:536390) [vcall_this_explicit]
void FUN_00777720(int *param_1, undefined4 param_2, undefined4 param_3)
{
  (**(code **)(*param_1 + 0x10))(param_1,param_3,&param_2);
  return;
}

// FUN_00777740 @ 0x00777740 (SporeApp(V2).c:536399) [vcall_this_explicit]
undefined4 FUN_00777740(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x10))(param_1,0,&param_1);
  return uVar1;
}

// FUN_00777760 @ 0x00777760 (SporeApp(V2).c:536411) [frame, regvars]
undefined4 FUN_00777760(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  undefined3 extraout_var;
  int *piVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_8 = *(int **)this;
  local_4 = *(int **)((int)this + 8);
  local_c = *(uint *)((int)this + 4);
  if (*(ushort *)((int)this + 0xe) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(ushort *)((int)this + 0xe) | 0xfffe0000);
  }
  if (*(ushort *)((int)this + 0x12) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*(ushort *)((int)this + 0x12) | 0xffff0000);
  }
  FUN_0093aa70(param_1,&local_c,1,0);
  param_1 = local_8;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = local_4;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = piVar2;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = piVar3;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0x44);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  return CONCAT31(extraout_var,1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00777840 @ 0x00777840 (SporeApp(V2).c:536454) [ci_lift, code_label, frame, regvars, stackref]
bool FUN_00777840_ghidra(undefined4 *param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01218738();
  undefined4 stack0x00000000;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *_Dst;
  uint uVar4;
  undefined *puVar5;
#define local_34 GHIDRA_FARR(undefined2, [2], 0x34)
#define local_30 GHIDRA_FARR(undefined2, [2], 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0093a780(param_2,&local_28,1,0);
  FUN_0093a780(param_2,&local_24,1,0);
  FUN_0093a780(param_2,&local_2c,1,0);
  FUN_0093a780(param_2,(uint *)local_30,1,0);
  FUN_0093a780(param_2,(uint *)local_34,1,0);
  local_20 = param_1 + 0x11;
  FUN_0093a780(param_2,local_20,1,0);
  uVar2 = param_3;
  puVar3 = (undefined4 *)FUN_011fa000(param_3);
  if (puVar3 != (undefined4 *)0x0) {
    if (puVar3 != param_1) {
      puVar3[0xf] = puVar3[0xf] + 1;
    }
    FUN_011fa050(uVar2);
  }
  iVar1 = param_1[0xf];
  FUN_011f4440(param_1,uVar2,local_24,local_28,local_2c,local_30[0],local_30[0],local_34[0],
               local_34[0]);
  if (0 < iVar1) {
    param_1[0xf] = param_1[0xf] + iVar1;
  }
  if ((*local_20 & 0x10) != 0) {
    FUN_0093a780(param_2,&param_3,1,0);
    uVar2 = param_3;
    uVar4 = param_3 + 1;
    if (uVar4 < 2) {
      _Dst = &_Src_01667bac;
      puVar5 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar4,"Graphics",0);
      puVar5 = _Dst + uVar4;
    }
    local_1c = _Dst;
    local_14 = puVar5;
    memset(_Dst,0x20,uVar2);
    local_18 = _Dst + uVar2;
    *local_18 = 0;
    local_4 = 0;
    FUN_0093a6c0(param_2,_Dst,(int)local_18 - (int)_Dst);
    if ((1 < (int)puVar5 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  ExceptionList = local_c;
  return &stack0x00000000 == (undefined1 *)0x0;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007779e0 @ 0x007779e0 (SporeApp(V2).c:536530) [ci_lift, unknown_ret]
undefined4 FUN_007779e0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)this + 4);
  uVar2 = *(undefined4 *)((int)this + 8);
  uVar3 = *(undefined4 *)((int)this + 0xc);
  *param_1 = *(undefined4 *)this;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar1 = *(undefined4 *)((int)this + 0x14);
  uVar2 = *(undefined4 *)((int)this + 0x18);
  uVar3 = *(undefined4 *)((int)this + 0x1c);
  param_1[4] = *(undefined4 *)((int)this + 0x10);
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar1 = *(undefined4 *)((int)this + 0x24);
  uVar2 = *(undefined4 *)((int)this + 0x28);
  uVar3 = *(undefined4 *)((int)this + 0x2c);
  param_1[8] = *(undefined4 *)((int)this + 0x20);
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  uVar1 = *(undefined4 *)((int)this + 0x34);
  uVar2 = *(undefined4 *)((int)this + 0x38);
  uVar3 = *(undefined4 *)((int)this + 0x3c);
  param_1[0xc] = *(undefined4 *)((int)this + 0x30);
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00777a10 @ 0x00777a10 (SporeApp(V2).c:536570)
#undef DAT_016f65a0
#undef DAT_016f65b4
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f65b4 (*(int * *)GIMG(0x16f65b4))
int FUN_00777a10(void)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  
  pvVar2 = DAT_016f65a0;
  iVar1 = *DAT_016f65b4;
  if ((*(uint *)((int)DAT_016f65a0 + 0x10) & 0x8000) != 0) {
    uVar3 = rw_graphics_VertexDescriptor_D3D9GetElementIndexFromType(DAT_016f65a0,0xf);
    iVar4 = *(byte *)((int)pvVar2 + (uVar3 + 2) * 0xc + 4) + 1;
    if (iVar1 <= iVar4) {
      iVar4 = iVar1;
    }
    return iVar4;
  }
  return 1;
}
#undef DAT_016f65a0
#undef DAT_016f65b4
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f65b4 (*(int *)GIMG(0x16f65b4))

// FUN_00777a60 @ 0x00777a60 (SporeApp(V2).c:536593)
void FUN_00777a60(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 * 0x10 + 0x18 + (int)this);
  *pbVar1 = *pbVar1 | 1;
  *(undefined1 *)((int)this + param_1 * 0x10 + 0x19) = param_2;
  return;
}

// FUN_00777a80 @ 0x00777a80 (SporeApp(V2).c:536606)
void FUN_00777a80(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 * 0x10 + 0x18 + (int)this);
  *pbVar1 = *pbVar1 | 2;
  *(undefined1 *)((int)this + param_1 * 0x10 + 0x1a) = param_2;
  return;
}

// FUN_00777aa0 @ 0x00777aa0 (SporeApp(V2).c:536619)
void FUN_00777aa0(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 * 0x10 + 0x18 + (int)this);
  *pbVar1 = *pbVar1 | 4;
  *(undefined1 *)((int)this + param_1 * 0x10 + 0x1b) = param_2;
  return;
}

// FUN_00777ac0 @ 0x00777ac0 (SporeApp(V2).c:536632)
void FUN_00777ac0(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 * 0x10 + 0x18 + (int)this);
  *pbVar1 = *pbVar1 | 8;
  *(undefined1 *)((int)this + param_1 * 0x10 + 0x1c) = param_2;
  return;
}

// FUN_00777ae0 @ 0x00777ae0 (SporeApp(V2).c:536645) [ci_lift, unknown_ret]
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
undefined4 FUN_00777ae0_ghidra(uint param_1_, int param_2, int param_3_)
{
  ushort param_1 = (ushort)param_1_;
  char param_3 = (char)param_3_;
  int iVar1;
  
  iVar1 = (&DAT_016f65a8)[param_1];
  if ((iVar1 != param_2) || (param_3 != '\0')) {
    if (0 < DAT_01632bf0) {
      *(ushort *)(&DAT_016312f0 + DAT_01632bf0 * 8) = param_1;
      *(int *)(&DAT_016312f4 + DAT_01632bf0 * 8) = iVar1;
      DAT_01632bf0 = DAT_01632bf0 + 1;
    }
    (&DAT_016f65a8)[param_1] = param_2;
    (&DAT_016f89f8)[param_1 >> 5] = (&DAT_016f89f8)[param_1 >> 5] | 1 << ((byte)param_1 & 0x1f);
    DAT_016f9110 = DAT_016f9110 | 8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_00777b50 @ 0x00777b50 (SporeApp(V2).c:536666)
void FUN_00777b50(int param_1)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  if ((0 < DAT_01632bf0) && (uVar2 = *(uint *)(param_1 + 8), (uVar2 & 8) != 0)) {
    puVar3 = (ushort *)(param_1 + 0x2bU & 0xfffffff0);
    if ((uVar2 & 1) != 0) {
      puVar3 = puVar3 + 0x20;
    }
    if ((uVar2 & 0x100000) != 0) {
      puVar3 = puVar3 + (puVar3[6] + 2) * 6;
    }
    uVar1 = *puVar3;
    while (uVar1 != 0) {
      if (puVar3[2] == 0) {
        puVar4 = puVar3 + 6;
      }
      else {
        puVar4 = (ushort *)((int)puVar3 + (uint)puVar3[1] + puVar3[2] + 8);
      }
      *(ushort *)(&DAT_016312f0 + DAT_01632bf0 * 8) = uVar1;
      *(undefined4 *)(&DAT_016312f4 + DAT_01632bf0 * 8) = (&DAT_016f65a8)[*puVar3];
      DAT_01632bf0 = DAT_01632bf0 + 1;
      puVar3 = puVar4;
      uVar1 = *puVar4;
    }
  }
  return;
}

// FUN_00777bf0 @ 0x00777bf0 (SporeApp(V2).c:536702)
void FUN_00777bf0(void)
{
  *(undefined2 *)(&DAT_016312f0 + DAT_01632bf0 * 8) = 0;
  *(undefined4 *)(&DAT_016312f4 + DAT_01632bf0 * 8) = 0;
  DAT_01632bf0 = DAT_01632bf0 + 1;
  return;
}

// FUN_00777c10 @ 0x00777c10 (SporeApp(V2).c:536713)
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_00777c10(void)
{
  int iVar1;
  ushort uVar2;
  
  DAT_01632bf0 = DAT_01632bf0 + -1;
  iVar1 = DAT_01632bf0 * 8;
  uVar2 = *(ushort *)(&DAT_016312f0 + iVar1);
  while (uVar2 != 0) {
    (&DAT_016f65a8)[uVar2] = *(undefined4 *)(&DAT_016312f4 + iVar1);
    DAT_01632bf0 = DAT_01632bf0 + -1;
    (&DAT_016f89f8)[uVar2 >> 5] = (&DAT_016f89f8)[uVar2 >> 5] | 1 << ((byte)uVar2 & 0x1f);
    iVar1 = DAT_01632bf0 * 8;
    DAT_016f9110 = DAT_016f9110 | 8;
    uVar2 = *(ushort *)(&DAT_016312f0 + iVar1);
  }
  return;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_00777c90 @ 0x00777c90 (SporeApp(V2).c:536735)
undefined4 FUN_00777c90(void)
{
  if ((0 < DAT_01632bf0) && (*(short *)(&DAT_016312e8 + DAT_01632bf0 * 8) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_00777f80 @ 0x00777f80 (SporeApp(V2).c:536746) [frame, vcall_this, vcall_this_explicit]
void FUN_00777f80(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  float10 fVar1;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  if (DAT_016f6ec8 != (float *)0x0) {
    local_30 = *DAT_016f6ec8;
    fVar1 = (float10)fsin((float10)local_30);
    local_20 = local_30 * 0.0034999999;
    local_1c = local_30 * 0.0045;
    local_18 = local_30 * 0.0064999997;
    local_14 = local_30 * 0.0055;
    local_2c = (float)fVar1;
    local_28 = (float)((float10)0.25 * fVar1 + (float10)0.5);
    local_24 = (float)((fVar1 + (float10)1.0) * (float10)0.5);
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_30,2);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00778050 @ 0x00778050 (SporeApp(V2).c:536780)
void * FUN_00778050(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  return (&_Dst_01631ef0)[param_1];
}

// FUN_00778060 @ 0x00778060
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar23 = divps(auVar46,auVar24); */
undefined4 FUN_00778060_ghidra(float *param_1, float *param_2, uint param_3)
{
  ghidra_unimplemented("FUN_00778060_ghidra");
  return (undefined4)0;
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float local_e0;
  float local_d0;
  float local_b0;
  float local_a0;
  float local_90;
  float local_80;
  float local_70;
  float local_60;
  float local_50;
  float local_40;
  float local_30;
  float local_20;
  
  if ((param_3 & 4) != 0) {
    fVar30 = param_2[1];
    fVar1 = param_2[2];
    fVar2 = param_2[3];
    *param_1 = *param_2;
    param_1[1] = fVar30;
    param_1[2] = fVar1;
    param_1[3] = fVar2;
    fVar30 = param_2[5];
    fVar1 = param_2[6];
    fVar2 = param_2[7];
    param_1[4] = param_2[4];
    param_1[5] = fVar30;
    param_1[6] = fVar1;
    param_1[7] = fVar2;
    fVar30 = param_2[9];
    fVar1 = param_2[10];
    fVar2 = param_2[0xb];
    param_1[8] = param_2[8];
    param_1[9] = fVar30;
    param_1[10] = fVar1;
    param_1[0xb] = fVar2;
    fVar30 = param_2[0xd];
    fVar1 = param_2[0xe];
    fVar2 = param_2[0xf];
    param_1[0xc] = param_2[0xc];
    param_1[0xd] = fVar30;
    param_1[0xe] = fVar1;
    param_1[0xf] = fVar2;
    return;
  }
  if ((char)(param_3 & 3) == '\x03') {
    fVar30 = param_2[4];
    fVar1 = param_2[8];
    *param_1 = *param_2;
    param_1[1] = fVar30;
    param_1[2] = fVar1;
    param_1[3] = fVar1;
    fVar30 = param_2[5];
    fVar1 = param_2[8];
    fVar2 = param_2[9];
    param_1[4] = param_2[1];
    param_1[5] = fVar30;
    param_1[6] = fVar2;
    param_1[7] = fVar1;
    fVar30 = param_2[6];
    fVar1 = param_2[8];
    fVar2 = param_2[10];
    param_1[8] = param_2[2];
    param_1[9] = fVar30;
    param_1[10] = fVar2;
    param_1[0xb] = fVar1;
    param_1[0xc] = 0.0 - (*param_2 * param_2[0xc] + param_2[1] * param_2[0xd] +
                         param_2[2] * param_2[0xe]);
    param_1[0xd] = param_1[0xd];
    param_1[0xe] = param_1[0xe];
    param_1[0xf] = param_1[0xf];
    fVar30 = param_2[0xc];
    fVar4 = param_2[0xd];
    fVar1 = param_2[4];
    fVar2 = param_2[5];
    fVar3 = param_2[0xe];
    fVar5 = param_2[6];
    param_1[0xc] = param_1[0xc];
    param_1[0xd] = 0.0 - (fVar30 * fVar1 + fVar4 * fVar2 + fVar5 * fVar3);
    param_1[0xe] = param_1[0xe];
    param_1[0xf] = param_1[0xf];
    fVar4 = param_2[0xd];
    fVar30 = param_2[9];
    fVar1 = param_2[8];
    fVar2 = param_2[0xc];
    fVar5 = param_2[10];
    fVar3 = param_2[0xe];
    param_1[0xc] = param_1[0xc];
    param_1[0xd] = param_1[0xd];
    param_1[0xe] = 0.0 - (fVar2 * fVar1 + fVar4 * fVar30 + fVar5 * fVar3);
    param_1[0xf] = param_1[0xf];
    return;
  }
  fVar30 = param_2[5];
  fVar1 = param_2[10];
  fVar2 = param_2[9];
  fVar3 = param_2[4];
  fVar4 = param_2[1];
  fVar5 = *param_2;
  fVar6 = param_2[2];
  fVar7 = param_2[6];
  fVar8 = param_2[8];
  fVar9 = param_2[6];
  fVar10 = param_2[10];
  fVar11 = param_2[4];
  fVar12 = param_2[5];
  fVar13 = param_2[8];
  fVar14 = param_2[9];
  fVar27 = (fVar30 * fVar1 - fVar7 * fVar2) * fVar5 + (fVar9 * fVar8 - fVar10 * fVar3) * fVar4 +
           (fVar14 * fVar11 - fVar12 * fVar13) * fVar6;
  fVar28 = (fVar30 * fVar1 - fVar7 * fVar2) * fVar5 + (fVar9 * fVar8 - fVar10 * fVar3) * fVar4 +
           (fVar14 * fVar11 - fVar12 * fVar13) * fVar6;
  fVar29 = (fVar30 * fVar1 - fVar7 * fVar2) * fVar5 + (fVar9 * fVar8 - fVar10 * fVar3) * fVar4 +
           (fVar14 * fVar11 - fVar12 * fVar13) * fVar6;
  fVar30 = (fVar30 * fVar1 - fVar7 * fVar2) * fVar5 + (fVar9 * fVar8 - fVar10 * fVar3) * fVar4 +
           (fVar14 * fVar11 - fVar12 * fVar13) * fVar6;
  auVar23._4_4_ = -(uint)(fVar28 == 0.0);
  auVar23._0_4_ = -(uint)(fVar27 == 0.0);
  auVar23._8_4_ = -(uint)(fVar29 == 0.0);
  auVar23._12_4_ = -(uint)(fVar30 == 0.0);
  iVar22 = movmskps(param_3 & 3,auVar23);
  if (iVar22 != 0xf) {
    fVar1 = param_2[5];
    fVar2 = param_2[6];
    fVar3 = param_2[4];
    fVar7 = param_2[0xc];
    fVar8 = param_2[6];
    fVar9 = param_2[0xd];
    fVar10 = param_2[5];
    fVar11 = param_2[4];
    fVar12 = param_2[0xe];
    auVar46._0_4_ =
         (fVar1 * fVar6 - fVar2 * fVar4) * fVar7 + (fVar8 * fVar5 - fVar3 * fVar6) * fVar9 +
         (fVar11 * fVar4 - fVar10 * fVar5) * fVar12;
    auVar46._4_4_ =
         (fVar1 * fVar6 - fVar2 * fVar4) * fVar7 + (fVar8 * fVar5 - fVar3 * fVar6) * fVar9 +
         (fVar11 * fVar4 - fVar10 * fVar5) * fVar12;
    auVar46._8_4_ =
         (fVar1 * fVar6 - fVar2 * fVar4) * fVar7 + (fVar8 * fVar5 - fVar3 * fVar6) * fVar9 +
         (fVar11 * fVar4 - fVar10 * fVar5) * fVar12;
    auVar46._12_4_ =
         (fVar1 * fVar6 - fVar2 * fVar4) * fVar7 + (fVar8 * fVar5 - fVar3 * fVar6) * fVar9 +
         (fVar11 * fVar4 - fVar10 * fVar5) * fVar12;
    fVar1 = param_2[0xe];
    fVar2 = param_2[0xc];
    auVar24._4_4_ = fVar28;
    auVar24._0_4_ = fVar27;
    auVar24._8_4_ = fVar29;
    auVar24._12_4_ = fVar30;
    auVar23 = divps(auVar46,auVar24);
    fVar3 = param_2[0xd];
    fVar7 = param_2[8];
    fVar8 = param_2[0xe];
    fVar9 = param_2[9];
    fVar10 = param_2[0xd];
    fVar11 = param_2[0xc];
    fVar12 = param_2[10];
    fVar13 = param_2[0xe];
    auVar48._0_4_ =
         (fVar3 * fVar6 - fVar1 * fVar4) * fVar7 + (fVar8 * fVar5 - fVar2 * fVar6) * fVar9 +
         (fVar11 * fVar4 - fVar10 * fVar5) * fVar12;
    auVar48._4_4_ =
         (fVar3 * fVar6 - fVar1 * fVar4) * fVar7 + (fVar8 * fVar5 - fVar2 * fVar6) * fVar9 +
         (fVar11 * fVar4 - fVar10 * fVar5) * fVar12;
    auVar48._8_4_ =
         (fVar3 * fVar6 - fVar1 * fVar4) * fVar7 + (fVar8 * fVar5 - fVar2 * fVar6) * fVar9 +
         (fVar11 * fVar4 - fVar10 * fVar5) * fVar12;
    auVar48._12_4_ =
         (fVar3 * fVar6 - fVar1 * fVar4) * fVar7 + (fVar8 * fVar5 - fVar2 * fVar6) * fVar9 +
         (fVar11 * fVar4 - fVar10 * fVar5) * fVar12;
    fVar1 = param_2[10];
    auVar26._4_4_ = fVar28;
    auVar26._0_4_ = fVar27;
    auVar26._8_4_ = fVar29;
    auVar26._12_4_ = fVar30;
    auVar24 = divps(auVar48,auVar26);
    fVar2 = param_2[0xd];
    fVar3 = param_2[9];
    fVar7 = param_2[4];
    fVar8 = param_2[0xe];
    fVar9 = param_2[8];
    fVar10 = param_2[0xc];
    fVar11 = param_2[10];
    fVar12 = param_2[5];
    fVar14 = param_2[8];
    fVar15 = param_2[9];
    fVar16 = param_2[0xc];
    fVar17 = param_2[0xd];
    fVar18 = param_2[6];
    auVar25._0_4_ =
         (fVar2 * fVar1 - fVar3 * fVar13) * fVar7 + (fVar8 * fVar9 - fVar11 * fVar10) * fVar12 +
         (fVar15 * fVar16 - fVar17 * fVar14) * fVar18;
    auVar25._4_4_ =
         (fVar2 * fVar1 - fVar3 * fVar13) * fVar7 + (fVar8 * fVar9 - fVar11 * fVar10) * fVar12 +
         (fVar15 * fVar16 - fVar17 * fVar14) * fVar18;
    auVar25._8_4_ =
         (fVar2 * fVar1 - fVar3 * fVar13) * fVar7 + (fVar8 * fVar9 - fVar11 * fVar10) * fVar12 +
         (fVar15 * fVar16 - fVar17 * fVar14) * fVar18;
    auVar25._12_4_ =
         (fVar2 * fVar1 - fVar3 * fVar13) * fVar7 + (fVar8 * fVar9 - fVar11 * fVar10) * fVar12 +
         (fVar15 * fVar16 - fVar17 * fVar14) * fVar18;
    fVar1 = param_2[5];
    fVar2 = param_2[0xc];
    fVar3 = param_2[5];
    fVar7 = param_2[4];
    auVar32._4_4_ = fVar28;
    auVar32._0_4_ = fVar27;
    auVar32._8_4_ = fVar29;
    auVar32._12_4_ = fVar30;
    auVar26 = divps(auVar25,auVar32);
    fVar8 = param_2[0xd];
    fVar9 = param_2[4];
    auVar45._0_4_ =
         (fVar4 * 0.0 - fVar1 * 0.0) * fVar2 + (fVar3 * fVar5 - fVar7 * fVar4) * 1.0 +
         (fVar9 * 0.0 - fVar5 * 0.0) * fVar8;
    auVar45._4_4_ =
         (fVar4 * 0.0 - fVar1 * 0.0) * fVar2 + (fVar3 * fVar5 - fVar7 * fVar4) * 1.0 +
         (fVar9 * 0.0 - fVar5 * 0.0) * fVar8;
    auVar45._8_4_ =
         (fVar4 * 0.0 - fVar1 * 0.0) * fVar2 + (fVar3 * fVar5 - fVar7 * fVar4) * 1.0 +
         (fVar9 * 0.0 - fVar5 * 0.0) * fVar8;
    auVar45._12_4_ =
         (fVar4 * 0.0 - fVar1 * 0.0) * fVar2 + (fVar3 * fVar5 - fVar7 * fVar4) * 1.0 +
         (fVar9 * 0.0 - fVar5 * 0.0) * fVar8;
    fVar1 = param_2[0xd];
    auVar34._4_4_ = fVar28;
    auVar34._0_4_ = fVar27;
    auVar34._8_4_ = fVar29;
    auVar34._12_4_ = fVar30;
    auVar46 = divps(auVar45,auVar34);
    fVar2 = param_2[8];
    fVar3 = param_2[0xd];
    fVar7 = param_2[0xc];
    fVar8 = param_2[0xc];
    fVar9 = param_2[9];
    fVar10 = param_2[0xc];
    fVar11 = param_2[8];
    auVar47._0_4_ =
         (fVar4 * 1.0 - fVar1 * 0.0) * fVar2 + (fVar3 * fVar5 - fVar7 * fVar4) * 0.0 +
         (fVar8 * 0.0 - fVar5 * 1.0) * fVar9;
    auVar47._4_4_ =
         (fVar4 * 1.0 - fVar1 * 0.0) * fVar2 + (fVar3 * fVar5 - fVar7 * fVar4) * 0.0 +
         (fVar8 * 0.0 - fVar5 * 1.0) * fVar9;
    auVar47._8_4_ =
         (fVar4 * 1.0 - fVar1 * 0.0) * fVar2 + (fVar3 * fVar5 - fVar7 * fVar4) * 0.0 +
         (fVar8 * 0.0 - fVar5 * 1.0) * fVar9;
    auVar47._12_4_ =
         (fVar4 * 1.0 - fVar1 * 0.0) * fVar2 + (fVar3 * fVar5 - fVar7 * fVar4) * 0.0 +
         (fVar8 * 0.0 - fVar5 * 1.0) * fVar9;
    fVar1 = param_2[0xd];
    fVar2 = param_2[9];
    fVar3 = param_2[0xd];
    fVar7 = param_2[9];
    fVar8 = param_2[4];
    fVar9 = param_2[8];
    fVar12 = param_2[0xc];
    fVar13 = param_2[5];
    fVar14 = param_2[6];
    auVar31._0_4_ =
         (fVar1 * fVar11 - fVar2 * fVar10) * 0.0 + (fVar7 * 1.0 - fVar3 * 0.0) * fVar8 +
         (fVar12 * 0.0 - fVar9 * 1.0) * fVar13;
    auVar31._4_4_ =
         (fVar1 * fVar11 - fVar2 * fVar10) * 0.0 + (fVar7 * 1.0 - fVar3 * 0.0) * fVar8 +
         (fVar12 * 0.0 - fVar9 * 1.0) * fVar13;
    auVar31._8_4_ =
         (fVar1 * fVar11 - fVar2 * fVar10) * 0.0 + (fVar7 * 1.0 - fVar3 * 0.0) * fVar8 +
         (fVar12 * 0.0 - fVar9 * 1.0) * fVar13;
    auVar31._12_4_ =
         (fVar1 * fVar11 - fVar2 * fVar10) * 0.0 + (fVar7 * 1.0 - fVar3 * 0.0) * fVar8 +
         (fVar12 * 0.0 - fVar9 * 1.0) * fVar13;
    fVar1 = param_2[4];
    auVar36._4_4_ = fVar28;
    auVar36._0_4_ = fVar27;
    auVar36._8_4_ = fVar29;
    auVar36._12_4_ = fVar30;
    auVar48 = divps(auVar47,auVar36);
    fVar2 = param_2[4];
    auVar38._4_4_ = fVar28;
    auVar38._0_4_ = fVar27;
    auVar38._8_4_ = fVar29;
    auVar38._12_4_ = fVar30;
    auVar32 = divps(auVar31,auVar38);
    fVar3 = param_2[0xe];
    fVar7 = param_2[6];
    fVar8 = param_2[0xc];
    auVar37._0_4_ =
         (fVar1 * fVar6 - fVar14 * fVar5) * 1.0 + (fVar5 * 0.0 - fVar2 * 0.0) * fVar3 +
         (fVar7 * 0.0 - fVar6 * 0.0) * fVar8;
    auVar37._4_4_ =
         (fVar1 * fVar6 - fVar14 * fVar5) * 1.0 + (fVar5 * 0.0 - fVar2 * 0.0) * fVar3 +
         (fVar7 * 0.0 - fVar6 * 0.0) * fVar8;
    auVar37._8_4_ =
         (fVar1 * fVar6 - fVar14 * fVar5) * 1.0 + (fVar5 * 0.0 - fVar2 * 0.0) * fVar3 +
         (fVar7 * 0.0 - fVar6 * 0.0) * fVar8;
    auVar37._12_4_ =
         (fVar1 * fVar6 - fVar14 * fVar5) * 1.0 + (fVar5 * 0.0 - fVar2 * 0.0) * fVar3 +
         (fVar7 * 0.0 - fVar6 * 0.0) * fVar8;
    fVar1 = param_2[0xe];
    fVar2 = param_2[0xc];
    fVar3 = param_2[0xc];
    auVar40._4_4_ = fVar28;
    auVar40._0_4_ = fVar27;
    auVar40._8_4_ = fVar29;
    auVar40._12_4_ = fVar30;
    auVar38 = divps(auVar37,auVar40);
    fVar7 = param_2[10];
    fVar8 = param_2[0xe];
    fVar9 = param_2[8];
    auVar41._0_4_ =
         (fVar2 * fVar6 - fVar1 * fVar5) * 0.0 + (fVar5 * 1.0 - fVar3 * 0.0) * fVar7 +
         (fVar8 * 0.0 - fVar6 * 1.0) * fVar9;
    auVar41._4_4_ =
         (fVar2 * fVar6 - fVar1 * fVar5) * 0.0 + (fVar5 * 1.0 - fVar3 * 0.0) * fVar7 +
         (fVar8 * 0.0 - fVar6 * 1.0) * fVar9;
    auVar41._8_4_ =
         (fVar2 * fVar6 - fVar1 * fVar5) * 0.0 + (fVar5 * 1.0 - fVar3 * 0.0) * fVar7 +
         (fVar8 * 0.0 - fVar6 * 1.0) * fVar9;
    auVar41._12_4_ =
         (fVar2 * fVar6 - fVar1 * fVar5) * 0.0 + (fVar5 * 1.0 - fVar3 * 0.0) * fVar7 +
         (fVar8 * 0.0 - fVar6 * 1.0) * fVar9;
    fVar1 = param_2[0xc];
    fVar2 = param_2[8];
    auVar42._4_4_ = fVar28;
    auVar42._0_4_ = fVar27;
    auVar42._8_4_ = fVar29;
    auVar42._12_4_ = fVar30;
    auVar42 = divps(auVar41,auVar42);
    fVar3 = param_2[10];
    fVar5 = param_2[0xe];
    fVar7 = param_2[0xc];
    fVar8 = param_2[8];
    fVar9 = param_2[6];
    fVar10 = param_2[10];
    fVar11 = param_2[0xe];
    fVar12 = param_2[4];
    auVar43._0_4_ =
         (fVar3 * fVar1 - fVar5 * fVar2) * 0.0 + (fVar8 * 1.0 - fVar7 * 0.0) * fVar9 +
         (fVar11 * 0.0 - fVar10 * 1.0) * fVar12;
    auVar43._4_4_ =
         (fVar3 * fVar1 - fVar5 * fVar2) * 0.0 + (fVar8 * 1.0 - fVar7 * 0.0) * fVar9 +
         (fVar11 * 0.0 - fVar10 * 1.0) * fVar12;
    auVar43._8_4_ =
         (fVar3 * fVar1 - fVar5 * fVar2) * 0.0 + (fVar8 * 1.0 - fVar7 * 0.0) * fVar9 +
         (fVar11 * 0.0 - fVar10 * 1.0) * fVar12;
    auVar43._12_4_ =
         (fVar3 * fVar1 - fVar5 * fVar2) * 0.0 + (fVar8 * 1.0 - fVar7 * 0.0) * fVar9 +
         (fVar11 * 0.0 - fVar10 * 1.0) * fVar12;
    auVar44._4_4_ = fVar28;
    auVar44._0_4_ = fVar27;
    auVar44._8_4_ = fVar29;
    auVar44._12_4_ = fVar30;
    auVar44 = divps(auVar43,auVar44);
    fVar1 = param_2[6];
    fVar2 = param_2[0xd];
    fVar3 = param_2[5];
    fVar5 = param_2[0xe];
    fVar7 = param_2[5];
    fVar8 = param_2[6];
    auVar33._0_4_ =
         (fVar6 * 0.0 - fVar1 * 0.0) * fVar2 + (fVar3 * 0.0 - fVar4 * 0.0) * fVar5 +
         (fVar8 * fVar4 - fVar7 * fVar6) * 1.0;
    auVar33._4_4_ =
         (fVar6 * 0.0 - fVar1 * 0.0) * fVar2 + (fVar3 * 0.0 - fVar4 * 0.0) * fVar5 +
         (fVar8 * fVar4 - fVar7 * fVar6) * 1.0;
    auVar33._8_4_ =
         (fVar6 * 0.0 - fVar1 * 0.0) * fVar2 + (fVar3 * 0.0 - fVar4 * 0.0) * fVar5 +
         (fVar8 * fVar4 - fVar7 * fVar6) * 1.0;
    auVar33._12_4_ =
         (fVar6 * 0.0 - fVar1 * 0.0) * fVar2 + (fVar3 * 0.0 - fVar4 * 0.0) * fVar5 +
         (fVar8 * fVar4 - fVar7 * fVar6) * 1.0;
    auVar19._4_4_ = fVar28;
    auVar19._0_4_ = fVar27;
    auVar19._8_4_ = fVar29;
    auVar19._12_4_ = fVar30;
    auVar34 = divps(auVar33,auVar19);
    fVar1 = param_2[0xe];
    fVar2 = param_2[10];
    fVar3 = param_2[9];
    fVar5 = param_2[0xd];
    fVar7 = param_2[0xd];
    fVar8 = param_2[0xe];
    fVar9 = param_2[0xe];
    auVar39._0_4_ =
         (fVar6 * 1.0 - fVar1 * 0.0) * fVar3 + (fVar5 * 0.0 - fVar4 * 1.0) * fVar2 +
         (fVar8 * fVar4 - fVar7 * fVar6) * 0.0;
    auVar39._4_4_ =
         (fVar6 * 1.0 - fVar1 * 0.0) * fVar3 + (fVar5 * 0.0 - fVar4 * 1.0) * fVar2 +
         (fVar8 * fVar4 - fVar7 * fVar6) * 0.0;
    auVar39._8_4_ =
         (fVar6 * 1.0 - fVar1 * 0.0) * fVar3 + (fVar5 * 0.0 - fVar4 * 1.0) * fVar2 +
         (fVar8 * fVar4 - fVar7 * fVar6) * 0.0;
    auVar39._12_4_ =
         (fVar6 * 1.0 - fVar1 * 0.0) * fVar3 + (fVar5 * 0.0 - fVar4 * 1.0) * fVar2 +
         (fVar8 * fVar4 - fVar7 * fVar6) * 0.0;
    fVar1 = param_2[0xd];
    auVar20._4_4_ = fVar28;
    auVar20._0_4_ = fVar27;
    auVar20._8_4_ = fVar29;
    auVar20._12_4_ = fVar30;
    auVar40 = divps(auVar39,auVar20);
    fVar2 = param_2[9];
    fVar3 = param_2[6];
    fVar4 = param_2[10];
    fVar5 = param_2[5];
    fVar6 = param_2[10];
    fVar7 = param_2[9];
    fVar8 = param_2[0xe];
    fVar10 = param_2[0xd];
    auVar35._0_4_ =
         (fVar1 * 0.0 - fVar2 * 1.0) * fVar3 + (fVar4 * 1.0 - fVar9 * 0.0) * fVar5 +
         (fVar7 * fVar8 - fVar10 * fVar6) * 0.0;
    auVar35._4_4_ =
         (fVar1 * 0.0 - fVar2 * 1.0) * fVar3 + (fVar4 * 1.0 - fVar9 * 0.0) * fVar5 +
         (fVar7 * fVar8 - fVar10 * fVar6) * 0.0;
    auVar35._8_4_ =
         (fVar1 * 0.0 - fVar2 * 1.0) * fVar3 + (fVar4 * 1.0 - fVar9 * 0.0) * fVar5 +
         (fVar7 * fVar8 - fVar10 * fVar6) * 0.0;
    auVar35._12_4_ =
         (fVar1 * 0.0 - fVar2 * 1.0) * fVar3 + (fVar4 * 1.0 - fVar9 * 0.0) * fVar5 +
         (fVar7 * fVar8 - fVar10 * fVar6) * 0.0;
    auVar21._4_4_ = fVar28;
    auVar21._0_4_ = fVar27;
    auVar21._8_4_ = fVar29;
    auVar21._12_4_ = fVar30;
    auVar36 = divps(auVar35,auVar21);
    local_90 = auVar36._0_4_;
    local_a0 = auVar34._0_4_;
    local_b0 = auVar40._0_4_;
    local_d0 = auVar38._0_4_;
    local_80 = auVar42._0_4_;
    *param_1 = local_90;
    param_1[1] = local_b0;
    param_1[2] = local_a0;
    param_1[3] = local_90;
    local_e0 = auVar44._0_4_;
    local_50 = auVar46._0_4_;
    local_70 = auVar48._0_4_;
    param_1[4] = local_e0;
    param_1[5] = local_80;
    param_1[6] = local_d0;
    param_1[7] = local_e0;
    local_30 = auVar32._0_4_;
    local_40 = auVar23._0_4_;
    local_20 = auVar24._0_4_;
    param_1[8] = local_30;
    param_1[9] = local_70;
    param_1[10] = local_50;
    param_1[0xb] = local_30;
    local_60 = auVar26._0_4_;
    param_1[0xc] = local_60;
    param_1[0xd] = local_20;
    param_1[0xe] = local_40;
    param_1[0xf] = local_60;
  }
  return;
#endif

// FUN_007789d0 @ 0x007789d0 (SporeApp(V2).c:537297)
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_007789d0(int param_1)
{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 8) != *(int *)(param_1 + 0xc)) {
    iVar4 = 0;
    if (DAT_01632bf0 < 1) {
      iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
      if (0 < iVar5) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
          uVar1 = *(ushort *)(iVar2 + 4);
          (&DAT_016f65a8)[uVar1] = *(undefined4 *)(iVar2 + 8);
          iVar4 = iVar4 + 1;
          (&DAT_016f89f8)[uVar1 >> 5] = (&DAT_016f89f8)[uVar1 >> 5] | 1 << ((byte)uVar1 & 0x1f);
        } while (iVar4 < iVar5);
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
      if (0 < iVar5) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
          uVar1 = *(ushort *)(iVar2 + 4);
          uVar3 = *(undefined4 *)(iVar2 + 8);
          *(ushort *)(&DAT_016312f0 + DAT_01632bf0 * 8) = uVar1;
          *(undefined4 *)(&DAT_016312f4 + DAT_01632bf0 * 8) = (&DAT_016f65a8)[uVar1];
          (&DAT_016f65a8)[uVar1] = uVar3;
          DAT_01632bf0 = DAT_01632bf0 + 1;
          (&DAT_016f89f8)[uVar1 >> 5] = (&DAT_016f89f8)[uVar1 >> 5] | 1 << ((byte)uVar1 & 0x1f);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar5);
        DAT_016f9110 = DAT_016f9110 | 8;
        return;
      }
    }
    DAT_016f9110 = DAT_016f9110 | 8;
  }
  return;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_00779290 @ 0x00779290 (SporeApp(V2).c:537345) [frame, vcall_this, vcall_this_explicit]
#undef DAT_016f8914
#define DAT_016f8914 (*(int *)GIMG(0x16f8914))
void FUN_00779290(undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x158);
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FARR(float, [67], 0x110)
  
  local_154 = param_2 + 1U >> 1;
  local_158 = DAT_016f8910;
  puVar5 = &local_154;
  if ((int)DAT_016f8910 <= (int)local_154) {
    puVar5 = &local_158;
  }
  uVar1 = *puVar5;
  iVar7 = 0;
  if (0 < (int)uVar1) {
    pfVar6 = local_110;
    do {
      iVar2 = (&DAT_016f8914)[iVar7];
      local_150 = *(float *)(iVar2 + 0x20);
      fStack_14c = *(float *)(iVar2 + 0x24);
      fStack_148 = *(float *)(iVar2 + 0x28);
      uStack_144 = *(undefined4 *)(iVar2 + 0x2c);
      local_140 = 0.0 - fStack_148;
      fStack_13c = 0.0 - fStack_148;
      fStack_138 = 0.0 - fStack_148;
      fStack_134 = 0.0 - fStack_148;
      local_120 = 0.0 - fStack_14c;
      fStack_11c = 0.0 - fStack_14c;
      fStack_118 = 0.0 - fStack_14c;
      fStack_114 = 0.0 - fStack_14c;
      local_130 = 0.0 - local_150;
      fStack_12c = 0.0 - local_150;
      fStack_128 = 0.0 - local_150;
      fStack_124 = 0.0 - local_150;
      iVar7 = iVar7 + 1;
      *pfVar6 = local_130;
      pfVar6[1] = local_120;
      pfVar6[2] = local_140;
      pfVar6[3] = 0.0;
      fVar3 = *(float *)(iVar2 + 0x14);
      fVar4 = *(float *)(iVar2 + 0x18);
      pfVar6[4] = *(float *)(iVar2 + 0x10);
      pfVar6[5] = fVar3;
      pfVar6[6] = fVar4;
      pfVar6[7] = 1.0;
      pfVar6 = pfVar6 + 8;
    } while (iVar7 < (int)uVar1);
  }
  if ((int)uVar1 < (int)local_154) {
    memset(local_110 + uVar1 * 8,0,(local_154 - uVar1) * 0x20);
  }
  if (param_3 == 0) {
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_110,param_2);
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
  return;
}
#undef local_158
#undef local_154
#undef local_150
#undef fStack_14c
#undef fStack_148
#undef uStack_144
#undef local_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef local_110
#undef DAT_016f8914
#define DAT_016f8914 (*(undefined4 *)GIMG(0x16f8914))

// FUN_007793e0 @ 0x007793e0 (SporeApp(V2).c:537430) [frame, vcall_this, vcall_this_explicit]
#undef DAT_016f8914
#define DAT_016f8914 (*(int *)GIMG(0x16f8914))
void FUN_007793e0(undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x178);
  int iVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  int iVar5;
  float *pfVar6;
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FARR(float, [67], 0x110)
  
  local_174 = param_2 + 1U >> 1;
  local_178 = DAT_016f8910;
  puVar4 = &local_174;
  if ((int)DAT_016f8910 <= (int)local_174) {
    puVar4 = &local_178;
  }
  local_178 = *puVar4;
  iVar5 = 0;
  if (0 < (int)local_178) {
    local_160 = 0.0;
    fStack_15c = 0.0;
    fStack_158 = 0.0;
    fStack_154 = 0.0;
    pfVar6 = local_110;
    do {
      iVar1 = (&DAT_016f8914)[iVar5];
      local_140 = *(undefined4 *)(iVar1 + 0x20);
      uStack_13c = *(undefined4 *)(iVar1 + 0x24);
      uStack_138 = *(undefined4 *)(iVar1 + 0x28);
      uStack_134 = *(undefined4 *)(iVar1 + 0x2c);
      FUN_011fca60(&local_170,&local_140);
      local_120 = local_160 - local_168;
      fStack_11c = fStack_15c - local_168;
      fStack_118 = fStack_158 - local_168;
      fStack_114 = fStack_154 - local_168;
      local_150 = local_160 - local_16c;
      fStack_14c = fStack_15c - local_16c;
      fStack_148 = fStack_158 - local_16c;
      fStack_144 = fStack_154 - local_16c;
      local_130 = local_160 - local_170;
      fStack_12c = fStack_15c - local_170;
      fStack_128 = fStack_158 - local_170;
      fStack_124 = fStack_154 - local_170;
      iVar5 = iVar5 + 1;
      *pfVar6 = local_130;
      pfVar6[1] = local_150;
      pfVar6[2] = local_120;
      pfVar6[3] = 0.0;
      fVar2 = *(float *)(iVar1 + 0x14);
      fVar3 = *(float *)(iVar1 + 0x18);
      pfVar6[4] = *(float *)(iVar1 + 0x10);
      pfVar6[5] = fVar2;
      pfVar6[6] = fVar3;
      pfVar6[7] = 1.0;
      pfVar6 = pfVar6 + 8;
    } while (iVar5 < (int)local_178);
  }
  if ((int)local_178 < (int)local_174) {
    memset(local_110 + local_178 * 8,0,(local_174 - local_178) * 0x20);
  }
  if (param_3 == 0) {
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_110,param_2);
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
  return;
}
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef local_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef local_140
#undef uStack_13c
#undef uStack_138
#undef uStack_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef local_110
#undef DAT_016f8914
#define DAT_016f8914 (*(undefined4 *)GIMG(0x16f8914))

// FUN_007795a0 @ 0x007795a0 (SporeApp(V2).c:537526) [frame, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#define DAT_016f85ac (*(float * *)GIMG(0x16f85ac))
void FUN_007795a0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_20 = *(float *)(DAT_016fa5b8 + 0x30);
  fStack_1c = *(float *)(DAT_016fa5b8 + 0x34);
  fStack_18 = *(float *)(DAT_016fa5b8 + 0x38);
  uStack_14 = *(undefined4 *)(DAT_016fa5b8 + 0x3c);
  if (DAT_016f6e40 == (float *)0x0) {
    local_60 = *(float *)(DAT_016f85ac + 0x30);
    local_5c = *(float *)(DAT_016f85ac + 0x34);
    fVar2 = *(float *)(DAT_016f85ac + 0x38);
  }
  else {
    local_60 = *DAT_016f6e40;
    local_5c = DAT_016f6e40[1];
    fVar2 = DAT_016f6e40[2];
  }
  fVar1 = fStack_1c - local_5c;
  local_5c = 0.0;
  local_58 = 0;
  local_54 = 0x3f800000;
  local_60 = SQRT((fStack_18 - fVar2) * (fStack_18 - fVar2) + fVar1 * fVar1 +
                  (local_20 - local_60) * (local_20 - local_60));
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_60,param_2);
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef DAT_016f85ac
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))

// FUN_007799f0 @ 0x007799f0 (SporeApp(V2).c:537572) [frame, vcall_this_explicit]
#undef _DAT_01539ef8
#define _DAT_01539ef8 (*(undefined4 *)GIMG(0x1539ef8))
void FUN_007799f0(undefined4 param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  float10 fVar2;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_011f1120();
  if (iVar1 == 0) {
    local_24 = DAT_01632c14;
    local_14 = DAT_01632c14;
    local_4 = DAT_01632c14;
    local_30 = DAT_01632c08;
    local_2c = DAT_01632c0c;
    local_28 = DAT_01632c10;
    local_20 = DAT_01632c08;
    local_1c = DAT_01632c0c;
    local_18 = DAT_01632c10;
    local_10 = DAT_01632c08;
    local_c = DAT_01632c0c;
    local_8 = DAT_01632c10;
  }
  else {
    local_30 = (float)*(ushort *)(*(int *)(iVar1 + 0x40) + 0xc);
    local_28 = 1.0 / local_30;
    local_2c = (float)*(ushort *)(*(int *)(iVar1 + 0x40) + 0xe);
    local_24 = 1.0 / local_2c;
    if (1 < param_2) {
      fVar2 = (float10)fpatan((float10)*(float *)(iVar1 + 0x5c),(float10)1);
      local_20 = (float)*(ushort *)(iVar1 + 0x80);
      local_18 = 1.0 / local_20;
      local_1c = (float)*(ushort *)(iVar1 + 0x84);
      local_14 = 1.0 / local_1c;
      local_10 = *(float *)(iVar1 + 0x70);
      local_c = *(float *)(iVar1 + 0x74);
      local_4 = 1.0;
      local_8 = (float)(((float10)360.0 / (float10)_DAT_01539ef8) * fVar2);
    }
  }
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))(DAT_016f89d0,param_1,&local_30);
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_30,param_2);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01539ef8

// FUN_00779c10 @ 0x00779c10 (SporeApp(V2).c:537632) [frame, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#define DAT_016f85ac (*(float * *)GIMG(0x16f85ac))
void FUN_00779c10(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x80);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (DAT_016fa5b8 != 0) {
    if (DAT_016f6e38 == (float *)0x0) {
      local_60 = DAT_01632c08;
      local_5c = DAT_01632c0c;
      local_58 = DAT_01632c10;
      local_54 = DAT_01632c14;
    }
    else {
      local_20 = *(float *)(DAT_016fa5b8 + 0x30);
      fStack_1c = *(float *)(DAT_016fa5b8 + 0x34);
      fStack_18 = *(float *)(DAT_016fa5b8 + 0x38);
      uStack_14 = *(undefined4 *)(DAT_016fa5b8 + 0x3c);
      if (DAT_016f6e40 == (float *)0x0) {
        local_70 = *(float *)(DAT_016f85ac + 0x30);
        local_6c = *(float *)(DAT_016f85ac + 0x34);
        local_68 = *(float *)(DAT_016f85ac + 0x38);
      }
      else {
        local_70 = *DAT_016f6e40;
        local_6c = DAT_016f6e40[1];
        local_68 = DAT_016f6e40[2];
      }
      fVar3 = local_68 - fStack_18;
      fVar5 = local_6c - fStack_1c;
      fVar7 = local_70 - local_20;
      local_7c = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar3 * fVar3);
      fVar6 = 1.0 / local_7c;
      fVar4 = local_7c;
      if (0.0 < DAT_016f6e38[4]) {
        local_78 = -(fVar3 * fVar6 * local_68 + fVar5 * fVar6 * local_6c + fVar6 * fVar7 * local_70)
        ;
        fVar4 = local_78 * local_78 -
                ((local_68 * local_68 + local_6c * local_6c + local_70 * local_70) -
                DAT_016f6e38[3] * DAT_016f6e38[3]);
        if (fVar4 <= 0.0) {
          fVar4 = 0.0;
        }
        else {
          pfVar2 = &local_74;
          local_78 = SQRT(fVar4) - local_78;
          local_74 = 0.0;
          if (0.0 <= local_78) {
            pfVar2 = &local_78;
          }
          local_74 = *pfVar2;
          pfVar1 = &local_7c;
          if (*pfVar2 <= local_7c) {
            pfVar1 = &local_74;
          }
          fVar4 = *pfVar1;
        }
      }
      local_78 = 0.0;
      local_58 = 1.0;
      fVar3 = 1.0 / SQRT(local_70 * local_70 + local_6c * local_6c + local_68 * local_68 + 1e-08);
      fVar3 = DAT_016f6e38[0xb] * local_68 * fVar3 + DAT_016f6e38[10] * local_6c * fVar3 +
              fVar3 * local_70 * DAT_016f6e38[9];
      local_74 = 1.0;
      local_70 = fVar3 + 0.95;
      if (fVar3 + 0.95 <= 0.0) {
        local_70 = 0.0;
      }
      if (1.0 <= local_70) {
        local_70 = 1.0;
      }
      fVar5 = DAT_016f6e38[0xc];
      if (fVar3 <= fVar5) {
        local_74 = fVar5 + fVar3;
        local_78 = 0.001;
        pfVar2 = &local_74;
        if (fVar5 + fVar3 <= 0.001) {
          pfVar2 = &local_78;
        }
        local_58 = *pfVar2 / (fVar5 * 2.0);
      }
      local_5c = DAT_016f6e38[1];
      local_60 = (local_7c - fVar4) + *DAT_016f6e38;
      local_54 = local_70;
    }
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_60,1);
  }
  return;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef DAT_016f85ac
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))

// FUN_00779f20 @ 0x00779f20 (SporeApp(V2).c:537747) [frame, vcall_this_explicit]
void FUN_00779f20(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_60 = *DAT_016f6e40;
  local_5c = DAT_016f6e40[1];
  local_58 = DAT_016f6e40[2];
  if (DAT_016f6ed8 == 0) {
    local_24 = -local_60;
    local_14 = -local_5c;
    local_4 = -local_58;
    local_30 = 1.0;
    local_2c = 0.0;
    local_28 = 0.0;
    local_20 = 0.0;
    local_1c = 1.0;
    local_18 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 1.0;
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))(DAT_016f89d0,param_1,&local_30,param_2);
      return;
    }
  }
  else {
    FUN_006983a0(&local_60,&local_54);
    fVar1 = local_48 * local_60;
    fVar2 = local_38 * local_5c;
    fVar3 = local_3c * local_60;
    local_60 = -(local_4c * local_58 + local_50 * local_5c + local_54 * local_60);
    local_20 = local_48;
    local_1c = local_44;
    local_18 = local_40;
    local_5c = -(local_40 * local_58 + local_44 * local_5c + fVar1);
    local_58 = -(local_34 * local_58 + fVar2 + fVar3);
    local_c = local_38;
    local_30 = local_54;
    local_2c = local_50;
    local_28 = local_4c;
    local_10 = local_3c;
    local_8 = local_34;
    local_24 = local_60;
    local_14 = local_5c;
    local_4 = local_58;
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))(DAT_016f89d0,param_1,&local_30,param_2);
      return;
    }
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_30,param_2);
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0077af70 @ 0x0077af70
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar9 = rcpps(auVar8,auVar13); */
void FUN_0077af70_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  ghidra_unimplemented("FUN_0077af70_ghidra");
}
#if 0
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar13 [16];
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar3 = DAT_016f8bec *
          (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
           _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
          _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00));
  fVar4 = DAT_016f8bec *
          (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
           _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
          _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00));
  fVar5 = DAT_016f8bec *
          (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
           _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
          _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00));
  fVar6 = DAT_016f8bec *
          (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
           _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
          _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00));
  fVar7 = ((_DAT_016f8c08 * DAT_016f8c1c - DAT_016f8c0c * _DAT_016f8c18) * _DAT_016f8bf4 +
           (_DAT_016f8c14 * DAT_016f8c0c - _DAT_016f8c04 * DAT_016f8c1c) * _DAT_016f8bf8 +
          (_DAT_016f8c04 * _DAT_016f8c18 - _DAT_016f8c14 * _DAT_016f8c08) * DAT_016f8bfc) *
          DAT_016f8be0 +
          DAT_016f8be4 *
          ((DAT_016f8c0c * _DAT_016f8c18 - _DAT_016f8c08 * DAT_016f8c1c) * _DAT_016f8bf0 +
           (DAT_016f8c1c * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8c10) * _DAT_016f8bf8 +
          DAT_016f8bfc * (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18)) +
          _DAT_016f8be8 *
          (_DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
           _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00) +
          DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10)) + fVar3;
  fVar10 = ((_DAT_016f8c08 * DAT_016f8c1c - DAT_016f8c0c * _DAT_016f8c18) * _DAT_016f8bf4 +
            (_DAT_016f8c14 * DAT_016f8c0c - _DAT_016f8c04 * DAT_016f8c1c) * _DAT_016f8bf8 +
           (_DAT_016f8c04 * _DAT_016f8c18 - _DAT_016f8c14 * _DAT_016f8c08) * DAT_016f8bfc) *
           DAT_016f8be0 +
           DAT_016f8be4 *
           ((DAT_016f8c0c * _DAT_016f8c18 - _DAT_016f8c08 * DAT_016f8c1c) * _DAT_016f8bf0 +
            (DAT_016f8c1c * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8c10) * _DAT_016f8bf8 +
           DAT_016f8bfc * (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18)) +
           _DAT_016f8be8 *
           (_DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
            _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00) +
           DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10)) + fVar4;
  auVar13._4_4_ = fVar10;
  auVar13._0_4_ = fVar7;
  fVar11 = ((_DAT_016f8c08 * DAT_016f8c1c - DAT_016f8c0c * _DAT_016f8c18) * _DAT_016f8bf4 +
            (_DAT_016f8c14 * DAT_016f8c0c - _DAT_016f8c04 * DAT_016f8c1c) * _DAT_016f8bf8 +
           (_DAT_016f8c04 * _DAT_016f8c18 - _DAT_016f8c14 * _DAT_016f8c08) * DAT_016f8bfc) *
           DAT_016f8be0 +
           DAT_016f8be4 *
           ((DAT_016f8c0c * _DAT_016f8c18 - _DAT_016f8c08 * DAT_016f8c1c) * _DAT_016f8bf0 +
            (DAT_016f8c1c * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8c10) * _DAT_016f8bf8 +
           DAT_016f8bfc * (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18)) +
           _DAT_016f8be8 *
           (_DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
            _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00) +
           DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10)) + fVar5;
  fVar12 = ((_DAT_016f8c08 * DAT_016f8c1c - DAT_016f8c0c * _DAT_016f8c18) * _DAT_016f8bf4 +
            (_DAT_016f8c14 * DAT_016f8c0c - _DAT_016f8c04 * DAT_016f8c1c) * _DAT_016f8bf8 +
           (_DAT_016f8c04 * _DAT_016f8c18 - _DAT_016f8c14 * _DAT_016f8c08) * DAT_016f8bfc) *
           DAT_016f8be0 +
           DAT_016f8be4 *
           ((DAT_016f8c0c * _DAT_016f8c18 - _DAT_016f8c08 * DAT_016f8c1c) * _DAT_016f8bf0 +
            (DAT_016f8c1c * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8c10) * _DAT_016f8bf8 +
           DAT_016f8bfc * (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18)) +
           _DAT_016f8be8 *
           (_DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
            _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00) +
           DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10)) + fVar6;
  auVar13._8_4_ = fVar11;
  auVar13._12_4_ = fVar12;
  auVar9._4_4_ = -(uint)(fVar10 == 0.0);
  auVar9._0_4_ = -(uint)(fVar7 == 0.0);
  auVar9._8_4_ = -(uint)(fVar11 == 0.0);
  auVar9._12_4_ = -(uint)(fVar12 == 0.0);
  iVar2 = movmskps(in_EAX,auVar9);
  if (iVar2 != 0xf) {
    auVar8._8_4_ = 0x40000000;
    auVar8._0_8_ = 0x4000000040000000;
    auVar8._12_4_ = 0x40000000;
    auVar9 = rcpps(auVar8,auVar13);
    fVar3 = auVar9._0_4_ * fVar7;
    fVar4 = auVar9._4_4_ * fVar10;
    fVar5 = auVar9._8_4_ * fVar11;
    fVar6 = auVar9._12_4_ * fVar12;
    auVar1._4_4_ = fVar4;
    auVar1._0_4_ = fVar3;
    auVar1._8_4_ = fVar5;
    auVar1._12_4_ = fVar6;
    auVar9 = rcpps(auVar1,auVar13);
    local_f0 = (2.0 - fVar3) * auVar9._0_4_;
    fVar4 = (2.0 - fVar4) * auVar9._4_4_;
    fVar5 = (2.0 - fVar5) * auVar9._8_4_;
    fVar6 = (2.0 - fVar6) * auVar9._12_4_;
    local_f0 = (2.0 - local_f0 * fVar7) * local_f0;
    fVar4 = (2.0 - fVar4 * fVar10) * fVar4;
    fVar5 = (2.0 - fVar5 * fVar11) * fVar5;
    fVar6 = (2.0 - fVar6 * fVar12) * fVar6;
    fStack_b4 = ((_DAT_016f8bf4 * _DAT_016f8c08 - _DAT_016f8bf8 * _DAT_016f8c04) * DAT_016f8be0 +
                 (_DAT_016f8c00 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8c08) * DAT_016f8be4 +
                (_DAT_016f8bf0 * _DAT_016f8c04 - _DAT_016f8c00 * _DAT_016f8bf4) * _DAT_016f8be8) *
                local_f0;
    fStack_9c = ((_DAT_016f8bf4 * _DAT_016f8c08 - _DAT_016f8bf8 * _DAT_016f8c04) * DAT_016f8be0 +
                 (_DAT_016f8c00 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8c08) * DAT_016f8be4 +
                (_DAT_016f8bf0 * _DAT_016f8c04 - _DAT_016f8c00 * _DAT_016f8bf4) * _DAT_016f8be8) *
                fVar4;
    fStack_98 = ((_DAT_016f8bf4 * _DAT_016f8c08 - _DAT_016f8bf8 * _DAT_016f8c04) * DAT_016f8be0 +
                 (_DAT_016f8c00 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8c08) * DAT_016f8be4 +
                (_DAT_016f8bf0 * _DAT_016f8c04 - _DAT_016f8c00 * _DAT_016f8bf4) * _DAT_016f8be8) *
                fVar5;
    fStack_94 = ((_DAT_016f8bf4 * _DAT_016f8c08 - _DAT_016f8bf8 * _DAT_016f8c04) * DAT_016f8be0 +
                 (_DAT_016f8c00 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8c08) * DAT_016f8be4 +
                (_DAT_016f8bf0 * _DAT_016f8c04 - _DAT_016f8c00 * _DAT_016f8bf4) * _DAT_016f8be8) *
                fVar6;
    fStack_b8 = (_DAT_016f8c10 * (_DAT_016f8be8 * _DAT_016f8bf4 - DAT_016f8be4 * _DAT_016f8bf8) +
                 (DAT_016f8be0 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8be8) * _DAT_016f8c14 +
                (_DAT_016f8bf0 * DAT_016f8be4 - DAT_016f8be0 * _DAT_016f8bf4) * _DAT_016f8c18) *
                local_f0;
    fStack_7c = (_DAT_016f8c10 * (_DAT_016f8be8 * _DAT_016f8bf4 - DAT_016f8be4 * _DAT_016f8bf8) +
                 (DAT_016f8be0 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8be8) * _DAT_016f8c14 +
                (_DAT_016f8bf0 * DAT_016f8be4 - DAT_016f8be0 * _DAT_016f8bf4) * _DAT_016f8c18) *
                fVar4;
    fStack_78 = (_DAT_016f8c10 * (_DAT_016f8be8 * _DAT_016f8bf4 - DAT_016f8be4 * _DAT_016f8bf8) +
                 (DAT_016f8be0 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8be8) * _DAT_016f8c14 +
                (_DAT_016f8bf0 * DAT_016f8be4 - DAT_016f8be0 * _DAT_016f8bf4) * _DAT_016f8c18) *
                fVar5;
    fStack_74 = (_DAT_016f8c10 * (_DAT_016f8be8 * _DAT_016f8bf4 - DAT_016f8be4 * _DAT_016f8bf8) +
                 (DAT_016f8be0 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8be8) * _DAT_016f8c14 +
                (_DAT_016f8bf0 * DAT_016f8be4 - DAT_016f8be0 * _DAT_016f8bf4) * _DAT_016f8c18) *
                fVar6;
    fStack_bc = (_DAT_016f8c00 * (_DAT_016f8c14 * _DAT_016f8be8 - _DAT_016f8c18 * DAT_016f8be4) +
                 _DAT_016f8c04 * (_DAT_016f8c18 * DAT_016f8be0 - _DAT_016f8be8 * _DAT_016f8c10) +
                _DAT_016f8c08 * (DAT_016f8be4 * _DAT_016f8c10 - _DAT_016f8c14 * DAT_016f8be0)) *
                local_f0;
    fStack_5c = (_DAT_016f8c00 * (_DAT_016f8c14 * _DAT_016f8be8 - _DAT_016f8c18 * DAT_016f8be4) +
                 _DAT_016f8c04 * (_DAT_016f8c18 * DAT_016f8be0 - _DAT_016f8be8 * _DAT_016f8c10) +
                _DAT_016f8c08 * (DAT_016f8be4 * _DAT_016f8c10 - _DAT_016f8c14 * DAT_016f8be0)) *
                fVar4;
    fStack_58 = (_DAT_016f8c00 * (_DAT_016f8c14 * _DAT_016f8be8 - _DAT_016f8c18 * DAT_016f8be4) +
                 _DAT_016f8c04 * (_DAT_016f8c18 * DAT_016f8be0 - _DAT_016f8be8 * _DAT_016f8c10) +
                _DAT_016f8c08 * (DAT_016f8be4 * _DAT_016f8c10 - _DAT_016f8c14 * DAT_016f8be0)) *
                fVar5;
    fStack_54 = (_DAT_016f8c00 * (_DAT_016f8c14 * _DAT_016f8be8 - _DAT_016f8c18 * DAT_016f8be4) +
                 _DAT_016f8c04 * (_DAT_016f8c18 * DAT_016f8be0 - _DAT_016f8be8 * _DAT_016f8c10) +
                _DAT_016f8c08 * (DAT_016f8be4 * _DAT_016f8c10 - _DAT_016f8c14 * DAT_016f8be0)) *
                fVar6;
    local_c0 = (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
                _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
               _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00)) *
               local_f0;
    fStack_3c = (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
                 _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
                _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00)) *
                fVar4;
    fStack_38 = (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
                 _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
                _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00)) *
                fVar5;
    fStack_34 = (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
                 _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
                _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00)) *
                fVar6;
    fStack_c4 = (DAT_016f8bec * (_DAT_016f8bf4 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8bf0) +
                 DAT_016f8be0 * (_DAT_016f8c04 * DAT_016f8bfc - DAT_016f8c0c * _DAT_016f8bf4) +
                DAT_016f8be4 * (DAT_016f8c0c * _DAT_016f8bf0 - DAT_016f8bfc * _DAT_016f8c00)) *
                local_f0;
    fStack_8c = (DAT_016f8bec * (_DAT_016f8bf4 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8bf0) +
                 DAT_016f8be0 * (_DAT_016f8c04 * DAT_016f8bfc - DAT_016f8c0c * _DAT_016f8bf4) +
                DAT_016f8be4 * (DAT_016f8c0c * _DAT_016f8bf0 - DAT_016f8bfc * _DAT_016f8c00)) *
                fVar4;
    fStack_88 = (DAT_016f8bec * (_DAT_016f8bf4 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8bf0) +
                 DAT_016f8be0 * (_DAT_016f8c04 * DAT_016f8bfc - DAT_016f8c0c * _DAT_016f8bf4) +
                DAT_016f8be4 * (DAT_016f8c0c * _DAT_016f8bf0 - DAT_016f8bfc * _DAT_016f8c00)) *
                fVar5;
    fStack_84 = (DAT_016f8bec * (_DAT_016f8bf4 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8bf0) +
                 DAT_016f8be0 * (_DAT_016f8c04 * DAT_016f8bfc - DAT_016f8c0c * _DAT_016f8bf4) +
                DAT_016f8be4 * (DAT_016f8c0c * _DAT_016f8bf0 - DAT_016f8bfc * _DAT_016f8c00)) *
                fVar6;
    fStack_c8 = (DAT_016f8c1c * (_DAT_016f8bf4 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8bf0) +
                 _DAT_016f8c10 * (DAT_016f8bfc * DAT_016f8be4 - _DAT_016f8bf4 * DAT_016f8bec) +
                _DAT_016f8c14 * (DAT_016f8bec * _DAT_016f8bf0 - DAT_016f8bfc * DAT_016f8be0)) *
                local_f0;
    fStack_4c = (DAT_016f8c1c * (_DAT_016f8bf4 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8bf0) +
                 _DAT_016f8c10 * (DAT_016f8bfc * DAT_016f8be4 - _DAT_016f8bf4 * DAT_016f8bec) +
                _DAT_016f8c14 * (DAT_016f8bec * _DAT_016f8bf0 - DAT_016f8bfc * DAT_016f8be0)) *
                fVar4;
    fStack_48 = (DAT_016f8c1c * (_DAT_016f8bf4 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8bf0) +
                 _DAT_016f8c10 * (DAT_016f8bfc * DAT_016f8be4 - _DAT_016f8bf4 * DAT_016f8bec) +
                _DAT_016f8c14 * (DAT_016f8bec * _DAT_016f8bf0 - DAT_016f8bfc * DAT_016f8be0)) *
                fVar5;
    fStack_44 = (DAT_016f8c1c * (_DAT_016f8bf4 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8bf0) +
                 _DAT_016f8c10 * (DAT_016f8bfc * DAT_016f8be4 - _DAT_016f8bf4 * DAT_016f8bec) +
                _DAT_016f8c14 * (DAT_016f8bec * _DAT_016f8bf0 - DAT_016f8bfc * DAT_016f8be0)) *
                fVar6;
    fStack_cc = (DAT_016f8c0c * (_DAT_016f8c14 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8c10) +
                 _DAT_016f8c00 * (DAT_016f8c1c * DAT_016f8be4 - _DAT_016f8c14 * DAT_016f8bec) +
                _DAT_016f8c04 * (DAT_016f8bec * _DAT_016f8c10 - DAT_016f8c1c * DAT_016f8be0)) *
                local_f0;
    fStack_6c = (DAT_016f8c0c * (_DAT_016f8c14 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8c10) +
                 _DAT_016f8c00 * (DAT_016f8c1c * DAT_016f8be4 - _DAT_016f8c14 * DAT_016f8bec) +
                _DAT_016f8c04 * (DAT_016f8bec * _DAT_016f8c10 - DAT_016f8c1c * DAT_016f8be0)) *
                fVar4;
    fStack_68 = (DAT_016f8c0c * (_DAT_016f8c14 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8c10) +
                 _DAT_016f8c00 * (DAT_016f8c1c * DAT_016f8be4 - _DAT_016f8c14 * DAT_016f8bec) +
                _DAT_016f8c04 * (DAT_016f8bec * _DAT_016f8c10 - DAT_016f8c1c * DAT_016f8be0)) *
                fVar5;
    fStack_64 = (DAT_016f8c0c * (_DAT_016f8c14 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8c10) +
                 _DAT_016f8c00 * (DAT_016f8c1c * DAT_016f8be4 - _DAT_016f8c14 * DAT_016f8bec) +
                _DAT_016f8c04 * (DAT_016f8bec * _DAT_016f8c10 - DAT_016f8c1c * DAT_016f8be0)) *
                fVar6;
    local_d0 = (DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10) +
                _DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
               _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00)) *
               local_f0;
    fStack_2c = (DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10) +
                 _DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
                _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00)) *
                fVar4;
    fStack_28 = (DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10) +
                 _DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
                _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00)) *
                fVar5;
    fStack_24 = (DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10) +
                 _DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
                _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00)) *
                fVar6;
    fStack_d4 = (_DAT_016f8be8 * (DAT_016f8bfc * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8bf0) +
                 DAT_016f8bec * (_DAT_016f8c08 * _DAT_016f8bf0 - _DAT_016f8bf8 * _DAT_016f8c00) +
                DAT_016f8be0 * (DAT_016f8c0c * _DAT_016f8bf8 - _DAT_016f8c08 * DAT_016f8bfc)) *
                local_f0;
    fStack_1c = (_DAT_016f8be8 * (DAT_016f8bfc * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8bf0) +
                 DAT_016f8bec * (_DAT_016f8c08 * _DAT_016f8bf0 - _DAT_016f8bf8 * _DAT_016f8c00) +
                DAT_016f8be0 * (DAT_016f8c0c * _DAT_016f8bf8 - _DAT_016f8c08 * DAT_016f8bfc)) *
                fVar4;
    fStack_18 = (_DAT_016f8be8 * (DAT_016f8bfc * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8bf0) +
                 DAT_016f8bec * (_DAT_016f8c08 * _DAT_016f8bf0 - _DAT_016f8bf8 * _DAT_016f8c00) +
                DAT_016f8be0 * (DAT_016f8c0c * _DAT_016f8bf8 - _DAT_016f8c08 * DAT_016f8bfc)) *
                fVar5;
    fStack_14 = (_DAT_016f8be8 * (DAT_016f8bfc * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8bf0) +
                 DAT_016f8bec * (_DAT_016f8c08 * _DAT_016f8bf0 - _DAT_016f8bf8 * _DAT_016f8c00) +
                DAT_016f8be0 * (DAT_016f8c0c * _DAT_016f8bf8 - _DAT_016f8c08 * DAT_016f8bfc)) *
                fVar6;
    fStack_d8 = (_DAT_016f8c18 * (DAT_016f8bfc * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8bf0) +
                 DAT_016f8c1c * (_DAT_016f8be8 * _DAT_016f8bf0 - _DAT_016f8bf8 * DAT_016f8be0) +
                _DAT_016f8c10 * (_DAT_016f8bf8 * DAT_016f8bec - DAT_016f8bfc * _DAT_016f8be8)) *
                local_f0;
    fStack_ac = (_DAT_016f8c18 * (DAT_016f8bfc * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8bf0) +
                 DAT_016f8c1c * (_DAT_016f8be8 * _DAT_016f8bf0 - _DAT_016f8bf8 * DAT_016f8be0) +
                _DAT_016f8c10 * (_DAT_016f8bf8 * DAT_016f8bec - DAT_016f8bfc * _DAT_016f8be8)) *
                fVar4;
    fStack_a8 = (_DAT_016f8c18 * (DAT_016f8bfc * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8bf0) +
                 DAT_016f8c1c * (_DAT_016f8be8 * _DAT_016f8bf0 - _DAT_016f8bf8 * DAT_016f8be0) +
                _DAT_016f8c10 * (_DAT_016f8bf8 * DAT_016f8bec - DAT_016f8bfc * _DAT_016f8be8)) *
                fVar5;
    fStack_a4 = (_DAT_016f8c18 * (DAT_016f8bfc * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8bf0) +
                 DAT_016f8c1c * (_DAT_016f8be8 * _DAT_016f8bf0 - _DAT_016f8bf8 * DAT_016f8be0) +
                _DAT_016f8c10 * (_DAT_016f8bf8 * DAT_016f8bec - DAT_016f8bfc * _DAT_016f8be8)) *
                fVar6;
    fStack_dc = ((DAT_016f8c1c * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8c10) * _DAT_016f8c08 +
                 DAT_016f8c0c * (_DAT_016f8be8 * _DAT_016f8c10 - _DAT_016f8c18 * DAT_016f8be0) +
                _DAT_016f8c00 * (_DAT_016f8c18 * DAT_016f8bec - DAT_016f8c1c * _DAT_016f8be8)) *
                local_f0;
    local_e0 = ((_DAT_016f8c00 * DAT_016f8c1c - _DAT_016f8c10 * DAT_016f8c0c) * _DAT_016f8bf8 +
                (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18) * DAT_016f8bfc +
               (DAT_016f8c0c * _DAT_016f8c18 - DAT_016f8c1c * _DAT_016f8c08) * _DAT_016f8bf0) *
               local_f0;
    fStack_e4 = ((DAT_016f8bfc * _DAT_016f8c08 - _DAT_016f8bf8 * DAT_016f8c0c) * DAT_016f8be4 +
                 (_DAT_016f8bf4 * DAT_016f8c0c - DAT_016f8bfc * _DAT_016f8c04) * _DAT_016f8be8 +
                (_DAT_016f8bf8 * _DAT_016f8c04 - _DAT_016f8bf4 * _DAT_016f8c08) * DAT_016f8bec) *
                local_f0;
    fStack_e8 = ((_DAT_016f8be8 * DAT_016f8bfc - DAT_016f8bec * _DAT_016f8bf8) * _DAT_016f8c14 +
                 (DAT_016f8bec * _DAT_016f8bf4 - DAT_016f8be4 * DAT_016f8bfc) * _DAT_016f8c18 +
                (DAT_016f8be4 * _DAT_016f8bf8 - _DAT_016f8be8 * _DAT_016f8bf4) * DAT_016f8c1c) *
                local_f0;
    fStack_ec = ((_DAT_016f8be8 * DAT_016f8c1c - DAT_016f8bec * _DAT_016f8c18) * _DAT_016f8c04 +
                 (DAT_016f8bec * _DAT_016f8c14 - DAT_016f8be4 * DAT_016f8c1c) * _DAT_016f8c08 +
                (DAT_016f8be4 * _DAT_016f8c18 - _DAT_016f8be8 * _DAT_016f8c14) * DAT_016f8c0c) *
                local_f0;
    fVar4 = ((_DAT_016f8be8 * DAT_016f8c1c - DAT_016f8bec * _DAT_016f8c18) * _DAT_016f8c04 +
             (DAT_016f8bec * _DAT_016f8c14 - DAT_016f8be4 * DAT_016f8c1c) * _DAT_016f8c08 +
            (DAT_016f8be4 * _DAT_016f8c18 - _DAT_016f8be8 * _DAT_016f8c14) * DAT_016f8c0c) * fVar4;
    fVar5 = ((_DAT_016f8be8 * DAT_016f8c1c - DAT_016f8bec * _DAT_016f8c18) * _DAT_016f8c04 +
             (DAT_016f8bec * _DAT_016f8c14 - DAT_016f8be4 * DAT_016f8c1c) * _DAT_016f8c08 +
            (DAT_016f8be4 * _DAT_016f8c18 - _DAT_016f8be8 * _DAT_016f8c14) * DAT_016f8c0c) * fVar5;
    fVar6 = ((_DAT_016f8be8 * DAT_016f8c1c - DAT_016f8bec * _DAT_016f8c18) * _DAT_016f8c04 +
             (DAT_016f8bec * _DAT_016f8c14 - DAT_016f8be4 * DAT_016f8c1c) * _DAT_016f8c08 +
            (DAT_016f8be4 * _DAT_016f8c18 - _DAT_016f8be8 * _DAT_016f8c14) * DAT_016f8c0c) * fVar6;
    local_f0 = (_DAT_016f8bf4 * (DAT_016f8c1c * _DAT_016f8c08 - _DAT_016f8c18 * DAT_016f8c0c) +
                _DAT_016f8bf8 * (DAT_016f8c0c * _DAT_016f8c14 - DAT_016f8c1c * _DAT_016f8c04) +
               DAT_016f8bfc * (_DAT_016f8c18 * _DAT_016f8c04 - _DAT_016f8c08 * _DAT_016f8c14)) *
               local_f0;
    fVar3 = fStack_ec;
    local_b0 = fStack_d8;
    local_a0 = fStack_b4;
    local_90 = fStack_c4;
    local_80 = fStack_b8;
    local_70 = fStack_cc;
    local_60 = fStack_bc;
    local_50 = fStack_c8;
    local_40 = local_c0;
    local_30 = local_d0;
    local_20 = fStack_d4;
  }
  if (param_3 == 0) {
    fVar7 = fStack_ec;
    fStack_ec = local_e0;
    fVar10 = fStack_e8;
    fStack_e8 = local_d0;
    fVar11 = fStack_e4;
    fStack_e4 = local_c0;
    local_e0 = fVar7;
    fVar7 = fStack_d8;
    fStack_d8 = fStack_cc;
    fVar12 = fStack_d4;
    fStack_d4 = fStack_bc;
    local_d0 = fVar10;
    fStack_cc = fVar7;
    fVar7 = fStack_c4;
    fStack_c4 = fStack_b8;
    local_c0 = fVar11;
    fStack_bc = fVar12;
    fStack_b8 = fVar7;
    (**(code **)(*DAT_016f89d0 + 0x1b4))
              (DAT_016f89d0,param_1,&local_f0,param_2,fVar3,fVar4,fVar5,fVar6);
    return;
  }
  fVar3 = fStack_ec;
  fStack_ec = local_e0;
  fVar4 = fStack_e8;
  fStack_e8 = local_d0;
  fVar5 = fStack_e4;
  fStack_e4 = local_c0;
  local_e0 = fVar3;
  fVar3 = fStack_d8;
  fStack_d8 = fStack_cc;
  fVar6 = fStack_d4;
  fStack_d4 = fStack_bc;
  local_d0 = fVar4;
  fStack_cc = fVar3;
  fVar3 = fStack_c4;
  fStack_c4 = fStack_b8;
  local_c0 = fVar5;
  fStack_bc = fVar6;
  fStack_b8 = fVar3;
  (**(code **)(*DAT_016f89d0 + 0x178))();
  return;
#endif

// FUN_0077bc10 @ 0x0077bc10
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar9 = rcpps(auVar8,auVar13); */
void FUN_0077bc10_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  ghidra_unimplemented("FUN_0077bc10_ghidra");
}
#if 0
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar13 [16];
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar3 = _DAT_016f90dc *
          (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
           _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
          _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0));
  fVar4 = _DAT_016f90dc *
          (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
           _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
          _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0));
  fVar5 = _DAT_016f90dc *
          (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
           _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
          _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0));
  fVar6 = _DAT_016f90dc *
          (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
           _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
          _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0));
  fVar7 = ((_DAT_016f90f8 * _DAT_016f910c - _DAT_016f90fc * _DAT_016f9108) * _DAT_016f90e4 +
           (_DAT_016f9104 * _DAT_016f90fc - _DAT_016f90f4 * _DAT_016f910c) * _DAT_016f90e8 +
          (_DAT_016f90f4 * _DAT_016f9108 - _DAT_016f9104 * _DAT_016f90f8) * _DAT_016f90ec) *
          _DAT_016f90d0 +
          _DAT_016f90d4 *
          ((_DAT_016f90fc * _DAT_016f9108 - _DAT_016f90f8 * _DAT_016f910c) * _DAT_016f90e0 +
           (_DAT_016f910c * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f9100) * _DAT_016f90e8 +
          _DAT_016f90ec * (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108)) +
          _DAT_016f90d8 *
          (_DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
           _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0) +
          _DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100)) + fVar3;
  fVar10 = ((_DAT_016f90f8 * _DAT_016f910c - _DAT_016f90fc * _DAT_016f9108) * _DAT_016f90e4 +
            (_DAT_016f9104 * _DAT_016f90fc - _DAT_016f90f4 * _DAT_016f910c) * _DAT_016f90e8 +
           (_DAT_016f90f4 * _DAT_016f9108 - _DAT_016f9104 * _DAT_016f90f8) * _DAT_016f90ec) *
           _DAT_016f90d0 +
           _DAT_016f90d4 *
           ((_DAT_016f90fc * _DAT_016f9108 - _DAT_016f90f8 * _DAT_016f910c) * _DAT_016f90e0 +
            (_DAT_016f910c * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f9100) * _DAT_016f90e8 +
           _DAT_016f90ec * (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108)) +
           _DAT_016f90d8 *
           (_DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
            _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0) +
           _DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100)) + fVar4;
  auVar13._4_4_ = fVar10;
  auVar13._0_4_ = fVar7;
  fVar11 = ((_DAT_016f90f8 * _DAT_016f910c - _DAT_016f90fc * _DAT_016f9108) * _DAT_016f90e4 +
            (_DAT_016f9104 * _DAT_016f90fc - _DAT_016f90f4 * _DAT_016f910c) * _DAT_016f90e8 +
           (_DAT_016f90f4 * _DAT_016f9108 - _DAT_016f9104 * _DAT_016f90f8) * _DAT_016f90ec) *
           _DAT_016f90d0 +
           _DAT_016f90d4 *
           ((_DAT_016f90fc * _DAT_016f9108 - _DAT_016f90f8 * _DAT_016f910c) * _DAT_016f90e0 +
            (_DAT_016f910c * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f9100) * _DAT_016f90e8 +
           _DAT_016f90ec * (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108)) +
           _DAT_016f90d8 *
           (_DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
            _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0) +
           _DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100)) + fVar5;
  fVar12 = ((_DAT_016f90f8 * _DAT_016f910c - _DAT_016f90fc * _DAT_016f9108) * _DAT_016f90e4 +
            (_DAT_016f9104 * _DAT_016f90fc - _DAT_016f90f4 * _DAT_016f910c) * _DAT_016f90e8 +
           (_DAT_016f90f4 * _DAT_016f9108 - _DAT_016f9104 * _DAT_016f90f8) * _DAT_016f90ec) *
           _DAT_016f90d0 +
           _DAT_016f90d4 *
           ((_DAT_016f90fc * _DAT_016f9108 - _DAT_016f90f8 * _DAT_016f910c) * _DAT_016f90e0 +
            (_DAT_016f910c * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f9100) * _DAT_016f90e8 +
           _DAT_016f90ec * (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108)) +
           _DAT_016f90d8 *
           (_DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
            _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0) +
           _DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100)) + fVar6;
  auVar13._8_4_ = fVar11;
  auVar13._12_4_ = fVar12;
  auVar9._4_4_ = -(uint)(fVar10 == 0.0);
  auVar9._0_4_ = -(uint)(fVar7 == 0.0);
  auVar9._8_4_ = -(uint)(fVar11 == 0.0);
  auVar9._12_4_ = -(uint)(fVar12 == 0.0);
  iVar2 = movmskps(in_EAX,auVar9);
  if (iVar2 != 0xf) {
    auVar8._8_4_ = 0x40000000;
    auVar8._0_8_ = 0x4000000040000000;
    auVar8._12_4_ = 0x40000000;
    auVar9 = rcpps(auVar8,auVar13);
    fVar3 = auVar9._0_4_ * fVar7;
    fVar4 = auVar9._4_4_ * fVar10;
    fVar5 = auVar9._8_4_ * fVar11;
    fVar6 = auVar9._12_4_ * fVar12;
    auVar1._4_4_ = fVar4;
    auVar1._0_4_ = fVar3;
    auVar1._8_4_ = fVar5;
    auVar1._12_4_ = fVar6;
    auVar9 = rcpps(auVar1,auVar13);
    local_f0 = (2.0 - fVar3) * auVar9._0_4_;
    fVar4 = (2.0 - fVar4) * auVar9._4_4_;
    fVar5 = (2.0 - fVar5) * auVar9._8_4_;
    fVar6 = (2.0 - fVar6) * auVar9._12_4_;
    local_f0 = (2.0 - local_f0 * fVar7) * local_f0;
    fVar4 = (2.0 - fVar4 * fVar10) * fVar4;
    fVar5 = (2.0 - fVar5 * fVar11) * fVar5;
    fVar6 = (2.0 - fVar6 * fVar12) * fVar6;
    fStack_b4 = ((_DAT_016f90e4 * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90f4) * _DAT_016f90d0 +
                 (_DAT_016f90f0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90f8) * _DAT_016f90d4 +
                (_DAT_016f90e0 * _DAT_016f90f4 - _DAT_016f90f0 * _DAT_016f90e4) * _DAT_016f90d8) *
                local_f0;
    fStack_9c = ((_DAT_016f90e4 * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90f4) * _DAT_016f90d0 +
                 (_DAT_016f90f0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90f8) * _DAT_016f90d4 +
                (_DAT_016f90e0 * _DAT_016f90f4 - _DAT_016f90f0 * _DAT_016f90e4) * _DAT_016f90d8) *
                fVar4;
    fStack_98 = ((_DAT_016f90e4 * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90f4) * _DAT_016f90d0 +
                 (_DAT_016f90f0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90f8) * _DAT_016f90d4 +
                (_DAT_016f90e0 * _DAT_016f90f4 - _DAT_016f90f0 * _DAT_016f90e4) * _DAT_016f90d8) *
                fVar5;
    fStack_94 = ((_DAT_016f90e4 * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90f4) * _DAT_016f90d0 +
                 (_DAT_016f90f0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90f8) * _DAT_016f90d4 +
                (_DAT_016f90e0 * _DAT_016f90f4 - _DAT_016f90f0 * _DAT_016f90e4) * _DAT_016f90d8) *
                fVar6;
    fStack_b8 = (_DAT_016f9100 * (_DAT_016f90d8 * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90e8) +
                 (_DAT_016f90d0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90d8) * _DAT_016f9104 +
                (_DAT_016f90e0 * _DAT_016f90d4 - _DAT_016f90d0 * _DAT_016f90e4) * _DAT_016f9108) *
                local_f0;
    fStack_7c = (_DAT_016f9100 * (_DAT_016f90d8 * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90e8) +
                 (_DAT_016f90d0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90d8) * _DAT_016f9104 +
                (_DAT_016f90e0 * _DAT_016f90d4 - _DAT_016f90d0 * _DAT_016f90e4) * _DAT_016f9108) *
                fVar4;
    fStack_78 = (_DAT_016f9100 * (_DAT_016f90d8 * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90e8) +
                 (_DAT_016f90d0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90d8) * _DAT_016f9104 +
                (_DAT_016f90e0 * _DAT_016f90d4 - _DAT_016f90d0 * _DAT_016f90e4) * _DAT_016f9108) *
                fVar5;
    fStack_74 = (_DAT_016f9100 * (_DAT_016f90d8 * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90e8) +
                 (_DAT_016f90d0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90d8) * _DAT_016f9104 +
                (_DAT_016f90e0 * _DAT_016f90d4 - _DAT_016f90d0 * _DAT_016f90e4) * _DAT_016f9108) *
                fVar6;
    fStack_bc = (_DAT_016f90f0 * (_DAT_016f9104 * _DAT_016f90d8 - _DAT_016f9108 * _DAT_016f90d4) +
                 _DAT_016f90f4 * (_DAT_016f9108 * _DAT_016f90d0 - _DAT_016f90d8 * _DAT_016f9100) +
                _DAT_016f90f8 * (_DAT_016f90d4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90d0)) *
                local_f0;
    fStack_5c = (_DAT_016f90f0 * (_DAT_016f9104 * _DAT_016f90d8 - _DAT_016f9108 * _DAT_016f90d4) +
                 _DAT_016f90f4 * (_DAT_016f9108 * _DAT_016f90d0 - _DAT_016f90d8 * _DAT_016f9100) +
                _DAT_016f90f8 * (_DAT_016f90d4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90d0)) *
                fVar4;
    fStack_58 = (_DAT_016f90f0 * (_DAT_016f9104 * _DAT_016f90d8 - _DAT_016f9108 * _DAT_016f90d4) +
                 _DAT_016f90f4 * (_DAT_016f9108 * _DAT_016f90d0 - _DAT_016f90d8 * _DAT_016f9100) +
                _DAT_016f90f8 * (_DAT_016f90d4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90d0)) *
                fVar5;
    fStack_54 = (_DAT_016f90f0 * (_DAT_016f9104 * _DAT_016f90d8 - _DAT_016f9108 * _DAT_016f90d4) +
                 _DAT_016f90f4 * (_DAT_016f9108 * _DAT_016f90d0 - _DAT_016f90d8 * _DAT_016f9100) +
                _DAT_016f90f8 * (_DAT_016f90d4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90d0)) *
                fVar6;
    local_c0 = (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
                _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
               _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0)) *
               local_f0;
    fStack_3c = (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
                 _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
                _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0)) *
                fVar4;
    fStack_38 = (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
                 _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
                _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0)) *
                fVar5;
    fStack_34 = (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
                 _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
                _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0)) *
                fVar6;
    fStack_c4 = (_DAT_016f90dc * (_DAT_016f90e4 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f90e0) +
                 _DAT_016f90d0 * (_DAT_016f90f4 * _DAT_016f90ec - _DAT_016f90fc * _DAT_016f90e4) +
                _DAT_016f90d4 * (_DAT_016f90fc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90f0)) *
                local_f0;
    fStack_8c = (_DAT_016f90dc * (_DAT_016f90e4 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f90e0) +
                 _DAT_016f90d0 * (_DAT_016f90f4 * _DAT_016f90ec - _DAT_016f90fc * _DAT_016f90e4) +
                _DAT_016f90d4 * (_DAT_016f90fc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90f0)) *
                fVar4;
    fStack_88 = (_DAT_016f90dc * (_DAT_016f90e4 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f90e0) +
                 _DAT_016f90d0 * (_DAT_016f90f4 * _DAT_016f90ec - _DAT_016f90fc * _DAT_016f90e4) +
                _DAT_016f90d4 * (_DAT_016f90fc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90f0)) *
                fVar5;
    fStack_84 = (_DAT_016f90dc * (_DAT_016f90e4 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f90e0) +
                 _DAT_016f90d0 * (_DAT_016f90f4 * _DAT_016f90ec - _DAT_016f90fc * _DAT_016f90e4) +
                _DAT_016f90d4 * (_DAT_016f90fc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90f0)) *
                fVar6;
    fStack_c8 = (_DAT_016f910c * (_DAT_016f90e4 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f90e0) +
                 _DAT_016f9100 * (_DAT_016f90ec * _DAT_016f90d4 - _DAT_016f90e4 * _DAT_016f90dc) +
                _DAT_016f9104 * (_DAT_016f90dc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90d0)) *
                local_f0;
    fStack_4c = (_DAT_016f910c * (_DAT_016f90e4 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f90e0) +
                 _DAT_016f9100 * (_DAT_016f90ec * _DAT_016f90d4 - _DAT_016f90e4 * _DAT_016f90dc) +
                _DAT_016f9104 * (_DAT_016f90dc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90d0)) *
                fVar4;
    fStack_48 = (_DAT_016f910c * (_DAT_016f90e4 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f90e0) +
                 _DAT_016f9100 * (_DAT_016f90ec * _DAT_016f90d4 - _DAT_016f90e4 * _DAT_016f90dc) +
                _DAT_016f9104 * (_DAT_016f90dc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90d0)) *
                fVar5;
    fStack_44 = (_DAT_016f910c * (_DAT_016f90e4 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f90e0) +
                 _DAT_016f9100 * (_DAT_016f90ec * _DAT_016f90d4 - _DAT_016f90e4 * _DAT_016f90dc) +
                _DAT_016f9104 * (_DAT_016f90dc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90d0)) *
                fVar6;
    fStack_cc = (_DAT_016f90fc * (_DAT_016f9104 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f9100) +
                 _DAT_016f90f0 * (_DAT_016f910c * _DAT_016f90d4 - _DAT_016f9104 * _DAT_016f90dc) +
                _DAT_016f90f4 * (_DAT_016f90dc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90d0)) *
                local_f0;
    fStack_6c = (_DAT_016f90fc * (_DAT_016f9104 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f9100) +
                 _DAT_016f90f0 * (_DAT_016f910c * _DAT_016f90d4 - _DAT_016f9104 * _DAT_016f90dc) +
                _DAT_016f90f4 * (_DAT_016f90dc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90d0)) *
                fVar4;
    fStack_68 = (_DAT_016f90fc * (_DAT_016f9104 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f9100) +
                 _DAT_016f90f0 * (_DAT_016f910c * _DAT_016f90d4 - _DAT_016f9104 * _DAT_016f90dc) +
                _DAT_016f90f4 * (_DAT_016f90dc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90d0)) *
                fVar5;
    fStack_64 = (_DAT_016f90fc * (_DAT_016f9104 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f9100) +
                 _DAT_016f90f0 * (_DAT_016f910c * _DAT_016f90d4 - _DAT_016f9104 * _DAT_016f90dc) +
                _DAT_016f90f4 * (_DAT_016f90dc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90d0)) *
                fVar6;
    local_d0 = (_DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100) +
                _DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
               _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0)) *
               local_f0;
    fStack_2c = (_DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100) +
                 _DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
                _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0)) *
                fVar4;
    fStack_28 = (_DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100) +
                 _DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
                _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0)) *
                fVar5;
    fStack_24 = (_DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100) +
                 _DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
                _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0)) *
                fVar6;
    fStack_d4 = (_DAT_016f90d8 * (_DAT_016f90ec * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f90e0) +
                 _DAT_016f90dc * (_DAT_016f90f8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90f0) +
                _DAT_016f90d0 * (_DAT_016f90fc * _DAT_016f90e8 - _DAT_016f90f8 * _DAT_016f90ec)) *
                local_f0;
    fStack_1c = (_DAT_016f90d8 * (_DAT_016f90ec * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f90e0) +
                 _DAT_016f90dc * (_DAT_016f90f8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90f0) +
                _DAT_016f90d0 * (_DAT_016f90fc * _DAT_016f90e8 - _DAT_016f90f8 * _DAT_016f90ec)) *
                fVar4;
    fStack_18 = (_DAT_016f90d8 * (_DAT_016f90ec * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f90e0) +
                 _DAT_016f90dc * (_DAT_016f90f8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90f0) +
                _DAT_016f90d0 * (_DAT_016f90fc * _DAT_016f90e8 - _DAT_016f90f8 * _DAT_016f90ec)) *
                fVar5;
    fStack_14 = (_DAT_016f90d8 * (_DAT_016f90ec * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f90e0) +
                 _DAT_016f90dc * (_DAT_016f90f8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90f0) +
                _DAT_016f90d0 * (_DAT_016f90fc * _DAT_016f90e8 - _DAT_016f90f8 * _DAT_016f90ec)) *
                fVar6;
    fStack_d8 = (_DAT_016f9108 * (_DAT_016f90ec * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f90e0) +
                 _DAT_016f910c * (_DAT_016f90d8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90d0) +
                _DAT_016f9100 * (_DAT_016f90e8 * _DAT_016f90dc - _DAT_016f90ec * _DAT_016f90d8)) *
                local_f0;
    fStack_ac = (_DAT_016f9108 * (_DAT_016f90ec * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f90e0) +
                 _DAT_016f910c * (_DAT_016f90d8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90d0) +
                _DAT_016f9100 * (_DAT_016f90e8 * _DAT_016f90dc - _DAT_016f90ec * _DAT_016f90d8)) *
                fVar4;
    fStack_a8 = (_DAT_016f9108 * (_DAT_016f90ec * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f90e0) +
                 _DAT_016f910c * (_DAT_016f90d8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90d0) +
                _DAT_016f9100 * (_DAT_016f90e8 * _DAT_016f90dc - _DAT_016f90ec * _DAT_016f90d8)) *
                fVar5;
    fStack_a4 = (_DAT_016f9108 * (_DAT_016f90ec * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f90e0) +
                 _DAT_016f910c * (_DAT_016f90d8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90d0) +
                _DAT_016f9100 * (_DAT_016f90e8 * _DAT_016f90dc - _DAT_016f90ec * _DAT_016f90d8)) *
                fVar6;
    fStack_dc = ((_DAT_016f910c * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f9100) * _DAT_016f90f8 +
                 _DAT_016f90fc * (_DAT_016f90d8 * _DAT_016f9100 - _DAT_016f9108 * _DAT_016f90d0) +
                _DAT_016f90f0 * (_DAT_016f9108 * _DAT_016f90dc - _DAT_016f910c * _DAT_016f90d8)) *
                local_f0;
    local_e0 = ((_DAT_016f90f0 * _DAT_016f910c - _DAT_016f9100 * _DAT_016f90fc) * _DAT_016f90e8 +
                (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108) * _DAT_016f90ec +
               (_DAT_016f90fc * _DAT_016f9108 - _DAT_016f910c * _DAT_016f90f8) * _DAT_016f90e0) *
               local_f0;
    fStack_e4 = ((_DAT_016f90ec * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90fc) * _DAT_016f90d4 +
                 (_DAT_016f90e4 * _DAT_016f90fc - _DAT_016f90ec * _DAT_016f90f4) * _DAT_016f90d8 +
                (_DAT_016f90e8 * _DAT_016f90f4 - _DAT_016f90e4 * _DAT_016f90f8) * _DAT_016f90dc) *
                local_f0;
    fStack_e8 = ((_DAT_016f90d8 * _DAT_016f90ec - _DAT_016f90dc * _DAT_016f90e8) * _DAT_016f9104 +
                 (_DAT_016f90dc * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90ec) * _DAT_016f9108 +
                (_DAT_016f90d4 * _DAT_016f90e8 - _DAT_016f90d8 * _DAT_016f90e4) * _DAT_016f910c) *
                local_f0;
    fStack_ec = ((_DAT_016f90d8 * _DAT_016f910c - _DAT_016f90dc * _DAT_016f9108) * _DAT_016f90f4 +
                 (_DAT_016f90dc * _DAT_016f9104 - _DAT_016f90d4 * _DAT_016f910c) * _DAT_016f90f8 +
                (_DAT_016f90d4 * _DAT_016f9108 - _DAT_016f90d8 * _DAT_016f9104) * _DAT_016f90fc) *
                local_f0;
    fVar4 = ((_DAT_016f90d8 * _DAT_016f910c - _DAT_016f90dc * _DAT_016f9108) * _DAT_016f90f4 +
             (_DAT_016f90dc * _DAT_016f9104 - _DAT_016f90d4 * _DAT_016f910c) * _DAT_016f90f8 +
            (_DAT_016f90d4 * _DAT_016f9108 - _DAT_016f90d8 * _DAT_016f9104) * _DAT_016f90fc) * fVar4
    ;
    fVar5 = ((_DAT_016f90d8 * _DAT_016f910c - _DAT_016f90dc * _DAT_016f9108) * _DAT_016f90f4 +
             (_DAT_016f90dc * _DAT_016f9104 - _DAT_016f90d4 * _DAT_016f910c) * _DAT_016f90f8 +
            (_DAT_016f90d4 * _DAT_016f9108 - _DAT_016f90d8 * _DAT_016f9104) * _DAT_016f90fc) * fVar5
    ;
    fVar6 = ((_DAT_016f90d8 * _DAT_016f910c - _DAT_016f90dc * _DAT_016f9108) * _DAT_016f90f4 +
             (_DAT_016f90dc * _DAT_016f9104 - _DAT_016f90d4 * _DAT_016f910c) * _DAT_016f90f8 +
            (_DAT_016f90d4 * _DAT_016f9108 - _DAT_016f90d8 * _DAT_016f9104) * _DAT_016f90fc) * fVar6
    ;
    local_f0 = (_DAT_016f90e4 * (_DAT_016f910c * _DAT_016f90f8 - _DAT_016f9108 * _DAT_016f90fc) +
                _DAT_016f90e8 * (_DAT_016f90fc * _DAT_016f9104 - _DAT_016f910c * _DAT_016f90f4) +
               _DAT_016f90ec * (_DAT_016f9108 * _DAT_016f90f4 - _DAT_016f90f8 * _DAT_016f9104)) *
               local_f0;
    fVar3 = fStack_ec;
    local_b0 = fStack_d8;
    local_a0 = fStack_b4;
    local_90 = fStack_c4;
    local_80 = fStack_b8;
    local_70 = fStack_cc;
    local_60 = fStack_bc;
    local_50 = fStack_c8;
    local_40 = local_c0;
    local_30 = local_d0;
    local_20 = fStack_d4;
  }
  if (param_3 == 0) {
    fVar7 = fStack_ec;
    fStack_ec = local_e0;
    fVar10 = fStack_e8;
    fStack_e8 = local_d0;
    fVar11 = fStack_e4;
    fStack_e4 = local_c0;
    local_e0 = fVar7;
    fVar7 = fStack_d8;
    fStack_d8 = fStack_cc;
    fVar12 = fStack_d4;
    fStack_d4 = fStack_bc;
    local_d0 = fVar10;
    fStack_cc = fVar7;
    fVar7 = fStack_c4;
    fStack_c4 = fStack_b8;
    local_c0 = fVar11;
    fStack_bc = fVar12;
    fStack_b8 = fVar7;
    (**(code **)(*DAT_016f89d0 + 0x1b4))
              (DAT_016f89d0,param_1,&local_f0,param_2,fVar3,fVar4,fVar5,fVar6);
    return;
  }
  fVar3 = fStack_ec;
  fStack_ec = local_e0;
  fVar4 = fStack_e8;
  fStack_e8 = local_d0;
  fVar5 = fStack_e4;
  fStack_e4 = local_c0;
  local_e0 = fVar3;
  fVar3 = fStack_d8;
  fStack_d8 = fStack_cc;
  fVar6 = fStack_d4;
  fStack_d4 = fStack_bc;
  local_d0 = fVar4;
  fStack_cc = fVar3;
  fVar3 = fStack_c4;
  fStack_c4 = fStack_b8;
  local_c0 = fVar5;
  fStack_bc = fVar6;
  fStack_b8 = fVar3;
  (**(code **)(*DAT_016f89d0 + 0x178))();
  return;
#endif

// FUN_0077c8b0 @ 0x0077c8b0 (SporeApp(V2).c:539027) [frame, vcall_this, vcall_this_explicit]
void FUN_0077c8b0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (DAT_016f6f00 != 0) {
    iVar1 = FUN_011f1120();
    local_20 = *(float *)(iVar1 + 0x30);
    fStack_1c = *(float *)(iVar1 + 0x34);
    fStack_18 = *(float *)(iVar1 + 0x38);
    uStack_14 = *(undefined4 *)(iVar1 + 0x3c);
    local_54 = local_20 * local_20 + fStack_1c * fStack_1c + fStack_18 * fStack_18;
    local_58 = 1.0 / SQRT(local_54 + 1e-08);
    local_54 = SQRT(local_54);
    local_60 = local_20 * local_58;
    local_5c = fStack_1c * local_58;
    local_58 = fStack_18 * local_58;
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_60,1);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14

// FUN_0077c970 @ 0x0077c970 (SporeApp(V2).c:539063)
void FUN_0077c970(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined1 local_14;
  
  local_14 = '\0';
  if ((((*(float *)this != param_1) || (*(float *)((int)this + 4) != param_2)) ||
      (*(float *)((int)this + 8) != param_3)) || (*(float *)((int)this + 0xc) != param_4)) {
    local_14 = '\x01';
  }
  *(float *)this = param_1;
  *(float *)((int)this + 4) = param_2;
  *(float *)((int)this + 8) = param_3;
  *(float *)((int)this + 0xc) = param_4;
  FUN_00777ae0(0x20c,(int)this,local_14);
  return;
}

// FUN_0077ca20 @ 0x0077ca20 (SporeApp(V2).c:539083)
void FUN_0077ca20(void *this, uint param_1, double param_2_, double param_3_, double param_4_, double param_5_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float *pfVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0xffff) * 0x10;
  pfVar1 = (float *)(iVar2 + (int)this);
  if ((((*(float *)(iVar2 + (int)this) != param_2) || (pfVar1[1] != param_3)) ||
      (pfVar1[2] != param_4)) || (GHIDRA_PART(uchar, param_1, 0) = '\0', pfVar1[3] != param_5)) {
    GHIDRA_PART(uchar, param_1, 0) = '\x01';
  }
  *pfVar1 = param_2;
  pfVar1[1] = param_3;
  pfVar1[2] = param_4;
  pfVar1[3] = param_5;
  FUN_00777ae0(0x206,(int)this,(char)param_1);
  return;
}
