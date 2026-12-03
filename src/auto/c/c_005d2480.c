/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005d2480 @ 0x005d2480 (SporeApp(V2).c:230445) [frame]
void FUN_005d2480(void *this, double param_1_)
{
  GHIDRA_FRAME(0x68);
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_1 != 0.0) {
    local_68 = param_1;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0xcc),&local_64,(uint *)&local_68);
    if (*piVar1 == (int)this + 0xd0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_00632e90((void *)((int)this + 0xcc),(uint *)&local_68);
    }
    FUN_005cdae0(this,piVar1);
    local_68 = *(float *)((int)param_1 + 0x1d8);
    local_1c = *(undefined4 *)((int)param_1 + 0x4c);
    local_18 = *(undefined4 *)((int)param_1 + 0x50);
    local_50 = 0x3f800000;
    local_3c = 0x3f800000;
    local_28 = 0x3f800000;
    local_20 = *(undefined4 *)((int)param_1 + 0x48);
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_24 = 0;
    local_14 = 0;
    FUN_004a92c0((undefined4 *)((int)param_1 + 0x60),&local_50);
    FUN_005cd670(&local_50,0);
    piVar2 = FUN_005ce060(this,local_60,local_68,&local_50);
    *piVar1 = *piVar2;
    piVar1[1] = piVar2[1];
    piVar1[2] = piVar2[2];
    piVar1[3] = piVar2[3];
  }
  return;
}
#undef local_68
#undef local_64
#undef local_60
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

// FUN_005d25c0 @ 0x005d25c0 (SporeApp(V2).c:230510) [frame]
void FUN_005d25c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  void *this_00;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = (void *)((int)this + 0xcc);
  piVar5 = (int *)sym_1_find_5c3d00(this_00,(int *)&local_4,&param_1);
  if (*piVar5 == (int)this + 0xd0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00632e90(this_00,&param_1);
  }
  param_1 = piVar5[3];
  if (((-1 < (int)param_1) && ((int)param_1 < *(int *)((int)this + 0xe0))) &&
     (uVar6 = *(uint *)((int)this + 0xe8), uVar6 != 0)) {
    uVar8 = -param_1;
    do {
      puVar1 = (undefined4 *)((int)this + 0xd0);
      puVar4 = *(undefined4 **)((int)this + 0xd8);
      puVar7 = puVar1;
      while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
        if ((uint)puVar3[4] < uVar6) {
          puVar4 = (undefined4 *)*puVar3;
        }
        else {
          puVar4 = (undefined4 *)puVar3[1];
          puVar7 = puVar3;
        }
      }
      if ((puVar7 == puVar1) || (uVar6 < (uint)puVar7[4])) {
        puVar7 = puVar1;
      }
      if (puVar7 == (undefined4 *)((int)this + 0xd0)) {
        piVar5 = (int *)0x0;
      }
      else {
        local_8 = uVar6;
        piVar5 = FUN_00632e90(this_00,&local_8);
      }
      local_4 = *(float *)((int)this + 0x9c);
      local_8 = uVar8;
      if ((int)uVar8 < 0) {
        local_8 = param_1;
      }
      if ((int)local_8 < (int)local_4) {
        fVar9 = (float10)fcos(((float10)(int)local_8 * (float10)3.1415927) / (float10)(int)local_4);
        fVar10 = (float)(((float10)1 - fVar9) * (float10)0.5);
        local_4 = fVar10;
      }
      else {
        fVar10 = 1.0;
      }
      iVar2 = *(int *)(*piVar5 + 0x58);
      *(float *)(iVar2 + 200) =
           (*(float *)((int)this + 0xa8) - *(float *)((int)this + 0xa0)) * fVar10 +
           *(float *)((int)this + 0xa0);
      *(float *)(iVar2 + 0xcc) =
           (*(float *)((int)this + 0xac) - *(float *)((int)this + 0xa4)) * fVar10 +
           *(float *)((int)this + 0xa4);
      uVar6 = FUN_004a5970(uVar6);
      param_1 = param_1 - 1;
      uVar8 = uVar8 + 1;
    } while (uVar6 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_005d2740 @ 0x005d2740 (SporeApp(V2).c:230592)
void FUN_005d2740(int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0xd4); piVar2 != (int *)(param_1 + 0xd0);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    iVar1 = *(int *)(piVar2[5] + 0x58);
    *(undefined4 *)(iVar1 + 200) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(iVar1 + 0xcc) = *(undefined4 *)(param_1 + 0xac);
  }
  FUN_005d1ba0(param_1);
  return;
}

// FUN_005d2790 @ 0x005d2790 (SporeApp(V2).c:230610)
void FUN_005d2790(void *param_1)
{
  int *piVar1;
  
  FUN_005d1e70((int)param_1);
  for (piVar1 = *(int **)((int)param_1 + 0xd4); piVar1 != (int *)((int)param_1 + 0xd0);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    FUN_005d2480(param_1,(float)piVar1[4]);
  }
  FUN_005d1f30((int)param_1);
  return;
}

// FUN_005d27e0 @ 0x005d27e0 (SporeApp(V2).c:230626) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_005d27e0_ghidra(void *this, int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x298);
  undefined4 stack0xfffffd68;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *this_00;
  uint uVar10;
  void *pvVar11;
  int *piVar12;
  undefined4 *puVar13;
  float *pfVar14;
  LPVOID this_01;
  int iVar15;
  undefined4 unaff_ESI;
  char cVar16;
  float *pfVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  char cVar24;
  char cVar25;
  undefined1 *puVar26;
#define local_294 GHIDRA_FVAR(undefined1 *, 0x294)
#define iStack_290 GHIDRA_FVAR(int, 0x290)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(void *, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define piStack_25c GHIDRA_FVAR(int *, 0x25c)
#define apiStack_258 GHIDRA_FARR(int *, [3], 0x258)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define local_23c GHIDRA_FVAR(undefined4, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_228 GHIDRA_FVAR(undefined4, 0x228)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_220 GHIDRA_FVAR(undefined4, 0x220)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_1f8 GHIDRA_FARR(float, [4], 0x1f8)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FARR(float, [6], 0x1d4)
#define ppuStack_1bc GHIDRA_FVAR(undefined **, 0x1bc)
#define ppuStack_1b8 GHIDRA_FVAR(undefined **, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define puStack_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define puStack_1a8 GHIDRA_FVAR(undefined1 *, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(uint, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define auStack_198 GHIDRA_FARR(undefined1, [404], 0x198)
  
  cVar16 = (char)((uint)unaff_ESI >> 0x18);
  if ((param_1 != *(int **)((int)this + 0xe8)) && (param_1 != *(int **)((int)this + 0xec))) {
    return (int *)0x0;
  }
  local_260 = (float)param_1[0x76] * *(float *)((int)this + 0x4c);
  if (local_260 <= (float)param_1[0x78]) {
    local_260 = (float)param_1[0x78];
  }
  if ((float)param_1[0x79] <= local_260) {
    local_260 = (float)param_1[0x79];
  }
  fVar20 = *(float *)((int)this + 0x11c) * 2.0 * 0.25 + *(float *)((int)this + 0x11c);
  fVar21 = param_2[1] * fVar20;
  fVar22 = param_2[2] * fVar20;
  fVar20 = *param_2 * fVar20;
  fVar23 = param_3[1];
  fVar1 = param_3[5];
  fVar2 = param_3[8];
  fVar3 = param_3[2];
  local_26c = (float)param_1[0x13] + fVar21 +
              fVar21 * param_3[4] + fVar22 * param_3[7] + fVar20 * fVar23;
  local_268 = (float)param_1[0x14] + fVar22 + fVar21 * fVar1 + fVar22 * fVar2 + fVar20 * fVar3;
  fVar4 = (float)param_1[0x1a];
  local_270 = fVar20 + (float)param_1[0x12] +
              fVar21 * param_3[3] + fVar22 * param_3[6] + fVar20 * *param_3;
  local_27c = *param_3;
  fVar20 = (float)param_1[0x18];
  fVar21 = (float)param_1[0x19];
  local_278 = param_3[3];
  fVar22 = param_3[6];
  fVar5 = param_3[4];
  local_1f8[0] = fVar20 * local_27c + fVar21 * local_278 + fVar4 * fVar22;
  puVar13 = (undefined4 *)ghidra_f2p(param_3[7]);
  fVar6 = (float)param_1[0x1c];
  local_1f8[1] = fVar20 * fVar23 + fVar21 * fVar5 + fVar4 * ghidra_p2f((void *)(puVar13));
  fVar7 = (float)param_1[0x1d];
  local_1f8[2] = fVar20 * fVar3 + fVar21 * fVar1 + fVar4 * fVar2;
  fVar4 = (float)param_1[0x1b];
  local_1f8[3] = fVar4 * local_27c + fVar6 * local_278 + fVar7 * fVar22;
  fVar20 = (float)param_1[0x1f];
  local_1e8 = fVar4 * fVar23 + fVar6 * fVar5 + fVar7 * ghidra_p2f((void *)(puVar13));
  fVar21 = (float)param_1[0x20];
  local_1e4 = fVar4 * fVar3 + fVar6 * fVar1 + fVar7 * fVar2;
  fVar4 = (float)param_1[0x1e];
  local_1e0 = fVar4 * local_27c + fVar20 * local_278 + fVar21 * fVar22;
  local_1dc = fVar4 * fVar23 + fVar20 * fVar5 + fVar21 * ghidra_p2f((void *)(puVar13));
  local_240 = 0x3f800000;
  local_22c = 0x3f800000;
  local_218 = 0x3f800000;
  local_1d8 = fVar4 * fVar3 + fVar20 * fVar1 + fVar21 * fVar2;
  pfVar14 = local_1f8;
  pfVar17 = local_1d4;
  for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar17 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    pfVar17 = pfVar17 + 1;
  }
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_230 = 0;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  local_21c = 0;
  local_214 = 0;
  local_204 = 0;
  local_274 = this;
  local_24c = local_270;
  local_248 = local_26c;
  local_244 = local_268;
  local_210 = local_270;
  local_20c = local_26c;
  local_208 = local_268;
  FUN_004a92c0(local_1d4,&local_240);
  FUN_005cd670(&local_240,0);
  this_00 = local_274;
  FUN_005cd9a0(local_274,local_260);
  if (param_1 == *(int **)((int)this_00 + 0xe8)) {
    iVar15 = -1;
  }
  else {
    iVar15 = *(int *)((int)this_00 + 0xe0);
  }
  uVar10 = FUN_005cdb30(this_00,local_260,iVar15);
  pvVar11 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x130,0x2e);
  *(undefined2 *)((int)pvVar11 + 4) = 0x130;
  piVar12 = FUN_0108c750(pvVar11,(int)fVar5,&local_248,uVar10);
  apiStack_258[0] = piVar12;
  FUN_01083320(*(void **)((int)this_00 + 0x14),piVar12);
  hkWorldObject_removeReference(piVar12);
  puStack_1a8 = auStack_198;
  ppuStack_1b8 = &PTR_FUN_013ef55c;
  uStack_1a0 = 0x80000008;
  uStack_1a4 = 0;
  uStack_1b4 = 0x7f7fffee;
  (**(code **)(*piVar12 + 0x34))((void *)(piVar12), &ppuStack_1b8);
  if (0 < (int)puStack_1a8) {
    puVar26 = (undefined1 *)0x0;
    iStack_290 = 0;
    local_294 = puStack_1a8;
    do {
      fVar23 = *(float *)(iStack_290 + 0x1c + (int)puStack_1ac);
      if (fVar23 < 0.0) {
        puVar8 = *(undefined4 **)(iStack_290 + 0x20 + (int)puStack_1ac);
        fVar23 = ABS(fVar23);
        if ((((byte)puVar8[7] & 0x1f) == 2) &&
           (piVar12 = (int *)(iStack_290 + 0x28 + (int)puStack_1ac),
           ((byte)*(undefined4 *)(*piVar12 + 0x1c) & 0x1f) == 2)) {
          fVar19 = FUN_005cd910((int *)*puVar8);
          fVar18 = FUN_005cd910(*(int **)*piVar12);
          if ((fVar23 < (float)fVar19) && (fVar23 < (float)fVar18)) {
            puVar26 = puVar26 + 1;
          }
        }
      }
      else {
        puVar26 = puVar26 + 1;
      }
      iStack_290 = iStack_290 + 0x30;
      local_294 = local_294 + -1;
    } while (local_294 != (undefined1 *)0x0);
    if ((puVar26 != puStack_1a8) || (piVar12 = piStack_25c, 1 < (int)puStack_1a8))
    goto LAB_005d2dd0;
  }
  piStack_25c = piVar12;
  cVar16 = '\x01';
LAB_005d2dd0: ;
  FUN_01083400(*(void **)((int)this_00 + 0x14),piStack_25c);
  if ((*(short *)(puVar13 + 1) != 0) &&
     (*(short *)((int)puVar13 + 6) = *(short *)((int)puVar13 + 6) + -1,
     *(short *)((int)puVar13 + 6) == 0)) {
    (**(code **)*puVar13)((void *)(puVar13), 1);
  }
  piVar12 = (int *)0x0;
  if (cVar16 != '\0') {
    pvVar11 = (void *)param_1[10];
    FUN_005ce060(this_00,(int *)&local_27c,local_26c,&local_24c);
    puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
    if (puVar13 == (undefined4 *)0x0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = FUN_004346b0(puVar13);
    }
    cVar25 = '\x01';
    cVar24 = '\x01';
    cVar16 = '\x01';
    fVar19 = FUN_004adaa0((int)pvVar11);
    fVar23 = (float)fVar19;
    iVar15 = FUN_004ad450((int)pvVar11);
    iVar15 = FUN_004b91c0(iVar15);
    FUN_00441440(piVar12,*(int *)((int)this_00 + 0xfc),*(int *)((int)this_00 + 0x104),
                 *(undefined4 **)((int)this_00 + 0xf0),iVar15,(int)fVar23,cVar16,cVar24,cVar25);
    SP_ModelManager();
    if (piVar12[4] != 0) {
      *(undefined4 *)(piVar12[4] + 0x58) = 0;
    }
    FUN_00448e90(piVar12,(float *)apiStack_258,'\0');
    FUN_00449420(&local_1e0,0);
    FUN_00440090(piVar12,local_26c,'\0');
    FUN_00440020(piVar12,local_26c,'\x01');
    pfVar14 = (float *)FUN_00632e90((void *)((int)this_00 + 0xcc),(uint *)&stack0xfffffd68);
    *pfVar14 = local_27c;
    pfVar14[1] = local_278;
    pfVar14[2] = ghidra_p2f((void *)(local_274));
    pfVar14[3] = local_270;
    if (param_1 == *(int **)((int)this_00 + 0xe8)) {
      FUN_00438700(piVar12,*(int **)((int)this_00 + 0xe8));
      FUN_004abaf0(pvVar11,piVar12);
      piVar9 = *(int **)((int)this_00 + 0xe8);
      if (piVar12 != piVar9) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
        *(int **)((int)this_00 + 0xe8) = piVar12;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 8))((void *)(piVar9));
        }
      }
      iVar15 = *(int *)((int)this_00 + 0xe8);
      pvVar11 = *(void **)((int)this_00 + 0xf4);
    }
    else {
      FUN_00438700(*(void **)((int)this_00 + 0xec),piVar12);
      FUN_004abaf0(pvVar11,piVar12);
      piVar9 = *(int **)((int)this_00 + 0xec);
      if (piVar12 != piVar9) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
        *(int **)((int)this_00 + 0xec) = piVar12;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 8))((void *)(piVar9));
        }
      }
      iVar15 = *(int *)((int)this_00 + 0xec);
      pvVar11 = *(void **)((int)this_00 + 0xf8);
    }
    SP_cSPEditorHandleSpine_SetVertebra(pvVar11,iVar15);
    FUN_005d2790(this_00);
  }
  ppuStack_1bc = &PTR_FUN_013ef55c;
  if (-1 < (int)uStack_1a4) {
    uVar10 = uStack_1a4 & 0x3fffffff;
    this_01 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_01,puStack_1ac,uVar10 * 0x30,0x14);
  }
  return piVar12;
}
#undef local_294
#undef iStack_290
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_260
#undef piStack_25c
#undef apiStack_258
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_1f8
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef ppuStack_1bc
#undef ppuStack_1b8
#undef uStack_1b4
#undef puStack_1ac
#undef puStack_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef auStack_198

// FUN_005d3010 @ 0x005d3010 (SporeApp(V2).c:230913) [vcall_this]
undefined4 FUN_005d3010(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  iVar8 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
  if (0 < iVar8) {
    do {
      FUN_0048a4c0(*(int *)(*(int *)((int)this + 0x108) + iVar7 * 4));
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  if (*(char *)((int)this + 0xc5) != '\0') {
    FUN_005d14a0((int)this);
    *(undefined1 *)((int)this + 0xc5) = 0;
  }
  puVar1 = (undefined4 *)((int)this + 0xd0);
  puVar3 = *(undefined4 **)((int)this + 0xd8);
  puVar6 = puVar1;
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    if ((uint)puVar2[4] < param_1) {
      puVar3 = (undefined4 *)*puVar2;
    }
    else {
      puVar3 = (undefined4 *)puVar2[1];
      puVar6 = puVar2;
    }
  }
  if ((puVar6 == puVar1) || (param_1 < (uint)puVar6[4])) {
    puVar6 = puVar1;
  }
  if ((puVar6 != (undefined4 *)((int)this + 0xd0)) &&
     (piVar4 = FUN_00632e90((void *)((int)this + 0xcc),&param_1), piVar4 != (int *)0x0)) {
    FUN_005d2740((int)this);
    uVar5 = 0;
    if (*(int **)((int)this + 0x3c) != (int *)0x0) {
      uVar5 = FUN_01086f40(*(void **)((int)this + 0x14),*(int **)((int)this + 0x3c));
      puVar1 = *(undefined4 **)((int)this + 0x3c);
      if (*(short *)(puVar1 + 1) != 0) {
        *(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1;
        uVar5 = (uint)*(ushort *)((int)puVar1 + 6);
        if (*(ushort *)((int)puVar1 + 6) == 0) {
          uVar5 = (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  return 0;
}

// FUN_005d3100 @ 0x005d3100 (SporeApp(V2).c:230975) [frame]
float10 FUN_005d3100(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = 0.0;
  if (*(uint *)(param_1 + 0xe8) != 0) {
    uVar7 = *(uint *)(param_1 + 0xe8);
    do {
      uVar6 = 0;
      puVar1 = (undefined4 *)(param_1 + 0xd0);
      puVar3 = *(undefined4 **)(param_1 + 0xd8);
      puVar5 = puVar1;
      while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
        if ((uint)puVar2[4] < uVar7) {
          puVar3 = (undefined4 *)*puVar2;
        }
        else {
          puVar3 = (undefined4 *)puVar2[1];
          puVar5 = puVar2;
        }
      }
      if ((puVar5 == puVar1) || (uVar7 < (uint)puVar5[4])) {
        puVar5 = puVar1;
      }
      local_4 = uVar7;
      if (puVar5 == (undefined4 *)(param_1 + 0xd0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00632e90((void *)(param_1 + 0xcc),&local_4);
      }
      fVar8 = hkRigidMotion_getMass(*(int *)(*piVar4 + 0x58));
      local_8 = (float)(fVar8 + (float10)local_8);
      if (uVar7 != *(uint *)(param_1 + 0xec)) {
        uVar6 = FUN_004a5970(uVar7);
      }
      uVar7 = uVar6;
    } while (uVar6 != 0);
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_005d31b0 @ 0x005d31b0 (SporeApp(V2).c:231029) [frame, vcall_this]
void FUN_005d31b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = param_1;
  FUN_005d14a0(param_1);
  FUN_005d1e70(param_1);
  for (piVar3 = *(int **)(param_1 + 0xd4); piVar3 != (int *)(param_1 + 0xd0);
      piVar3 = eastl_RBTreeIncrement(piVar3)) {
    hkWorld_removeEntity(*(void **)(param_1 + 0x14),(undefined1 *)((int)&uStack_4 + 3),(int *)piVar3[5]);
  }
  piVar3 = (int *)0x0;
  piVar2 = *(int **)(param_1 + 0xd8);
  while (piVar2 != (int *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*piVar2);
    piVar3 = (int *)piVar2[1];
    FUN_00f47380((int)piVar2);
    piVar2 = piVar3;
  }
  iVar1 = param_1 + 0xd0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xd4) = iVar1;
  *(int **)(param_1 + 0xd8) = piVar3;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(int **)(param_1 + 0xe0) = piVar3;
  if (*(int **)(param_1 + 0xf4) != piVar3) {
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x1c))((void *)(*(int *)(param_1 + 0xf4)));
    piVar2 = *(int **)(param_1 + 0xf4);
    if (piVar2 != piVar3) {
      *(int **)(param_1 + 0xf4) = piVar3;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xf8) != piVar3) {
    (**(code **)(**(int **)(param_1 + 0xf8) + 0x1c))((void *)(*(int *)(param_1 + 0xf8)));
    piVar2 = *(int **)(param_1 + 0xf8);
    if (piVar2 != piVar3) {
      *(int **)(param_1 + 0xf8) = piVar3;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0xe8);
  if (piVar2 != piVar3) {
    *(int **)(param_1 + 0xe8) = piVar3;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xec);
  if (piVar2 != piVar3) {
    *(int **)(param_1 + 0xec) = piVar3;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x120);
  if (piVar2 != piVar3) {
    FUN_005d59c0(piVar2);
    FUN_00f47380((int)piVar2);
    *(int **)(param_1 + 0x120) = piVar3;
  }
  piVar2 = *(int **)(param_1 + 0x124);
  if (piVar2 != piVar3) {
    FUN_005d59c0(piVar2);
    FUN_00f47380((int)piVar2);
    *(int **)(param_1 + 0x124) = piVar3;
  }
  return;
}
#undef uStack_4

// FUN_005d3300 @ 0x005d3300 (SporeApp(V2).c:231101) [frame, vcall_this]
void FUN_005d3300(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_40 = *(void **)((int)param_1 + 0x28);
  FUN_005d1e70((int)this);
  local_44 = param_1;
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0xcc),&local_3c,(uint *)&local_44);
  if (*piVar3 == (int)this + 0xd0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00632e90((void *)((int)this + 0xcc),(uint *)&local_44);
  }
  piVar4 = (int *)0x0;
  if ((int *)piVar3[2] != (int *)0x0) {
    FUN_01086e90(*(void **)((int)this + 0x14),&local_45,(int *)piVar3[2]);
    piVar3[2] = 0;
  }
  if ((int *)*piVar3 != (int *)0x0) {
    hkWorld_removeEntity(*(void **)((int)this + 0x14),&local_45,(int *)*piVar3);
  }
  *piVar3 = 0;
  piVar3[3] = 0;
  if (param_1 == *(void **)((int)this + 0xe8)) {
    piVar3 = (int *)FUN_004a5970((int)param_1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      piVar4 = piVar3;
    }
    piVar3 = *(int **)((int)this + 0xe8);
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)((int)this + 0xe8) = piVar4;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    SP_cSPEditorHandleSpine_SetVertebra(*(void **)((int)this + 0xf4),*(int *)((int)this + 0xe8));
  }
  piVar3 = piVar4;
  if (param_1 == *(void **)((int)this + 0xec)) {
    piVar5 = *(int **)((int)param_1 + 0x33c);
    if (piVar5 != piVar4) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      piVar3 = piVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    piVar4 = *(int **)((int)this + 0xec);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xec) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    SP_cSPEditorHandleSpine_SetVertebra(*(void **)((int)this + 0xf8),*(int *)((int)this + 0xec));
  }
  if ((piVar3 == (int *)0x0) && (piVar4 = *(int **)((int)param_1 + 0x33c), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    piVar3 = piVar4;
  }
  piStack_38 = aiStack_20;
  piStack_34 = piStack_38;
  FUN_00453f20(&piStack_38,(int *)((int)param_1 + 0x340));
  iVar6 = (int)piStack_34 - (int)piStack_38 >> 2;
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    piVar4 = (int *)piStack_38[iVar6];
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    if (((uint)piVar4[0x372] >> 7 & 1) == 0) {
      FUN_00438700(piVar3,piVar4);
    }
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  piVar4 = (int *)((int)this + 0xd0);
  piVar2 = *(int **)((int)this + 0xd8);
  piVar5 = piVar4;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    if ((void *)piVar1[4] < param_1) {
      piVar2 = (int *)*piVar1;
    }
    else {
      piVar2 = (int *)piVar1[1];
      piVar5 = piVar1;
    }
  }
  if ((piVar5 == piVar4) || (param_1 < (void *)piVar5[4])) {
    piVar5 = piVar4;
  }
  if (piVar5 != piVar4) {
    *(int *)((int)this + 0xe0) = *(int *)((int)this + 0xe0) + -1;
    eastl_RBTreeIncrement(piVar5);
    RBTreeErase(piVar5,piVar4);
    FUN_00f47380((int)piVar5);
  }
  FUN_004acab0(local_40,param_1,'\0');
  FUN_005d1f30((int)this);
  piVar5 = piStack_34;
  for (piVar4 = piStack_38; piVar4 < piVar5; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4));
    }
  }
  if ((piStack_38 != (int *)0x0) && (piStack_38[-1] != 0)) {
    FUN_00f47380((int)piStack_38);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef piStack_38
#undef piStack_34
#undef aiStack_20

// FUN_005d35c0 @ 0x005d35c0 (SporeApp(V2).c:231238) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005d35c0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_015ba0d4 = param_1[4];
  DAT_015ba0d0 = param_1[3];
  *param_1 = &PTR_FUN_013f89d4;
  param_1[2] = &PTR_FUN_013f89c4;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    hkWorldObject_removeReference((undefined4 *)param_1[7]);
  }
  puVar1 = (undefined4 *)param_1[0xf];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[5];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  FUN_005d31b0((int)param_1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0x10))(1);
  }
  iVar2 = param_1[0x42];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x3e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3e] + 4))();
  }
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 4))();
  }
  if ((int *)param_1[0x3b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3b] + 8))();
  }
  if ((int *)param_1[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3a] + 8))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x36]);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005d36e0 @ 0x005d36e0 (SporeApp(V2).c:231291) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015ee4f4
#define DAT_015ee4f4 (*(undefined4 *)GIMG(0x15ee4f4))
void FUN_005d36e0_ghidra(void *this, int *param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0xb8);
  undefined4 stack0xffffff48;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  char cVar12;
  char cVar13;
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_98 GHIDRA_FVAR(uint, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  *(undefined4 *)((int)this + 0xf0) = param_2;
  piVar2 = *(int **)((int)this + 0xe8);
  puVar6 = (undefined4 *)0x0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)this + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  FUN_004ad280(param_1);
  FUN_005d31b0((int)this);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar6 = FUN_004346b0(puVar1);
  }
  FUN_00441440(puVar6,*(int *)((int)this + 0xfc),*(int *)((int)this + 0x104),
               *(undefined4 **)((int)this + 0xf0),0,0,'\0','\0','\x01');
  *(undefined4 *)((int)this + 0x40) = puVar6[0x78];
  *(undefined4 *)((int)this + 0x44) = puVar6[0x79];
  FUN_00451400(puVar6);
  (**(code **)*puVar6)((void *)(puVar6), 1);
  if (*(char *)((int)this + 0x30) == '\0') {
    fVar7 = FUN_004adaa0((int)param_1);
    fVar8 = FUN_004adb00((int)param_1);
    *(float *)((int)this + 0x2c) = (float)fVar8;
    fVar8 = FUN_004adb40((int)param_1);
    *(float *)((int)this + 0x24) = (float)fVar8;
    fStack_94 = DAT_015ee448;
    fStack_8c = DAT_015180c8;
    fVar10 = DAT_015180c8 * 2.0;
    *(float *)((int)this + 0x20) = (float)fVar7 * -0.5;
    *(float *)((int)this + 0x28) = (float)fVar7 * 0.5;
    fVar9 = *(float *)((int)this + 0x24) - *(float *)((int)this + 0x2c);
    fStack_90 = ((*(float *)((int)this + 0x28) - *(float *)((int)this + 0x20)) + fVar10) * 0.5;
    fStack_8c = fStack_8c * 0.5;
    fStack_ac = (*(float *)((int)this + 0x2c) - fStack_8c) - 0.02;
    fStack_94 = fStack_94 * 0.5;
    uStack_88 = 0;
    fStack_b4 = 0.0;
    fStack_b0 = 0.0;
    uStack_a8 = 0;
    FUN_005cdbf0(this,&fStack_94,&fStack_b4,*(void **)((int)this + 0x14));
    fStack_ac = DAT_015180c8 * 0.5 + *(float *)((int)this + 0x24) + 0.02;
    fStack_b4 = 0.0;
    fStack_b0 = 0.0;
    uStack_a8 = 0;
    FUN_005cdbf0(this,&fStack_94,&fStack_b4,*(void **)((int)this + 0x14));
    fStack_8c = (DAT_015180c8 * 2.0 + fVar9) * 0.5;
    fStack_94 = DAT_015ee448 * 0.5;
    fStack_90 = DAT_015180c8 * 0.5;
    uStack_88 = 0;
    fVar9 = fVar9 * 0.5;
    fStack_b0 = *(float *)((int)this + 0x28) + fStack_90 + 0.02;
    fStack_ac = fVar9 + *(float *)((int)this + 0x2c);
    fStack_b4 = 0.0;
    uStack_a8 = 0;
    FUN_005cdbf0(this,&fStack_94,&fStack_b4,*(void **)((int)this + 0x14));
    fStack_b0 = (*(float *)((int)this + 0x20) - DAT_015180c8 * 0.5) - 0.02;
    fStack_ac = fVar9 + *(float *)((int)this + 0x2c);
    fStack_b4 = 0.0;
    uStack_a8 = 0;
    FUN_005cdbf0(this,&fStack_94,&fStack_b4,*(void **)((int)this + 0x14));
    *(undefined1 *)((int)this + 0x30) = 1;
  }
  FUN_004adaa0((int)param_1);
  FUN_004adaa0((int)param_1);
  fVar7 = FUN_004adaa0((int)param_1);
  fStack_ac = (float)fVar7;
  fStack_7c = *(float *)((int)this + 0x11c) * 2.0 * 1.5;
  fVar9 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fStack_80 = fStack_ac * 0.33333334;
  uStack_98 = 0;
  fStack_84 = fStack_7c * 0.5 - fVar9 * fStack_7c * 0.5;
  if (param_3 != 0) {
    do {
      fVar9 = (float)(int)uStack_98;
      if ((int)uStack_98 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      fStack_90 = fVar9 * fStack_7c + fStack_84;
      uStack_54 = 0x3f800000;
      uStack_40 = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      fStack_1c = fStack_80;
      uStack_18 = 0;
      fStack_20 = fStack_90;
      piVar2 = FUN_005cdd00(this,1.0,&uStack_54);
      addEntity(*(void **)((int)this + 0x14),piVar2,1);
      hkWorldObject_removeReference(piVar2);
      FUN_01088c90(piVar2,*(undefined4 *)((int)this + 0x18));
      *(undefined2 *)((int)piVar2 + 0x96) = 0;
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_004346b0(puVar6);
      }
      cVar13 = '\x01';
      cVar12 = '\x01';
      cVar11 = '\x01';
      fVar7 = FUN_004adaa0((int)param_1);
      fVar9 = (float)fVar7;
      iVar3 = FUN_004ad450((int)param_1);
      iVar3 = FUN_004b91c0(iVar3);
      FUN_00441440(piVar4,*(int *)((int)this + 0xfc),*(int *)((int)this + 0x104),
                   *(undefined4 **)((int)this + 0xf0),iVar3,(int)fVar9,cVar11,cVar12,cVar13);
      fStack_b0 = fStack_90;
      fStack_b4 = 0.0;
      fStack_ac = fStack_80;
      FUN_00448e90(piVar4,&fStack_b4,'\0');
      piVar5 = FUN_00632e90((void *)((int)this + 0xcc),(uint *)&stack0xffffff48);
      *piVar5 = (int)piVar2;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      FUN_004abaf0(param_1,piVar4);
      if (*(int *)((int)this + 0xe8) == 0) {
        piVar2 = *(int **)((int)this + 0xe8);
        if (piVar4 != piVar2) {
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          *(int **)((int)this + 0xe8) = piVar4;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))((void *)(piVar2));
          }
        }
      }
      else if (*(void **)((int)this + 0xec) != (void *)0x0) {
        FUN_00438700(*(void **)((int)this + 0xec),piVar4);
      }
      piVar2 = *(int **)((int)this + 0xec);
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        *(int **)((int)this + 0xec) = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      uStack_98 = uStack_98 + 1;
    } while (uStack_98 < param_3);
  }
  FUN_005d1e70((int)this);
  for (piVar2 = *(int **)((int)this + 0xd4); piVar2 != (int *)((int)this + 0xd0);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    FUN_005d2480(this,(float)piVar2[4]);
  }
  FUN_005d1f30((int)this);
  iVar3 = FUN_00401070();
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005a8ad0(puVar6);
  }
  piVar4 = *(int **)((int)this + 0xf4);
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xf4) = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  fStack_b0 = (float)(*(uint *)(iVar3 + 0x1c) ^ 0x80000000);
  fStack_b4 = 0.0;
  fStack_ac = 0.0;
  FUN_005a8970(*(void **)((int)this + 0xf4),*(int *)((int)this + 0xe8),&fStack_b4,&DAT_015ee4dc);
  uStack_78 = DAT_015ee4dc;
  fStack_b4 = DAT_015ee4f4;
  uStack_74 = DAT_015ee4e0;
  uStack_70 = DAT_015ee4e4;
  fStack_b0 = (float)DAT_015ee4f8;
  fStack_ac = (float)DAT_015ee4fc;
  uStack_64 = DAT_015ee4f0;
  uStack_6c = DAT_015ee4e8;
  fStack_60 = DAT_015ee4f4;
  uStack_5c = DAT_015ee4f8;
  uStack_68 = 0xbf800000;
  uStack_58 = 0xbf800000;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005a8ad0(puVar6);
  }
  piVar4 = *(int **)((int)this + 0xf8);
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xf8) = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  fStack_b0 = *(float *)(iVar3 + 0x1c);
  fStack_b4 = 0.0;
  fStack_ac = 0.0;
  FUN_005a8970(*(void **)((int)this + 0xf8),*(int *)((int)this + 0xec),&fStack_b4,&uStack_78);
  return;
}
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef uStack_a8
#undef uStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef uStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef fStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef DAT_015ee4f4
#define DAT_015ee4f4 (*(float *)GIMG(0x15ee4f4))

// FUN_005d3f10 @ 0x005d3f10 (SporeApp(V2).c:231572) [frame, vcall_this]
#undef DAT_015ee4f4
#define DAT_015ee4f4 (*(undefined4 *)GIMG(0x15ee4f4))
void FUN_005d3f10(void *this, void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar2 = *(int **)((int)this + 0xe8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)this + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  FUN_005d31b0((int)this);
  uStack_90 = 0;
  uStack_84 = FUN_004accf0((int)param_1);
  if (uStack_84 != 0) {
    do {
      piVar2 = (int *)FUN_004accb0(param_1,uStack_90);
      piStack_88 = piVar2;
      if (((uint)piVar2[0x372] >> 7 & 1) != 0) {
        fVar1 = (float)piVar2[0x76];
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_24 = 0;
        uStack_50 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_28 = 0x3f800000;
        iStack_20 = piVar2[0x12];
        iStack_1c = piVar2[0x13];
        iStack_18 = piVar2[0x14];
        uStack_14 = 0;
        FUN_004a92c0(piVar2 + 0x18,&uStack_50);
        FUN_005cd670(&uStack_50,0);
        piVar3 = FUN_005cdd00(this,fVar1,&uStack_50);
        addEntity(*(void **)((int)this + 0x14),piVar3,1);
        hkWorldObject_removeReference(piVar3);
        FUN_01088c90(piVar3,*(undefined4 *)((int)this + 0x18));
        *(undefined2 *)((int)piVar3 + 0x96) = 0;
        piVar4 = FUN_00632e90((void *)((int)this + 0xcc),(uint *)&piStack_88);
        *piVar4 = (int)piVar3;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        if ((piVar2[0xcf] == 0) && (piVar3 = *(int **)((int)this + 0xe8), piVar2 != piVar3)) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          *(int **)((int)this + 0xe8) = piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
        }
      }
      uStack_90 = uStack_90 + 1;
    } while (uStack_90 < uStack_84);
  }
  piVar2 = *(int **)((int)this + 0xe8);
  while ((piVar3 = piVar2, piVar3 != (int *)0x0 && (*(int *)((int)this + 0xec) == 0))) {
    piVar2 = (int *)FUN_004a5970((int)piVar3);
    if ((piVar2 == (int *)0x0) &&
       (piVar4 = *(int **)((int)this + 0xec), piVar2 = piVar3, piVar3 != piVar4)) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xec) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
  }
  if ((*(int *)((int)this + 0xe8) != 0) && (*(int *)((int)this + 0xec) != 0)) {
    *(undefined4 *)((int)this + 0xf0) = param_2;
    FUN_005d2790(this);
    iVar5 = FUN_00401070();
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_005a8ad0(puVar6);
    }
    piVar3 = *(int **)((int)this + 0xf4);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xf4) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uStack_7c = *(uint *)(iVar5 + 0x1c) ^ 0x80000000;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_005a8970(*(void **)((int)this + 0xf4),*(int *)((int)this + 0xe8),&uStack_80,&DAT_015ee4dc);
    uStack_74 = DAT_015ee4dc;
    uStack_80 = DAT_015ee4f4;
    uStack_70 = DAT_015ee4e0;
    uStack_6c = DAT_015ee4e4;
    uStack_7c = DAT_015ee4f8;
    uStack_78 = DAT_015ee4fc;
    uStack_60 = DAT_015ee4f0;
    uStack_68 = DAT_015ee4e8;
    uStack_5c = DAT_015ee4f4;
    uStack_58 = DAT_015ee4f8;
    uStack_64 = 0xbf800000;
    uStack_54 = 0xbf800000;
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_005a8ad0(puVar6);
    }
    piVar3 = *(int **)((int)this + 0xf8);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xf8) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uStack_7c = *(undefined4 *)(iVar5 + 0x1c);
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_005a8970(*(void **)((int)this + 0xf8),*(int *)((int)this + 0xec),&uStack_80,&uStack_74);
    return;
  }
  piVar2 = *(int **)((int)this + 0xe8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)this + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}
#undef uStack_90
#undef piStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef uStack_14
#undef DAT_015ee4f4
#define DAT_015ee4f4 (*(float *)GIMG(0x15ee4f4))

// FUN_005d47c0 @ 0x005d47c0 (SporeApp(V2).c:231911)
void FUN_005d47c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-9];
      puVar1[1] = puVar1[-8];
      puVar1[2] = puVar1[-7];
      puVar1[3] = puVar1[-6];
      FUN_005d1240(puVar1 + 4,puVar1 + -5);
    }
    FUN_005d1450((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    FUN_005d12c0(param_1 + 4,param_2 + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_005d48aa;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x24,"Editor",0);
LAB_005d48aa: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_005d13f0(puVar1,param_1,local_8);
  FUN_005cf7f0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    FUN_005d1240(puVar3 + 4,param_2 + 4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_005d13f0(param_1,puVar1,puVar3 + 9);
  FUN_005cf7f0((int)param_1,(int)puVar1,(int)(puVar3 + 9));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 9;
  return;
}

// FUN_005d4950 @ 0x005d4950 (SporeApp(V2).c:231981)
undefined4 * FUN_005d4950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005d35c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d4970 @ 0x005d4970 (SporeApp(V2).c:231993) [frame]
byte FUN_005d4970(void *param_1)
{
  GHIDRA_FRAME(0x70);
  byte bVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  float fVar10;
  undefined4 *puVar11;
  int *piVar12;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(int, [6], 0x1c)
  
  iVar4 = *(int *)((int)param_1 + 0xe8);
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  local_6c = 0.0;
  puVar11 = (undefined4 *)0x0;
  local_60 = param_1;
  puVar6 = local_40;
  while (local_40 = puVar6, iVar4 != 0) {
    FUN_005d57d0(&local_2c,local_6c,iVar4);
    if (puVar11 < local_38) {
      puVar6 = puVar11 + 9;
      local_3c = puVar6;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = local_2c;
        puVar11[1] = local_28;
        puVar11[2] = local_24;
        puVar11[3] = local_20;
        FUN_005d1240(puVar11 + 4,local_1c);
      }
    }
    else {
      FUN_005d47c0(&local_40,puVar11,&local_2c);
      puVar6 = local_3c;
    }
    iVar4 = FUN_004a5970(iVar4);
    local_6c = (float)((int)local_6c + 1);
    puVar11 = puVar6;
    puVar6 = local_40;
    if ((local_1c[0] != 0) && (*(int *)(local_1c[0] + -4) != 0)) {
      FUN_00f47380(local_1c[0]);
      puVar6 = local_40;
    }
  }
  local_68 = (int)local_3c - (int)puVar6;
  fVar3 = (float)(local_68 / 0x24);
  if (fVar3 != 0.0) {
    local_6c = 1.4013e-45;
    local_64 = fVar3;
    do {
      if ((uint)local_6c < (uint)fVar3) {
        iVar4 = (int)fVar3 - (int)local_6c;
        puVar11 = puVar6;
        do {
          puVar11 = puVar11 + 9;
          FUN_005d5be0(puVar6,(int)puVar11);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar4 = (int)fVar3 + -1;
      if (iVar4 != 0) {
        pfVar9 = (float *)(local_40 + 10);
        do {
          local_50 = *pfVar9;
          local_4c = pfVar9[1];
          local_58 = pfVar9[-9];
          local_54 = pfVar9[-8];
          FUN_005d5cf0(puVar6,&local_58,&local_50,(int)(pfVar9 + -1));
          pfVar9 = pfVar9 + 9;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_6c = (float)((int)local_6c + 1);
      puVar6 = puVar6 + 9;
      local_64 = (float)((int)local_64 + -1);
    } while (local_64 != 0.0);
    local_64 = 0.0;
    param_1 = local_60;
  }
  puVar6 = local_3c;
  puVar11 = local_40;
  iVar4 = *(int *)((int)param_1 + 0xec);
  local_50 = *(float *)(iVar4 + 0x70) * DAT_01517f48 + *(float *)(iVar4 + 0x7c) * DAT_01517f4c +
             *(float *)(iVar4 + 100) * DAT_01517f44;
  local_4c = *(float *)(iVar4 + 0x74) * DAT_01517f48 + *(float *)(iVar4 + 0x80) * DAT_01517f4c +
             *(float *)(iVar4 + 0x68) * DAT_01517f44;
  uVar5 = FUN_005ce7b0((int *)&local_40,&local_50,(int)(local_40 + (int)fVar3 * 9 + -9),'\0',
                       &local_48,&local_64);
  if ((char)uVar5 == '\0') {
    if (puVar11 < puVar6) {
      piVar12 = puVar11 + 4;
      iVar4 = (local_68 - 1U) / 0x24 + 1;
      do {
        iVar2 = *piVar12;
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
        piVar12 = piVar12 + 9;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  else {
    FUN_005d5b60(puVar11 + (int)local_64 * 9,(int *)&local_48,2,0);
    iVar4 = *(int *)((int)param_1 + 0xe8);
    local_58 = *(float *)(iVar4 + 100) * -DAT_01517f44 + *(float *)(iVar4 + 0x70) * -DAT_01517f48 +
               *(float *)(iVar4 + 0x7c) * -DAT_01517f4c;
    local_54 = *(float *)(iVar4 + 0x68) * -DAT_01517f44 + *(float *)(iVar4 + 0x74) * -DAT_01517f48 +
               *(float *)(iVar4 + 0x80) * -DAT_01517f4c;
    uVar5 = FUN_005ce7b0((int *)&local_40,&local_58,(int)puVar11,'\x01',&local_50,&local_6c);
    if ((char)uVar5 != '\0') {
      fVar10 = 0.0;
      if (fVar3 != 0.0) {
        pfVar9 = (float *)(puVar11 + 1);
        do {
          if (pfVar9[-1] != local_6c) {
            local_60 = (void *)ghidra_f2p(((*pfVar9 - local_50) * (*pfVar9 - local_50) +
                               (pfVar9[1] - local_4c) * (pfVar9[1] - local_4c)));
            local_5c = SQRT(ghidra_p2f((void *)(local_60)));
            if (local_5c < pfVar9[2] + 1.5258789e-05) {
              if (puVar11 < local_3c) {
                piVar12 = puVar11 + 4;
                iVar4 = (local_68 - 1U) / 0x24 + 1;
                do {
                  iVar2 = *piVar12;
                  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
                    FUN_00f47380(iVar2);
                  }
                  piVar12 = piVar12 + 9;
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
              goto LAB_005d4be0;
            }
          }
          if (pfVar9[-1] != local_64) {
            local_58 = (*pfVar9 - local_48) * (*pfVar9 - local_48) +
                       (pfVar9[1] - local_44) * (pfVar9[1] - local_44);
            local_5c = SQRT(local_58);
            if (local_5c < pfVar9[2] + 1.5258789e-05) {
              FUN_00733030((uint)puVar11,(uint)local_3c);
              goto LAB_005d4be0;
            }
          }
          fVar10 = (float)((int)fVar10 + 1);
          pfVar9 = pfVar9 + 9;
        } while ((uint)fVar10 < (uint)fVar3);
      }
      piVar12 = *(int **)((int)param_1 + 0x120);
      if (piVar12 != (int *)0x0) {
        FUN_005d59c0(piVar12);
        FUN_00f47380((int)piVar12);
      }
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_005d57b0(puVar6);
      }
      fVar3 = local_6c;
      *(undefined4 *)((int)param_1 + 0x120) = uVar7;
      uVar7 = FUN_005ce9b0(*(int **)((int)param_1 + 0x120),(int *)&local_40,(int)local_6c,local_50,
                           local_4c,'\x01');
      piVar12 = *(int **)((int)param_1 + 0x124);
      if (piVar12 != (int *)0x0) {
        FUN_005d59c0(piVar12);
        FUN_00f47380((int)piVar12);
      }
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_005d57b0(puVar6);
      }
      *(undefined4 *)((int)param_1 + 0x124) = uVar8;
      uVar8 = FUN_005ce9b0(*(int **)((int)param_1 + 0x124),(int *)&local_40,(int)fVar3,local_50,
                           local_4c,'\0');
      bVar1 = (byte)uVar7 & 1 & (byte)uVar8;
      if (bVar1 == 0) {
        piVar12 = *(int **)((int)param_1 + 0x120);
        if (piVar12 != (int *)0x0) {
          FUN_005d59c0(piVar12);
          FUN_00f47380((int)piVar12);
        }
        piVar12 = *(int **)((int)param_1 + 0x124);
        *(undefined4 *)((int)param_1 + 0x120) = 0;
        if (piVar12 != (int *)0x0) {
          FUN_005d59c0(piVar12);
          FUN_00f47380((int)piVar12);
        }
        *(undefined4 *)((int)param_1 + 0x124) = 0;
      }
      else {
        for (iVar4 = *(int *)((int)param_1 + 0xe8); iVar4 != 0; iVar4 = FUN_004a5970(iVar4)) {
          pfVar9 = FUN_005cf110(param_1,&local_50,iVar4);
          *(float *)(iVar4 + 0xdc0) = *pfVar9;
          *(float *)(iVar4 + 0xdc4) = pfVar9[1];
        }
      }
      if (puVar11 < local_3c) {
        piVar12 = puVar11 + 4;
        iVar4 = (local_68 - 1U) / 0x24 + 1;
        do {
          iVar2 = *piVar12;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            FUN_00f47380(iVar2);
          }
          piVar12 = piVar12 + 9;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if ((puVar11 != (undefined4 *)0x0) && (puVar11[-1] != 0)) {
        FUN_00f47380((int)puVar11);
      }
      return bVar1;
    }
    FUN_00733030((uint)puVar11,(uint)puVar6);
  }
LAB_005d4be0: ;
  if ((puVar11 != (undefined4 *)0x0) && (puVar11[-1] != 0)) {
    FUN_00f47380((int)puVar11);
  }
  return 0;
}
#undef local_6c
#undef local_68
#undef local_64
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
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// SP_cArcStep_GetLength @ 0x005d4fe0 (SporeApp(V2).c:232247)
float10 SP_cArcStep_GetLength(int param_1)
{
  return ABS((float10)*(float *)(param_1 + 0x14)) * (float10)*(float *)(param_1 + 0x18);
}

// IsOnRightOf @ 0x005d4ff0 (SporeApp(V2).c:232255)
undefined4 IsOnRightOf(float *param_1, float *param_2, float *param_3)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((param_1[1] - param_2[1]) * (*param_3 - *param_2) -
      (param_3[1] - param_2[1]) * (*param_1 - *param_2) < 0.0) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

// FUN_005d5050 @ 0x005d5050 (SporeApp(V2).c:232270) [vcall_this]
undefined4 * FUN_005d5050(void *this, undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  iVar2 = *(int *)this;
  param_2 = *(float *)((int)this + 0x14) * param_2;
  uVar3 = 0;
  if (*(int *)((int)this + 4) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      fVar4 = (float10)(**(code **)*piVar1)((void *)(piVar1));
      if ((float10)param_2 <= fVar4) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,param_2 / (float)fVar4);
        return param_1;
      }
      iVar2 = *(int *)this;
      param_2 = param_2 - (float)fVar4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 4) - iVar2 >> 2));
  }
  iVar2 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (iVar2 != 0) {
    (**(code **)(**(int **)(*(int *)this + -4 + iVar2 * 4) + 4))((void *)(*(int *)(*(int *)this + -4 + iVar2 * 4)), param_1,0x3f800000);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

// FUN_005d5120 @ 0x005d5120 (SporeApp(V2).c:232306) [ci_lift, unknown_ret]
undefined4 FUN_005d5120_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cLineStep_GetLength @ 0x005d51e0 (SporeApp(V2).c:232324)
float10 SP_cLineStep_GetLength(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 4);
  fVar2 = (float10)*(float *)(param_1 + 0x10) - (float10)*(float *)(param_1 + 8);
  return SQRT(fVar2 * fVar2 + fVar1 * fVar1);
}

// FUN_005d5250 @ 0x005d5250 (SporeApp(V2).c:232337)
undefined4 FUN_005d5250(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_1 - *(float *)this;
  fVar4 = param_1[1] - *(float *)((int)this + 4);
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3;
  fVar2 = SQRT(fVar6);
  if ((fVar2 <= *(float *)((int)this + 8) + param_1[2]) &&
     (ABS(param_1[2] - *(float *)((int)this + 8)) <= fVar2)) {
    fVar1 = ((*(float *)((int)this + 8) * *(float *)((int)this + 8) - param_1[2] * param_1[2]) +
            fVar6) / (fVar2 * 2.0);
    fVar2 = 1.0 / fVar2;
    fVar6 = SQRT(*(float *)((int)this + 8) * *(float *)((int)this + 8) - fVar1 * fVar1);
    fVar5 = *(float *)this + fVar2 * fVar3 * fVar1;
    fVar1 = *(float *)((int)this + 4) + fVar2 * fVar4 * fVar1;
    if (1.5258789e-05 <= fVar6) {
      fVar4 = fVar2 * fVar4 * fVar6;
      fVar2 = fVar2 * -fVar3 * fVar6;
      *param_2 = fVar4 + fVar5;
      param_2[1] = fVar2 + fVar1;
      param_2[2] = fVar5 - fVar4;
      param_2[3] = fVar1 - fVar2;
      return 2;
    }
    *param_2 = fVar5;
    param_2[1] = fVar1;
    return 1;
  }
  return 0;
}

// FUN_005d53e0 @ 0x005d53e0 (SporeApp(V2).c:232377) [ci_lift]
int FUN_005d53e0_ghidra(void *this, float *param_1, int param_2_, int *param_3)
{
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  float *pfVar11;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  iVar7 = 0;
  uVar9 = 0;
  param_1 = DAT_015ee798;
  iVar5 = 0;
  if ((*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x14 != 0) {
    iVar8 = *(int *)((int)this + 0x10);
    do {
      if ((1.5258789e-05 <= ABS(fVar2 - *(float *)(iVar8 + 8))) ||
         (1.5258789e-05 <= ABS(fVar1 - *(float *)(iVar8 + 0xc)))) {
        fVar3 = *(float *)(iVar8 + 0xc);
        fVar4 = *(float *)(iVar8 + 8);
        fVar10 = (float10)ghidra_CIacos();
        pfVar11 = (float *)ghidra_f2p((float)fVar10);
        if (0.0 <= (fVar2 - *(float *)((int)this + 4)) * (fVar3 - *(float *)((int)this + 8)) -
                   (fVar1 - *(float *)((int)this + 8)) * (fVar4 - *(float *)((int)this + 4))) {
          pfVar11 = (float *)ghidra_f2p((ghidra_p2f((void *)(DAT_015ee798)) - ghidra_p2f((void *)(pfVar11))));
        }
        if (param_2 == '\0') {
          pfVar11 = (float *)ghidra_f2p((ghidra_p2f((void *)(DAT_015ee798)) - ghidra_p2f((void *)(pfVar11))));
        }
        if (ghidra_p2f((void *)(pfVar11)) < ghidra_p2f((void *)(param_1))) {
          iVar7 = iVar8;
          param_1 = pfVar11;
        }
      }
      iVar6 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10);
      iVar5 = iVar6 * 0x66666667;
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 0x14;
    } while (uVar9 < (uint)(iVar6 / 0x14));
  }
  *param_3 = iVar7;
  return iVar5;
}

// FUN_005d57b0 @ 0x005d57b0 (SporeApp(V2).c:232477) [ci_lift, unknown_ret]
undefined4 FUN_005d57b0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d57d0 @ 0x005d57d0 (SporeApp(V2).c:232489) [frame]
undefined4 * FUN_005d57d0(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  float10 fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)this = param_1;
  FUN_004a5d10(&local_c,param_2);
  *(undefined4 *)((int)this + 4) = local_8;
  *(undefined4 *)((int)this + 8) = local_4;
  fVar1 = (float10)FUN_004a5bd0(param_2);
  *(float *)((int)this + 0xc) = (float)fVar1;
  return this;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005d5830 @ 0x005d5830 (SporeApp(V2).c:232511)
void FUN_005d5830(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_005d58f8;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"Editor",0);
LAB_005d58f8: ;
  puVar3 = (undefined4 *)FUN_005d5120(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = FUN_005d5120(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_005d5970 @ 0x005d5970 (SporeApp(V2).c:232576)
void FUN_005d5970(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      return;
    }
  }
  else {
    FUN_005d5830(this,puVar1,param_1);
  }
  return;
}

// FUN_005d59c0 @ 0x005d59c0 (SporeApp(V2).c:232601)
void FUN_005d59c0(int *param_1)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[1] - *param_1 >> 2 != 0) {
    do {
      FUN_00f47380(*(int *)(*param_1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(param_1[1] - *param_1 >> 2));
  }
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_005d5ad0 @ 0x005d5ad0 (SporeApp(V2).c:232672) [vcall_this]
void FUN_005d5ad0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_013f8a44;
    puVar2[1] = *param_1;
    puVar2[2] = param_1[1];
    puVar2[3] = *param_2;
    puVar2[4] = param_2[1];
  }
  fVar3 = (float10)(**(code **)*puVar2)((void *)(puVar2));
  puVar1 = *(undefined4 **)((int)this + 4);
  *(float *)((int)this + 0x14) = (float)(fVar3 + (float10)*(float *)((int)this + 0x14));
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar2;
      return;
    }
  }
  else {
    param_1 = puVar2;
    FUN_00630b30(this,puVar1,&param_1);
  }
  return;
}

// FUN_005d5b60 @ 0x005d5b60 (SporeApp(V2).c:232709) [frame]
void FUN_005d5b60(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = *param_1;
  local_8 = param_1[1];
  puVar1 = *(undefined4 **)((int)this + 0x14);
  local_10 = param_3;
  local_4 = param_2;
  if (puVar1 < *(undefined4 **)((int)this + 0x18)) {
    *(undefined4 **)((int)this + 0x14) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = param_3;
      *puVar1 = this;
      puVar1[2] = local_c;
      puVar1[3] = local_8;
      puVar1[4] = param_2;
      return;
    }
  }
  else {
    local_14 = this;
    FUN_005d5830((void *)((int)this + 0x10),puVar1,&local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005d5be0 @ 0x005d5be0 (SporeApp(V2).c:232744) [frame]
void FUN_005d5be0(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = FUN_005d5250((void *)((int)this + 4),(float *)(param_1 + 4),&local_24);
  if (0 < iVar2) {
    local_8 = local_20;
    puVar1 = *(undefined4 **)((int)this + 0x14);
    local_10 = param_1;
    local_c = local_24;
    local_4 = 0;
    local_14 = this;
    if (puVar1 < *(undefined4 **)((int)this + 0x18)) {
      *(undefined4 **)((int)this + 0x14) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = this;
        puVar1[1] = param_1;
        puVar1[2] = local_24;
        puVar1[3] = local_20;
        puVar1[4] = 0;
      }
    }
    else {
      FUN_005d5830((void *)((int)this + 0x10),puVar1,&local_14);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    if (puVar1 < *(undefined4 **)(param_1 + 0x18)) {
      *(undefined4 **)(param_1 + 0x14) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_14;
        puVar1[1] = local_10;
        puVar1[2] = local_c;
        puVar1[3] = local_8;
        puVar1[4] = local_4;
      }
    }
    else {
      FUN_005d5830((void *)(param_1 + 0x10),puVar1,&local_14);
    }
    if (1 < iVar2) {
      local_8 = local_18;
      local_c = (float)local_1c;
      FUN_005d5970((void *)((int)this + 0x10),&local_14);
      FUN_005d5970((void *)(param_1 + 0x10),&local_14);
    }
  }
  return;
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

// FUN_005d5cf0 @ 0x005d5cf0 (SporeApp(V2).c:232806) [ci_lift, frame, regvars]
void FUN_005d5cf0_ghidra(void *this, float *param_1, float *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *extraout_ECX;
  float *extraout_EDX;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = FUN_005d5630(*param_1,param_1[1],*param_2,param_2[1],*(float *)((int)this + 4),
                       *(float *)((int)this + 8),*(float *)((int)this + 0xc),&local_10);
  if (0 < iVar5) {
    pfVar6 = param_2;
    if (*param_1 <= *param_2) {
      pfVar6 = param_1;
    }
    fVar1 = *pfVar6;
    pfVar6 = extraout_ECX;
    if (*extraout_ECX < *extraout_EDX || *extraout_ECX == *extraout_EDX) {
      pfVar6 = extraout_EDX;
    }
    fVar2 = *pfVar6;
    if (*param_2 <= *param_1) {
      param_2 = param_1;
    }
    fVar3 = *param_2;
    pfVar6 = extraout_ECX;
    if (*extraout_EDX < *extraout_ECX || *extraout_EDX == *extraout_ECX) {
      pfVar6 = extraout_EDX;
    }
    fVar4 = *pfVar6;
    if ((((fVar1 <= local_10) && (local_10 <= fVar3)) && (fVar4 <= local_c)) && (local_c <= fVar2))
    {
      FUN_005d5b60(this,(int *)&local_10,1,param_3);
    }
    if (((1 < iVar5) && (fVar1 <= local_8)) &&
       ((local_8 <= fVar3 && ((fVar4 <= local_4 && (local_4 <= fVar2)))))) {
      FUN_005d5b60(this,(int *)&local_8,1,param_3);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005d5e40 @ 0x005d5e40 (SporeApp(V2).c:232858)
undefined4 * FUN_005d5e40(undefined4 *param_1)
{
  FUN_006b5870(param_1);
  *param_1 = &PTR_FUN_013f8b14;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00579a90(param_1 + 3,L"UnsetName");
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00579a90(param_1 + 7,L"UnsetName");
  return param_1;
}

// FUN_005d5e90 @ 0x005d5e90 (SporeApp(V2).c:232877)
undefined4 * FUN_005d5e90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013f8b14;
  iVar1 = *(int *)((int)this + 0x1c);
  if ((2 < (int)(*(int *)((int)this + 0x24) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0xc);
  if ((2 < (int)(*(int *)((int)this + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005725a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d6090 @ 0x005d6090 (SporeApp(V2).c:232900)
void FUN_005d6090(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0xc),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_005d60c0 @ 0x005d60c0 (SporeApp(V2).c:232918)
void FUN_005d60c0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x1c),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_005d6120 @ 0x005d6120 (SporeApp(V2).c:232936) [vcall_this]
#undef DAT_016e4184
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
void FUN_005d6120(undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = DAT_016e4184;
  if (DAT_016e4184 != (undefined4 *)0x0) {
    if (*(short *)(DAT_016e4184 + 1) == 0) {
      DAT_016e4184 = (undefined4 *)param_1;
      return;
    }
    *(short *)((int)DAT_016e4184 + 6) = *(short *)((int)DAT_016e4184 + 6) + -1;
    if (*(short *)((int)puVar1 + 6) != 0) {
      DAT_016e4184 = (undefined4 *)param_1;
      return;
    }
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  DAT_016e4184 = (undefined4 *)param_1;
  return;
}
#undef DAT_016e4184
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_005d61b0 @ 0x005d61b0 (SporeApp(V2).c:232960) [regvars, vcall_this]
#undef DAT_015eed9c
#define DAT_015eed9c (*(uint * *)GIMG(0x15eed9c))
undefined4 FUN_005d61b0(int param_1)
{
  undefined3 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0067cbf0(0);
    FUN_0067a090(*(int *)(param_1 + 0x30));
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0067cbc0(0);
    FUN_0067bb80(*(int *)(param_1 + 0x2c));
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004010e0(0);
    FUN_0064a220(*(void **)(param_1 + 0x14));
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  FUN_00458d80();
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_004010f0(0);
    FUN_0064a220(*(void **)(param_1 + 0x18));
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00401130(0);
    FUN_0051ec70(*(void **)(param_1 + 0x24));
    piVar2 = *(int **)(param_1 + 0x24);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004010c0(0);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004010d0(0);
    FUN_005f0850(*(int *)(param_1 + 0x10));
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar4 = puVar3[1];
      puVar3[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        puVar3[1] = 1;
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00401100(0);
    FUN_0045ab30(*(int *)(param_1 + 0x1c));
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)FUN_00401060();
  if (piVar2 != (int *)0x0) {
    FUN_00401110(0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    FUN_00f47380((int)piVar2);
  }
  puVar3 = (undefined4 *)FUN_00401070();
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00401120(0);
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  piVar2 = (int *)FUN_004010a0();
  if (piVar2 != (int *)0x0) {
    FUN_00401150(0);
    FUN_005eaef0(piVar2);
    FUN_005ea3d0(piVar2);
    FUN_00f47380((int)piVar2);
  }
  puVar3 = (undefined4 *)FUN_00401090();
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00401140(0);
    FUN_004dcaa0((int)puVar3);
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))((void *)(*(int *)(param_1 + 0xc)));
    FUN_0067cc20(0);
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar3 = (undefined4 *)FUN_0061df20();
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0061dfe0((int)puVar3);
    FUN_0061df30(0);
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  puVar3 = (undefined4 *)FUN_0067cb30();
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00610f30((int)puVar3);
    (**(code **)*puVar3)((void *)(puVar3), 1);
    FUN_0067cc30(0);
  }
  FUN_00675620();
  piVar2 = (int *)FUN_0067cb40();
  if (piVar2 != (int *)0x0) {
    FUN_0067cc40(0);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  puVar3 = (undefined4 *)FUN_005f7920(0);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_005fae40((int)puVar3);
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  iVar4 = FUN_00401000();
  if (iVar4 != 0) {
    FUN_004010b0(0);
  }
  iVar4 = FUN_00621c70();
  if (iVar4 != 0) {
    FUN_00622f00(iVar4);
    SP_SetXHTMLControlAppearance((int *)0x0);
  }
  piVar2 = (int *)FUN_008fe480();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    EA_XHTML_Resource_SetResourceProvider((undefined4 *)0x0);
  }
  FUN_0092ac90(0);
  FUN_0107ed00();
  FUN_009276c0(DAT_016c8b44,DAT_015eed9c);
  DAT_015eed9c = 0;
  piVar2 = (int *)FUN_00936400();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), FUN_005cbb70);
  piVar2 = *(int **)(param_1 + 0x34);
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x3c),
                 *(uint *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    uVar1 = extraout_var;
  }
  return CONCAT31(uVar1,1);
}
#undef DAT_015eed9c
#define DAT_015eed9c (*(int *)GIMG(0x15eed9c))

// FUN_005d65d0 @ 0x005d65d0 (SporeApp(V2).c:233138) [vcall_this]
void FUN_005d65d0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  float fVar4;
  
  iVar1 = FUN_00401020();
  if (iVar1 != 0) {
    fVar4 = param_1;
    pvVar2 = (void *)FUN_00401020();
    FUN_005f0940(pvVar2,fVar4);
  }
  iVar1 = FUN_00401030();
  if (iVar1 != 0) {
    fVar4 = param_1;
    pvVar2 = (void *)FUN_00401030();
    FUN_0064c400(pvVar2,(int)fVar4);
  }
  iVar1 = FUN_00401040();
  if (iVar1 != 0) {
    fVar4 = param_1;
    pvVar2 = (void *)FUN_00401040();
    FUN_0064c400(pvVar2,(int)fVar4);
  }
  iVar1 = FUN_0067cb20();
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_0067cb20();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), param_1);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x14))((void *)(*(int *)((int)this + 0x20)));
  }
  if (*(void **)((int)this + 0x24) != (void *)0x0) {
    FUN_00521ba0(*(void **)((int)this + 0x24),(int)param_1);
  }
  iVar1 = FUN_0067cb30();
  if (iVar1 != 0) {
    iVar1 = FUN_0067cb30();
    FUN_0060ceb0(iVar1);
  }
  return;
}

// FUN_005d6670 @ 0x005d6670 (SporeApp(V2).c:233185)
void FUN_005d6670(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[2];
        puVar2[2] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005d6740 @ 0x005d6740 (SporeApp(V2).c:233234)
void FUN_005d6740(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005d67f0 @ 0x005d67f0 (SporeApp(V2).c:233271) [ci_lift, unknown_ret]
undefined4 FUN_005d67f0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f8bf4;
  param_1[1] = &PTR_LAB_013f8bf0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d6850 @ 0x005d6850 (SporeApp(V2).c:233298) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005d6850_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_013f8bf4;
  param_1[1] = &PTR_LAB_013f8bf0;
  piVar2 = (int *)param_1[0xd];
  if (piVar2 != (int *)0x0) {
    param_1[0xd] = 0;
    FUN_00571db0(piVar2,param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11]);
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  puVar3 = (undefined4 *)param_1[10];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0xc))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0xc))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0xc))();
  }
  puVar3 = (undefined4 *)param_1[4];
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_005d69a0 @ 0x005d69a0 (SporeApp(V2).c:233365) [frame]
void FUN_005d69a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_005d6740(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_005d6a90 @ 0x005d6a90 (SporeApp(V2).c:233416)
undefined4 * FUN_005d6a90(undefined4 *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      psVar4 = (short *)*param_1;
      sVar2 = *(short *)*param_2;
      psVar3 = (short *)*param_2;
      while ((sVar2 != 0 && (sVar2 == *psVar4))) {
        psVar1 = psVar3 + 1;
        psVar3 = psVar3 + 1;
        psVar4 = psVar4 + 1;
        sVar2 = *psVar1;
      }
      if (*psVar3 == *psVar4) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[2];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// FUN_005d6ae0 @ 0x005d6ae0 (SporeApp(V2).c:233446)
undefined4 * FUN_005d6ae0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_013f8c60;
  long_4a34f0((undefined4 *)((int)this + 8));
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x80000000;
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = param_2;
  return this;
}

// FUN_005d6b20 @ 0x005d6b20 (SporeApp(V2).c:233462)
void FUN_005d6b20(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    FUN_0107e560((void *)((int)this + 8),param_1);
    return;
  }
  FUN_0107de70((void *)((int)this + 8),param_1,1);
  return;
}

// FUN_005d6ce0 @ 0x005d6ce0 (SporeApp(V2).c:233527) [ci_lift, regvars, vcall_this]
void FUN_005d6ce0_ghidra(void *this, char *param_1, char *param_2, undefined4 param_3)
{
  code *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int unaff_EBX;
  char cVar4;
  
  pcVar2 = param_2;
  pcVar3 = (char *)(**(code **)(*(int *)this + 0x10))((void *)(this), &param_2,param_2);
  if (*pcVar3 == '\0') {
    return;
  }
  pcVar3 = "";
  cVar4 = '\0';
  switch(unaff_EBX) {
  case 0: ;
    pcVar3 = "Report";
    break;
  case 1: ;
    pcVar3 = "Warning";
    break;
  case 2: ;
    pcVar3 = "Assert";
    goto LAB_005d6d31;
  case 3: ;
    pcVar3 = "Error";
LAB_005d6d31: ;
    cVar4 = '\x01';
  }
  FUN_005d6b80(this,pcVar3,pcVar2,param_1,param_2,param_3,cVar4);
  if ((unaff_EBX != 2) && (unaff_EBX != 3)) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// FUN_005d6de0 @ 0x005d6de0 (SporeApp(V2).c:233569) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_015eed9c
#undef DAT_016e4184
#define DAT_015eed9c (*(uint * *)GIMG(0x15eed9c))
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
void FUN_005d6de0_ghidra(void)
{
  extern uint LAB_005d60f0();
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar4;
  
  DAT_015eed9c = FUN_00928a30(DAT_016c8b44,1500000,0x10,0,0);
  PTR__aligned_malloc_015b9a34 = &LAB_005d60f0;
  PTR__aligned_free_015b9a38 = FUN_00f47410;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x350,"SP_Havok",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0107f910(puVar1);
  }
  this = (void *)DoAllocateBuckets_e68c90(0x330,"SP_Havok",0);
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0107d7e0(this,piVar2,0x10);
  }
  FUN_0107eb20(piVar2,piVar3);
  (**(code **)*piVar3)((void *)(piVar3), DAT_015eed9c,1500000);
  removeReference_ae0310(piVar3);
  piVar3 = piVar2 + 3;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), 1);
  }
  piVar2 = (int *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x2c,0x15);
  *(undefined2 *)((int)piVar2 + 6) = 1;
  *(undefined2 *)(piVar2 + 1) = 0x2c;
  *piVar2 = (int)&PTR_FUN_013f8c60;
  long_4a34f0(piVar2 + 2);
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = -0x80000000;
  piVar2[8] = (int)sys_gui;
  piVar2[9] = 0;
  *piVar2 = (int)&PTR_FUN_013f8cd4;
  *(undefined1 *)(piVar2 + 10) = 1;
  *(undefined1 *)(piVar2 + 10) = 0;
  puVar1 = DAT_016e4184;
  puVar4 = extraout_ECX;
  if (((DAT_016e4184 != (undefined4 *)0x0) && (puVar4 = puVar1, *(short *)(DAT_016e4184 + 1) != 0))
     && (*(short *)((int)DAT_016e4184 + 6) = *(short *)((int)DAT_016e4184 + 6) + -1,
        *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
    puVar4 = extraout_ECX_00;
  }
  DAT_016e4184 = piVar2;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x6e8d163b,(uint)puVar4 & 0xffffff00);
  (**(code **)(*DAT_016e4184 + 0xc))((void *)(DAT_016e4184), 0x129864,(uint)DAT_016e4184 & 0xffffff00);
  (**(code **)(*DAT_016e4184 + 0xc))((void *)(DAT_016e4184), 0x34df5494,(uint)DAT_016e4184 & 0xffffff00);
  return;
}
#undef DAT_015eed9c
#undef DAT_016e4184
#define DAT_015eed9c (*(int *)GIMG(0x15eed9c))
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_005d6f70 @ 0x005d6f70 (SporeApp(V2).c:233635)
undefined4 * FUN_005d6f70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005d6850(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d6fc0 @ 0x005d6fc0 (SporeApp(V2).c:233647)
void FUN_005d6fc0(void *this, int *param_1)
{
  short sVar1;
  int *piVar2;
  
  sVar1 = (short)*param_1;
  piVar2 = param_1;
  while (sVar1 != 0) {
    piVar2 = (int *)((int)piVar2 + 2);
    sVar1 = *(short *)piVar2;
  }
  FUN_00672750(this,param_1,(int *)((int)param_1 + ((int)piVar2 - (int)param_1 >> 1) * 2));
  return;
}

// FUN_005d6ff0 @ 0x005d6ff0 (SporeApp(V2).c:233665) [frame]
undefined4 * FUN_005d6ff0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = FUN_005d6a90((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = param_2[1];
    }
    puVar5[2] = 0;
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_005d6670(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_005d7110 @ 0x005d7110 (SporeApp(V2).c:233722) [vcall_this]
undefined4 * FUN_005d7110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  LPVOID this_00;
  
  iVar1 = *(int *)((int)this + 0x1c);
  if (-1 < iVar1) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0x14),iVar1 * 4,0x14);
  }
  long_4a3540((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x15);
  }
  return this;
}

// FUN_005d7180 @ 0x005d7180 (SporeApp(V2).c:233743)
undefined4 * FUN_005d7180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x1c);
  if ((2 < (int)(*(int *)((int)this + 0x24) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d71e0 @ 0x005d71e0 (SporeApp(V2).c:233765) [frame]
int FUN_005d71e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_005d69a0(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_005d7240 @ 0x005d7240 (SporeApp(V2).c:233782)
void * FUN_005d7240(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093dd80(this,0x12,9,param_1,0x10,1);
  return this;
}

// FUN_005d7270 @ 0x005d7270 (SporeApp(V2).c:233793)
undefined4 * FUN_005d7270(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *(int *)((int)this + 8) = (int)this + 0xd4;
  *puVar1 = 0;
  FUN_00672750(this,(int *)*param_1,(int *)param_1[1]);
  return this;
}

// FUN_005d72b0 @ 0x005d72b0 (SporeApp(V2).c:233810)
undefined4 * FUN_005d72b0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013f8d08;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  puVar1 = (undefined2 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 **)((int)this + 0x10) = &DAT_0154df28;
  *(undefined2 **)((int)this + 0x3c) = puVar1;
  *(int *)((int)this + 0x34) = (int)this + 0x100;
  *(undefined2 **)((int)this + 0x30) = puVar1;
  *(undefined4 *)((int)this + 0x2c) = puVar1;
  *puVar1 = 0;
  FUN_00672750((undefined4 *)((int)this + 0x2c),(int *)*param_1,(int *)param_1[1]);
  return this;
}

// FUN_005d7350 @ 0x005d7350 (SporeApp(V2).c:233836)
void FUN_005d7350(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8d08;
  iVar1 = param_1[0xb];
  if (((2 < (int)(param_1[0xd] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xf]))
  {
    FUN_00f47380(iVar1);
  }
  FUN_00693230(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005d73b0 @ 0x005d73b0 (SporeApp(V2).c:233858)
undefined4 * FUN_005d73b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005d7350(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d73f0 @ 0x005d73f0 (SporeApp(V2).c:233870)
undefined4 * FUN_005d73f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f8d3c;
  FUN_00693230(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x18) = 0;
  if (1 < *(uint *)((int)this + 0x14)) {
    FUN_00f47380(*(int *)((int)this + 0x10));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d7450 @ 0x005d7450 (SporeApp(V2).c:233888)
void FUN_005d7450(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8d74;
  iVar1 = param_1[10];
  if ((2 < (int)(param_1[0xc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0084aad0((int *)param_1[1],(int *)param_1[2]);
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_005d74c0 @ 0x005d74c0 (SporeApp(V2).c:233912) [frame]
int FUN_005d74c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_008fbbf0(this,local_14,param_1);
  if (local_14[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_005d6ff0(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_005d87b0 @ 0x005d87b0 (SporeApp(V2).c:233929)
bool FUN_005d87b0(double param_1_, float *param_2, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  bool bVar3;
  float10 fVar4;
  float fVar5;
  
  fVar2 = param_1;
  param_1 = (*(float *)((int)param_1 + 0x14) - *(float *)((int)param_1 + 0x10)) /
            *(float *)((int)param_1 + 0x14);
  bVar3 = 1.0 <= param_1;
  if (bVar3) {
    param_1 = 1.0;
  }
  switch(*(undefined4 *)((int)fVar2 + 4)) {
  default: ;
    *param_2 = (*(float *)((int)fVar2 + 0xc) - *(float *)((int)fVar2 + 8)) * param_1 +
               *(float *)((int)fVar2 + 8);
    return bVar3;
  case 2: ;
    fVar1 = *(float *)((int)fVar2 + 0xc);
    fVar5 = (fVar1 - param_3) + *(float *)((int)fVar2 + 0x18) * 0.9;
    *(float *)((int)fVar2 + 0x18) = fVar5;
    *param_2 = fVar5 * param_4 + param_3;
    return ABS(param_3 - fVar1) <= 0.005;
  case 3: ;
    fVar4 = (float10)fsin((float10)*(float *)((int)fVar2 + 0x1c) * (float10)param_1);
    *param_2 = (float)(((float10)*(float *)((int)fVar2 + 0xc) - (float10)*(float *)((int)fVar2 + 8))
                       * fVar4 * (float10)*(float *)((int)fVar2 + 0x20) +
                      (float10)*(float *)((int)fVar2 + 8));
    return bVar3;
  }
}

// FUN_005d8b20 @ 0x005d8b20 (SporeApp(V2).c:233967) [regvars]
undefined4 FUN_005d8b20(int param_1)
{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xc);
  while (piVar2 != (int *)(param_1 + 8)) {
    iVar1 = piVar2[6] - piVar2[5];
    while (iVar1 >> 2 != 0) {
      FUN_00f47380(*(int *)(piVar2[6] + -4));
      piVar2[6] = piVar2[6] + -4;
      iVar1 = piVar2[6] - piVar2[5];
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
    in_EAX = piVar2;
  }
  piVar2 = *(int **)(param_1 + 0x28);
  while (piVar2 != (int *)(param_1 + 0x24)) {
    iVar1 = piVar2[6] - piVar2[5];
    while (iVar1 >> 2 != 0) {
      FUN_00f47380(*(int *)(piVar2[6] + -4));
      piVar2[6] = piVar2[6] + -4;
      iVar1 = piVar2[6] - piVar2[5];
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
    in_EAX = piVar2;
  }
  piVar2 = *(int **)(param_1 + 0x7c);
  while (piVar2 != (int *)(param_1 + 0x78)) {
    iVar1 = piVar2[6] - piVar2[5];
    while (iVar1 >> 2 != 0) {
      FUN_00f47380(*(int *)(piVar2[6] + -4));
      piVar2[6] = piVar2[6] + -4;
      iVar1 = piVar2[6] - piVar2[5];
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
    in_EAX = piVar2;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_005d8c20 @ 0x005d8c20 (SporeApp(V2).c:234012) [ci_lift, regvars, stackref]
void FUN_005d8c20_ghidra(int param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 stack0x00000010;
  undefined4 stack0x00000048;
  float10 fVar1;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_00537dc0((void *)(param_1 + 0x38),(ushort *)&stack0x00000010);
  FUN_00537dc0((void *)(param_1 + 0x38),(ushort *)&stack0x00000048);
  *(undefined4 *)(param_1 + 0xa8) = in_stack_00000080;
  *(undefined4 *)(param_1 + 0xac) = in_stack_00000080;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f8ccccd;
  fVar1 = (float10)ghidra_CIasin();
  *(float *)(param_1 + 0xb4) = (float)((float10)DAT_01518e98 - fVar1);
  *(undefined4 *)(param_1 + 0xbc) = in_stack_00000084;
  return;
}

// FUN_005d8cc0 @ 0x005d8cc0 (SporeApp(V2).c:234037)
int FUN_005d8cc0(int param_1)
{
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = DAT_015ef03c;
  *(undefined4 *)(param_1 + 0x40) = DAT_015ef040;
  *(undefined4 *)(param_1 + 0x44) = DAT_015ef044;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  FUN_0041cb40((void *)(param_1 + 0x4c),&DAT_015ef16c);
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined4 *)(param_1 + 0x74) = DAT_015ef03c;
  *(undefined4 *)(param_1 + 0x78) = DAT_015ef040;
  *(undefined4 *)(param_1 + 0x7c) = DAT_015ef044;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  FUN_0041cb40((void *)(param_1 + 0x84),&DAT_015ef16c);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  return param_1;
}

// FUN_005d8d80 @ 0x005d8d80 (SporeApp(V2).c:234062) [vcall_this]
void FUN_005d8d80(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    if (1 < (int)puVar2[0x10]) {
      puVar2[0x10] = puVar2[0x10] + -1;
      FUN_00f47380(param_1);
      return;
    }
    (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
  }
  FUN_00f47380(param_1);
  return;
}

// FUN_005d8df0 @ 0x005d8df0 (SporeApp(V2).c:234087) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005d8df0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if ((uint *)(piVar3 + 4) != (uint *)0x0) {
    uVar1 = *param_3;
    piVar3[4] = uVar1;
    if (uVar1 != 0) {
      *(int *)(uVar1 + 0x40) = *(int *)(uVar1 + 0x40) + 1;
    }
    puVar2 = (undefined4 *)param_3[1];
    piVar3[5] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  eastl_RBTreeInsert(piVar3,param_2,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d8e80 @ 0x005d8e80 (SporeApp(V2).c:234124) [code_label]
undefined4 * FUN_005d8e80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d8ed5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d8ed5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d8ed5: ;
  FUN_005d8df0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005d8f10 @ 0x005d8f10 (SporeApp(V2).c:234167) [frame]
bool FUN_005d8f10(int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort *puVar8;
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [4], 0x34)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_74 = (*(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa8)) / *(float *)(param_1 + 0xac);
  bVar4 = 1.0 <= local_74;
  if (bVar4) {
    local_74 = 1.0;
  }
  pfVar5 = FUN_00472b80(&local_54,(float *)(param_1 + 0x4c),0.0);
  local_44 = *pfVar5;
  local_40 = pfVar5[1];
  local_3c = pfVar5[2];
  local_38 = pfVar5[3];
  pfVar5 = FUN_00472b80(&local_64,(float *)(param_1 + 0x84),0.0);
  local_54 = *pfVar5;
  local_50 = pfVar5[1];
  local_4c = pfVar5[2];
  local_48 = pfVar5[3];
  local_64 = *(float *)(param_1 + 0x3c);
  local_60 = *(float *)(param_1 + 0x40);
  local_5c = *(float *)(param_1 + 0x44);
  fVar1 = *(float *)(param_1 + 0x74);
  fVar2 = *(float *)(param_1 + 0x78);
  fVar3 = *(float *)(param_1 + 0x7c);
  pfVar5 = FUN_005b2500(local_34,&local_44,&local_54,local_74);
  local_44 = *pfVar5;
  local_40 = pfVar5[1];
  local_3c = pfVar5[2];
  local_38 = pfVar5[3];
  local_64 = (fVar1 - local_64) * local_74 + local_64;
  local_60 = (fVar2 - local_60) * local_74 + local_60;
  local_5c = (fVar3 - local_5c) * local_74 + local_5c;
  puVar6 = FUN_0059c190(local_24,&local_44);
  puVar8 = param_2 + 10;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined4 *)puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 2;
  }
  *param_2 = *param_2 | 6;
  param_2[1] = param_2[1] + 2;
  *(float *)(param_2 + 2) = local_64;
  *(float *)(param_2 + 4) = local_60;
  *(float *)(param_2 + 6) = local_5c;
  return bVar4;
}
#undef local_74
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_24

// eastl_map_erase @ 0x005d9110 (SporeApp(V2).c:234239) [ci_lift, vcall_unknown_this]
void FUN_005d9110_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  iVar1 = param_2[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 8))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar2;
  return;
}

// FUN_005d9170 @ 0x005d9170 (SporeApp(V2).c:234262) [ci_lift, vcall_unknown_this]
void FUN_005d9170_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005d9170((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_005d91d0 @ 0x005d91d0 (SporeApp(V2).c:234286) [vcall_this]
void FUN_005d91d0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005d91d0((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    puVar3 = (undefined4 *)param_1[4];
    if (puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[0x10] < 2) {
        (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
      }
      else {
        puVar3[0x10] = puVar3[0x10] + -1;
      }
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_005d9250 @ 0x005d9250 (SporeApp(V2).c:234317) [ci_lift, vcall_unknown_this]
void FUN_005d9250_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005d9250((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// eastl_rbtree_DoNukeSubtree @ 0x005d92b0 (SporeApp(V2).c:234341) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005d92b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl_rbtree_DoNukeSubtree((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 4))();
    }
    puVar2 = (undefined4 *)param_1[4];
    if (puVar2 != (undefined4 *)0x0) {
      if ((int)puVar2[0x10] < 2) {
        (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      }
      else {
        puVar2[0x10] = puVar2[0x10] + -1;
      }
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_005d9320 @ 0x005d9320 (SporeApp(V2).c:234370)
void FUN_005d9320(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005d9320((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// eastl_pair_pair_5d9370 @ 0x005d9370 (SporeApp(V2).c:234391) [vcall_this]
int * eastl_pair_pair_5d9370(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// eastl_pair_pair_5d93d0 @ 0x005d93d0 (SporeApp(V2).c:234412)
int * eastl_pair_pair_5d93d0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// eastl_pair_pair_5d9430 @ 0x005d9430 (SporeApp(V2).c:234433) [vcall_this]
int * eastl_pair_pair_5d9430(void *this, int *param_1, int *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  size_t _Size;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_005d9490 @ 0x005d9490 (SporeApp(V2).c:234454) [frame]
undefined4 * FUN_005d9490(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d8df0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d8df0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d8df0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d8e80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005d9560 @ 0x005d9560 (SporeApp(V2).c:234485) [vcall_this]
int * FUN_005d9560(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_1[2] - param_1[1] >> 2);
  _Size = param_1[2] - param_1[1];
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_005d95c0 @ 0x005d95c0 (SporeApp(V2).c:234506)
int * FUN_005d95c0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_1[2] - param_1[1] >> 2);
  _Size = param_1[2] - param_1[1];
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// eastl_pair_pair_5d9620 @ 0x005d9620 (SporeApp(V2).c:234527) [vcall_this]
int * eastl_pair_pair_5d9620(void *this, int *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  size_t _Size;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_1[2] - param_1[1] >> 2);
  _Size = param_1[2] - param_1[1];
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_005d9680 @ 0x005d9680 (SporeApp(V2).c:234548)
undefined4 * FUN_005d9680(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_0066aec0((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2);
  _Size = param_1[2] - (int)param_1[1];
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_005d96d0 @ 0x005d96d0 (SporeApp(V2).c:234564) [ci_lift, unknown_ret]
undefined4 FUN_005d96d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_013f9120;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  puVar1 = param_1 + 0x10;
  *puVar1 = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x17;
  *puVar1 = puVar1;
  param_1[0x18] = puVar1;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  puVar1 = param_1 + 0x1e;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *puVar1 = puVar1;
  param_1[0x1f] = puVar1;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d9770 @ 0x005d9770 (SporeApp(V2).c:234620)
undefined4 * FUN_005d9770(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013f9120;
  FUN_005d9320(*(undefined4 **)((int)this + 0x80));
  eastl_rbtree_DoNukeSubtree(*(undefined4 **)((int)this + 100));
  FUN_005d9250(*(undefined4 **)((int)this + 0x48));
  FUN_005d91d0(*(undefined4 **)((int)this + 0x2c));
  FUN_005d9170(*(undefined4 **)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d97d0 @ 0x005d97d0 (SporeApp(V2).c:234637)
undefined4 FUN_005d97d0(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xb8,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_005d96d0(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_005d9800 @ 0x005d9800 (SporeApp(V2).c:234653) [frame, vcall_this]
int * FUN_005d9800(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar6 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar4[4] < *param_1) {
        piVar5 = (int *)*piVar4;
      }
      else {
        piVar5 = (int *)piVar4[1];
        piVar6 = piVar4;
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  if ((piVar6 != piVar1) && ((uint)piVar6[4] <= *param_1)) {
    return piVar6 + 5;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x10] = puVar2[0x10] + 1;
  }
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  local_8 = puVar2;
  FUN_005d9490(this,&param_1,piVar6,(uint *)&local_8);
  puVar3 = param_1;
  if (puVar2 != (undefined4 *)0x0) {
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      return (int *)(puVar3 + 5);
    }
    puVar2[0x10] = puVar2[0x10] + -1;
  }
  return (int *)(param_1 + 5);
}
#undef local_8
#undef local_4

// FUN_005d98d0 @ 0x005d98d0 (SporeApp(V2).c:234704) [ci_lift, unknown_ret]
undefined4 FUN_005d98d0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_005d9560(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d9950 @ 0x005d9950 (SporeApp(V2).c:234730) [ci_lift, unknown_ret]
undefined4 FUN_005d9950_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_005d95c0(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d99d0 @ 0x005d99d0 (SporeApp(V2).c:234756) [ci_lift, unknown_ret]
undefined4 FUN_005d99d0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    eastl_pair_pair_5d9620(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d9a50 @ 0x005d9a50 (SporeApp(V2).c:234782) [ci_lift, unknown_ret]
undefined4 FUN_005d9a50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_005d9680(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d9ad0 @ 0x005d9ad0 (SporeApp(V2).c:234808) [code_label]
undefined4 * FUN_005d9ad0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d9b25();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9b25;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9b25: ;
  FUN_005d98d0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005d9b60 @ 0x005d9b60 (SporeApp(V2).c:234851) [code_label]
undefined4 * FUN_005d9b60(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d9bb5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9bb5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9bb5: ;
  FUN_005d9950(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005d9bf0 @ 0x005d9bf0 (SporeApp(V2).c:234894) [code_label]
undefined4 * FUN_005d9bf0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d9c45();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9c45;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9c45: ;
  FUN_005d99d0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005d9c80 @ 0x005d9c80 (SporeApp(V2).c:234937) [code_label]
undefined4 * FUN_005d9c80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d9cd5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9cd5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9cd5: ;
  FUN_005d9a50(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005dab20 @ 0x005dab20 (SporeApp(V2).c:234980) [frame]
undefined4 * FUN_005dab20(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d98d0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d98d0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d98d0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d9ad0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005dabf0 @ 0x005dabf0 (SporeApp(V2).c:235011) [frame]
undefined4 * FUN_005dabf0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d9950(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d9950(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d9950(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d9b60(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005dacc0 @ 0x005dacc0 (SporeApp(V2).c:235042) [frame]
undefined4 * FUN_005dacc0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d99d0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d99d0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d99d0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d9bf0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005dad90 @ 0x005dad90 (SporeApp(V2).c:235073) [frame]
undefined4 * FUN_005dad90(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d9a50(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d9a50(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d9a50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d9c80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005dae60 @ 0x005dae60 (SporeApp(V2).c:235104) [frame, vcall_this]
int * FUN_005dae60(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    puVar3 = (uint *)eastl_pair_pair_5d9370(&local_18,(int *)param_1,local_2c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005dab20(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))((void *)(local_18));
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_005daf10 @ 0x005daf10 (SporeApp(V2).c:235150) [frame, vcall_this]
int * FUN_005daf10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    puVar3 = (uint *)eastl_pair_pair_5d93d0(&local_18,(int *)param_1,local_2c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005dabf0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if (local_18 != (undefined4 *)0x0) {
      if (1 < (int)local_18[0x10]) {
        local_18[0x10] = local_18[0x10] + -1;
        return (int *)(puVar4 + 5);
      }
      (**(code **)(*(int *)*local_18 + 0x170))((void *)(*local_18), local_18,(uint)local_18[1] >> 0x1f);
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_005daff0 @ 0x005daff0 (SporeApp(V2).c:235200) [frame, vcall_this]
int * FUN_005daff0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    puVar3 = (uint *)eastl_pair_pair_5d9430(&local_18,(int *)param_1,local_2c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005dacc0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_005db0a0 @ 0x005db0a0 (SporeApp(V2).c:235246) [frame]
int * FUN_005db0a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_18 = *param_1;
    FUN_0066aec0(&local_14,0);
    local_10 = memcpy(local_14,(void *)0x0,0);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005dad90(this,&param_1,(int *)puVar4,&local_18);
    puVar4 = param_1;
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_18
#undef local_14
#undef local_10

// FUN_005db390 @ 0x005db390 (SporeApp(V2).c:235288) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005db390_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0x00000008;
  undefined4 stack0x00000030;
  undefined4 stack0x00000054;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iStack00000054;
  undefined4 in_stack_00000058;
#define local_ac GHIDRA_FARR(undefined1, [28], 0xac)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_74 GHIDRA_FARR(undefined1, [16], 0x74)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  uStack_64 = 0x5db3b0;
  iVar1 = DoAllocateBuckets_e68c90(0xd4,"Editor",0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005d8cc0(iVar1);
  }
  FUN_0041cb40(local_24,&DAT_015ef16c);
  piVar4 = param_1 + 0x18;
  piVar2 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar2 = piVar2 + 1;
  }
  uStack_90 = 0x5db4a6;
  FUN_0041cb40(local_74,(undefined4 *)&stack0x00000030);
  FUN_0041cb40(local_ac,local_24);
  FUN_005d8c20(iVar1,0xd,in_stack_00000058);
  FUN_00453f20((void *)(iVar1 + 0xc0),(int *)&stack0x00000008);
  iStack00000054 = iVar1;
  piVar2 = FUN_005dae60((void *)((int)this + 4),(uint *)&param_1);
  piVar4 = (int *)piVar2[1];
  if (piVar4 < (int *)piVar2[2]) {
    piVar2[1] = (int)(piVar4 + 1);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
    }
  }
  else {
    FUN_00630b30(piVar2,piVar4,&stack0x00000054);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  FUN_00453eb0((int *)&stack0x00000008);
  return;
}
#undef local_ac
#undef uStack_90
#undef local_74
#undef uStack_64
#undef local_24

// FUN_005dbb50 @ 0x005dbb50 (SporeApp(V2).c:235345)
void FUN_005dbb50(void)
{
  void *this;
  uint uVar1;
  
  uVar1 = 0xffffffff;
  this = (void *)FUN_0067de90();
  FUN_007ebce0(this,uVar1);
  return;
}

// FUN_005dbb60 @ 0x005dbb60 (SporeApp(V2).c:235359)
void * FUN_005dbb60(void *this, undefined4 *param_1)
{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 5;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar2,param_1);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,2);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)((int)this + 0x448);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58);
  }
  return pvVar1;
}

// FUN_005dbbb0 @ 0x005dbbb0 (SporeApp(V2).c:235379)
void FUN_005dbbb0(void *this, undefined4 param_1)
{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)&DAT_00000004;
  uVar2 = 5;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar2,puVar3);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,2);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)((int)this + 0x448);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58);
    FUN_007eb820(pvVar1,3);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = param_1;
  }
  return;
}

// FUN_005dbc10 @ 0x005dbc10 (SporeApp(V2).c:235403)
void FUN_005dbc10(void *this, undefined4 param_1)
{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  uVar2 = 5;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar2,puVar3);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,2);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)((int)this + 0x448);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58);
    FUN_007eb820(pvVar1,3);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = param_1;
  }
  return;
}

// FUN_005dbc70 @ 0x005dbc70 (SporeApp(V2).c:235427)
void FUN_005dbc70(undefined4 *param_1)
{
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[7] = 0x3f800000;
  *param_1 = &PTR_LAB_013fb19c;
  param_1[6] = 0x3e800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3e4ccccd;
  return;
}

// FUN_005dbd20 @ 0x005dbd20 (SporeApp(V2).c:235462) [ci_lift, regvars, stackref, vcall_this]
void FUN_005dbd20_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffffc;
  char cVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *unaff_EDI;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  FUN_006a11b0(param_1,0x4dc44cb,(int)this + 4,unaff_EDI,unaff_ESI);
  if (param_1 != (int *)0x0) {
    puVar6 = (undefined4 *)0x4dc44cc;
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)((int)this + 0x10) = *puVar2;
    }
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4dc44cd,&stack0xfffffffc);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)((int)this + 0x14) = *puVar2;
    }
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4dc44ce,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puVar6);
      *(undefined4 *)((int)this + 0x18) = *puVar6;
    }
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4dc44cf,&stack0xffffffec);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(param_1);
      *(undefined4 *)((int)this + 0x1c) = *puVar6;
    }
  }
  uVar7 = 0x4fe1603;
  piVar3 = param_1;
  FUN_006a1200(param_1,0x4fe1603,(int)this + 0x20,unaff_EDI,unaff_ESI);
  uVar5 = 0x4fe1604;
  piVar4 = param_1;
  FUN_006a1200(param_1,0x4fe1604,(int)this + 0x30,piVar3,uVar7);
  uVar7 = 0x4fe1605;
  piVar3 = param_1;
  FUN_006a1200(param_1,0x4fe1605,(int)this + 0x40,piVar4,uVar5);
  FUN_006a1200(param_1,0x4fe1606,(int)this + 0x50,piVar3,uVar7);
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(param_1);
      *(undefined4 *)((int)this + 0xb4) = *puVar6;
    }
  }
  uVar7 = 0x50fc283;
  piVar3 = param_1;
  FUN_006a1250(param_1,0x50fc283,(int)this + 0x60,unaff_EDI,unaff_ESI);
  uVar5 = 0x50fc284;
  piVar4 = param_1;
  FUN_006a1250(param_1,0x50fc284,(int)this + 0x90,piVar3,uVar7);
  uVar7 = 0x50fc286;
  piVar3 = param_1;
  FUN_006a1250(param_1,0x50fc286,(int)this + 0xa8,piVar4,uVar5);
  uVar5 = 0x50fc285;
  piVar4 = param_1;
  FUN_006a1250(param_1,0x50fc285,(int)this + 0x9c,piVar3,uVar7);
  uVar7 = 0x50fc287;
  piVar3 = param_1;
  FUN_006a1250(param_1,0x50fc287,(int)this + 0x6c,piVar4,uVar5);
  FUN_006a1250(param_1,0xb8e88bec,(int)this + 0x78,piVar3,uVar7);
  FUN_006a1250(param_1,0x3042e156,(int)this + 0x84,unaff_EDI,unaff_ESI);
  return;
}

// FUN_005dc190 @ 0x005dc190 (SporeApp(V2).c:235539) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_005dc190_ghidra(void *this)
{
  undefined4 stack0x0000001c;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  
  uVar2 = FUN_004f3b40();
  if (uVar2 != 0x1c) {
    iVar3 = FUN_004f3c40(uVar2);
    this_00 = (void *)FUN_0067cac0();
    iVar3 = FUN_0067aee0(this_00,iVar3);
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      iVar1 = *piVar4;
      uVar6 = 0;
      uVar5 = SP_cString_c_str(iVar3 + 0x78);
      (**(code **)(iVar1 + 0x34))(uVar5,uVar6);
      FUN_00809db0((int)this + 0xb4,(undefined4 *)&stack0x0000001c);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_005dc250 @ 0x005dc250 (SporeApp(V2).c:235573)
undefined4 FUN_005dc250(int param_1)
{
  if (((param_1 != 0x102) && (param_1 != 0x103)) && (param_1 != 0x107)) {
    return 0;
  }
  return 1;
}

// FUN_005dc2b0 @ 0x005dc2b0 (SporeApp(V2).c:235584)
undefined4 FUN_005dc2b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xf8);
}

// FUN_005dc2c0 @ 0x005dc2c0 (SporeApp(V2).c:235592)
undefined4 FUN_005dc2c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xfc);
}

// FUN_005dc2d0 @ 0x005dc2d0 (SporeApp(V2).c:235600)
undefined1 FUN_005dc2d0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x102);
}

// FUN_005dc2e0 @ 0x005dc2e0 (SporeApp(V2).c:235608)
undefined1 FUN_005dc2e0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x100);
}

// FUN_005dc2f0 @ 0x005dc2f0 (SporeApp(V2).c:235616)
undefined1 FUN_005dc2f0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x105);
}

// FUN_005dc300 @ 0x005dc300 (SporeApp(V2).c:235624) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005dc300_ghidra(int param_1)
{
  return (undefined4)FUN_00810070(param_1 + 0x14);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dc310 @ 0x005dc310 (SporeApp(V2).c:235633) [ci_lift, unknown_ret]
undefined4 FUN_005dc310_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),param_1,'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dc340 @ 0x005dc340 (SporeApp(V2).c:235647) [vcall_this]
void FUN_005dc340(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),param_1,'\x01');
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x005dc377. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  return;
}

// FUN_005dc380 @ 0x005dc380 (SporeApp(V2).c:235667) [vcall_this]
void FUN_005dc380(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x114) == '\0') {
    piVar2 = (int *)SP_MessageServer();
    uVar3 = 0;
    iVar1 = param_1 + 8;
    *(int **)(param_1 + 0x118) = piVar2;
    *(int *)(param_1 + 0x11c) = iVar1;
    *(undefined4 **)(param_1 + 0x120) = &DAT_013f9240;
    *(undefined4 *)(param_1 + 0x124) = 7;
    *(undefined4 *)(param_1 + 0x128) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_013f9240 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0x1c);
    }
    *(undefined1 *)(param_1 + 0x114) = 1;
  }
  return;
}

// FUN_005dc400 @ 0x005dc400 (SporeApp(V2).c:235696)
void FUN_005dc400(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x114) != '\0') {
    piVar1 = *(int **)(param_1 + 0x118);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x11c),*(int *)(param_1 + 0x120),
                   *(uint *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x128));
    }
    *(undefined1 *)(param_1 + 0x114) = 0;
  }
  return;
}

// FUN_005dc450 @ 0x005dc450 (SporeApp(V2).c:235715)
undefined1 FUN_005dc450(int param_1)
{
  return *(undefined1 *)(param_1 + 0xa1);
}

// FUN_005dc460 @ 0x005dc460 (SporeApp(V2).c:235723) [vcall_this]
void FUN_005dc460(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x3088953b,'\x01');
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x3088953b,'\x01'), piVar1 == (int *)0x0)) {
    return;
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x3088953b,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x3088953b,'\x01');
  }
  (**(code **)(*piVar1 + 0x80))((void *)(piVar1), param_1);
  *(undefined4 *)((int)this + 0x98) = 7000;
  return;
}

// FUN_005dc4d0 @ 0x005dc4d0 (SporeApp(V2).c:235744) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_005dc4d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [4], 0x48)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  if (param_1 == 0x56b7488) {
    return (undefined4)FUN_0064bc50(-0x24e7b535,this,0x54acb9f1);
  }
  FUN_00644b10(local_48);
  uVar1 = FUN_00573050(*(int *)((int)this + 0x5c));
  if ((char)uVar1 == '\0') {
    local_48[0] = FUN_005723e0(*(int *)((int)this + 0x5c));
  }
  else {
    local_48[0] = FUN_005723f0(*(int *)((int)this + 0x5c));
  }
  local_18 = 0x54acb9f1;
  local_10 = this;
  uVar1 = FUN_00573950(*(int *)((int)this + 0x5c));
  local_38 = (undefined1)uVar1;
  FUN_0064a990(local_48);
  return (undefined4)FUN_00644b60((int)local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_38
#undef local_18
#undef local_10

// FUN_005dc560 @ 0x005dc560 (SporeApp(V2).c:235776)
void FUN_005dc560(int param_1)
{
  *(undefined4 *)(param_1 + 200) = DAT_01519940;
  FUN_00809db0(param_1 + 0xb4,&DAT_01519940);
  return;
}

// FUN_005dc580 @ 0x005dc580 (SporeApp(V2).c:235786)
void FUN_005dc580(int param_1)
{
  *(undefined4 *)(param_1 + 200) = DAT_0151994c;
  FUN_00809db0(param_1 + 0xb4,&DAT_0151994c);
  return;
}

// FUN_005dc5a0 @ 0x005dc5a0 (SporeApp(V2).c:235796) [reloc_const, vcall_this]
void FUN_005dc5a0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_01519a54;
  do {
    iVar2 = *piVar3;
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),iVar2,'\x01');
    if (piVar1 == (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),iVar2,'\x01');
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,iVar2 == param_1);
    }
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < ((int)GIMG(0x1519a60)));
  return;
}

// FUN_005dc610 @ 0x005dc610 (SporeApp(V2).c:235821) [vcall_this]
void FUN_005dc610(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),param_1,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_2);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_2 == '\0');
    if ((char)param_2 != '\0') {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
      (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
      return;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
  }
  return;
}

// FUN_005dc6a0 @ 0x005dc6a0 (SporeApp(V2).c:235846) [vcall_this]
undefined4 FUN_005dc6a0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xaf1ee902);
    return uVar1;
  }
  return 0;
}

// FUN_005dc6c0 @ 0x005dc6c0 (SporeApp(V2).c:235860) [ci_lift, vcall_unknown_this]
void FUN_005dc6c0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f92dc;
  param_1[1] = &PTR_FUN_013f92c0;
  param_1[2] = &PTR_LAB_013f92b0;
  param_1[3] = &PTR_LAB_013f92a0;
  piVar1 = (int *)param_1[0x46];
  if (piVar1 != (int *)0x0) {
    param_1[0x46] = 0;
    FUN_00571db0(piVar1,param_1[0x47],param_1[0x48],param_1[0x49],param_1[0x4a]);
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 8))();
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 4))();
  }
  if ((int *)param_1[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3a] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  FUN_00811fe0(param_1 + 0x11);
  FUN_00811fe0(param_1 + 0xb);
  FUN_00811fe0(param_1 + 5);
  param_1[3] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  return;
}

// FUN_005dc800 @ 0x005dc800 (SporeApp(V2).c:235909) [code_label, frame, vcall_this]
void FUN_005dc800(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005dc876();
  void *this;
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;
  bool bVar8;
  char cVar9;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x40))((void *)(*(int *)(param_1 + 0x5c)));
  uVar4 = FUN_00641900((undefined4 *)(iVar3 + 0xc));
  bVar8 = (char)uVar4 == '\0';
  bVar1 = !bVar8;
  bVar2 = !bVar1;
  iVar5 = FUN_0057aaa0(*(void **)(param_1 + 0x5c));
  if (iVar5 == 3) {
    iVar3 = FUN_00552300((undefined4 *)(iVar3 + 0xc));
    if (iVar3 == 1) goto LAB_005dc876;
    bVar2 = false;
  }
  else {
    bVar8 = false;
    bVar2 = true;
  }
  bVar1 = false;
LAB_005dc876: ;
  if (*(char *)(param_1 + 0xd1) == '\0') {
    bVar8 = false;
  }
  if (*(char *)(param_1 + 0x104) == '\0') {
    bVar2 = false;
    bVar1 = false;
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x612efea,'\x01');
  if (piVar6 == (int *)0x0) {
    piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x612efea,'\x01');
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,bVar2);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,bVar2);
    FUN_006b5060(aiStack_14);
    if (bVar8) {
      iVar3 = 0x612f6b6;
    }
    else {
      iVar3 = 0x615dd1c;
    }
    FUN_006b54b0(aiStack_14,0xc0152a6d,iVar3);
    this = *(void **)(param_1 + 0x88);
    cVar9 = '\x01';
    uVar4 = 0xffffffff;
    puVar7 = (ushort *)SP_cString_c_str((int)aiStack_14);
    FUN_00835ed0(this,puVar7,uVar4,cVar9);
    SP_cString_cString(aiStack_14);
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x612efeb,'\x01');
  if (piVar6 == (int *)0x0) {
    piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x612efeb,'\x01');
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,bVar1);
  }
  return;
}
#undef aiStack_14

// FUN_005dc970 @ 0x005dc970 (SporeApp(V2).c:235982) [vcall_this]
void FUN_005dc970(void *this, uint param_1)
{
  int *piVar1;
  bool bVar2;
  
  if (*(char *)((int)this + 0x103) == '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x55fdca8,'\x01');
  bVar2 = false;
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x55fdca8,'\x01');
    bVar2 = piVar1 == (int *)0x0;
  }
  if (!bVar2) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x47bc958,'\x01');
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x47bc958,'\x01'), piVar1 == (int *)0x0)) {
    return;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  return;
}

// FUN_005dca00 @ 0x005dca00 (SporeApp(V2).c:236011) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_005dca00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  void *this;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  FUN_0057a960(*(void **)(param_1 + 0x5c),local_10);
  uVar1 = FUN_004f3b40();
  if (uVar1 != 0x1c) {
    iVar2 = FUN_004f3c40(uVar1);
    this = (void *)FUN_0067cac0();
    FUN_0067c830(this,iVar2);
  }
  if (((uVar1 == 4) || (uVar1 == 0x14)) || (uVar1 == 0x15)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x5c) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x358)), 1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_005dcaa0 @ 0x005dcaa0 (SporeApp(V2).c:236034) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_005dcaa0_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  void *this_00;
  int *piVar2;
  
  *(int *)((int)this + 0xcc) = param_1;
  if (((param_1 != 0x102) && (param_1 != 0x103)) && (param_1 != 0x107)) {
    FUN_005802f0(*(void **)((int)this + 0x5c),param_2,0);
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)this + 0xec) != '\0') {
    *(undefined4 *)((int)this + 200) = 0x61c7098;
    this_00 = (void *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
    if (this_00 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005fe600(this_00,(int)this + 0xb4);
    }
    piVar1 = *(int **)((int)this + 0xe8);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xe8) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_005fea60(*(void **)((int)this + 0xe8),*(int *)((int)this + 0xf0),
                 (uint)*(byte *)((int)this + 0xf4));
    FUN_005fe6c0(*(int *)((int)this + 0xe8));
    *(char *)((int)this + 0xe5) = param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0xcc) = 0;
  return (undefined4)FUN_0058a350(*(void **)((int)this + 0x5c),0,2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dcba0 @ 0x005dcba0 (SporeApp(V2).c:236078) [vcall_this]
void FUN_005dcba0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  *(char *)((int)this + 0x101) = (char)param_1;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x4766ff0,'\x01');
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x4766ff0,'\x01'), piVar1 == (int *)0x0)) {
    return;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  return;
}

// FUN_005dce40 @ 0x005dce40 (SporeApp(V2).c:236095) [vcall_this]
void FUN_005dce40(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),-0xff9105b,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),-0xff9105b,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
  }
  return;
}

// FUN_005dceb0 @ 0x005dceb0 (SporeApp(V2).c:236114) [vcall_this]
void FUN_005dceb0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),-0x4ff91092,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),-0x4ff91092,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
  }
  return;
}

// FUN_005dcf20 @ 0x005dcf20 (SporeApp(V2).c:236133) [ci_lift, regvars, vcall_this]
void FUN_005dcf20_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  char unaff_retaddr;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),param_1,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,param_1);
    if (unaff_retaddr != '\0') {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x20,param_1);
    }
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
  }
  return;
}

// FUN_005dcf90 @ 0x005dcf90 (SporeApp(V2).c:236157) [vcall_this]
void FUN_005dcf90(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x70218642,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x70218642,'\x01');
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x66ff240,'\x01');
  if (piVar2 == (int *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x66ff240,'\x01');
  }
  cVar3 = (char)param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,cVar3 == '\0');
    if (cVar3 == '\0') {
      uVar4 = 0xa0a0a0a0;
    }
    else {
      uVar4 = 0xffffffff;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar4);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,cVar3 == '\0');
  }
  return;
}

// FUN_005dd050 @ 0x005dd050 (SporeApp(V2).c:236194) [ci_lift, unknown_ret]
undefined4 FUN_005dd050_ghidra(int param_1)
{
  FUN_00810590((void *)(param_1 + 0x14),0);
  FUN_00810590((void *)(param_1 + 0x2c),0);
  FUN_005dc400(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dd070 @ 0x005dd070 (SporeApp(V2).c:236205) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005dd070_ghidra(int param_1)
{
  FUN_005dc380(param_1);
  FUN_00810590((void *)(param_1 + 0x14),1);
  return (undefined4)FUN_00810590((void *)(param_1 + 0x2c),1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dd090 @ 0x005dd090 (SporeApp(V2).c:236216) [ci_lift, regvars, stackref, vcall_this]
void FUN_005dd090_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffe8;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  
  cVar4 = *(char *)((int)this + 0xa1);
  *(char *)((int)this + 0xa1) = param_1;
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    fVar5 = (float)(uint)(param_1 == '\0');
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,fVar5);
    if ((*(char *)((int)this + 0xa1) == '\0') &&
       (piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78))), piVar6 != (int *)0x0))
    {
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      (**(code **)(**(int **)((int)this + 0x78) + 0x60))((void *)(*(int *)((int)this + 0x78)), &stack0xffffffe8);
      (**(code **)(**(int **)((int)this + 0x78) + 100))((void *)(*(int *)((int)this + 0x78)), (fVar2 - fVar5) * 2.0,(fVar3 - fVar1) * 2.0)
      ;
    }
    piVar6 = (int *)WindowManager();
    if (*(char *)((int)this + 0xa1) != '\0') {
      if (cVar4 == '\0') {
        (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0,*(undefined4 *)((int)this + 0x78));
        (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 1,*(undefined4 *)((int)this + 0x78));
        return;
      }
      if (*(char *)((int)this + 0xa1) != '\0') {
        return;
      }
    }
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6), 0,*(undefined4 *)((int)this + 0x78));
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6), 1,*(undefined4 *)((int)this + 0x78));
  }
  return;
}

// SP_cSPEditorUI_InitTypeGrid @ 0x005dd1d0 (SporeApp(V2).c:236262) [frame, vcall_this]
void SP_cSPEditorUI_InitTypeGrid(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x98) + 0x58);
  cVar2 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc4))((void *)(*(int *)(param_1 + 0x74)), local_10);
  if ((cVar2 != '\0') && (iVar4 = 0, -1 < iStack_8)) {
    while (iVar3 = (**(code **)(**(int **)(param_1 + 0x74) + 0x1c4))((void *)(*(int *)(param_1 + 0x74)), 0,iVar4), iVar1 != iVar3) {
      iVar4 = iVar4 + 1;
      if (iStack_8 < iVar4) {
        return;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x74) + 0xa8))((void *)(*(int *)(param_1 + 0x74)), 0,iVar4);
    (**(code **)(**(int **)(param_1 + 0x74) + 0x8c))((void *)(*(int *)(param_1 + 0x74)), iVar4);
  }
  return;
}
#undef local_10
#undef iStack_8

// FUN_005dd250 @ 0x005dd250 (SporeApp(V2).c:236289) [frame, vcall_this]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_005dd250(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  short *psVar1;
  undefined4 uVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  *(undefined4 *)(param_1 + 0xcc) = 0x10a;
  this = DAT_015eebec;
  psVar1 = (short *)(**(code **)(**(int **)(*(int *)(param_1 + 0x5c) + 0x98) + 4))((void *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x98)));
  FUN_005d60c0(this,psVar1);
  uVar2 = FUN_00641900((undefined4 *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x98) + 0xc));
  if ((char)uVar2 != '\0') {
    *(undefined4 *)(param_1 + 200) = DAT_01519928;
    FUN_00809db0(0,&DAT_01519928);
    FUN_005dc800(param_1);
    SP_cString_cString(local_14);
    return;
  }
  *(undefined4 *)(param_1 + 200) = DAT_01519934;
  FUN_00809db0(param_1 + 0xb4,&DAT_01519934);
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_005dd300 @ 0x005dd300 (SporeApp(V2).c:236318) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005dd300_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0057aaa0(*(void **)(param_1 + 0x5c));
  if (iVar2 == 3) {
    piVar3 = (int *)FUN_00607a60();
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if (cVar1 == '\0') {
      FUN_005dd250(param_1);
      return GHIDRA_UNKNOWN_RET;
    }
    piVar3 = (int *)FUN_00607a60();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0);
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
    *(undefined4 *)(param_1 + 0xcc) = 0x10a;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dd360 @ 0x005dd360 (SporeApp(V2).c:236343)
void FUN_005dd360(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(int *)((int)this + 0xcc) == 0x10a) {
    if (param_1 != '\0') {
      FUN_005dd250((int)this);
      return;
    }
    *(undefined4 *)((int)this + 0xcc) = 0;
  }
  return;
}

// FUN_005dd390 @ 0x005dd390 (SporeApp(V2).c:236358) [vcall_this]
void FUN_005dd390(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(void **)(param_1 + 0x110) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1 + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a768,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a768,'\x01');
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1 + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a771,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a771,'\x01');
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1 + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a5fa,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)WindowManager();
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0,piVar1);
    }
    FUN_00811ad0(*(void **)(param_1 + 0x110),'\x01');
    piVar1 = *(int **)(param_1 + 0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x110) = 0;
                    // WARNING: Could not recover jumptable at 0x005dd495. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_005dd4a0 @ 0x005dd4a0 (SporeApp(V2).c:236400) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005dd4a0_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  
  FUN_005dd390(param_1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)(param_1 + 0x110);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x110) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x110),(int *)&DAT_0151991c,'\x01',0x5b598fa);
  FUN_00810590(*(void **)(param_1 + 0x110),1);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a5d3,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a5fa,'\x01');
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)WindowManager();
      piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      iVar6 = *piVar3;
      uVar5 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      (**(code **)(iVar6 + 0x6c))(uVar5);
      piVar4 = (int *)WindowManager();
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0,piVar3);
    }
    iVar6 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    if (iVar6 != 0) {
      piVar3 = (int *)WindowManager();
      piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      FUN_00806d10(piVar2,pfVar7);
      piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), piVar2);
    }
    cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
    cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a768,'\x01');
    cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a771,'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
