/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SegSrc_Build3 @ 0x01202fd0 (SporeApp(V2).c:2249690) [frame]
undefined4 SegSrc_Build3(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x100);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_100 GHIDRA_FVAR(float, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FARR(undefined1, [64], 0xd0)
#define local_90 GHIDRA_FARR(undefined1, [64], 0x90)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  local_100 = *(float *)this;
  uStack_fc = *(undefined4 *)((int)this + 4);
  uStack_f8 = *(undefined4 *)((int)this + 8);
  uStack_f4 = *(undefined4 *)((int)this + 0xc);
  local_f0 = *(float *)((int)this + 0x10);
  uStack_ec = *(undefined4 *)((int)this + 0x14);
  uStack_e8 = *(undefined4 *)((int)this + 0x18);
  uStack_e4 = *(undefined4 *)((int)this + 0x1c);
  local_e0 = *(float *)((int)this + 0x20);
  uStack_dc = *(undefined4 *)((int)this + 0x24);
  uStack_d8 = *(undefined4 *)((int)this + 0x28);
  uStack_d4 = *(undefined4 *)((int)this + 0x2c);
  puVar4 = (undefined4 *)rw_collision_FeatureEdge_FeatureEdge(local_d0,&local_100,&local_f0);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_3 + 0x10) = *puVar4;
  *(undefined4 *)(param_3 + 0x14) = uVar1;
  *(undefined4 *)(param_3 + 0x18) = uVar2;
  *(undefined4 *)(param_3 + 0x1c) = uVar3;
  uVar1 = puVar4[5];
  uVar2 = puVar4[6];
  uVar3 = puVar4[7];
  *(undefined4 *)(param_3 + 0x20) = puVar4[4];
  *(undefined4 *)(param_3 + 0x24) = uVar1;
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  *(undefined4 *)(param_3 + 0x2c) = uVar3;
  uVar1 = puVar4[9];
  uVar2 = puVar4[10];
  uVar3 = puVar4[0xb];
  *(undefined4 *)(param_3 + 0x30) = puVar4[8];
  *(undefined4 *)(param_3 + 0x34) = uVar1;
  *(undefined4 *)(param_3 + 0x38) = uVar2;
  *(undefined4 *)(param_3 + 0x3c) = uVar3;
  *(undefined4 *)(param_3 + 0x40) = puVar4[0xc];
  puVar4 = (undefined4 *)rw_collision_FeatureEdge_FeatureEdge(local_90,&local_f0,&local_e0);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_3 + 0x50) = *puVar4;
  *(undefined4 *)(param_3 + 0x54) = uVar1;
  *(undefined4 *)(param_3 + 0x58) = uVar2;
  *(undefined4 *)(param_3 + 0x5c) = uVar3;
  uVar1 = puVar4[5];
  uVar2 = puVar4[6];
  uVar3 = puVar4[7];
  *(undefined4 *)(param_3 + 0x60) = puVar4[4];
  *(undefined4 *)(param_3 + 100) = uVar1;
  *(undefined4 *)(param_3 + 0x68) = uVar2;
  *(undefined4 *)(param_3 + 0x6c) = uVar3;
  uVar1 = puVar4[9];
  uVar2 = puVar4[10];
  uVar3 = puVar4[0xb];
  *(undefined4 *)(param_3 + 0x70) = puVar4[8];
  *(undefined4 *)(param_3 + 0x74) = uVar1;
  *(undefined4 *)(param_3 + 0x78) = uVar2;
  *(undefined4 *)(param_3 + 0x7c) = uVar3;
  *(undefined4 *)(param_3 + 0x80) = puVar4[0xc];
  puVar4 = (undefined4 *)rw_collision_FeatureEdge_FeatureEdge(local_50,&local_e0,&local_100);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_3 + 0x90) = *puVar4;
  *(undefined4 *)(param_3 + 0x94) = uVar1;
  *(undefined4 *)(param_3 + 0x98) = uVar2;
  *(undefined4 *)(param_3 + 0x9c) = uVar3;
  uVar1 = puVar4[5];
  uVar2 = puVar4[6];
  uVar3 = puVar4[7];
  *(undefined4 *)(param_3 + 0xa0) = puVar4[4];
  *(undefined4 *)(param_3 + 0xa4) = uVar1;
  *(undefined4 *)(param_3 + 0xa8) = uVar2;
  *(undefined4 *)(param_3 + 0xac) = uVar3;
  uVar1 = puVar4[9];
  uVar2 = puVar4[10];
  uVar3 = puVar4[0xb];
  *(undefined4 *)(param_3 + 0xb0) = puVar4[8];
  *(undefined4 *)(param_3 + 0xb4) = uVar1;
  *(undefined4 *)(param_3 + 0xb8) = uVar2;
  *(undefined4 *)(param_3 + 0xbc) = uVar3;
  *(undefined4 *)(param_3 + 0xc0) = puVar4[0xc];
  *(undefined4 *)(param_3 + 0x130) = 3;
  return 1;
}
#undef local_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef local_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef local_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef local_d0
#undef local_90
#undef local_50

// FUN_012030c0 @ 0x012030c0
/* GHIDRA-STUB: body failed to compile as C: conflicting types for 'in_EAX'; have 'undefined1 (*)[16]' {aka 'unsigned char (*)[16]'} @@ undefined1 (*in_EAX) [16]; */
void FUN_012030c0_ghidra(void)
{
  ghidra_unimplemented("FUN_012030c0_ghidra");
}
#if 0
  undefined1 auVar1 [16];
  undefined1 (*in_EAX) [16];
  undefined1 auVar2 [16];
  
  auVar1 = *in_EAX;
  auVar2._0_4_ = auVar1._0_4_ * -1.0;
  auVar2._4_4_ = auVar1._4_4_ * -1.0;
  auVar2._8_4_ = auVar1._8_4_ * -1.0;
  auVar2._12_4_ = auVar1._12_4_ * -1.0;
  maxps(auVar2,auVar1);
  return;
#endif

// FUN_01203110 @ 0x01203110
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ local_a0 = maxps(auVar5,auVar25); */
undefined4 FUN_01203110_ghidra(void *this, float *param_1, float *param_2, float *param_3, float *param_4, double param_5_)
{
  ghidra_unimplemented("FUN_01203110_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  int iVar2;
  float *extraout_ECX;
  float *extraout_EDX;
  float *pfVar3;
  int unaff_ESI;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar13;
  float fVar14;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float local_118;
  float local_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_e8;
  float local_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  int local_c4;
  undefined1 local_c0 [8];
  float fStack_b8;
  float fStack_b4;
  undefined1 local_b0 [8];
  float fStack_a8;
  float fStack_a4;
  undefined1 local_a0 [8];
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
  undefined8 local_70;
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [16];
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
  
  fVar23 = 0.0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  fVar9 = *param_2;
  fVar13 = param_2[1];
  fVar14 = param_2[2];
  fStack_10c = *param_1;
  fStack_108 = param_1[1];
  local_110 = param_1[2];
  fStack_d4 = param_1[3];
  fStack_2c = *param_4 - fVar9;
  fStack_28 = param_4[1] - fVar13;
  local_30 = param_4[2] - fVar14;
  fVar15 = *(float *)this - fVar9;
  fVar16 = *(float *)((int)this + 4) - fVar13;
  fVar17 = *(float *)((int)this + 8) - fVar14;
  fVar18 = *(float *)((int)this + 0xc) - param_2[3];
  fVar9 = *param_3 - fVar9;
  fVar13 = param_3[1] - fVar13;
  fVar14 = param_3[2] - fVar14;
  fStack_74 = param_3[3] - param_2[3];
  local_100 = fStack_108 * local_30 - fStack_28 * local_110;
  fStack_fc = local_110 * fStack_2c - local_30 * fStack_10c;
  fStack_f8 = fStack_10c * fStack_28 - fStack_2c * fStack_108;
  fStack_f4 = fStack_10c * fStack_2c - fStack_2c * fStack_10c;
  local_e4 = fVar9 * local_100 + fVar13 * fStack_fc + fVar14 * fStack_f8;
  fVar24 = 1.0;
  local_c4 = 5;
  if (local_e4 < 0.0) {
    fVar24 = -1.0;
    local_e4 = 0.0 - local_e4;
  }
  local_50 = *(float *)(unaff_ESI + 0x20);
  fStack_4c = *(float *)(unaff_ESI + 0x24);
  fStack_48 = *(float *)(unaff_ESI + 0x28);
  fStack_44 = *(float *)(unaff_ESI + 0x2c);
  if (0.0 - param_5 <= (local_50 * fVar15 + fStack_4c * fVar16 + fStack_48 * fVar17) * fVar24) {
    auVar25._4_4_ = fStack_fc;
    auVar25._0_4_ = local_100;
    auVar25._8_4_ = fStack_f8;
    auVar25._12_4_ = fStack_f4;
    local_40 = -1.0;
    fStack_3c = -1.0;
    fStack_38 = -1.0;
    fStack_34 = -1.0;
    auVar5._0_4_ = local_100 * -1.0;
    auVar5._4_4_ = fStack_fc * -1.0;
    auVar5._8_4_ = fStack_f8 * -1.0;
    auVar5._12_4_ = fStack_f4 * -1.0;
    _local_a0 = maxps(auVar5,auVar25);
    fStack_b8 = local_a0._8_4_;
    local_70._4_4_ = local_a0._4_4_;
    fVar22 = (fStack_b8 + local_70._4_4_ + (float)local_a0._0_4_) * param_5;
    local_e8 = (fVar15 * local_100 + fVar16 * fStack_fc + fVar17 * fStack_f8) * fVar24;
    if ((0.0 - fVar22 <= local_e8) && (local_e8 <= fVar22 + local_e4)) {
      local_b0._4_4_ = fVar9;
      local_b0._0_4_ = fVar14;
      fStack_a8 = fVar13;
      fStack_a4 = fVar9;
      local_70._0_4_ = fVar13 * local_110 - fStack_108 * fVar14;
      local_70._4_4_ = fVar14 * fStack_10c - local_110 * fVar9;
      fStack_68 = fVar9 * fStack_108 - fStack_10c * fVar13;
      fStack_64 = fVar9 * fStack_10c - fStack_10c * fVar9;
      fVar4 = fVar15 * (float)local_70 + fVar16 * local_70._4_4_ + fVar17 * fStack_68;
      local_c0._4_4_ = fVar4;
      local_c0._0_4_ = fVar4;
      fStack_b8 = fVar4;
      fStack_b4 = fVar4;
      local_118 = fVar4 * fVar24;
      auVar25 = ZEXT416((uint)local_118);
      fStack_104 = fStack_10c;
      local_e0 = fStack_10c;
      fStack_dc = fStack_108;
      fStack_d8 = local_110;
      local_90 = fVar15;
      fStack_8c = fVar16;
      fStack_88 = fVar17;
      fStack_84 = fVar18;
      local_80 = fVar9;
      fStack_7c = fVar13;
      fStack_78 = fVar14;
      fStack_24 = fStack_2c;
      local_20 = fStack_28;
      fStack_1c = local_30;
      fStack_18 = fStack_2c;
      fStack_14 = fStack_2c;
      FUN_012030c0();
      local_110 = fVar4 * param_5;
      fVar4 = auVar25._0_4_;
      if ((fVar23 - local_110 <= fVar4) &&
         ((fVar4 <= local_110 + local_e4 && (fVar4 + local_e8 <= fVar22 + local_110 + local_e4)))) {
        if (DAT_0171e520 < local_e4) {
          fVar22 = fVar24 * param_5;
          local_a0._0_4_ = fVar15 - local_50 * fVar22;
          local_a0._4_4_ = fVar16 - fStack_4c * fVar22;
          fStack_98 = fVar17 - fStack_48 * fVar22;
          local_b0._4_4_ =
               (float)local_a0._0_4_ * (local_20 * (float)local_b0._0_4_ - fVar13 * local_30) +
               (float)local_a0._4_4_ * (fStack_1c * (float)local_b0._4_4_ - fVar14 * fStack_2c) +
               fStack_98 * (fStack_18 * fStack_a8 - fVar9 * fStack_28);
          local_b0._0_4_ = local_b0._4_4_;
          fStack_a8 = (float)local_b0._4_4_;
          fStack_a4 = (float)local_b0._4_4_;
          local_110 = fVar23 - (float)local_b0._4_4_ * fVar24;
          fStack_94 = fVar18 - fStack_44 * fVar22;
          if (local_e4 < local_110) {
            return 0;
          }
          if (fVar23 <= local_110) {
            auVar10._4_4_ = local_e4;
            auVar10._0_4_ = local_e4;
            auVar10._8_4_ = local_e4;
            auVar10._12_4_ = local_e4;
            auVar25 = rcpps(ZEXT416((uint)((float)local_b0._4_4_ * fVar24)),auVar10);
            local_c0._0_4_ = (2.0 - auVar25._0_4_ * local_e4) * auVar25._0_4_;
            fVar9 = (2.0 - auVar25._4_4_ * local_e4) * auVar25._4_4_;
            fVar13 = (2.0 - auVar25._8_4_ * local_e4) * auVar25._8_4_;
            fVar14 = (2.0 - auVar25._12_4_ * local_e4) * auVar25._12_4_;
            local_c0._0_4_ = (2.0 - (float)local_c0._0_4_ * local_e4) * (float)local_c0._0_4_;
            local_c0._4_4_ = (2.0 - fVar9 * local_e4) * fVar9;
            fStack_b8 = (2.0 - fVar13 * local_e4) * fVar13;
            fStack_b4 = (2.0 - fVar14 * local_e4) * fVar14;
            fVar9 = (float)local_c0._0_4_ * local_110;
            local_e8 = (float)local_a0._0_4_ * local_100 +
                       (float)local_a0._4_4_ * fStack_fc + fStack_98 * fStack_f8;
            local_b0._4_4_ = local_e8;
            local_b0._0_4_ = local_e8;
            fStack_a8 = local_e8;
            fStack_a4 = local_e8;
            local_e8 = local_e8 * fVar24;
            *(float *)(unaff_ESI + 0x40) = fVar9;
            if ((fVar23 <= local_e8) && (local_e8 <= local_e4)) {
              local_118 = (float)local_a0._0_4_ * (float)local_70 +
                          (float)local_a0._4_4_ * local_70._4_4_ + fStack_98 * fStack_68;
              local_b0._4_4_ = local_118;
              local_b0._0_4_ = local_118;
              fStack_a8 = local_118;
              fStack_a4 = local_118;
              local_118 = local_118 * fVar24;
              if ((fVar23 <= local_118) && (local_118 + local_e8 <= local_e4)) {
                fVar13 = extraout_ECX[1];
                fVar14 = extraout_ECX[2];
                fVar15 = extraout_ECX[3];
                *(float *)(unaff_ESI + 0x10) = *extraout_ECX + local_e0 * fVar9;
                *(float *)(unaff_ESI + 0x14) = fVar13 + fStack_dc * fVar9;
                *(float *)(unaff_ESI + 0x18) = fVar14 + fStack_d8 * fVar9;
                *(float *)(unaff_ESI + 0x1c) = fVar15 + fStack_d4 * fVar9;
                *(float *)(unaff_ESI + 0x20) = *(float *)(unaff_ESI + 0x20) * fVar24;
                *(float *)(unaff_ESI + 0x24) = *(float *)(unaff_ESI + 0x24) * fVar24;
                *(float *)(unaff_ESI + 0x28) = *(float *)(unaff_ESI + 0x28) * fVar24;
                *(float *)(unaff_ESI + 0x2c) = *(float *)(unaff_ESI + 0x2c) * fVar24;
                *(float *)(unaff_ESI + 0x30) = (float)local_c0._0_4_ * local_e8;
                *(float *)(unaff_ESI + 0x34) = (float)local_c0._0_4_ * local_118;
                *(float *)(unaff_ESI + 0x38) = fVar23;
                *(float *)(unaff_ESI + 0x3c) = (float)local_c0._0_4_ * local_e8;
                return 1;
              }
            }
            fVar13 = 1.0 - fVar9;
            fVar15 = fVar15 + local_e0 * fVar9;
            fVar16 = fVar16 + fStack_dc * fVar9;
            fVar17 = fVar17 + fStack_d8 * fVar9;
            fVar18 = fVar18 + fStack_d4 * fVar9;
            local_e0 = local_e0 * fVar13;
            fStack_dc = fStack_dc * fVar13;
            fStack_d8 = fStack_d8 * fVar13;
            fStack_d4 = fStack_d4 * fVar13;
          }
        }
        local_90 = fVar15 + *param_2;
        fStack_8c = fVar16 + param_2[1];
        fStack_88 = fVar17 + param_2[2];
        fStack_84 = fVar18 + param_2[3];
        iVar1 = FUN_01201c70(param_2,extraout_EDX,(float *)local_a0,&local_e8,&local_118,&local_90);
        fVar9 = local_90 - (float)local_a0._0_4_;
        fVar13 = fStack_8c - (float)local_a0._4_4_;
        fVar14 = fStack_88 - fStack_98;
        local_b0._4_4_ = fVar9 * fVar9 + fVar13 * fVar13 + fVar14 * fVar14;
        local_b0._0_4_ = local_b0._4_4_;
        fStack_a8 = (float)local_b0._4_4_;
        fStack_a4 = (float)local_b0._4_4_;
        local_110 = param_5 * param_5 - (float)local_b0._4_4_;
        if (0.0 < local_110) {
          *(float *)(unaff_ESI + 0x10) = local_90;
          *(float *)(unaff_ESI + 0x14) = fStack_8c;
          *(float *)(unaff_ESI + 0x18) = fStack_88;
          *(float *)(unaff_ESI + 0x1c) = fStack_84;
          *(float *)(unaff_ESI + 0x20) = fVar9;
          *(float *)(unaff_ESI + 0x24) = fVar13;
          *(float *)(unaff_ESI + 0x28) = fVar14;
          *(float *)(unaff_ESI + 0x2c) = fStack_84 - fStack_94;
          fVar9 = *(float *)(unaff_ESI + 0x20);
          fVar13 = *(float *)(unaff_ESI + 0x24);
          fVar14 = *(float *)(unaff_ESI + 0x28);
          fVar15 = fVar9 * fVar9;
          auVar11._4_4_ = fVar15;
          auVar11._0_4_ = fVar14 * fVar14;
          auVar11._8_4_ = fVar15;
          auVar11._12_4_ = fVar15;
          auVar6._0_4_ = fVar15 + fVar13 * fVar13 + fVar14 * fVar14;
          auVar6._4_4_ = auVar6._0_4_;
          auVar6._8_4_ = auVar6._0_4_;
          auVar6._12_4_ = auVar6._0_4_;
          auVar25 = rsqrtps(auVar11,auVar6);
          fVar15 = auVar25._0_4_;
          fVar16 = auVar25._4_4_;
          fVar17 = auVar25._8_4_;
          fVar18 = auVar25._12_4_;
          fVar15 = fVar15 + (1.0 - auVar6._0_4_ * fVar15 * fVar15) * fVar15 * 0.5;
          fVar16 = fVar16 + (1.0 - auVar6._0_4_ * fVar16 * fVar16) * fVar16 * 0.5;
          fVar17 = fVar17 + (1.0 - auVar6._0_4_ * fVar17 * fVar17) * fVar17 * 0.5;
          fVar18 = fVar18 + (1.0 - auVar6._0_4_ * fVar18 * fVar18) * fVar18 * 0.5;
          *(float *)(unaff_ESI + 0x20) =
               fVar9 * (fVar15 + (1.0 - auVar6._0_4_ * fVar15 * fVar15) * fVar15 * 0.5);
          *(float *)(unaff_ESI + 0x24) =
               fVar13 * (fVar16 + (1.0 - auVar6._0_4_ * fVar16 * fVar16) * fVar16 * 0.5);
          *(float *)(unaff_ESI + 0x28) =
               fVar14 * (fVar17 + (1.0 - auVar6._0_4_ * fVar17 * fVar17) * fVar17 * 0.5);
          *(float *)(unaff_ESI + 0x2c) =
               *(float *)(unaff_ESI + 0x2c) *
               (fVar18 + (1.0 - auVar6._0_4_ * fVar18 * fVar18) * fVar18 * 0.5);
          *(float *)(unaff_ESI + 0x30) = local_e8;
          *(float *)(unaff_ESI + 0x34) = local_118;
          *(float *)(unaff_ESI + 0x38) = local_110;
          *(float *)(unaff_ESI + 0x3c) = local_e8;
          return 1;
        }
        if (iVar1 == 6) {
          *(float *)(unaff_ESI + 0x10) = local_90;
          *(float *)(unaff_ESI + 0x14) = fStack_8c;
          *(float *)(unaff_ESI + 0x18) = fStack_88;
          *(float *)(unaff_ESI + 0x1c) = fStack_84;
          if (local_e4 < 0.0) {
            *(float *)(unaff_ESI + 0x20) = *(float *)(unaff_ESI + 0x20) * local_40;
            *(float *)(unaff_ESI + 0x24) = *(float *)(unaff_ESI + 0x24) * fStack_3c;
            *(float *)(unaff_ESI + 0x28) = *(float *)(unaff_ESI + 0x28) * fStack_38;
            *(float *)(unaff_ESI + 0x2c) = *(float *)(unaff_ESI + 0x2c) * fStack_34;
          }
          *(float *)(unaff_ESI + 0x30) = local_e8;
          *(float *)(unaff_ESI + 0x34) = local_118;
          *(undefined4 *)(unaff_ESI + 0x38) = 0;
          *(float *)(unaff_ESI + 0x3c) = local_e8;
          return 1;
        }
        do {
          local_c4 = local_c4 + -1;
          if (iVar1 < 3) {
            iVar2 = FUN_01206cd0(&local_110,&local_90,&local_e0,(float *)local_a0,param_5);
            if (iVar2 < 0) {
              return 0;
            }
            pfVar3 = param_4;
            if (iVar1 == 0) {
              fVar9 = *param_2;
              fVar13 = param_2[1];
              fVar14 = param_2[2];
              fVar15 = param_2[3];
              local_80 = *param_3;
              fStack_7c = param_3[1];
              fStack_78 = param_3[2];
              fStack_74 = param_3[3];
            }
            else {
              local_80 = *param_2;
              fStack_7c = param_2[1];
              fStack_78 = param_2[2];
              fStack_74 = param_2[3];
              if (iVar1 == 1) {
                fVar9 = *param_3;
                fVar13 = param_3[1];
                fVar14 = param_3[2];
                fVar15 = param_3[3];
              }
              else {
                fVar9 = *param_4;
                fVar13 = param_4[1];
                fVar14 = param_4[2];
                fVar15 = param_4[3];
                pfVar3 = param_3;
              }
            }
            fVar16 = local_a0._0_4_;
            fVar17 = local_a0._4_4_;
            fVar18 = local_a0._8_4_;
            local_80 = local_80 - fVar9;
            fStack_7c = fStack_7c - fVar13;
            fStack_78 = fStack_78 - fVar14;
            fStack_74 = fStack_74 - fVar15;
            local_40 = local_e0 * local_80 + fStack_dc * fStack_7c + fStack_d8 * fStack_78;
            if (DAT_0171e520 < local_40) {
              local_118 = (fVar16 - local_90) * local_80 +
                          (fVar17 - fStack_8c) * fStack_7c + (fVar18 - fStack_88) * fStack_78;
              local_b0._4_4_ = local_118;
              local_b0._0_4_ = local_118;
              fStack_a8 = local_118;
              fStack_a4 = local_118;
              if ((0.0 < local_118) &&
                 ((iVar2 == 0 || (local_118 * fStack_10c <= local_40 * local_110)))) {
                iVar2 = (iVar1 + 6) / 2;
                local_110 = local_118;
                fStack_10c = local_40;
              }
            }
            auVar25 = ZEXT416((uint)local_110);
            local_114 = local_e0 * (*pfVar3 - fVar9) +
                        fStack_dc * (pfVar3[1] - fVar13) + fStack_d8 * (pfVar3[2] - fVar14);
            if (((DAT_0171e520 < local_114) &&
                (local_118 = (fVar16 - local_90) * (*pfVar3 - fVar9) +
                             (fVar17 - fStack_8c) * (pfVar3[1] - fVar13) +
                             (fVar18 - fStack_88) * (pfVar3[2] - fVar14), local_30 = local_118,
                fStack_2c = local_118, fStack_28 = local_118, fStack_24 = local_118, 0.0 < local_118
                )) && ((iVar2 == 0 || (local_118 * fStack_10c <= local_114 * local_110)))) {
              auVar25 = ZEXT416((uint)local_118);
              iVar2 = (iVar1 + 9) / 2;
              local_110 = local_118;
              fStack_10c = local_114;
            }
            if (iVar2 == 0) {
              return 0;
            }
            fStack_3c = local_40;
            fStack_38 = local_40;
            fStack_34 = local_40;
            local_20 = local_114;
            fStack_1c = local_114;
            fStack_18 = local_114;
            fStack_14 = local_114;
            if (iVar2 < 3) {
              auVar19._4_12_ = auVar25._4_12_;
              auVar19._0_4_ = auVar25._0_4_ / fStack_10c;
              *(float *)(unaff_ESI + 0x40) = auVar19._0_4_ + *(float *)(unaff_ESI + 0x40);
              *(float *)(unaff_ESI + 0x10) = local_90 + local_e0 * auVar19._0_4_;
              *(float *)(unaff_ESI + 0x14) = fStack_8c + fStack_dc * auVar19._0_4_;
              *(float *)(unaff_ESI + 0x18) = fStack_88 + fStack_d8 * auVar19._0_4_;
              *(float *)(unaff_ESI + 0x1c) = fStack_84 + fStack_d4 * auVar19._0_4_;
              *(float *)(unaff_ESI + 0x20) = *(float *)(unaff_ESI + 0x10) - fVar16;
              *(float *)(unaff_ESI + 0x24) = *(float *)(unaff_ESI + 0x14) - fVar17;
              *(float *)(unaff_ESI + 0x28) = *(float *)(unaff_ESI + 0x18) - fVar18;
              *(float *)(unaff_ESI + 0x2c) = *(float *)(unaff_ESI + 0x1c) - local_a0._12_4_;
              auVar12._4_4_ = param_5;
              auVar12._0_4_ = param_5;
              auVar12._8_4_ = param_5;
              auVar12._12_4_ = param_5;
              auVar25 = rcpps(auVar19,auVar12);
              fVar9 = (2.0 - auVar25._0_4_ * param_5) * auVar25._0_4_;
              fVar13 = (2.0 - auVar25._4_4_ * param_5) * auVar25._4_4_;
              fVar14 = (2.0 - auVar25._8_4_ * param_5) * auVar25._8_4_;
              fVar15 = (2.0 - auVar25._12_4_ * param_5) * auVar25._12_4_;
              *(float *)(unaff_ESI + 0x20) =
                   *(float *)(unaff_ESI + 0x20) * (2.0 - fVar9 * param_5) * fVar9;
              *(float *)(unaff_ESI + 0x24) =
                   *(float *)(unaff_ESI + 0x24) * (2.0 - fVar13 * param_5) * fVar13;
              *(float *)(unaff_ESI + 0x28) =
                   *(float *)(unaff_ESI + 0x28) * (2.0 - fVar14 * param_5) * fVar14;
              *(float *)(unaff_ESI + 0x2c) =
                   *(float *)(unaff_ESI + 0x2c) * (2.0 - fVar15 * param_5) * fVar15;
              *(float *)(unaff_ESI + 0x30) = (float)(iVar1 == 1);
              *(float *)(unaff_ESI + 0x34) = (float)(iVar1 == 2);
              *(undefined4 *)(unaff_ESI + 0x38) = 0;
              *(float *)(unaff_ESI + 0x3c) = (float)(iVar1 == 1);
              return 1;
            }
          }
          else {
            if (iVar1 == 3) {
              local_80 = *param_3;
              fStack_7c = param_3[1];
              fStack_78 = param_3[2];
              fStack_74 = param_3[3];
LAB_012039bc:
              local_a0._0_4_ = *param_2;
              local_a0._4_4_ = param_2[1];
              fStack_98 = param_2[2];
              fStack_94 = param_2[3];
            }
            else {
              if (iVar1 == 4) {
                local_80 = *param_4;
                fStack_7c = param_4[1];
                fStack_78 = param_4[2];
                fStack_74 = param_4[3];
                goto LAB_012039bc;
              }
              local_a0._0_4_ = *param_3;
              local_a0._4_4_ = param_3[1];
              fStack_98 = param_3[2];
              fStack_94 = param_3[3];
              local_80 = *param_4;
              fStack_7c = param_4[1];
              fStack_78 = param_4[2];
              fStack_74 = param_4[3];
            }
            local_80 = local_80 - (float)local_a0._0_4_;
            fStack_7c = fStack_7c - (float)local_a0._4_4_;
            fStack_78 = fStack_78 - fStack_98;
            fStack_74 = fStack_74 - fStack_94;
            local_50 = local_80 * local_80 + fStack_7c * fStack_7c + fStack_78 * fStack_78;
            fStack_4c = local_50;
            fStack_48 = local_50;
            fStack_44 = local_50;
            iVar2 = FUN_01205a30(&local_110,&local_90,&local_e0,(float *)local_a0,&local_80,local_50
                                 ,param_5,0,0);
            if (iVar2 < 0) {
              return 0;
            }
            local_100 = local_e0 * local_80 + fStack_dc * fStack_7c + fStack_d8 * fStack_78;
            auVar25 = ZEXT416((uint)local_110);
            if (local_100 <= DAT_0171e520) {
LAB_01203b38:
              local_114 = local_100 * -1.0;
              fVar9 = (float)local_a0._0_4_;
              fVar13 = (float)local_a0._4_4_;
              fVar14 = fStack_98;
              fVar15 = fStack_94;
              if (DAT_0171e520 < local_114) {
                local_118 = (local_90 - (float)local_a0._0_4_) * local_80 +
                            (fStack_8c - (float)local_a0._4_4_) * fStack_7c +
                            (fStack_88 - fStack_98) * fStack_78;
                local_60._4_4_ = local_118;
                local_60._0_4_ = local_118;
                local_60._8_4_ = local_118;
                local_60._12_4_ = local_118;
                if ((0.0 < local_118) &&
                   ((iVar2 == 0 || (local_118 * fStack_10c <= local_110 * local_114)))) {
                  iVar1 = (iVar1 + -3) / 2;
                  auVar25 = ZEXT416((uint)local_118);
                  local_110 = local_118;
                  fStack_10c = local_114;
                  goto LAB_01203bd5;
                }
              }
              if (iVar2 == 0) {
                return 0;
              }
            }
            else {
              fVar9 = (float)local_a0._0_4_ + local_80;
              fVar13 = (float)local_a0._4_4_ + fStack_7c;
              fStack_68 = fStack_98 + fStack_78;
              fStack_64 = fStack_94 + fStack_74;
              local_70 = CONCAT44(fVar13,fVar9);
              local_118 = (fVar9 - local_90) * local_80 +
                          (fVar13 - fStack_8c) * fStack_7c + (fStack_68 - fStack_88) * fStack_78;
              local_c0._4_4_ = local_118;
              local_c0._0_4_ = local_118;
              fStack_b8 = local_118;
              fStack_b4 = local_118;
              if ((local_118 <= 0.0) ||
                 ((iVar2 != 0 && (local_100 * local_110 < local_118 * fStack_10c))))
              goto LAB_01203b38;
              iVar1 = iVar1 / 2;
              auVar25 = ZEXT416((uint)local_118);
              fStack_98 = fStack_68;
              local_a0 = (undefined1  [8])local_70;
              fStack_94 = fStack_64;
              fVar14 = fStack_68;
              fVar15 = fStack_64;
              local_114 = local_100;
              local_110 = local_118;
              fStack_10c = local_100;
            }
LAB_01203bd5:
            iVar2 = iVar1;
            fStack_fc = local_100;
            fStack_f8 = local_100;
            fStack_f4 = local_100;
            if (2 < iVar1) {
              fStack_10c = auVar25._0_4_ / fStack_10c;
              local_90 = local_90 + local_e0 * fStack_10c;
              fStack_8c = fStack_8c + fStack_dc * fStack_10c;
              fStack_88 = fStack_88 + fStack_d8 * fStack_10c;
              fStack_84 = fStack_84 + fStack_d4 * fStack_10c;
              fVar16 = local_80 * local_80;
              auVar7._0_4_ = fVar16 + fStack_7c * fStack_7c + fStack_78 * fStack_78;
              auVar7._4_4_ = fStack_7c * fStack_7c + fVar16 + fVar16;
              auVar7._8_4_ = fStack_78 * fStack_78 + fVar16 + fVar16;
              auVar7._12_4_ = fStack_74 * fStack_74 + fVar16 + fVar16;
              *(float *)(unaff_ESI + 0x40) = fStack_10c + *(float *)(unaff_ESI + 0x40);
              auVar20._4_4_ = auVar7._0_4_;
              auVar20._0_4_ = auVar7._0_4_;
              auVar20._8_4_ = auVar7._0_4_;
              auVar20._12_4_ = auVar7._0_4_;
              auVar25 = rcpps(auVar7,auVar20);
              fVar16 = (2.0 - auVar25._0_4_ * auVar7._0_4_) * auVar25._0_4_;
              fVar17 = (2.0 - auVar25._4_4_ * auVar7._0_4_) * auVar25._4_4_;
              fVar18 = (2.0 - auVar25._8_4_ * auVar7._0_4_) * auVar25._8_4_;
              fVar23 = (2.0 - auVar25._12_4_ * auVar7._0_4_) * auVar25._12_4_;
              auVar21._0_4_ = (2.0 - fVar16 * auVar7._0_4_) * fVar16;
              auVar21._4_4_ = (2.0 - fVar17 * auVar7._0_4_) * fVar17;
              auVar21._8_4_ = (2.0 - fVar18 * auVar7._0_4_) * fVar18;
              auVar21._12_4_ = (2.0 - fVar23 * auVar7._0_4_) * fVar23;
              fVar16 = ((local_90 - fVar9) * local_80 +
                       (fStack_8c - fVar13) * fStack_7c + (fStack_88 - fVar14) * fStack_78) *
                       auVar21._0_4_;
              *(float *)(unaff_ESI + 0x20) = local_90 - (fVar9 + local_80 * fVar16);
              *(float *)(unaff_ESI + 0x24) = fStack_8c - (fVar13 + fStack_7c * fVar16);
              *(float *)(unaff_ESI + 0x28) = fStack_88 - (fVar14 + fStack_78 * fVar16);
              *(float *)(unaff_ESI + 0x2c) = fStack_84 - (fVar15 + fStack_74 * fVar16);
              auVar8._4_4_ = param_5;
              auVar8._0_4_ = param_5;
              auVar8._8_4_ = param_5;
              auVar8._12_4_ = param_5;
              auVar25 = rcpps(auVar21,auVar8);
              fVar9 = (2.0 - auVar25._0_4_ * param_5) * auVar25._0_4_;
              fVar13 = (2.0 - auVar25._4_4_ * param_5) * auVar25._4_4_;
              fVar14 = (2.0 - auVar25._8_4_ * param_5) * auVar25._8_4_;
              fVar15 = (2.0 - auVar25._12_4_ * param_5) * auVar25._12_4_;
              *(float *)(unaff_ESI + 0x20) =
                   *(float *)(unaff_ESI + 0x20) * (2.0 - fVar9 * param_5) * fVar9;
              *(float *)(unaff_ESI + 0x24) =
                   *(float *)(unaff_ESI + 0x24) * (2.0 - fVar13 * param_5) * fVar13;
              *(float *)(unaff_ESI + 0x28) =
                   *(float *)(unaff_ESI + 0x28) * (2.0 - fVar14 * param_5) * fVar14;
              *(float *)(unaff_ESI + 0x2c) =
                   *(float *)(unaff_ESI + 0x2c) * (2.0 - fVar15 * param_5) * fVar15;
              *(float *)(unaff_ESI + 0x10) = local_90;
              *(float *)(unaff_ESI + 0x14) = fStack_8c;
              *(float *)(unaff_ESI + 0x18) = fStack_88;
              *(float *)(unaff_ESI + 0x1c) = fStack_84;
              if (iVar1 == 3) {
                *(float *)(unaff_ESI + 0x30) = fVar16;
                *(undefined4 *)(unaff_ESI + 0x34) = 0;
                *(undefined4 *)(unaff_ESI + 0x38) = 0;
                *(float *)(unaff_ESI + 0x3c) = fVar16;
                return 1;
              }
              if (iVar1 == 4) {
                *(undefined4 *)(unaff_ESI + 0x30) = 0;
                *(float *)(unaff_ESI + 0x34) = fVar16;
                *(undefined4 *)(unaff_ESI + 0x38) = 0;
                *(undefined4 *)(unaff_ESI + 0x3c) = 0;
                return 1;
              }
              *(float *)(unaff_ESI + 0x30) = 1.0 - fVar16;
              *(float *)(unaff_ESI + 0x34) = fVar16;
              *(undefined4 *)(unaff_ESI + 0x38) = 0;
              *(float *)(unaff_ESI + 0x3c) = 1.0 - fVar16;
              return 1;
            }
          }
          fVar13 = auVar25._0_4_ / fStack_10c;
          *(float *)(unaff_ESI + 0x40) =
               (1.0 - *(float *)(unaff_ESI + 0x40)) * fVar13 + *(float *)(unaff_ESI + 0x40);
          local_90 = local_90 + local_e0 * fVar13;
          fStack_8c = fStack_8c + fStack_dc * fVar13;
          fStack_88 = fStack_88 + fStack_d8 * fVar13;
          fStack_84 = fStack_84 + fStack_d4 * fVar13;
          fVar9 = 1.0 - fVar13;
          local_e0 = local_e0 * fVar9;
          fStack_dc = fStack_dc * fVar9;
          fStack_d8 = fStack_d8 * fVar9;
          fStack_d4 = fStack_d4 * fVar9;
          if (1.0 < fVar13) {
            return 0;
          }
          iVar1 = iVar2;
          if (local_c4 == 0) {
            return 1;
          }
        } while( true );
      }
    }
  }
  return 0;
#endif

// FUN_01203ee0 @ 0x01203ee0 (SporeApp(V2).c:2250472) [ci_lift, frame]
int FUN_01203ee0_ghidra(void *this, float *param_1, float *param_2, float *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int iVar2;
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  TriangleVolume_GetWorldVertices(this,local_30,local_40,local_50,param_3);
  *param_4 = this;
  if (*(float *)((int)this + 0x50) == 0.0) {
    local_20 = *param_2 - *param_1;
    fStack_1c = param_2[1] - param_1[1];
    fStack_18 = param_2[2] - param_1[2];
    fStack_14 = param_2[3] - param_1[3];
    iVar1 = FUN_01201a20((int)param_4,param_1,&local_20,local_30,local_40,local_50);
    iVar2 = 0;
    if (iVar1 != 0) {
      rw_collision_TriangleVolume_GetNormal(this,(float *)(param_4 + 8),param_3);
      return iVar1;
    }
  }
  else {
    rw_collision_TriangleVolume_GetNormal(this,(float *)(param_4 + 8),param_3);
    local_20 = *param_2 - *param_1;
    fStack_1c = param_2[1] - param_1[1];
    fStack_18 = param_2[2] - param_1[2];
    fStack_14 = param_2[3] - param_1[3];
    iVar2 = FUN_01203110(param_1,&local_20,local_30,local_40,local_50,*(float *)((int)this + 0x50));
  }
  return iVar2;
}
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// m01204180 @ 0x01204180 (SporeApp(V2).c:2250625)
undefined4 m01204180(undefined4 *param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  
  if ((void *)*param_1 != (void *)0x0) {
    uVar1 = rw_collision_VolumeBBoxQuery_VolumeBBoxQuery((void *)*param_1,param_2,param_3,param_3);
    return uVar1;
  }
  return 0;
}

// rw_collision_KDTree_LineQuery_GetNext @ 0x01204380 (SporeApp(V2).c:2250705)
undefined4 rw_collision_KDTree_LineQuery_GetNext(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x254);
  do {
    if (iVar1 != 0) {
      *param_1 = *(undefined4 *)((int)this + 600);
      *(int *)((int)this + 0x254) = *(int *)((int)this + 0x254) + -1;
      *(int *)((int)this + 600) = *(int *)((int)this + 600) + 1;
      return 1;
    }
    while( true ) {
      if (*(int *)((int)this + 0x250) == 0) {
        return 0;
      }
      if (*(int *)((*(int *)((int)this + 0x250) + 4) * 0x10 + (int)this) != -1) break;
      rw_collision_KDTree_LineQuery_ProcessBranchNode(this);
    }
    iVar1 = *(int *)((int)this + 0x250);
    iVar2 = iVar1 + -1;
    *(int *)((int)this + 0x250) = iVar2;
    iVar1 = *(int *)((iVar1 + 4) * 0x10 + (int)this);
    *(int *)((int)this + 0x254) = iVar1;
    *(undefined4 *)((int)this + 600) = *(undefined4 *)(iVar2 * 0x10 + 0x54 + (int)this);
  } while( true );
}

// Tree_m012045a0 @ 0x012045a0 (SporeApp(V2).c:2250817)
undefined4 Tree_m012045a0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xb4);
  while( true ) {
    if (iVar1 != 0) {
      *param_1 = *(undefined4 *)((int)this + 0xb8);
      *(int *)((int)this + 0xb4) = *(int *)((int)this + 0xb4) + -1;
      *(int *)((int)this + 0xb8) = *(int *)((int)this + 0xb8) + 1;
      return 1;
    }
    if (*(int *)((int)this + 0xb0) == 0) break;
    rw_collision_KDTree_BBoxQuery_ProcessBranchNode(this);
    iVar1 = *(int *)((int)this + 0xb4);
  }
  return 0;
}

// FUN_01204680 @ 0x01204680 (SporeApp(V2).c:2250876)
void FUN_01204680(void *this, int param_1, int param_2, undefined4 param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 0x20) = param_3;
  uVar1 = param_2 + 1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(int *)((int)this + 0x28) = param_2;
  if (uVar1 != 0) {
    iVar2 = 0;
    do {
      uVar1 = uVar1 >> 1;
      iVar2 = iVar2 + 1;
    } while (uVar1 != 0);
    *(int *)((int)this + 0x24) = iVar2;
  }
  uVar1 = param_4 + 0xf + (int)this & 0xfffffff0;
  *(int *)((int)this + 0x30) = param_1;
  *(uint *)((int)this + 0x38) = uVar1;
  iVar2 = uVar1 + param_1 * 0x10;
  *(int *)((int)this + 0x34) = iVar2;
  iVar2 = iVar2 + param_2 * 0x10;
  *(int *)((int)this + 0x40) = iVar2;
  *(uint *)((int)this + 0x3c) = iVar2 + 0xf + (param_2 + 7U >> 3) * 4 & 0xfffffff0;
  return;
}

// FUN_01204890 @ 0x01204890
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar22 = maxps(auVar21,auVar11); */
void FUN_01204890_ghidra(void *this, float *param_1, float *param_2, float *param_3, float *param_4)
{
  ghidra_unimplemented("FUN_01204890_ghidra");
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
  float fVar15;
  float fVar16;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar17;
  float fVar18;
  undefined1 auVar19 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar20 [16];
  
  fVar6 = *param_1;
  fVar7 = param_1[1];
  fVar8 = param_1[2];
  fVar9 = param_1[3];
  fVar24 = 1.0;
  auVar11._0_4_ = param_4[4] - fVar6;
  auVar11._4_4_ = param_4[5] - fVar7;
  auVar11._8_4_ = param_4[6] - fVar8;
  auVar11._12_4_ = param_4[7] - fVar9;
  auVar21._0_4_ = auVar11._0_4_ * -1.0;
  auVar21._4_4_ = auVar11._4_4_ * -1.0;
  auVar21._8_4_ = auVar11._8_4_ * -1.0;
  auVar21._12_4_ = auVar11._12_4_ * -1.0;
  auVar22 = maxps(auVar21,auVar11);
  auVar12._0_4_ = (*param_4 - fVar6) * -1.0;
  auVar12._4_4_ = (param_4[1] - fVar7) * -1.0;
  auVar12._8_4_ = (param_4[2] - fVar8) * -1.0;
  auVar12._12_4_ = (param_4[3] - fVar9) * -1.0;
  auVar13._4_4_ = param_4[1] - fVar7;
  auVar13._0_4_ = *param_4 - fVar6;
  auVar13._8_4_ = param_4[2] - fVar8;
  auVar13._12_4_ = param_4[3] - fVar9;
  auVar13 = maxps(auVar12,auVar13);
  auVar13 = maxps(auVar13,auVar22);
  auVar14._0_4_ = (*param_2 - fVar6) * 0.5;
  auVar14._4_4_ = (param_2[1] - fVar7) * 0.5;
  auVar14._8_4_ = (param_2[2] - fVar8) * 0.5;
  auVar14._12_4_ = (param_2[3] - fVar9) * 0.5;
  auVar23._0_4_ = auVar13._0_4_ * 1e-06;
  auVar23._4_4_ = auVar13._4_4_ * 1e-06;
  auVar23._8_4_ = auVar13._8_4_ * 1e-06;
  auVar23._12_4_ = auVar13._12_4_ * 1e-06;
  auVar22._0_4_ = auVar14._0_4_ * -1.0;
  auVar22._4_4_ = auVar14._4_4_ * -1.0;
  auVar22._8_4_ = auVar14._8_4_ * -1.0;
  auVar22._12_4_ = auVar14._12_4_ * -1.0;
  auVar13 = maxps(auVar22,auVar14);
  if (auVar14._8_4_ < 0.0) {
    fVar24 = -1.0;
  }
  auVar19 = ZEXT812(0x3f800000);
  if (auVar14._4_4_ < 0.0) {
    auVar19 = ZEXT812(0xbf800000);
  }
  auVar20._12_4_ = 0;
  auVar20._0_12_ = auVar19;
  fVar18 = 1.0;
  if (auVar14._0_4_ < 0.0) {
    fVar18 = -1.0;
  }
  auVar22 = maxps(auVar13,auVar23);
  fVar10 = auVar22._0_4_ - auVar13._0_4_;
  fVar15 = auVar22._4_4_ - auVar13._4_4_;
  fVar16 = auVar22._8_4_ - auVar13._8_4_;
  fVar17 = auVar22._12_4_ - auVar13._12_4_;
  fVar4 = fVar18 * fVar10;
  fVar5 = auVar19._0_4_ * fVar15;
  fVar24 = fVar24 * fVar16;
  fVar18 = fVar18 * fVar17;
  fVar6 = fVar6 - fVar4;
  fVar7 = fVar7 - fVar5;
  fVar8 = fVar8 - fVar24;
  fVar9 = fVar9 - fVar18;
  *(float *)this = fVar6;
  *(float *)((int)this + 4) = fVar7;
  *(float *)((int)this + 8) = fVar8;
  *(float *)((int)this + 0xc) = fVar9;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  *(float *)((int)this + 0x10) = (*param_2 + fVar4) - fVar6;
  *(float *)((int)this + 0x14) = (fVar1 + fVar5) - fVar7;
  *(float *)((int)this + 0x18) = (fVar2 + fVar24) - fVar8;
  *(float *)((int)this + 0x1c) = (fVar3 + fVar18) - fVar9;
  auVar13 = *(undefined1 (*) [16])((int)this + 0x10);
  auVar22 = rcpps(auVar20,auVar13);
  fVar6 = (2.0 - auVar22._0_4_ * auVar13._0_4_) * auVar22._0_4_;
  fVar7 = (2.0 - auVar22._4_4_ * auVar13._4_4_) * auVar22._4_4_;
  fVar8 = (2.0 - auVar22._8_4_ * auVar13._8_4_) * auVar22._8_4_;
  fVar9 = (2.0 - auVar22._12_4_ * auVar13._12_4_) * auVar22._12_4_;
  *(float *)((int)this + 0x20) = (2.0 - fVar6 * auVar13._0_4_) * fVar6;
  *(float *)((int)this + 0x24) = (2.0 - fVar7 * auVar13._4_4_) * fVar7;
  *(float *)((int)this + 0x28) = (2.0 - fVar8 * auVar13._8_4_) * fVar8;
  *(float *)((int)this + 0x2c) = (2.0 - fVar9 * auVar13._12_4_) * fVar9;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  fVar8 = param_3[3];
  *(float *)((int)this + 0x30) = *param_3 + fVar10;
  *(float *)((int)this + 0x34) = fVar6 + fVar15;
  *(float *)((int)this + 0x38) = fVar7 + fVar16;
  *(float *)((int)this + 0x3c) = fVar8 + fVar17;
  return;
#endif

// FUN_012049e0 @ 0x012049e0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar4 = *param_2; */
void * FUN_012049e0(void *this, undefined1 (*param_1) [16], undefined1 (*param_2) [16], float *param_3)
{
  ghidra_unimplemented("FUN_012049e0");
  return (void *)0;
}
#if 0
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  auVar4 = *param_2;
  auVar2 = *param_1;
  auVar1._0_4_ = auVar2._0_4_ * -1.0;
  auVar1._4_4_ = auVar2._4_4_ * -1.0;
  auVar1._8_4_ = auVar2._8_4_ * -1.0;
  auVar1._12_4_ = auVar2._12_4_ * -1.0;
  auVar3._0_4_ = auVar4._0_4_ * -1.0;
  auVar3._4_4_ = auVar4._4_4_ * -1.0;
  auVar3._8_4_ = auVar4._8_4_ * -1.0;
  auVar3._12_4_ = auVar4._12_4_ * -1.0;
  auVar2 = maxps(auVar1,auVar2);
  auVar4 = maxps(auVar3,auVar4);
  auVar4 = maxps(auVar2,auVar4);
  local_20 = auVar4._0_4_ * 1e-06;
  fStack_1c = auVar4._4_4_ * 1e-06;
  fStack_18 = auVar4._8_4_ * 1e-06;
  fStack_14 = auVar4._12_4_ * 1e-06;
  FUN_01204890(this,(float *)param_1,(float *)param_2,&local_20,param_3);
  return this;
#endif

// FUN_01204a50 @ 0x01204a50
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar6 = minps(auVar6,auVar4); */
undefined4 FUN_01204a50_ghidra(void *this, float *param_1, float *param_2, float *param_3)
{
  ghidra_unimplemented("FUN_01204a50_ghidra");
  return (undefined4)0;
}
#if 0
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  float fVar7;
  float fVar8;
  undefined1 auVar6 [16];
  float local_40;
  float fStack_38;
  float fStack_2c;
  float local_20;
  float fStack_18;
  
  auVar3._0_8_ = CONCAT44(*(float *)((int)this + 0x24) *
                          ((param_3[1] - *(float *)((int)this + 0x34)) - *(float *)((int)this + 4)),
                          *(float *)((int)this + 0x20) *
                          ((*param_3 - *(float *)((int)this + 0x30)) - *(float *)this));
  auVar3._8_4_ = *(float *)((int)this + 0x28) *
                 ((param_3[2] - *(float *)((int)this + 0x38)) - *(float *)((int)this + 8));
  auVar3._12_4_ =
       *(float *)((int)this + 0x2c) *
       ((param_3[3] - *(float *)((int)this + 0x3c)) - *(float *)((int)this + 0xc));
  uVar5 = CONCAT44(*(float *)((int)this + 0x24) *
                   ((param_3[5] + *(float *)((int)this + 0x34)) - *(float *)((int)this + 4)),
                   *(float *)((int)this + 0x20) *
                   ((param_3[4] + *(float *)((int)this + 0x30)) - *(float *)this));
  fVar7 = *(float *)((int)this + 0x28) *
          ((param_3[6] + *(float *)((int)this + 0x38)) - *(float *)((int)this + 8));
  fVar8 = *(float *)((int)this + 0x2c) *
          ((param_3[7] + *(float *)((int)this + 0x3c)) - *(float *)((int)this + 0xc));
  auVar6._8_4_ = auVar3._8_4_;
  auVar6._0_8_ = auVar3._0_8_;
  auVar6._12_4_ = auVar3._12_4_;
  auVar4._8_4_ = fVar7;
  auVar4._0_8_ = uVar5;
  auVar4._12_4_ = fVar8;
  auVar6 = minps(auVar6,auVar4);
  auVar1._8_4_ = fVar7;
  auVar1._0_8_ = uVar5;
  auVar1._12_4_ = fVar8;
  auVar4 = maxps(auVar3,auVar1);
  fStack_2c = auVar6._4_4_;
  local_40 = auVar6._0_4_;
  uVar2 = (int)(local_40 - fStack_2c) >> 0x1f;
  fStack_18 = auVar6._8_4_;
  fVar7 = (float)(~uVar2 & (uint)local_40 | (uint)fStack_2c & uVar2);
  uVar2 = (int)(fVar7 - fStack_18) >> 0x1f;
  fVar7 = (float)(~uVar2 & (uint)fVar7 | (uint)fStack_18 & uVar2);
  uVar2 = (int)(*param_1 - fVar7) >> 0x1f;
  fStack_2c = auVar4._4_4_;
  local_20 = auVar4._0_4_;
  *param_1 = (float)(~uVar2 & (uint)*param_1 | (uint)fVar7 & uVar2);
  uVar2 = (int)(local_20 - fStack_2c) >> 0x1f;
  fStack_38 = auVar4._8_4_;
  fVar7 = (float)(~uVar2 & (uint)fStack_2c | (uint)local_20 & uVar2);
  uVar2 = (int)(fVar7 - fStack_38) >> 0x1f;
  fVar7 = (float)(~uVar2 & (uint)fStack_38 | (uint)fVar7 & uVar2);
  uVar2 = (int)(*param_2 - fVar7) >> 0x1f;
  *param_2 = (float)(~uVar2 & (uint)fVar7 | (uint)*param_2 & uVar2);
  if (*param_1 <= *param_2 && *param_2 != *param_1) {
    return 1;
  }
  return 0;
#endif

// FUN_01204c60 @ 0x01204c60 (SporeApp(V2).c:2251277)
int * FUN_01204c60(void *this, int param_1, undefined1 (*param_2) [16], undefined1 (*param_3) [16])
{
  int iVar1;
  
  *(int *)this = param_1;
  FUN_012049e0((void *)((int)this + 0x10),param_2,param_3,(float *)(param_1 + 0x10));
  *(float *)((int)this + 0x58) = 0.0;
  *(float *)((int)this + 0x5c) = 1.0;
  *(undefined4 *)((int)this + 0x254) = 0;
  *(undefined4 *)((int)this + 600) = 0;
  iVar1 = FUN_01204a50((void *)((int)this + 0x10),(float *)((int)this + 0x58),
                       (float *)((int)this + 0x5c),(float *)(*(int *)this + 0x10));
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      *(undefined4 *)((int)this + 0x54) = 0;
      *(undefined4 *)((int)this + 0x50) = 0xffffffff;
      *(undefined4 *)((int)this + 0x250) = 1;
      return this;
    }
    *(undefined4 *)((int)this + 0x254) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)((int)this + 600) = 0;
  }
  *(undefined4 *)((int)this + 0x250) = 0;
  return this;
}

// FUN_01204d00 @ 0x01204d00 (SporeApp(V2).c:2251307) [frame]
undefined4 FUN_01204d00(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0xd0);
  float *pfVar1;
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
  int iVar17;
  undefined4 *puVar18;
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(void *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  local_60 = *param_2;
  local_50 = param_2[1];
  local_40 = param_2[2];
  fStack_5c = param_2[4];
  fStack_4c = param_2[5];
  fStack_3c = param_2[6];
  fStack_58 = param_2[8];
  fStack_48 = param_2[9];
  fStack_38 = param_2[10];
  local_c0 = param_2[0xc];
  fVar2 = param_2[0xd];
  fVar3 = param_2[0xe];
  local_30 = 0.0 - (local_c0 * local_60 + fVar2 * local_50 + fVar3 * local_40);
  fStack_7c = 0.0 - (local_c0 * fStack_5c + fVar2 * fStack_4c + fVar3 * fStack_3c);
  fStack_78 = 0.0 - (local_c0 * fStack_58 + fVar2 * fStack_48 + fVar3 * fStack_38);
  local_d0 = (int *)param_1[0x3e];
  fVar2 = (float)param_1[10];
  fVar3 = (float)param_1[9];
  fVar4 = (float)param_1[8];
  fVar5 = (float)param_1[0xe];
  fVar6 = (float)param_1[0xd];
  fVar7 = (float)param_1[0xc];
  local_a0 = local_60 * fVar7 + local_50 * fVar6 + local_40 * fVar5 + local_30;
  fStack_9c = fStack_5c * fVar7 + fStack_4c * fVar6 + fStack_3c * fVar5 + fStack_7c;
  fStack_98 = fStack_58 * fVar7 + fStack_48 * fVar6 + fStack_38 * fVar5 + fStack_78;
  fStack_94 = fStack_58 * fVar7 + fStack_58 * fVar6 + fStack_58 * fVar5 + fStack_24;
  local_80 = local_60 * fVar4 + local_50 * fVar3 + local_40 * fVar2 + local_30;
  fStack_7c = fStack_5c * fVar4 + fStack_4c * fVar3 + fStack_3c * fVar2 + fStack_7c;
  fStack_78 = fStack_58 * fVar4 + fStack_48 * fVar3 + fStack_38 * fVar2 + fStack_78;
  fStack_74 = fStack_58 * fVar4 + fStack_58 * fVar3 + fStack_58 * fVar2 + fStack_24;
  local_20 = local_a0 - local_80;
  fStack_1c = fStack_9c - fStack_7c;
  fStack_18 = fStack_98 - fStack_78;
  fStack_14 = fStack_94 - fStack_74;
  local_c8 = this;
  fStack_bc = local_c0;
  fStack_b8 = local_c0;
  fStack_b4 = local_c0;
  fStack_54 = fStack_58;
  fStack_44 = fStack_58;
  fStack_34 = fStack_58;
  if (local_d0 == (int *)0x0) {
    if ((void *)param_1[0x3d] == (void *)0x0) {
      local_d0 = (int *)0x0;
    }
    else {
      local_d0 = FUN_01204c60((void *)param_1[0x3d],*(int *)((int)this + 0x3c),
                              (undefined1 (*) [16])&local_80,(undefined1 (*) [16])&local_a0);
    }
    param_1[0x3e] = (int)local_d0;
  }
  if (param_1[0x40] != 0) {
    rw_collision_KDTree_LineQuery_ClipEnd(local_d0,(float)param_1[0x3f]);
  }
  while (((uint)param_1[5] < (uint)param_1[6] && ((uint)param_1[0x3a] < (uint)param_1[0x3b]))) {
    iVar17 = rw_collision_KDTree_LineQuery_GetNext(local_d0,&local_cc);
    if (iVar17 == 0) {
      return 1;
    }
    puVar18 = (undefined4 *)(param_1[5] * 0xd0 + param_1[4]);
    iVar17 = *(int *)((int)local_c8 + 0x38);
    local_a8 = (int *)(local_cc * 0x10 + *(int *)((int)local_c8 + 0x34));
    pfVar1 = (float *)(*local_a8 * 0x10 + iVar17);
    local_a0 = *pfVar1;
    fStack_9c = pfVar1[1];
    fStack_98 = pfVar1[2];
    fStack_94 = pfVar1[3];
    pfVar1 = (float *)(local_a8[1] * 0x10 + iVar17);
    local_70 = *pfVar1;
    fStack_6c = pfVar1[1];
    fStack_68 = pfVar1[2];
    fStack_64 = pfVar1[3];
    pfVar1 = (float *)(local_a8[2] * 0x10 + iVar17);
    local_90 = *pfVar1;
    fStack_8c = pfVar1[1];
    fStack_88 = pfVar1[2];
    fStack_84 = pfVar1[3];
    iVar17 = FUN_01201a20((int)puVar18,&local_80,&local_20,&local_a0,&local_70,&local_90);
    if (iVar17 != 0) {
      param_1[5] = param_1[5] + 1;
      local_c0 = (float)(param_1[0x3a] * 0x60 + param_1[0x39]);
      param_1[0x3a] = param_1[0x3a] + 1;
      fStack_bc = 0.0;
      fStack_b8 = 0.0;
      fStack_b4 = 0.0;
      local_c4 = FUN_01202260(&local_c0,&local_a0,&local_70,&local_90);
      local_c4[0x15] = local_a8[3];
      local_c4[0x16] = local_a8[3];
      local_c4[0x11] =
           *(uint *)(*(int *)((int)local_c8 + 0x40) + (local_cc >> 3) * 4) >>
           (sbyte)((local_cc & 7) << 2) & 0xf;
      if ((param_1[0x40] != 0) &&
         ((float)puVar18[0x10] <= (float)param_1[0x3f] &&
          (float)param_1[0x3f] != (float)puVar18[0x10])) {
        local_a4 = (float)puVar18[0x10];
        param_1[0x3f] = (int)local_a4;
        rw_collision_KDTree_LineQuery_ClipEnd(local_d0,local_a4);
      }
      *puVar18 = *(undefined4 *)(*param_1 + -4 + param_1[3] * 4);
      puVar18[0x14] = local_c4;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = param_2[3];
      puVar18[0x18] = *param_2;
      puVar18[0x19] = fVar2;
      puVar18[0x1a] = fVar3;
      puVar18[0x1b] = fVar4;
      fVar2 = param_2[5];
      fVar3 = param_2[6];
      fVar4 = param_2[7];
      puVar18[0x1c] = param_2[4];
      puVar18[0x1d] = fVar2;
      puVar18[0x1e] = fVar3;
      puVar18[0x1f] = fVar4;
      fVar2 = param_2[9];
      fVar3 = param_2[10];
      fVar4 = param_2[0xb];
      puVar18[0x20] = param_2[8];
      puVar18[0x21] = fVar2;
      puVar18[0x22] = fVar3;
      puVar18[0x23] = fVar4;
      fVar2 = param_2[0xd];
      fVar3 = param_2[0xe];
      fVar4 = param_2[0xf];
      puVar18[0x24] = param_2[0xc];
      puVar18[0x25] = fVar2;
      puVar18[0x26] = fVar3;
      puVar18[0x27] = fVar4;
      puVar18[0x15] = puVar18 + 0x18;
      fVar2 = (float)puVar18[6];
      fVar5 = param_2[9];
      fVar6 = param_2[10];
      fVar7 = param_2[0xb];
      fVar8 = param_2[5];
      fVar9 = param_2[6];
      fVar10 = param_2[7];
      fVar11 = param_2[1];
      fVar12 = param_2[2];
      fVar13 = param_2[3];
      fVar14 = param_2[0xd];
      fVar15 = param_2[0xe];
      fVar16 = param_2[0xf];
      fVar3 = (float)puVar18[5];
      fVar4 = (float)puVar18[4];
      puVar18[4] = *param_2 * fVar4 + param_2[4] * fVar3 + param_2[8] * fVar2 + param_2[0xc];
      puVar18[5] = fVar11 * fVar4 + fVar8 * fVar3 + fVar5 * fVar2 + fVar14;
      puVar18[6] = fVar12 * fVar4 + fVar9 * fVar3 + fVar6 * fVar2 + fVar15;
      puVar18[7] = fVar13 * fVar4 + fVar10 * fVar3 + fVar7 * fVar2 + fVar16;
      rw_collision_TriangleVolume_GetNormal(local_c4,(float *)(puVar18 + 8),(float *)0x0);
      fVar2 = (float)puVar18[10];
      fVar5 = param_2[9];
      fVar6 = param_2[10];
      fVar7 = param_2[0xb];
      fVar8 = param_2[5];
      fVar9 = param_2[6];
      fVar10 = param_2[7];
      fVar11 = param_2[1];
      fVar12 = param_2[2];
      fVar13 = param_2[3];
      fVar3 = (float)puVar18[9];
      fVar4 = (float)puVar18[8];
      puVar18[8] = *param_2 * fVar4 + param_2[4] * fVar3 + param_2[8] * fVar2;
      puVar18[9] = fVar11 * fVar4 + fVar8 * fVar3 + fVar5 * fVar2;
      puVar18[10] = fVar12 * fVar4 + fVar9 * fVar3 + fVar6 * fVar2;
      puVar18[0xb] = fVar13 * fVar4 + fVar10 * fVar3 + fVar7 * fVar2;
      puVar18[0x30] = local_cc + 1 << (*(byte *)(param_1 + 0x42) & 0x1f) | param_1[0x41];
      *(char *)(puVar18 + 0x31) = *(char *)((int)local_c8 + 0x24) + (char)param_1[0x42];
    }
  }
  return 0;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_012051f0 @ 0x012051f0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ local_90 = *pauVar24; */
undefined4 FUN_012051f0_ghidra(void *this, void *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_012051f0_ghidra");
  return (undefined4)0;
}
#if 0
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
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
  uint uVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  undefined4 *puVar26;
  int *piVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  void *local_e8;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  uint local_c4;
  float local_c0 [12];
  undefined1 local_90 [8];
  float fStack_88;
  float fStack_84;
  undefined1 local_80 [8];
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float local_50 [19];
  
  local_e8 = *(void **)((int)param_1 + 0xe8);
  if (local_e8 == (void *)0x0) {
    if (param_2 == (float *)0x0) {
      piVar27 = (int *)((int)param_1 + 0x10);
    }
    else {
      local_50[0] = *param_2;
      local_50[4] = param_2[1];
      local_70 = param_2[2];
      local_50[1] = param_2[4];
      local_50[5] = param_2[5];
      fStack_6c = param_2[6];
      fStack_64 = param_2[8];
      local_50[6] = param_2[9];
      fStack_68 = param_2[10];
      local_e0 = param_2[0xc];
      fVar7 = param_2[0xd];
      fVar8 = param_2[0xe];
      local_60 = 0.0 - (local_e0 * local_50[0] + fVar7 * local_50[4] + fVar8 * local_70);
      fStack_5c = 0.0 - (local_e0 * local_50[1] + fVar7 * local_50[5] + fVar8 * fStack_6c);
      fStack_58 = 0.0 - (local_e0 * fStack_64 + fVar7 * local_50[6] + fVar8 * fStack_68);
      local_90._4_4_ = local_50[1];
      local_90._0_4_ = local_50[0];
      fStack_88 = fStack_64;
      fStack_84 = fStack_64;
      local_80._4_4_ = local_50[5];
      local_80._0_4_ = local_50[4];
      fStack_78 = local_50[6];
      fStack_74 = fStack_64;
      fStack_dc = local_e0;
      fStack_d8 = local_e0;
      fStack_d4 = local_e0;
      local_50[2] = fStack_64;
      local_50[3] = fStack_64;
      local_50[7] = fStack_64;
      local_50[8] = local_70;
      local_50[9] = fStack_6c;
      local_50[10] = fStack_68;
      local_50[0xb] = fStack_64;
      local_50[0xc] = local_60;
      pauVar24 = (undefined1 (*) [16])
                 rw_collision_AABBoxMemoryDumpPolicy_Transform((void *)((int)param_1 + 0x10),local_c0,(undefined1 (*) [16])local_90);
      _local_90 = *pauVar24;
      _local_80 = pauVar24[1];
      piVar27 = (int *)local_90;
    }
    if (*(void **)((int)param_1 + 0xe4) == (void *)0x0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)rw_collision_KDTree_BBoxQuery_BBoxQuery(*(void **)((int)param_1 + 0xe4),*(int *)((int)this + 0x3c),
                                      piVar27);
    }
    *(void **)((int)param_1 + 0xe8) = local_e8;
  }
  *(undefined4 *)((int)param_1 + 0xd8) = 0;
  *(undefined4 *)((int)param_1 + 0xcc) = 0;
  while ((*(uint *)((int)param_1 + 0xd8) < *(uint *)((int)param_1 + 0xdc) &&
         (*(uint *)((int)param_1 + 0xcc) < *(uint *)((int)param_1 + 0xd0)))) {
    iVar25 = Tree_m012045a0(local_e8,&local_c4);
    uVar23 = local_c4;
    if (iVar25 == 0) {
      return 1;
    }
    iVar25 = *(int *)((int)this + 0x38);
    piVar27 = (int *)(local_c4 * 0x10 + *(int *)((int)this + 0x34));
    pfVar1 = (float *)(*piVar27 * 0x10 + iVar25);
    local_c0[0] = *pfVar1;
    local_c0[1] = pfVar1[1];
    local_c0[2] = pfVar1[2];
    local_c0[3] = pfVar1[3];
    puVar26 = (undefined4 *)(piVar27[1] * 0x10 + iVar25);
    local_c0[4] = (float)*puVar26;
    local_c0[5] = (float)puVar26[1];
    local_c0[6] = (float)puVar26[2];
    local_c0[7] = (float)puVar26[3];
    puVar26 = (undefined4 *)(piVar27[2] * 0x10 + iVar25);
    local_c0[8] = (float)*puVar26;
    local_c0[9] = (float)puVar26[1];
    local_c0[10] = (float)puVar26[2];
    local_c0[0xb] = (float)puVar26[3];
    if (param_2 == (float *)0x0) {
      pauVar24 = (undefined1 (*) [16])local_c0;
    }
    else {
      fVar7 = param_2[0xc];
      fVar8 = param_2[0xd];
      fVar9 = param_2[0xe];
      fVar10 = param_2[0xf];
      fVar11 = param_2[8];
      fVar12 = param_2[9];
      fVar13 = param_2[10];
      fVar14 = param_2[0xb];
      fVar15 = param_2[4];
      fVar16 = param_2[5];
      fVar17 = param_2[6];
      fVar18 = param_2[7];
      fVar19 = *param_2;
      fVar20 = param_2[1];
      fVar21 = param_2[2];
      fVar22 = param_2[3];
      iVar25 = 0;
      do {
        fVar2 = *(float *)((int)local_c0 + iVar25 + 8);
        fVar3 = *(float *)((int)local_c0 + iVar25 + 4);
        fVar4 = *(float *)((int)local_c0 + iVar25);
        *(float *)((int)local_50 + iVar25) =
             fVar19 * fVar4 + fVar15 * fVar3 + fVar11 * fVar2 + fVar7;
        *(float *)((int)local_50 + iVar25 + 4) =
             fVar20 * fVar4 + fVar16 * fVar3 + fVar12 * fVar2 + fVar8;
        *(float *)((int)local_50 + iVar25 + 8) =
             fVar21 * fVar4 + fVar17 * fVar3 + fVar13 * fVar2 + fVar9;
        *(float *)((int)local_50 + iVar25 + 0xc) =
             fVar22 * fVar4 + fVar18 * fVar3 + fVar14 * fVar2 + fVar10;
        iVar25 = iVar25 + 0x10;
      } while (iVar25 < 0x30);
      pauVar24 = (undefined1 (*) [16])local_50;
    }
    auVar28 = pauVar24[2];
    auVar5 = pauVar24[1];
    auVar6 = *pauVar24;
    local_e0 = (float)(*(int *)((int)param_1 + 0xd8) * 0x60 + *(int *)((int)param_1 + 0xd4));
    fStack_dc = 0.0;
    fStack_d8 = 0.0;
    *(int *)((int)param_1 + 0xd8) = *(int *)((int)param_1 + 0xd8) + 1;
    fStack_d4 = 0.0;
    auVar29 = minps(auVar5,auVar28);
    auVar28 = maxps(auVar5,auVar28);
    _local_90 = minps(auVar6,auVar29);
    _local_80 = maxps(auVar6,auVar28);
    puVar26 = FUN_01202260(&local_e0,local_c0,local_c0 + 4,local_c0 + 8);
    puVar26[0x15] = piVar27[3];
    puVar26[0x16] = piVar27[3];
    puVar26[0x11] =
         *(uint *)(*(int *)((int)this + 0x40) + (uVar23 >> 3) * 4) >> (sbyte)((uVar23 & 7) << 2) &
         0xf;
    FUN_01203fc0(param_1,puVar26,param_2,(undefined4 *)local_90,
                 uVar23 + 1 << (*(byte *)((int)param_1 + 0xf0) & 0x1f) |
                 *(uint *)((int)param_1 + 0xec),
                 *(char *)((int)this + 0x24) + *(byte *)((int)param_1 + 0xf0));
  }
  return 0;
#endif

// FUN_012056a0 @ 0x012056a0 (SporeApp(V2).c:2251766)
void FUN_012056a0(int param_1, int param_2)
{
  int iVar1;
  
  FUN_012070e0(*(int **)(param_1 + 0x3c),param_2);
  iVar1 = param_1 - *(int *)(param_2 + 0x20);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - iVar1;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar1;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - iVar1;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) - iVar1;
  FUN_012070a0(param_1,param_2);
  return;
}

// FUN_012056f0 @ 0x012056f0 (SporeApp(V2).c:2251783) [ci_lift]
void FUN_012056f0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  thunk_FUN_011fb220();
  iVar1 = param_1 - param_2;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + iVar1;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar1;
  piVar2 = (int *)(*(int *)(param_1 + 0x3c) + iVar1);
  *(int **)(param_1 + 0x3c) = piVar2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iVar1;
  FUN_01207110(piVar2,param_2);
  return;
}

// FUN_01205740 @ 0x01205740 (SporeApp(V2).c:2251802)
undefined4 FUN_01205740(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = thunk_FUN_012057f0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_1 - *(int *)(param_2 + 0x7c);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + iVar1;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar1;
  piVar2 = (int *)(*(int *)(param_1 + 0x3c) + iVar1);
  *(int **)(param_1 + 0x3c) = piVar2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iVar1;
  FUN_01207140(piVar2,param_2);
  *(undefined **)(param_1 + 0x20) = &DAT_015d0a7c;
  return 1;
}

// FUN_012057a0 @ 0x012057a0 (SporeApp(V2).c:2251827)
#undef _DAT_0171e598
#undef _DAT_0171e59c
#undef _DAT_0171e5a0
#undef _DAT_0171e5a4
#undef _DAT_0171e5a8
#undef _DAT_0171e5ac
#define _DAT_0171e598 (*(undefined4 *)GIMG(0x171e598))
#define _DAT_0171e59c (*(undefined4 *)GIMG(0x171e59c))
#define _DAT_0171e5a0 (*(undefined4 *)GIMG(0x171e5a0))
#define _DAT_0171e5a4 (*(undefined4 *)GIMG(0x171e5a4))
#define _DAT_0171e5a8 (*(undefined4 *)GIMG(0x171e5a8))
#define _DAT_0171e5ac (*(undefined4 *)GIMG(0x171e5ac))
undefined4 FUN_012057a0(void)
{
  _DAT_0171e598 = 0;
  _DAT_0171e59c = &DAT_015d0abc;
  _DAT_0171e5a0 = &DAT_015d0a98;
  _DAT_0171e5a4 = &DAT_015d0a58;
  _DAT_0171e5a8 = &DAT_015d0b04;
  _DAT_0171e5ac = &DAT_015d0ae0;
  return 1;
}
#undef _DAT_0171e598
#undef _DAT_0171e59c
#undef _DAT_0171e5a0
#undef _DAT_0171e5a4
#undef _DAT_0171e5a8
#undef _DAT_0171e5ac

// FUN_012057f0 @ 0x012057f0 (SporeApp(V2).c:2251841)
undefined4 FUN_012057f0(void)
{
  return 1;
}

// FUN_01205800 @ 0x01205800 (SporeApp(V2).c:2251849)
void FUN_01205800(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x80005);
  *(code **)(iVar1 + 0xc) = FUN_012057f0;
  return;
}

// FUN_01205820 @ 0x01205820 (SporeApp(V2).c:2251861)
void FUN_01205820(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2 * *param_1 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  param_3[1] = fVar1;
  *param_3 = fVar1;
  fVar2 = param_1[0x1c] *
          ABS(param_1[0x10] * *param_2 + param_1[0x11] * param_2[1] + param_1[0x12] * param_2[2]);
  *param_3 = fVar1 - fVar2;
  param_3[1] = fVar1 + fVar2;
  return;
}

// FUN_012058e0 @ 0x012058e0 (SporeApp(V2).c:2251879)
void FUN_012058e0(float *param_1, int param_2, int param_3, float *param_4)
{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if (param_3 != 0) {
    iVar2 = param_2 - (int)param_4;
    do {
      pfVar1 = (float *)(iVar2 + (int)param_4);
      fVar3 = *pfVar1 * *param_1 + pfVar1[1] * param_1[1] + pfVar1[2] * param_1[2];
      param_4[1] = fVar3;
      *param_4 = fVar3;
      pfVar1 = (float *)(iVar2 + (int)param_4);
      fVar4 = ABS(param_1[0x10] * *pfVar1 + param_1[0x11] * pfVar1[1] + param_1[0x12] * pfVar1[2]) *
              param_1[0x1c];
      *param_4 = fVar3 - fVar4;
      param_4[1] = fVar3 + fVar4;
      param_4 = param_4 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

// FUN_012059b0 @ 0x012059b0 (SporeApp(V2).c:2251908) [frame]
void FUN_012059b0(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x70);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  fStack_54 = *(float *)((int)this + 0x44);
  local_60 = *(float *)((int)this + 0x10) * fStack_54;
  fStack_5c = *(float *)((int)this + 0x14) * fStack_54;
  fStack_58 = *(float *)((int)this + 0x18) * fStack_54;
  fStack_54 = *(float *)((int)this + 0x1c) * fStack_54;
  local_70 = *(float *)((int)this + 0x30) - local_60;
  fStack_6c = *(float *)((int)this + 0x34) - fStack_5c;
  fStack_68 = *(float *)((int)this + 0x38) - fStack_58;
  fStack_64 = *(float *)((int)this + 0x3c) - fStack_54;
  local_60 = *(float *)((int)this + 0x30) + local_60;
  fStack_5c = *(float *)((int)this + 0x34) + fStack_5c;
  fStack_58 = *(float *)((int)this + 0x38) + fStack_58;
  fStack_54 = *(float *)((int)this + 0x3c) + fStack_54;
  puVar4 = (undefined4 *)rw_collision_FeatureEdge_FeatureEdge(local_50,&local_60,&local_70);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_3 + 0x10) = *puVar4;
  *(undefined4 *)(param_3 + 0x14) = uVar1;
  *(undefined4 *)(param_3 + 0x18) = uVar2;
  *(undefined4 *)(param_3 + 0x1c) = uVar3;
  uVar1 = puVar4[5];
  uVar2 = puVar4[6];
  uVar3 = puVar4[7];
  *(undefined4 *)(param_3 + 0x20) = puVar4[4];
  *(undefined4 *)(param_3 + 0x24) = uVar1;
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  *(undefined4 *)(param_3 + 0x2c) = uVar3;
  uVar1 = puVar4[9];
  uVar2 = puVar4[10];
  uVar3 = puVar4[0xb];
  *(undefined4 *)(param_3 + 0x30) = puVar4[8];
  *(undefined4 *)(param_3 + 0x34) = uVar1;
  *(undefined4 *)(param_3 + 0x38) = uVar2;
  *(undefined4 *)(param_3 + 0x3c) = uVar3;
  *(undefined4 *)(param_3 + 0x40) = puVar4[0xc];
  *(undefined4 *)(param_3 + 0x130) = 1;
  return;
}
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50

// FUN_01205d10 @ 0x01205d10 (SporeApp(V2).c:2252102) [frame]
void FUN_01205d10(float *param_1, undefined4 param_2, float *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x70);
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  fVar7 = param_1[0x10];
  fVar8 = param_1[0x11];
  fVar9 = param_1[0x12];
  fVar6 = *param_3 * fVar7 + param_3[1] * fVar8 + param_3[2] * fVar9;
  if (ABS(fVar6) < 0.05) {
    fVar6 = param_1[0x1c];
    fStack_54 = param_1[0x13] * fVar6;
    local_70 = *param_1 - fVar7 * fVar6;
    fStack_6c = param_1[1] - fVar8 * fVar6;
    fStack_68 = param_1[2] - fVar9 * fVar6;
    fStack_64 = param_1[3] - fStack_54;
    local_60 = *param_1 + fVar7 * fVar6;
    fStack_5c = param_1[1] + fVar8 * fVar6;
    fStack_58 = param_1[2] + fVar9 * fVar6;
    fStack_54 = param_1[3] + fStack_54;
    puVar5 = (undefined4 *)rw_collision_FeatureEdge_FeatureEdge(local_50,&local_60,&local_70);
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    param_4[4] = *puVar5;
    param_4[5] = uVar2;
    param_4[6] = uVar3;
    param_4[7] = uVar4;
    uVar2 = puVar5[5];
    uVar3 = puVar5[6];
    uVar4 = puVar5[7];
    param_4[8] = puVar5[4];
    param_4[9] = uVar2;
    param_4[10] = uVar3;
    param_4[0xb] = uVar4;
    uVar2 = puVar5[9];
    uVar3 = puVar5[10];
    uVar4 = puVar5[0xb];
    param_4[0xc] = puVar5[8];
    param_4[0xd] = uVar2;
    param_4[0xe] = uVar3;
    param_4[0xf] = uVar4;
    param_4[0x10] = puVar5[0xc];
    param_4[0x4c] = 1;
    *param_4 = 0;
    return;
  }
  fVar1 = param_1[0x1c];
  fVar10 = param_1[0x13] * fVar1;
  if (fVar6 <= 0.0) {
    fVar7 = *param_1 - fVar7 * fVar1;
    fVar8 = param_1[1] - fVar8 * fVar1;
    fVar9 = param_1[2] - fVar9 * fVar1;
    fVar10 = param_1[3] - fVar10;
  }
  else {
    fVar7 = *param_1 + fVar7 * fVar1;
    fVar8 = param_1[1] + fVar8 * fVar1;
    fVar9 = param_1[2] + fVar9 * fVar1;
    fVar10 = param_1[3] + fVar10;
  }
  param_4[0x48] = fVar7;
  param_4[0x49] = fVar8;
  param_4[0x4a] = fVar9;
  param_4[0x4b] = fVar10;
  param_4[0x4c] = 0;
  *param_4 = 0;
  return;
}
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50

// FUN_01205e20 @ 0x01205e20
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ param_1[0x24] = (float)FUN_01205d10; */
undefined4 FUN_01205e20_ghidra(void *this, float *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_01205e20_ghidra");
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
  
  fVar6 = *(float *)((int)this + 0x20);
  fVar7 = *(float *)((int)this + 0x24);
  fVar8 = *(float *)((int)this + 0x28);
  fVar10 = *(float *)((int)this + 0x2c);
  if (param_2 == (float *)0x0) {
    fVar3 = *(float *)((int)this + 0x30);
    fVar9 = *(float *)((int)this + 0x34);
    fVar4 = *(float *)((int)this + 0x38);
    fVar5 = *(float *)((int)this + 0x3c);
  }
  else {
    fVar10 = *(float *)((int)this + 0x24);
    fVar3 = *(float *)((int)this + 0x28);
    fVar7 = param_2[1] * fVar6;
    fVar8 = param_2[2] * fVar6;
    fVar9 = param_2[3] * fVar6;
    fVar5 = *(float *)((int)this + 0x38);
    fVar1 = *(float *)((int)this + 0x34);
    fVar6 = param_2[8] * fVar3 + param_2[4] * fVar10 + *param_2 * fVar6;
    fVar7 = param_2[9] * fVar3 + param_2[5] * fVar10 + fVar7;
    fVar8 = param_2[10] * fVar3 + param_2[6] * fVar10 + fVar8;
    fVar10 = param_2[0xb] * fVar3 + param_2[7] * fVar10 + fVar9;
    fVar2 = *(float *)((int)this + 0x30);
    fVar3 = param_2[0xc] * 1.0 + param_2[8] * fVar5 + param_2[4] * fVar1 + *param_2 * fVar2;
    fVar9 = param_2[0xd] * 1.0 + param_2[9] * fVar5 + param_2[5] * fVar1 + param_2[1] * fVar2;
    fVar4 = param_2[0xe] * 1.0 + param_2[10] * fVar5 + param_2[6] * fVar1 + param_2[2] * fVar2;
    fVar5 = param_2[0xf] * 1.0 + param_2[0xb] * fVar5 + param_2[7] * fVar1 + param_2[3] * fVar2;
  }
  *param_1 = fVar3;
  param_1[1] = fVar9;
  param_1[2] = fVar4;
  param_1[3] = fVar5;
  param_1[0x22] = 0.0;
  param_1[0x23] = 1.4013e-45;
  param_1[0x1f] = *(float *)((int)this + 0x50);
  param_1[0x10] = fVar6;
  param_1[0x11] = fVar7;
  param_1[0x12] = fVar8;
  param_1[0x13] = fVar10;
  param_1[0x1c] = *(float *)((int)this + 0x44);
  param_1[0x20] = (float)this;
  param_1[0x24] = (float)FUN_01205d10;
  param_1[0x25] = (float)FUN_01205820;
  param_1[0x26] = (float)FUN_012058e0;
  param_1[0x27] = (float)FUN_011fb220;
  return 1;
#endif

// FUN_01205f30 @ 0x01205f30
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar10 = rsqrtps(auVar14,auVar9); */
undefined4 FUN_01205f30_ghidra(void *this, float *param_1, float *param_2, float *param_3, undefined4 *param_4)
{
  ghidra_unimplemented("FUN_01205f30_ghidra");
  return (undefined4)0;
}
#if 0
  float *pfVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar17;
  float fVar18;
  undefined1 auVar14 [16];
  float fVar19;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_1e4;
  int local_1b4;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float local_178;
  float local_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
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
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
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
  
  local_140 = 0.0;
  fStack_13c = 0.0;
  fStack_138 = 0.0;
  fStack_134 = 0.0;
  local_120 = 0.0;
  fStack_11c = 0.0;
  fStack_118 = 1.0;
  fStack_114 = 0.0;
  *param_4 = this;
  local_e0 = *(float *)this;
  local_d0 = *(float *)((int)this + 4);
  local_c0 = *(float *)((int)this + 8);
  local_1b4 = 3;
  if (param_3 == (float *)0x0) {
    fStack_dc = *(float *)((int)this + 0x10);
    fStack_cc = *(float *)((int)this + 0x14);
    fStack_bc = *(float *)((int)this + 0x18);
    fStack_d8 = *(float *)((int)this + 0x20);
    fStack_c8 = *(float *)((int)this + 0x24);
    fStack_b8 = *(float *)((int)this + 0x28);
    fVar24 = *(float *)((int)this + 0x30);
    fVar25 = *(float *)((int)this + 0x34);
    fVar26 = *(float *)((int)this + 0x38);
  }
  else {
    fVar24 = *param_3;
    fVar25 = param_3[1];
    fVar26 = param_3[2];
    fVar8 = param_3[3];
    fVar17 = param_3[4];
    fVar18 = param_3[5];
    fVar19 = param_3[6];
    fVar6 = param_3[7];
    fVar23 = param_3[8];
    fVar7 = param_3[9];
    fVar11 = param_3[10];
    fVar12 = param_3[0xb];
    fVar20 = fVar25 * local_e0;
    fVar21 = fVar26 * local_e0;
    fVar22 = fVar8 * local_e0;
    fVar27 = fVar19 * local_d0;
    fVar28 = fVar6 * local_d0;
    fVar2 = *(float *)((int)this + 0x14);
    fVar13 = fVar12 * local_c0;
    fVar3 = *(float *)((int)this + 0x10);
    local_e0 = fVar23 * local_c0 + fVar17 * local_d0 + fVar24 * local_e0;
    local_d0 = fVar7 * local_c0 + fVar18 * local_d0 + fVar20;
    local_c0 = fVar11 * local_c0 + fVar27 + fVar21;
    fStack_44 = fVar13 + fVar28 + fVar22;
    fVar13 = *(float *)((int)this + 0x18);
    fVar20 = *(float *)((int)this + 0x24);
    fStack_dc = fVar23 * fVar13 + fVar17 * fVar2 + fVar24 * fVar3;
    fStack_cc = fVar7 * fVar13 + fVar18 * fVar2 + fVar25 * fVar3;
    fStack_bc = fVar11 * fVar13 + fVar19 * fVar2 + fVar26 * fVar3;
    fStack_34 = fVar12 * fVar13 + fVar6 * fVar2 + fVar8 * fVar3;
    fVar2 = *(float *)((int)this + 0x20);
    fVar3 = *(float *)((int)this + 0x28);
    fStack_d8 = fVar23 * fVar3 + fVar17 * fVar20 + fVar24 * fVar2;
    fStack_c8 = fVar7 * fVar3 + fVar18 * fVar20 + fVar25 * fVar2;
    fStack_b8 = fVar11 * fVar3 + fVar19 * fVar20 + fVar26 * fVar2;
    fStack_24 = fVar12 * fVar3 + fVar6 * fVar20 + fVar8 * fVar2;
    fVar2 = *(float *)((int)this + 0x30);
    fVar3 = *(float *)((int)this + 0x34);
    fVar13 = *(float *)((int)this + 0x38);
    fVar24 = param_3[0xc] * 1.0 + fVar23 * fVar13 + fVar17 * fVar3 + fVar24 * fVar2;
    fVar25 = param_3[0xd] * 1.0 + fVar7 * fVar13 + fVar18 * fVar3 + fVar25 * fVar2;
    fVar26 = param_3[0xe] * 1.0 + fVar11 * fVar13 + fVar19 * fVar3 + fVar26 * fVar2;
    fStack_14 = param_3[0xf] * 1.0 + fVar12 * fVar13 + fVar6 * fVar3 + fVar8 * fVar2;
    local_50 = local_e0;
    fStack_4c = local_d0;
    fStack_48 = local_c0;
    local_40 = fStack_dc;
    fStack_3c = fStack_cc;
    fStack_38 = fStack_bc;
    local_30 = fStack_d8;
    fStack_2c = fStack_c8;
    fStack_28 = fStack_b8;
    local_20 = fVar24;
    fStack_1c = fVar25;
    fStack_18 = fVar26;
  }
  local_b0 = 0.0 - (fVar24 * local_e0 + fVar25 * local_d0 + fVar26 * local_c0);
  fStack_5c = 0.0 - (fVar24 * fStack_dc + fVar25 * fStack_cc + fVar26 * fStack_bc);
  fStack_58 = 0.0 - (fVar24 * fStack_d8 + fVar25 * fStack_c8 + fVar26 * fStack_b8);
  fVar24 = param_1[2];
  fVar25 = param_1[1];
  fVar26 = *param_1;
  fVar8 = param_2[2];
  fVar17 = param_2[1];
  fVar18 = *param_2;
  local_f0 = local_e0 * fVar26 + local_d0 * fVar25 + local_c0 * fVar24 + local_b0;
  fStack_ec = fStack_dc * fVar26 + fStack_cc * fVar25 + fStack_bc * fVar24 + fStack_5c;
  fStack_e8 = fStack_d8 * fVar26 + fStack_c8 * fVar25 + fStack_b8 * fVar24 + fStack_58;
  fStack_e4 = fStack_d8 * fVar26 + fStack_d8 * fVar25 + fStack_d8 * fVar24 + fStack_a4;
  fVar24 = *(float *)((int)this + 0x44);
  local_60 = local_e0 * fVar18 + local_d0 * fVar17 + local_c0 * fVar8 + local_b0;
  fStack_5c = fStack_dc * fVar18 + fStack_cc * fVar17 + fStack_bc * fVar8 + fStack_5c;
  fStack_58 = fStack_d8 * fVar18 + fStack_c8 * fVar17 + fStack_b8 * fVar8 + fStack_58;
  fStack_54 = fStack_d8 * fVar18 + fStack_d8 * fVar17 + fStack_d8 * fVar8 + fStack_a4;
  fVar25 = *(float *)((int)this + 0x50);
  local_150 = local_60 - local_f0;
  fStack_14c = fStack_5c - fStack_ec;
  fStack_148 = fStack_58 - fStack_e8;
  fStack_144 = fStack_54 - fStack_e4;
  if (fStack_e8 <= fVar24) {
    if (0.0 - fVar24 <= fStack_e8) {
      local_1e4 = 0.0;
    }
    else {
      local_1e4 = -1.0;
    }
  }
  else {
    local_1e4 = 1.0;
  }
  fVar26 = 0.0;
  fVar8 = 0.0;
  fVar17 = 1.0;
  fVar18 = 0.0;
  pfVar1 = (float *)(param_4 + 4);
  *pfVar1 = local_f0;
  param_4[5] = fStack_ec;
  param_4[6] = fStack_e8;
  param_4[7] = fStack_e4;
  param_4[0x10] = 0;
  fStack_d4 = fStack_d8;
  fStack_c4 = fStack_d8;
  fStack_b4 = fStack_d8;
  local_90 = local_f0;
  fStack_8c = fStack_ec;
  fStack_88 = fStack_e8;
  fStack_84 = fStack_e4;
  while (fStack_168 = fStack_148, local_1e4 != 0.0) {
    fStack_188 = local_1e4 * fVar24;
    local_160 = 0;
    uStack_15c = 0;
    uStack_154 = 0;
    local_190 = 0.0;
    fStack_18c = 0.0;
    fStack_184 = 0.0;
    local_170 = local_150;
    fStack_16c = fStack_14c;
    fStack_164 = fStack_144;
    fStack_158 = fStack_188;
    iVar5 = FUN_01206cd0(&local_178,pfVar1,&local_150,&local_190,fVar25);
    if ((0 < iVar5) && (local_178 == 0.0)) {
      *pfVar1 = local_90;
      param_4[5] = fStack_8c;
      param_4[6] = fStack_88;
      param_4[7] = fStack_84;
      param_4[8] = *pfVar1 - local_190;
      param_4[9] = (float)param_4[5] - fStack_18c;
      param_4[10] = (float)param_4[6] - fStack_188;
      param_4[0xb] = (float)param_4[7] - fStack_184;
      fVar24 = (float)param_4[8];
      fVar25 = (float)param_4[9];
      fVar26 = (float)param_4[10];
      fVar8 = fVar24 * fVar24;
      auVar14._4_4_ = fVar8;
      auVar14._0_4_ = fVar26 * fVar26;
      auVar14._8_4_ = fVar8;
      auVar14._12_4_ = fVar8;
      auVar9._0_4_ = fVar8 + fVar25 * fVar25 + fVar26 * fVar26;
      auVar9._4_4_ = auVar9._0_4_;
      auVar9._8_4_ = auVar9._0_4_;
      auVar9._12_4_ = auVar9._0_4_;
      auVar10 = rsqrtps(auVar14,auVar9);
      fVar8 = auVar10._0_4_;
      fVar17 = auVar10._4_4_;
      fVar18 = auVar10._8_4_;
      fVar19 = auVar10._12_4_;
      fVar8 = fVar8 + (1.0 - auVar9._0_4_ * fVar8 * fVar8) * fVar8 * 0.5;
      fVar17 = fVar17 + (1.0 - auVar9._0_4_ * fVar17 * fVar17) * fVar17 * 0.5;
      fVar18 = fVar18 + (1.0 - auVar9._0_4_ * fVar18 * fVar18) * fVar18 * 0.5;
      fVar19 = fVar19 + (1.0 - auVar9._0_4_ * fVar19 * fVar19) * fVar19 * 0.5;
      param_4[8] = fVar24 * (fVar8 + (1.0 - auVar9._0_4_ * fVar8 * fVar8) * fVar8 * 0.5);
      param_4[9] = fVar25 * (fVar17 + (1.0 - auVar9._0_4_ * fVar17 * fVar17) * fVar17 * 0.5);
      param_4[10] = fVar26 * (fVar18 + (1.0 - auVar9._0_4_ * fVar18 * fVar18) * fVar18 * 0.5);
      param_4[0xb] = (float)param_4[0xb] *
                     (fVar19 + (1.0 - auVar9._0_4_ * fVar19 * fVar19) * fVar19 * 0.5);
      goto LAB_01206946;
    }
    if (0.0 <= fStack_168 * local_1e4) {
      fVar6 = 0.0;
      fVar23 = 0.0;
LAB_0120642d:
      bVar4 = false;
    }
    else {
      local_70 = *pfVar1;
      uStack_6c = param_4[5];
      fStack_68 = (float)param_4[6];
      uStack_64 = param_4[7];
      fVar6 = (0.0 - fVar24) - (0.0 - fStack_68) * local_1e4;
      fVar23 = 0.0 - fStack_168 * local_1e4;
      if (fVar23 < fVar6) goto LAB_0120642d;
      bVar4 = true;
    }
    if ((0 < iVar5) && ((!bVar4 || (local_178 * fVar23 < local_174 * fVar6)))) {
      local_178 = local_178 / local_174;
      param_4[0x10] = local_178 + (float)param_4[0x10];
      *pfVar1 = *pfVar1 + local_150 * local_178;
      param_4[5] = (float)param_4[5] + fStack_14c * local_178;
      param_4[6] = (float)param_4[6] + fStack_148 * local_178;
      param_4[7] = (float)param_4[7] + fStack_144 * local_178;
      param_4[8] = *pfVar1 - local_190;
      param_4[9] = (float)param_4[5] - fStack_18c;
      param_4[10] = (float)param_4[6] - fStack_188;
      param_4[0xb] = (float)param_4[7] - fStack_184;
LAB_0120692a:
      auVar16._4_4_ = fVar25;
      auVar16._0_4_ = fVar25;
      auVar16._8_4_ = fVar25;
      auVar16._12_4_ = fVar25;
      auVar10 = divps(*(undefined1 (*) [16])(param_4 + 8),auVar16);
      *(undefined1 (*) [16])(param_4 + 8) = auVar10;
      goto LAB_01206946;
    }
    if (!bVar4) {
      return 0;
    }
    local_1e4 = 0.0;
    fVar26 = local_120;
    fVar8 = fStack_11c;
    fVar17 = fStack_118;
    fVar18 = fStack_114;
LAB_012066b1:
    fVar6 = fVar6 / fVar23;
    param_4[0x10] = fVar6 + (float)param_4[0x10];
    *pfVar1 = *pfVar1 + local_150 * fVar6;
    param_4[5] = (float)param_4[5] + fStack_14c * fVar6;
    param_4[6] = (float)param_4[6] + fStack_148 * fVar6;
    param_4[7] = (float)param_4[7] + fStack_144 * fVar6;
    local_1b4 = local_1b4 + -1;
    local_150 = local_60 - *pfVar1;
    fStack_14c = fStack_5c - (float)param_4[5];
    fStack_148 = fStack_58 - (float)param_4[6];
    fStack_144 = fStack_54 - (float)param_4[7];
    if (local_1b4 == 0) {
      return 0;
    }
  }
  local_a0 = *pfVar1;
  fStack_9c = (float)param_4[5];
  fStack_98 = (float)param_4[6];
  uStack_94 = param_4[7];
  fVar19 = (fStack_13c - fStack_9c) * fVar17 - fVar8 * (fStack_138 - fStack_98);
  fVar6 = (fStack_138 - fStack_98) * fVar26 - fVar17 * (local_140 - local_a0);
  fVar23 = (local_140 - local_a0) * fVar8 - fVar26 * (fStack_13c - fStack_9c);
  local_100 = fVar19 * fVar19 + fVar6 * fVar6 + fVar23 * fVar23;
  if (fVar25 * fVar25 <= local_100) {
    fVar7 = fStack_14c * fVar17 - fVar8 * fStack_148;
    fVar11 = fStack_148 * fVar26 - fVar17 * local_150;
    fVar12 = local_150 * fVar8 - fVar26 * fStack_14c;
    local_110 = fVar19 * fVar7 + fVar6 * fVar11 + fVar23 * fVar12;
    if (local_110 <= 0.0) {
      return 0;
    }
    local_130 = fVar7 * fVar7 + fVar11 * fVar11 + fVar12 * fVar12;
    fVar19 = (local_110 * local_110 - local_100 * local_130) + fVar25 * fVar25 * local_130;
    if (fVar19 < 0.0) {
      return 0;
    }
    fVar6 = local_110 - local_130;
    if ((0.0 <= fVar6) && (fVar19 <= fVar6 * fVar6)) {
      return 0;
    }
    fVar19 = local_110 - SQRT(fVar19);
    if (fVar19 != 0.0) {
      if (fStack_148 < 0.0) {
        fVar6 = -1.0;
        local_1e4 = -1.0;
      }
      else {
        fVar6 = 1.0;
        local_1e4 = 1.0;
      }
      local_80 = local_a0 * fVar26 + fStack_9c * fVar8 + fStack_98 * fVar17;
      fVar23 = fStack_148 * fVar6;
      fVar6 = (0.0 - local_80) * fVar6 + fVar24;
      if ((fVar23 < fVar6) ||
         (fStack_12c = local_130, fStack_128 = local_130, fStack_124 = local_130,
         fStack_10c = local_110, fStack_108 = local_110, fStack_104 = local_110,
         fStack_fc = local_100, fStack_f8 = local_100, fStack_f4 = local_100, fStack_7c = local_80,
         fStack_78 = local_80, fStack_74 = local_80, fVar19 * fVar23 <= fVar6 * local_130)) {
        fVar19 = fVar19 / local_130;
        param_4[0x10] = fVar19 + (float)param_4[0x10];
        *pfVar1 = *pfVar1 + local_150 * fVar19;
        param_4[5] = (float)param_4[5] + fStack_14c * fVar19;
        param_4[6] = (float)param_4[6] + fStack_148 * fVar19;
        param_4[7] = (float)param_4[7] + fStack_144 * fVar19;
        param_4[8] = *pfVar1 - local_140;
        param_4[9] = (float)param_4[5] - fStack_13c;
        param_4[10] = (float)param_4[6] - fStack_138;
        param_4[0xb] = (float)param_4[7] - fStack_134;
        fVar24 = (float)param_4[8] * fVar26 +
                 (float)param_4[9] * fVar8 + (float)param_4[10] * fVar17;
        param_4[8] = (float)param_4[8] + fVar26 * (0.0 - fVar24);
        param_4[9] = (float)param_4[9] + fVar8 * (0.0 - fVar24);
        param_4[10] = (float)param_4[10] + fVar17 * (0.0 - fVar24);
        param_4[0xb] = (float)param_4[0xb] + fVar18 * (0.0 - fVar24);
        local_1e4 = 0.0;
        goto LAB_0120692a;
      }
      goto LAB_012066b1;
    }
  }
  param_4[8] = *pfVar1 - local_140;
  param_4[9] = (float)param_4[5] - fStack_13c;
  param_4[10] = (float)param_4[6] - fStack_138;
  param_4[0xb] = (float)param_4[7] - fStack_134;
  fVar24 = (float)param_4[8] * fVar26 + (float)param_4[9] * fVar8 + (float)param_4[10] * fVar17;
  param_4[8] = (float)param_4[8] + fVar26 * (0.0 - fVar24);
  param_4[9] = (float)param_4[9] + fVar8 * (0.0 - fVar24);
  param_4[10] = (float)param_4[10] + fVar17 * (0.0 - fVar24);
  param_4[0xb] = (float)param_4[0xb] + fVar18 * (0.0 - fVar24);
  fVar24 = (float)param_4[8];
  fVar25 = (float)param_4[9];
  fVar26 = (float)param_4[10];
  fVar8 = fVar24 * fVar24;
  auVar15._4_4_ = fVar8;
  auVar15._0_4_ = fVar26 * fVar26;
  auVar15._8_4_ = fVar8;
  auVar15._12_4_ = fVar8;
  auVar10._0_4_ = fVar8 + fVar25 * fVar25 + fVar26 * fVar26;
  auVar10._4_4_ = auVar10._0_4_;
  auVar10._8_4_ = auVar10._0_4_;
  auVar10._12_4_ = auVar10._0_4_;
  auVar15 = rsqrtps(auVar15,auVar10);
  fVar8 = auVar15._0_4_;
  fVar17 = auVar15._4_4_;
  fVar18 = auVar15._8_4_;
  fVar19 = auVar15._12_4_;
  fVar8 = fVar8 + (1.0 - auVar10._0_4_ * fVar8 * fVar8) * fVar8 * 0.5;
  fVar17 = fVar17 + (1.0 - auVar10._0_4_ * fVar17 * fVar17) * fVar17 * 0.5;
  fVar18 = fVar18 + (1.0 - auVar10._0_4_ * fVar18 * fVar18) * fVar18 * 0.5;
  fVar19 = fVar19 + (1.0 - auVar10._0_4_ * fVar19 * fVar19) * fVar19 * 0.5;
  param_4[8] = fVar24 * (fVar8 + (1.0 - auVar10._0_4_ * fVar8 * fVar8) * fVar8 * 0.5);
  param_4[9] = fVar25 * (fVar17 + (1.0 - auVar10._0_4_ * fVar17 * fVar17) * fVar17 * 0.5);
  param_4[10] = fVar26 * (fVar18 + (1.0 - auVar10._0_4_ * fVar18 * fVar18) * fVar18 * 0.5);
  param_4[0xb] = (float)param_4[0xb] *
                 (fVar19 + (1.0 - auVar10._0_4_ * fVar19 * fVar19) * fVar19 * 0.5);
LAB_01206946:
  fVar24 = (float)param_4[6];
  if (param_3 == (float *)0x0) {
    fVar8 = *(float *)((int)this + 0x24);
    fVar17 = *(float *)((int)this + 0x28);
    fVar18 = *(float *)((int)this + 0x2c);
    fVar19 = *(float *)((int)this + 0x14);
    fVar6 = *(float *)((int)this + 0x18);
    fVar23 = *(float *)((int)this + 0x1c);
    fVar7 = *(float *)((int)this + 4);
    fVar11 = *(float *)((int)this + 8);
    fVar12 = *(float *)((int)this + 0xc);
    fVar2 = *(float *)((int)this + 0x34);
    fVar3 = *(float *)((int)this + 0x38);
    fVar13 = *(float *)((int)this + 0x3c);
    fVar25 = (float)param_4[5];
    fVar26 = *pfVar1;
    *pfVar1 = *(float *)this * fVar26 + *(float *)((int)this + 0x10) * fVar25 +
              *(float *)((int)this + 0x20) * fVar24 + *(float *)((int)this + 0x30);
    param_4[5] = fVar7 * fVar26 + fVar19 * fVar25 + fVar8 * fVar24 + fVar2;
    param_4[6] = fVar11 * fVar26 + fVar6 * fVar25 + fVar17 * fVar24 + fVar3;
    param_4[7] = fVar12 * fVar26 + fVar23 * fVar25 + fVar18 * fVar24 + fVar13;
    local_30 = *(float *)((int)this + 0x20);
    fStack_2c = *(float *)((int)this + 0x24);
    fStack_28 = *(float *)((int)this + 0x28);
    fStack_24 = *(float *)((int)this + 0x2c);
    local_40 = *(float *)((int)this + 0x10);
    fStack_3c = *(float *)((int)this + 0x14);
    fStack_38 = *(float *)((int)this + 0x18);
    fStack_34 = *(float *)((int)this + 0x1c);
    local_50 = *(float *)this;
    fStack_4c = *(float *)((int)this + 4);
    fStack_48 = *(float *)((int)this + 8);
    fStack_44 = *(float *)((int)this + 0xc);
  }
  else {
    fVar25 = (float)param_4[5];
    fVar26 = *pfVar1;
    *pfVar1 = local_50 * fVar26 + local_40 * fVar25 + local_30 * fVar24 + local_20;
    param_4[5] = fStack_4c * fVar26 + fStack_3c * fVar25 + fStack_2c * fVar24 + fStack_1c;
    param_4[6] = fStack_48 * fVar26 + fStack_38 * fVar25 + fStack_28 * fVar24 + fStack_18;
    param_4[7] = fStack_44 * fVar26 + fStack_34 * fVar25 + fStack_24 * fVar24 + fStack_14;
  }
  fVar24 = (float)param_4[10];
  fVar25 = (float)param_4[9];
  fVar26 = (float)param_4[8];
  param_4[8] = local_50 * fVar26 + local_40 * fVar25 + local_30 * fVar24;
  param_4[9] = fStack_4c * fVar26 + fStack_3c * fVar25 + fStack_2c * fVar24;
  param_4[10] = fStack_48 * fVar26 + fStack_38 * fVar25 + fStack_28 * fVar24;
  param_4[0xb] = fStack_44 * fVar26 + fStack_34 * fVar25 + fStack_24 * fVar24;
  param_4[0xc] = local_1e4;
  param_4[0xd] = fStack_168;
  param_4[0xe] = fStack_e8;
  param_4[0xf] = local_1e4;
  return 1;
#endif

// FUN_01206b50 @ 0x01206b50 (SporeApp(V2).c:2252824)
void FUN_01206b50(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  
  fVar1 = *param_2 * *param_1 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  param_3[1] = fVar1;
  *param_3 = fVar1;
  return;
}

// FUN_01206ba0 @ 0x01206ba0 (SporeApp(V2).c:2252837)
void FUN_01206ba0(float *param_1, int param_2, int param_3, float *param_4)
{
  float *pfVar1;
  int iVar2;
  float fVar3;
  
  if (param_3 != 0) {
    iVar2 = param_2 - (int)param_4;
    do {
      pfVar1 = (float *)(iVar2 + (int)param_4);
      fVar3 = *pfVar1 * *param_1 + pfVar1[1] * param_1[1] + pfVar1[2] * param_1[2];
      param_4[1] = fVar3;
      *param_4 = fVar3;
      param_4 = param_4 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

// FUN_01206c10 @ 0x01206c10
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ param_1[0x25] = (float)FUN_01206b50; */
undefined4 FUN_01206c10_ghidra(void *this, float *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_01206c10_ghidra");
  return (undefined4)0;
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = *(float *)((int)this + 0x30);
  fVar3 = *(float *)((int)this + 0x34);
  fVar4 = *(float *)((int)this + 0x38);
  fVar6 = *(float *)((int)this + 0x3c);
  if (param_2 != (float *)0x0) {
    fVar6 = *(float *)((int)this + 0x34);
    fVar1 = *(float *)((int)this + 0x38);
    fVar3 = param_2[1] * fVar2;
    fVar4 = param_2[2] * fVar2;
    fVar5 = param_2[3] * fVar2;
    fVar2 = param_2[0xc] * 1.0 + param_2[8] * fVar1 + param_2[4] * fVar6 + *param_2 * fVar2;
    fVar3 = param_2[0xd] * 1.0 + param_2[9] * fVar1 + param_2[5] * fVar6 + fVar3;
    fVar4 = param_2[0xe] * 1.0 + param_2[10] * fVar1 + param_2[6] * fVar6 + fVar4;
    fVar6 = param_2[0xf] * 1.0 + param_2[0xb] * fVar1 + param_2[7] * fVar6 + fVar5;
  }
  *param_1 = fVar2;
  param_1[1] = fVar3;
  param_1[2] = fVar4;
  param_1[3] = fVar6;
  param_1[0x22] = 0.0;
  param_1[0x23] = 0.0;
  param_1[0x20] = (float)this;
  param_1[0x1f] = *(float *)((int)this + 0x50);
  param_1[0x24] = (float)&LAB_01206b20;
  param_1[0x25] = (float)FUN_01206b50;
  param_1[0x26] = (float)FUN_01206ba0;
  param_1[0x27] = (float)FUN_011fb220;
  return 1;
#endif

// FUN_01206cd0 @ 0x01206cd0 (SporeApp(V2).c:2252902)
undefined4 FUN_01206cd0(float *param_1, float *param_2, float *param_3, float *param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar7 = *param_4 - *param_2;
  fVar8 = param_4[1] - param_2[1];
  fVar9 = param_4[2] - param_2[2];
  if (fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 < param_5 * param_5) {
    *param_1 = 0.0;
    param_1[1] = 1.0;
    return 1;
  }
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = fVar7 * fVar1 + fVar8 * fVar2 + fVar9 * fVar3;
  if (fVar4 <= 0.0) {
    return 0xffffffff;
  }
  fVar5 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar6 = fVar8 * fVar3 - fVar2 * fVar9;
  fVar9 = fVar9 * fVar1 - fVar3 * fVar7;
  fVar7 = fVar7 * fVar2 - fVar1 * fVar8;
  fVar7 = fVar5 * param_5 * param_5 - (fVar6 * fVar6 + fVar9 * fVar9 + fVar7 * fVar7);
  if ((0.0 <= fVar7) && ((fVar8 = fVar4 - fVar5, fVar8 <= 0.0 || (fVar8 * fVar8 <= fVar7)))) {
    param_1[1] = fVar5;
    *param_1 = fVar4 - SQRT(fVar7);
    return 1;
  }
  return 0;
}

// FUN_01206e50 @ 0x01206e50
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar14 = rcpps(in_XMM3,auVar2); */
undefined4 FUN_01206e50_ghidra(void *this, float *param_1, float *param_2, float *param_3, int *param_4)
{
  ghidra_unimplemented("FUN_01206e50_ghidra");
  return (undefined4)0;
}
#if 0
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar13;
  undefined1 in_XMM3 [16];
  undefined1 auVar14 [16];
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (param_3 == (float *)0x0) {
    local_30 = *(float *)((int)this + 0x30);
    fStack_2c = *(float *)((int)this + 0x34);
    fStack_28 = *(float *)((int)this + 0x38);
    fStack_24 = *(float *)((int)this + 0x3c);
  }
  else {
    fVar4 = *(float *)((int)this + 0x38);
    fVar5 = *(float *)((int)this + 0x34);
    in_XMM3._0_4_ = param_3[4] * fVar5;
    in_XMM3._4_4_ = param_3[5] * fVar5;
    in_XMM3._8_4_ = param_3[6] * fVar5;
    in_XMM3._12_4_ = param_3[7] * fVar5;
    fVar5 = *(float *)((int)this + 0x30);
    local_30 = *param_3 * fVar5 + in_XMM3._0_4_ + param_3[8] * fVar4 + param_3[0xc];
    fStack_2c = param_3[1] * fVar5 + in_XMM3._4_4_ + param_3[9] * fVar4 + param_3[0xd];
    fStack_28 = param_3[2] * fVar5 + in_XMM3._8_4_ + param_3[10] * fVar4 + param_3[0xe];
    fStack_24 = param_3[3] * fVar5 + in_XMM3._12_4_ + param_3[0xb] * fVar4 + param_3[0xf];
  }
  *param_4 = (int)this;
  fVar4 = *(float *)((int)this + 0x50);
  local_20 = *param_2 - *param_1;
  fStack_1c = param_2[1] - param_1[1];
  fStack_18 = param_2[2] - param_1[2];
  fStack_14 = param_2[3] - param_1[3];
  iVar3 = FUN_01206cd0(&local_38,param_1,&local_20,&local_30,fVar4);
  if (iVar3 < 1) {
    return 0;
  }
  local_34 = local_38 / local_34;
  param_4[0x10] = (int)local_34;
  fVar5 = param_1[1];
  fVar8 = param_1[2];
  fVar10 = param_1[3];
  param_4[4] = (int)(*param_1 + local_20 * local_34);
  param_4[5] = (int)(fVar5 + fStack_1c * local_34);
  param_4[6] = (int)(fVar8 + fStack_18 * local_34);
  param_4[7] = (int)(fVar10 + fStack_14 * local_34);
  param_4[8] = (int)((float)param_4[4] - local_30);
  param_4[9] = (int)((float)param_4[5] - fStack_2c);
  param_4[10] = (int)((float)param_4[6] - fStack_28);
  param_4[0xb] = (int)((float)param_4[7] - fStack_24);
  if (0.0 < local_38) {
    auVar2._4_4_ = fVar4;
    auVar2._0_4_ = fVar4;
    auVar2._8_4_ = fVar4;
    auVar2._12_4_ = fVar4;
    auVar14 = rcpps(in_XMM3,auVar2);
    fVar5 = (2.0 - auVar14._0_4_ * fVar4) * auVar14._0_4_;
    fVar8 = (2.0 - auVar14._4_4_ * fVar4) * auVar14._4_4_;
    fVar10 = (2.0 - auVar14._8_4_ * fVar4) * auVar14._8_4_;
    fVar12 = (2.0 - auVar14._12_4_ * fVar4) * auVar14._12_4_;
    param_4[8] = (int)((float)param_4[8] * (2.0 - fVar5 * fVar4) * fVar5);
    param_4[9] = (int)((float)param_4[9] * (2.0 - fVar8 * fVar4) * fVar8);
    param_4[10] = (int)((float)param_4[10] * (2.0 - fVar10 * fVar4) * fVar10);
    param_4[0xb] = (int)((float)param_4[0xb] * (2.0 - fVar12 * fVar4) * fVar12);
    return 1;
  }
  fVar4 = (float)param_4[8] * (float)param_4[8];
  auVar6._0_4_ = (float)param_4[9] * (float)param_4[9] + (float)param_4[10] * (float)param_4[10];
  auVar6._4_4_ = fVar4 + fVar4;
  auVar6._8_4_ = fVar4 + fVar4;
  auVar6._12_4_ = fVar4 + fVar4;
  fVar4 = fVar4 + auVar6._0_4_;
  auVar14._4_4_ = fVar4;
  auVar14._0_4_ = fVar4;
  auVar14._8_4_ = fVar4;
  auVar14._12_4_ = fVar4;
  auVar14 = rsqrtps(auVar6,auVar14);
  fVar5 = auVar14._0_4_;
  fVar5 = fVar5 + (1.0 - fVar4 * fVar5 * fVar5) * fVar5 * 0.5;
  if (1.1754944e-38 <
      (float)(~-(uint)(fVar4 == 0.0) &
             (uint)(fVar4 * (fVar5 + (1.0 - fVar4 * fVar5 * fVar5) * fVar5 * 0.5)))) {
    fVar4 = (float)param_4[8];
    fVar5 = (float)param_4[9];
    fVar8 = (float)param_4[10];
    fVar10 = fVar4 * fVar4;
    auVar7._4_4_ = fVar10;
    auVar7._0_4_ = fVar8 * fVar8;
    auVar7._8_4_ = fVar10;
    auVar7._12_4_ = fVar10;
    fVar10 = fVar10 + fVar5 * fVar5 + fVar8 * fVar8;
    auVar1._4_4_ = fVar10;
    auVar1._0_4_ = fVar10;
    auVar1._8_4_ = fVar10;
    auVar1._12_4_ = fVar10;
    auVar14 = rsqrtps(auVar7,auVar1);
    fVar12 = auVar14._0_4_;
    fVar9 = auVar14._4_4_;
    fVar11 = auVar14._8_4_;
    fVar13 = auVar14._12_4_;
    fVar12 = fVar12 + (1.0 - fVar10 * fVar12 * fVar12) * fVar12 * 0.5;
    fVar9 = fVar9 + (1.0 - fVar10 * fVar9 * fVar9) * fVar9 * 0.5;
    fVar11 = fVar11 + (1.0 - fVar10 * fVar11 * fVar11) * fVar11 * 0.5;
    fVar13 = fVar13 + (1.0 - fVar10 * fVar13 * fVar13) * fVar13 * 0.5;
    param_4[8] = (int)(fVar4 * (fVar12 + (1.0 - fVar10 * fVar12 * fVar12) * fVar12 * 0.5));
    param_4[9] = (int)(fVar5 * (fVar9 + (1.0 - fVar10 * fVar9 * fVar9) * fVar9 * 0.5));
    param_4[10] = (int)(fVar8 * (fVar11 + (1.0 - fVar10 * fVar11 * fVar11) * fVar11 * 0.5));
    param_4[0xb] = (int)((float)param_4[0xb] *
                        (fVar13 + (1.0 - fVar10 * fVar13 * fVar13) * fVar13 * 0.5));
  }
  return 1;
#endif

// FUN_012070a0 @ 0x012070a0 (SporeApp(V2).c:2253083)
undefined4 FUN_012070a0(undefined4 param_1, undefined4 param_2)
{
  FUN_011eb0d0(param_1,param_2);
  return param_2;
}

// thunk_FUN_011fb220 @ 0x012070c0 (SporeApp(V2).c:2253092)
void thunk_FUN_011fb220(void)
{
  return;
}

// thunk_FUN_012057f0 @ 0x012070d0 (SporeApp(V2).c:2253100)
undefined4 thunk_FUN_012057f0(void)
{
  return 1;
}

// FUN_012070e0 @ 0x012070e0 (SporeApp(V2).c:2253108)
int FUN_012070e0(int *param_1, int param_2)
{
  FUN_011eb0d0(param_1 + 4,param_2);
  *param_1 = *param_1 + (*(int *)(param_2 + 0x20) - (int)param_1);
  return param_2;
}

// FUN_01207110 @ 0x01207110 (SporeApp(V2).c:2253118)
void FUN_01207110(int *param_1, int param_2)
{
  *param_1 = (int)param_1 + (*param_1 - param_2);
  FUN_011fb220();
  return;
}

// FUN_01207140 @ 0x01207140 (SporeApp(V2).c:2253128)
undefined4 FUN_01207140(int *param_1, int param_2)
{
  *param_1 = (int)param_1 + (*param_1 - *(int *)(param_2 + 0x7c));
  FUN_012057f0();
  return 1;
}

// FUN_01207180 @ 0x01207180 (SporeApp(V2).c:2253138) [frame]
undefined4 FUN_01207180(void *this, float *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xb0);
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
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [11], 0x30)
  
  puVar21 = *(undefined4 **)((int)this + 0x44);
  local_b0 = *puVar21;
  uStack_ac = puVar21[1];
  uStack_a8 = puVar21[2];
  uStack_a4 = puVar21[3];
  local_a0 = puVar21[4];
  uStack_9c = puVar21[5];
  uStack_98 = puVar21[6];
  uStack_94 = puVar21[7];
  if (param_1 != (float *)0x0) {
    fVar1 = *(float *)this;
    fVar2 = *(float *)((int)this + 4);
    fVar3 = *(float *)((int)this + 8);
    fVar4 = *param_1;
    fVar5 = param_1[1];
    fVar6 = param_1[2];
    fVar7 = param_1[3];
    fVar8 = param_1[4];
    fVar9 = param_1[5];
    fVar10 = param_1[6];
    fVar11 = param_1[7];
    fVar12 = param_1[8];
    fVar13 = param_1[9];
    fVar14 = param_1[10];
    fVar15 = param_1[0xb];
    fVar16 = *(float *)((int)this + 0x14);
    fVar17 = *(float *)((int)this + 0x10);
    local_70 = fVar12 * fVar3 + fVar8 * fVar2 + fVar4 * fVar1;
    fStack_6c = fVar13 * fVar3 + fVar9 * fVar2 + fVar5 * fVar1;
    fStack_68 = fVar14 * fVar3 + fVar10 * fVar2 + fVar6 * fVar1;
    fStack_64 = fVar15 * fVar3 + fVar11 * fVar2 + fVar7 * fVar1;
    fVar1 = *(float *)((int)this + 0x18);
    fVar2 = *(float *)((int)this + 0x24);
    local_60 = fVar12 * fVar1 + fVar8 * fVar16 + fVar4 * fVar17;
    fStack_5c = fVar13 * fVar1 + fVar9 * fVar16 + fVar5 * fVar17;
    fStack_58 = fVar14 * fVar1 + fVar10 * fVar16 + fVar6 * fVar17;
    fStack_54 = fVar15 * fVar1 + fVar11 * fVar16 + fVar7 * fVar17;
    fVar1 = *(float *)((int)this + 0x20);
    fVar3 = *(float *)((int)this + 0x28);
    local_90 = *(undefined4 *)((int)this + 0x30);
    fStack_8c = *(float *)((int)this + 0x34);
    uStack_88 = *(undefined4 *)((int)this + 0x38);
    uStack_84 = *(undefined4 *)((int)this + 0x3c);
    local_80 = *(undefined4 *)((int)this + 0x30);
    uStack_7c = *(undefined4 *)((int)this + 0x34);
    fStack_78 = *(float *)((int)this + 0x38);
    uStack_74 = *(undefined4 *)((int)this + 0x3c);
    local_50 = fVar12 * fVar3 + fVar8 * fVar2 + fVar4 * fVar1;
    fStack_4c = fVar13 * fVar3 + fVar9 * fVar2 + fVar5 * fVar1;
    fStack_48 = fVar14 * fVar3 + fVar10 * fVar2 + fVar6 * fVar1;
    fStack_44 = fVar15 * fVar3 + fVar11 * fVar2 + fVar7 * fVar1;
    fVar1 = *(float *)((int)this + 0x30);
    local_40 = param_1[0xc] * 1.0 + fVar12 * fStack_78 + fVar8 * fStack_8c + fVar4 * fVar1;
    fStack_3c = param_1[0xd] * 1.0 + fVar13 * fStack_78 + fVar9 * fStack_8c + fVar5 * fVar1;
    fStack_38 = param_1[0xe] * 1.0 + fVar14 * fStack_78 + fVar10 * fStack_8c + fVar6 * fVar1;
    fStack_34 = param_1[0xf] * 1.0 + fVar15 * fStack_78 + fVar11 * fStack_8c + fVar7 * fVar1;
    this = &local_70;
  }
  puVar21 = (undefined4 *)rw_collision_AABBoxMemoryDumpPolicy_Transform(&local_b0,local_30,this);
  uVar18 = puVar21[1];
  uVar19 = puVar21[2];
  uVar20 = puVar21[3];
  *param_3 = *puVar21;
  param_3[1] = uVar18;
  param_3[2] = uVar19;
  param_3[3] = uVar20;
  uVar18 = puVar21[5];
  uVar19 = puVar21[6];
  uVar20 = puVar21[7];
  param_3[4] = puVar21[4];
  param_3[5] = uVar18;
  param_3[6] = uVar19;
  param_3[7] = uVar20;
  return 1;
}
#undef local_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef local_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef local_90
#undef fStack_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef uStack_7c
#undef fStack_78
#undef uStack_74
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30

// FUN_01207310 @ 0x01207310 (SporeApp(V2).c:2253274)
void FUN_01207310(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_2 * *param_1 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  param_3[1] = fVar3;
  *param_3 = fVar3;
  fVar4 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = ABS(param_1[0x1e] * (param_1[0xc] * fVar4 + param_1[0xd] * fVar1 + param_1[0xe] * fVar2))
          + ABS(param_1[0x1d] * (param_1[8] * fVar4 + param_1[9] * fVar1 + param_1[10] * fVar2)) +
          ABS(param_1[0x1c] * (param_1[4] * fVar4 + param_1[5] * fVar1 + param_1[6] * fVar2));
  *param_3 = fVar3 - fVar4;
  param_3[1] = fVar3 + fVar4;
  return;
}

// FUN_01207460 @ 0x01207460 (SporeApp(V2).c:2253298)
void FUN_01207460(float *param_1, int param_2, int param_3, float *param_4)
{
  float *pfVar1;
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
  int iVar16;
  float fVar17;
  float fVar18;
  
  fVar2 = param_1[0x1c];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[8];
  fVar9 = param_1[9];
  fVar10 = param_1[10];
  fVar11 = param_1[0xc];
  fVar12 = param_1[0xd];
  fVar13 = param_1[0xe];
  fVar3 = param_1[0x1d];
  fVar4 = param_1[0x1e];
  if (param_3 != 0) {
    iVar16 = param_2 - (int)param_4;
    do {
      pfVar1 = (float *)(iVar16 + (int)param_4);
      fVar17 = *pfVar1 * *param_1 + pfVar1[1] * param_1[1] + pfVar1[2] * param_1[2];
      param_4[1] = fVar17;
      *param_4 = fVar17;
      pfVar1 = (float *)(iVar16 + (int)param_4);
      fVar18 = *pfVar1;
      fVar14 = pfVar1[1];
      fVar15 = pfVar1[2];
      fVar18 = ABS(fVar11 * fVar4 * fVar18 + fVar12 * fVar4 * fVar14 + fVar13 * fVar4 * fVar15) +
               ABS(fVar8 * fVar3 * fVar18 + fVar9 * fVar3 * fVar14 + fVar10 * fVar3 * fVar15) +
               ABS(fVar5 * fVar2 * fVar18 + fVar6 * fVar2 * fVar14 + fVar7 * fVar2 * fVar15);
      *param_4 = fVar17 - fVar18;
      param_4[1] = fVar17 + fVar18;
      param_4 = param_4 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

// FUN_01207630 @ 0x01207630
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar17 = *param_1; */
void FUN_01207630(undefined1 (*param_1) [12], uint param_2, float *param_3, undefined4 *param_4)
{
  ghidra_unimplemented("FUN_01207630");
}
#if 0
  float *pfVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [12];
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [12];
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  float *pfVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar30;
  float fVar31;
  undefined1 auVar29 [16];
  float fVar32;
  float fVar33;
  float fVar37;
  float fVar38;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float local_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_104;
  float local_100 [5];
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined1 local_e0 [8];
  float fStack_d8;
  float fStack_d4;
  float local_d0 [7];
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90 [7];
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [16];
  float local_50 [4];
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30 [4];
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar33 = *param_3;
  fVar37 = param_3[1];
  fVar38 = param_3[2];
  fVar21 = 0.0;
  local_100[0] = 0.0;
  local_124 = 0.0;
  local_104 = 0.0;
  fVar25 = 0.0;
  pauVar4 = param_1;
  do {
    fVar28 = fVar21;
    if (ABS(fVar33 * *(float *)*(undefined1 (*) [12])(pauVar4[1] + 4) +
            fVar37 * *(float *)(pauVar4[1] + 8) + fVar38 * *(float *)pauVar4[2]) < 0.2) {
      local_124 = (float)((int)local_124 + 1);
      fVar28 = fVar25;
      local_100[0] = fVar21;
    }
    fVar21 = (float)((int)fVar21 + 1);
    fVar25 = fVar28;
    pauVar4 = (undefined1 (*) [12])(pauVar4[1] + 4);
  } while ((int)fVar21 < 3);
  if (local_124 != 2.8026e-45) {
    if (local_124 == 1.4013e-45) {
      pfVar24 = (float *)(((&DAT_015d0b6c)[(int)local_100[0] * 2] + 1) * 0x10 + (int)param_1);
      iVar22 = -1;
      iVar23 = 0;
      pfVar1 = (float *)(((&DAT_015d0b68)[(int)local_100[0] * 2] + 1) * 0x10 + (int)param_1);
      do {
        fVar27 = (float)(&DAT_015d0b2c)[iVar23 * 2] *
                 *(float *)(param_1[9] + (&DAT_015d0b6c)[(int)local_100[0] * 2] * 4 + 4);
        fVar26 = (float)(&DAT_015d0b28)[iVar23 * 2] *
                 *(float *)(param_1[9] + (&DAT_015d0b68)[(int)local_100[0] * 2] * 4 + 4);
        fVar25 = *(float *)*param_1 + *pfVar1 * fVar26 + *pfVar24 * fVar27;
        fVar21 = *(float *)(*param_1 + 4) + pfVar1[1] * fVar26 + pfVar24[1] * fVar27;
        fVar28 = *(float *)(*param_1 + 8) + pfVar1[2] * fVar26 + pfVar24[2] * fVar27;
        fVar27 = *(float *)param_1[1] + pfVar1[3] * fVar26 + pfVar24[3] * fVar27;
        fVar26 = fVar25 * fVar33 + fVar21 * fVar37 + fVar28 * fVar38;
        if ((iVar22 < 0) || (local_104 < fVar26)) {
          local_e0._4_4_ = fVar21;
          local_e0._0_4_ = fVar25;
          fStack_d8 = fVar28;
          fStack_d4 = fVar27;
          iVar22 = iVar23;
          local_104 = fVar26;
        }
        else {
          fVar25 = (float)local_e0._0_4_;
          fVar21 = (float)local_e0._4_4_;
          fVar28 = fStack_d8;
          fVar27 = fStack_d4;
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 < 4);
      fVar33 = *(float *)(param_1[9] + (int)local_100[0] * 4 + 4);
      pfVar24 = (float *)(((int)local_100[0] + 1) * 0x10 + (int)param_1);
      local_100[4] = fVar25 - *pfVar24 * fVar33;
      fStack_ec = fVar21 - pfVar24[1] * fVar33;
      fStack_e8 = fVar28 - pfVar24[2] * fVar33;
      fStack_e4 = fVar27 - pfVar24[3] * fVar33;
      fStack_11c = fVar21 + pfVar24[1] * fVar33;
      local_120 = fVar25 + *pfVar24 * fVar33;
      fStack_118 = fVar28 + pfVar24[2] * fVar33;
      fStack_114 = fVar27 + pfVar24[3] * fVar33;
      puVar20 = (undefined4 *)rw_collision_FeatureEdge_FeatureEdge(local_90,local_100 + 4,&local_120);
      uVar5 = puVar20[1];
      uVar6 = puVar20[2];
      uVar7 = puVar20[3];
      param_4[4] = *puVar20;
      param_4[5] = uVar5;
      param_4[6] = uVar6;
      param_4[7] = uVar7;
      uVar5 = puVar20[5];
      uVar6 = puVar20[6];
      uVar7 = puVar20[7];
      param_4[8] = puVar20[4];
      param_4[9] = uVar5;
      param_4[10] = uVar6;
      param_4[0xb] = uVar7;
      uVar5 = puVar20[9];
      uVar6 = puVar20[10];
      uVar7 = puVar20[0xb];
      param_4[0xc] = puVar20[8];
      param_4[0xd] = uVar5;
      param_4[0xe] = uVar6;
      param_4[0xf] = uVar7;
      param_4[0x10] = puVar20[0xc];
      param_4[0x4c] = 1;
      *param_4 = 0;
      return;
    }
    auVar17 = *param_1;
    uVar18 = 0xffffffff;
    uVar19 = 0;
    do {
      fVar25 = 1.0;
      if ((int)uVar19 < 4) {
        fVar25 = -1.0;
      }
      fVar25 = fVar25 * *(float *)(param_1[9] + 4);
      fVar21 = (float)(&DAT_015d0b2c)[(uVar19 & 3) * 2] * *(float *)param_1[10];
      fVar28 = (float)(&DAT_015d0b28)[(uVar19 & 3) * 2] * *(float *)(param_1[9] + 8);
      local_120 = auVar17._0_4_;
      fStack_11c = auVar17._4_4_;
      fStack_118 = auVar17._8_4_;
      fVar26 = local_120 + *(float *)(param_1[1] + 4) * fVar25 + *(float *)(param_1[2] + 8) * fVar28
               + *(float *)param_1[4] * fVar21;
      fVar30 = fStack_11c + *(float *)(param_1[1] + 8) * fVar25 + *(float *)param_1[3] * fVar28 +
               *(float *)(param_1[4] + 4) * fVar21;
      fVar31 = fStack_118 + *(float *)param_1[2] * fVar25 + *(float *)(param_1[3] + 4) * fVar28 +
               *(float *)(param_1[4] + 8) * fVar21;
      fVar27 = fVar26 * fVar33 + fVar30 * fVar37 + fVar31 * fVar38;
      if (((int)uVar18 < 0) || (local_104 < fVar27)) {
        local_e0._4_4_ = fVar30;
        local_e0._0_4_ = fVar26;
        fStack_d8 = fVar31;
        fStack_d4 = *(float *)param_1[1] + *(float *)(param_1[2] + 4) * fVar25 +
                    *(float *)(param_1[3] + 8) * fVar28 + *(float *)param_1[5] * fVar21;
        uVar18 = uVar19;
        local_104 = fVar27;
      }
      uVar19 = uVar19 + 1;
    } while ((int)uVar19 < 8);
    param_4[0x48] = local_e0._0_4_;
    param_4[0x49] = local_e0._4_4_;
    param_4[0x4a] = fStack_d8;
    param_4[0x4b] = fStack_d4;
    param_4[0x4c] = 0;
    *param_4 = 0;
    return;
  }
  iVar22 = ((int)fVar28 + 1) * 0x10;
  pfVar24 = (float *)(iVar22 + (int)param_1);
  pfVar1 = (float *)(iVar22 + (int)param_1);
  local_124 = 1.0;
  if (*pfVar24 * fVar33 + pfVar24[1] * fVar37 + pfVar24[2] * fVar38 <= 0.0) {
    local_124 = -1.0;
  }
  fVar25 = *(float *)(param_1[9] + (int)fVar28 * 4 + 4) * local_124;
  local_100[4] = *(float *)*param_1 + *pfVar24 * fVar25;
  fStack_ec = *(float *)(*param_1 + 4) + pfVar24[1] * fVar25;
  fStack_e8 = *(float *)(*param_1 + 8) + pfVar24[2] * fVar25;
  fStack_e4 = *(float *)param_1[1] + pfVar24[3] * fVar25;
  if (fVar28 == 1.4013e-45) {
    local_124 = 0.0 - local_124;
  }
  iVar22 = (&DAT_015d0b68)[(int)fVar28 * 2];
  fVar25 = *(float *)(param_1[9] + iVar22 * 4 + 4);
  iVar23 = (&DAT_015d0b6c)[(int)fVar28 * 2];
  local_60 = *(undefined1 (*) [16])((iVar22 + 1) * 0x10 + (int)param_1);
  fVar21 = local_60._4_4_;
  fVar28 = local_60._12_4_;
  fVar26 = local_60._0_4_;
  fVar30 = local_60._8_4_;
  local_50[0] = fVar26 * fVar25;
  local_50[1] = fVar21 * fVar25;
  local_50[2] = fVar30 * fVar25;
  local_50[3] = fVar28 * fVar25;
  fVar25 = 0.0 - *(float *)(param_1[9] + iVar22 * 4 + 4);
  local_100[2] = 0.0;
  local_100[3] = 0.0;
  pfVar24 = (float *)((iVar23 + 1) * 0x10 + (int)param_1);
  local_70 = *pfVar24;
  fStack_6c = pfVar24[1];
  fStack_68 = pfVar24[2];
  fStack_64 = pfVar24[3];
  local_40 = fVar26 * fVar25;
  fStack_3c = fVar21 * fVar25;
  fStack_38 = fVar30 * fVar25;
  fStack_34 = fVar28 * fVar25;
  fVar25 = *(float *)(param_1[9] + iVar23 * 4 + 4);
  fVar27 = 0.0 - *(float *)(param_1[9] + iVar23 * 4 + 4);
  local_30[0] = local_70 * fVar25;
  local_30[1] = fStack_6c * fVar25;
  local_30[2] = fStack_68 * fVar25;
  local_30[3] = fStack_64 * fVar25;
  local_90[0] = 0.0 - local_70;
  local_90[1] = 0.0 - fStack_6c;
  local_90[2] = 0.0 - fStack_68;
  local_90[3] = 0.0 - fStack_64;
  local_20 = local_70 * fVar27;
  fStack_1c = fStack_6c * fVar27;
  fStack_18 = fStack_68 * fVar27;
  fStack_14 = fStack_64 * fVar27;
  local_90[4] = 0.0 - fVar26;
  local_90[5] = 0.0 - fVar21;
  local_90[6] = 0.0 - fVar30;
  fStack_74 = 0.0 - fVar28;
  if (param_2 == 0) {
    local_b0 = fVar37 * fStack_68 - fStack_6c * fVar38;
    fStack_ac = fVar38 * local_70 - fStack_68 * fVar33;
    fStack_a8 = fVar33 * fStack_6c - local_70 * fVar37;
    fStack_a4 = fVar33 * local_70 - local_70 * fVar33;
    auVar29._0_4_ = local_b0 * local_b0 + fStack_ac * fStack_ac + fStack_a8 * fStack_a8;
    local_e0._4_4_ = fVar33;
    local_e0._0_4_ = fVar38;
    fStack_d8 = fVar37;
    fStack_d4 = fVar33;
    if (1.1920929e-07 < auVar29._0_4_) {
      auVar29._4_4_ = auVar29._0_4_;
      auVar29._8_4_ = auVar29._0_4_;
      auVar29._12_4_ = auVar29._0_4_;
      auVar35 = rsqrtps(local_60,auVar29);
      fVar25 = auVar35._0_4_;
      fVar28 = auVar35._4_4_;
      fVar27 = auVar35._8_4_;
      fVar31 = auVar35._12_4_;
      fVar25 = fVar25 + (1.0 - auVar29._0_4_ * fVar25 * fVar25) * fVar25 * 0.5;
      fVar28 = fVar28 + (1.0 - auVar29._0_4_ * fVar28 * fVar28) * fVar28 * 0.5;
      fVar27 = fVar27 + (1.0 - auVar29._0_4_ * fVar27 * fVar27) * fVar27 * 0.5;
      fVar31 = fVar31 + (1.0 - auVar29._0_4_ * fVar31 * fVar31) * fVar31 * 0.5;
      local_b0 = local_b0 * (fVar25 + (1.0 - auVar29._0_4_ * fVar25 * fVar25) * fVar25 * 0.5);
      fStack_ac = fStack_ac * (fVar28 + (1.0 - auVar29._0_4_ * fVar28 * fVar28) * fVar28 * 0.5);
      fStack_a8 = fStack_a8 * (fVar27 + (1.0 - auVar29._0_4_ * fVar27 * fVar27) * fVar27 * 0.5);
      fStack_a4 = fStack_a4 * (fVar31 + (1.0 - auVar29._0_4_ * fVar31 * fVar31) * fVar31 * 0.5);
    }
    local_a0 = fVar37 * fVar30 - fVar21 * fVar38;
    fStack_9c = fVar38 * fVar26 - fVar30 * fVar33;
    fStack_98 = fVar33 * fVar21 - fVar26 * fVar37;
    fStack_94 = fVar33 * fVar26 - fVar26 * fVar33;
    auVar35._0_4_ = local_a0 * local_a0 + fStack_9c * fStack_9c + fStack_98 * fStack_98;
    auVar36._4_4_ = auVar35._0_4_;
    auVar36._0_4_ = auVar35._0_4_;
    auVar36._8_4_ = auVar35._0_4_;
    auVar36._12_4_ = auVar35._0_4_;
    if (auVar35._0_4_ <= 1.1920929e-07) goto LAB_01207b5b;
    auVar35._4_4_ = auVar35._0_4_;
    auVar35._8_4_ = auVar35._0_4_;
    auVar35._12_4_ = auVar35._0_4_;
    auVar29 = rsqrtps(auVar36,auVar35);
    fVar33 = auVar29._0_4_;
    fVar37 = auVar29._4_4_;
    fVar38 = auVar29._8_4_;
    fVar25 = auVar29._12_4_;
    fVar33 = fVar33 + (1.0 - auVar35._0_4_ * fVar33 * fVar33) * fVar33 * 0.5;
    fVar37 = fVar37 + (1.0 - auVar35._0_4_ * fVar37 * fVar37) * fVar37 * 0.5;
    fVar38 = fVar38 + (1.0 - auVar35._0_4_ * fVar38 * fVar38) * fVar38 * 0.5;
    fVar25 = fVar25 + (1.0 - auVar35._0_4_ * fVar25 * fVar25) * fVar25 * 0.5;
  }
  else {
    local_e0._4_4_ = fVar33;
    local_e0._0_4_ = fVar38;
    fStack_d8 = fVar37;
    fStack_d4 = fVar33;
    local_b0 = fStack_6c * fVar38 - fVar37 * fStack_68;
    fStack_ac = fStack_68 * fVar33 - fVar38 * local_70;
    fStack_a8 = local_70 * fVar37 - fVar33 * fStack_6c;
    fStack_a4 = local_70 * fVar33 - fVar33 * local_70;
    fVar25 = local_b0 * local_b0 + fStack_ac * fStack_ac + fStack_a8 * fStack_a8;
    if (1.1920929e-07 < fVar25) {
      auVar3._4_4_ = fVar25;
      auVar3._0_4_ = fVar25;
      auVar3._8_4_ = fVar25;
      auVar3._12_4_ = fVar25;
      auVar29 = rsqrtps(_local_e0,auVar3);
      fVar28 = auVar29._0_4_;
      fVar27 = auVar29._4_4_;
      fVar31 = auVar29._8_4_;
      fVar32 = auVar29._12_4_;
      fVar28 = fVar28 + (1.0 - fVar25 * fVar28 * fVar28) * fVar28 * 0.5;
      fVar27 = fVar27 + (1.0 - fVar25 * fVar27 * fVar27) * fVar27 * 0.5;
      fVar31 = fVar31 + (1.0 - fVar25 * fVar31 * fVar31) * fVar31 * 0.5;
      fVar32 = fVar32 + (1.0 - fVar25 * fVar32 * fVar32) * fVar32 * 0.5;
      local_b0 = local_b0 * (fVar28 + (1.0 - fVar25 * fVar28 * fVar28) * fVar28 * 0.5);
      fStack_ac = fStack_ac * (fVar27 + (1.0 - fVar25 * fVar27 * fVar27) * fVar27 * 0.5);
      fStack_a8 = fStack_a8 * (fVar31 + (1.0 - fVar25 * fVar31 * fVar31) * fVar31 * 0.5);
      fStack_a4 = fStack_a4 * (fVar32 + (1.0 - fVar25 * fVar32 * fVar32) * fVar32 * 0.5);
    }
    local_a0 = fVar21 * fVar38 - fVar37 * fVar30;
    fStack_9c = fVar30 * fVar33 - fVar38 * fVar26;
    fStack_98 = fVar26 * fVar37 - fVar33 * fVar21;
    fStack_94 = fVar26 * fVar33 - fVar33 * fVar26;
    auVar35._0_4_ = local_a0 * local_a0 + fStack_9c * fStack_9c + fStack_98 * fStack_98;
    auVar34._4_4_ = auVar35._0_4_;
    auVar34._0_4_ = auVar35._0_4_;
    auVar34._8_4_ = auVar35._0_4_;
    auVar34._12_4_ = auVar35._0_4_;
    if (auVar35._0_4_ <= 1.1920929e-07) goto LAB_01207b5b;
    auVar35._4_4_ = auVar35._0_4_;
    auVar35._8_4_ = auVar35._0_4_;
    auVar35._12_4_ = auVar35._0_4_;
    auVar29 = rsqrtps(auVar34,auVar35);
    fVar33 = auVar29._0_4_;
    fVar37 = auVar29._4_4_;
    fVar38 = auVar29._8_4_;
    fVar25 = auVar29._12_4_;
    fVar33 = fVar33 + (1.0 - auVar35._0_4_ * fVar33 * fVar33) * fVar33 * 0.5;
    fVar37 = fVar37 + (1.0 - auVar35._0_4_ * fVar37 * fVar37) * fVar37 * 0.5;
    fVar38 = fVar38 + (1.0 - auVar35._0_4_ * fVar38 * fVar38) * fVar38 * 0.5;
    fVar25 = fVar25 + (1.0 - auVar35._0_4_ * fVar25 * fVar25) * fVar25 * 0.5;
  }
  local_a0 = local_a0 * (fVar33 + (1.0 - auVar35._0_4_ * fVar33 * fVar33) * fVar33 * 0.5);
  fStack_9c = fStack_9c * (fVar37 + (1.0 - auVar35._4_4_ * fVar37 * fVar37) * fVar37 * 0.5);
  fStack_98 = fStack_98 * (fVar38 + (1.0 - auVar35._8_4_ * fVar38 * fVar38) * fVar38 * 0.5);
  fStack_94 = fStack_94 * (fVar25 + (1.0 - auVar35._12_4_ * fVar25 * fVar25) * fVar25 * 0.5);
LAB_01207b5b:
  local_100[0] = *(float *)(param_1[9] + iVar23 * 4 + 4) * 2.0;
  local_d0[0] = 0.0 - local_b0;
  local_d0[1] = 0.0 - fStack_ac;
  local_d0[2] = 0.0 - fStack_a8;
  local_d0[3] = 0.0 - fStack_a4;
  local_d0[4] = 0.0 - local_a0;
  local_d0[5] = 0.0 - fStack_9c;
  local_d0[6] = 0.0 - fStack_98;
  fStack_b4 = 0.0 - fStack_94;
  local_100[1] = *(float *)(param_1[9] + iVar22 * 4 + 4) * 2.0;
  if (local_124 < 0.0 == param_2) {
    uVar18 = 0;
    puVar20 = param_4 + 0xc;
    iVar22 = 0;
    do {
      iVar23 = (&DAT_015d0b4c)[uVar18 * 2];
      fVar37 = local_30[iVar23 * 4 + 1];
      fVar38 = local_30[iVar23 * 4 + 2];
      fVar25 = local_30[iVar23 * 4 + 3];
      iVar2 = (&DAT_015d0b48)[uVar18 * 2];
      fVar21 = local_50[iVar2 * 4 + 1];
      fVar28 = local_50[iVar2 * 4 + 2];
      fVar27 = local_50[iVar2 * 4 + 3];
      uVar5 = *(undefined4 *)((int)local_d0 + iVar22);
      uVar6 = *(undefined4 *)((int)local_d0 + iVar22 + 4);
      uVar7 = *(undefined4 *)((int)local_d0 + iVar22 + 8);
      uVar8 = *(undefined4 *)((int)local_d0 + iVar22 + 0xc);
      uVar9 = *(undefined4 *)((int)local_90 + iVar22);
      uVar10 = *(undefined4 *)((int)local_90 + iVar22 + 4);
      uVar11 = *(undefined4 *)((int)local_90 + iVar22 + 8);
      uVar12 = *(undefined4 *)((int)local_90 + iVar22 + 0xc);
      fVar33 = local_100[uVar18 & 1];
      puVar20[-8] = local_100[4] + local_50[iVar2 * 4] + local_30[iVar23 * 4];
      puVar20[-7] = fStack_ec + fVar21 + fVar37;
      puVar20[-6] = fStack_e8 + fVar28 + fVar38;
      puVar20[-5] = fStack_e4 + fVar27 + fVar25;
      puVar20[-4] = uVar9;
      puVar20[-3] = uVar10;
      puVar20[-2] = uVar11;
      puVar20[-1] = uVar12;
      *puVar20 = uVar5;
      puVar20[1] = uVar6;
      puVar20[2] = uVar7;
      puVar20[3] = uVar8;
      puVar20[4] = fVar33;
      uVar18 = uVar18 + 1;
      iVar22 = iVar22 + 0x10;
      puVar20 = puVar20 + 0x10;
    } while ((int)uVar18 < 4);
  }
  else {
    pfVar24 = (float *)(param_4 + 0x3c);
    uVar18 = 0xfffffffe;
    do {
      uVar19 = uVar18 - 1 & 3;
      iVar22 = (&DAT_015d0b4c)[uVar19 * 2];
      iVar23 = (&DAT_015d0b48)[uVar19 * 2];
      fVar37 = local_50[iVar23 * 4 + 1];
      fVar38 = local_50[iVar23 * 4 + 2];
      fVar25 = local_50[iVar23 * 4 + 3];
      uVar19 = uVar18 & 3;
      fVar21 = local_30[iVar22 * 4 + 1];
      fVar28 = local_30[iVar22 * 4 + 2];
      fVar27 = local_30[iVar22 * 4 + 3];
      fVar26 = local_d0[uVar19 * 4];
      fVar30 = local_d0[uVar19 * 4 + 1];
      fVar31 = local_d0[uVar19 * 4 + 2];
      fVar32 = local_d0[uVar19 * 4 + 3];
      fVar13 = local_90[uVar19 * 4];
      fVar14 = local_90[uVar19 * 4 + 1];
      fVar15 = local_90[uVar19 * 4 + 2];
      fVar16 = local_90[uVar19 * 4 + 3];
      fVar33 = local_100[uVar18 & 1];
      pfVar24[-8] = local_100[4] + local_50[iVar23 * 4] + local_30[iVar22 * 4];
      pfVar24[-7] = fStack_ec + fVar37 + fVar21;
      pfVar24[-6] = fStack_e8 + fVar38 + fVar28;
      pfVar24[-5] = fStack_e4 + fVar25 + fVar27;
      pfVar24[-4] = fVar13;
      pfVar24[-3] = fVar14;
      pfVar24[-2] = fVar15;
      pfVar24[-1] = fVar16;
      *pfVar24 = fVar26;
      pfVar24[1] = fVar30;
      pfVar24[2] = fVar31;
      pfVar24[3] = fVar32;
      pfVar24[4] = fVar33;
      iVar22 = uVar18 + 3;
      pfVar24 = pfVar24 + -0x10;
      uVar18 = uVar18 + 1;
    } while (iVar22 < 4);
  }
  fVar33 = pfVar1[1];
  fVar37 = pfVar1[2];
  fVar38 = pfVar1[3];
  local_124 = 0.0 - local_124;
  param_4[0x44] = *pfVar1 * local_124;
  param_4[0x45] = fVar33 * local_124;
  param_4[0x46] = fVar37 * local_124;
  param_4[0x47] = fVar38 * local_124;
  param_4[0x4c] = 4;
  *param_4 = 0;
  return;
#endif

// rw_collision_BoxVolume_LineSegIntersect @ 0x01207f30
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ param_1[0x24] = (float)FUN_01207630; */
undefined4 FUN_01207f30_ghidra(void *this, float *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_01207f30_ghidra");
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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  fVar12 = *(float *)this;
  fVar13 = *(float *)((int)this + 4);
  fVar14 = *(float *)((int)this + 8);
  fVar15 = *(float *)((int)this + 0xc);
  if (param_2 == (float *)0x0) {
    fVar22 = *(float *)((int)this + 0x10);
    fVar23 = *(float *)((int)this + 0x14);
    fVar24 = *(float *)((int)this + 0x18);
    fVar20 = *(float *)((int)this + 0x1c);
    fVar21 = *(float *)((int)this + 0x20);
    fVar26 = *(float *)((int)this + 0x24);
    fVar27 = *(float *)((int)this + 0x28);
    fVar25 = *(float *)((int)this + 0x2c);
    fVar16 = *(float *)((int)this + 0x30);
    fVar17 = *(float *)((int)this + 0x34);
    fVar18 = *(float *)((int)this + 0x38);
    fVar19 = *(float *)((int)this + 0x3c);
  }
  else {
    fVar16 = *param_2;
    fVar17 = param_2[1];
    fVar18 = param_2[2];
    fVar19 = param_2[3];
    fVar1 = param_2[4];
    fVar2 = param_2[5];
    fVar3 = param_2[6];
    fVar4 = param_2[7];
    fVar5 = param_2[8];
    fVar6 = param_2[9];
    fVar7 = param_2[10];
    fVar8 = param_2[0xb];
    fVar22 = fVar17 * fVar12;
    fVar23 = fVar18 * fVar12;
    fVar24 = fVar19 * fVar12;
    fVar26 = fVar3 * fVar13;
    fVar27 = fVar4 * fVar13;
    fVar20 = *(float *)((int)this + 0x14);
    fVar15 = fVar8 * fVar14;
    fVar21 = *(float *)((int)this + 0x10);
    fVar12 = fVar5 * fVar14 + fVar1 * fVar13 + fVar16 * fVar12;
    fVar13 = fVar6 * fVar14 + fVar2 * fVar13 + fVar22;
    fVar14 = fVar7 * fVar14 + fVar26 + fVar23;
    fVar15 = fVar15 + fVar27 + fVar24;
    fVar26 = *(float *)((int)this + 0x18);
    fVar25 = *(float *)((int)this + 0x24);
    fVar22 = fVar5 * fVar26 + fVar1 * fVar20 + fVar16 * fVar21;
    fVar23 = fVar6 * fVar26 + fVar2 * fVar20 + fVar17 * fVar21;
    fVar24 = fVar7 * fVar26 + fVar3 * fVar20 + fVar18 * fVar21;
    fVar20 = fVar8 * fVar26 + fVar4 * fVar20 + fVar19 * fVar21;
    fVar9 = *(float *)((int)this + 0x20);
    fVar10 = *(float *)((int)this + 0x28);
    fVar21 = fVar5 * fVar10 + fVar1 * fVar25 + fVar16 * fVar9;
    fVar26 = fVar6 * fVar10 + fVar2 * fVar25 + fVar17 * fVar9;
    fVar27 = fVar7 * fVar10 + fVar3 * fVar25 + fVar18 * fVar9;
    fVar25 = fVar8 * fVar10 + fVar4 * fVar25 + fVar19 * fVar9;
    fVar9 = *(float *)((int)this + 0x30);
    fVar10 = *(float *)((int)this + 0x34);
    fVar11 = *(float *)((int)this + 0x38);
    fVar16 = param_2[0xc] * 1.0 + fVar5 * fVar11 + fVar1 * fVar10 + fVar16 * fVar9;
    fVar17 = param_2[0xd] * 1.0 + fVar6 * fVar11 + fVar2 * fVar10 + fVar17 * fVar9;
    fVar18 = param_2[0xe] * 1.0 + fVar7 * fVar11 + fVar3 * fVar10 + fVar18 * fVar9;
    fVar19 = param_2[0xf] * 1.0 + fVar8 * fVar11 + fVar4 * fVar10 + fVar19 * fVar9;
  }
  *param_1 = fVar16;
  param_1[1] = fVar17;
  param_1[2] = fVar18;
  param_1[3] = fVar19;
  param_1[0x22] = 4.2039e-45;
  param_1[0x23] = 4.2039e-45;
  param_1[0x10] = fVar12;
  param_1[0x11] = fVar13;
  param_1[0x12] = fVar14;
  param_1[0x13] = fVar15;
  param_1[4] = fVar12;
  param_1[5] = fVar13;
  param_1[6] = fVar14;
  param_1[7] = fVar15;
  param_1[0x14] = fVar22;
  param_1[0x15] = fVar23;
  param_1[0x16] = fVar24;
  param_1[0x17] = fVar20;
  param_1[8] = fVar22;
  param_1[9] = fVar23;
  param_1[10] = fVar24;
  param_1[0xb] = fVar20;
  param_1[0x18] = fVar21;
  param_1[0x19] = fVar26;
  param_1[0x1a] = fVar27;
  param_1[0x1b] = fVar25;
  param_1[0xc] = fVar21;
  param_1[0xd] = fVar26;
  param_1[0xe] = fVar27;
  param_1[0xf] = fVar25;
  param_1[0x1c] = *(float *)((int)this + 0x44);
  param_1[0x1d] = *(float *)((int)this + 0x48);
  param_1[0x1e] = *(float *)((int)this + 0x4c);
  param_1[0x20] = (float)this;
  param_1[0x1f] = *(float *)((int)this + 0x50);
  param_1[0x24] = (float)FUN_01207630;
  param_1[0x25] = (float)FUN_01207310;
  param_1[0x26] = (float)FUN_01207460;
  param_1[0x27] = (float)FUN_011fb220;
  return 1;
#endif

// FUN_012080d0 @ 0x012080d0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar36 = rsqrtps(auVar26,auVar3); */
undefined4 FUN_012080d0_ghidra(void *this, float *param_1, float *param_2, float *param_3, undefined4 *param_4)
{
  ghidra_unimplemented("FUN_012080d0_ghidra");
  return (undefined4)0;
}
#if 0
  float fVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar24;
  float fVar25;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_238;
  float local_234;
  float local_230 [6];
  float local_218 [4];
  float local_208;
  int local_204;
  float local_200 [5];
  float local_1ec [4];
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  uint local_1c8;
  float *local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  int local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190 [4];
  float local_180;
  float fStack_17c;
  float fStack_178;
  undefined4 uStack_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_124;
  float local_120 [4];
  float local_110 [4];
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0 [4];
  float local_e0 [4];
  float local_d0 [4];
  float local_c0 [4];
  float local_b0 [4];
  float local_a0 [4];
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80 [4];
  float local_70 [4];
  float local_60 [4];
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
  
  fVar19 = DAT_0171e6f4;
  local_1c0 = 1.0;
  local_204 = -0x800001;
  local_1ec[0] = *(float *)((int)this + 0x44);
  local_1ec[1] = *(float *)((int)this + 0x48);
  uVar13 = 0;
  local_1ec[2] = *(float *)((int)this + 0x4c);
  local_160 = *(float *)this;
  local_150 = *(float *)((int)this + 4);
  local_140 = *(float *)((int)this + 8);
  local_1c4 = this;
  local_1c8 = 0;
  local_1ac = 6;
  if (param_3 == (float *)0x0) {
    fStack_15c = *(float *)((int)this + 0x10);
    fStack_14c = *(float *)((int)this + 0x14);
    fStack_13c = *(float *)((int)this + 0x18);
    fStack_158 = *(float *)((int)this + 0x20);
    fStack_148 = *(float *)((int)this + 0x24);
    fStack_138 = *(float *)((int)this + 0x28);
    fVar37 = *(float *)((int)this + 0x30);
    fVar38 = *(float *)((int)this + 0x34);
    fVar39 = *(float *)((int)this + 0x38);
  }
  else {
    fVar37 = *param_3;
    fVar38 = param_3[1];
    fVar39 = param_3[2];
    fVar32 = param_3[3];
    fVar33 = param_3[4];
    fVar34 = param_3[5];
    fVar21 = param_3[6];
    fVar24 = param_3[7];
    fVar25 = param_3[8];
    fVar1 = param_3[9];
    fVar18 = param_3[10];
    fVar4 = param_3[0xb];
    fVar28 = fVar38 * local_160;
    fVar29 = fVar39 * local_160;
    fVar30 = fVar32 * local_160;
    fVar40 = fVar21 * local_150;
    fVar41 = fVar24 * local_150;
    fVar5 = *(float *)((int)this + 0x14);
    fVar20 = fVar4 * local_140;
    fVar6 = *(float *)((int)this + 0x10);
    local_160 = fVar25 * local_140 + fVar33 * local_150 + fVar37 * local_160;
    local_150 = fVar1 * local_140 + fVar34 * local_150 + fVar28;
    local_140 = fVar18 * local_140 + fVar40 + fVar29;
    fVar28 = *(float *)((int)this + 0x18);
    fVar29 = *(float *)((int)this + 0x24);
    fStack_15c = fVar25 * fVar28 + fVar33 * fVar5 + fVar37 * fVar6;
    fStack_14c = fVar1 * fVar28 + fVar34 * fVar5 + fVar38 * fVar6;
    fStack_13c = fVar18 * fVar28 + fVar21 * fVar5 + fVar39 * fVar6;
    fVar40 = *(float *)((int)this + 0x20);
    fVar7 = *(float *)((int)this + 0x28);
    fStack_158 = fVar25 * fVar7 + fVar33 * fVar29 + fVar37 * fVar40;
    fStack_148 = fVar1 * fVar7 + fVar34 * fVar29 + fVar38 * fVar40;
    fStack_138 = fVar18 * fVar7 + fVar21 * fVar29 + fVar39 * fVar40;
    fVar8 = *(float *)((int)this + 0x30);
    fVar9 = *(float *)((int)this + 0x34);
    fVar10 = *(float *)((int)this + 0x38);
    fVar37 = param_3[0xc] * 1.0 + fVar25 * fVar10 + fVar33 * fVar9 + fVar37 * fVar8;
    fVar38 = param_3[0xd] * 1.0 + fVar1 * fVar10 + fVar34 * fVar9 + fVar38 * fVar8;
    fVar39 = param_3[0xe] * 1.0 + fVar18 * fVar10 + fVar21 * fVar9 + fVar39 * fVar8;
    local_50 = local_160;
    fStack_4c = local_150;
    fStack_48 = local_140;
    fStack_44 = fVar20 + fVar41 + fVar30;
    local_40 = fStack_15c;
    fStack_3c = fStack_14c;
    fStack_38 = fStack_13c;
    fStack_34 = fVar4 * fVar28 + fVar24 * fVar5 + fVar32 * fVar6;
    local_30 = fStack_158;
    fStack_2c = fStack_148;
    fStack_28 = fStack_138;
    fStack_24 = fVar4 * fVar7 + fVar24 * fVar29 + fVar32 * fVar40;
    local_20 = fVar37;
    fStack_1c = fVar38;
    fStack_18 = fVar39;
    fStack_14 = param_3[0xf] * 1.0 + fVar4 * fVar10 + fVar24 * fVar9 + fVar32 * fVar8;
  }
  fStack_154 = fStack_158;
  fStack_144 = fStack_158;
  fStack_134 = fStack_158;
  local_180 = 0.0;
  fStack_17c = 0.0;
  fStack_178 = 0.0;
  uStack_174 = 0;
  local_130 = 0.0 - (fVar37 * local_160 + fVar38 * local_150 + fVar39 * local_140);
  fStack_8c = 0.0 - (fVar37 * fStack_15c + fVar38 * fStack_14c + fVar39 * fStack_13c);
  fStack_88 = 0.0 - (fVar37 * fStack_158 + fVar38 * fStack_148 + fVar39 * fStack_138);
  fVar37 = param_1[2];
  fVar38 = param_1[1];
  fVar39 = *param_1;
  fVar32 = param_2[2];
  fVar33 = param_2[1];
  fVar34 = *param_2;
  fVar21 = local_160 * fVar39 + local_150 * fVar38 + local_140 * fVar37 + local_130;
  fVar24 = fStack_15c * fVar39 + fStack_14c * fVar38 + fStack_13c * fVar37 + fStack_8c;
  fVar25 = fStack_158 * fVar39 + fStack_148 * fVar38 + fStack_138 * fVar37 + fStack_88;
  fVar38 = fStack_158 * fVar39 + fStack_158 * fVar38 + fStack_158 * fVar37 + fStack_124;
  local_90 = local_160 * fVar34 + local_150 * fVar33 + local_140 * fVar32 + local_130;
  fStack_8c = fStack_15c * fVar34 + fStack_14c * fVar33 + fStack_13c * fVar32 + fStack_8c;
  fStack_88 = fStack_158 * fVar34 + fStack_148 * fVar33 + fStack_138 * fVar32 + fStack_88;
  fStack_84 = fStack_158 * fVar34 + fStack_158 * fVar33 + fStack_158 * fVar32 + fStack_124;
  fVar37 = -3.4028235e+38;
  fVar39 = local_90 - fVar21;
  fVar32 = fStack_8c - fVar24;
  fVar33 = fStack_88 - fVar25;
  fVar34 = fStack_84 - fVar38;
  local_1ec[3] = fVar21;
  fStack_1dc = fVar24;
  fStack_1d8 = fVar25;
  fStack_1d4 = fVar38;
  local_170 = fVar39;
  fStack_16c = fVar32;
  fStack_168 = fVar33;
  fStack_164 = fVar34;
  uVar11 = 0;
  local_230[0] = fVar21;
  local_230[1] = fVar24;
  local_230[2] = fVar25;
  local_190[0] = fVar39;
  local_190[1] = fVar32;
  local_190[2] = fVar33;
  local_190[3] = fVar34;
  iVar14 = 3;
  uVar16 = 0;
  do {
    fVar1 = local_230[uVar11];
    fVar18 = 1.0;
    if (local_190[uVar11] < 0.0) {
      fVar18 = -1.0;
    }
    local_200[uVar11] = fVar18;
    fVar18 = (0.0 - local_1ec[uVar11]) - fVar1;
    if (fVar37 < fVar18) {
      local_1c8 = uVar11;
      local_1c0 = -1.0;
      fVar37 = fVar18;
    }
    if (fVar37 < fVar1 - local_1ec[uVar11]) {
      local_1c8 = uVar11;
      local_1c0 = 1.0;
      fVar37 = fVar1 - local_1ec[uVar11];
    }
    uVar17 = uVar16;
    if (0.0 - local_1ec[uVar11] <= fVar1) {
      if (fVar1 < local_1ec[uVar11] || fVar1 == local_1ec[uVar11]) {
        uVar13 = uVar13 + 1;
        uVar17 = uVar11;
        if ((uVar13 != 1) && (uVar17 = uVar16, uVar13 == 2)) {
          uVar17 = iVar14 - uVar16;
        }
        local_218[uVar11] = 0.0;
      }
      else {
        local_218[uVar11] = 1.0;
      }
    }
    else {
      local_218[uVar11] = -1.0;
    }
    uVar11 = uVar11 + 1;
    iVar14 = iVar14 + -1;
    uVar16 = uVar17;
  } while (uVar11 < 3);
  *param_4 = this;
  param_4[0x10] = 0;
  local_230[3] = fVar38;
  while (pfVar15 = local_1c4, local_1ec[3] = fVar21, fStack_1dc = fVar24, fStack_1d8 = fVar25,
        (uVar13 & 2) == 0) {
    fStack_19c = local_218[1] * local_1ec[1];
    local_1a0 = local_218[0] * local_1ec[0];
    fStack_198 = local_218[2] * local_1ec[2];
    pfVar15 = this;
    fStack_1d4 = fVar38;
    local_170 = fVar39;
    fStack_16c = fVar32;
    fStack_168 = fVar33;
    fStack_164 = fVar34;
    fStack_194 = local_1a0;
    local_190[0] = local_1a0;
    local_190[1] = fStack_19c;
    local_190[2] = fStack_198;
    local_190[3] = local_1a0;
    if (uVar13 == 0) {
      iVar14 = FUN_01206cd0(&local_238,local_1ec + 3,&local_170,&local_1a0,
                            *(float *)((int)this + 0x50));
      if (iVar14 < 0) {
        return 0;
      }
      auVar35._0_12_ = ZEXT812(0);
      auVar35._12_4_ = 0;
      if (0.0 < *(float *)((int)this + 0x50)) {
        if ((0 < iVar14) && (local_238 == 0.0)) {
          local_1a0 = local_1ec[3] - local_1a0;
          fStack_19c = fStack_1dc - fStack_19c;
          fStack_198 = fStack_1d8 - fStack_198;
          fVar19 = local_1a0 * local_1a0;
          auVar26._4_4_ = fVar19;
          auVar26._0_4_ = fStack_198 * fStack_198;
          auVar26._8_4_ = fVar19;
          auVar26._12_4_ = fVar19;
          fVar19 = fVar19 + fStack_19c * fStack_19c + fStack_198 * fStack_198;
          auVar3._4_4_ = fVar19;
          auVar3._0_4_ = fVar19;
          auVar3._8_4_ = fVar19;
          auVar3._12_4_ = fVar19;
          auVar36 = rsqrtps(auVar26,auVar3);
          fVar37 = auVar36._0_4_;
          fVar38 = auVar36._4_4_;
          fVar39 = auVar36._8_4_;
          fVar37 = fVar37 + (1.0 - fVar19 * fVar37 * fVar37) * fVar37 * 0.5;
          fVar38 = fVar38 + (1.0 - fVar19 * fVar38 * fVar38) * fVar38 * 0.5;
          fVar39 = fVar39 + (1.0 - fVar19 * fVar39 * fVar39) * fVar39 * 0.5;
          local_200[0] = local_1a0 * (fVar37 + (1.0 - fVar19 * fVar37 * fVar37) * fVar37 * 0.5);
          local_200[1] = fStack_19c * (fVar38 + (1.0 - fVar19 * fVar38 * fVar38) * fVar38 * 0.5);
          local_200[2] = fStack_198 * (fVar39 + (1.0 - fVar19 * fVar39 * fVar39) * fVar39 * 0.5);
          goto LAB_01208f39;
        }
      }
      else {
        iVar14 = 0;
      }
      uVar17 = 0xffffffff;
      uVar13 = 0;
      fVar37 = local_238;
      do {
        if (local_200[uVar13] * local_218[uVar13] < 0.0) {
          local_c0[0] = local_1ec[3];
          local_c0[1] = fStack_1dc;
          local_c0[2] = fStack_1d8;
          local_c0[3] = fStack_1d4;
          local_1b4 = local_c0[uVar13] * local_218[uVar13] - local_1ec[uVar13];
          local_70[0] = local_170;
          local_70[1] = fStack_16c;
          local_70[2] = fStack_168;
          local_70[3] = fStack_164;
          if (0.0 < local_1b4) {
            local_1b0 = 0.0 - local_70[uVar13] * local_218[uVar13];
            if (((local_1b0 < DAT_0171e6f4) || (local_1b0 < local_1b4 * DAT_0171e6f4)) ||
               (local_1b0 <= local_1b4)) goto LAB_01208714;
          }
          else {
            local_1b4 = 0.0;
            local_1b0 = 1.0;
          }
          if ((iVar14 < 1) || (local_1b4 * local_234 <= local_1b0 * fVar37)) {
            local_238 = local_1b4;
            local_234 = local_1b0;
            iVar14 = 1;
            uVar17 = uVar13;
            fVar37 = local_1b4;
          }
        }
LAB_01208714:
        uVar13 = uVar13 + 1;
      } while (uVar13 < 3);
      if (iVar14 < 1) {
        return 0;
      }
      if ((int)uVar17 < 0) {
        fVar37 = fVar37 / local_234;
        param_4[0x10] = fVar37 + (float)param_4[0x10];
        fVar19 = *(float *)((int)this + 0x50);
        local_1ec[3] = local_1ec[3] + local_170 * fVar37;
        fStack_1dc = fStack_1dc + fStack_16c * fVar37;
        fStack_1d8 = fStack_1d8 + fStack_168 * fVar37;
        auVar27._4_4_ = fVar19;
        auVar27._0_4_ = fVar19;
        auVar27._8_4_ = fVar19;
        auVar27._12_4_ = fVar19;
        auVar36 = rcpps(auVar35,auVar27);
        fVar37 = (2.0 - auVar36._0_4_ * fVar19) * auVar36._0_4_;
        fVar38 = (2.0 - auVar36._4_4_ * fVar19) * auVar36._4_4_;
        fVar39 = (2.0 - auVar36._8_4_ * fVar19) * auVar36._8_4_;
        local_200[0] = (local_1ec[3] - local_1a0) * (2.0 - fVar37 * fVar19) * fVar37;
        local_200[1] = (fStack_1dc - fStack_19c) * (2.0 - fVar38 * fVar19) * fVar38;
        local_200[2] = (fStack_1d8 - fStack_198) * (2.0 - fVar39 * fVar19) * fVar39;
        goto LAB_01208f39;
      }
      local_218[uVar17] = 0.0;
      fVar19 = DAT_0171e6f4;
      fVar21 = local_1ec[3];
      fVar24 = fStack_1dc;
      fVar25 = fStack_1d8;
      fVar38 = fStack_1d4;
      fVar39 = local_170;
      fVar32 = fStack_16c;
      fVar33 = fStack_168;
      fVar34 = fStack_164;
LAB_01208c19:
      uVar13 = 1;
      local_1ec[3] = fVar21;
      fStack_1dc = fVar24;
      fStack_1d8 = fVar25;
      fStack_1d4 = fVar38;
      local_170 = fVar39;
      fStack_16c = fVar32;
      fStack_168 = fVar33;
      fStack_164 = fVar34;
    }
    else {
      local_230[0] = (float)(uVar17 == 0);
      local_230[1] = (float)(uVar17 == 1);
      local_230[2] = (float)(uVar17 == 2);
      local_230[3] = local_230[0];
      local_100 = local_230[0];
      fStack_fc = local_230[1];
      fStack_f8 = local_230[2];
      fStack_f4 = local_230[0];
      local_204 = FUN_01205a30(&local_238,local_1ec + 3,&local_170,&local_1a0,&local_100,1.0,
                               *(float *)((int)this + 0x50),0,0);
      if (local_204 < 0) {
        return 0;
      }
      if (0.0 < *(float *)((int)this + 0x50)) {
        if ((0 < local_204) && (local_238 == 0.0)) {
          local_230[0] = local_1ec[3] - local_1a0;
          local_230[1] = fStack_1dc - fStack_19c;
          local_230[2] = fStack_1d8 - fStack_198;
          local_230[uVar17] = 0.0;
          fVar19 = local_230[0] * local_230[0];
          auVar22._4_4_ = fVar19;
          auVar22._0_4_ = local_230[2] * local_230[2];
          auVar22._8_4_ = fVar19;
          auVar22._12_4_ = fVar19;
          fVar19 = fVar19 + local_230[1] * local_230[1] + local_230[2] * local_230[2];
          auVar36._4_4_ = fVar19;
          auVar36._0_4_ = fVar19;
          auVar36._8_4_ = fVar19;
          auVar36._12_4_ = fVar19;
          auVar36 = rsqrtps(auVar22,auVar36);
          fVar37 = auVar36._0_4_;
          fVar38 = auVar36._4_4_;
          fVar39 = auVar36._8_4_;
          fVar37 = fVar37 + (1.0 - fVar19 * fVar37 * fVar37) * fVar37 * 0.5;
          fVar38 = fVar38 + (1.0 - fVar19 * fVar38 * fVar38) * fVar38 * 0.5;
          fVar39 = fVar39 + (1.0 - fVar19 * fVar39 * fVar39) * fVar39 * 0.5;
          local_200[0] = local_230[0] * (fVar37 + (1.0 - fVar19 * fVar37 * fVar37) * fVar37 * 0.5);
          local_200[1] = local_230[1] * (fVar38 + (1.0 - fVar19 * fVar38 * fVar38) * fVar38 * 0.5);
          local_200[2] = local_230[2] * (fVar39 + (1.0 - fVar19 * fVar39 * fVar39) * fVar39 * 0.5);
          goto LAB_01208f39;
        }
      }
      else {
        local_204 = 0;
      }
      local_a0[0] = local_170;
      local_a0[1] = fStack_16c;
      local_a0[2] = fStack_168;
      local_a0[3] = fStack_164;
      fVar19 = 1.0;
      if (local_a0[uVar17] <= 0.0) {
        fVar19 = -1.0;
      }
      local_e0[0] = local_1ec[3];
      local_e0[1] = fStack_1dc;
      local_e0[2] = fStack_1d8;
      local_e0[3] = fStack_1d4;
      fVar37 = local_1ec[uVar17] - local_e0[uVar17] * fVar19;
      local_60[0] = local_170;
      local_60[1] = fStack_16c;
      local_60[2] = fStack_168;
      local_60[3] = fStack_164;
      local_218[3] = fVar37;
      local_208 = local_60[uVar17] * fVar19;
      if (local_60[uVar17] * fVar19 < 1.1754944e-38) {
        local_208 = 1.0;
      }
      bVar2 = fVar37 <= local_208;
      bVar12 = (byte)uVar17 & 0x1f;
      uVar16 = uVar17;
      fVar19 = local_208;
      while (uVar13 = 1 << bVar12 & 3, uVar13 != uVar17) {
        if (local_200[uVar13] * local_218[uVar13] < 0.0) {
          local_120[0] = local_1ec[3];
          local_120[1] = fStack_1dc;
          local_120[2] = fStack_1d8;
          local_120[3] = fStack_1d4;
          local_1bc = local_120[uVar13] * local_218[uVar13] - local_1ec[uVar13];
          local_80[0] = local_170;
          local_80[1] = fStack_16c;
          local_80[2] = fStack_168;
          local_80[3] = fStack_164;
          if (0.0 < local_1bc) {
            local_1b8 = 0.0 - local_80[uVar13] * local_218[uVar13];
            if (((local_1b8 < DAT_0171e6f4) ||
                (fVar19 = local_208, fVar37 = local_218[3], local_1b8 < local_1bc * DAT_0171e6f4))
               || (local_1b8 <= local_1bc)) goto LAB_012089b7;
          }
          else {
            local_1bc = 0.0;
            local_1b8 = 1.0;
          }
          if ((!bVar2) || (fVar19 * local_1bc <= local_1b8 * fVar37)) {
            local_218[3] = local_1bc;
            local_208 = local_1b8;
            bVar2 = true;
            uVar16 = uVar13;
            fVar19 = local_208;
            fVar37 = local_218[3];
          }
        }
LAB_012089b7:
        pfVar15 = local_1c4;
        bVar12 = (byte)uVar13;
      }
      if ((0 < local_204) && ((!bVar2 || (fVar19 * local_238 <= fVar37 * local_234)))) {
        local_238 = local_238 / local_234;
        auVar31._0_4_ = local_170 * local_238;
        auVar31._4_4_ = fStack_16c * local_238;
        auVar31._8_4_ = fStack_168 * local_238;
        auVar31._12_4_ = fStack_164 * local_238;
        local_1ec[3] = local_1ec[3] + auVar31._0_4_;
        fStack_1dc = fStack_1dc + auVar31._4_4_;
        fStack_1d8 = fStack_1d8 + auVar31._8_4_;
        local_230[0] = local_1ec[3] - local_1a0;
        local_230[1] = fStack_1dc - fStack_19c;
        local_230[2] = fStack_1d8 - fStack_198;
        param_4[0x10] = local_238 + (float)param_4[0x10];
        fVar19 = pfVar15[0x14];
        auVar23._4_4_ = fVar19;
        auVar23._0_4_ = fVar19;
        auVar23._8_4_ = fVar19;
        auVar23._12_4_ = fVar19;
        auVar36 = rcpps(auVar31,auVar23);
        local_230[uVar17] = 0.0;
        fVar37 = (2.0 - auVar36._0_4_ * fVar19) * auVar36._0_4_;
        fVar38 = (2.0 - auVar36._4_4_ * fVar19) * auVar36._4_4_;
        fVar39 = (2.0 - auVar36._8_4_ * fVar19) * auVar36._8_4_;
        local_200[0] = local_230[0] * (2.0 - fVar37 * fVar19) * fVar37;
        local_200[1] = local_230[1] * (2.0 - fVar38 * fVar19) * fVar38;
        local_200[2] = local_230[2] * (2.0 - fVar39 * fVar19) * fVar39;
        this = pfVar15;
        goto LAB_01208f39;
      }
      if (!bVar2) {
        return 0;
      }
      if (uVar16 == uVar17) {
        uVar13 = 0;
        local_218[uVar16] = local_200[uVar16];
      }
      else {
        uVar17 = (3 - uVar16) - uVar17;
        uVar13 = 2;
        local_218[uVar16] = 0.0;
      }
      local_238 = local_218[3];
      local_234 = local_208;
      fVar37 = local_218[3];
      fVar19 = DAT_0171e6f4;
    }
    fVar37 = fVar37 / local_234;
    param_4[0x10] = fVar37 + (float)param_4[0x10];
    fVar21 = local_1ec[3] + local_170 * fVar37;
    fVar24 = fStack_1dc + fStack_16c * fVar37;
    fVar25 = fStack_1d8 + fStack_168 * fVar37;
    fVar38 = fStack_1d4 + fStack_164 * fVar37;
    local_1ac = local_1ac + -1;
    fVar39 = local_90 - fVar21;
    fVar32 = fStack_8c - fVar24;
    fVar33 = fStack_88 - fVar25;
    fVar34 = fStack_84 - fVar38;
    local_1ec[3] = fVar21;
    fStack_1dc = fVar24;
    fStack_1d8 = fVar25;
    fStack_1d4 = fVar38;
    local_170 = fVar39;
    fStack_16c = fVar32;
    fStack_168 = fVar33;
    fStack_164 = fVar34;
    this = pfVar15;
    if (local_1ac == 0) {
      return 0;
    }
  }
  if (uVar13 == 2) {
    local_110[0] = fVar21;
    local_110[1] = fVar24;
    local_110[2] = fVar25;
    local_110[3] = fVar38;
    fVar37 = local_110[uVar17] * local_218[uVar17] -
             (local_1ec[uVar17] + *(float *)((int)this + 0x50));
    local_f0[0] = fVar39;
    local_f0[1] = fVar32;
    local_f0[2] = fVar33;
    local_f0[3] = fVar34;
    if (0.0 < fVar37) {
      local_234 = 0.0 - local_f0[uVar17] * local_218[uVar17];
      if (local_234 < fVar19) {
        return 0;
      }
      if (local_234 < fVar37 * fVar19) {
        return 0;
      }
      bVar2 = fVar37 < local_234;
      bVar12 = (byte)uVar17 & 0x1f;
      local_238 = fVar37;
      uVar13 = uVar17;
      while (uVar16 = 1 << bVar12 & 3, uVar16 != uVar17) {
        if (local_200[uVar16] != 0.0) {
          local_d0[0] = fVar21;
          local_d0[1] = fVar24;
          local_d0[2] = fVar25;
          local_d0[3] = fVar38;
          local_1a8 = local_d0[uVar16] * (0.0 - local_200[uVar16]) - (0.0 - local_1ec[uVar16]);
          local_b0[0] = fVar39;
          local_b0[1] = fVar32;
          local_b0[2] = fVar33;
          local_b0[3] = fVar34;
          if (0.0 < local_1a8) {
            local_1a4 = 0.0 - local_b0[uVar16] * (0.0 - local_200[uVar16]);
            if (((local_1a4 < fVar19) || (fVar37 = local_238, local_1a4 < local_1a8 * fVar19)) ||
               (local_1a4 <= local_1a8)) goto LAB_01208bd3;
          }
          else {
            local_1a8 = 0.0;
            local_1a4 = 1.0;
          }
          if ((!bVar2) || (local_1a8 * local_234 <= local_1a4 * fVar37)) {
            local_238 = local_1a8;
            local_234 = local_1a4;
            bVar2 = true;
            uVar13 = uVar16;
            fVar37 = local_1a8;
          }
        }
LAB_01208bd3:
        bVar12 = (byte)uVar16;
      }
      if (!bVar2) {
        return 0;
      }
      if (uVar13 == uVar17) {
        local_230[0] = local_180;
        local_230[1] = fStack_17c;
        local_230[2] = fStack_178;
        local_230[uVar17] = local_218[uVar17];
        local_200[0] = local_230[0];
        local_200[1] = local_230[1];
        local_200[2] = local_230[2];
        fVar37 = fVar37 / local_234;
        param_4[0x10] = fVar37 + (float)param_4[0x10];
        local_1ec[3] = fVar21 + fVar39 * fVar37;
        fStack_1dc = fVar24 + fVar32 * fVar37;
        fStack_1d8 = fVar25 + fVar33 * fVar37;
        this = local_1c4;
        goto LAB_01208f39;
      }
      uVar17 = (3 - uVar13) - uVar17;
      local_218[uVar13] = local_200[uVar13];
      goto LAB_01208c19;
    }
    local_230[0] = local_180;
    local_230[1] = fStack_17c;
    local_230[2] = fStack_178;
    local_230[uVar17] = local_218[uVar17];
  }
  else {
    local_230[0] = local_180;
    local_230[1] = fStack_17c;
    local_230[2] = fStack_178;
    local_230[local_1c8] = local_1c0;
  }
  local_200[0] = local_230[0];
  local_200[1] = local_230[1];
  local_200[2] = local_230[2];
LAB_01208f39:
  if (param_3 == (float *)0x0) {
    fVar19 = *(float *)((int)this + 0x24);
    fVar37 = *(float *)((int)this + 0x28);
    fVar38 = *(float *)((int)this + 0x2c);
    fVar39 = *(float *)((int)this + 0x14);
    fVar32 = *(float *)((int)this + 0x18);
    fVar33 = *(float *)((int)this + 0x1c);
    fVar34 = *(float *)((int)this + 4);
    fVar21 = *(float *)((int)this + 8);
    fVar24 = *(float *)((int)this + 0xc);
    fVar25 = *(float *)((int)this + 0x34);
    fVar1 = *(float *)((int)this + 0x38);
    fVar18 = *(float *)((int)this + 0x3c);
    param_4[4] = *(float *)this * local_1ec[3] + *(float *)((int)this + 0x10) * fStack_1dc +
                 *(float *)((int)this + 0x20) * fStack_1d8 + *(float *)((int)this + 0x30);
    param_4[5] = fVar34 * local_1ec[3] + fVar39 * fStack_1dc + fVar19 * fStack_1d8 + fVar25;
    param_4[6] = fVar21 * local_1ec[3] + fVar32 * fStack_1dc + fVar37 * fStack_1d8 + fVar1;
    param_4[7] = fVar24 * local_1ec[3] + fVar33 * fStack_1dc + fVar38 * fStack_1d8 + fVar18;
    local_30 = *(float *)((int)this + 0x20);
    fStack_2c = *(float *)((int)this + 0x24);
    fStack_28 = *(float *)((int)this + 0x28);
    fStack_24 = *(float *)((int)this + 0x2c);
    local_40 = *(float *)((int)this + 0x10);
    fStack_3c = *(float *)((int)this + 0x14);
    fStack_38 = *(float *)((int)this + 0x18);
    fStack_34 = *(float *)((int)this + 0x1c);
    local_50 = *(float *)this;
    fStack_4c = *(float *)((int)this + 4);
    fStack_48 = *(float *)((int)this + 8);
    fStack_44 = *(float *)((int)this + 0xc);
  }
  else {
    param_4[4] = local_50 * local_1ec[3] + local_40 * fStack_1dc + local_30 * fStack_1d8 + local_20;
    param_4[5] = fStack_4c * local_1ec[3] + fStack_3c * fStack_1dc + fStack_2c * fStack_1d8 +
                 fStack_1c;
    param_4[6] = fStack_48 * local_1ec[3] + fStack_38 * fStack_1dc + fStack_28 * fStack_1d8 +
                 fStack_18;
    param_4[7] = fStack_44 * local_1ec[3] + fStack_34 * fStack_1dc + fStack_24 * fStack_1d8 +
                 fStack_14;
  }
  param_4[8] = local_50 * local_200[0] + local_40 * local_200[1] + local_30 * local_200[2];
  param_4[9] = fStack_4c * local_200[0] + fStack_3c * local_200[1] + fStack_2c * local_200[2];
  param_4[10] = fStack_48 * local_200[0] + fStack_38 * local_200[1] + fStack_28 * local_200[2];
  param_4[0xb] = fStack_44 * local_200[0] + fStack_34 * local_200[1] + fStack_24 * local_200[2];
  param_4[0xc] = local_218[0];
  param_4[0xd] = local_218[1];
  param_4[0xe] = local_218[2];
  param_4[0xf] = local_218[0];
  return 1;
#endif

// FUN_01209790 @ 0x01209790 (SporeApp(V2).c:2255220) [global_type_by_use, vcall_this]
undefined4 * FUN_01209790(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_012097c0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x15);
  }
  return this;
}

// FUN_012097c0 @ 0x012097c0 (SporeApp(V2).c:2255232)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_012097c0(undefined4 *param_1)
{
  LPVOID this;
  
  if (-1 < (int)param_1[6]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[4],param_1[6] << 5,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01209800 @ 0x01209800 (SporeApp(V2).c:2255247)
undefined4 * FUN_01209800(void *this, LONG param_1, LONG param_2)
{
  HANDLE pvVar1;
  
  pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,param_1,param_2,(LPCSTR)0x0);
  *(HANDLE *)this = pvVar1;
  return this;
}

// FUN_01209820 @ 0x01209820 (SporeApp(V2).c:2255259)
void FUN_01209820(undefined4 *param_1)
{
  CloseHandle((HANDLE)*param_1);
  return;
}

// FUN_01209830 @ 0x01209830 (SporeApp(V2).c:2255268)
void FUN_01209830(undefined4 *param_1)
{
  WaitForSingleObject((HANDLE)*param_1,0xffffffff);
  return;
}

// FUN_01209840 @ 0x01209840 (SporeApp(V2).c:2255277) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01209840_ghidra(void *this, LONG param_1)
{
  return (undefined4)ReleaseSemaphore(*(HANDLE *)this,param_1,(LPLONG)0x0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01209910 @ 0x01209910 (SporeApp(V2).c:2255355) [code_label]
void FUN_01209910(void *this, byte *param_1, undefined4 param_2)
{
  extern uint LAB_0120998f();
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  
  uVar4 = 0;
  bVar2 = *param_1;
  pbVar6 = param_1;
  while (bVar2 != 0) {
    uVar4 = uVar4 * 0x1f + (int)(char)bVar2;
    pbVar1 = pbVar6 + 1;
    pbVar6 = pbVar6 + 1;
    bVar2 = *pbVar1;
  }
  uVar4 = uVar4 & 0x7fffffff;
  iVar5 = *(int *)((int)this + 8);
  iVar7 = *(int *)((int)this + 4) * 2;
  if (iVar7 - iVar5 != 0 && iVar5 <= iVar7) {
    FUN_01209ad0(this,iVar5 * 2 + 2);
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar8 = uVar3 & uVar4;
  iVar5 = *(int *)(*(int *)this + uVar8 * 4);
  while (iVar5 != -1) {
    if ((*(uint *)(*(int *)this + uVar8 * 4) == uVar4) &&
       (iVar5 = FUN_0107f3d0(param_1,*(byte **)(*(int *)this + 4 + (uVar3 + uVar8) * 4)), iVar5 == 0
       )) goto LAB_0120998f;
    uVar3 = *(uint *)((int)this + 8);
    uVar8 = uVar8 + 1 & uVar3;
    iVar5 = *(int *)(*(int *)this + uVar8 * 4);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
LAB_0120998f: ;
  *(uint *)(*(int *)this + uVar8 * 4) = uVar4;
  *(byte **)(*(int *)this + 4 + (*(int *)((int)this + 8) + uVar8) * 4) = param_1;
  *(undefined4 *)(*(int *)this + (uVar8 + 2 + *(int *)((int)this + 8) * 2) * 4) = param_2;
  return;
}

// FUN_012099c0 @ 0x012099c0 (SporeApp(V2).c:2255403)
uint FUN_012099c0(void *this, byte *param_1)
{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  
  uVar5 = 0;
  bVar2 = *param_1;
  pbVar7 = param_1;
  while (bVar2 != 0) {
    uVar5 = uVar5 * 0x1f + (int)(char)bVar2;
    pbVar1 = pbVar7 + 1;
    pbVar7 = pbVar7 + 1;
    bVar2 = *pbVar1;
  }
  iVar6 = *(int *)this;
  uVar3 = *(uint *)((int)this + 8);
  uVar8 = uVar3 & uVar5 & 0x7fffffff;
  uVar4 = *(uint *)(iVar6 + uVar8 * 4);
  while( true ) {
    if (uVar4 == 0xffffffff) {
      return *(int *)((int)this + 8) + 1;
    }
    if ((uVar4 == (uVar5 & 0x7fffffff)) &&
       (iVar6 = FUN_0107f3d0(param_1,*(byte **)(iVar6 + 4 + (uVar3 + uVar8) * 4)), iVar6 == 0))
    break;
    uVar3 = *(uint *)((int)this + 8);
    iVar6 = *(int *)this;
    uVar8 = uVar8 + 1 & uVar3;
    uVar4 = *(uint *)(iVar6 + uVar8 * 4);
  }
  return uVar8;
}

// FUN_01209a40 @ 0x01209a40 (SporeApp(V2).c:2255445)
undefined4 FUN_01209a40(void *this, byte *param_1, undefined4 param_2)
{
  uint uVar1;
  
  uVar1 = FUN_012099c0(this,param_1);
  if ((int)uVar1 <= *(int *)((int)this + 8)) {
    return *(undefined4 *)(*(int *)this + (uVar1 + 2 + *(int *)((int)this + 8) * 2) * 4);
  }
  return param_2;
}

// FUN_01209a70 @ 0x01209a70 (SporeApp(V2).c:2255459) [global_type_by_use, vcall_this]
undefined4 * FUN_01209a70(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xc0,0x14);
  *param_1 = puVar1;
  FUN_0107f470(puVar1,0xff,0x40);
  param_1[1] = 0;
  param_1[2] = 0xf;
  return param_1;
}

// FUN_01209ab0 @ 0x01209ab0 (SporeApp(V2).c:2255474) [global_type_by_use, vcall_this]
void FUN_01209ab0(undefined4 *param_1)
{
  (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *param_1,(param_1[2] + 1) * 0xc,0x14);
  return;
}

// FUN_01209ad0 @ 0x01209ad0 (SporeApp(V2).c:2255483) [global_type_by_use, vcall_this]
void FUN_01209ad0(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)this;
  iVar4 = *(int *)((int)this + 8) + 1;
  puVar2 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), param_1 * 0xc,0x14);
  *(undefined4 **)this = puVar2;
  FUN_0107f470(puVar2,0xff,param_1 * 4);
  *(int *)((int)this + 8) = param_1 + -1;
  iVar3 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (0 < iVar4) {
    puVar2 = (undefined4 *)(iVar1 + iVar4 * 4);
    do {
      if (*(int *)(iVar1 + iVar3 * 4) != -1) {
        FUN_01209910(this,(byte *)*puVar2,*(undefined4 *)(iVar1 + (iVar3 + iVar4 * 2) * 4));
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < iVar4);
  }
  (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), iVar1,iVar4 * 0xc,0x14);
  return;
}

// FUN_01209b90 @ 0x01209b90 (SporeApp(V2).c:2255525) [frame]
void FUN_01209b90(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_20 = *param_1 - param_2[0x20];
  local_1c = param_1[1] - param_2[0x21];
  local_18 = param_1[2] - param_2[0x22];
  local_14 = param_1[3] - param_2[0x23];
  param_2[0x20] = *param_1;
  param_2[0x21] = param_1[1];
  param_2[0x22] = param_1[2];
  param_2[0x23] = param_1[3];
  FUN_010814a0(&local_30,param_2,&local_20);
  param_2[0x10] = local_30 + param_2[0x10];
  param_2[0x11] = local_2c + param_2[0x11];
  param_2[0x12] = local_28 + param_2[0x12];
  param_2[0x14] = local_30 + param_2[0x14];
  param_2[0x15] = local_2c + param_2[0x15];
  param_2[0x16] = local_28 + param_2[0x16];
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01209f50 @ 0x01209f50 (SporeApp(V2).c:2255644) [frame]
void FUN_01209f50(float *param_1, double param_2_, double param_3_, float *param_4)
{
  GHIDRA_FRAME(0x48);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_48 GHIDRA_FVAR(float, 0x48)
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
  
  local_30 = param_1[8];
  local_2c = param_1[9];
  local_28 = param_1[10];
  local_24 = param_1[0xb];
  fVar1 = ((param_2 - param_1[3]) + param_3) * param_1[7];
  local_20 = param_1[0xc];
  local_1c = param_1[0xd];
  fVar2 = local_20 + local_30;
  local_18 = param_1[0xe];
  fVar5 = local_2c + local_1c;
  local_14 = param_1[0xf];
  fVar7 = local_18 + local_28;
  fVar6 = local_14 + local_24;
  fVar3 = fVar5 * fVar5 + fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6;
  fVar4 = 0.75 - fVar3 * 0.125;
  fVar4 = (1.5 - fVar4 * fVar4 * fVar3 * 0.5) * fVar4;
  local_48 = fVar1 + fVar1;
  if (0.5 <= fVar1) {
    local_48 = local_48 - 1.0;
    fVar3 = 1.0 - local_48;
    local_40 = local_48 * local_20 + fVar3 * fVar2 * fVar4;
    local_3c = fVar3 * fVar4 * fVar5 + local_1c * local_48;
    local_38 = local_18 * local_48 + fVar7 * fVar4 * fVar3;
    fVar3 = fVar6 * fVar4 * fVar3;
    fVar2 = local_14;
  }
  else {
    fVar3 = 1.0 - local_48;
    local_40 = fVar3 * local_30 + local_48 * fVar2 * fVar4;
    local_3c = local_48 * fVar4 * fVar5 + local_2c * fVar3;
    local_38 = fVar7 * fVar4 * local_48 + local_28 * fVar3;
    fVar3 = local_24 * fVar3;
    fVar2 = fVar6 * fVar4;
  }
  fVar3 = fVar2 * local_48 + fVar3;
  fVar2 = local_3c * local_3c + local_40 * local_40 + local_38 * local_38 + fVar3 * fVar3;
  if (fVar2 == 0.0) {
    local_34 = 0.0;
  }
  else {
    local_34 = 1.0 / SQRT(fVar2);
  }
  local_40 = local_34 * local_40;
  local_3c = local_3c * local_34;
  local_38 = local_38 * local_34;
  local_34 = local_34 * fVar3;
  hkRotation_set(param_4,&local_40);
  fVar2 = 1.0 - fVar1;
  param_4[0xc] = fVar1 * param_1[4] + fVar2 * *param_1;
  param_4[0xd] = fVar1 * param_1[5] + fVar2 * param_1[1];
  param_4[0xe] = fVar1 * param_1[6] + fVar2 * param_1[2];
  param_4[0xf] = fVar2 * param_1[3] + fVar1 * param_1[7];
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_4[0xc] = param_4[0xc] - (fVar1 * *param_4 + fVar2 * param_4[4] + fVar3 * param_4[8]);
  param_4[0xd] = param_4[0xd] - (fVar1 * param_4[1] + fVar2 * param_4[5] + fVar3 * param_4[9]);
  param_4[0xe] = param_4[0xe] - (fVar1 * param_4[2] + fVar2 * param_4[6] + fVar3 * param_4[10]);
  param_4[0xf] = param_4[0xf];
  return;
}
#undef local_48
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

// FUN_0120a260 @ 0x0120a260 (SporeApp(V2).c:2255732)
void FUN_0120a260(double param_1_, float *param_2)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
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
  
  fVar2 = (param_1 - param_2[0x13]) * param_2[0x17];
  if (fVar2 <= 1.1920929e-07) {
    fVar2 = 1.1920929e-07;
  }
  pfVar1 = param_2 + 0x1c;
  fVar3 = *pfVar1;
  fVar7 = fVar3 + param_2[0x18];
  fVar4 = param_2[0x1d];
  fVar11 = fVar4 + param_2[0x19];
  fVar5 = param_2[0x1e];
  fVar6 = param_2[0x1f];
  fVar12 = fVar5 + param_2[0x1a];
  fVar10 = fVar6 + param_2[0x1b];
  fVar8 = fVar7 * fVar7 + fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10;
  fVar9 = 0.75 - fVar8 * 0.125;
  fVar9 = (1.5 - fVar9 * fVar9 * fVar8 * 0.5) * fVar9;
  *pfVar1 = fVar7 * fVar9;
  param_2[0x1d] = fVar11 * fVar9;
  param_2[0x1e] = fVar12 * fVar9;
  param_2[0x1f] = fVar10 * fVar9;
  fVar7 = fVar2 + fVar2;
  if (0.5 <= fVar2) {
    fVar8 = fVar7 - 1.0;
    fVar7 = 1.0 - fVar8;
    *pfVar1 = fVar8 * fVar3 + fVar7 * *pfVar1;
    param_2[0x1d] = fVar7 * param_2[0x1d] + fVar4 * fVar8;
    param_2[0x1e] = fVar5 * fVar8 + fVar7 * param_2[0x1e];
    fVar7 = fVar7 * param_2[0x1f];
  }
  else {
    fVar8 = 1.0 - fVar7;
    *pfVar1 = fVar8 * param_2[0x18] + fVar7 * *pfVar1;
    param_2[0x1d] = fVar7 * param_2[0x1d] + param_2[0x19] * fVar8;
    param_2[0x1e] = param_2[0x1a] * fVar8 + fVar7 * param_2[0x1e];
    fVar7 = fVar7 * param_2[0x1f];
    fVar6 = param_2[0x1b];
  }
  param_2[0x1f] = fVar6 * fVar8 + fVar7;
  fVar3 = param_2[0x1f] * param_2[0x1f] +
          param_2[0x1e] * param_2[0x1e] + param_2[0x1d] * param_2[0x1d] + *pfVar1 * *pfVar1;
  if (fVar3 == 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 1.0 / SQRT(fVar3);
  }
  *pfVar1 = fVar3 * *pfVar1;
  param_2[0x1d] = fVar3 * param_2[0x1d];
  param_2[0x1e] = fVar3 * param_2[0x1e];
  param_2[0x1f] = fVar3 * param_2[0x1f];
  fVar3 = param_2[0x17];
  fVar4 = 1.0 - fVar2;
  param_2[0x14] = fVar2 * param_2[0x14] + fVar4 * param_2[0x10];
  param_2[0x15] = fVar2 * param_2[0x15] + fVar4 * param_2[0x11];
  param_2[0x16] = fVar2 * param_2[0x16] + fVar4 * param_2[0x12];
  param_2[0x17] = fVar4 * param_2[0x13] + fVar2 * param_2[0x17];
  param_2[0x17] = fVar3 / fVar2;
  param_2[0x24] = fVar2 * param_2[0x24];
  param_2[0x25] = fVar2 * param_2[0x25];
  param_2[0x26] = fVar2 * param_2[0x26];
  param_2[0x27] = fVar2 * param_2[0x27];
  hkRotation_set(param_2,pfVar1);
  fVar2 = param_2[0x20];
  fVar3 = param_2[0x21];
  fVar4 = param_2[0x22];
  param_2[0xc] = param_2[0x14] - (fVar2 * *param_2 + fVar3 * param_2[4] + fVar4 * param_2[8]);
  param_2[0xd] = param_2[0x15] - (fVar2 * param_2[1] + fVar3 * param_2[5] + fVar4 * param_2[9]);
  param_2[0xe] = param_2[0x16] - (fVar2 * param_2[2] + fVar3 * param_2[6] + fVar4 * param_2[10]);
  param_2[0xf] = param_2[0x17];
  return;
}

// FUN_0120a880 @ 0x0120a880 (SporeApp(V2).c:2255918)
void FUN_0120a880(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_3[0x27] = 0.0;
  param_3[0x26] = 0.0;
  param_3[0x25] = 0.0;
  param_3[0x24] = 0.0;
  param_3[0x18] = *param_2;
  param_3[0x19] = param_2[1];
  param_3[0x1a] = param_2[2];
  param_3[0x1b] = param_2[3];
  param_3[0x1c] = *param_2;
  param_3[0x1d] = param_2[1];
  param_3[0x1e] = param_2[2];
  param_3[0x1f] = param_2[3];
  hkRotation_set(param_3,param_2);
  param_3[0xc] = *param_1;
  param_3[0xd] = param_1[1];
  param_3[0xe] = param_1[2];
  param_3[0xf] = param_1[3];
  fVar1 = param_3[0x20];
  fVar2 = param_3[0x21];
  fVar3 = param_3[0x22];
  fVar4 = param_3[0x13];
  param_3[0x10] = fVar1 * *param_3 + fVar2 * param_3[4] + fVar3 * param_3[8] + *param_1;
  param_3[0x11] = fVar1 * param_3[1] + fVar2 * param_3[5] + fVar3 * param_3[9] + param_1[1];
  param_3[0x12] = fVar1 * param_3[2] + fVar2 * param_3[6] + fVar3 * param_3[10] + param_1[2];
  param_3[0x13] = param_1[3];
  param_3[0x14] = param_3[0x10];
  param_3[0x15] = param_3[0x11];
  param_3[0x16] = param_3[0x12];
  param_3[0x17] = param_3[0x13];
  param_3[0x13] = fVar4;
  param_3[0x17] = 0.0;
  return;
}

// FUN_0120a9a0 @ 0x0120a9a0 (SporeApp(V2).c:2255962) [frame]
void FUN_0120a9a0(float *param_1, void *param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)param_2 + 0x9c) = 0;
  *(undefined4 *)((int)param_2 + 0x98) = 0;
  *(undefined4 *)((int)param_2 + 0x94) = 0;
  *(undefined4 *)((int)param_2 + 0x90) = 0;
  FUN_01082490(&local_20,param_1);
  FUN_01088410(param_2,param_1);
  *(undefined4 *)((int)param_2 + 0x60) = local_20;
  *(undefined4 *)((int)param_2 + 100) = local_1c;
  *(undefined4 *)((int)param_2 + 0x68) = local_18;
  *(undefined4 *)((int)param_2 + 0x6c) = local_14;
  *(undefined4 *)((int)param_2 + 0x70) = local_20;
  *(undefined4 *)((int)param_2 + 0x74) = local_1c;
  *(undefined4 *)((int)param_2 + 0x78) = local_18;
  *(undefined4 *)((int)param_2 + 0x7c) = local_14;
  fVar1 = *(float *)((int)param_2 + 0x80);
  fVar2 = *(float *)((int)param_2 + 0x84);
  fVar3 = *(float *)((int)param_2 + 0x88);
  fVar4 = param_1[9];
  fVar5 = param_1[5];
  fVar6 = param_1[1];
  fVar7 = param_1[10];
  fVar8 = param_1[6];
  fVar9 = param_1[2];
  uVar10 = *(undefined4 *)((int)param_2 + 0x4c);
  *(float *)((int)param_2 + 0x40) =
       fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8] + param_1[0xc];
  *(float *)((int)param_2 + 0x44) = fVar1 * fVar6 + fVar2 * fVar5 + fVar3 * fVar4 + param_1[0xd];
  *(float *)((int)param_2 + 0x48) = fVar1 * fVar9 + fVar2 * fVar8 + fVar3 * fVar7 + param_1[0xe];
  *(float *)((int)param_2 + 0x4c) = param_1[0xf];
  *(undefined4 *)((int)param_2 + 0x50) = *(undefined4 *)((int)param_2 + 0x40);
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x44);
  *(undefined4 *)((int)param_2 + 0x58) = *(undefined4 *)((int)param_2 + 0x48);
  *(undefined4 *)((int)param_2 + 0x5c) = *(undefined4 *)((int)param_2 + 0x4c);
  *(undefined4 *)((int)param_2 + 0x4c) = uVar10;
  *(undefined4 *)((int)param_2 + 0x5c) = 0;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// warpToPosition @ 0x0120aab0 (SporeApp(V2).c:2256020)
void warpToPosition(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_2[0x27] = 0.0;
  param_2[0x26] = 0.0;
  param_2[0x25] = 0.0;
  param_2[0x24] = 0.0;
  param_2[0xc] = *param_1;
  param_2[0xd] = param_1[1];
  param_2[0xe] = param_1[2];
  param_2[0xf] = param_1[3];
  fVar1 = param_2[0x20];
  fVar2 = param_2[0x21];
  fVar3 = param_2[0x22];
  fVar4 = param_2[0x13];
  param_2[0x10] = fVar1 * *param_2 + fVar2 * param_2[4] + fVar3 * param_2[8] + *param_1;
  param_2[0x11] = fVar1 * param_2[1] + fVar2 * param_2[5] + fVar3 * param_2[9] + param_1[1];
  param_2[0x12] = fVar1 * param_2[2] + fVar2 * param_2[6] + fVar3 * param_2[10] + param_1[2];
  param_2[0x13] = param_1[3];
  param_2[0x14] = param_2[0x10];
  param_2[0x15] = param_2[0x11];
  param_2[0x16] = param_2[0x12];
  param_2[0x17] = param_2[0x13];
  param_2[0x18] = param_2[0x1c];
  param_2[0x19] = param_2[0x1d];
  param_2[0x1a] = param_2[0x1e];
  param_2[0x1b] = param_2[0x1f];
  param_2[0x13] = fVar4;
  param_2[0x17] = 0.0;
  return;
}

// FUN_0120aba0 @ 0x0120aba0 (SporeApp(V2).c:2256059)
void FUN_0120aba0(float *param_1, float *param_2)
{
  FUN_0120a880(param_2 + 0xc,param_1,param_2);
  return;
}

// FUN_0120ac30 @ 0x0120ac30 (SporeApp(V2).c:2256096)
void FUN_0120ac30(void *this, undefined4 *param_1, float *param_2)
{
  hkSweptTransform_initSweptTransform((void *)((int)this + 0x40),param_1,param_2);
  hkRotation_set(this,param_2);
  *(undefined4 *)((int)this + 0x30) = *param_1;
  *(undefined4 *)((int)this + 0x34) = param_1[1];
  *(undefined4 *)((int)this + 0x38) = param_1[2];
  *(undefined4 *)((int)this + 0x3c) = param_1[3];
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0x3f800000;
  return;
}

// FUN_0120ac90 @ 0x0120ac90 (SporeApp(V2).c:2256115)
float10 FUN_0120ac90(uint param_1)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (param_1 >> 0x17 & 0xff) - 0x7f;
  iVar2 = 0x17 - uVar3;
  uVar4 = param_1 & ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f);
  bVar1 = ~(byte)(iVar2 >> 0x1f);
  uVar5 = -0x800000 >> ((bVar1 & 0x17) - (bVar1 & (byte)iVar2) & 0x1f) | iVar2 >> 0x1f;
  return (float10)(float)((~((~uVar5 & uVar4) - 1) & 0x800000 >> ((byte)uVar3 & 0x1f) &
                          (int)uVar4 >> 0x1f) + uVar4 & ~((int)uVar3 >> 0x1f) & uVar5 |
                         (int)(uVar3 & uVar4) >> 0x1f & 0xbf800000U);
}

// FUN_0120b0a0 @ 0x0120b0a0 (SporeApp(V2).c:2256247) [frame]
void FUN_0120b0a0(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_4c GHIDRA_FVAR(float *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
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
  
  local_4c = param_2;
  pfVar2 = (float *)(param_1 + 0x18);
  local_44 = 2;
  do {
    local_48 = 2;
    pfVar1 = param_3;
    pfVar3 = pfVar2;
    do {
      FUN_01081c30(&local_40,local_4c,pfVar1);
      pfVar2 = pfVar3 + -6;
      FUN_01081c30(pfVar2,local_4c + 0xc,pfVar1 + 0x18);
      pfVar1 = pfVar1 + 0xc;
      *pfVar2 = local_40 + *pfVar2;
      pfVar2 = pfVar3 + 0xc;
      local_48 = local_48 + -1;
      pfVar3[-5] = local_3c + pfVar3[-5];
      pfVar3[-4] = local_38 + pfVar3[-4];
      pfVar3[-3] = local_34 + pfVar3[-3];
      pfVar3[-2] = local_30 + pfVar3[-2];
      pfVar3[-1] = local_2c + pfVar3[-1];
      *pfVar3 = local_28 + *pfVar3;
      pfVar3[1] = local_24 + pfVar3[1];
      pfVar3[2] = local_20 + pfVar3[2];
      pfVar3[3] = local_1c + pfVar3[3];
      pfVar3[4] = local_18 + pfVar3[4];
      pfVar3[5] = local_14 + pfVar3[5];
      pfVar3 = pfVar2;
    } while (local_48 != 0);
    local_4c = local_4c + 0x18;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}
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

// FUN_0120b310 @ 0x0120b310 (SporeApp(V2).c:2256361) [frame]
void FUN_0120b310(void *this, int param_1)
{
  GHIDRA_FRAME(0x118);
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(float *, 0x104)
#define local_100 GHIDRA_FVAR(float *, 0x100)
#define local_d0 GHIDRA_FARR(float, [24], 0xd0)
#define local_70 GHIDRA_FARR(float, [27], 0x70)
  
  FUN_010ad140(local_d0,param_1);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  pfVar14 = (float *)((int)this + 8);
  *(undefined4 *)((int)this + 0x90) = 0;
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
  *(undefined4 *)((int)this + 0x90) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa4) = 0x3f800000;
  *(undefined4 *)((int)this + 0xb8) = 0x3f800000;
  iVar3 = (int)local_d0 + (4 - (int)this);
  iVar4 = (int)local_d0 + (0xc - (int)this);
  iVar5 = (int)local_d0 + (0x10 - (int)this);
  local_110 = 0;
  iVar6 = (int)local_d0 + (0x14 - (int)this);
  iVar7 = (int)local_d0 + (0x1c - (int)this);
  iVar8 = (int)local_d0 + (0x20 - (int)this);
  iVar9 = (int)local_d0 + (0x24 - (int)this);
  iVar10 = (int)local_d0 + (8 - (int)this);
  iVar11 = (int)local_d0 + (0x18 - (int)this);
  local_104 = local_d0;
  pfVar12 = local_d0 + 2;
  iVar15 = (int)this - (int)pfVar12;
  local_114 = 0;
  local_100 = local_104;
  while( true ) {
    do {
      fVar1 = 1.0 / *local_104;
      local_108 = 0;
      pfVar13 = local_d0 + 2;
      pfVar12[-2] = fVar1 * pfVar12[-2];
      pfVar12[-1] = fVar1 * pfVar12[-1];
      *pfVar12 = fVar1 * *pfVar12;
      pfVar12[1] = fVar1 * pfVar12[1];
      pfVar12[0x16] = fVar1 * pfVar12[0x16];
      pfVar12[0x17] = fVar1 * pfVar12[0x17];
      pfVar12[0x18] = fVar1 * pfVar12[0x18];
      pfVar12[0x19] = fVar1 * pfVar12[0x19];
      *(float *)(iVar15 + (int)pfVar12) = fVar1 * *(float *)(iVar15 + (int)pfVar12);
      pfVar14[-1] = fVar1 * pfVar14[-1];
      *pfVar14 = fVar1 * *pfVar14;
      pfVar14[1] = fVar1 * pfVar14[1];
      pfVar14[0x16] = fVar1 * pfVar14[0x16];
      pfVar14[0x17] = fVar1 * pfVar14[0x17];
      pfVar14[0x18] = fVar1 * pfVar14[0x18];
      pfVar14[0x19] = fVar1 * pfVar14[0x19];
      pfVar2 = (float *)((int)this + 0x68);
      do {
        if ((local_108 != local_110) || (local_114 != 0)) {
          fVar1 = -local_d0[local_114 + (local_108 + local_110 * 2) * 0xc];
          pfVar13[-2] = fVar1 * pfVar12[-2] + pfVar13[-2];
          pfVar13[-1] = fVar1 * pfVar12[-1] + pfVar13[-1];
          *pfVar13 = fVar1 * *pfVar12 + *pfVar13;
          pfVar13[1] = fVar1 * pfVar12[1] + pfVar13[1];
          pfVar13[0x16] = fVar1 * pfVar12[0x16] + pfVar13[0x16];
          pfVar13[0x17] = fVar1 * pfVar12[0x17] + pfVar13[0x17];
          *(float *)((int)pfVar2 + ((int)local_d0 - (int)this)) =
               fVar1 * pfVar12[0x18] + *(float *)((int)pfVar2 + ((int)local_d0 - (int)this));
          *(float *)((int)pfVar2 + iVar3) = fVar1 * pfVar12[0x19] + *(float *)((int)pfVar2 + iVar3);
          pfVar2[-0x1a] = fVar1 * *(float *)(iVar15 + (int)pfVar12) + pfVar2[-0x1a];
          pfVar2[-0x19] = fVar1 * *(float *)(iVar15 + 4 + (int)pfVar12) + pfVar2[-0x19];
          pfVar2[-0x18] = fVar1 * *(float *)(iVar15 + 8 + (int)pfVar12) + pfVar2[-0x18];
          pfVar2[-0x17] = fVar1 * *(float *)(iVar15 + 0xc + (int)pfVar12) + pfVar2[-0x17];
          pfVar2[-2] = fVar1 * pfVar14[0x16] + pfVar2[-2];
          pfVar2[-1] = fVar1 * pfVar14[0x17] + pfVar2[-1];
          *pfVar2 = fVar1 * pfVar14[0x18] + *pfVar2;
          pfVar2[1] = fVar1 * pfVar14[0x19] + pfVar2[1];
        }
        if ((local_108 != local_110) || (local_114 != 1)) {
          fVar1 = -local_d0[local_114 + (local_108 + local_110 * 2) * 0xc + 4];
          pfVar13[2] = fVar1 * pfVar12[-2] + pfVar13[2];
          pfVar13[3] = fVar1 * pfVar12[-1] + pfVar13[3];
          pfVar13[4] = fVar1 * *pfVar12 + pfVar13[4];
          pfVar13[5] = fVar1 * pfVar12[1] + pfVar13[5];
          *(float *)((int)pfVar2 + iVar10) =
               fVar1 * pfVar12[0x16] + *(float *)((int)pfVar2 + iVar10);
          *(float *)((int)pfVar2 + iVar4) = fVar1 * pfVar12[0x17] + *(float *)((int)pfVar2 + iVar4);
          *(float *)((int)pfVar2 + iVar5) = fVar1 * pfVar12[0x18] + *(float *)((int)pfVar2 + iVar5);
          *(float *)((int)pfVar2 + iVar6) = fVar1 * pfVar12[0x19] + *(float *)((int)pfVar2 + iVar6);
          pfVar2[-0x16] = fVar1 * *(float *)(iVar15 + (int)pfVar12) + pfVar2[-0x16];
          pfVar2[-0x15] = fVar1 * *(float *)(iVar15 + 4 + (int)pfVar12) + pfVar2[-0x15];
          pfVar2[-0x14] = fVar1 * *(float *)(iVar15 + 8 + (int)pfVar12) + pfVar2[-0x14];
          pfVar2[-0x13] = fVar1 * *(float *)(iVar15 + 0xc + (int)pfVar12) + pfVar2[-0x13];
          pfVar2[2] = fVar1 * pfVar14[0x16] + pfVar2[2];
          pfVar2[3] = fVar1 * pfVar14[0x17] + pfVar2[3];
          pfVar2[4] = fVar1 * pfVar14[0x18] + pfVar2[4];
          pfVar2[5] = fVar1 * pfVar14[0x19] + pfVar2[5];
        }
        if ((local_108 != local_110) || (local_114 != 2)) {
          fVar1 = -local_d0[local_114 + (local_108 + local_110 * 2) * 0xc + 8];
          pfVar13[6] = fVar1 * pfVar12[-2] + pfVar13[6];
          pfVar13[7] = fVar1 * pfVar12[-1] + pfVar13[7];
          pfVar13[8] = fVar1 * *pfVar12 + pfVar13[8];
          pfVar13[9] = fVar1 * pfVar12[1] + pfVar13[9];
          *(float *)((int)pfVar2 + iVar11) =
               fVar1 * pfVar12[0x16] + *(float *)((int)pfVar2 + iVar11);
          *(float *)((int)pfVar2 + iVar7) = fVar1 * pfVar12[0x17] + *(float *)((int)pfVar2 + iVar7);
          *(float *)((int)pfVar2 + iVar8) = fVar1 * pfVar12[0x18] + *(float *)((int)pfVar2 + iVar8);
          *(float *)((int)pfVar2 + iVar9) = fVar1 * pfVar12[0x19] + *(float *)((int)pfVar2 + iVar9);
          pfVar2[-0x12] = fVar1 * *(float *)(iVar15 + (int)pfVar12) + pfVar2[-0x12];
          pfVar2[-0x11] = fVar1 * *(float *)(iVar15 + 4 + (int)pfVar12) + pfVar2[-0x11];
          pfVar2[-0x10] = fVar1 * *(float *)(iVar15 + 8 + (int)pfVar12) + pfVar2[-0x10];
          pfVar2[-0xf] = fVar1 * *(float *)(iVar15 + 0xc + (int)pfVar12) + pfVar2[-0xf];
          pfVar2[6] = fVar1 * pfVar14[0x16] + pfVar2[6];
          pfVar2[7] = fVar1 * pfVar14[0x17] + pfVar2[7];
          pfVar2[8] = fVar1 * pfVar14[0x18] + pfVar2[8];
          pfVar2[9] = fVar1 * pfVar14[0x19] + pfVar2[9];
        }
        local_108 = local_108 + 1;
        pfVar13 = pfVar13 + 0xc;
        pfVar2 = pfVar2 + 0xc;
      } while (local_108 < 2);
      local_114 = local_114 + 1;
      local_104 = local_104 + 5;
      pfVar12 = pfVar12 + 4;
      pfVar14 = pfVar14 + 4;
    } while (local_114 < 3);
    local_110 = local_110 + 1;
    local_104 = local_100 + 0x24;
    if (1 < local_110) break;
    local_114 = 0;
    local_100 = local_104;
  }
  return;
}
#undef local_114
#undef local_110
#undef local_108
#undef local_104
#undef local_100
#undef local_d0
#undef local_70

// FUN_0120b880 @ 0x0120b880 (SporeApp(V2).c:2256561)
void FUN_0120b880(void *param_1, int param_2)
{
  FUN_0120b310(param_1,param_2);
  return;
}

// FUN_0120b8d0 @ 0x0120b8d0 (SporeApp(V2).c:2256588) [ci_lift]
void FUN_0120b8d0_ghidra(int *param_1)
{
  if ((void *)param_1[2] != (void *)0x0) {
    FUN_01086030((void *)param_1[2],param_1);
    return;
  }
  return;
}

// FUN_0120b8f0 @ 0x0120b8f0 (SporeApp(V2).c:2256600)
void FUN_0120b8f0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014a6ee8;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    hkWorldObject_removeReference((undefined4 *)param_1[6]);
    param_1[6] = 0;
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0120b920 @ 0x0120b920 (SporeApp(V2).c:2256614)
void FUN_0120b920(void *this, int *param_1)
{
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    reserveMore(param_1,4);
  }
  *(undefined4 *)(*param_1 + param_1[1] * 4) = *(undefined4 *)((int)this + 0x18);
  param_1[1] = param_1[1] + 1;
  return;
}

// FUN_0120b960 @ 0x0120b960 (SporeApp(V2).c:2256627) [code_label]
undefined4 * FUN_0120b960(void *this, int param_1, int param_2, undefined4 param_3)
{
  extern uint LAB_0120b9ac();
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_014a6e78;
  *(int *)((int)this + 0x18) = param_1;
  *(int *)((int)this + 0x1c) = param_2;
  if (param_2 == 0) {
    if (param_1 == 0) {
      return this;
    }
  }
  else if (param_1 == 0) goto LAB_0120b9ac;
  FUN_01082590(param_1);
LAB_0120b9ac: ;
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_01082590(*(int *)((int)this + 0x1c));
  }
  return this;
}

// FUN_0120b9c0 @ 0x0120b9c0 (SporeApp(V2).c:2256654)
void FUN_0120b9c0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014a6e78;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    hkWorldObject_removeReference((undefined4 *)param_1[6]);
    param_1[6] = 0;
  }
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    hkWorldObject_removeReference((undefined4 *)param_1[7]);
    param_1[7] = 0;
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0120ba00 @ 0x0120ba00 (SporeApp(V2).c:2256672)
void FUN_0120ba00(void *this, int *param_1)
{
  int iVar1;
  
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    reserveMore(param_1,4);
  }
  *(undefined4 *)(*param_1 + param_1[1] * 4) = *(undefined4 *)((int)this + 0x18);
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1U;
  if (iVar1 + 1U == (param_1[2] & 0x3fffffffU)) {
    reserveMore(param_1,4);
  }
  *(undefined4 *)(*param_1 + param_1[1] * 4) = *(undefined4 *)((int)this + 0x1c);
  param_1[1] = param_1[1] + 1;
  return;
}

// __alldvrm @ 0x? (SporeApp(V2).c:2256720)
undefined8 __alldvrm(uint param_1, uint param_2, uint param_3, uint param_4)
{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar3 = param_1;
  uVar5 = param_3;
  uVar6 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar5 = uVar5 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar6 = uVar7;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar5;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar5)) ||
       ((param_2 <= uVar5 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}

// FUN_0120bb70 @ 0x0120bb70 (SporeApp(V2).c:2256830) [ci_lift, regvars, stackref]
void FUN_0120bb70_ghidra(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 stack0x00000010;
  int *piVar1;
  
  if ((DAT_0171e744 & 1) == 0) {
    DAT_0171e744 = DAT_0171e744 | 1;
    DAT_0171e740 = FUN_0120bbf0;
  }
  piVar1 = DAT_0171e73c;
  if (DAT_0171e73c == (int *)0x0) {
    piVar1 = (int *)&DAT_0171e740;
  }
  if (*piVar1 != 0) {
    if ((DAT_0171e744 & 1) == 0) {
      DAT_0171e744 = DAT_0171e744 | 1;
      DAT_0171e740 = FUN_0120bbf0;
    }
    piVar1 = DAT_0171e73c;
    if (DAT_0171e73c == (int *)0x0) {
      piVar1 = (int *)&DAT_0171e740;
    }
    (*(code *)*piVar1)(*param_1,param_1[1],param_2,param_3,&stack0x00000010);
  }
  return;
}

// FUN_0120bbf0 @ 0x0120bbf0 (SporeApp(V2).c:2256859) [ci_lift, frame, regvars]
void FUN_0120bbf0_ghidra(void)
{
  GHIDRA_FRAME(0x100);
  char *in_stack_00000010;
  va_list in_stack_00000014;
#define local_100 GHIDRA_FARR(char, [256], 0x100)
  
  FUN_0120bc40(local_100,0x100,in_stack_00000010,in_stack_00000014);
  if (local_100[0] != '\0') {
    OutputDebugStringA(local_100);
    OutputDebugStringA((LPCSTR)&_Format_01401b70);
  }
  return;
}
#undef local_100

// FUN_0120bc40 @ 0x0120bc40 (SporeApp(V2).c:2256876)
void FUN_0120bc40(char *param_1, size_t param_2, char *param_3, va_list param_4)
{
  _vsnprintf(param_1,param_2,param_3,param_4);
  param_1[param_2 - 1] = '\0';
  return;
}

// FUN_0121a720 @ 0x0121a720 (SporeApp(V2).c:2293484)
void FUN_0121a720(void)
{
  DAT_015d1138 = 0x40c90fdb;
  return;
}

// FUN_0121a740 @ 0x0121a740 (SporeApp(V2).c:2293495)
#undef _DAT_015d1144
#define _DAT_015d1144 (*(undefined4 *)GIMG(0x15d1144))
void FUN_0121a740(void)
{
  _DAT_015d1144 = 0x3db2b8c3;
  return;
}
#undef _DAT_015d1144

// FUN_0121a770 @ 0x0121a770 (SporeApp(V2).c:2293506)
#undef _DAT_015d1134
#define _DAT_015d1134 (*(undefined4 *)GIMG(0x15d1134))
void FUN_0121a770(void)
{
  _DAT_015d1134 = 0x3d0efa35;
  return;
}
#undef _DAT_015d1134

// FUN_0121a790 @ 0x0121a790 (SporeApp(V2).c:2293517)
#undef _DAT_015d1140
#define _DAT_015d1140 (*(undefined4 *)GIMG(0x15d1140))
void FUN_0121a790(void)
{
  _DAT_015d1140 = 0x200000;
  return;
}
#undef _DAT_015d1140

// FUN_0121a7b0 @ 0x0121a7b0 (SporeApp(V2).c:2293528)
#undef _DAT_015d113c
#define _DAT_015d113c (*(undefined4 *)GIMG(0x15d113c))
void FUN_0121a7b0(void)
{
  _DAT_015d113c = 0x3f7ffffe;
  return;
}
#undef _DAT_015d113c

// FUN_0121a7d0 @ 0x0121a7d0 (SporeApp(V2).c:2293539)
#undef _DAT_015d0ffc
#define _DAT_015d0ffc (*(undefined4 *)GIMG(0x15d0ffc))
void FUN_0121a7d0(void)
{
  _DAT_015d0ffc = 0x7f800000;
  return;
}
#undef _DAT_015d0ffc

// FUN_0121a7f0 @ 0x0121a7f0 (SporeApp(V2).c:2293550)
#undef _DAT_015d0d38
#define _DAT_015d0d38 (*(undefined4 *)GIMG(0x15d0d38))
void FUN_0121a7f0(void)
{
  _DAT_015d0d38 = 0x7ff0000000000000;
  return;
}
#undef _DAT_015d0d38

// FUN_0121a810 @ 0x0121a810 (SporeApp(V2).c:2293561)
#undef _DAT_015d0ec8
#undef _DAT_015d0ecc
#undef _DAT_015d0ed0
#define _DAT_015d0ec8 (*(undefined4 *)GIMG(0x15d0ec8))
#define _DAT_015d0ecc (*(undefined4 *)GIMG(0x15d0ecc))
#define _DAT_015d0ed0 (*(undefined4 *)GIMG(0x15d0ed0))
void FUN_0121a810(void)
{
  _DAT_015d0ec8 = 0x3f800000;
  _DAT_015d0ecc = 0x3f800000;
  _DAT_015d0ed0 = 0x3f800000;
  return;
}
#undef _DAT_015d0ec8
#undef _DAT_015d0ecc
#undef _DAT_015d0ed0

// FUN_0121a850 @ 0x0121a850 (SporeApp(V2).c:2293574)
#undef _DAT_015d0c34
#undef _DAT_015d0c38
#undef _DAT_015d0c3c
#define _DAT_015d0c34 (*(undefined4 *)GIMG(0x15d0c34))
#define _DAT_015d0c38 (*(undefined4 *)GIMG(0x15d0c38))
#define _DAT_015d0c3c (*(undefined4 *)GIMG(0x15d0c3c))
void FUN_0121a850(void)
{
  _DAT_015d0c34 = 0;
  _DAT_015d0c38 = 0;
  _DAT_015d0c3c = 0;
  return;
}
#undef _DAT_015d0c34
#undef _DAT_015d0c38
#undef _DAT_015d0c3c

// FUN_0121a890 @ 0x0121a890 (SporeApp(V2).c:2293587)
#undef _DAT_015d0f44
#undef _DAT_015d0f48
#undef _DAT_015d0f4c
#define _DAT_015d0f44 (*(undefined4 *)GIMG(0x15d0f44))
#define _DAT_015d0f48 (*(undefined4 *)GIMG(0x15d0f48))
#define _DAT_015d0f4c (*(undefined4 *)GIMG(0x15d0f4c))
void FUN_0121a890(void)
{
  _DAT_015d0f44 = 0x3f800000;
  _DAT_015d0f48 = 0;
  _DAT_015d0f4c = 0;
  return;
}
#undef _DAT_015d0f44
#undef _DAT_015d0f48
#undef _DAT_015d0f4c

// FUN_0121a8d0 @ 0x0121a8d0 (SporeApp(V2).c:2293600)
#undef _DAT_015d0da8
#undef _DAT_015d0dac
#undef _DAT_015d0db0
#define _DAT_015d0da8 (*(undefined4 *)GIMG(0x15d0da8))
#define _DAT_015d0dac (*(undefined4 *)GIMG(0x15d0dac))
#define _DAT_015d0db0 (*(undefined4 *)GIMG(0x15d0db0))
void FUN_0121a8d0(void)
{
  _DAT_015d0da8 = 0;
  _DAT_015d0dac = 0x3f800000;
  _DAT_015d0db0 = 0;
  return;
}
#undef _DAT_015d0da8
#undef _DAT_015d0dac
#undef _DAT_015d0db0

// FUN_0121a910 @ 0x0121a910 (SporeApp(V2).c:2293613)
#undef _DAT_015d10b0
#undef _DAT_015d10b4
#undef _DAT_015d10b8
#define _DAT_015d10b0 (*(undefined4 *)GIMG(0x15d10b0))
#define _DAT_015d10b4 (*(undefined4 *)GIMG(0x15d10b4))
#define _DAT_015d10b8 (*(undefined4 *)GIMG(0x15d10b8))
void FUN_0121a910(void)
{
  _DAT_015d10b0 = 0;
  _DAT_015d10b4 = 0;
  _DAT_015d10b8 = 0x3f800000;
  return;
}
#undef _DAT_015d10b0
#undef _DAT_015d10b4
#undef _DAT_015d10b8

// FUN_0121a950 @ 0x0121a950 (SporeApp(V2).c:2293626)
#undef _DAT_015d0ea8
#undef _DAT_015d0eac
#undef _DAT_015d0eb0
#define _DAT_015d0ea8 (*(undefined4 *)GIMG(0x15d0ea8))
#define _DAT_015d0eac (*(undefined4 *)GIMG(0x15d0eac))
#define _DAT_015d0eb0 (*(undefined4 *)GIMG(0x15d0eb0))
void FUN_0121a950(void)
{
  _DAT_015d0ea8 = 0x3f800000;
  _DAT_015d0eac = 0;
  _DAT_015d0eb0 = 0x3f800000;
  return;
}
#undef _DAT_015d0ea8
#undef _DAT_015d0eac
#undef _DAT_015d0eb0

// FUN_0121a990 @ 0x0121a990 (SporeApp(V2).c:2293639)
#undef _DAT_015d10cc
#undef _DAT_015d10d0
#undef _DAT_015d10d4
#define _DAT_015d10cc (*(undefined4 *)GIMG(0x15d10cc))
#define _DAT_015d10d0 (*(undefined4 *)GIMG(0x15d10d0))
#define _DAT_015d10d4 (*(undefined4 *)GIMG(0x15d10d4))
void FUN_0121a990(void)
{
  _DAT_015d10cc = 0x3f800000;
  _DAT_015d10d0 = 0x3f800000;
  _DAT_015d10d4 = 0;
  return;
}
#undef _DAT_015d10cc
#undef _DAT_015d10d0
#undef _DAT_015d10d4

// FUN_0121a9d0 @ 0x0121a9d0 (SporeApp(V2).c:2293652)
#undef _DAT_015d1124
#undef _DAT_015d1128
#undef _DAT_015d112c
#define _DAT_015d1124 (*(undefined4 *)GIMG(0x15d1124))
#define _DAT_015d1128 (*(undefined4 *)GIMG(0x15d1128))
#define _DAT_015d112c (*(undefined4 *)GIMG(0x15d112c))
void FUN_0121a9d0(void)
{
  _DAT_015d1124 = 0;
  _DAT_015d1128 = 0x3f800000;
  _DAT_015d112c = 0x3f800000;
  return;
}
#undef _DAT_015d1124
#undef _DAT_015d1128
#undef _DAT_015d112c

// FUN_0121aa10 @ 0x0121aa10 (SporeApp(V2).c:2293665)
#undef _DAT_015d0e38
#undef _DAT_015d0e3c
#undef _DAT_015d0e40
#define _DAT_015d0e38 (*(undefined4 *)GIMG(0x15d0e38))
#define _DAT_015d0e3c (*(undefined4 *)GIMG(0x15d0e3c))
#define _DAT_015d0e40 (*(undefined4 *)GIMG(0x15d0e40))
void FUN_0121aa10(void)
{
  _DAT_015d0e38 = 0x3f800000;
  _DAT_015d0e3c = 0x3f000000;
  _DAT_015d0e40 = 0;
  return;
}
#undef _DAT_015d0e38
#undef _DAT_015d0e3c
#undef _DAT_015d0e40

// FUN_0121aa50 @ 0x0121aa50 (SporeApp(V2).c:2293678)
#undef _DAT_015d10bc
#undef _DAT_015d10c0
#undef _DAT_015d10c4
#undef _DAT_015d10c8
#define _DAT_015d10bc (*(undefined4 *)GIMG(0x15d10bc))
#define _DAT_015d10c0 (*(undefined4 *)GIMG(0x15d10c0))
#define _DAT_015d10c4 (*(undefined4 *)GIMG(0x15d10c4))
#define _DAT_015d10c8 (*(undefined4 *)GIMG(0x15d10c8))
void FUN_0121aa50(void)
{
  _DAT_015d10bc = 0x3f800000;
  _DAT_015d10c0 = 0x3f800000;
  _DAT_015d10c4 = 0x3f800000;
  _DAT_015d10c8 = 0x3f800000;
  return;
}
#undef _DAT_015d10bc
#undef _DAT_015d10c0
#undef _DAT_015d10c4
#undef _DAT_015d10c8

// FUN_0121aaa0 @ 0x0121aaa0 (SporeApp(V2).c:2293692)
#undef _DAT_015d0e44
#undef _DAT_015d0e48
#undef _DAT_015d0e4c
#undef _DAT_015d0e50
#define _DAT_015d0e44 (*(undefined4 *)GIMG(0x15d0e44))
#define _DAT_015d0e48 (*(undefined4 *)GIMG(0x15d0e48))
#define _DAT_015d0e4c (*(undefined4 *)GIMG(0x15d0e4c))
#define _DAT_015d0e50 (*(undefined4 *)GIMG(0x15d0e50))
void FUN_0121aaa0(void)
{
  _DAT_015d0e44 = 0;
  _DAT_015d0e48 = 0;
  _DAT_015d0e4c = 0;
  _DAT_015d0e50 = 0x3f800000;
  return;
}
#undef _DAT_015d0e44
#undef _DAT_015d0e48
#undef _DAT_015d0e4c
#undef _DAT_015d0e50

// FUN_0121aaf0 @ 0x0121aaf0 (SporeApp(V2).c:2293706)
#undef _DAT_015d0d68
#undef _DAT_015d0d6c
#undef _DAT_015d0d70
#undef _DAT_015d0d74
#define _DAT_015d0d68 (*(undefined4 *)GIMG(0x15d0d68))
#define _DAT_015d0d6c (*(undefined4 *)GIMG(0x15d0d6c))
#define _DAT_015d0d70 (*(undefined4 *)GIMG(0x15d0d70))
#define _DAT_015d0d74 (*(undefined4 *)GIMG(0x15d0d74))
void FUN_0121aaf0(void)
{
  _DAT_015d0d68 = 0x3f800000;
  _DAT_015d0d6c = 0;
  _DAT_015d0d70 = 0;
  _DAT_015d0d74 = 0x3f800000;
  return;
}
#undef _DAT_015d0d68
#undef _DAT_015d0d6c
#undef _DAT_015d0d70
#undef _DAT_015d0d74

// FUN_0121ab40 @ 0x0121ab40 (SporeApp(V2).c:2293720)
#undef _DAT_015d0db4
#undef _DAT_015d0db8
#undef _DAT_015d0dbc
#undef _DAT_015d0dc0
#define _DAT_015d0db4 (*(undefined4 *)GIMG(0x15d0db4))
#define _DAT_015d0db8 (*(undefined4 *)GIMG(0x15d0db8))
#define _DAT_015d0dbc (*(undefined4 *)GIMG(0x15d0dbc))
#define _DAT_015d0dc0 (*(undefined4 *)GIMG(0x15d0dc0))
void FUN_0121ab40(void)
{
  _DAT_015d0db4 = 0;
  _DAT_015d0db8 = 0x3f800000;
  _DAT_015d0dbc = 0;
  _DAT_015d0dc0 = 0x3f800000;
  return;
}
#undef _DAT_015d0db4
#undef _DAT_015d0db8
#undef _DAT_015d0dbc
#undef _DAT_015d0dc0

// FUN_0121ab90 @ 0x0121ab90 (SporeApp(V2).c:2293734)
#undef _DAT_015d1028
#undef _DAT_015d102c
#undef _DAT_015d1030
#undef _DAT_015d1034
#define _DAT_015d1028 (*(undefined4 *)GIMG(0x15d1028))
#define _DAT_015d102c (*(undefined4 *)GIMG(0x15d102c))
#define _DAT_015d1030 (*(undefined4 *)GIMG(0x15d1030))
#define _DAT_015d1034 (*(undefined4 *)GIMG(0x15d1034))
void FUN_0121ab90(void)
{
  _DAT_015d1028 = 0;
  _DAT_015d102c = 0;
  _DAT_015d1030 = 0x3f800000;
  _DAT_015d1034 = 0x3f800000;
  return;
}
#undef _DAT_015d1028
#undef _DAT_015d102c
#undef _DAT_015d1030
#undef _DAT_015d1034

// FUN_0121abe0 @ 0x0121abe0 (SporeApp(V2).c:2293748)
#undef _DAT_015d0fe8
#undef _DAT_015d0fec
#undef _DAT_015d0ff0
#undef _DAT_015d0ff4
#define _DAT_015d0fe8 (*(undefined4 *)GIMG(0x15d0fe8))
#define _DAT_015d0fec (*(undefined4 *)GIMG(0x15d0fec))
#define _DAT_015d0ff0 (*(undefined4 *)GIMG(0x15d0ff0))
#define _DAT_015d0ff4 (*(undefined4 *)GIMG(0x15d0ff4))
void FUN_0121abe0(void)
{
  _DAT_015d0fe8 = 0x3f800000;
  _DAT_015d0fec = 0;
  _DAT_015d0ff0 = 0x3f800000;
  _DAT_015d0ff4 = 0x3f800000;
  return;
}
#undef _DAT_015d0fe8
#undef _DAT_015d0fec
#undef _DAT_015d0ff0
#undef _DAT_015d0ff4

// FUN_0121ac30 @ 0x0121ac30 (SporeApp(V2).c:2293762)
#undef _DAT_015d0fd0
#undef _DAT_015d0fd4
#undef _DAT_015d0fd8
#undef _DAT_015d0fdc
#define _DAT_015d0fd0 (*(undefined4 *)GIMG(0x15d0fd0))
#define _DAT_015d0fd4 (*(undefined4 *)GIMG(0x15d0fd4))
#define _DAT_015d0fd8 (*(undefined4 *)GIMG(0x15d0fd8))
#define _DAT_015d0fdc (*(undefined4 *)GIMG(0x15d0fdc))
void FUN_0121ac30(void)
{
  _DAT_015d0fd0 = 0x3f800000;
  _DAT_015d0fd4 = 0x3f800000;
  _DAT_015d0fd8 = 0;
  _DAT_015d0fdc = 0x3f800000;
  return;
}
#undef _DAT_015d0fd0
#undef _DAT_015d0fd4
#undef _DAT_015d0fd8
#undef _DAT_015d0fdc

// FUN_0121ac80 @ 0x0121ac80 (SporeApp(V2).c:2293776)
#undef _DAT_015d0eb4
#undef _DAT_015d0eb8
#undef _DAT_015d0ebc
#undef _DAT_015d0ec0
#define _DAT_015d0eb4 (*(undefined4 *)GIMG(0x15d0eb4))
#define _DAT_015d0eb8 (*(undefined4 *)GIMG(0x15d0eb8))
#define _DAT_015d0ebc (*(undefined4 *)GIMG(0x15d0ebc))
#define _DAT_015d0ec0 (*(undefined4 *)GIMG(0x15d0ec0))
void FUN_0121ac80(void)
{
  _DAT_015d0eb4 = 0;
  _DAT_015d0eb8 = 0x3f800000;
  _DAT_015d0ebc = 0x3f800000;
  _DAT_015d0ec0 = 0x3f800000;
  return;
}
#undef _DAT_015d0eb4
#undef _DAT_015d0eb8
#undef _DAT_015d0ebc
#undef _DAT_015d0ec0

// FUN_0121acd0 @ 0x0121acd0 (SporeApp(V2).c:2293790)
#undef _DAT_015d0f90
#undef _DAT_015d0f94
#undef _DAT_015d0f98
#undef _DAT_015d0f9c
#define _DAT_015d0f90 (*(undefined4 *)GIMG(0x15d0f90))
#define _DAT_015d0f94 (*(undefined4 *)GIMG(0x15d0f94))
#define _DAT_015d0f98 (*(undefined4 *)GIMG(0x15d0f98))
#define _DAT_015d0f9c (*(undefined4 *)GIMG(0x15d0f9c))
void FUN_0121acd0(void)
{
  _DAT_015d0f90 = 0x3f800000;
  _DAT_015d0f94 = 0x3f000000;
  _DAT_015d0f98 = 0;
  _DAT_015d0f9c = 0x3f800000;
  return;
}
#undef _DAT_015d0f90
#undef _DAT_015d0f94
#undef _DAT_015d0f98
#undef _DAT_015d0f9c

// FUN_0121ad20 @ 0x0121ad20 (SporeApp(V2).c:2293804)
#undef _DAT_015d0d54
#undef _DAT_015d0d58
#undef _DAT_015d0d5c
#undef _DAT_015d0d60
#define _DAT_015d0d54 (*(undefined4 *)GIMG(0x15d0d54))
#define _DAT_015d0d58 (*(undefined4 *)GIMG(0x15d0d58))
#define _DAT_015d0d5c (*(undefined4 *)GIMG(0x15d0d5c))
#define _DAT_015d0d60 (*(undefined4 *)GIMG(0x15d0d60))
void FUN_0121ad20(void)
{
  _DAT_015d0d54 = 0x3f800000;
  _DAT_015d0d58 = 0x3f800000;
  _DAT_015d0d5c = 0x3f800000;
  _DAT_015d0d60 = 0;
  return;
}
#undef _DAT_015d0d54
#undef _DAT_015d0d58
#undef _DAT_015d0d5c
#undef _DAT_015d0d60

// FUN_0121ad70 @ 0x0121ad70 (SporeApp(V2).c:2293818)
#undef _DAT_015d0e7c
#undef _DAT_015d0e80
#undef _DAT_015d0e84
#undef _DAT_015d0e88
#define _DAT_015d0e7c (*(undefined4 *)GIMG(0x15d0e7c))
#define _DAT_015d0e80 (*(undefined4 *)GIMG(0x15d0e80))
#define _DAT_015d0e84 (*(undefined4 *)GIMG(0x15d0e84))
#define _DAT_015d0e88 (*(undefined4 *)GIMG(0x15d0e88))
void FUN_0121ad70(void)
{
  _DAT_015d0e7c = 0;
  _DAT_015d0e80 = 0;
  _DAT_015d0e84 = 0;
  _DAT_015d0e88 = 0;
  return;
}
#undef _DAT_015d0e7c
#undef _DAT_015d0e80
#undef _DAT_015d0e84
#undef _DAT_015d0e88

// FUN_0121adc0 @ 0x0121adc0 (SporeApp(V2).c:2293832)
#undef _DAT_015d0d88
#undef _DAT_015d0d8c
#undef _DAT_015d0d90
#define _DAT_015d0d88 (*(undefined4 *)GIMG(0x15d0d88))
#define _DAT_015d0d8c (*(undefined4 *)GIMG(0x15d0d8c))
#define _DAT_015d0d90 (*(undefined4 *)GIMG(0x15d0d90))
void FUN_0121adc0(void)
{
  _DAT_015d0d88 = 0x3e991687;
  _DAT_015d0d8c = 0x3f1645a2;
  _DAT_015d0d90 = 0x3de978d5;
  return;
}
#undef _DAT_015d0d88
#undef _DAT_015d0d8c
#undef _DAT_015d0d90

// FUN_0121ae00 @ 0x0121ae00 (SporeApp(V2).c:2293845)
#undef _DAT_015d1104
#undef _DAT_015d1108
#undef _DAT_015d110c
#define _DAT_015d1104 (*(undefined4 *)GIMG(0x15d1104))
#define _DAT_015d1108 (*(undefined4 *)GIMG(0x15d1108))
#define _DAT_015d110c (*(undefined4 *)GIMG(0x15d110c))
void FUN_0121ae00(void)
{
  _DAT_015d1104 = 0x3e9e00d2;
  _DAT_015d1108 = 0x3f1c01a3;
  _DAT_015d110c = 0x3da7ef9e;
  return;
}
#undef _DAT_015d1104
#undef _DAT_015d1108
#undef _DAT_015d110c

// FUN_0121ae40 @ 0x0121ae40 (SporeApp(V2).c:2293858)
#undef _DAT_015d0ec4
#define _DAT_015d0ec4 (*(undefined4 *)GIMG(0x15d0ec4))
void FUN_0121ae40(void)
{
  _DAT_015d0ec4 = 0x3f490fdb;
  return;
}
#undef _DAT_015d0ec4

// FUN_0121ae60 @ 0x0121ae60 (SporeApp(V2).c:2293869)
#undef _DAT_015d1024
#define _DAT_015d1024 (*(undefined4 *)GIMG(0x15d1024))
void FUN_0121ae60(void)
{
  _DAT_015d1024 = 0x3fc90fdb;
  return;
}
#undef _DAT_015d1024

// FUN_0121ae80 @ 0x0121ae80 (SporeApp(V2).c:2293878)
void FUN_0121ae80(void)
{
  DAT_015d0dc4 = 0x40490fdb;
  return;
}

// FUN_0121aea0 @ 0x0121aea0 (SporeApp(V2).c:2293889)
#undef _DAT_015d0f18
#define _DAT_015d0f18 (*(undefined4 *)GIMG(0x15d0f18))
void FUN_0121aea0(void)
{
  _DAT_015d0f18 = DAT_015d1138;
  return;
}
#undef _DAT_015d0f18

// FUN_0121aec0 @ 0x0121aec0 (SporeApp(V2).c:2293900)
#undef _DAT_015d1148
#define _DAT_015d1148 (*(undefined4 *)GIMG(0x15d1148))
void FUN_0121aec0(void)
{
  _DAT_015d1148 = 0x402df854;
  return;
}
#undef _DAT_015d1148

// FUN_0121aee0 @ 0x0121aee0 (SporeApp(V2).c:2293911) [frame]
#undef _DAT_015d10d8
#undef _DAT_015d10dc
#define _DAT_015d10d8 (*(undefined4 *)GIMG(0x15d10d8))
#define _DAT_015d10dc (*(undefined4 *)GIMG(0x15d10dc))
void FUN_0121aee0(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401160(&local_c);
  _DAT_015d10d8 = local_c;
  _DAT_015d10dc = local_8;
  return;
}
#undef local_c
#undef local_8
#undef _DAT_015d10d8
#undef _DAT_015d10dc

// FUN_0121af10 @ 0x0121af10 (SporeApp(V2).c:2293927) [frame]
#undef _DAT_015d1054
#undef _DAT_015d1058
#define _DAT_015d1054 (*(undefined4 *)GIMG(0x15d1054))
#define _DAT_015d1058 (*(undefined4 *)GIMG(0x15d1058))
void FUN_0121af10(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401190(&local_c);
  _DAT_015d1054 = local_c;
  _DAT_015d1058 = local_8;
  return;
}
#undef local_c
#undef local_8
#undef _DAT_015d1054
#undef _DAT_015d1058

// FUN_0121af40 @ 0x0121af40 (SporeApp(V2).c:2293941) [frame]
void FUN_0121af40(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004011c0(&local_10);
  DAT_015d0d28 = local_10;
  DAT_015d0d2c = local_c;
  DAT_015d0d30 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0121af80 @ 0x0121af80 (SporeApp(V2).c:2293957) [frame]
void FUN_0121af80(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401200(&local_10);
  DAT_015d0d1c = local_10;
  DAT_015d0d20 = local_c;
  DAT_015d0d24 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0121afc0 @ 0x0121afc0 (SporeApp(V2).c:2293973) [frame]
void FUN_0121afc0(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401240(&local_10);
  DAT_015d0e60 = local_10;
  DAT_015d0e64 = local_c;
  DAT_015d0e68 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0121b000 @ 0x0121b000 (SporeApp(V2).c:2293991) [frame]
#undef _DAT_015d1004
#undef _DAT_015d1008
#undef _DAT_015d100c
#define _DAT_015d1004 (*(undefined4 *)GIMG(0x15d1004))
#define _DAT_015d1008 (*(undefined4 *)GIMG(0x15d1008))
#define _DAT_015d100c (*(undefined4 *)GIMG(0x15d100c))
void FUN_0121b000(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401280(&local_10);
  _DAT_015d1004 = local_10;
  _DAT_015d1008 = local_c;
  _DAT_015d100c = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d1004
#undef _DAT_015d1008
#undef _DAT_015d100c

// FUN_0121b040 @ 0x0121b040 (SporeApp(V2).c:2294009) [frame]
#undef _DAT_015d0ccc
#undef _DAT_015d0cd0
#undef _DAT_015d0cd4
#define _DAT_015d0ccc (*(undefined4 *)GIMG(0x15d0ccc))
#define _DAT_015d0cd0 (*(undefined4 *)GIMG(0x15d0cd0))
#define _DAT_015d0cd4 (*(undefined4 *)GIMG(0x15d0cd4))
void FUN_0121b040(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004012c0(&local_10);
  _DAT_015d0ccc = local_10;
  _DAT_015d0cd0 = local_c;
  _DAT_015d0cd4 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d0ccc
#undef _DAT_015d0cd0
#undef _DAT_015d0cd4

// FUN_0121b080 @ 0x0121b080 (SporeApp(V2).c:2294027) [frame]
#undef _DAT_015d0dc8
#undef _DAT_015d0dcc
#undef _DAT_015d0dd0
#undef _DAT_015d0dd4
#define _DAT_015d0dc8 (*(undefined4 *)GIMG(0x15d0dc8))
#define _DAT_015d0dcc (*(undefined4 *)GIMG(0x15d0dcc))
#define _DAT_015d0dd0 (*(undefined4 *)GIMG(0x15d0dd0))
#define _DAT_015d0dd4 (*(undefined4 *)GIMG(0x15d0dd4))
void FUN_0121b080(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401300(&local_14);
  _DAT_015d0dc8 = local_14;
  _DAT_015d0dcc = local_10;
  _DAT_015d0dd0 = local_c;
  _DAT_015d0dd4 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d0dc8
#undef _DAT_015d0dcc
#undef _DAT_015d0dd0
#undef _DAT_015d0dd4

// FUN_0121b0d0 @ 0x0121b0d0 (SporeApp(V2).c:2294047) [frame]
#undef _DAT_015d1110
#undef _DAT_015d1114
#undef _DAT_015d1118
#undef _DAT_015d111c
#define _DAT_015d1110 (*(undefined4 *)GIMG(0x15d1110))
#define _DAT_015d1114 (*(undefined4 *)GIMG(0x15d1114))
#define _DAT_015d1118 (*(undefined4 *)GIMG(0x15d1118))
#define _DAT_015d111c (*(undefined4 *)GIMG(0x15d111c))
void FUN_0121b0d0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401350(&local_14);
  _DAT_015d1110 = local_14;
  _DAT_015d1114 = local_10;
  _DAT_015d1118 = local_c;
  _DAT_015d111c = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d1110
#undef _DAT_015d1114
#undef _DAT_015d1118
#undef _DAT_015d111c

// FUN_0121b120 @ 0x0121b120 (SporeApp(V2).c:2294067) [frame]
#undef _DAT_015d10a0
#undef _DAT_015d10a4
#undef _DAT_015d10a8
#undef _DAT_015d10ac
#define _DAT_015d10a0 (*(undefined4 *)GIMG(0x15d10a0))
#define _DAT_015d10a4 (*(undefined4 *)GIMG(0x15d10a4))
#define _DAT_015d10a8 (*(undefined4 *)GIMG(0x15d10a8))
#define _DAT_015d10ac (*(undefined4 *)GIMG(0x15d10ac))
void FUN_0121b120(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013a0(&local_14);
  _DAT_015d10a0 = local_14;
  _DAT_015d10a4 = local_10;
  _DAT_015d10a8 = local_c;
  _DAT_015d10ac = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d10a0
#undef _DAT_015d10a4
#undef _DAT_015d10a8
#undef _DAT_015d10ac

// FUN_0121b170 @ 0x0121b170 (SporeApp(V2).c:2294087) [frame]
#undef _DAT_015d0e18
#undef _DAT_015d0e1c
#undef _DAT_015d0e20
#undef _DAT_015d0e24
#define _DAT_015d0e18 (*(undefined4 *)GIMG(0x15d0e18))
#define _DAT_015d0e1c (*(undefined4 *)GIMG(0x15d0e1c))
#define _DAT_015d0e20 (*(undefined4 *)GIMG(0x15d0e20))
#define _DAT_015d0e24 (*(undefined4 *)GIMG(0x15d0e24))
void FUN_0121b170(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015d0e18 = local_14;
  _DAT_015d0e1c = local_10;
  _DAT_015d0e20 = local_c;
  _DAT_015d0e24 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d0e18
#undef _DAT_015d0e1c
#undef _DAT_015d0e20
#undef _DAT_015d0e24

// FUN_0121b1c0 @ 0x0121b1c0 (SporeApp(V2).c:2294107) [frame]
#undef _DAT_015d0d78
#undef _DAT_015d0d7c
#undef _DAT_015d0d80
#undef _DAT_015d0d84
#define _DAT_015d0d78 (*(undefined4 *)GIMG(0x15d0d78))
#define _DAT_015d0d7c (*(undefined4 *)GIMG(0x15d0d7c))
#define _DAT_015d0d80 (*(undefined4 *)GIMG(0x15d0d80))
#define _DAT_015d0d84 (*(undefined4 *)GIMG(0x15d0d84))
void FUN_0121b1c0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015d0d78 = local_14;
  _DAT_015d0d7c = local_10;
  _DAT_015d0d80 = local_c;
  _DAT_015d0d84 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d0d78
#undef _DAT_015d0d7c
#undef _DAT_015d0d80
#undef _DAT_015d0d84

// FUN_0121b210 @ 0x0121b210 (SporeApp(V2).c:2294127) [frame]
#undef _DAT_015d0e28
#undef _DAT_015d0e2c
#undef _DAT_015d0e30
#undef _DAT_015d0e34
#define _DAT_015d0e28 (*(undefined4 *)GIMG(0x15d0e28))
#define _DAT_015d0e2c (*(undefined4 *)GIMG(0x15d0e2c))
#define _DAT_015d0e30 (*(undefined4 *)GIMG(0x15d0e30))
#define _DAT_015d0e34 (*(undefined4 *)GIMG(0x15d0e34))
void FUN_0121b210(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401440(&local_14);
  _DAT_015d0e28 = local_14;
  _DAT_015d0e2c = local_10;
  _DAT_015d0e30 = local_c;
  _DAT_015d0e34 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d0e28
#undef _DAT_015d0e2c
#undef _DAT_015d0e30
#undef _DAT_015d0e34

// FUN_0121b260 @ 0x0121b260 (SporeApp(V2).c:2294145) [frame]
void FUN_0121b260(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00401490(local_28);
  puVar2 = local_28;
  puVar3 = &DAT_015d0ed4;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_28

// FUN_0121b290 @ 0x0121b290 (SporeApp(V2).c:2294166) [frame]
void FUN_0121b290(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00401540(local_28);
  puVar2 = local_28;
  puVar3 = &DAT_015d0ca8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_28

// FUN_0121b2c0 @ 0x0121b2c0 (SporeApp(V2).c:2294187) [frame]
void FUN_0121b2c0(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_004015f0(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015d1060;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_0121b2f0 @ 0x0121b2f0 (SporeApp(V2).c:2294208) [frame]
void FUN_0121b2f0(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_00401720(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015d0dd8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_0121b320 @ 0x0121b320 (SporeApp(V2).c:2294231) [frame]
#undef _DAT_015d114c
#undef _DAT_015d1150
#undef _DAT_015d1154
#undef _DAT_015d1158
#define _DAT_015d114c (*(undefined4 *)GIMG(0x15d114c))
#define _DAT_015d1150 (*(undefined4 *)GIMG(0x15d1150))
#define _DAT_015d1154 (*(undefined4 *)GIMG(0x15d1154))
#define _DAT_015d1158 (*(undefined4 *)GIMG(0x15d1158))
void FUN_0121b320(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015d114c = local_14;
  _DAT_015d1150 = local_10;
  _DAT_015d1154 = local_c;
  _DAT_015d1158 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d114c
#undef _DAT_015d1150
#undef _DAT_015d1154
#undef _DAT_015d1158

// FUN_0121b370 @ 0x0121b370 (SporeApp(V2).c:2294251) [frame]
#undef _DAT_015d0f34
#undef _DAT_015d0f38
#undef _DAT_015d0f3c
#undef _DAT_015d0f40
#define _DAT_015d0f34 (*(undefined4 *)GIMG(0x15d0f34))
#define _DAT_015d0f38 (*(undefined4 *)GIMG(0x15d0f38))
#define _DAT_015d0f3c (*(undefined4 *)GIMG(0x15d0f3c))
#define _DAT_015d0f40 (*(undefined4 *)GIMG(0x15d0f40))
void FUN_0121b370(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015d0f34 = local_14;
  _DAT_015d0f38 = local_10;
  _DAT_015d0f3c = local_c;
  _DAT_015d0f40 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015d0f34
#undef _DAT_015d0f38
#undef _DAT_015d0f3c
#undef _DAT_015d0f40

// FUN_0121b3c0 @ 0x0121b3c0 (SporeApp(V2).c:2294271)
#undef _DAT_015d0f20
#undef _DAT_015d0f24
#undef _DAT_015d0f28
#define _DAT_015d0f20 (*(undefined4 *)GIMG(0x15d0f20))
#define _DAT_015d0f24 (*(undefined4 *)GIMG(0x15d0f24))
#define _DAT_015d0f28 (*(undefined4 *)GIMG(0x15d0f28))
void FUN_0121b3c0(void)
{
  _DAT_015d0f20 = DAT_015d0d1c;
  _DAT_015d0f24 = DAT_015d0d20;
  _DAT_015d0f28 = DAT_015d0d24;
  return;
}
#undef _DAT_015d0f20
#undef _DAT_015d0f24
#undef _DAT_015d0f28

// FUN_0121b400 @ 0x0121b400 (SporeApp(V2).c:2294284)
#undef _DAT_015d0e54
#undef _DAT_015d0e58
#undef _DAT_015d0e5c
#define _DAT_015d0e54 (*(undefined4 *)GIMG(0x15d0e54))
#define _DAT_015d0e58 (*(undefined4 *)GIMG(0x15d0e58))
#define _DAT_015d0e5c (*(undefined4 *)GIMG(0x15d0e5c))
void FUN_0121b400(void)
{
  _DAT_015d0e54 = DAT_015d0e60;
  _DAT_015d0e58 = DAT_015d0e64;
  _DAT_015d0e5c = DAT_015d0e68;
  return;
}
#undef _DAT_015d0e54
#undef _DAT_015d0e58
#undef _DAT_015d0e5c

// FUN_0121b440 @ 0x0121b440 (SporeApp(V2).c:2294297)
#undef _DAT_015d0e9c
#undef _DAT_015d0ea0
#undef _DAT_015d0ea4
#define _DAT_015d0e9c (*(undefined4 *)GIMG(0x15d0e9c))
#define _DAT_015d0ea0 (*(undefined4 *)GIMG(0x15d0ea0))
#define _DAT_015d0ea4 (*(undefined4 *)GIMG(0x15d0ea4))
void FUN_0121b440(void)
{
  _DAT_015d0e9c = DAT_015d0d28;
  _DAT_015d0ea0 = DAT_015d0d2c;
  _DAT_015d0ea4 = DAT_015d0d30;
  return;
}
#undef _DAT_015d0e9c
#undef _DAT_015d0ea0
#undef _DAT_015d0ea4

// FUN_0121b480 @ 0x0121b480 (SporeApp(V2).c:2294310)
#undef _DAT_015d0fe0
#define _DAT_015d0fe0 (*(undefined4 *)GIMG(0x15d0fe0))
void FUN_0121b480(void)
{
  _DAT_015d0fe0 = FUN_004018a0(0x60,1,0x2b,0);
  return;
}
#undef _DAT_015d0fe0

// FUN_0121b4a0 @ 0x0121b4a0 (SporeApp(V2).c:2294321)
#undef _DAT_015d0d50
#define _DAT_015d0d50 (*(undefined4 *)GIMG(0x15d0d50))
void FUN_0121b4a0(void)
{
  _DAT_015d0d50 = 0x40606300;
  return;
}
#undef _DAT_015d0d50

// FUN_0121b500 @ 0x0121b500 (SporeApp(V2).c:2294332)
#undef _DAT_015d0fe4
#define _DAT_015d0fe4 (*(undefined4 *)GIMG(0x15d0fe4))
void FUN_0121b500(void)
{
  _DAT_015d0fe4 = 0x40607a00;
  return;
}
#undef _DAT_015d0fe4

// FUN_0121b560 @ 0x0121b560 (SporeApp(V2).c:2294343)
#undef _DAT_015d0e8c
#define _DAT_015d0e8c (*(undefined4 *)GIMG(0x15d0e8c))
void FUN_0121b560(void)
{
  _DAT_015d0e8c = 0x40600100;
  return;
}
#undef _DAT_015d0e8c

// FUN_0121b5c0 @ 0x0121b5c0 (SporeApp(V2).c:2294354)
#undef _DAT_015d0c40
#define _DAT_015d0c40 (*(undefined4 *)GIMG(0x15d0c40))
void FUN_0121b5c0(void)
{
  _DAT_015d0c40 = 0x40606400;
  return;
}
#undef _DAT_015d0c40

// FUN_0121b620 @ 0x0121b620 (SporeApp(V2).c:2294365)
#undef _DAT_015d0fa0
#define _DAT_015d0fa0 (*(undefined4 *)GIMG(0x15d0fa0))
void FUN_0121b620(void)
{
  _DAT_015d0fa0 = 0x40606500;
  return;
}
#undef _DAT_015d0fa0

// FUN_0121b680 @ 0x0121b680 (SporeApp(V2).c:2294376)
#undef _DAT_015d0d04
#define _DAT_015d0d04 (*(undefined4 *)GIMG(0x15d0d04))
void FUN_0121b680(void)
{
  _DAT_015d0d04 = 0x40606600;
  return;
}
#undef _DAT_015d0d04

// FUN_0121b6e0 @ 0x0121b6e0 (SporeApp(V2).c:2294387)
#undef _DAT_015d0d64
#define _DAT_015d0d64 (*(undefined4 *)GIMG(0x15d0d64))
void FUN_0121b6e0(void)
{
  _DAT_015d0d64 = 0x406a0200;
  return;
}
#undef _DAT_015d0d64

// FUN_0121b740 @ 0x0121b740 (SporeApp(V2).c:2294398)
#undef _DAT_015d0ff8
#define _DAT_015d0ff8 (*(undefined4 *)GIMG(0x15d0ff8))
void FUN_0121b740(void)
{
  _DAT_015d0ff8 = 0x406b0100;
  return;
}
#undef _DAT_015d0ff8

// FUN_0121b7a0 @ 0x0121b7a0 (SporeApp(V2).c:2294409)
#undef _DAT_015d1120
#define _DAT_015d1120 (*(undefined4 *)GIMG(0x15d1120))
void FUN_0121b7a0(void)
{
  _DAT_015d1120 = 0x40606900;
  return;
}
#undef _DAT_015d1120

// FUN_0121b800 @ 0x0121b800 (SporeApp(V2).c:2294420)
#undef _DAT_015d0d94
#define _DAT_015d0d94 (*(undefined4 *)GIMG(0x15d0d94))
void FUN_0121b800(void)
{
  _DAT_015d0d94 = 0x40606000;
  return;
}
#undef _DAT_015d0d94

// FUN_0121b860 @ 0x0121b860 (SporeApp(V2).c:2294431)
#undef _DAT_015d0d18
#define _DAT_015d0d18 (*(undefined4 *)GIMG(0x15d0d18))
void FUN_0121b860(void)
{
  _DAT_015d0d18 = 0x40606000;
  return;
}
#undef _DAT_015d0d18

// FUN_0121b8c0 @ 0x0121b8c0 (SporeApp(V2).c:2294442)
#undef _DAT_015d1000
#define _DAT_015d1000 (*(undefined4 *)GIMG(0x15d1000))
void FUN_0121b8c0(void)
{
  _DAT_015d1000 = 0x406a6f00;
  return;
}
#undef _DAT_015d1000

// FUN_0121b920 @ 0x0121b920 (SporeApp(V2).c:2294453)
#undef _DAT_015d0f2c
#define _DAT_015d0f2c (*(undefined4 *)GIMG(0x15d0f2c))
void FUN_0121b920(void)
{
  _DAT_015d0f2c = 0x40607c00;
  return;
}
#undef _DAT_015d0f2c

// FUN_0121b980 @ 0x0121b980 (SporeApp(V2).c:2294464)
#undef _DAT_015d0cd8
#define _DAT_015d0cd8 (*(undefined4 *)GIMG(0x15d0cd8))
void FUN_0121b980(void)
{
  _DAT_015d0cd8 = DAT_015d0dc4;
  return;
}
#undef _DAT_015d0cd8

// FUN_0121b9a0 @ 0x0121b9a0 (SporeApp(V2).c:2294475)
#undef _DAT_015d0cfc
#define _DAT_015d0cfc (*(undefined4 *)GIMG(0x15d0cfc))
void FUN_0121b9a0(void)
{
  _DAT_015d0cfc = EA_Hash_FNV1_String8((byte *)GIMG(0x13eb198),0x811c9dc5,1);
  return;
}
#undef _DAT_015d0cfc

// FUN_0121b9c0 @ 0x0121b9c0 (SporeApp(V2).c:2294486)
#undef _DAT_015d0c44
#define _DAT_015d0c44 (*(undefined4 *)GIMG(0x15d0c44))
void FUN_0121b9c0(void)
{
  _DAT_015d0c44 = EA_Hash_FNV1_String8((byte *)"editor_sym_unsnap",0x811c9dc5,1);
  return;
}
#undef _DAT_015d0c44
