/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
