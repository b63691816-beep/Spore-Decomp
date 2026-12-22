/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005bd7c0 @ 0x005bd7c0 (SporeApp(V2).c:215600) [frame, vcall_this]
float * FUN_005bd7c0(void *this, float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  void *this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  piVar1 = (int *)FUN_0067dd10();
  pfVar7 = &local_1c;
  pfVar6 = &local_28;
  this_00 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c4730(this_00,param_2,param_3,pfVar6,pfVar7);
  fVar4 = -local_28;
  fVar2 = -fStack_24;
  fVar5 = 1.0;
  fStack_34 = 1.0;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4);
  fVar3 = ABS((fVar3 * 0.0 + fVar2 * fVar3) * 0.0 + fVar3 * fVar4);
  if (fVar3 < 0.5) {
    if (((0.0 < local_28) && (fStack_24 < 0.0)) || ((local_28 < 0.0 && (0.0 < fStack_24)))) {
      fVar5 = -1.0;
    }
    fStack_34 = fVar3 * 2.0;
    fStack_2c = fStack_34 * 0.0;
    fStack_30 = -fVar5 * fStack_34 + fVar5;
  }
  fVar3 = *(float *)((int)this + 0x3c);
  fVar2 = *(float *)((int)this + 0x40);
  fVar4 = *(float *)((int)this + 0x44);
  *param_1 = fVar3;
  param_1[2] = fVar4;
  fVar5 = local_1c * fStack_34 + fStack_18 * fStack_30 + fStack_14 * fStack_2c;
  param_1[1] = fVar2;
  if ((fVar5 != 0.0) &&
     (fVar5 = -((fStack_20 * fStack_2c + fStack_24 * fStack_30 + fStack_34 * local_28 +
                -(fVar3 * fStack_34 + fVar2 * fStack_30 + fVar4 * fStack_2c)) / fVar5), 0.0 <= fVar5
     )) {
    *param_1 = 0.0;
    param_1[1] = fStack_18 * fVar5 + fStack_24;
    param_1[2] = fStack_14 * fVar5 + fStack_20;
    return param_1;
  }
  fVar5 = (fStack_18 + local_1c) * 0.0 + fStack_14;
  if ((fVar5 != 0.0) &&
     (fVar3 = -(((fStack_24 + local_28) * 0.0 + ((fVar2 + fVar3) * -0.0 - fVar4) + fStack_20) /
               fVar5), 0.0 <= fVar3)) {
    *param_1 = 0.0;
    param_1[1] = fStack_18 * fVar3 + fStack_24;
    param_1[2] = fStack_14 * fVar3 + fStack_20;
  }
  return param_1;
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef fStack_18
#undef fStack_14

// FUN_005bdf70 @ 0x005bdf70 (SporeApp(V2).c:215932) [frame, vcall_this]
void FUN_005bdf70(void *this, float *param_1, float *param_2, float *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0xb8);
  int *this_00;
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define auStack_50 GHIDRA_FARR(ushort, [2], 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define aiStack_3c GHIDRA_FARR(int, [4], 0x3c)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = 3.4028235e+38;
  param_2[3] = -3.4028235e+38;
  param_2[4] = -3.4028235e+38;
  param_2[5] = -3.4028235e+38;
  *param_3 = 3.4028235e+38;
  param_3[1] = 3.4028235e+38;
  param_3[2] = 3.4028235e+38;
  param_3[3] = -3.4028235e+38;
  param_3[4] = -3.4028235e+38;
  param_3[5] = -3.4028235e+38;
  local_98 = this;
  if (param_4 != (undefined4 *)0x0) {
    FUN_00454280(param_4,(int *)*param_4,(int *)param_4[1]);
  }
  local_60 = FUN_004accf0(*(int *)((int)this + 0x1c));
  local_a0 = 0;
  if (0 < local_60) {
    do {
      this_00 = (int *)FUN_004accb0(*(void **)((int)this + 0x1c),local_a0);
      local_9c = this_00;
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
      uVar1 = FUN_00435d40((int)this_00);
      if (((char)uVar1 != '\0') && (uVar2 = FUN_004a6270((uint)this_00), (char)uVar2 == '\0')) {
        piStack_64 = this_00;
        pfVar3 = (float *)FUN_005bded0((void *)((int)this + 0x48),(uint *)&piStack_64);
        fStack_5c = *pfVar3 + *param_1;
        fStack_58 = pfVar3[1] + param_1[1];
        fStack_54 = pfVar3[2] + param_1[2];
        uStack_40 = 0x3f800000;
        uStack_94 = DAT_015eac00;
        uStack_90 = DAT_015eac04;
        aiStack_3c[1] = DAT_015eabf8;
        uStack_8c = DAT_015eac08;
        aiStack_3c[0] = DAT_015eabf4;
        uStack_70 = DAT_015eac0c;
        aiStack_3c[2] = DAT_015eabfc;
        uStack_2c = DAT_015eac04;
        uStack_6c = DAT_015eac10;
        aiStack_3c[3] = DAT_015eac00;
        uStack_28 = DAT_015eac08;
        uStack_20 = DAT_015eac10;
        uStack_68 = DAT_015eac14;
        uStack_24 = DAT_015eac0c;
        uStack_1c = DAT_015eac14;
        piVar5 = this_00 + 0x18;
        piVar6 = aiStack_3c;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
        auStack_50[0] = 6;
        auStack_50[1] = 2;
        uStack_88 = 0x7f7fffff;
        uStack_84 = 0x7f7fffff;
        uStack_80 = 0x7f7fffff;
        fStack_b8 = 3.4028235e+38;
        fStack_b4 = 3.4028235e+38;
        fStack_b0 = 3.4028235e+38;
        uStack_7c = 0xff7fffff;
        uStack_78 = 0xff7fffff;
        uStack_74 = 0xff7fffff;
        fStack_ac = -3.4028235e+38;
        fStack_a8 = -3.4028235e+38;
        fStack_a4 = -3.4028235e+38;
        fStack_4c = fStack_5c;
        fStack_48 = fStack_58;
        fStack_44 = fStack_54;
        if (((uint)this_00[0x372] >> 7 & 1) == 0) {
          pfVar3 = FUN_0044ae00(this_00,auStack_18,1,'\x01','\0');
          fStack_ac = pfVar3[3];
          fStack_a8 = pfVar3[4];
          fStack_a4 = pfVar3[5];
          fStack_b8 = *pfVar3;
          fStack_b4 = pfVar3[1];
          fStack_b0 = pfVar3[2];
          FUN_00409dd0(&fStack_b8,auStack_50);
        }
        else {
          FUN_005ce680(*(void **)((int)local_98 + 0x20),(float)this_00[0x76],(byte *)auStack_50,
                       &fStack_b8);
        }
        if (*param_2 <= param_2[3]) {
          if (fStack_b8 < *param_2) {
            *param_2 = fStack_b8;
          }
          if (param_2[3] < fStack_ac) {
            param_2[3] = fStack_ac;
          }
          if (fStack_b4 < param_2[1]) {
            param_2[1] = fStack_b4;
          }
          if (param_2[4] <= fStack_a8 && fStack_a8 != param_2[4]) {
            param_2[4] = fStack_a8;
          }
          if (fStack_b0 < param_2[2]) {
            param_2[2] = fStack_b0;
          }
          if (param_2[5] <= fStack_a4 && fStack_a4 != param_2[5]) {
            param_2[5] = fStack_a4;
          }
        }
        else {
          *param_2 = fStack_b8;
          param_2[1] = fStack_b4;
          param_2[3] = fStack_ac;
          param_2[4] = fStack_a8;
          param_2[2] = fStack_b0;
          param_2[5] = fStack_a4;
        }
        if (((uint)this_00[0x372] >> 7 & 1) != 0) {
          if (*param_3 <= param_3[3]) {
            if (fStack_b8 < *param_3) {
              *param_3 = fStack_b8;
            }
            if (param_3[3] < fStack_ac) {
              param_3[3] = fStack_ac;
            }
            if (fStack_b4 < param_3[1]) {
              param_3[1] = fStack_b4;
            }
            if (param_3[4] <= fStack_a8 && fStack_a8 != param_3[4]) {
              param_3[4] = fStack_a8;
            }
            if (fStack_b0 < param_3[2]) {
              param_3[2] = fStack_b0;
            }
            if (param_3[5] <= fStack_a4 && fStack_a4 != param_3[5]) {
              param_3[5] = fStack_a4;
            }
          }
          else {
            *param_3 = fStack_b8;
            param_3[1] = fStack_b4;
            param_3[3] = fStack_ac;
            param_3[4] = fStack_a8;
            param_3[2] = fStack_b0;
            param_3[5] = fStack_a4;
          }
        }
        if (param_4 != (undefined4 *)0x0) {
          piVar5 = (int *)param_4[1];
          if (piVar5 < (int *)param_4[2]) {
            param_4[1] = piVar5 + 1;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)this_00;
              (**(code **)(*this_00 + 4))((void *)(this_00));
            }
          }
          else {
            FUN_00454ee0(param_4,piVar5,(int *)&local_9c);
            this_00 = local_9c;
          }
        }
      }
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 8))((void *)(this_00));
      }
      local_a0 = local_a0 + 1;
      this = local_98;
    } while ((int)local_a0 < local_60);
  }
  return;
}
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef piStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef auStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef uStack_40
#undef aiStack_3c
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef auStack_18
