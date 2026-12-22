/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007dbd40 @ 0x007dbd40 (SporeApp(V2).c:593478)
float10 FUN_007dbd40(int param_1)
{
  return (float10)*(float *)(param_1 + 0xd8);
}

// FUN_007dbdd0 @ 0x007dbdd0 (SporeApp(V2).c:593486) [vcall_this]
int * FUN_007dbdd0(int *param_1)
{
  (**(code **)(*param_1 + 200))((void *)(param_1), 0);
  return param_1 + 0x82;
}

// FUN_007dbdf0 @ 0x007dbdf0 (SporeApp(V2).c:593495) [vcall_this, vcall_this_dataflow]
void FUN_007dbdf0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)this;
  piVar3 = (int *)((int)this + 0x208);
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_1;
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  }
                    // WARNING: Could not recover jumptable at 0x007dbe19. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(iVar1 + 0xcc))((void *)(this));
  return;
}

// FUN_007dc5e0 @ 0x007dc5e0 (SporeApp(V2).c:593517)
float10 FUN_007dc5e0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  
  pfVar1 = *(float **)(param_1 + 0x30);
  if (param_2 <= pfVar1[(*(int *)(param_1 + 0x34) - (int)pfVar1 >> 2) + -1]) {
    param_2 = pfVar1[(*(int *)(param_1 + 0x34) - (int)pfVar1 >> 2) + -1];
  }
  if (*pfVar1 <= param_2) {
    param_2 = *pfVar1;
  }
  return (float10)param_2;
}

// FUN_007dc630 @ 0x007dc630 (SporeApp(V2).c:593534) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007dc630_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216163();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216163;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01412bb0;
  param_1[1] = &PTR_LAB_01412ba0;
  param_1[2] = &PTR_LAB_01412b9c;
  iVar1 = param_1[0x53];
  local_4 = 1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_007dc7b0 @ 0x007dc7b0 (SporeApp(V2).c:593593) [frame]
void FUN_007dc7b0(float *param_1, float *param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_14 = param_2[1] - param_1[1];
  fVar4 = param_2[2] - param_1[2];
  local_18 = *param_2 - *param_1;
  local_24 = *(float *)(param_3 + 0x20) * local_14 - *(float *)(param_3 + 0x1c) * fVar4;
  local_30 = *(float *)(param_3 + 0x18) * fVar4 - *(float *)(param_3 + 0x20) * local_18;
  local_1c = *(float *)(param_3 + 0x1c) * local_18 - local_14 * *(float *)(param_3 + 0x18);
  local_44 = local_30 * fVar4 - local_1c * local_14;
  local_40 = local_1c * local_18 - local_24 * fVar4;
  local_3c = local_24 * local_14 - local_30 * local_18;
  fVar1 = 1.0 / SQRT(local_24 * local_24 + local_30 * local_30 + local_1c * local_1c + 1e-08);
  local_24 = fVar1 * local_24;
  local_30 = local_30 * fVar1;
  local_1c = local_1c * fVar1;
  local_10 = 1.0 / SQRT(fVar4 * fVar4 + local_18 * local_18 + local_14 * local_14 + 1e-08);
  local_18 = local_10 * local_18;
  local_14 = local_10 * local_14;
  local_10 = local_10 * fVar4;
  fVar1 = 1.0 / SQRT(local_44 * local_44 + local_40 * local_40 + local_3c * local_3c + 1e-08);
  local_44 = fVar1 * local_44;
  local_40 = local_40 * fVar1;
  local_3c = local_3c * fVar1;
  local_20 = local_30;
  local_c = local_44;
  local_8 = local_40;
  local_4 = local_3c;
  pfVar3 = FUN_00472b80(&local_44,&local_24,0.0);
  fVar1 = pfVar3[1];
  fVar4 = pfVar3[2];
  fVar2 = pfVar3[3];
  *param_4 = *pfVar3;
  param_4[1] = fVar1;
  param_4[2] = fVar4;
  param_4[3] = fVar2;
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007dca30 @ 0x007dca30 (SporeApp(V2).c:593652) [vcall_this_var]
void FUN_007dca30(int *param_1)
{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_016389e4;
  iVar4 = DAT_016389e0;
  iVar3 = DAT_016389dc;
  if (*(char *)((int)param_1 + 0x1b1) == '\0') {
    param_1[0x3e] = DAT_016389dc;
    param_1[0x41] = iVar3;
    param_1[0x3f] = iVar4;
    param_1[0x42] = iVar4;
    param_1[0x40] = iVar5;
    param_1[0x43] = iVar5;
    piVar1 = (int *)param_1[0xc];
    if (piVar1 != (int *)param_1[0xd]) {
      pcVar2 = *(code **)(*param_1 + 0x74);
      param_1[0x2a] = *piVar1;
      (*pcVar2)((void *)(param_1), (uint)(param_1[0xd] - (int)piVar1 >> 2) >> 1);
    }
  }
  pcVar2 = *(code **)(*param_1 + 0x74);
  param_1[0x26] = *(int *)(param_1[0x53] + param_1[0x58] * 4);
  param_1[0x27] = *(int *)(param_1[0x53] + param_1[0x58] * 4);
  (*pcVar2)((void *)(param_1), param_1[10]);
  return;
}

// FUN_007dcc30 @ 0x007dcc30 (SporeApp(V2).c:593736) [frame, vcall_this]
void FUN_007dcc30(void *this, float *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x68);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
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
  float10 fVar11;
  char cVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar12 = GHIDRA_PART(uchar, param_4, 0);
  local_64 = *(float *)((int)this + 0x94);
  if ((*(char *)((int)this + 0x1b2) == '\0') ||
     (*(int *)((int)this + 0x6c) == *(int *)((int)this + 0x70))) {
    fVar14 = (float10)local_64;
  }
  else {
    (**(code **)(*(int *)this + 0xd0))((void *)(this), &local_64,&param_4,&local_60,param_3);
    fStack_5c = *(float *)(*(int *)((int)this + 0x6c) + (int)local_64 * 4);
    fStack_5c = (*(float *)(*(int *)((int)this + 0x6c) + (int)param_4 * 4) - fStack_5c) * local_60 +
                fStack_5c;
    fVar17 = *(float *)(*(int *)((int)this + 0x80) + (int)local_64 * 4);
    local_60 = (*(float *)(*(int *)((int)this + 0x80) + (int)param_4 * 4) - fVar17) * local_60 +
               fVar17;
    if (cVar12 == '\0') {
      fVar17 = *(float *)((int)this + 0xec);
    }
    else {
      fVar17 = *(float *)((int)this + 0xe8);
    }
    fVar14 = (float10)fptan(((float10)local_60 - (float10)fStack_5c) * (float10)fVar17 +
                            (float10)fStack_5c);
    local_64 = (float)fVar14;
  }
  pfVar13 = (float *)((int)this + 0xf8);
  fVar11 = (float10)1;
  fVar14 = (float10)param_3 / SQRT(fVar14 * fVar14 + fVar11);
  if (cVar12 == '\0') {
    pfVar13 = (float *)((int)this + 0x104);
  }
  fStack_4c = *(float *)((int)this + 0x178) + *pfVar13;
  fStack_3c = *(float *)((int)this + 0x17c) + pfVar13[1];
  fStack_10 = *(float *)((int)this + 0x180) + pfVar13[2];
  if (cVar12 == '\0') {
    fVar17 = *(float *)((int)this + 0x9c);
  }
  else {
    fVar17 = *(float *)((int)this + 0x98);
  }
  fVar18 = (float)fVar14 * local_64 + fStack_10;
  fVar15 = (float10)fcos((float10)*(float *)((int)this + 0x1ac) + (float10)fVar17);
  fStack_10 = fStack_10 - fVar18;
  *param_1 = (float)(fVar15 * fVar14 + (float10)fStack_4c);
  fVar10 = *(float *)((int)this + 0x1ac);
  param_1[2] = fVar18;
  fVar15 = (float10)fsin((float10)fVar17 + (float10)fVar10);
  param_1[1] = (float)(fVar15 * fVar14 + (float10)fStack_3c);
  fStack_3c = fStack_3c - param_1[1];
  fVar14 = (float10)fStack_3c;
  fVar15 = (float10)fStack_10;
  fVar16 = (float10)(fStack_4c - *param_1);
  fVar17 = (float)(fVar11 / SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 +
                                 (float10)1e-08));
  fStack_3c = fStack_3c * fVar17;
  fStack_18 = fVar17 * (fStack_4c - *param_1);
  fStack_10 = fStack_10 * fVar17;
  fStack_48 = -fStack_18;
  param_4 = (float)(fVar11 / SQRT((float10)fStack_3c * (float10)fStack_3c +
                                  (float10)fStack_48 * (float10)fStack_48 + (float10)1e-08));
  fStack_24 = fStack_3c * param_4;
  fStack_20 = fStack_48 * param_4;
  fStack_1c = param_4 * 0.0;
  fStack_58 = fStack_20 * fStack_10 - fStack_1c * fStack_3c;
  fStack_54 = fStack_1c * fStack_18 - fStack_10 * fStack_24;
  fStack_50 = fStack_3c * fStack_24 - fStack_20 * fStack_18;
  fStack_14 = fStack_3c;
  fStack_c = fStack_58;
  fStack_8 = fStack_54;
  fStack_4 = fStack_50;
  pfVar13 = FUN_00472b80(afStack_34,&fStack_24,0.0);
  fVar17 = *(float *)((int)this + 0x18c);
  fVar10 = *(float *)((int)this + 0x188);
  fVar18 = pfVar13[1];
  fVar1 = pfVar13[2];
  fVar2 = *pfVar13;
  fVar3 = *(float *)((int)this + 0x184);
  fVar4 = pfVar13[3];
  fVar5 = *(float *)((int)this + 400);
  fVar6 = *(float *)((int)this + 400);
  fVar7 = pfVar13[3];
  fVar8 = pfVar13[2];
  fVar9 = pfVar13[1];
  *param_2 = fVar2 * fVar5 + fVar4 * fVar3 + (fVar10 * fVar1 - fVar17 * fVar18);
  param_2[1] = fVar18 * fVar5 + fVar10 * fVar4 + (fVar17 * fVar2 - fVar1 * fVar3);
  param_2[2] = fVar1 * fVar5 + fVar17 * fVar4 + (fVar18 * fVar3 - fVar10 * fVar2);
  param_2[3] = fVar6 * fVar7 - (fVar17 * fVar8 + fVar10 * fVar9 + fVar3 * fVar2);
  return;
}
#undef local_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_3c
#undef afStack_34
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_007dd880 @ 0x007dd880 (SporeApp(V2).c:593868) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#if defined(_MSC_VER)
#pragma optimize("", off) /* VS2005 /O1: internal compiler error C1001 here */
#endif
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_007dd880_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00fc5228();
  extern uint LAB_00fc6857();
  extern uint LAB_012161a8();
  float *pfVar1;
  undefined4 *puVar2;
  short sVar3;
  char cVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  float *pfVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012161a8;
  pvStack_c = ExceptionList;
  puStack_7c = (undefined4 *)0xf75fb6;
  local_68 = (undefined4 *)0x5;
  puStack_80 = (undefined4 *)0x7dd8b9;
  ExceptionList = &pvStack_c;
  local_60 = param_1;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_80 = (undefined4 *)0xf75fb6;
    puStack_84 = (undefined4 *)0x7dd8d0;
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    iVar25 = *piVar10;
    param_1[0x71] = iVar25;
    param_1[0x7d] = iVar25;
    param_1[0x75] = iVar25;
    param_1[0x45] = iVar25;
    param_1[0x4d] = iVar25;
    param_1[0x29] = iVar25;
    param_1[0x2d] = iVar25;
    param_1[0x31] = iVar25;
    param_1[0x35] = iVar25;
    param_1[0x39] = iVar25;
    param_1[0x3d] = iVar25;
  }
  puStack_80 = (undefined4 *)0xf761e5;
  puStack_84 = (undefined4 *)0x7dd965;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_84 = (undefined4 *)0xf761e5;
    puStack_88 = (undefined4 *)0x7dd978;
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x7e] = *piVar10;
  }
  puStack_84 = (undefined4 *)0xf761ee;
  puStack_88 = (undefined4 *)0x7dd9b9;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_88 = (undefined4 *)0xf761f4;
    puStack_8c = (undefined4 *)0x7dd9d0;
    cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
    if (cVar4 != '\0') {
      puStack_88 = (undefined4 *)0xf761ee;
      puStack_8c = (undefined4 *)0x7dd9e7;
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
      sVar3 = *(short *)((int)puVar5 + 0x12);
      if ((sVar3 == 10) || (sVar3 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
        }
        else {
          piVar10 = (int *)*puVar5;
        }
      }
      else {
        piVar10 = &DAT_015d1164;
      }
      param_1[0x70] = *piVar10;
      puStack_8c = (undefined4 *)0xf761f4;
      puStack_90 = (undefined4 *)0x7dda28;
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
      sVar3 = *(short *)((int)puVar5 + 0x12);
      if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
        }
        else {
          piVar10 = (int *)*puVar5;
        }
      }
      else {
        piVar10 = &DAT_015d1168;
      }
      param_1[0x71] = *piVar10;
    }
  }
  puStack_88 = (undefined4 *)0xf761fb;
  puStack_8c = (undefined4 *)0x7dda69;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_8c = (undefined4 *)0xf761fb;
    puStack_90 = (undefined4 *)0x7dda7c;
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x81] = *piVar10;
  }
  puStack_8c = (undefined4 *)0xf761ff;
  puStack_90 = (undefined4 *)0x7ddabd;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_90 = (undefined4 *)0xf76204;
    cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
    if (cVar4 != '\0') {
      puStack_90 = (undefined4 *)0xf761ff;
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
      sVar3 = *(short *)((int)puVar5 + 0x12);
      if ((sVar3 == 10) || (sVar3 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
        }
        else {
          piVar10 = (int *)*puVar5;
        }
      }
      else {
        piVar10 = &DAT_015d1164;
      }
      param_1[0x7c] = *piVar10;
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76204);
      sVar3 = *(short *)((int)puVar5 + 0x12);
      if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
        }
        else {
          piVar10 = (int *)*puVar5;
        }
      }
      else {
        piVar10 = &DAT_015d1168;
      }
      param_1[0x7d] = *piVar10;
    }
  }
  puStack_90 = (undefined4 *)0xf76208;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76208);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x7f] = *piVar10;
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xf7620d);
  if ((cVar4 != '\0') && (cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xf76211), cVar4 != '\0')
     ) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf7620d);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 10) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1164;
    }
    param_1[0x74] = *piVar10;
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76211);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x75] = *piVar10;
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xf76215);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76215);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x80] = *piVar10;
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xf76218);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76218);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0xe4] = *piVar10;
  }
  piVar10 = (int *)0xfc4b86;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc4b86);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar11 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar11 = (int *)*puVar5;
      }
    }
    else {
      piVar11 = &DAT_015d1168;
    }
    param_1[0xe5] = *piVar11;
  }
  piVar11 = (int *)0xfc4c71;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc4c71);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar12 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar12 = (int *)*puVar5;
      }
    }
    else {
      piVar12 = &DAT_015d1168;
    }
    param_1[0xe6] = *piVar12;
  }
  piVar12 = (int *)0xfc4c7f;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc4c7f);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar13 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar13 = (int *)*puVar5;
      }
    }
    else {
      piVar13 = &DAT_015d1168;
    }
    param_1[0xe7] = *piVar13;
  }
  iVar25 = 0xfc4ca3;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc4ca3);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar13 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar13 = (int *)*puVar5;
      }
    }
    else {
      piVar13 = &DAT_015d1168;
    }
    param_1[0xe8] = *piVar13;
  }
  puVar23 = &LAB_00fc5228;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if ((cVar4 != '\0') &&
     (cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(&LAB_00fc6857), cVar4 != '\0')) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(&LAB_00fc5228);
    puVar6 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(&LAB_00fc6857);
    if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
      piVar13 = (int *)(uint)(*(short *)((int)puVar5 + 0x12) != 0);
      piVar11 = (int *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
    }
    else {
      piVar13 = (int *)puVar5[2];
      piVar11 = (int *)*puVar5;
    }
    if ((puVar6[4] & 0x30) == 0) {
      uVar17 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    }
    else {
      uVar17 = *puVar6;
    }
    piVar12 = piVar13;
    piVar28 = piVar13;
    if (piVar13 == (int *)0x0) {
      puStack_88 = (undefined4 *)0x0;
    }
    else {
      puStack_88 = (undefined4 *)DoAllocateBuckets_e68c90((int)piVar13 * 4,&DAT_013ebc58,0);
    }
    puStack_80 = puStack_88 + (int)piVar13;
    piVar7 = piVar13;
    puVar5 = puStack_88;
    if (piVar13 != (int *)0x0) {
      for (; piVar7 != (int *)0x0; piVar7 = (int *)((int)piVar7 + -1)) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    puStack_84 = puStack_88 + (int)piVar13;
    piVar7 = (int *)0x0;
    uStack_44 = 0;
    if (piVar13 != (int *)0x0) {
      piVar7 = (int *)DoAllocateBuckets_e68c90((int)piVar13 * 4,&DAT_013ebc58,0);
    }
    piStack_58 = piVar7 + (int)piVar13;
    piVar14 = piVar13;
    piVar21 = piVar7;
    if (piVar13 != (int *)0x0) {
      for (; piVar14 != (int *)0x0; piVar14 = (int *)((int)piVar14 + -1)) {
        *piVar21 = 0;
        piVar21 = piVar21 + 1;
      }
    }
    piStack_5c = piVar7 + (int)piVar13;
    iVar22 = 0;
    uStack_44 = CONCAT31(GHIDRA_PART(uint3, uStack_44, 1),1);
    if (3 < (int)piVar13) {
      piVar14 = piVar11 + 3;
      puStack_90 = (undefined4 *)(4 - uVar17);
      puStack_8c = (undefined4 *)(8 - uVar17);
      iVar20 = ((uint)(piVar13 + -1) >> 2) + 1;
      pfVar8 = (float *)(uVar17 + 4);
      iVar22 = iVar20 * 4;
      do {
        iVar15 = (-4 - uVar17) + (int)pfVar8;
        *(int *)((int)puStack_88 + iVar15) = piVar14[-3];
        *(float *)((int)piVar7 + iVar15) = pfVar8[-1] * 0.017453292;
        *(undefined4 *)((int)puStack_88 + iVar15 + 4) =
             *(undefined4 *)(((int)piVar11 - uVar17) + (int)pfVar8);
        *(float *)((int)piVar7 + iVar15 + 4) = *pfVar8 * 0.017453292;
        *(int *)((int)puStack_88 + (int)puStack_90 + (int)pfVar8) = piVar14[-1];
        *(float *)((int)piVar7 + (int)puStack_90 + (int)pfVar8) = pfVar8[1] * 0.017453292;
        iVar15 = (int)puStack_8c + (int)pfVar8;
        *(int *)((int)puStack_88 + iVar15) = *piVar14;
        pfVar1 = pfVar8 + 2;
        pfVar8 = pfVar8 + 4;
        piVar14 = piVar14 + 4;
        iVar20 = iVar20 + -1;
        *(float *)((int)piVar7 + iVar15) = *pfVar1 * 0.017453292;
        param_1 = piVar10;
        piVar13 = piVar28;
      } while (iVar20 != 0);
    }
    if (iVar22 < (int)piVar13) {
      do {
        pfVar8 = (float *)(uVar17 + iVar22 * 4);
        iVar20 = iVar22 + 1;
        puStack_88[iVar22] = *(undefined4 *)((int)pfVar8 + ((int)piVar11 - uVar17));
        piVar7[iVar22] = (int)(*pfVar8 * 0.017453292);
        iVar22 = iVar20;
      } while (iVar20 < (int)piVar13);
    }
    local_60 = piVar7;
    (**(code **)(*param_1 + 0x70))((void *)(param_1), &puStack_88,&local_60);
    if ((piStack_58 != (int *)0x0) && (piStack_58[-1] != 0)) {
      FUN_00f47380((int)piStack_58);
    }
    uStack_3c = 0xffffffff;
    if ((puStack_80 != (undefined4 *)0x0) && (puStack_80[-1] != 0)) {
      FUN_00f47380((int)puStack_80);
    }
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc7047);
  if ((cVar4 != '\0') && (cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc704c), cVar4 != '\0')
     ) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc7047);
    puVar6 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc704c);
    if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
      piVar12 = (int *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
    }
    else {
      piVar12 = (int *)*puVar5;
    }
    if ((puVar6[4] & 0x30) == 0) {
      uVar17 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    }
    else {
      uVar17 = *puVar6;
    }
    iVar22 = iVar25;
    if (iVar25 == 0) {
      puStack_8c = (undefined4 *)0x0;
    }
    else {
      puStack_8c = (undefined4 *)DoAllocateBuckets_e68c90(iVar25 * 4,&DAT_013ebc58,0);
    }
    puStack_84 = puStack_8c + iVar25;
    iVar20 = iVar25;
    puVar5 = puStack_8c;
    if (iVar25 != 0) {
      for (; iVar20 != 0; iVar20 = iVar20 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    puStack_88 = puStack_8c + iVar25;
    uStack_48 = 2;
    if (iVar25 == 0) {
      puStack_64 = (undefined4 *)0x0;
    }
    else {
      puStack_64 = (undefined4 *)DoAllocateBuckets_e68c90(iVar25 * 4,&DAT_013ebc58,0);
    }
    piStack_5c = puStack_64 + iVar25;
    iVar20 = iVar25;
    puVar5 = puStack_64;
    if (iVar25 != 0) {
      for (; iVar20 != 0; iVar20 = iVar20 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    local_60 = puStack_64 + iVar25;
    iVar20 = 0;
    uStack_48 = CONCAT31(GHIDRA_PART(uint3, uStack_48, 1),3);
    if (3 < iVar25) {
      puStack_90 = (undefined4 *)(-4 - uVar17);
      iVar25 = (iVar22 - 4U >> 2) + 1;
      puVar5 = (undefined4 *)(uVar17 + 4);
      iVar20 = iVar25 * 4;
      piVar10 = piVar12 + 3;
      do {
        iVar15 = (int)puStack_90 + (int)puVar5;
        *(int *)((int)puStack_8c + iVar15) = piVar10[-3];
        *(undefined4 *)((int)puStack_64 + iVar15) = puVar5[-1];
        *(undefined4 *)((int)puStack_8c + iVar15 + 4) =
             *(undefined4 *)(((int)piVar12 - uVar17) + (int)puVar5);
        *(undefined4 *)((int)puStack_64 + iVar15 + 4) = *puVar5;
        iVar15 = (4 - uVar17) + (int)puVar5;
        *(int *)((int)puStack_8c + iVar15) = piVar10[-1];
        *(undefined4 *)((int)puStack_64 + iVar15) = puVar5[1];
        iVar15 = (8 - uVar17) + (int)puVar5;
        *(int *)((int)puStack_8c + iVar15) = *piVar10;
        puVar19 = puVar5 + 2;
        puVar5 = puVar5 + 4;
        iVar25 = iVar25 + -1;
        *(undefined4 *)((int)puStack_64 + iVar15) = *puVar19;
        piVar10 = piVar10 + 4;
        param_1 = piVar11;
      } while (iVar25 != 0);
    }
    if (iVar20 < iVar22) {
      do {
        puVar5 = (undefined4 *)(uVar17 + iVar20 * 4);
        iVar25 = iVar20 + 1;
        puStack_8c[iVar20] = *(undefined4 *)((int)puVar5 + ((int)piVar12 - uVar17));
        puStack_64[iVar20] = *puVar5;
        iVar20 = iVar25;
      } while (iVar25 < iVar22);
    }
    (**(code **)(*param_1 + 0x78))((void *)(param_1), &puStack_8c,&puStack_64);
    if ((piStack_5c != (int *)0x0) && (piStack_5c[-1] != 0)) {
      FUN_00f47380((int)piStack_5c);
    }
    uStack_40 = 0xffffffff;
    if ((puStack_84 != (undefined4 *)0x0) && (puStack_84[-1] != 0)) {
      FUN_00f47380((int)puStack_84);
    }
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc71fc);
  if ((cVar4 != '\0') && (cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc7205), cVar4 != '\0')
     ) {
    puVar6 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc71fc);
    puVar9 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc7205);
    if ((puVar6[4] & 0x30) == 0) {
      uVar17 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    }
    else {
      uVar17 = *puVar6;
    }
    if ((puVar9[4] & 0x30) == 0) {
      uVar27 = -(uint)(*(short *)((int)puVar9 + 0x12) != 0) & (uint)puVar9;
    }
    else {
      uVar27 = *puVar9;
    }
    puVar24 = puVar23;
    if (puVar23 == (undefined1 *)0x0) {
      puStack_90 = (undefined4 *)0x0;
    }
    else {
      puStack_90 = (undefined4 *)DoAllocateBuckets_e68c90((int)puVar23 * 4,&DAT_013ebc58,0);
    }
    puStack_88 = puStack_90 + (int)puVar23;
    puVar16 = puVar23;
    puVar5 = puStack_90;
    if (puVar23 != (undefined1 *)0x0) {
      for (; puVar16 != (undefined1 *)0x0; puVar16 = puVar16 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    puStack_8c = puStack_90 + (int)puVar23;
    uStack_4c = 4;
    if (puVar23 == (undefined1 *)0x0) {
      local_68 = (undefined4 *)0x0;
    }
    else {
      local_68 = (undefined4 *)DoAllocateBuckets_e68c90((int)puVar23 * 4,&DAT_013ebc58,0);
    }
    local_60 = local_68 + (int)puVar23;
    puVar16 = puVar23;
    puVar5 = local_68;
    if (puVar23 != (undefined1 *)0x0) {
      for (; puVar16 != (undefined1 *)0x0; puVar16 = puVar16 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    puStack_64 = local_68 + (int)puVar23;
    iVar25 = 0;
    uStack_4c = CONCAT31(GHIDRA_PART(uint3, uStack_4c, 1),5);
    if (3 < (int)puVar23) {
      iVar22 = ((uint)(puVar24 + -4) >> 2) + 1;
      puVar5 = (undefined4 *)(uVar27 + 4);
      iVar25 = iVar22 * 4;
      puVar19 = (undefined4 *)(uVar17 + 0xc);
      do {
        iVar20 = (-4 - uVar27) + (int)puVar5;
        *(undefined4 *)(iVar20 + (int)puStack_90) = puVar19[-3];
        *(undefined4 *)(iVar20 + (int)local_68) = puVar5[-1];
        *(undefined4 *)(iVar20 + 4 + (int)puStack_90) =
             *(undefined4 *)((uVar17 - uVar27) + (int)puVar5);
        *(undefined4 *)(iVar20 + 4 + (int)local_68) = *puVar5;
        iVar20 = (4 - uVar27) + (int)puVar5;
        *(undefined4 *)(iVar20 + (int)puStack_90) = puVar19[-1];
        *(undefined4 *)(iVar20 + (int)local_68) = puVar5[1];
        iVar20 = (8 - uVar27) + (int)puVar5;
        *(undefined4 *)(iVar20 + (int)puStack_90) = *puVar19;
        puVar2 = puVar5 + 2;
        puVar5 = puVar5 + 4;
        iVar22 = iVar22 + -1;
        *(undefined4 *)(iVar20 + (int)local_68) = *puVar2;
        puVar19 = puVar19 + 4;
        param_1 = piVar12;
      } while (iVar22 != 0);
    }
    if (iVar25 < (int)puVar24) {
      do {
        puVar5 = (undefined4 *)(uVar27 + iVar25 * 4);
        iVar22 = iVar25 + 1;
        puStack_90[iVar25] = *(undefined4 *)((int)puVar5 + (uVar17 - uVar27));
        local_68[iVar25] = *puVar5;
        iVar25 = iVar22;
      } while (iVar22 < (int)puVar24);
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), &puStack_90,&local_68);
    if ((local_60 != (int *)0x0) && (local_60[-1] != 0)) {
      FUN_00f47380((int)local_60);
    }
    uStack_44 = 0xffffffff;
    if ((puStack_88 != (undefined4 *)0x0) && (puStack_88[-1] != 0)) {
      FUN_00f47380((int)puStack_88);
    }
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc78e7);
  if (cVar4 == '\0') {
    ExceptionList = pvStack_50;
    return;
  }
  puVar6 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc78e7);
  if ((puVar6[4] & 0x30) == 0) {
    uVar17 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    if (*(short *)((int)puVar6 + 0x12) != 0) {
      uVar27 = 1;
      goto LAB_007de649;
    }
    uVar27 = 0;
  }
  else {
    uVar17 = *puVar6;
    uVar27 = puVar6[2];
    if (uVar27 != 0) {
LAB_007de649: ;
      uVar26 = uVar27;
      puStack_7c = (undefined4 *)DoAllocateBuckets_e68c90(uVar27 * 4,&DAT_013ebc58,0);
      goto LAB_007de688;
    }
  }
  puStack_7c = (undefined4 *)0x0;
  uVar26 = uVar27;
LAB_007de688: ;
  uVar18 = uVar27;
  puVar5 = puStack_7c;
  if (uVar27 != 0) {
    for (; uVar18 != 0; uVar18 = uVar18 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  puVar5 = puStack_7c + uVar27;
  iVar25 = 0;
  uStack_4c = 6;
  if (3 < (int)uVar27) {
    pfVar8 = (float *)(uVar17 + 8);
    iVar20 = (uVar27 - 4 >> 2) + 1;
    iVar22 = 8;
    iVar25 = iVar20 * 4;
    do {
      iVar15 = (-8 - uVar17) + (int)pfVar8;
      *(float *)(iVar15 + (int)puStack_7c) = pfVar8[-2] * 0.017453292;
      *(float *)(iVar15 + 4 + (int)puStack_7c) = pfVar8[-1] * 0.017453292;
      *(float *)((int)puStack_7c + iVar22) = *pfVar8 * 0.017453292;
      *(float *)((int)puStack_7c + (4 - uVar17) + (int)pfVar8) = pfVar8[1] * 0.017453292;
      iVar22 = iVar22 + 0x10;
      pfVar8 = pfVar8 + 4;
      iVar20 = iVar20 + -1;
      uVar27 = uVar26;
    } while (iVar20 != 0);
  }
  for (; iVar25 < (int)uVar27; iVar25 = iVar25 + 1) {
    puStack_7c[iVar25] = *(float *)(uVar17 + iVar25 * 4) * 0.017453292;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), &puStack_7c);
  if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
    FUN_00f47380((int)puVar5);
  }
  ExceptionList = pvStack_50;
  return;
}
#undef puStack_90
#undef puStack_8c
#undef puStack_88
#undef puStack_84
#undef puStack_80
#undef puStack_7c
#undef local_68
#undef puStack_64
#undef local_60
#undef piStack_5c
#undef piStack_58
#undef pvStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#if defined(_MSC_VER)
#pragma optimize("", on)
#endif

// FUN_007de7d0 @ 0x007de7d0 (SporeApp(V2).c:594601) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
void FUN_007de7d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_012161fe();
  undefined4 stack0xffffff58;
  undefined4 stack0xffffff64;
  code *pcVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define auStack_7c GHIDRA_FARR(undefined1, [8], 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define auStack_54 GHIDRA_FARR(undefined1, [8], 0x54)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012161fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0x3d4ccccd;
  param_1[0x7e] = 0x40a00000;
  param_1[0x70] = 0x14;
  param_1[0x79] = DAT_016389dc;
  param_1[0x7a] = DAT_016389e0;
  param_1[0x7b] = DAT_016389e4;
  param_1[0x76] = DAT_016389dc;
  param_1[0x77] = DAT_016389e0;
  param_1[0x78] = DAT_016389e4;
  pcVar1 = *(code **)(*param_1 + 0x68);
  param_1[0x81] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  param_1[0x7d] = 0x3d4ccccd;
  param_1[0x7c] = 0x14;
  param_1[0x75] = 0x3d4ccccd;
  param_1[0x74] = 0x14;
  param_1[0x7f] = 0x40a00000;
  param_1[0x80] = 0x3f800000;
  (*pcVar1)((void *)(param_1));
  iVar4 = DAT_0153f198;
  param_1[0x5e] = DAT_016389dc;
  param_1[0x5f] = DAT_016389e0;
  iVar5 = DAT_016389e4;
  param_1[0x25] = 0x3f333333;
  param_1[0x60] = iVar5;
  param_1[0x6d] = 0;
  param_1[0x59] = DAT_016389dc;
  iVar8 = 7;
  param_1[0x5a] = DAT_016389e0;
  iVar5 = DAT_016389e4;
  param_1[0x27] = iVar4;
  param_1[0x5b] = iVar5;
  param_1[0x5c] = 7;
  param_1[0x5d] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x1b1) = 0;
  *(undefined1 *)((int)param_1 + 0x1b3) = 0;
  param_1[0x44] = 7;
  param_1[0x45] = 0x3c23d70a;
  param_1[0x4c] = 7;
  param_1[0x4d] = 0x3c23d70a;
  param_1[0x28] = 8;
  param_1[0x29] = 0x3c23d70a;
  param_1[0x2c] = 7;
  param_1[0x2d] = 0x3c23d70a;
  param_1[0x2b] = 0;
  param_1[0xb] = 0;
  param_1[0x30] = 7;
  param_1[0x31] = 0x3c23d70a;
  param_1[0x2f] = 0x3f800000;
  param_1[0x34] = 7;
  param_1[0x33] = 0x42c80000;
  param_1[0x37] = DAT_0153f194;
  param_1[0x35] = 0x3c23d70a;
  param_1[0x39] = 0x3c23d70a;
  param_1[0x3d] = 0x3c23d70a;
  param_1[0x38] = 7;
  param_1[0x3c] = 7;
  param_1[0x3b] = 0x3f000000;
  param_1[0x61] = DAT_0153f058;
  param_1[0x62] = DAT_0153f05c;
  param_1[99] = DAT_0153f060;
  param_1[100] = DAT_0153f064;
  param_1[0x65] = DAT_0153f058;
  param_1[0x66] = DAT_0153f05c;
  param_1[0x67] = DAT_0153f060;
  iVar4 = DAT_0153f064;
  param_1[0x6a] = 0x3c23d70a;
  param_1[0xe6] = 0x3ba3d70a;
  param_1[0x68] = iVar4;
  param_1[0x69] = 7;
  param_1[0x6b] = 0;
  param_1[0xe5] = 0x3f800000;
  param_1[0xe7] = 0x3b449ba6;
  puStack_24 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_1c = puStack_24 + 5;
  *puStack_24 = 0;
  puStack_24[1] = 0;
  puStack_24[2] = 0;
  puStack_24[3] = 0;
  puStack_24[4] = 0;
  puStack_20 = puStack_24 + 5;
  puStack_8 = (undefined1 *)0x0;
  puStack_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_44 = puStack_4c + 5;
  *puStack_4c = 0;
  puStack_4c[1] = 0;
  puStack_4c[2] = 0;
  puStack_4c[3] = 0;
  puStack_4c[4] = 0;
  puStack_48 = puStack_4c + 5;
  GHIDRA_PART(uchar, puStack_8, 0) = 1;
  puStack_74 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_6c = puStack_74 + 5;
  *puStack_74 = 0;
  puStack_74[1] = 0;
  puStack_74[2] = 0;
  puStack_74[3] = 0;
  puStack_74[4] = 0;
  puStack_70 = puStack_74 + 5;
  GHIDRA_PART(uchar, puStack_8, 0) = 2;
  puStack_88 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_80 = puStack_88 + 5;
  *puStack_88 = 0;
  puStack_88[1] = 0;
  puStack_88[2] = 0;
  puStack_88[3] = 0;
  puStack_88[4] = 0;
  puStack_84 = puStack_88 + 5;
  GHIDRA_PART(uchar, puStack_8, 0) = 3;
  puStack_60 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_58 = puStack_60 + 5;
  *puStack_60 = 0;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  puStack_60[3] = 0;
  puStack_60[4] = 0;
  puStack_5c = puStack_60 + 5;
  GHIDRA_PART(uchar, puStack_8, 0) = 4;
  puStack_38 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_30 = puStack_38 + 5;
  *puStack_38 = 0;
  puStack_38[1] = 0;
  puStack_38[2] = 0;
  puStack_38[3] = 0;
  puStack_38[4] = 0;
  puStack_34 = puStack_38 + 5;
  *puStack_24 = 0x42880000;
  *puStack_4c = 0x3f0fdef9;
  *puStack_74 = 0x3f800000;
  *puStack_88 = 0x43fa0000;
  *puStack_60 = 0x41f00000;
  *puStack_38 = 0x42200000;
  puStack_24[1] = 0x42440000;
  puStack_4c[1] = 0x3eff9272;
  puStack_74[1] = 0x3f800000;
  puStack_88[1] = 0x43fa0000;
  puStack_60[1] = 0x41d00000;
  puStack_38[1] = 0x42340000;
  puStack_24[2] = 0x41e00000;
  puStack_4c[2] = 0x3ecd87ac;
  puStack_74[2] = 0x3f800000;
  puStack_88[2] = 0x43fa0000;
  puStack_60[2] = 0x41b40000;
  puStack_38[2] = 0x42480000;
  puStack_24[3] = 0x41926666;
  GHIDRA_PART(uchar, puStack_8, 0) = 5;
  puStack_4c[3] = 0x3ec74653;
  puStack_74[3] = 0x3f800000;
  puStack_88[3] = 0x43fa0000;
  puStack_60[3] = 0x41980000;
  puStack_38[3] = 0x425c0000;
  puStack_24[4] = 0x41400000;
  puStack_4c[4] = 0x3ec2ce81;
  puStack_74[4] = 0x3f800000;
  puStack_88[4] = 0x43fa0000;
  puStack_60[4] = 0x41700000;
  puStack_38[4] = 0x42700000;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013ebc58,0);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  *puVar6 = 0x3e32b8c2;
  puVar6[1] = 0x3f75be0b;
  puVar6[2] = 0x3fdf66f3;
  puVar6[3] = 0x4021f770;
  puVar6[4] = 0x40543b67;
  puVar6[5] = 0x40833faf;
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),6);
  puVar6[6] = 0x409c61aa;
  puVar6[7] = 0x40b583a5;
  (**(code **)(*param_1 + 0x70))((void *)(param_1), &puStack_24,&puStack_4c);
  (**(code **)(*param_1 + 0x74))((void *)(param_1), 0);
  pvVar2 = (void *)param_1[0x17];
  pvVar3 = (void *)param_1[0x16];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x17] = param_1[0x17] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = (void *)param_1[0x12];
  pvVar3 = (void *)param_1[0x11];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x12] = param_1[0x12] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = (void *)param_1[0x1c];
  pvVar3 = (void *)param_1[0x1b];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x1c] = param_1[0x1c] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = (void *)param_1[0x21];
  pvVar3 = (void *)param_1[0x20];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x21] = param_1[0x21] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  (**(code **)(*param_1 + 0x84))((void *)(param_1), &stack0xffffff58);
  puVar9 = (undefined4 *)&DAT_00000001;
  (**(code **)(*param_1 + 0x88))((void *)(param_1));
  (**(code **)(*param_1 + 0x78))((void *)(param_1), &puStack_88,&stack0xffffff64);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), auStack_7c,auStack_54);
  *puVar9 = 0x41200000;
  puVar9[1] = 0x425c0000;
  puVar9[2] = 0x42c80000;
  puVar9[3] = 0x43110000;
  puVar9[4] = 0x433e0000;
  piVar7 = param_1 + 0x82;
  do {
    *(undefined1 *)piVar7 = 0;
    piVar7 = piVar7 + 0xe;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  pcVar1 = *(code **)(*param_1 + 0xc4);
  param_1[0xe4] = 0x3f800000;
  (*pcVar1)((void *)(param_1));
  if ((puVar9 != (undefined4 *)0x0) && (puVar9[-1] != 0)) {
    FUN_00f47380((int)puVar9);
  }
  if ((puStack_5c != (undefined4 *)0x0) && (puStack_5c[-1] != 0)) {
    FUN_00f47380((int)puStack_5c);
  }
  if ((puStack_84 != (undefined4 *)0x0) && (puStack_84[-1] != 0)) {
    FUN_00f47380((int)puStack_84);
  }
  if ((puVar6 + 8 != (undefined4 *)0x0) && (puVar6[7] != 0)) {
    FUN_00f47380((int)(puVar6 + 8));
  }
  if ((puStack_70 != (undefined4 *)0x0) && (puStack_70[-1] != 0)) {
    FUN_00f47380((int)puStack_70);
  }
  if ((puStack_48 != (undefined4 *)0x0) && (puStack_48[-1] != 0)) {
    FUN_00f47380((int)puStack_48);
  }
  ExceptionList = puStack_34;
  return;
}
#undef puStack_88
#undef puStack_84
#undef puStack_80
#undef auStack_7c
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef puStack_60
#undef puStack_5c
#undef puStack_58
#undef auStack_54
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007df230 @ 0x007df230 (SporeApp(V2).c:594880) [frame]
void FUN_007df230(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  void *pvVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pvVar1 = *(void **)((int)this + 0x70);
  pvVar2 = *(void **)((int)this + 0x6c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x70) = *(int *)((int)this + 0x70) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)this + 0x84);
  pvVar2 = *(void **)((int)this + 0x80);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar5 = param_1[1] - *param_1 >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pfVar3 = *(float **)((int)this + 0x70);
      local_8 = *(float *)(*param_1 + iVar4 * 4) * 0.017453292;
      if (pfVar3 < *(float **)((int)this + 0x74)) {
        *(float **)((int)this + 0x70) = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x6c),pfVar3,&local_8);
      }
      pfVar3 = *(float **)((int)this + 0x84);
      local_4 = *(float *)(*param_2 + iVar4 * 4) * 0.017453292;
      if (pfVar3 < *(float **)((int)this + 0x88)) {
        *(float **)((int)this + 0x84) = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_4;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x80),pfVar3,&local_4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_007df450 @ 0x007df450 (SporeApp(V2).c:594933) [code_label, partial_var, regvars, vcall_this]
int * FUN_007df450(void *this, undefined4 *param_1)
{
  extern uint LAB_0121628f();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121628f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_01412bb0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01412ba0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01412b9c;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x1ac) = 0;
  *(undefined1 *)((int)this + 0x1b0) = 0;
  *(undefined1 *)((int)this + 0x1b1) = 0;
  *(undefined1 *)((int)this + 0x1b2) = 0;
  *(undefined1 *)((int)this + 0x1b3) = 0;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  local_4 = CONCAT31(uStack_3,10);
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x390) = 0;
  *(undefined4 *)((int)this + 0x394) = 0;
  *(undefined4 *)((int)this + 0x398) = 0;
  *(undefined4 *)((int)this + 0x39c) = 0;
  *(undefined4 *)((int)this + 0x3a0) = 0;
  FUN_007de7d0(this);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_007dd880(this);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_007df710 @ 0x007df710 (SporeApp(V2).c:595044) [code_label, regvars]
int * FUN_007df710(undefined4 *param_1)
{
  extern uint LAB_01216cda();
  void *this;
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x3a4,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    piVar1 = FUN_007df450(this,param_1);
    ExceptionList = local_c;
    return piVar1;
  }
  ExceptionList = local_c;
  return (int *)0x0;
}

// FUN_00c373f0 @ 0x00c373f0 (SporeApp(V2).c:1322197)
float10 FUN_00c373f0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xa8);
}
