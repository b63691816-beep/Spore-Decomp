/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0075a980 @ 0x0075a980 (SporeApp(V2).c:512980)
void FUN_0075a980(undefined4 *param_1, byte *param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    if (param_3 == 0) {
      return;
    }
    param_3 = param_3 + -1;
    puVar1 = param_1;
    for (uVar2 = (uint)*param_2; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[3] = 0x3f800000;
      puVar1 = puVar1 + 4;
    }
    uVar2 = (uint)param_2[1];
    switch(uVar2) {
    default: ;
      do {
        uVar2 = uVar2 - 1;
        puVar1[uVar2] = 0;
      } while (6 < uVar2);
    case 6: ;
      puVar1[5] = 0x3f800000;
    case 5: ;
      puVar1[4] = 0x3f800000;
    case 4: ;
      puVar1[3] = 0x3f800000;
    case 3: ;
      puVar1[2] = 0;
    case 2: ;
      puVar1[1] = 0;
    case 1: ;
      *puVar1 = 0;
    case 0: ;
      param_1 = (undefined4 *)((int)param_1 + param_4);
    }
  } while( true );
}

// FUN_0075b190 @ 0x0075b190 (SporeApp(V2).c:513403) [code_label, frame, regvars]
int * FUN_0075b190(int *param_1, int param_2, uint param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012129c1();
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012129c1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  rw_oldanimation_Interpolator_GetResourceDescriptor(&local_2c,param_2,param_3,0);
  uVar4 = (param_4 * 3 + 0x2a) * 2;
  local_4 = 1;
  if (1 < local_28) {
    uVar4 = uVar4 + (local_28 - 1) & ~(local_28 - 1);
  }
  iVar1 = ((param_3 >> 8 & 0xff) + (param_3 & 0xff) * 4 + (param_3 >> 0x10 & 0xff)) * 4 + 4;
  iVar2 = 4;
  if ((char)param_3 != '\0') {
    iVar2 = 0x10;
  }
  iVar2 = uVar4 + local_2c * param_4 + ((iVar2 - 1U) + iVar1 & ~(iVar2 - 1U)) * param_2;
  if (param_5 != 0) {
    iVar3 = 4;
    if ((char)param_3 != '\0') {
      iVar3 = 0x10;
    }
    iVar2 = iVar2 + ((iVar3 - 1U) + iVar1 & ~(iVar3 - 1U)) * param_2;
  }
  if (param_6 != 0) {
    iVar2 = (iVar2 + 3U & 0xfffffffc) + 0x10 + param_2 * 8;
  }
  _eh_vector_constructor_iterator_(param_1,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *param_1 = iVar2;
  param_1[1] = local_28;
  local_4 = local_4 & 0xffffff00;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return param_1;
}
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0075b2c0 @ 0x0075b2c0 (SporeApp(V2).c:513454) [code_label, frame, regvars]
void * FUN_0075b2c0(void *this, int param_1, uint param_2, int param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01212c68();
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(uint *)((int)this + 0x1c) = param_2 & 0xff;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)((int)this + 0x38) = param_3;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0153813c;
  rw_oldanimation_Interpolator_GetResourceDescriptor(&local_2c,param_1,param_2,0);
  *(int *)((int)this + 0x24) = (int)this + 0x54;
  iVar1 = param_3 * 4 + 0x54;
  iVar2 = iVar1 + param_3;
  *(int *)((int)this + 0x28) = iVar1 + (int)this;
  *(int *)((int)this + 0x2c) = iVar2 + (int)this;
  uVar3 = iVar2 + param_3;
  local_4 = 0;
  *(int *)((int)this + 0x3c) = local_2c;
  if (1 < local_28) {
    uVar3 = uVar3 + (local_28 - 1) & ~(local_28 - 1);
  }
  iVar2 = uVar3 + local_2c * param_3;
  *(uint *)((int)this + 0x30) = uVar3 + (int)this;
  *(int *)((int)this + 8) = iVar2 + (int)this;
  iVar1 = ((param_2 >> 0x10 & 0xff) + (param_2 & 0xff) * 4 + (param_2 >> 8 & 0xff)) * 4 + 4;
  iVar4 = 4;
  if ((char)param_2 != '\0') {
    iVar4 = 0x10;
  }
  iVar2 = iVar2 + ((iVar4 - 1U) + iVar1 & ~(iVar4 - 1U)) * param_1;
  if (param_4 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  else {
    *(int *)((int)this + 0x34) = iVar2 + (int)this;
    iVar4 = 4;
    if ((char)param_2 != '\0') {
      iVar4 = 0x10;
    }
    iVar2 = iVar2 + ((iVar4 - 1U) + iVar1 & ~(iVar4 - 1U)) * param_1;
  }
  rw_oldanimation_Controller_Initialize(this,iVar2,2,param_1,param_2,param_5);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return this;
}
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0075b4d0 @ 0x0075b4d0 (SporeApp(V2).c:513536) [frame]
int FUN_0075b4d0(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  piVar2 = FUN_0075b190(local_20,param_1[5],param_1[3],param_1[0xe],(uint)(param_1[0xd] != 0),
                        (uint)(*param_1 != 0));
  iVar1 = *piVar2;
  _eh_vector_destructor_iterator_(local_20,8,4,sys_gui);
  return iVar1;
}
#undef local_20

// FUN_0075b540 @ 0x0075b540 (SporeApp(V2).c:513552) [vcall_this]
void FUN_0075b540(void *this, void *param_1, void *param_2)
{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_011fdff0(param_1,**(int **)((int)param_2 + 0x28));
  FUN_011fe100(param_1,param_2);
  if ((**(int **)((int)param_2 + 0x28) == 1) && (3 < *(byte *)((int)this + 0xd))) {
    (**(code **)(*(int *)((int)param_1 + 4) + 0xc))((void *)((int)param_1 + 4));
    uVar2 = 0;
    if (*(int *)((int)this + 0x14) != 0) {
      puVar1 = (undefined4 *)(*(int *)((int)param_1 + 8) + 0x1c);
      do {
        *puVar1 = 0x3f800000;
        puVar1[1] = 0x3f800000;
        puVar1[2] = 0x3f800000;
        uVar2 = uVar2 + 1;
        puVar1 = puVar1 + 0xc;
      } while (uVar2 < *(uint *)((int)this + 0x14));
    }
  }
  return;
}

// FUN_0075b630 @ 0x0075b630 (SporeApp(V2).c:513606)
void FUN_0075b630(void *this, void *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (*(uint *)((int)this + 0x40) != 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x30) + 0x1c);
    do {
      if ((void *)*piVar3 == param_1) {
        if (-1 < (int)uVar1) {
          if (*(char *)(uVar1 + *(int *)((int)this + 0x2c)) == '\0') {
            return;
          }
          if (*(float *)(*(int *)((int)this + 0x24) + uVar1 * 4) == param_2) {
            return;
          }
          *(float *)(*(int *)((int)this + 0x24) + uVar1 * 4) = param_2;
          *(undefined4 *)((int)this + 0x18) = 0;
          cMultiBlender_RecalcWeights((int)this);
          return;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar3 = (int *)((int)piVar3 + *(int *)((int)this + 0x3c));
    } while (uVar1 < *(uint *)((int)this + 0x40));
  }
  iVar2 = SP_cMultiBlender_InsertAnimIndex((int)this);
  if (-1 < iVar2) {
    FUN_0075b540(this,(void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),
                 param_1);
    *(undefined4 *)((int)this + 0x18) = 0;
    *(float *)(*(int *)((int)this + 0x24) + iVar2 * 4) = param_2;
    cMultiBlender_RecalcWeights((int)this);
  }
  return;
}

// FUN_0075b6e0 @ 0x0075b6e0 (SporeApp(V2).c:513649)
void FUN_0075b6e0(void *this, void *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(uint *)((int)this + 0x40) != 0) {
    piVar1 = (int *)(*(int *)((int)this + 0x30) + 0x1c);
    do {
      if ((void *)*piVar1 == param_1) {
        if (-1 < (int)uVar3) {
          if (*(float *)(*(int *)((int)this + 0x24) + uVar3 * 4) == 0.0) {
            *(undefined4 *)(*(int *)((int)this + 0x24) + uVar3 * 4) = 0x3f800000;
            cMultiBlender_RecalcWeights((int)this);
          }
          *(undefined1 *)(uVar3 + *(int *)((int)this + 0x28)) = param_2;
          return;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      piVar1 = (int *)((int)piVar1 + *(int *)((int)this + 0x3c));
    } while (uVar3 < *(uint *)((int)this + 0x40));
  }
  iVar2 = SP_cMultiBlender_InsertAnimIndex((int)this);
  if (-1 < iVar2) {
    FUN_0075b540(this,(void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),
                 param_1);
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined1 *)(iVar2 + *(int *)((int)this + 0x28)) = param_2;
    cMultiBlender_RecalcWeights((int)this);
  }
  return;
}

// FUN_0075b790 @ 0x0075b790 (SporeApp(V2).c:513688)
void FUN_0075b790(void *this, void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (*(uint *)((int)this + 0x40) != 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x30) + 0x1c);
    do {
      if ((void *)*piVar3 == param_1) {
        if (-1 < (int)uVar1) {
          *(char *)(uVar1 + *(int *)((int)this + 0x2c)) = param_2;
          *(undefined4 *)((int)this + 0x18) = 0;
          if (param_2 == '\0') {
            *(undefined4 *)(*(int *)((int)this + 0x24) + uVar1 * 4) = 0x3f800000;
            cMultiBlender_RecalcWeights((int)this);
            return;
          }
          goto LAB_0075b7eb;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar3 = (int *)((int)piVar3 + *(int *)((int)this + 0x3c));
    } while (uVar1 < *(uint *)((int)this + 0x40));
  }
  iVar2 = SP_cMultiBlender_InsertAnimIndex((int)this);
  if (-1 < iVar2) {
    FUN_0075b540(this,(void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),
                 param_1);
    *(undefined4 *)((int)this + 0x18) = 0;
    *(char *)(iVar2 + *(int *)((int)this + 0x2c)) = param_2;
LAB_0075b7eb: ;
    cMultiBlender_RecalcWeights((int)this);
  }
  return;
}

// FUN_0075b830 @ 0x0075b830
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ pfVar5 = (float *)param_2[1]; */
float * FUN_0075b830_ghidra(float *param_1, float *param_2, int param_3, double param_4_, int *param_5, int param_6)
{
  ghidra_unimplemented("FUN_0075b830_ghidra");
  return (float *)0;
}
#if 0
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float local_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_118;
  undefined4 local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_114 = *(undefined4 *)(param_6 + 8);
  pfVar5 = (float *)param_2[1];
  pfVar6 = (float *)*param_2;
  local_118 = (param_4 - *(float *)((int)pfVar6 + param_3)) /
              (*(float *)((int)pfVar5 + param_3) - *(float *)((int)pfVar6 + param_3));
  if (*param_5 == 0) {
    if ((char)local_114 != '\0') {
      local_100 = *pfVar6;
      fStack_fc = pfVar6[1];
      fStack_f8 = pfVar6[2];
      fStack_f4 = pfVar6[3];
      local_a0 = *pfVar5;
      fStack_9c = pfVar5[1];
      fStack_98 = pfVar5[2];
      fStack_94 = pfVar5[3];
      local_140 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                  fStack_f4 * fStack_94;
      fStack_13c = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      fStack_138 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      fStack_134 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      local_f0 = 0.0;
      fStack_ec = 0.0;
      fStack_e8 = 0.0;
      fStack_e4 = 0.0;
      if (local_140 < 0.0) {
        local_100 = local_100 * -1.0;
        fStack_fc = fStack_fc * -1.0;
        fStack_f8 = fStack_f8 * -1.0;
        fStack_f4 = fStack_f4 * -1.0;
        local_140 = 0.0 - local_140;
        fStack_13c = 0.0 - fStack_13c;
        fStack_138 = 0.0 - fStack_138;
        fStack_134 = 0.0 - fStack_134;
      }
      fVar7 = (float10)fcos((float10)DAT_01538360);
      if (local_140 <= (float)fVar7) {
        local_130 = local_140;
        fStack_12c = fStack_13c;
        fStack_128 = fStack_138;
        fStack_124 = fStack_134;
        local_e0 = local_118;
        fStack_dc = local_118;
        fStack_d8 = local_118;
        fStack_d4 = local_118;
        fVar7 = (float10)_CIacos();
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)((1.0 - local_e0) * fVar19));
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)fVar19);
        auVar14._4_4_ = fVar20;
        auVar14._0_4_ = fVar20;
        auVar14._8_4_ = fVar20;
        auVar14._12_4_ = fVar20;
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)(fVar19 * local_e0));
        auVar24._4_4_ = fVar20;
        auVar24._0_4_ = fVar20;
        auVar24._8_4_ = fVar20;
        auVar24._12_4_ = fVar20;
        auVar14 = divps(auVar14,auVar24);
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)fVar19);
        auVar10._4_4_ = fVar20;
        auVar10._0_4_ = fVar20;
        auVar10._8_4_ = fVar20;
        auVar10._12_4_ = fVar20;
        fVar19 = (float)fVar7;
        auVar15._4_4_ = fVar19;
        auVar15._0_4_ = fVar19;
        auVar15._8_4_ = fVar19;
        auVar15._12_4_ = fVar19;
        auVar24 = divps(auVar10,auVar15);
        fVar21 = auVar24._0_4_ * local_a0 + auVar14._0_4_ * local_100;
        fVar22 = auVar24._4_4_ * fStack_9c + auVar14._4_4_ * fStack_fc;
        fVar20 = auVar24._8_4_ * fStack_98 + auVar14._8_4_ * fStack_f8;
        fVar19 = auVar24._12_4_ * fStack_94 + auVar14._12_4_ * fStack_f4;
      }
      else {
        auVar25._0_4_ = fStack_f4 * fStack_94;
        auVar25._4_4_ = fStack_f4 * fStack_94;
        auVar25._8_4_ = fStack_f4 * fStack_94;
        auVar25._12_4_ = fStack_f4 * fStack_94;
        if (local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 + auVar25._0_4_ <=
            0.0) {
          fVar21 = (local_100 + local_a0) * (0.0 - local_118);
          fVar22 = (fStack_fc + fStack_9c) * (0.0 - local_118);
          fVar20 = (fStack_f8 + fStack_98) * (0.0 - local_118);
          fVar19 = (fStack_f4 + fStack_94) * (0.0 - local_118);
        }
        else {
          fVar21 = (local_a0 - local_100) * local_118;
          fVar22 = (fStack_9c - fStack_fc) * local_118;
          fVar20 = (fStack_98 - fStack_f8) * local_118;
          fVar19 = (fStack_94 - fStack_f4) * local_118;
        }
        fVar22 = fVar22 + fStack_fc;
        fVar21 = fVar21 + local_100;
        fVar20 = fVar20 + fStack_f8;
        fVar19 = fVar19 + fStack_f4;
        fVar8 = fVar19 * fVar19 + fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21;
        auVar4._4_4_ = fVar8;
        auVar4._0_4_ = fVar8;
        auVar4._8_4_ = fVar8;
        auVar4._12_4_ = fVar8;
        auVar24 = rsqrtps(auVar25,auVar4);
        fVar11 = auVar24._0_4_;
        fVar16 = auVar24._4_4_;
        fVar17 = auVar24._8_4_;
        fVar18 = auVar24._12_4_;
        fVar11 = (1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11;
        fVar16 = (1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16;
        fVar17 = (1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17;
        fVar18 = (1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18;
        fVar21 = ((1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11) * fVar21;
        fVar22 = ((1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16) * fVar22;
        fVar20 = ((1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17) * fVar20;
        fVar19 = ((1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18) * fVar19;
      }
      *param_1 = fVar21;
      param_1[1] = fVar22;
      param_1[2] = fVar20;
      param_1[3] = fVar19;
      pfVar6 = pfVar6 + 4;
      pfVar5 = pfVar5 + 4;
      param_1 = param_1 + 4;
    }
    param_2 = param_1;
    if ((char)((uint)local_114 >> 8) != '\0') {
      fVar19 = pfVar6[1];
      fVar20 = pfVar6[2];
      fVar21 = pfVar5[1];
      fVar22 = pfVar5[2];
      *param_1 = (*pfVar5 - *pfVar6) * local_118 + *pfVar6;
      param_1[1] = (fVar21 - fVar19) * local_118 + fVar19;
      param_1[2] = (fVar22 - fVar20) * local_118 + fVar20;
      param_1[3] = param_1[3];
    }
  }
  else {
    if ((char)local_114 != '\0') {
      (*(code *)param_5[8])(&local_20,pfVar6);
      (*(code *)param_5[8])(&fStack_c0,pfVar5);
      auVar23._4_4_ = fStack_bc;
      auVar23._0_4_ = fStack_bc;
      auVar23._8_4_ = fStack_bc;
      auVar23._12_4_ = fStack_bc;
      fStack_b0 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_ac = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_a8 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_a4 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      local_140 = local_118;
      fStack_13c = local_118;
      fStack_138 = local_118;
      fStack_134 = local_118;
      fStack_d0 = local_20;
      fStack_cc = fStack_1c;
      fStack_c8 = fStack_18;
      fStack_c4 = fStack_14;
      local_130 = fStack_b0;
      fStack_12c = fStack_ac;
      fStack_128 = fStack_a8;
      fStack_124 = fStack_a4;
      if (fStack_b0 < 0.0) {
        fStack_d0 = local_20 * -1.0;
        fStack_cc = fStack_1c * -1.0;
        fStack_c8 = fStack_18 * -1.0;
        fStack_c4 = fStack_14 * -1.0;
        local_130 = 0.0 - fStack_b0;
        fStack_12c = 0.0 - fStack_ac;
        fStack_128 = 0.0 - fStack_a8;
        fStack_124 = 0.0 - fStack_a4;
      }
      fStack_110 = DAT_01538360;
      fStack_10c = DAT_01538360;
      fStack_108 = DAT_01538360;
      fStack_104 = DAT_01538360;
      fVar7 = (float10)fcos((float10)DAT_01538360);
      local_f0 = (float)fVar7;
      local_e0 = local_130;
      fStack_dc = fStack_12c;
      fStack_d8 = fStack_128;
      fStack_d4 = fStack_124;
      if (local_130 <= local_f0) {
        fStack_ec = local_f0;
        fStack_e8 = local_f0;
        fStack_e4 = local_f0;
        fVar7 = (float10)_CIacos();
        local_130 = (float)fVar7;
        fVar7 = (float10)fsin((float10)((1.0 - local_140) * local_130));
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_130);
        local_140 = local_130 * local_140;
        fStack_13c = local_130 * fStack_13c;
        fStack_138 = local_130 * fStack_138;
        fStack_134 = local_130 * fStack_134;
        auVar12._4_4_ = fVar19;
        auVar12._0_4_ = fVar19;
        auVar12._8_4_ = fVar19;
        auVar12._12_4_ = fVar19;
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_140);
        auVar2._4_4_ = fVar19;
        auVar2._0_4_ = fVar19;
        auVar2._8_4_ = fVar19;
        auVar2._12_4_ = fVar19;
        auVar24 = divps(auVar12,auVar2);
        fStack_d0 = auVar24._0_4_ * fStack_d0;
        fStack_cc = auVar24._4_4_ * fStack_cc;
        fStack_c8 = auVar24._8_4_ * fStack_c8;
        fStack_c4 = auVar24._12_4_ * fStack_c4;
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_130);
        auVar9._4_4_ = fVar19;
        auVar9._0_4_ = fVar19;
        auVar9._8_4_ = fVar19;
        auVar9._12_4_ = fVar19;
        fVar19 = (float)fVar7;
        auVar13._4_4_ = fVar19;
        auVar13._0_4_ = fVar19;
        auVar13._8_4_ = fVar19;
        auVar13._12_4_ = fVar19;
        auVar24 = divps(auVar9,auVar13);
        fVar19 = auVar24._0_4_ * fStack_c0 + fStack_d0;
        fVar20 = auVar24._4_4_ * fStack_bc + fStack_cc;
        fVar21 = auVar24._8_4_ * fStack_b8 + fStack_c8;
        fVar22 = auVar24._12_4_ * fStack_b4 + fStack_c4;
        fStack_12c = local_130;
        fStack_128 = local_130;
        fStack_124 = local_130;
      }
      else {
        local_130 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                    fStack_c4 * fStack_b4;
        local_f0 = 0.0;
        fStack_ec = 0.0;
        fStack_e8 = 0.0;
        fStack_e4 = 0.0;
        if (local_130 <= 0.0) {
          fVar19 = (fStack_c0 + fStack_d0) * (0.0 - local_118);
          fVar20 = (fStack_bc + fStack_cc) * (0.0 - local_118);
          fVar21 = (fStack_b8 + fStack_c8) * (0.0 - local_118);
          fVar22 = (fStack_b4 + fStack_c4) * (0.0 - local_118);
        }
        else {
          fVar19 = (fStack_c0 - fStack_d0) * local_118;
          fVar20 = (fStack_bc - fStack_cc) * local_118;
          fVar21 = (fStack_b8 - fStack_c8) * local_118;
          fVar22 = (fStack_b4 - fStack_c4) * local_118;
        }
        fVar19 = fVar19 + fStack_d0;
        fVar20 = fVar20 + fStack_cc;
        fVar21 = fVar21 + fStack_c8;
        fVar22 = fVar22 + fStack_c4;
        fVar8 = fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21 + fVar19 * fVar19;
        auVar3._4_4_ = fVar8;
        auVar3._0_4_ = fVar8;
        auVar3._8_4_ = fVar8;
        auVar3._12_4_ = fVar8;
        auVar24 = rsqrtps(auVar23,auVar3);
        fVar11 = auVar24._0_4_;
        fVar16 = auVar24._4_4_;
        fVar17 = auVar24._8_4_;
        fVar18 = auVar24._12_4_;
        fVar11 = (1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11;
        fVar16 = (1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16;
        fVar17 = (1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17;
        fVar18 = (1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18;
        fVar19 = ((1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11) * fVar19;
        fVar20 = ((1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16) * fVar20;
        fVar21 = ((1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17) * fVar21;
        fVar22 = ((1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18) * fVar22;
        fStack_12c = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
        fStack_128 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
        fStack_124 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
      }
      *param_1 = fVar19;
      param_1[1] = fVar20;
      param_1[2] = fVar21;
      param_1[3] = fVar22;
      param_2 = (float *)param_5[2];
      pfVar6 = (float *)((int)pfVar6 + (int)param_2);
      pfVar5 = (float *)((int)pfVar5 + (int)param_2);
      param_1 = param_1 + 4;
    }
    if ((char)((uint)local_114 >> 8) != '\0') {
      (*(code *)param_5[6])(&local_144,pfVar6);
      iVar1 = param_5[1];
      uStack_4c = fStack_9c;
      uStack_48 = fStack_98;
      uStack_44 = fStack_94;
      fStack_50 = local_144;
      (*(code *)param_5[6])(&local_144,(int)pfVar6 + iVar1);
      fStack_70 = fStack_50;
      uStack_68 = uStack_48;
      uStack_64 = uStack_44;
      fStack_6c = local_144;
      (*(code *)param_5[6])(&local_144,param_5[1] + (int)pfVar6 + iVar1);
      fStack_30 = fStack_70;
      fStack_2c = fStack_6c;
      uStack_24 = uStack_64;
      fStack_28 = local_144;
      (*(code *)param_5[6])(&local_144,pfVar5);
      iVar1 = param_5[1];
      uStack_8c = fStack_9c;
      uStack_88 = fStack_98;
      uStack_84 = fStack_94;
      fStack_90 = local_144;
      (*(code *)param_5[6])(&local_144,(int)pfVar5 + iVar1);
      fStack_80 = fStack_90;
      uStack_78 = uStack_88;
      uStack_74 = uStack_84;
      fStack_7c = local_144;
      (*(code *)param_5[6])(&local_144,param_5[1] + (int)pfVar5 + iVar1);
      fVar19 = param_1[2];
      fVar21 = param_1[3];
      fVar22 = *(float *)(param_6 + 0x10) * ((fStack_80 - fStack_30) * local_118 + fStack_30) +
               *(float *)(param_6 + 0xc);
      *param_1 = fVar22;
      param_1[1] = param_1[1];
      param_1[2] = fVar19;
      param_1[3] = fVar21;
      fVar8 = *(float *)(param_6 + 0x18) * ((fStack_7c - fStack_2c) * local_118 + fStack_2c) +
              *(float *)(param_6 + 0x14);
      *param_1 = fVar22;
      param_1[1] = fVar8;
      param_1[2] = fVar19;
      param_1[3] = fVar21;
      fVar19 = *(float *)(param_6 + 0x20);
      fVar20 = *(float *)(param_6 + 0x1c);
      *param_1 = fVar22;
      param_1[1] = fVar8;
      param_1[2] = fVar19 * ((local_144 - fStack_28) * local_118 + fStack_28) + fVar20;
      param_1[3] = fVar21;
      return (float *)(param_6 + 0x1c);
    }
  }
  return param_2;
#endif

// FUN_0075c070 @ 0x0075c070 (SporeApp(V2).c:514180) [ci_lift, frame]
void FUN_0075c070_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x11e8);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_11e4 GHIDRA_FVAR(float *, 0x11e4)
#define local_11e0 GHIDRA_FVAR(int, 0x11e0)
#define local_11c0 GHIDRA_FARR(float, [23], 0x11c0)
#define local_1164 GHIDRA_FVAR(int, 0x1164)
#define local_1160 GHIDRA_FVAR(float, 0x1160)
#define fStack_115c GHIDRA_FVAR(float, 0x115c)
#define fStack_1158 GHIDRA_FVAR(float, 0x1158)
#define fStack_1154 GHIDRA_FVAR(float, 0x1154)
#define local_1150 GHIDRA_FVAR(float, 0x1150)
#define fStack_114c GHIDRA_FVAR(float, 0x114c)
#define fStack_1148 GHIDRA_FVAR(float, 0x1148)
#define fStack_1144 GHIDRA_FVAR(float, 0x1144)
#define local_1140 GHIDRA_FVAR(float, 0x1140)
#define fStack_113c GHIDRA_FVAR(float, 0x113c)
#define fStack_1138 GHIDRA_FVAR(float, 0x1138)
#define fStack_1134 GHIDRA_FVAR(float, 0x1134)
#define local_1130 GHIDRA_FVAR(float, 0x1130)
#define fStack_112c GHIDRA_FVAR(float, 0x112c)
#define fStack_1128 GHIDRA_FVAR(float, 0x1128)
#define fStack_1124 GHIDRA_FVAR(float, 0x1124)
#define local_1120 GHIDRA_FVAR(float, 0x1120)
#define fStack_111c GHIDRA_FVAR(float, 0x111c)
#define fStack_1118 GHIDRA_FVAR(float, 0x1118)
#define fStack_1114 GHIDRA_FVAR(float, 0x1114)
#define local_1110 GHIDRA_FVAR(float, 0x1110)
#define fStack_110c GHIDRA_FVAR(float, 0x110c)
#define fStack_1108 GHIDRA_FVAR(float, 0x1108)
#define fStack_1104 GHIDRA_FVAR(float, 0x1104)
#define local_1100 GHIDRA_FVAR(float, 0x1100)
#define fStack_10fc GHIDRA_FVAR(float, 0x10fc)
#define fStack_10f8 GHIDRA_FVAR(float, 0x10f8)
#define fStack_10f4 GHIDRA_FVAR(float, 0x10f4)
#define local_10f0 GHIDRA_FVAR(float, 0x10f0)
#define fStack_10ec GHIDRA_FVAR(float, 0x10ec)
#define fStack_10e8 GHIDRA_FVAR(float, 0x10e8)
#define fStack_10e4 GHIDRA_FVAR(float, 0x10e4)
#define local_10e0 GHIDRA_FVAR(float, 0x10e0)
#define fStack_10dc GHIDRA_FVAR(float, 0x10dc)
#define fStack_10d8 GHIDRA_FVAR(float, 0x10d8)
#define fStack_10d4 GHIDRA_FVAR(float, 0x10d4)
#define local_10d0 GHIDRA_FVAR(float, 0x10d0)
#define fStack_10cc GHIDRA_FVAR(float, 0x10cc)
#define fStack_10c8 GHIDRA_FVAR(float, 0x10c8)
#define fStack_10c4 GHIDRA_FVAR(float, 0x10c4)
#define local_10c0 GHIDRA_FVAR(float, 0x10c0)
#define fStack_10bc GHIDRA_FVAR(float, 0x10bc)
#define fStack_10b8 GHIDRA_FVAR(float, 0x10b8)
#define fStack_10b4 GHIDRA_FVAR(float, 0x10b4)
#define local_10b0 GHIDRA_FVAR(float, 0x10b0)
#define fStack_10ac GHIDRA_FVAR(float, 0x10ac)
#define fStack_10a8 GHIDRA_FVAR(float, 0x10a8)
#define fStack_10a4 GHIDRA_FVAR(float, 0x10a4)
#define local_10a0 GHIDRA_FVAR(float, 0x10a0)
#define fStack_109c GHIDRA_FVAR(float, 0x109c)
#define fStack_1098 GHIDRA_FVAR(float, 0x1098)
#define fStack_1094 GHIDRA_FVAR(float, 0x1094)
#define local_1090 GHIDRA_FVAR(float, 0x1090)
#define fStack_108c GHIDRA_FVAR(float, 0x108c)
#define fStack_1088 GHIDRA_FVAR(float, 0x1088)
#define fStack_1084 GHIDRA_FVAR(float, 0x1084)
#define local_1080 GHIDRA_FVAR(float, 0x1080)
#define fStack_107c GHIDRA_FVAR(float, 0x107c)
#define fStack_1078 GHIDRA_FVAR(float, 0x1078)
#define fStack_1074 GHIDRA_FVAR(float, 0x1074)
#define local_1070 GHIDRA_FVAR(float, 0x1070)
#define fStack_106c GHIDRA_FVAR(float, 0x106c)
#define fStack_1068 GHIDRA_FVAR(float, 0x1068)
#define fStack_1064 GHIDRA_FVAR(float, 0x1064)
#define local_1060 GHIDRA_FVAR(float, 0x1060)
#define fStack_105c GHIDRA_FVAR(float, 0x105c)
#define fStack_1058 GHIDRA_FVAR(float, 0x1058)
#define fStack_1054 GHIDRA_FVAR(float, 0x1054)
#define local_1020 GHIDRA_FVAR(float, 0x1020)
#define fStack_101c GHIDRA_FVAR(float, 0x101c)
#define fStack_1018 GHIDRA_FVAR(float, 0x1018)
#define fStack_1014 GHIDRA_FVAR(float, 0x1014)
#define local_fd0 GHIDRA_FARR(float, [1007], 0xfd0)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x75c080;
  iVar1 = *(int *)((int)this + 0x38);
  iVar12 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0x48) = iVar1;
  *(int *)((int)this + 0x4c) = iVar1;
  *(undefined1 *)((int)this + 0x50) = 1;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (0 < iVar1) {
    do {
      local_11c0[0] = (float)(*(int *)((int)this + 0x3c) * iVar12 + *(int *)((int)this + 0x30));
      local_11c0[1] = 0.0;
      local_11c0[2] = 0.0;
      local_11c0[3] = 0.0;
      FUN_011fe0d0(local_11c0,*(int *)((int)this + 0x14),*(uint *)((int)this + 0xc),0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)((int)this + 0x38));
  }
  if ((*(int *)((int)this + 0x34) != 0) && (param_1 != 0)) {
    local_1164 = *(int *)((int)this + 0x14);
    local_11e4 = local_fd0;
    local_11e0 = 0;
    local_11c0[4] = 1.0;
    local_11c0[5] = 0.0;
    local_11c0[6] = 0.0;
    local_11c0[7] = 0.0;
    local_11c0[8] = 0.0;
    local_11c0[9] = 1.0;
    local_11c0[10] = 0.0;
    local_11c0[0xb] = 0.0;
    local_11c0[0xc] = 0.0;
    local_11c0[0xd] = 0.0;
    local_11c0[0xe] = 1.0;
    local_11c0[0xf] = 0.0;
    local_11c0[0] = 0.0;
    local_11c0[1] = 0.0;
    local_11c0[2] = 0.0;
    local_11c0[3] = 0.0;
    local_11c0[0x10] = 0.0;
    local_11c0[0x11] = 0.0;
    local_11c0[0x12] = 0.0;
    local_11c0[0x13] = 0.0;
    if (*(byte *)((int)this + 0xd) < 6) {
      if (0 < local_1164) {
        local_10d0 = 1.0;
        fStack_10cc = 1.0;
        fStack_10c8 = 1.0;
        fStack_10c4 = 1.0;
        local_1090 = 0.0;
        fStack_108c = 0.0;
        fStack_1088 = 0.0;
        fStack_1084 = 0.0;
        pfVar11 = (float *)(param_1 + 0x20);
        do {
          fVar2 = pfVar11[-8];
          fVar3 = pfVar11[-7];
          fVar4 = pfVar11[-6];
          fVar5 = pfVar11[-4];
          fVar6 = pfVar11[-3];
          fVar7 = pfVar11[-2];
          fVar8 = *pfVar11;
          fVar9 = pfVar11[1];
          local_1140 = pfVar11[2];
          fVar15 = pfVar11[4];
          local_1130 = pfVar11[5];
          local_1160 = pfVar11[6];
          fVar16 = local_11c0[0] - (fVar3 * local_1130 + fVar2 * fVar15 + fVar4 * local_1160);
          pfVar13 = (float *)(*(int *)((int)this + 0x10) * local_11e0 + *(int *)((int)this + 0x34));
          fVar14 = local_11c0[0] - (fVar6 * local_1130 + fVar5 * fVar15 + fVar7 * local_1160);
          fVar15 = local_11c0[0] - (fVar9 * local_1130 + fVar8 * fVar15 + local_1140 * local_1160);
          local_1120 = fVar2 * local_11c0[4] + fVar5 * local_11c0[8] + fVar8 * local_11c0[0xc];
          fStack_111c = fVar2 * local_11c0[5] + fVar5 * local_11c0[9] + fVar8 * local_11c0[0xd];
          fStack_1118 = fVar2 * local_11c0[6] + fVar5 * local_11c0[10] + fVar8 * local_11c0[0xe];
          fStack_1114 = fVar2 * local_11c0[7] + fVar5 * local_11c0[0xb] + fVar8 * local_11c0[0xf];
          local_1110 = fVar3 * local_11c0[4] + fVar6 * local_11c0[8] + fVar9 * local_11c0[0xc];
          fStack_110c = fVar3 * local_11c0[5] + fVar6 * local_11c0[9] + fVar9 * local_11c0[0xd];
          fStack_1108 = fVar3 * local_11c0[6] + fVar6 * local_11c0[10] + fVar9 * local_11c0[0xe];
          fStack_1104 = fVar3 * local_11c0[7] + fVar6 * local_11c0[0xb] + fVar9 * local_11c0[0xf];
          local_1100 = fVar4 * local_11c0[4] + fVar7 * local_11c0[8] + local_1140 * local_11c0[0xc];
          fStack_10fc = fVar4 * local_11c0[5] + fVar7 * local_11c0[9] + local_1140 * local_11c0[0xd]
          ;
          fStack_10f8 = fVar4 * local_11c0[6] + fVar7 * local_11c0[10] +
                        local_1140 * local_11c0[0xe];
          fStack_10f4 = fVar4 * local_11c0[7] + fVar7 * local_11c0[0xb] +
                        local_1140 * local_11c0[0xf];
          local_10f0 = fVar16 * local_11c0[4] + fVar14 * local_11c0[8] + fVar15 * local_11c0[0xc] +
                       local_10d0 * local_11c0[0x10];
          fStack_10ec = fVar16 * local_11c0[5] + fVar14 * local_11c0[9] + fVar15 * local_11c0[0xd] +
                        fStack_10cc * local_11c0[0x11];
          fStack_10e8 = fVar16 * local_11c0[6] + fVar14 * local_11c0[10] + fVar15 * local_11c0[0xe]
                        + fStack_10c8 * local_11c0[0x12];
          fStack_10e4 = fVar16 * local_11c0[7] + fVar14 * local_11c0[0xb] + fVar15 * local_11c0[0xf]
                        + fStack_10c4 * local_11c0[0x13];
          fStack_115c = local_1160;
          fStack_1158 = local_1160;
          fStack_1154 = local_1160;
          fStack_113c = local_1140;
          fStack_1138 = local_1140;
          fStack_1134 = local_1140;
          fStack_112c = local_1130;
          fStack_1128 = local_1130;
          fStack_1124 = local_1130;
          local_1020 = local_10f0;
          fStack_101c = fStack_10ec;
          fStack_1018 = fStack_10e8;
          fStack_1014 = fStack_10e4;
          FUN_0075ad80(&local_1070,&local_1120,&local_1090);
          local_10b0 = local_1070;
          fStack_10ac = fStack_106c;
          fStack_10a8 = fStack_1068;
          fStack_10a4 = fStack_1064;
          local_1060 = local_1070;
          fStack_105c = fStack_106c;
          fStack_1058 = fStack_1068;
          fStack_1054 = fStack_1064;
          local_1080 = local_1070;
          fStack_107c = fStack_106c;
          fStack_1078 = fStack_1068;
          fStack_1074 = fStack_1064;
          *pfVar13 = local_1070;
          local_10e0 = local_1070;
          fStack_10dc = fStack_106c;
          fStack_10d8 = fStack_1068;
          fStack_10d4 = fStack_1064;
          pfVar13[1] = fStack_106c;
          pfVar13[2] = fStack_1068;
          local_10c0 = local_1020;
          fStack_10bc = fStack_101c;
          fStack_10b8 = fStack_1018;
          fStack_10b4 = fStack_1014;
          local_10a0 = local_1020;
          fStack_109c = fStack_101c;
          fStack_1098 = fStack_1018;
          fStack_1094 = fStack_1014;
          pfVar13[3] = fStack_1064;
          local_1150 = local_1020;
          fStack_114c = fStack_101c;
          fStack_1148 = fStack_1018;
          fStack_1144 = fStack_1014;
          pfVar13[4] = local_1020;
          pfVar13[5] = fStack_101c;
          pfVar13[6] = fStack_1018;
          uVar10 = *(uint *)(*param_2 + local_11e0 * 4) & 3;
          if (uVar10 == 0) {
LAB_0075c963: ;
            local_11c0[4] = pfVar11[-8];
            local_11c0[5] = pfVar11[-7];
            local_11c0[6] = pfVar11[-6];
            local_11c0[7] = pfVar11[-5];
            local_11c0[8] = pfVar11[-4];
            local_11c0[9] = pfVar11[-3];
            local_11c0[10] = pfVar11[-2];
            local_11c0[0xb] = pfVar11[-1];
            local_11c0[0xc] = *pfVar11;
            local_11c0[0xd] = pfVar11[1];
            local_11c0[0xe] = pfVar11[2];
            local_11c0[0xf] = pfVar11[3];
            local_11c0[0x10] = pfVar11[4];
            local_11c0[0x11] = pfVar11[5];
            local_11c0[0x12] = pfVar11[6];
            local_11c0[0x13] = pfVar11[7];
          }
          else if (uVar10 == 1) {
            local_11c0[4] = local_11e4[-0x10];
            local_11c0[5] = local_11e4[-0xf];
            local_11c0[6] = local_11e4[-0xe];
            local_11c0[7] = local_11e4[-0xd];
            local_11c0[8] = local_11e4[-0xc];
            local_11c0[9] = local_11e4[-0xb];
            local_11c0[10] = local_11e4[-10];
            local_11c0[0xb] = local_11e4[-9];
            local_11c0[0xc] = local_11e4[-8];
            local_11c0[0xd] = local_11e4[-7];
            local_11c0[0xe] = local_11e4[-6];
            local_11c0[0xf] = local_11e4[-5];
            local_11c0[0x10] = local_11e4[-4];
            local_11c0[0x11] = local_11e4[-3];
            local_11c0[0x12] = local_11e4[-2];
            local_11c0[0x13] = local_11e4[-1];
            local_11e4 = local_11e4 + -0x10;
          }
          else if (uVar10 == 2) {
            *local_11e4 = local_11c0[4];
            local_11e4[1] = local_11c0[5];
            local_11e4[2] = local_11c0[6];
            local_11e4[3] = local_11c0[7];
            local_11e4[4] = local_11c0[8];
            local_11e4[5] = local_11c0[9];
            local_11e4[6] = local_11c0[10];
            local_11e4[7] = local_11c0[0xb];
            local_11e4[8] = local_11c0[0xc];
            local_11e4[9] = local_11c0[0xd];
            local_11e4[10] = local_11c0[0xe];
            local_11e4[0xb] = local_11c0[0xf];
            local_11e4[0xc] = local_11c0[0x10];
            local_11e4[0xd] = local_11c0[0x11];
            local_11e4[0xe] = local_11c0[0x12];
            local_11e4[0xf] = local_11c0[0x13];
            local_11e4 = local_11e4 + 0x10;
            goto LAB_0075c963;
          }
          local_11e0 = local_11e0 + 1;
          pfVar11 = pfVar11 + 0x10;
        } while (local_11e0 < local_1164);
      }
    }
    else if (0 < local_1164) {
      local_10a0 = 1.0;
      fStack_109c = 1.0;
      fStack_1098 = 1.0;
      fStack_1094 = 1.0;
      local_10c0 = 0.0;
      fStack_10bc = 0.0;
      fStack_10b8 = 0.0;
      fStack_10b4 = 0.0;
      pfVar11 = (float *)(param_1 + 0x20);
      do {
        fVar2 = pfVar11[-8];
        fVar3 = pfVar11[-7];
        fVar4 = pfVar11[-6];
        fVar5 = pfVar11[-4];
        fVar6 = pfVar11[-3];
        fVar7 = pfVar11[-2];
        fVar8 = *pfVar11;
        fVar9 = pfVar11[1];
        local_1150 = pfVar11[2];
        local_1130 = pfVar11[4];
        fVar15 = pfVar11[5];
        local_1160 = pfVar11[6];
        fVar16 = local_11c0[0] - (fVar2 * local_1130 + fVar3 * fVar15 + fVar4 * local_1160);
        pfVar13 = (float *)(*(int *)((int)this + 0x10) * local_11e0 + *(int *)((int)this + 0x34));
        fVar14 = local_11c0[0] - (fVar5 * local_1130 + fVar6 * fVar15 + fVar7 * local_1160);
        fVar15 = local_11c0[0] - (fVar8 * local_1130 + fVar9 * fVar15 + local_1150 * local_1160);
        local_1120 = fVar2 * local_11c0[4] + fVar5 * local_11c0[8] + fVar8 * local_11c0[0xc];
        fStack_111c = fVar2 * local_11c0[5] + fVar5 * local_11c0[9] + fVar8 * local_11c0[0xd];
        fStack_1118 = fVar2 * local_11c0[6] + fVar5 * local_11c0[10] + fVar8 * local_11c0[0xe];
        fStack_1114 = fVar2 * local_11c0[7] + fVar5 * local_11c0[0xb] + fVar8 * local_11c0[0xf];
        local_1110 = fVar3 * local_11c0[4] + fVar6 * local_11c0[8] + fVar9 * local_11c0[0xc];
        fStack_110c = fVar3 * local_11c0[5] + fVar6 * local_11c0[9] + fVar9 * local_11c0[0xd];
        fStack_1108 = fVar3 * local_11c0[6] + fVar6 * local_11c0[10] + fVar9 * local_11c0[0xe];
        fStack_1104 = fVar3 * local_11c0[7] + fVar6 * local_11c0[0xb] + fVar9 * local_11c0[0xf];
        local_1100 = fVar4 * local_11c0[4] + fVar7 * local_11c0[8] + local_1150 * local_11c0[0xc];
        fStack_10fc = fVar4 * local_11c0[5] + fVar7 * local_11c0[9] + local_1150 * local_11c0[0xd];
        fStack_10f8 = fVar4 * local_11c0[6] + fVar7 * local_11c0[10] + local_1150 * local_11c0[0xe];
        fStack_10f4 = fVar4 * local_11c0[7] + fVar7 * local_11c0[0xb] + local_1150 * local_11c0[0xf]
        ;
        local_10f0 = fVar16 * local_11c0[4] + fVar14 * local_11c0[8] + fVar15 * local_11c0[0xc] +
                     local_10a0 * local_11c0[0x10];
        fStack_10ec = fVar16 * local_11c0[5] + fVar14 * local_11c0[9] + fVar15 * local_11c0[0xd] +
                      fStack_109c * local_11c0[0x11];
        fStack_10e8 = fVar16 * local_11c0[6] + fVar14 * local_11c0[10] + fVar15 * local_11c0[0xe] +
                      fStack_1098 * local_11c0[0x12];
        fStack_10e4 = fVar16 * local_11c0[7] + fVar14 * local_11c0[0xb] + fVar15 * local_11c0[0xf] +
                      fStack_1094 * local_11c0[0x13];
        fStack_115c = local_1160;
        fStack_1158 = local_1160;
        fStack_1154 = local_1160;
        fStack_114c = local_1150;
        fStack_1148 = local_1150;
        fStack_1144 = local_1150;
        fStack_112c = local_1130;
        fStack_1128 = local_1130;
        fStack_1124 = local_1130;
        local_1020 = local_10f0;
        fStack_101c = fStack_10ec;
        fStack_1018 = fStack_10e8;
        fStack_1014 = fStack_10e4;
        FUN_0075ad80(&local_10e0,&local_1120,&local_10c0);
        local_1080 = local_10e0;
        fStack_107c = fStack_10dc;
        fStack_1078 = fStack_10d8;
        fStack_1074 = fStack_10d4;
        local_1060 = local_10e0;
        fStack_105c = fStack_10dc;
        fStack_1058 = fStack_10d8;
        fStack_1054 = fStack_10d4;
        local_10b0 = local_10e0;
        fStack_10ac = fStack_10dc;
        fStack_10a8 = fStack_10d8;
        fStack_10a4 = fStack_10d4;
        *pfVar13 = local_10e0;
        local_1070 = local_10e0;
        fStack_106c = fStack_10dc;
        fStack_1068 = fStack_10d8;
        fStack_1064 = fStack_10d4;
        pfVar13[1] = fStack_10dc;
        pfVar13[2] = fStack_10d8;
        pfVar13[3] = fStack_10d4;
        local_1090 = local_1020;
        fStack_108c = fStack_101c;
        fStack_1088 = fStack_1018;
        fStack_1084 = fStack_1014;
        local_10d0 = local_1020;
        fStack_10cc = fStack_101c;
        fStack_10c8 = fStack_1018;
        fStack_10c4 = fStack_1014;
        pfVar13[4] = local_1020;
        local_1140 = local_1020;
        fStack_113c = fStack_101c;
        fStack_1138 = fStack_1018;
        fStack_1134 = fStack_1014;
        pfVar13[5] = fStack_101c;
        pfVar13[6] = fStack_1018;
        iVar1 = *param_2;
        pfVar13[7] = 1.0;
        pfVar13[8] = 1.0;
        pfVar13[9] = 1.0;
        uVar10 = *(uint *)(iVar1 + local_11e0 * 4) & 3;
        if (uVar10 == 0) {
LAB_0075c546: ;
          local_11c0[4] = pfVar11[-8];
          local_11c0[5] = pfVar11[-7];
          local_11c0[6] = pfVar11[-6];
          local_11c0[7] = pfVar11[-5];
          local_11c0[8] = pfVar11[-4];
          local_11c0[9] = pfVar11[-3];
          local_11c0[10] = pfVar11[-2];
          local_11c0[0xb] = pfVar11[-1];
          local_11c0[0xc] = *pfVar11;
          local_11c0[0xd] = pfVar11[1];
          local_11c0[0xe] = pfVar11[2];
          local_11c0[0xf] = pfVar11[3];
          local_11c0[0x10] = pfVar11[4];
          local_11c0[0x11] = pfVar11[5];
          local_11c0[0x12] = pfVar11[6];
          local_11c0[0x13] = pfVar11[7];
        }
        else if (uVar10 == 1) {
          local_11c0[4] = local_11e4[-0x10];
          local_11c0[5] = local_11e4[-0xf];
          local_11c0[6] = local_11e4[-0xe];
          local_11c0[7] = local_11e4[-0xd];
          local_11c0[8] = local_11e4[-0xc];
          local_11c0[9] = local_11e4[-0xb];
          local_11c0[10] = local_11e4[-10];
          local_11c0[0xb] = local_11e4[-9];
          local_11c0[0xc] = local_11e4[-8];
          local_11c0[0xd] = local_11e4[-7];
          local_11c0[0xe] = local_11e4[-6];
          local_11c0[0xf] = local_11e4[-5];
          local_11c0[0x10] = local_11e4[-4];
          local_11c0[0x11] = local_11e4[-3];
          local_11c0[0x12] = local_11e4[-2];
          local_11c0[0x13] = local_11e4[-1];
          local_11e4 = local_11e4 + -0x10;
        }
        else if (uVar10 == 2) {
          *local_11e4 = local_11c0[4];
          local_11e4[1] = local_11c0[5];
          local_11e4[2] = local_11c0[6];
          local_11e4[3] = local_11c0[7];
          local_11e4[4] = local_11c0[8];
          local_11e4[5] = local_11c0[9];
          local_11e4[6] = local_11c0[10];
          local_11e4[7] = local_11c0[0xb];
          local_11e4[8] = local_11c0[0xc];
          local_11e4[9] = local_11c0[0xd];
          local_11e4[10] = local_11c0[0xe];
          local_11e4[0xb] = local_11c0[0xf];
          local_11e4[0xc] = local_11c0[0x10];
          local_11e4[0xd] = local_11c0[0x11];
          local_11e4[0xe] = local_11c0[0x12];
          local_11e4[0xf] = local_11c0[0x13];
          local_11e4 = local_11e4 + 0x10;
          goto LAB_0075c546;
        }
        local_11e0 = local_11e0 + 1;
        pfVar11 = pfVar11 + 0x10;
        if (local_1164 <= local_11e0) {
          return;
        }
      } while( true );
    }
  }
  return;
}
#undef local_11e4
#undef local_11e0
#undef local_11c0
#undef local_1164
#undef local_1160
#undef fStack_115c
#undef fStack_1158
#undef fStack_1154
#undef local_1150
#undef fStack_114c
#undef fStack_1148
#undef fStack_1144
#undef local_1140
#undef fStack_113c
#undef fStack_1138
#undef fStack_1134
#undef local_1130
#undef fStack_112c
#undef fStack_1128
#undef fStack_1124
#undef local_1120
#undef fStack_111c
#undef fStack_1118
#undef fStack_1114
#undef local_1110
#undef fStack_110c
#undef fStack_1108
#undef fStack_1104
#undef local_1100
#undef fStack_10fc
#undef fStack_10f8
#undef fStack_10f4
#undef local_10f0
#undef fStack_10ec
#undef fStack_10e8
#undef fStack_10e4
#undef local_10e0
#undef fStack_10dc
#undef fStack_10d8
#undef fStack_10d4
#undef local_10d0
#undef fStack_10cc
#undef fStack_10c8
#undef fStack_10c4
#undef local_10c0
#undef fStack_10bc
#undef fStack_10b8
#undef fStack_10b4
#undef local_10b0
#undef fStack_10ac
#undef fStack_10a8
#undef fStack_10a4
#undef local_10a0
#undef fStack_109c
#undef fStack_1098
#undef fStack_1094
#undef local_1090
#undef fStack_108c
#undef fStack_1088
#undef fStack_1084
#undef local_1080
#undef fStack_107c
#undef fStack_1078
#undef fStack_1074
#undef local_1070
#undef fStack_106c
#undef fStack_1068
#undef fStack_1064
#undef local_1060
#undef fStack_105c
#undef fStack_1058
#undef fStack_1054
#undef local_1020
#undef fStack_101c
#undef fStack_1018
#undef fStack_1014
#undef local_fd0
#undef uStack_14
