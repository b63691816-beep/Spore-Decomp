/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00435f40 @ 0x00435f40 (SporeApp(V2).c:31636) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00435f40_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475376);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,param_1);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,param_2);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,param_3);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753ad,param_4);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00453250 @ 0x00453250 (SporeApp(V2).c:41172)
undefined4 * FUN_00453250(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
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
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return param_1;
}

// FUN_0048ca10 @ 0x0048ca10 (SporeApp(V2).c:66859) [code_label, frame]
float10 FUN_0048ca10(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0048cab2();
  int iVar1;
  char cVar2;
  float10 fVar3;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 0.0;
  if (param_1 != (void *)0x0) {
    local_c = FUN_004accf0((int)param_1);
    for (local_10 = 0; (int)local_10 < local_c; local_10 = local_10 + 1) {
      local_18 = (void *)FUN_004accb0(param_1,local_10);
      local_11 = '\0';
      iVar1 = *(int *)((int)param_1 + 0x58);
      if (iVar1 < 0x47c10954) {
        if ((iVar1 == 0x47c10953) || ((iVar1 == -0x6616d0fb || (iVar1 == -0x422ea0c3)))) {
LAB_0048cab2: ;
          local_11 = '\x01';
        }
      }
      else if ((iVar1 == 0x4e3f7777) || (iVar1 == 0x72c49181)) goto LAB_0048cab2;
      if ((local_11 != '\0') || (cVar2 = FUN_004a7e60((uint)local_18), cVar2 != '\0')) {
        if ((*(uint *)((int)local_18 + 0xdc8) & 0x80) == 0) {
          FUN_0044ae00(local_18,&local_34,0,'\0','\0');
          local_8 = ABS(fStack_28 - local_34) * ABS(fStack_24 - fStack_30) *
                    ABS(fStack_20 - fStack_2c) + local_8;
        }
        else {
          fVar3 = (float10)FUN_004a5c40((int)local_18);
          local_1c = (float)fVar3;
          local_8 = DAT_015d6290 * local_1c * local_1c + local_8;
        }
      }
    }
  }
  return (float10)local_8;
}
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_0048dcd0 @ 0x0048dcd0 (SporeApp(V2).c:67362) [ci_lift, frame, regvars, stackref]
undefined1 FUN_0048dcd0_ghidra(void *param_1, int *param_2, double param_3_, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x1f0);
  float param_3 = (float)param_3_;
  undefined4 stack0x00000018;
  undefined4 stack0xfffffd84;
  float fVar1;
  float fVar2;
  void *pvVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float *in_stack_00000048;
  undefined ***pppuVar10;
  undefined4 uVar11;
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(void *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4 *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined4 *, 0x1c4)
#define local_1c0 GHIDRA_FARR(undefined1, [48], 0x1c0)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_17c GHIDRA_FVAR(undefined4 *, 0x17c)
#define local_178 GHIDRA_FVAR(int, 0x178)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FARR(undefined4, [14], 0x170)
#define local_138 GHIDRA_FARR(undefined4, [9], 0x138)
#define local_114 GHIDRA_FVAR(undefined1 *, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e5 GHIDRA_FVAR(undefined1, 0xe5)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FARR(undefined4, [4], 0xe0)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float *, 0xc4)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float *, 0xa4)
#define local_a0 GHIDRA_FVAR(float *, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined **, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_14 = *(int *)((int)param_1 + 0x28);
  local_18 = 0;
  local_1c = 1;
  FUN_004ad4e0(local_14);
  FUN_004a6690(param_1,param_2,local_18,local_1c,'\x01');
  uVar11 = local_1c;
  pvVar3 = (void *)FUN_004ad450(local_14);
  SetFloorFilter(pvVar3,uVar11);
  local_5c = 0x7f7fffee;
  local_60 = &PTR_FUN_013ef52c;
  FUN_0048db60((int)&local_60);
  local_30 = 0;
  local_64 = 0x7f7fffee;
  fStack_34 = 3.40282e+38;
  local_5c = 0x7f7fffee;
  local_80 = 0x34000000;
  local_7c = 0x34000000;
  fVar8 = FUN_004adb40(local_14);
  local_94 = (float)fVar8;
  fVar8 = FUN_004adb00(local_14);
  local_98 = (float)((float10)local_94 - fVar8);
  fVar8 = FUN_004adaa0(local_14);
  local_9c = (float)fVar8;
  if (local_98 <= local_9c) {
    local_a0 = &local_9c;
  }
  else {
    local_a0 = &local_98;
  }
  local_a4 = local_a0;
  fVar8 = FUN_0040ae50();
  local_a8 = (float)(fVar8 + (float10)*local_a4);
  pfVar4 = FUN_0041de40(local_b4,&local_a8,(float *)&stack0x00000018);
  local_c4 = FUN_0041dc10(local_c0,&param_3,pfVar4);
  local_d0 = *local_c4;
  local_cc = local_c4[1];
  local_c8 = local_c4[2];
  local_e4 = (float *)FUN_0048e510(local_e0,&local_d0);
  local_90 = *local_e4;
  local_8c = local_e4[1];
  local_88 = local_e4[2];
  local_84 = local_e4[3];
  local_e5 = 0;
  local_ec = 0;
  if ((param_1 != (void *)0x0) && (local_f0 = *(int *)((int)param_1 + 0x18c), local_f0 != 0)) {
    local_f4 = *(int *)((int)param_1 + 0x18c);
    local_f8 = *(int *)(local_f4 + 0x58);
    local_fc = (undefined4 *)(local_f8 + 0x80);
    local_110 = *local_fc;
    local_10c = *(undefined4 *)(local_f8 + 0x84);
    local_108 = *(undefined4 *)(local_f8 + 0x88);
    local_104 = *(undefined4 *)(local_f8 + 0x8c);
    local_114 = &stack0xfffffd84;
    FUN_004098a0(&stack0xfffffd84,(undefined4 *)&stack0x00000018);
    FUN_004494b0(param_1,local_138);
    FUN_004a8fc0(local_138,local_170);
    local_174 = *(int *)((int)param_1 + 0x18c);
    local_178 = *(int *)(local_174 + 0x58);
    local_17c = (undefined4 *)(local_178 + 0x10);
    FUN_0048daf0(local_1c0,local_17c);
    local_1c4 = local_17c + 0xc;
    local_1c8 = &local_190;
    local_190 = *local_1c4;
    local_18c = local_17c[0xd];
    local_188 = local_17c[0xe];
    local_184 = local_17c[0xf];
    FUN_0048daf0(local_1c0,local_170);
    local_1cc = *(void **)((int)param_1 + 0x18c);
    FUN_01087890(local_1cc,local_1c0);
    local_1d0 = param_3;
    local_1d4 = param_4;
    local_1d8 = param_5;
    local_1f0 = param_3;
    local_1ec = param_4;
    local_1e8 = param_5;
    local_1e4 = 0;
    FUN_01087820(*(void **)((int)param_1 + 0x18c),&local_1f0);
    uVar11 = 0;
    pppuVar10 = &local_60;
    pfVar4 = &local_90;
    puVar5 = (undefined4 *)(*(int *)((int)param_1 + 0x18c) + 0x1c);
    iVar6 = FUN_004ad450(local_14);
    pvVar3 = (void *)FUN_004b91c0(iVar6);
    FUN_01082b90(pvVar3,puVar5,pfVar4,pppuVar10,uVar11);
    if (local_30 != 0) {
      iVar6 = *(int *)(local_28 + 0x10);
      iVar7 = FUN_004ad450(local_14);
      if (local_28 + iVar6 != *(int *)(iVar7 + 0xc)) {
        iVar6 = *(int *)(*(int *)((int)param_1 + 0x18c) + 0x58);
        fVar9 = 1.0 - fStack_34;
        fVar1 = *(float *)(iVar6 + 0x44);
        fVar2 = *(float *)(iVar6 + 0x48);
        *in_stack_00000048 = fVar9 * *(float *)(iVar6 + 0x40) + fStack_34 * local_90;
        in_stack_00000048[1] = fVar9 * fVar1 + fStack_34 * local_8c;
        in_stack_00000048[2] = fVar9 * fVar2 + fStack_34 * local_88;
        local_e5 = 1;
      }
    }
    FUN_01087840(*(void **)((int)param_1 + 0x18c),&local_110);
  }
  FUN_004ad4e0(local_14);
  iVar6 = FUN_004ad450(local_14);
  SetDefaultFloorFilter(iVar6);
  iVar6 = FUN_004ad450(local_14);
  FUN_004b9420(iVar6);
  return local_e5;
}
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_138
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e5
#undef local_e4
#undef local_e0
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_64
#undef local_60
#undef local_5c
#undef fStack_34
#undef local_30
#undef local_28
#undef local_1c
#undef local_18
#undef local_14

// FUN_0048ef30 @ 0x0048ef30 (SporeApp(V2).c:67816) [ci_lift, dup_call_resolved, frame, regvars, stackref]
#undef DAT_015d6324
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
float10 FUN_0048ef30_ghidra(void *param_1, int *param_2, undefined4 *param_3, undefined4 *param_4, double param_5_)
{
  GHIDRA_FRAME(0x350);
  float param_5 = (float)param_5_;
  undefined4 stack0xfffffc48;
  float fVar1;
  bool bVar2;
  void *pvVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float in_stack_fffffc48;
  float in_stack_fffffc4c;
  float in_stack_fffffc50;
  float in_stack_fffffc54;
  undefined4 in_stack_fffffc58;
  undefined4 in_stack_fffffc5c;
  float in_stack_fffffc60;
  undefined4 in_stack_fffffc64;
  undefined4 in_stack_fffffc68;
#define local_34c GHIDRA_FVAR(uint, 0x34c)
#define local_268 GHIDRA_FARR(undefined1, [48], 0x268)
#define local_238 GHIDRA_FARR(float, [3], 0x238)
#define local_22c GHIDRA_FARR(float, [3], 0x22c)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FARR(float, [3], 0x214)
#define local_208 GHIDRA_FARR(float, [3], 0x208)
#define local_1fc GHIDRA_FARR(float, [3], 0x1fc)
#define local_1f0 GHIDRA_FARR(undefined1, [36], 0x1f0)
#define local_1cc GHIDRA_FARR(undefined1, [28], 0x1cc)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(undefined1, [24], 0x1a4)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FARR(undefined4, [9], 0x180)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FARR(undefined4, [12], 0x14c)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FARR(undefined4, [9], 0x118)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(ushort, 0xdc)
#define local_da GHIDRA_FVAR(short, 0xda)
#define local_c8 GHIDRA_FARR(undefined4, [9], 0xc8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(undefined4, [6], 0x88)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_004098a0(&local_28,(undefined4 *)((int)param_1 + 0x48));
  *param_3 = local_28;
  param_3[1] = local_24;
  param_3[2] = local_20;
  puVar6 = (undefined4 *)((int)param_1 + 0xa8);
  puVar8 = param_4;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  bVar2 = FUN_00526430(param_2);
  if (bVar2) {
    fVar9 = (float10)-1.0;
  }
  else {
    pfVar4 = &local_1c;
    pvVar3 = FUN_0044ae00(param_1,local_1a4,0,'\0','\0');
    FUN_00409b90(pvVar3,pfVar4);
    uStack_18 = *(undefined4 *)((int)param_1 + 0x4c);
    FUN_004098a0(&local_10,(undefined4 *)((int)param_1 + 0xb4));
    local_8 = 0.0;
    pfVar4 = FUN_00436ce0(local_1b0,&local_10);
    local_10 = *pfVar4;
    local_c = pfVar4[1];
    local_8 = pfVar4[2];
    FUN_00540470(&local_3c);
    local_40 = 0;
    local_44 = param_2[1] - *param_2 >> 2;
    for (; local_40 < local_44; local_40 = local_40 + 1) {
      pfVar4 = &local_70;
      pvVar3 = FUN_0044ae00(*(void **)(*param_2 + local_40 * 4),local_1cc,0,'\0','\0');
      FUN_00409b90(pvVar3,pfVar4);
      uStack_6c = *(undefined4 *)(*(int *)(*param_2 + local_40 * 4) + 0x4c);
      FUN_0041cb40(local_94,(undefined4 *)(*(int *)(*param_2 + local_40 * 4) + 0xa8));
      pfVar4 = FUN_0041ded0(local_1f0,(int)local_94);
      pfVar5 = FUN_0041db10(local_1fc,&local_1c,&local_70);
      pfVar4 = _Unchecked_idl0_T(local_208,pfVar5,pfVar4);
      local_64 = *pfVar4;
      local_60 = pfVar4[1];
      local_5c = pfVar4[2];
      local_4c = local_64;
      FUN_004098a0(&local_a0,local_88);
      local_98 = 0.0;
      pfVar4 = FUN_00436ce0(local_214,&local_a0);
      local_a0 = *pfVar4;
      local_9c = pfVar4[1];
      local_98 = pfVar4[2];
      local_48 = local_10 * local_a0 + local_c * local_9c + local_8 * local_98;
      FUN_004098a0(local_58,&local_70);
      local_58[0] = local_58[0] - local_4c;
      if (0.95 < local_48) {
        if (ABS(local_4c) < param_5 * 0.2) {
          FUN_00402ab0(local_14c);
          local_11c = 0.0;
          FUN_00402ab0(local_118);
          pfVar4 = FUN_0041db10(local_22c,&local_70,&local_1c);
          local_220 = *pfVar4;
          local_21c = pfVar4[1];
          local_218 = pfVar4[2];
          fVar1 = ABS(local_4c);
          fVar9 = FUN_0040ae50();
          local_11c = (float)(fVar9 * (float10)fVar1 * (float10)local_48);
          local_a4 = local_11c;
          FUN_004098a0(&local_e8,&local_64);
          local_e8 = local_e8 - local_4c;
          pfVar4 = _Unchecked_idl0_T(local_238,&local_e8,local_94);
          local_e8 = *pfVar4;
          local_e4 = pfVar4[1];
          local_e0 = pfVar4[2];
          FUN_0041ddb0(&local_e8,&local_70);
          FUN_00409930(&local_dc);
          puVar6 = (undefined4 *)((int)param_1 + 0xa8);
          puVar8 = local_c8;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          local_dc = local_dc | 2;
          local_da = local_da + 1;
          local_f4 = local_e8;
          local_f0 = local_e4;
          local_ec = local_e0;
          if (local_48 != 1.0) {
            fVar9 = (float10)ghidra_CIacos();
            local_150 = (float)fVar9;
            if ((uint)ABS(local_150) < 0x7f800001) {
              FUN_006baba0(&local_dc,(float *)&DAT_015d6324);
            }
          }
          puVar6 = local_c8;
          puVar8 = local_118;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar6 = local_118;
          puVar8 = local_14c;
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          FUN_004a9f30(&local_3c,local_14c);
        }
      }
    }
    bVar2 = FUN_00526430((int *)&local_3c);
    if (bVar2) {
      for (local_34c = local_3c; local_34c < local_38; local_34c = local_34c + 0x34) {
      }
      FUN_00547c90((int *)&local_3c);
      fVar9 = (float10)-1.0;
    }
    else {
      local_184 = 3.4028235e+38;
      FUN_00402ab0(local_180);
      local_15c = local_28;
      local_158 = local_24;
      local_154 = local_20;
      puVar6 = (undefined4 *)((int)param_1 + 0xa8);
      puVar8 = local_180;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      local_18c = (int)(local_38 - local_3c) / 0x34;
      for (local_188 = 0; local_188 < local_18c; local_188 = local_188 + 1) {
        pfVar4 = (float *)(local_3c + 0x30 + local_188 * 0x34);
        if (*pfVar4 <= local_184 && local_184 != *pfVar4) {
          local_184 = *(float *)(local_3c + 0x30 + local_188 * 0x34);
          puVar6 = (undefined4 *)(local_188 * 0x34 + local_3c);
          puVar8 = local_180;
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
        }
      }
      FUN_0041cb40(&stack0xfffffc48,(undefined4 *)((int)param_1 + 0xa8));
      puVar6 = FUN_004906e0(local_268,in_stack_fffffc48,in_stack_fffffc4c,in_stack_fffffc50,
                            in_stack_fffffc54,in_stack_fffffc58,in_stack_fffffc5c,in_stack_fffffc60,
                            in_stack_fffffc64,in_stack_fffffc68);
      fVar1 = local_184;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *param_4 = *puVar6;
        puVar6 = puVar6 + 1;
        param_4 = param_4 + 1;
      }
      *param_3 = local_15c;
      param_3[1] = local_158;
      param_3[2] = local_154;
      FUN_004a9ef0(&local_3c);
      fVar9 = (float10)fVar1;
    }
  }
  return fVar9;
}
#undef local_34c
#undef local_268
#undef local_238
#undef local_22c
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_208
#undef local_1fc
#undef local_1f0
#undef local_1cc
#undef local_1b0
#undef local_1a4
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_11c
#undef local_118
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_da
#undef local_c8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_88
#undef local_70
#undef uStack_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d6324
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))

// FUN_00490a70 @ 0x00490a70 (SporeApp(V2).c:68649) [ci_lift, frame, regvars, stackref]
float10 FUN_00490a70_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, double param_5_)
{
  GHIDRA_FRAME(0x208);
  float param_5 = (float)param_5_;
  undefined4 stack0x00000018;
  undefined4 stack0x0000004c;
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float *in_stack_0000003c;
  undefined4 *in_stack_00000040;
  undefined1 *in_stack_00000044;
  char in_stack_00000048;
#define auStack_208 GHIDRA_FARR(undefined1, [24], 0x208)
#define uStack_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_124 GHIDRA_FARR(undefined4, [9], 0x124)
#define local_100 GHIDRA_FARR(undefined4, [9], 0x100)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FARR(undefined4, [9], 0xd8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_a8 GHIDRA_FARR(undefined4, [2], 0xa8)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(int, [3], 0x6c)
#define local_60 GHIDRA_FARR(undefined1, [8], 0x60)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FARR(int, [3], 0x54)
#define local_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_1 == (int *)0x0) {
    fVar6 = (float10)-1.0;
  }
  else {
    FUN_004098a0(&local_98,param_1 + 0x12);
    local_20 = -1.0;
    local_31 = 0;
    FUN_0041cb40(auStack_208,(undefined4 *)&stack0x0000004c);
    fVar6 = FUN_00491b40(param_1,param_2,param_3,param_4,param_5);
    local_20 = (float)fVar6;
    FUN_004098a0(&local_30,&local_98);
    FUN_0041cb40(local_124,(undefined4 *)&stack0x00000018);
    local_9c = -1.0;
    local_8c = -1.0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0;
    ByteFixedBuf_Identity(local_10);
    FUN_004904a0(param_1,param_2,local_1c,(int *)0x1b);
    fVar6 = FUN_0048fee0(param_1,local_1c,local_a8,1.2);
    fVar1 = (float)fVar6;
    local_7c = local_98;
    local_78 = local_94;
    local_74 = local_90;
    FUN_0041cb40(local_d8,(undefined4 *)&stack0x00000018);
    local_70 = -1.0;
    local_6c[0] = 0;
    local_6c[1] = 0;
    local_6c[2] = 0;
    ByteFixedBuf_Identity(local_60);
    FUN_004904a0(param_1,param_2,local_6c,(int *)0x1a);
    fVar6 = FUN_0048ef30(param_1,local_6c,&local_7c,local_d8,1.2);
    local_70 = (float)fVar6;
    local_58 = -1.0;
    local_54[0] = 0;
    local_54[1] = 0;
    local_54[2] = 0;
    ByteFixedBuf_Identity(local_48);
    FUN_004904a0(param_1,param_2,local_54,(int *)0x35);
    if ((param_1[0x372] & 0x100U) == 0) {
      local_1cc = 1.2;
    }
    else {
      local_1cc = 10.0;
    }
    local_8 = local_1cc;
    fVar6 = FUN_0048e590((int)param_1,local_54,&local_b4,local_1cc * 1.2);
    local_58 = (float)fVar6;
    local_40 = local_98;
    local_3c = local_94;
    local_38 = local_90;
    FUN_0041cb40(local_100,(undefined4 *)&stack0x00000018);
    local_24 = -2;
    SP_cAppSystem_SetFixedStepping(param_1,0xfffffffe);
    uStack_1f0 = 0x490e17;
    fVar6 = FUN_00492e70(param_1,&local_40,local_100,&local_24,1.2,in_stack_00000048);
    fVar2 = (float)fVar6;
    if ((fVar1 != -1.0) || (local_20 != -1.0)) {
      if (fVar1 == -1.0) {
        local_28 = fStack_80;
        local_9c = local_20;
        *in_stack_00000044 = local_31;
      }
      else if (local_20 == -1.0) {
        local_28 = fStack_a0;
        local_9c = fVar1;
      }
      else if (local_20 <= fVar1) {
        local_28 = fStack_80;
        local_9c = local_20;
        *in_stack_00000044 = local_31;
      }
      else {
        local_28 = fStack_a0;
        local_9c = fVar1;
      }
    }
    if (((local_70 != -1.0) || (fVar2 != -1.0)) || (local_58 != -1.0)) {
      if (local_58 != -1.0) {
        local_2c = fStack_b0;
        local_30 = local_b4;
        local_8c = local_58;
      }
      if ((local_70 == -1.0) && (fVar2 != -1.0)) {
        local_2c = local_3c;
        local_30 = local_40;
        SP_cAppSystem_SetFixedStepping(param_1,local_24);
        puVar4 = local_100;
        puVar5 = local_124;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_8c = fVar2;
      }
      else if ((fVar2 == -1.0) && (local_70 != -1.0)) {
        local_2c = local_78;
        local_30 = local_7c;
        puVar4 = local_d8;
        puVar5 = local_124;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_8c = local_70;
      }
      else if ((local_70 != -1.0) && (fVar2 != -1.0)) {
        if (fVar2 <= local_70) {
          local_2c = local_3c;
          local_30 = local_40;
          puVar4 = local_100;
          puVar5 = local_124;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          local_8c = fVar2;
        }
        else {
          local_2c = local_78;
          local_30 = local_7c;
          puVar4 = local_d8;
          puVar5 = local_124;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          local_8c = local_70;
        }
      }
    }
    local_dc = -1.0;
    if ((local_8c != -1.0) || (local_9c != -1.0)) {
      if (local_8c == -1.0) {
        local_dc = local_9c;
      }
      else if (local_9c == -1.0) {
        local_dc = local_8c;
      }
      else {
        local_dc = local_8c + local_9c;
      }
    }
    fVar1 = local_dc;
    *in_stack_0000003c = local_30;
    in_stack_0000003c[1] = local_2c;
    in_stack_0000003c[2] = local_28;
    puVar4 = local_124;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *in_stack_00000040 = *puVar4;
      puVar4 = puVar4 + 1;
      in_stack_00000040 = in_stack_00000040 + 1;
    }
    FUN_00453eb0(local_54);
    FUN_00453eb0(local_6c);
    FUN_00453eb0(local_1c);
    fVar6 = (float10)fVar1;
  }
  return fVar6;
}
#undef auStack_208
#undef uStack_1f0
#undef local_1cc
#undef local_124
#undef local_100
#undef local_dc
#undef local_d8
#undef local_b4
#undef fStack_b0
#undef local_a8
#undef fStack_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef fStack_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_58
#undef local_54
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_004934d0 @ 0x004934d0 (SporeApp(V2).c:69645) [ci_lift, code_label, frame, regvars, stackref]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
void FUN_004934d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00493564();
  undefined4 stack0x00000008;
  char cVar1;
  uint uVar2;
  float *pfVar3;
  char in_stack_00000014;
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  uVar2 = FUN_0041dd30((float *)&stack0x00000008,(float *)&DAT_015d64d8);
  if (((uVar2 & 0xff) != 0) && (param_1 != (void *)0x0)) {
    local_5 = FUN_004adc40((int)param_1);
    FUN_004adc20(param_1,0);
    local_c = 0;
    local_10 = FUN_004accf0((int)param_1);
    for (; (int)local_c < local_10; local_c = local_c + 1) {
      local_14 = (void *)FUN_004accb0(param_1,local_c);
      if (in_stack_00000014 == '\0') {
LAB_00493564: ;
        pfVar3 = FUN_0041dc10(local_2c,(float *)((int)local_14 + 0x48),(float *)&stack0x00000008);
        local_20 = *pfVar3;
        local_1c = pfVar3[1];
        local_18 = pfVar3[2];
        FUN_00448e90(local_14,&local_20,'\x01');
        *(undefined4 *)((int)local_14 + 0x54) = *(undefined4 *)((int)local_14 + 0x48);
        *(undefined4 *)((int)local_14 + 0x58) = *(undefined4 *)((int)local_14 + 0x4c);
        *(undefined4 *)((int)local_14 + 0x5c) = *(undefined4 *)((int)local_14 + 0x50);
      }
      else {
        cVar1 = FUN_004a7e60((uint)local_14);
        if (cVar1 != '\0') goto LAB_00493564;
      }
    }
    FUN_004adc20(param_1,local_5);
  }
  return;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_0049a2a0 @ 0x0049a2a0 (SporeApp(V2).c:72882) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015d6370
#undef DAT_015d6374
#undef DAT_015d6378
#undef DAT_015d64d8
#define DAT_015d6370 (*(undefined4 *)GIMG(0x15d6370))
#define DAT_015d6374 (*(undefined4 *)GIMG(0x15d6374))
#define DAT_015d6378 (*(undefined4 *)GIMG(0x15d6378))
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
char FUN_0049a2a0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x3f8);
  extern uint LAB_0049ac41();
  undefined4 stack0x0000000c;
  undefined4 stack0x00000018;
  undefined4 stack0xfffffba0;
  undefined4 stack0xfffffbac;
  undefined4 stack0xfffffbb0;
  undefined4 stack0xfffffbb8;
  undefined4 stack0xfffffbbc;
  undefined4 stack0xfffffbc8;
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  void *pvVar8;
  float10 fVar9;
  int *in_stack_00000024;
  float *in_stack_00000028;
  float *in_stack_0000002c;
  char in_stack_00000034;
  float in_stack_fffffba0;
  undefined4 *puVar10;
  float in_stack_fffffbb0;
  undefined4 uVar11;
  undefined4 in_stack_fffffbbc;
  undefined4 in_stack_fffffbc0;
  undefined4 in_stack_fffffbc4;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  float fVar15;
  int *piVar16;
  float fVar17;
  undefined1 *puVar18;
  uint uVar19;
#define local_3f4 GHIDRA_FVAR(uint, 0x3f4)
#define local_3e4 GHIDRA_FVAR(uint, 0x3e4)
#define local_3c8 GHIDRA_FVAR(uint, 0x3c8)
#define local_3b8 GHIDRA_FVAR(uint, 0x3b8)
#define local_380 GHIDRA_FARR(undefined1, [12], 0x380)
#define local_374 GHIDRA_FVAR(undefined1 *, 0x374)
#define local_370 GHIDRA_FVAR(int, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(int, 0x368)
#define local_364 GHIDRA_FVAR(undefined1 *, 0x364)
#define local_360 GHIDRA_FVAR(undefined1 *, 0x360)
#define local_35c GHIDRA_FVAR(undefined1 *, 0x35c)
#define local_358 GHIDRA_FVAR(int, 0x358)
#define local_354 GHIDRA_FVAR(int, 0x354)
#define local_350 GHIDRA_FVAR(int, 0x350)
#define local_349 GHIDRA_FVAR(undefined1, 0x349)
#define local_348 GHIDRA_FVAR(uint, 0x348)
#define local_330 GHIDRA_FVAR(float *, 0x330)
#define local_32c GHIDRA_FVAR(void *, 0x32c)
#define local_328 GHIDRA_FVAR(int, 0x328)
#define local_320 GHIDRA_FVAR(float *, 0x320)
#define local_31c GHIDRA_FVAR(float *, 0x31c)
#define local_318 GHIDRA_FVAR(undefined1 *, 0x318)
#define local_314 GHIDRA_FVAR(undefined1 *, 0x314)
#define local_310 GHIDRA_FVAR(undefined1 *, 0x310)
#define local_30c GHIDRA_FVAR(int, 0x30c)
#define local_308 GHIDRA_FVAR(undefined1 *, 0x308)
#define local_304 GHIDRA_FVAR(undefined1 *, 0x304)
#define local_300 GHIDRA_FVAR(undefined1 *, 0x300)
#define local_2e8 GHIDRA_FVAR(float *, 0x2e8)
#define local_2e4 GHIDRA_FVAR(int, 0x2e4)
#define local_2e0 GHIDRA_FVAR(int, 0x2e0)
#define local_2dc GHIDRA_FVAR(float *, 0x2dc)
#define local_2b9 GHIDRA_FVAR(undefined1, 0x2b9)
#define local_2b8 GHIDRA_FVAR(uint, 0x2b8)
#define local_2b4 GHIDRA_FVAR(int, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float *, 0x2b0)
#define local_2ac GHIDRA_FVAR(undefined1 *, 0x2ac)
#define local_2a8 GHIDRA_FVAR(undefined1 *, 0x2a8)
#define local_2a4 GHIDRA_FVAR(undefined1 *, 0x2a4)
#define local_2a0 GHIDRA_FVAR(int, 0x2a0)
#define local_294 GHIDRA_FVAR(int, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_284 GHIDRA_FVAR(int, 0x284)
#define local_280 GHIDRA_FVAR(int *, 0x280)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(int, 0x278)
#define local_272 GHIDRA_FVAR(char, 0x272)
#define local_271 GHIDRA_FVAR(char, 0x271)
#define local_24c GHIDRA_FARR(float, [3], 0x24c)
#define local_240 GHIDRA_FARR(uint, [3], 0x240)
#define local_234 GHIDRA_FARR(float, [3], 0x234)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FARR(float, [3], 0x21c)
#define local_210 GHIDRA_FARR(float, [9], 0x210)
#define local_1ec GHIDRA_FARR(float, [3], 0x1ec)
#define local_1e0 GHIDRA_FARR(float, [3], 0x1e0)
#define local_1d4 GHIDRA_FARR(float, [3], 0x1d4)
#define local_1c8 GHIDRA_FARR(float, [3], 0x1c8)
#define local_1bc GHIDRA_FARR(float, [3], 0x1bc)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(float, [3], 0x1a4)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FARR(uint, [3], 0x188)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_160 GHIDRA_FARR(undefined4, [9], 0x160)
#define local_139 GHIDRA_FVAR(char, 0x139)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(void *, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_101 GHIDRA_FVAR(char, 0x101)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_e9 GHIDRA_FVAR(char, 0xe9)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FARR(undefined4, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [6], 0xbc)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_79 GHIDRA_FVAR(undefined1, 0x79)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_71 GHIDRA_FVAR(char, 0x71)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_51 GHIDRA_FVAR(char, 0x51)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [4], 0x18)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_e9 = '\0';
  local_278 = param_1[10];
  if (local_278 != 0) {
    local_27c = local_278 + 4;
    *(int *)(local_278 + 8) = *(int *)(local_278 + 8) + 1;
  }
  local_34 = local_278;
  FUN_004098a0(&local_e4,param_1 + 0x12);
  FUN_0041cb40(local_c8,param_1 + 0x2a);
  FUN_00540470(&local_90);
  FUN_00540470(&local_a4);
  local_70 = FUN_0043a870((int)param_1);
  local_30 = param_2[1] - *param_2 >> 2;
  for (local_f0 = 0; local_f0 < local_30; local_f0 = local_f0 + 1) {
    local_280 = (int *)(*param_2 + local_f0 * 4);
    local_284 = *local_280;
    FUN_004739d0(&local_90,(undefined4 *)(local_284 + 0x48));
    local_290 = (int *)(*param_2 + local_f0 * 4);
    local_294 = *local_290;
    FUN_004aa080(&local_a4,(undefined4 *)(local_294 + 0xa8));
  }
  local_2a0 = param_1[0xcf];
  local_1c = local_2a0;
  FUN_004098a0(&local_60,(undefined4 *)&stack0x00000018);
  local_78 = (void *)0x0;
  local_18[0] = -1;
  local_79 = 0;
  puVar18 = &local_79;
  piVar16 = local_18;
  pfVar4 = &local_2c;
  pfVar5 = &local_6c;
  local_2a4 = &stack0xfffffbc8;
  piVar12 = in_stack_00000024;
  piVar14 = param_2;
  puVar1 = &stack0xfffffbc8;
  if (in_stack_00000024 != (int *)0x0) {
    in_stack_fffffbc4 = 0x49a47e;
    (**(code **)*in_stack_00000024)((void *)(in_stack_00000024));
    puVar1 = local_2a4;
  }
  local_2a4 = puVar1;
  local_2a8 = &stack0xfffffbbc;
  puVar10 = (undefined4 *)&stack0x00000018;
  uVar11 = 0x49a496;
  FUN_004098a0(&stack0xfffffbbc,puVar10);
  local_2ac = &stack0xfffffbb0;
  FUN_004098a0(&stack0xfffffbb0,(undefined4 *)&stack0x0000000c);
  local_78 = (void *)FUN_00498f10(param_1,in_stack_fffffbb0,uVar11,puVar10,in_stack_fffffbbc,
                                  in_stack_fffffbc0,in_stack_fffffbc4,piVar12,pfVar5,pfVar4,piVar14,
                                  piVar16,puVar18);
  local_51 = '\0';
  local_71 = '\0';
  FUN_004098a0(&local_d8,&local_e4);
  FUN_004098a0(local_18 + 1,&local_e4);
  FUN_004098a0(&local_50,param_1 + 0xf3);
  local_2b0 = (float *)FUN_00422020(local_188,(uint *)&stack0x00000018);
  local_17c = *local_2b0;
  local_178 = local_2b0[1];
  local_174 = local_2b0[2];
  fVar9 = FUN_00455cc0(&local_e4,&local_17c);
  FUN_0044e410(&local_44,local_17c,local_178,local_174,(float)-fVar9);
  local_2b4 = local_34;
  cVar2 = FUN_004adc40(local_34);
  if (cVar2 != '\0') {
    local_2b8 = param_1[0x372];
    local_2b9 = (local_2b8 & 0x8000) != 0;
    if ((bool)local_2b9) {
      fVar9 = FUN_00455cc0((float *)&DAT_015d64d8,(float *)&DAT_015d6370);
      FUN_0044e410(&local_198,DAT_015d6370,DAT_015d6374,DAT_015d6378,(float)-fVar9);
      local_44 = local_198;
      local_40 = local_194;
      local_3c = local_190;
      local_38 = local_18c;
      local_d8 = 0.0;
      local_50 = 0.0;
      pfVar4 = FUN_00436ce0(local_1a4,&local_50);
      local_50 = *pfVar4;
      local_4c = pfVar4[1];
      local_48 = pfVar4[2];
      local_18[1] = 0;
    }
  }
  bVar3 = FUN_0044e640((float *)&stack0x0000000c,(float *)&stack0x00000018,&local_44,&local_cc);
  if (bVar3) {
    pfVar4 = FUN_0041de40(local_1b0,&local_cc,(float *)&stack0x00000018);
    local_2dc = FUN_0041dc10(local_1bc,(float *)&stack0x0000000c,pfVar4);
    local_d8 = *local_2dc;
    local_d4 = local_2dc[1];
    local_d0 = local_2dc[2];
  }
  local_e8 = 0x3cf5c28f;
  local_1d = local_d0 < 0.03;
  if ((bool)local_1d) {
    local_d0 = 0.03;
  }
  local_2e0 = param_1[0xcf];
  if (local_2e0 != 0) {
    local_2e4 = local_34;
    fVar9 = FUN_004adaa0(local_34);
    local_f4 = (float)(fVar9 * (float10)0.01);
    pfVar4 = &local_d8;
    pfVar5 = FUN_0041dca0(local_1c8,local_bc,&local_f4);
    pfVar5 = FUN_0041dc10(local_1d4,&local_e4,pfVar5);
    local_2e8 = FUN_0041db10(local_1e0,pfVar5,pfVar4);
    local_100 = *local_2e8;
    local_fc = local_2e8[1];
    local_f8 = local_2e8[2];
    if (local_1d != '\0') {
      local_f8 = 0.0;
    }
    pfVar4 = FUN_00436ce0(local_1ec,&local_100);
    local_50 = *pfVar4;
    local_4c = pfVar4[1];
    local_48 = pfVar4[2];
  }
  local_5 = 0;
  if (local_78 == (void *)0x0) {
    local_300 = &stack0xfffffbb8;
    FUN_0041cb40(&stack0xfffffbb8,param_1 + 0x2a);
    local_304 = &stack0xfffffbac;
    puVar10 = (undefined4 *)&stack0x00000018;
    uVar11 = 0x49a939;
    FUN_004098a0(&stack0xfffffbac,puVar10);
    local_308 = &stack0xfffffba0;
    FUN_004098a0(&stack0xfffffba0,(undefined4 *)&stack0x0000000c);
    local_101 = FUN_0048dcd0(param_1,param_2,in_stack_fffffba0,uVar11,puVar10);
    if (local_101 == '\0') {
      local_e9 = '\x01';
    }
    else {
      local_30c = local_34;
      fVar9 = FUN_004adaa0(local_34);
      local_110 = (float)(fVar9 / (float10)20.0);
      puVar18 = &local_79;
      piVar16 = local_18;
      pfVar4 = &local_11c;
      pfVar5 = &local_128;
      piVar12 = in_stack_00000024;
      piVar14 = param_2;
      local_310 = &stack0xfffffbc8;
      if (in_stack_00000024 != (int *)0x0) {
        in_stack_fffffbc4 = 0x49a9f1;
        local_310 = &stack0xfffffbc8;
        (**(code **)*in_stack_00000024)((void *)(in_stack_00000024));
      }
      local_314 = &stack0xfffffbbc;
      FUN_004098a0(&stack0xfffffbbc,&local_50);
      pfVar6 = FUN_0041dca0(local_210,&local_50,&local_110);
      local_31c = FUN_0041db10(local_21c,&local_d8,pfVar6);
      local_318 = &stack0xfffffbb0;
      local_10c = (void *)FUN_00498f10(param_1,*local_31c,local_31c[1],local_31c[2],
                                       in_stack_fffffbbc,in_stack_fffffbc0,in_stack_fffffbc4,piVar12
                                       ,pfVar5,pfVar4,piVar14,piVar16,puVar18);
      fVar9 = FUN_00448380((int)param_1);
      local_108 = (float)fVar9;
      if (local_10c == (void *)0x0) {
        local_328 = param_1[0xcf];
        if (local_328 != 0) {
          local_18[0] = -1;
          local_32c = (void *)param_1[0xcf];
          local_78 = local_32c;
          local_330 = (float *)FUN_00422020(local_240,(uint *)local_bc);
          local_2c = *local_330;
          local_28 = local_330[1];
          local_24 = local_330[2];
          local_6c = local_e4;
          local_68 = local_e0;
          local_64 = local_dc;
        }
      }
      else {
        if (0.0 <= local_108) {
          local_320 = FUN_0041db10(local_234,&local_128,&local_d8);
          local_228 = *local_320;
          local_224 = local_320[1];
          local_220 = local_320[2];
          fVar9 = FUN_0040ae50();
          if ((float10)local_108 <= fVar9) goto LAB_0049ac41;
        }
        local_6c = local_128;
        local_68 = local_124;
        local_64 = local_120;
        local_2c = local_11c;
        local_28 = local_118;
        local_24 = local_114;
        local_78 = local_10c;
        local_60 = local_50;
        local_5c = local_4c;
        local_58 = local_48;
        local_5 = 1;
      }
    }
  }
LAB_0049ac41: ;
  pfVar4 = FUN_00436ce0(local_24c,&local_2c);
  local_2c = *pfVar4;
  local_28 = pfVar4[1];
  local_24 = pfVar4[2];
  if (in_stack_0000002c != (float *)0x0) {
    *in_stack_0000002c = local_2c;
    in_stack_0000002c[1] = local_28;
    in_stack_0000002c[2] = local_24;
  }
  if (local_78 != (void *)0x0) {
    local_348 = param_1[0x373];
    local_349 = (local_348 & 0x80000) != 0;
    if (!(bool)local_349) {
      FUN_004098a0(&local_138,&local_6c);
      local_350 = local_34;
      local_354 = local_34;
      local_358 = local_34;
      pfVar4 = (float *)0x0;
      fVar9 = FUN_004adb40(local_34);
      fVar17 = (float)fVar9;
      fVar9 = FUN_004adb00(local_354);
      fVar15 = (float)fVar9;
      fVar9 = FUN_004adaa0(local_358);
      local_12c = FUN_00493640(&local_138,(float)fVar9,fVar15,fVar17,pfVar4);
      if (local_12c != 3) {
        local_78 = (void *)0x0;
        local_35c = &stack0xfffffbb8;
        FUN_0041cb40(&stack0xfffffbb8,param_1 + 0x2a);
        local_360 = &stack0xfffffbac;
        puVar10 = (undefined4 *)&stack0x00000018;
        uVar11 = 0x49ada8;
        FUN_004098a0(&stack0xfffffbac,puVar10);
        local_364 = &stack0xfffffba0;
        FUN_004098a0(&stack0xfffffba0,(undefined4 *)&stack0x0000000c);
        local_139 = FUN_0048dcd0(param_1,param_2,in_stack_fffffba0,uVar11,puVar10);
        local_138 = *in_stack_00000028;
        local_134 = in_stack_00000028[1];
        local_130 = in_stack_00000028[2];
        local_368 = local_34;
        local_36c = local_34;
        local_370 = local_34;
        pfVar4 = (float *)0x0;
        fVar9 = FUN_004adb40(local_34);
        fVar17 = (float)fVar9;
        fVar9 = FUN_004adb00(local_36c);
        fVar15 = (float)fVar9;
        fVar9 = FUN_004adaa0(local_370);
        iVar7 = FUN_00493640(&local_138,(float)fVar9,fVar15,fVar17,pfVar4);
        if (iVar7 == 3) {
          if ((local_12c == 0) || (local_12c == 0)) {
            in_stack_00000028[2] = local_64;
          }
          else {
            *in_stack_00000028 = local_6c;
            in_stack_00000028[1] = local_68;
          }
        }
        local_e9 = '\x01' - (local_139 != '\0');
      }
    }
  }
  if ((local_78 != (void *)0x0) || (local_71 != '\0')) {
    local_374 = local_380;
    param_1[0x4e] = (int)local_2c;
    param_1[0x4f] = (int)local_28;
    param_1[0x50] = (int)local_24;
    FUN_0049c210(local_160,(int)param_1,local_2c,local_28,local_24);
    FUN_0041cb40(&stack0xfffffbb8,local_160);
    FUN_0049fbd0(param_1);
  }
  if (local_71 == '\0') {
    if ((local_78 != (void *)0x0) && (*(undefined1 *)((int)param_1 + 0x3c9) = 0, param_1[0xf8] != 0)
       ) {
      *(undefined1 *)(param_1[0xf8] + 0x3c9) = 0;
    }
    if ((void *)param_1[0xcf] != local_78) {
      if (local_78 == (void *)0x0) {
        if (param_1[0xcf] != 0) {
          FUN_00438a40((void *)param_1[0xcf],param_1);
          puVar10 = local_c8;
          pfVar4 = &local_e4;
          iVar7 = 0;
          uVar13 = 0x3f1bf59;
          pvVar8 = (void *)FUN_00401050();
          FUN_0045aed0(pvVar8,uVar13,iVar7,pfVar4,puVar10);
        }
      }
      else {
        if (param_1[0xcf] == 0) {
          uVar19 = 0;
          iVar7 = 0;
          uVar13 = 0x3f1bf58;
          piVar16 = param_1;
          pvVar8 = (void *)FUN_00401050();
          FUN_0045ae40(pvVar8,uVar13,iVar7,(int)piVar16,uVar19);
        }
        FUN_00438700(local_78,param_1);
      }
    }
  }
  if (((local_51 == '\0') && (param_1[0xcf] != 0)) && ((void *)param_1[0xcf] == local_78)) {
    FUN_00436fa0(param_1,local_18[0],local_6c,local_68,local_64,local_60,local_5c,local_58,local_79)
    ;
  }
  if (((in_stack_00000034 == '\0') && (local_78 == (void *)0x0)) && (local_71 == '\0')) {
    local_271 = local_e9;
    for (local_3b8 = local_a4; local_3b8 < local_a0; local_3b8 = local_3b8 + 0x24) {
    }
    FUN_004ab0d0((int *)&local_a4);
    for (local_3c8 = local_90; local_3c8 < local_8c; local_3c8 = local_3c8 + 0xc) {
    }
    FUN_005156b0((int *)&local_90);
    if (local_34 != 0) {
      FUN_00453540((undefined4 *)(local_34 + 4));
    }
    local_272 = local_271;
    if (in_stack_00000024 != (int *)0x0) {
      (**(code **)(*in_stack_00000024 + 4))((void *)(in_stack_00000024));
      local_272 = local_271;
    }
  }
  else {
    local_272 = local_e9;
    for (local_3e4 = local_a4; local_3e4 < local_a0; local_3e4 = local_3e4 + 0x24) {
    }
    FUN_004ab0d0((int *)&local_a4);
    for (local_3f4 = local_90; local_3f4 < local_8c; local_3f4 = local_3f4 + 0xc) {
    }
    FUN_005156b0((int *)&local_90);
    if (local_34 != 0) {
      FUN_00453540((undefined4 *)(local_34 + 4));
    }
    if (in_stack_00000024 != (int *)0x0) {
      (**(code **)(*in_stack_00000024 + 4))((void *)(in_stack_00000024));
    }
  }
  return local_272;
}
#undef local_3f4
#undef local_3e4
#undef local_3c8
#undef local_3b8
#undef local_380
#undef local_374
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_35c
#undef local_358
#undef local_354
#undef local_350
#undef local_349
#undef local_348
#undef local_330
#undef local_32c
#undef local_328
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2b9
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_294
#undef local_290
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_272
#undef local_271
#undef local_24c
#undef local_240
#undef local_234
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_210
#undef local_1ec
#undef local_1e0
#undef local_1d4
#undef local_1c8
#undef local_1bc
#undef local_1b0
#undef local_1a4
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_17c
#undef local_178
#undef local_174
#undef local_160
#undef local_139
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_101
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e9
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_bc
#undef local_a4
#undef local_a0
#undef local_90
#undef local_8c
#undef local_79
#undef local_78
#undef local_71
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_51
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
#undef local_1d
#undef local_1c
#undef local_18
#undef local_5
#undef DAT_015d6370
#undef DAT_015d6374
#undef DAT_015d6378
#undef DAT_015d64d8
#define DAT_015d6370 (*(float *)GIMG(0x15d6370))
#define DAT_015d6374 (*(float *)GIMG(0x15d6374))
#define DAT_015d6378 (*(float *)GIMG(0x15d6378))
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_0049fbd0 @ 0x0049fbd0 (SporeApp(V2).c:75453) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_0049fbd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x170);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  undefined4 stack0xfffffed0;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char in_stack_00000038;
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define auStack_154 GHIDRA_FARR(undefined1, [28], 0x154)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define auStack_12c GHIDRA_FARR(undefined1, [20], 0x12c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_6c GHIDRA_FARR(undefined4, [9], 0x6c)
#define local_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define local_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  FUN_004098a0(local_24,(undefined4 *)((int)param_1 + 0x48));
  FUN_0041cb40(local_6c,(undefined4 *)((int)param_1 + 0x60));
  FUN_00402ab0(local_48);
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    local_78 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x48);
    local_74 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x4c);
    puVar3 = (undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x60);
    puVar4 = local_48;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  FUN_00448e90(param_1,(float *)&stack0x00000008,'\x01');
  if (in_stack_00000038 == '\0') {
    FUN_00449420((undefined4 *)&stack0x00000014,1);
  }
  else {
    FUN_0041cb40(auStack_12c,(undefined4 *)&stack0x00000014);
    FUN_0043ffa0();
    FUN_00449420((undefined4 *)((int)param_1 + 0xa8),1);
  }
  uStack_138 = 0x49fce2;
  FUN_0041cb40(&stack0xfffffed0,(undefined4 *)((int)param_1 + 0x60));
  local_15c = 0x49fcfa;
  FUN_0041cb40(auStack_154,local_6c);
  local_168 = 0x49fd15;
  FUN_004098a0(&local_160,(undefined4 *)((int)param_1 + 0x48));
  FUN_004098a0(&local_16c,local_24);
  FUN_0049efc0((int)param_1);
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  ByteFixedBuf_Identity(local_c);
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)param_1 + 0x28));
    if (cVar1 != '\0') {
      uStack_118 = 0x49fdbc;
      cVar1 = FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),local_18,'\0');
      if (cVar1 != '\0') {
        uStack_138 = 0x49fdfb;
        FUN_0041cb40(&stack0xfffffed0,(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x60));
        local_15c = 0x49fe13;
        FUN_0041cb40(auStack_154,local_48);
        local_160 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x48);
        local_15c = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x4c);
        local_16c = local_78;
        local_168 = local_74;
        FUN_0049efc0(*(int *)((int)param_1 + 0x3e0));
      }
    }
  }
  return (undefined4)FUN_00453eb0(local_18);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_16c
#undef local_168
#undef local_160
#undef local_15c
#undef auStack_154
#undef uStack_138
#undef auStack_12c
#undef uStack_118
#undef local_78
#undef local_74
#undef local_6c
#undef local_48
#undef local_24
#undef local_18
#undef local_c

// FUN_004a0020 @ 0x004a0020 (SporeApp(V2).c:75573) [code_label, frame]
void FUN_004a0020(int param_1, void *param_2, int param_3_)
{
  GHIDRA_FRAME(0xc0);
  char param_3 = (char)param_3_;
  extern uint LAB_004a00da();
  int iVar1;
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(undefined4, [2], 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  FUN_00540470(&local_30);
  for (local_1c = FUN_004a5a70(*(void **)(param_1 + 0x28)); local_1c != 0;
      local_1c = FUN_004a5970(local_1c)) {
    push_back_0173a0(&local_30,&local_1c);
  }
  FUN_00540470(&local_18);
  local_34 = 0;
  local_38 = (int)(local_2c - local_30) >> 2;
  do {
    if (local_38 <= local_34) {
      for (local_b0 = local_18; local_b0 < local_14; local_b0 = local_b0 + 1) {
      }
      FUN_00425990((int *)&local_18);
      for (local_c0 = local_30; local_c0 < local_2c; local_c0 = local_c0 + 4) {
      }
      FUN_00425990((int *)&local_30);
      return;
    }
    iVar1 = *(int *)(local_30 + local_34 * 4);
    local_3c = (int *)(iVar1 + 0x340);
    local_44 = 0;
    local_40 = *(int *)(iVar1 + 0x344) - *local_3c >> 2;
    for (; local_44 < local_40; local_44 = local_44 + 1) {
      if ((*(uint *)(*(int *)(*local_3c + local_44 * 4) + 0xdc8) & 0x800) != 0) {
        if (param_3 != '\0') {
          for (local_84 = local_18;
              (local_84 != local_14 && (*local_84 != *(int *)(*local_3c + local_44 * 4)));
              local_84 = local_84 + 1) {
          }
          if (local_84 != local_14) goto LAB_004a00da;
        }
        local_4c[0] = *(undefined4 *)(*local_3c + local_44 * 4);
        push_back_0173a0(param_2,local_4c);
        if (param_3 != '\0') {
          local_50 = *(undefined4 *)(*(int *)(*local_3c + local_44 * 4) + 0x3e0);
          push_back_0173a0(&local_18,&local_50);
        }
      }
LAB_004a00da: ;
    }
    local_34 = local_34 + 1;
  } while( true );
}
#undef local_c0
#undef local_b0
#undef local_84
#undef local_50
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14

// FUN_004a0900 @ 0x004a0900 (SporeApp(V2).c:75819) [ci_lift, frame, regvars]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
undefined1 FUN_004a0900_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float *in_stack_00000024;
#define local_3c GHIDRA_FARR(float, [5], 0x3c)
#define local_25 GHIDRA_FVAR(undefined1, 0x25)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_c = param_1[10];
  local_25 = 0;
  local_18 = param_1[0x12];
  local_14 = param_1[0x13];
  local_10 = param_1[0x14];
  local_8 = (void *)FUN_004a3dc0((int)param_1,param_2);
  if ((local_8 == (void *)0x0) && ((param_1[0x372] & 0x1000U) != 0)) {
    FUN_004a1070(param_1);
  }
  else if (local_8 != (void *)0x0) {
    local_25 = 1;
    if (local_8 == (void *)param_1[0xcf]) {
      *in_stack_00000024 = DAT_015d64d8;
      in_stack_00000024[1] = DAT_015d64dc;
      in_stack_00000024[2] = DAT_015d64e0;
    }
    else {
      FUN_004a29a0(param_1,param_2,local_8);
      pfVar1 = FUN_0041db10(local_3c,(float *)(param_1 + 0x12),local_24);
      *in_stack_00000024 = *pfVar1;
      in_stack_00000024[1] = pfVar1[1];
      in_stack_00000024[2] = pfVar1[2];
    }
  }
  return local_25;
}
#undef local_3c
#undef local_25
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004a0bf0 @ 0x004a0bf0 (SporeApp(V2).c:75912) [ci_lift, frame, vcall_this]
void FUN_004a0bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = (void *)param_1[10];
  if (((param_1 != (int *)0x0) && (local_8 != (void *)0x0)) && (param_1[0xfc] != 0)) {
    local_9 = '\0';
    local_14 = param_1 + 0xd0;
    local_1c = 0;
    local_18 = param_1[0xd1] - *local_14 >> 2;
    for (; local_1c < local_18; local_1c = local_1c + 1) {
      FUN_004a0bf0(*(int **)(*local_14 + local_1c * 4));
    }
    local_24 = 0;
    local_20 = local_14[1] - *local_14 >> 2;
    for (; local_24 < local_20; local_24 = local_24 + 1) {
      if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdc8) & 0x100000) == 0) {
LAB_004a0db1: ;
        if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdc8) & 0x1000) != 0) {
          local_9 = '\x01';
          break;
        }
        pfVar3 = FUN_0041db10(local_40,(float *)(*(int *)(*local_14 + local_24 * 4) + 0x48),
                              (float *)(param_1[0xfc] + 0xc));
        local_34 = *pfVar3;
        local_30 = pfVar3[1];
        local_2c = pfVar3[2];
        fVar6 = FUN_0040ae50();
        fVar5 = FUN_004adaa0((int)local_8);
        if (fVar5 * (float10)0.067 < (float10)(float)fVar6) {
          local_9 = '\x01';
          break;
        }
      }
      else {
        if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdcc) & 0x2000) == 0)
        goto LAB_004a0db1;
        FUN_0044ba20(*(void **)(*local_14 + local_24 * 4),'\0','\0');
      }
    }
    local_10 = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    FUN_004a6f10((int)local_10);
    if (local_9 == '\0') {
      puVar1 = (undefined4 *)param_1[6];
      fVar6 = FUN_00435c00((int)param_1);
      fVar7 = (float)fVar6;
      iVar4 = FUN_004511d0((int)param_1);
      local_28 = FUN_004a0b70(puVar1,iVar4,(int)fVar7);
      FUN_004abaf0(local_8,local_28);
      FUN_00435a10(local_28,0xc,'\x01');
      if (param_1[0xf8] != 0) {
        FUN_0044f420(local_28,3);
      }
      FUN_00438700(param_1,local_28);
      FUN_00449420(param_1 + 0x18,0);
      FUN_00448e90(local_28,(float *)(param_1[0xfc] + 0xc),'\0');
      fVar6 = FUN_0043eed0((int)local_28);
      FUN_0043eb50(local_28,(float)fVar6);
      cVar2 = FUN_0044c030((int)param_1);
      if (cVar2 != '\0') {
        FUN_0044bcf0(local_28,'\0','\0');
      }
      FUN_004a7f30(local_28,0,'\0');
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 8))((void *)(local_10));
    }
  }
  return;
}
#undef local_40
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
#undef local_9
#undef local_8

// FUN_004a1070 @ 0x004a1070 (SporeApp(V2).c:76034) [frame, vcall_this]
void FUN_004a1070(void *param_1)
{
  GHIDRA_FRAME(0x1b8);
  undefined4 *puVar1;
  char cVar2;
  void *this;
  int *piVar3;
  float10 fVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  float fVar9;
#define local_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_fc GHIDRA_FARR(undefined4, [2], 0xfc)
#define local_f4 GHIDRA_FARR(int, [22], 0xf4)
#define local_9c GHIDRA_FARR(int, [22], 0x9c)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [11], 0x20)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_14 = *(void **)((int)param_1 + 0x28);
  local_10 = *(int **)((int)param_1 + 0x3ec);
  FUN_00435a10(param_1,0xc,'\0');
  (**(code **)(*local_10 + 0x30))((void *)(local_10), 1,0);
  cVar2 = FUN_004adc40((int)local_14);
  if (((cVar2 != '\0') && (local_38 = *(int *)((int)param_1 + 0x3e0), local_38 != 0)) &&
     (*(int *)(local_38 + 0x3ec) != 0)) {
    (**(code **)(**(int **)(local_38 + 0x3ec) + 0x30))((void *)(*(int *)(local_38 + 0x3ec)), 1,0);
  }
  local_8 = *(void **)((int)param_1 + 0x33c);
  if (local_8 != (void *)0x0) {
    FUN_00438a40(local_8,param_1);
    uVar8 = 0;
    iVar6 = 0;
    uVar5 = 0x3f1bf59;
    pvVar7 = param_1;
    this = (void *)FUN_00401050();
    FUN_0045ae40(this,uVar5,iVar6,(int)pvVar7,uVar8);
  }
  FUN_0044ede0(param_1);
  local_15 = '\0';
  local_c = 0;
  local_34 = (int *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  ByteFixedBuf_Identity(local_20);
  local_30 = (int *)((int)local_8 + 0x340);
  local_40 = 0;
  local_3c = *(int *)((int)local_8 + 0x344) - *local_30 >> 2;
  for (; local_40 < local_3c; local_40 = local_40 + 1) {
    if ((*(uint *)(*(int *)(*local_30 + local_40 * 4) + 0xdc8) & 0x1000) != 0) {
      FUN_0044bcf0(*(void **)(*local_30 + local_40 * 4),'\x01','\x01');
      FUN_004a7f30(*(void **)(*local_30 + local_40 * 4),0,'\0');
      local_fc[0] = *(undefined4 *)(*local_30 + local_40 * 4);
      push_back_0173a0(&local_2c,local_fc);
      if (*(int *)(*(int *)(*local_30 + local_40 * 4) + 0x3ec) != 0) {
        local_34 = *(int **)(*(int *)(*local_30 + local_40 * 4) + 0x3ec);
      }
      local_15 = '\x01';
      if (((*(uint *)(*(int *)(*local_30 + local_40 * 4) + 0xdc8) & 0x100000) != 0) &&
         ((*(uint *)(*(int *)(*local_30 + local_40 * 4) + 0xdcc) & 0x2000) != 0)) {
        local_c = *(undefined4 *)(*local_30 + local_40 * 4);
      }
    }
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 0x30))((void *)(local_34), 1,0);
  }
  if (((local_15 == '\0') && (local_8 != (void *)0x0)) &&
     ((*(uint *)((int)local_8 + 0xdc8) & 0x20) != 0)) {
    puVar1 = *(undefined4 **)((int)param_1 + 0x18);
    fVar4 = FUN_00435c00((int)param_1);
    fVar9 = (float)fVar4;
    iVar6 = FUN_004511d0((int)param_1);
    local_44 = FUN_004a0b70(puVar1,iVar6,(int)fVar9);
    if (local_44 != (int *)0x0) {
      FUN_004abaf0(local_14,local_44);
      FUN_00435a10(local_44,0xc,'\x01');
      if (*(int *)((int)local_8 + 0x3e0) != 0) {
        FUN_0044f420(local_44,3);
      }
      FUN_00438700(local_8,local_44);
      FUN_00449420((undefined4 *)((int)param_1 + 0x60),0);
      FUN_00448e90(local_44,(float *)((int)param_1 + 0x48),'\0');
      fVar4 = FUN_0043eed0((int)param_1);
      FUN_0043eb50(local_44,(float)fVar4);
      FUN_00435a10(local_44,0x39,(*(uint *)((int)local_8 + 0xdcc) & 0x2000000) != 0);
      FUN_00435a10(local_44,0x3a,(*(uint *)((int)local_8 + 0xdcc) & 0x4000000) != 0);
      FUN_004a7f30(local_44,0,'\0');
    }
  }
  if ((((local_8 != (void *)0x0) && ((*(uint *)((int)local_8 + 0xdc8) & 0x800) != 0)) &&
      (cVar2 = FUN_004a7e60((uint)local_8), cVar2 != '\0')) &&
     (uVar5 = FUN_004a7dd0((int)local_8), (uVar5 & 0xff) == 0)) {
    FUN_00488850(local_9c);
    FUN_00488850(local_f4);
    FUN_004891a0(local_9c,(int)local_8,'\0','\x01');
    FUN_0048bfa0((int)local_9c);
    if (*(int *)((int)local_8 + 0x3e0) != 0) {
      FUN_004891a0(local_f4,*(int *)((int)local_8 + 0x3e0),'\0','\x01');
      FUN_0048bfa0((int)local_f4);
    }
    FUN_00489ae0(local_9c);
    if (*(int *)((int)local_8 + 0x3e0) != 0) {
      FUN_00489ae0(local_f4);
      FUN_0048a4c0((int)local_f4);
      FUN_00488980(local_f4);
    }
    FUN_0048a4c0((int)local_9c);
    FUN_00488980(local_9c);
    FUN_00488900(local_f4);
    FUN_00488900(local_9c);
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x48e5912,0,0);
  for (local_1b4 = local_2c; local_1b4 < local_28; local_1b4 = local_1b4 + 4) {
  }
  FUN_00425990((int *)&local_2c);
  return;
}
#undef local_1b4
#undef local_fc
#undef local_f4
#undef local_9c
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
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a1a70 @ 0x004a1a70 (SporeApp(V2).c:76224) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_004a1a70_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FARR(int *, [2], 0x4c)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((param_2 != (int *)0x0) && ((param_2[0x373] & 0x400U) == 0)) {
    local_8 = FUN_00401060();
    if (local_8 != 0) {
      FUN_004098a0(&local_28,param_2 + 0x51);
      FUN_00540470(&local_1c);
      local_4c[0] = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      FUN_004541f0(&local_1c,(int *)local_4c);
      if (local_4c[0] != (int *)0x0) {
        (**(code **)(*local_4c[0] + 8))();
      }
      FUN_0048c790((int)param_2,(int *)&local_1c,'\0');
      local_30 = (int)local_18 - (int)local_1c >> 2;
      for (local_2c = 0; local_2c < local_30; local_2c = local_2c + 1) {
        local_34 = (void *)local_1c[local_2c];
        FUN_004a1d60(local_34,&local_28);
        FUN_00435a10(local_34,0x2a,'\x01');
        FUN_0044ba20(local_34,'\0','\0');
        if (*(int *)((int)local_34 + 0x3e0) != 0) {
          FUN_00435a10(*(void **)((int)local_34 + 0x3e0),0x2a,'\x01');
        }
      }
      if (param_2[0xf8] != 0) {
        local_38 = (int *)param_2[0xf8];
        local_28 = (float)local_38[0x51];
        local_24 = local_38[0x52];
        local_20 = local_38[0x53];
        FUN_00454280(&local_1c,local_1c,local_18);
        local_50 = local_38;
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))((void *)(local_38));
        }
        FUN_004541f0(&local_1c,(int *)&local_50);
        if (local_50 != (int *)0x0) {
          (**(code **)(*local_50 + 8))((void *)(local_50));
        }
        FUN_0048c790((int)local_38,(int *)&local_1c,'\0');
        local_40 = (int)local_18 - (int)local_1c >> 2;
        for (local_3c = 0; local_3c < local_40; local_3c = local_3c + 1) {
          local_44 = (void *)local_1c[local_3c];
          FUN_004a1d60(local_44,&local_28);
          FUN_00435a10(local_44,0x2a,'\x01');
          FUN_0044ba20(local_44,'\0','\0');
          if (*(int *)((int)local_44 + 0x3e0) != 0) {
            FUN_00435a10(*(void **)((int)local_44 + 0x3e0),0x2a,'\x01');
          }
        }
      }
      FUN_00453eb0((int *)&local_1c);
    }
    FUN_004a7f30(param_2,0,'\0');
    FUN_004a6d20(param_2,(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
  }
  return;
}
#undef local_50
#undef local_4c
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
#undef local_8

// FUN_004a1e10 @ 0x004a1e10 (SporeApp(V2).c:76330) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
undefined1 FUN_004a1e10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  void *this;
  uint uVar2;
  int iVar3;
  uint uVar4;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(int *, [2], 0x34)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if ((param_1[0x373] & 0x400U) != 0) {
    local_c = FUN_00401060();
    if (local_c != 0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      ByteFixedBuf_Identity(local_14);
      local_34[0] = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      FUN_004541f0(&local_20,(int *)local_34);
      if (local_34[0] != (int *)0x0) {
        (**(code **)(*local_34[0] + 8))();
      }
      FUN_0048c790((int)param_1,&local_20,'\0');
      if (param_1[0xf8] != 0) {
        local_38 = (int *)param_1[0xf8];
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))((void *)(local_38));
        }
        FUN_004541f0(&local_20,(int *)&local_38);
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 8))((void *)(local_38));
        }
        FUN_0048c790(param_1[0xf8],&local_20,'\0');
      }
      local_28 = local_1c - local_20 >> 2;
      for (local_24 = 0; local_24 < local_28; local_24 = local_24 + 1) {
        local_2c = *(void **)(local_20 + local_24 * 4);
        FUN_004a1d60(local_2c,(float *)&DAT_015d64d8);
        FUN_00435a10(local_2c,0x2a,'\0');
        FUN_0044bcf0(local_2c,'\0','\0');
        if (*(int *)((int)local_2c + 0x3e0) != 0) {
          FUN_00435a10(*(void **)((int)local_2c + 0x3e0),0x2a,'\0');
        }
      }
      FUN_00453eb0(&local_20);
    }
    cVar1 = FUN_0044c030((int)param_1);
    if (cVar1 == '\0') {
      FUN_0044bcf0(param_1,'\x01','\x01');
    }
    FUN_004a7f30(param_1,0,'\0');
    FUN_004a6d20(param_1,(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
    uVar4 = 0;
    iVar3 = 0;
    uVar2 = 0x3f1bf59;
    this = (void *)FUN_00401050();
    FUN_0045ae40(this,uVar2,iVar3,(int)param_1,uVar4);
    local_5 = 1;
  }
  return local_5;
}
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004a2180 @ 0x004a2180 (SporeApp(V2).c:76434) [dup_call_resolved, frame]
void * FUN_004a2180(void *param_1, void *param_2, void *param_3)
{
  GHIDRA_FRAME(0xa8);
  float *pfVar1;
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(undefined1, [28], 0x9c)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FARR(undefined4, [6], 0x78)
#define local_60 GHIDRA_FARR(undefined1, [12], 0x60)
#define local_54 GHIDRA_FARR(undefined4, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [6], 0x48)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_0044c0e0(param_3,local_48 + 6,&local_20,&local_8);
  FUN_0044ae00(param_2,local_78,1,'\0','\0');
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  ByteFixedBuf_Identity(local_10);
  FUN_0048c790((int)param_2,&local_1c,'\0');
  local_80 = local_18 - local_1c >> 2;
  for (local_7c = 0; local_7c < local_80; local_7c = local_7c + 1) {
    pfVar1 = FUN_0044ae00(*(void **)(local_1c + local_7c * 4),local_9c,1,'\0','\0');
    FUN_0043f050(local_78,pfVar1);
  }
  FUN_004098a0(local_2c,local_78);
  FUN_0044ae00(param_3,local_60,1,'\0','\0');
  FUN_004098a0(local_48 + 3,local_54);
  local_48[0] = 0.0;
  local_48[1] = 0.0;
  local_48[2] = 0.0;
  local_48[local_20] = (local_2c[local_20] - local_48[local_20 + 3]) * 1.3;
  pfVar1 = _Unchecked_idl0_T(local_a8,local_48,(float *)((int)param_3 + 0x60));
  local_48[0] = *pfVar1;
  local_48[1] = pfVar1[1];
  local_48[2] = pfVar1[2];
  FUN_004098a0(param_1,local_48);
  FUN_00453eb0(&local_1c);
  return param_1;
}
#undef local_a8
#undef local_9c
#undef local_80
#undef local_7c
#undef local_78
#undef local_60
#undef local_54
#undef local_48
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_004a2350 @ 0x004a2350 (SporeApp(V2).c:76488) [frame, vcall_this]
undefined1 FUN_004a2350(int *param_1, int *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
#define local_1c GHIDRA_FARR(undefined1, [15], 0x1c)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_2 == (int *)0x0) {
    local_d = FUN_004a2560((void *)param_1[10]);
    if (local_d != '\0') {
      uVar7 = 0;
      iVar5 = 0;
      uVar6 = 0x3f1bf59;
      pvVar2 = (void *)FUN_00401050();
      FUN_0045ae40(pvVar2,uVar6,iVar5,(int)param_1,uVar7);
    }
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x48e5912,0,0);
  }
  else {
    *param_3 = param_2[0x12];
    param_3[1] = param_2[0x13];
    param_3[2] = param_2[0x14];
    piVar4 = param_2 + 0x2a;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_4 = *piVar4;
      piVar4 = piVar4 + 1;
      param_4 = param_4 + 1;
    }
    local_c = (void *)param_2[0xcf];
    if ((void *)param_1[0xcf] != local_c) {
      if (param_1[0xcf] != 0) {
        FUN_00438a40((void *)param_1[0xcf],param_1);
      }
      if (local_c != (void *)0x0) {
        FUN_00438700(local_c,param_1);
        puVar1 = (undefined4 *)FUN_004511f0((int)param_2);
        FUN_00451280(param_1,puVar1);
      }
    }
    FUN_00435a10(param_1,0xf,(param_2[0x372] & 0x8000U) != 0);
    if ((param_2[0x373] & 0x400U) == 0) {
      uVar7 = 0;
      iVar5 = 0;
      uVar6 = 0x3f1bf58;
      piVar4 = param_1;
      pvVar2 = (void *)FUN_00401050();
      FUN_0045ae40(pvVar2,uVar6,iVar5,(int)piVar4,uVar7);
      pfVar3 = FUN_004a2180(local_1c,param_1,param_2);
      FUN_004a1d60(param_2,pfVar3);
      FUN_004a1a70(param_1,param_2);
    }
    local_5 = 1;
  }
  return local_5;
}
#undef local_1c
#undef local_d
#undef local_c
#undef local_5

// FUN_004a29a0 @ 0x004a29a0 (SporeApp(V2).c:76730) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_004a29a0_ghidra(int *param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x3b8);
  undefined4 stack0xfffffc68;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  void *this;
  float *pfVar7;
  float10 fVar8;
#define auStack_3b8 GHIDRA_FARR(undefined1, [16], 0x3b8)
#define uStack_3a8 GHIDRA_FVAR(undefined4, 0x3a8)
  undefined4 in_stack_fffffc68;
  int *in_stack_fffffc6c;
  uint uVar9;
  undefined4 uVar10;
#define local_1fc GHIDRA_FARR(undefined1, [40], 0x1fc)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FARR(float, [7], 0x1c8)
#define local_1ac GHIDRA_FARR(int, [22], 0x1ac)
#define local_154 GHIDRA_FARR(int, [22], 0x154)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f5 GHIDRA_FVAR(char, 0xf5)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(ushort, 0xf0)
#define local_ee GHIDRA_FVAR(short, 0xee)
#define local_dc GHIDRA_FARR(float, [9], 0xdc)
#define local_b8 GHIDRA_FARR(float, [9], 0xb8)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define pvStack_8c GHIDRA_FVAR(void *, 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FARR(float, [9], 0x60)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_31 GHIDRA_FVAR(char, 0x31)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_10 = param_1[10];
  local_c = (int *)param_1[0xfb];
  local_11 = 0;
  local_5 = 0;
  local_18 = 1.0;
  if ((param_3 != (void *)0x0) && (*(int *)((int)param_3 + 0x3f0) != 0)) {
    local_64 = (int *)((int)param_3 + 0x340);
    local_68 = 0;
    local_39 = '\0';
    local_74 = 0;
    local_70 = *(int *)((int)param_3 + 0x344) - *local_64 >> 2;
    for (; local_74 < local_70; local_74 = local_74 + 1) {
      if (*(int *)(*(int *)(*local_64 + local_74 * 4) + 0x3ec) != 0) {
        uVar10 = 0x4a2ab5;
        fVar8 = FUN_0043eed0(*(int *)(*local_64 + local_74 * 4));
        local_18 = (float)fVar8;
        FUN_004098a0(&stack0xfffffc68,(undefined4 *)(*(int *)(*local_64 + local_74 * 4) + 0x48));
        FUN_00451330(*(void **)(*local_64 + local_74 * 4),in_stack_fffffc68,in_stack_fffffc6c,uVar10
                    );
      }
      if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x1000) != 0) {
        in_stack_fffffc6c = (int *)&DAT_00000001;
        in_stack_fffffc68 = 0x4a2bf8;
        (**(code **)(**(int **)(*(int *)(*local_64 + local_74 * 4) + 0x3ec) + 0x30))((void *)(*(int *)(*(int *)(*local_64 + local_74 * 4) + 0x3ec)));
        if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x800) == 0) {
          FUN_0044ba20(*(void **)(*local_64 + local_74 * 4),'\x01','\x01');
          if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdcc) & 0x2000) != 0) {
            local_5 = 1;
          }
          if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x100000) == 0) {
            local_39 = '\x01';
          }
          in_stack_fffffc6c = *(int **)(*local_64 + local_74 * 4);
          in_stack_fffffc68 = 0x4a2de2;
          iVar3 = FUN_00491350(in_stack_fffffc6c,1);
          local_68 = iVar3 + local_68;
        }
      }
    }
    if (local_39 != '\0') {
      local_7c = 0;
      local_94 = param_1;
      pvStack_8c = param_3;
      fStack_84 = (float)local_68;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    }
    local_6c = *(undefined4 **)((int)param_3 + 0x3f0);
    if (local_6c != (undefined4 *)0x0) {
      local_6c[0x10] = local_6c[0x10] + 1;
    }
    FUN_00438700(param_3,param_1);
    FUN_0044ede0(param_1);
    FUN_00435a10(param_1,0xc,'\x01');
    fVar8 = FUN_0043eed0((int)param_1);
    local_38 = (float)((float10)local_18 - fVar8);
    if (param_1[0xfb] != 0) {
      FUN_00496b60(param_1[0xfb],local_38);
    }
    puVar1 = local_6c;
    pfVar5 = (float *)(**(code **)(*local_c + 0x24))((void *)(local_c));
    pfVar5 = FUN_0041db10(local_1c8,(float *)(puVar1 + 3),pfVar5);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    local_30 = local_6c[3];
    local_2c = local_6c[4];
    local_28 = local_6c[5];
    FUN_0041cb40(local_60,param_1 + 0x2a);
    local_31 = '\0';
    if ((param_1[0x372] & 0x10U) == 0) {
      if ((param_1[0x372] & 0x800U) == 0) {
        local_31 = '\x01';
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
      else {
        local_31 = '\x01';
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
    }
    else if ((param_1[0x372] & 0x800U) == 0) {
      if ((param_1[0x373] & 0x1000U) == 0) {
        pfVar5 = (float *)((int)param_3 + 0x60);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
      else {
        FUN_0044f220((int)param_3);
        FUN_0041cb40(auStack_3b8,(undefined4 *)((int)param_3 + 0x60));
        pfVar5 = FUN_004a25f0(local_1fc);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
    }
    else {
      uVar6 = FUN_00448c10((int)param_1);
      if ((uVar6 & 0xff) == 0) {
        FUN_0041cb40(local_b8,(undefined4 *)((int)param_3 + 0x60));
        if ((*(uint *)((int)param_3 + 0xdc8) & 0x100) != 0) {
          FUN_00409930(&local_f0);
          pfVar5 = local_b8;
          pfVar7 = local_dc;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar7 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar7 = pfVar7 + 1;
          }
          local_f0 = local_f0 | 2;
          local_ee = local_ee + 1;
          local_1d4 = local_b8[0];
          local_1d0 = local_b8[1];
          local_1cc = local_b8[2];
          FUN_006baba0(&local_f0,&local_1d4);
          pfVar5 = local_dc;
          pfVar7 = local_b8;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar7 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar7 = pfVar7 + 1;
          }
        }
        pfVar5 = local_b8;
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
      else {
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
        local_31 = '\x01';
      }
    }
    FUN_0041cb40(auStack_3b8,local_60);
    FUN_0049fbd0(param_1);
    cVar2 = FUN_004adc40(local_10);
    if (cVar2 != '\0') {
      local_f4 = FUN_0044f240(param_1);
      iVar3 = FUN_0044f220((int)param_1);
      if (local_f4 != iVar3) {
        local_f5 = local_31;
        uStack_3a8 = 0x4a33ed;
        FUN_00439110(param_1,local_f4,local_31,'\x01','\0',0);
        local_c = (int *)param_1[0xfb];
      }
    }
    uVar9 = 0;
    iVar3 = 0;
    uVar6 = 0x3f1bf58;
    piVar4 = param_1;
    this = (void *)FUN_00401050();
    FUN_0045ae40(this,uVar6,iVar3,(int)piVar4,uVar9);
    (**(code **)(*local_c + 0x30))((void *)(local_c));
    cVar2 = FUN_004adc40(local_10);
    if (((cVar2 != '\0') && (local_fc = param_1[0xf8], local_fc != 0)) &&
       (*(int *)(local_fc + 0x3ec) != 0)) {
      (**(code **)(**(int **)(local_fc + 0x3ec) + 0x30))((void *)(*(int *)(local_fc + 0x3ec)));
    }
    uStack_3a8 = 0x4a34bf;
    FUN_004a7f30(param_1,0,'\0');
    if ((((*(uint *)((int)param_3 + 0xdc8) & 0x800) != 0) &&
        (cVar2 = FUN_004a7e60((uint)param_3), cVar2 != '\0')) &&
       (uVar6 = FUN_004a7dd0((int)param_3), (uVar6 & 0xff) == 0)) {
      FUN_00488850(local_154);
      FUN_00488850(local_1ac);
      uStack_3a8 = 0x4a357c;
      FUN_004891a0(local_154,(int)param_1,'\0','\0');
      FUN_0048c030((int)local_154);
      cVar2 = Summ_HasFlag3B3C((int)param_1);
      if (cVar2 == '\0') {
        uStack_3a8 = 0x4a35bb;
        FUN_004891a0(local_1ac,param_1[0xf8],'\0','\0');
        FUN_0048c030((int)local_1ac);
      }
      FUN_00489ae0(local_154);
      FUN_0048a4c0((int)local_154);
      cVar2 = Summ_HasFlag3B3C((int)param_1);
      if (cVar2 == '\0') {
        FUN_00489ae0(local_1ac);
        FUN_0048a4c0((int)local_1ac);
        FUN_00488980(local_1ac);
      }
      FUN_00488980(local_154);
      FUN_00488900(local_1ac);
      FUN_00488900(local_154);
    }
    if ((param_1[0x372] & 0x400U) != 0) {
      FUN_00435a10(param_1,9,'\x01');
    }
    if ((param_1[0xcf] != 0) && ((*(uint *)(param_1[0xcf] + 0xdc8) & 0x400) != 0)) {
      FUN_00435a10((void *)param_1[0xcf],10,'\x01');
    }
    if (local_6c != (undefined4 *)0x0) {
      FUN_0040f360(local_6c);
    }
  }
  return;
}
#undef auStack_3b8
#undef uStack_3a8
#undef local_1fc
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1ac
#undef local_154
#undef local_fc
#undef local_f5
#undef local_f4
#undef local_f0
#undef local_ee
#undef local_dc
#undef local_b8
#undef local_94
#undef pvStack_8c
#undef fStack_84
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_39
#undef local_38
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_5

// FUN_004a3760 @ 0x004a3760 (SporeApp(V2).c:77015) [frame, vcall_this]
void FUN_004a3760(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  float *pfVar2;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  piVar1 = (int *)FUN_0067dd10();
  pfVar2 = &local_20;
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  ProjectPoint(this,pfVar2,param_1);
  GetMainWindowArea(local_14);
  *param_2 = (local_20 + 1.0) * local_c * 0.5;
  *param_3 = (1.0 - fStack_1c) * local_8 * 0.5;
  return;
}
#undef local_20
#undef fStack_1c
#undef local_14
#undef local_c
#undef local_8

// FUN_004a3dc0 @ 0x004a3dc0 (SporeApp(V2).c:77212) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004a3dc0_ghidra(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x1d0);
  extern uint LAB_004a454d();
  undefined4 stack0x0000000c;
  undefined4 stack0x00000018;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 *in_stack_00000024;
#define local_1d0 GHIDRA_FVAR(int *, 0x1d0)
#define local_1b8 GHIDRA_FVAR(int *, 0x1b8)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3e GHIDRA_FVAR(char, 0x3e)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = *(void **)(param_1 + 0x28);
  local_19 = 0;
  if ((*(uint *)(param_1 + 0xdc8) & 0x80000000) != 0) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x1000) != 0) {
      *in_stack_00000024 = *(undefined4 *)(param_1 + 0x48);
      in_stack_00000024[1] = *(undefined4 *)(param_1 + 0x4c);
      in_stack_00000024[2] = *(undefined4 *)(param_1 + 0x50);
      pfVar5 = FUN_00436ce0(local_7c,(float *)&stack0x00000018);
      fVar6 = FUN_00455cc0((float *)(param_1 + 0x48),pfVar5);
      FUN_0044e410(&local_8c,*pfVar5,pfVar5[1],pfVar5[2],(float)-fVar6);
      local_14 = local_8c;
      local_10 = local_88;
      local_c = local_84;
      local_8 = local_80;
      bVar3 = FUN_0044e640((float *)&stack0x0000000c,(float *)&stack0x00000018,&local_14,&local_2c);
      if (!bVar3) {
        return *(int *)(param_1 + 0x33c);
      }
      pfVar5 = FUN_0041de40(local_98,&local_2c,(float *)&stack0x00000018);
      pfVar5 = FUN_0041dc10(local_a4,(float *)&stack0x0000000c,pfVar5);
      local_28 = *pfVar5;
      local_24 = pfVar5[1];
      local_20 = pfVar5[2];
      pfVar5 = FUN_0041db10(local_bc,&local_28,(float *)(param_1 + 0x48));
      local_b0 = *pfVar5;
      local_ac = pfVar5[1];
      local_a8 = pfVar5[2];
      fVar6 = FUN_0040ae50();
      fVar7 = FUN_004adaa0((int)local_18);
      if (fVar7 * (float10)0.067 < (float10)(float)fVar6) {
        return 0;
      }
      return *(int *)(param_1 + 0x33c);
    }
    local_34 = 0;
    local_38 = 0.0;
    local_30 = FUN_004accf0((int)local_18);
    for (local_3c = 0; iVar2 = local_34, (int)local_3c < local_30; local_3c = local_3c + 1) {
      local_44 = FUN_004accb0(local_18,local_3c);
      local_4c = *(undefined4 **)(local_44 + 0x3f0);
      if (local_4c != (undefined4 *)0x0) {
        local_4c[0x10] = local_4c[0x10] + 1;
      }
      local_3e = '\x01';
      local_48 = (int *)(local_44 + 0x340);
      local_54 = 0;
      local_50 = *(int *)(local_44 + 0x344) - *local_48 >> 2;
      for (; local_54 < local_50; local_54 = local_54 + 1) {
        if (((*(uint *)(*(int *)(*local_48 + local_54 * 4) + 0xdc8) & 0x800) != 0) &&
           (((*(uint *)(param_1 + 0xdcc) & 0x1000) != 0 ||
            ((*(uint *)(param_1 + 0xdcc) & 0x2000) != 0)))) {
          local_3e = '\0';
        }
      }
      local_3d = '\x01';
      if ((((*(uint *)(param_1 + 0xdc8) & 0x400) != 0) &&
          ((*(uint *)(local_44 + 0xdc8) & 0x400) == 0)) &&
         ((*(uint *)(local_44 + 0xdc8) & 0x100) == 0)) {
        local_3d = '\0';
      }
      if (((local_3d != '\0') && (local_44 != param_1)) &&
         ((local_4c != (undefined4 *)0x0 &&
          ((cVar4 = FUN_0044c030(local_44), cVar4 != '\0' && (local_3e != '\0')))))) {
        for (local_1b8 = (int *)*param_2;
            (local_1b8 != (int *)param_2[1] && (*local_1b8 != local_44)); local_1b8 = local_1b8 + 1)
        {
        }
        if (local_1b8 == (int *)param_2[1]) {
          local_58 = *(int *)(local_44 + 0x3e0);
          cVar4 = FUN_004adc40((int)local_18);
          puVar1 = local_4c;
          if ((cVar4 == '\0') || (local_58 == 0)) {
LAB_004a454d: ;
            pfVar5 = FUN_00436ce0(local_c8,(float *)&stack0x00000018);
            fVar6 = FUN_00455cc0((float *)(puVar1 + 3),pfVar5);
            FUN_0044e410(&local_d8,*pfVar5,pfVar5[1],pfVar5[2],(float)-fVar6);
            local_14 = local_d8;
            local_10 = local_d4;
            local_c = local_d0;
            local_8 = local_cc;
            bVar3 = FUN_0044e640((float *)&stack0x0000000c,(float *)&stack0x00000018,&local_14,
                                 &local_5c);
            if (bVar3) {
              pfVar5 = FUN_0041de40(local_e4,&local_5c,(float *)&stack0x00000018);
              pfVar5 = FUN_0041dc10(local_f0,(float *)&stack0x0000000c,pfVar5);
              local_68 = *pfVar5;
              local_64 = pfVar5[1];
              local_60 = pfVar5[2];
              pfVar5 = FUN_0041db10(local_108,&local_68,(float *)(local_4c + 3));
              local_fc = *pfVar5;
              local_f8 = pfVar5[1];
              local_f4 = pfVar5[2];
              fVar6 = FUN_0040ae50();
              fVar7 = FUN_004adaa0((int)local_18);
              if ((float10)(float)fVar6 < fVar7 * (float10)0.043) {
                pfVar5 = FUN_0041db10(local_120,&local_68,(float *)&stack0x0000000c);
                local_114 = *pfVar5;
                local_110 = pfVar5[1];
                local_10c = pfVar5[2];
                fVar6 = FUN_0040ae50();
                local_6c = (float)fVar6;
                if ((local_34 == 0) || (local_6c < local_38)) {
                  local_34 = local_44;
                  local_38 = local_6c;
                }
              }
            }
          }
          else if (local_58 != 0) {
            for (local_1d0 = (int *)*param_2;
                (local_1d0 != (int *)param_2[1] && (*local_1d0 != local_58));
                local_1d0 = local_1d0 + 1) {
            }
            if ((local_1d0 == (int *)param_2[1]) && (local_58 != param_1)) goto LAB_004a454d;
          }
        }
      }
      if (local_4c != (undefined4 *)0x0) {
        FUN_0040f360(local_4c);
      }
    }
    if (local_34 != 0) {
      local_70 = *(undefined4 **)(local_34 + 0x3f0);
      if (local_70 != (undefined4 *)0x0) {
        local_70[0x10] = local_70[0x10] + 1;
      }
      *in_stack_00000024 = local_70[3];
      in_stack_00000024[1] = local_70[4];
      in_stack_00000024[2] = local_70[5];
      if (local_70 == (undefined4 *)0x0) {
        return local_34;
      }
      FUN_0040f360(local_70);
      return iVar2;
    }
  }
  return 0;
}
#undef local_1d0
#undef local_1b8
#undef local_120
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_98
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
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
#undef local_3e
#undef local_3d
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a4840 @ 0x004a4840 (SporeApp(V2).c:77425) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_004a4840_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  uint *puVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 *in_stack_0000002c;
  int *in_stack_00000030;
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FARR(uint, [5], 0x44)
#define local_2f GHIDRA_FVAR(byte, 0x2f)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  bVar2 = FUN_00526430(param_1);
  if (!bVar2) {
    *in_stack_0000002c = 0;
    local_10 = *(int *)*param_1;
    local_c = *(int **)(local_10 + 0x18);
    local_8 = (int *)SP_ModelManager();
    if ((local_8 != (int *)0x0) && (local_c != (int *)0x0)) {
      local_20 = 4;
      local_15 = in_stack_00000030 != (int *)0x0;
      if ((bool)local_15) {
        local_20 = *in_stack_00000030;
      }
      local_14 = (**(code **)(*local_8 + 0x28))((void *)(local_8), 0x2cdfcbd,0);
      local_1c = param_1[1] - *param_1 >> 2;
      for (local_48 = 0; local_48 < local_1c; local_48 = local_48 + 1) {
        local_4c = *(void **)(*param_1 + local_48 * 4);
        if ((*(int *)((int)local_4c + 0x10) != 0) && (local_14 < 0x40)) {
          puVar1 = (uint *)(*(int *)((int)local_4c + 0x10) + 0x44 + (local_14 >> 5) * 4);
          *puVar1 = 1 << (sbyte)((ulonglong)local_14 % 0x20) | *puVar1;
        }
        FUN_00437a60(local_4c,local_20,local_15);
      }
      FUN_004a4c70(local_44);
      if (local_14 < 0x40) {
        local_44[local_14 >> 5] = 1 << (sbyte)((ulonglong)local_14 % 0x20) | local_44[local_14 >> 5]
        ;
      }
      local_2f = local_2f | 1;
      local_64 = 1000.0;
      pfVar3 = FUN_0041de40(local_70,&local_64,(float *)&stack0x00000014);
      pfVar3 = FUN_0041dc10(local_7c,(float *)&stack0x00000008,pfVar3);
      local_60 = *pfVar3;
      local_5c = pfVar3[1];
      local_58 = pfVar3[2];
      local_24 = (**(code **)(*local_c + 0x24))
                           ((void *)(local_c), &stack0x00000008,&local_60,0,in_stack_00000020,in_stack_00000024,
                            local_44,local_28,in_stack_00000028);
      local_2c = 0;
      if ((((local_24 != 0) && (*(int *)(local_24 + 100) != 0)) &&
          (local_2c = FUN_004aa2a0((int *)(local_24 + 100)), local_2c != 0)) &&
         (*(char *)(local_24 + 0x5d) == '\x02')) {
        *in_stack_0000002c = 1;
      }
      for (local_50 = 0; local_50 < local_1c; local_50 = local_50 + 1) {
        local_54 = *(void **)(*param_1 + local_50 * 4);
        if ((*(int *)((int)local_54 + 0x10) != 0) && (local_14 < 0x40)) {
          puVar1 = (uint *)(*(int *)((int)local_54 + 0x10) + 0x44 + (local_14 >> 5) * 4);
          *puVar1 = ~(1 << (sbyte)((ulonglong)local_14 % 0x20)) & *puVar1;
        }
        FUN_00437890(local_54);
      }
      return local_2c;
    }
  }
  return 0;
}
#undef local_7c
#undef local_70
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_2f
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a4d60 @ 0x004a4d60 (SporeApp(V2).c:77563) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015d6324
#undef DAT_015d64d8
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
int FUN_004a4d60_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0x0000000c;
  undefined4 stack0x00000018;
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 in_stack_00000024;
  float *in_stack_00000028;
  undefined1 *in_stack_0000002c;
  undefined4 in_stack_00000030;
#define local_20c GHIDRA_FVAR(int, 0x20c)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FARR(float, [3], 0x200)
#define local_1f4 GHIDRA_FARR(float, [3], 0x1f4)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FARR(float, [3], 0x1d8)
#define local_1cc GHIDRA_FARR(float, [3], 0x1cc)
#define local_1c0 GHIDRA_FARR(float, [3], 0x1c0)
#define local_1b4 GHIDRA_FARR(float, [3], 0x1b4)
#define local_1a8 GHIDRA_FARR(float, [3], 0x1a8)
#define local_19c GHIDRA_FARR(float, [3], 0x19c)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FARR(float, [4], 0x184)
#define local_174 GHIDRA_FARR(float, [3], 0x174)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FARR(undefined1, [8], 0x128)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FARR(undefined1, [12], 0x110)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FARR(undefined4, [3], 0xec)
#define local_e0 GHIDRA_FARR(undefined1, [4], 0xe0)
#define local_dc GHIDRA_FARR(undefined1, [4], 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FARR(uint, [5], 0x78)
#define local_63 GHIDRA_FVAR(byte, 0x63)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_10 = *(void **)((int)param_1 + 0x28);
  if (local_10 != (void *)0x0) {
    *(int *)((int)local_10 + 8) = *(int *)((int)local_10 + 8) + 1;
  }
  if (*(int *)((int)param_1 + 0x3c0) == -0x6e7c2365) {
    FUN_004ae090(local_10,2);
  }
  else {
    FUN_004ae090(local_10,4);
  }
  local_5 = FUN_004adc40((int)local_10);
  local_14 = *(int **)((int)param_1 + 0x18);
  local_c = (int *)SP_ModelManager();
  if (local_c == (int *)0x0) {
    local_20c = 0;
    if (local_10 != (void *)0x0) {
      FUN_00453540((undefined4 *)((int)local_10 + 4));
    }
  }
  else {
    local_50 = (**(code **)(*local_c + 0x28))((void *)(local_c), 0x900c6add,0);
    local_54 = FUN_004accf0((int)local_10);
    for (local_7c = 0; (int)local_7c < local_54; local_7c = local_7c + 1) {
      local_80 = (void *)FUN_004accb0(local_10,local_7c);
      if ((((*(uint *)((int)local_80 + 0xdc8) & 0x80) == 0) &&
          ((*(uint *)((int)local_80 + 0xdc8) & 0x400) == 0)) &&
         (uVar1 = FUN_004382a0(param_1,local_80), (uVar1 & 0xff) != 0)) {
        FUN_0043bf90(local_80,local_50,'\0');
      }
      else {
        FUN_0043bf90(local_80,local_50,'\x01');
      }
    }
    local_54 = param_2[1] - *param_2 >> 2;
    for (local_84 = 0; local_84 < local_54; local_84 = local_84 + 1) {
      local_88 = *(void **)(*param_2 + local_84 * 4);
      FUN_0043bf90(local_88,local_50,'\x01');
      if ((local_5 != '\0') && (*(int *)((int)local_88 + 0x3e0) != 0)) {
        FUN_0043bf90(*(void **)((int)local_88 + 0x3e0),local_50,'\x01');
      }
    }
    FUN_0043bf90(param_1,local_50,'\x01');
    if ((local_5 != '\0') && (*(int *)((int)param_1 + 0x3e0) != 0)) {
      FUN_0043bf90(*(void **)((int)param_1 + 0x3e0),local_50,'\x01');
      FUN_00540470(&local_c0);
      FUN_00453770(&local_c0);
      FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),&local_c0,'\x01');
      local_c4 = local_bc - local_c0 >> 2;
      for (local_c8 = 0; local_c8 < local_c4; local_c8 = local_c8 + 1) {
        local_cc = *(void **)(local_c0 + local_c8 * 4);
        FUN_0043bf90(local_cc,local_50,'\x01');
      }
      FUN_00453eb0(&local_c0);
    }
    FUN_00540470(&local_4c);
    FUN_00453770(&local_4c);
    FUN_0049dd20((int)param_1,&local_4c,'\x01');
    local_d0 = local_48 - local_4c >> 2;
    for (local_d4 = 0; local_d4 < local_d0; local_d4 = local_d4 + 1) {
      FUN_0043bf90(*(void **)(local_4c + local_d4 * 4),local_50,'\x01');
    }
    FUN_004a4c70(local_78);
    uVar1 = (**(code **)(*local_c + 0x28))((void *)(local_c), 0x9138fd8d,0);
    if (uVar1 < 0x40) {
      local_78[uVar1 >> 5] = 1 << (sbyte)((ulonglong)uVar1 % 0x20) | local_78[uVar1 >> 5];
    }
    if (local_50 < 0x40) {
      local_78[(local_50 >> 5) + 2] =
           1 << (sbyte)((ulonglong)local_50 % 0x20) | local_78[(local_50 >> 5) + 2];
    }
    local_63 = local_63 | 1;
    local_15c = 1000.0;
    pfVar2 = FUN_0041de40(local_168,&local_15c,(float *)&stack0x00000018);
    pfVar2 = FUN_0041dc10(local_174,(float *)&stack0x0000000c,pfVar2);
    local_158 = *pfVar2;
    local_154 = pfVar2[1];
    local_150 = pfVar2[2];
    local_58 = (undefined4 *)
               (**(code **)(*local_14 + 0x24))
                         ((void *)(local_14), &stack0x0000000c,&local_158,0,in_stack_00000024,in_stack_00000028,local_78
                          ,local_5c,in_stack_00000030);
    if (local_58 != (undefined4 *)0x0) {
      local_58[0x10] = local_58[0x10] + 1;
    }
    if (*(char *)((int)param_1 + 0x3c8) != '\0') {
      FUN_0044e460(local_f8,(float *)&stack0x00000018,(float *)&DAT_015d6324);
      FUN_0044e460(local_104,local_f8,(float *)&stack0x00000018);
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      ByteFixedBuf_Identity(local_128);
      FUN_004739d0(&local_134,in_stack_00000028);
      fVar3 = FUN_004adaa0((int)local_10);
      local_120 = (float)(fVar3 * (float10)0.02);
      for (local_138 = 0; local_138 < 4; local_138 = local_138 + 1) {
        switch(local_138) {
        case 0: ;
          pfVar2 = FUN_0041dca0(local_184,local_104,&local_120);
          pfVar2 = FUN_0041dc10(local_190,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 1: ;
          pfVar2 = FUN_0041dca0(local_19c,local_104,&local_120);
          pfVar2 = FUN_0041db10(local_1a8,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 2: ;
          pfVar2 = FUN_0041dca0(local_1b4,local_f8,&local_120);
          pfVar2 = FUN_0041dc10(local_1c0,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 3: ;
          pfVar2 = FUN_0041dca0(local_1cc,local_f8,&local_120);
          pfVar2 = FUN_0041db10(local_1d8,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
        }
        local_1e8 = 1000.0;
        pfVar2 = FUN_0041de40(local_1f4,&local_1e8,(float *)&stack0x00000018);
        pfVar2 = FUN_0041dc10(local_200,&local_144,pfVar2);
        local_1e4 = *pfVar2;
        local_1e0 = pfVar2[1];
        local_1dc = pfVar2[2];
        local_148 = (**(code **)(*local_14 + 0x24))
                              ((void *)(local_14), &local_144,&local_1e4,0,local_110,local_ec,local_78,local_dc,local_e0
                              );
        if (local_148 != 0) {
          FUN_004739d0(&local_134,local_ec);
        }
      }
      local_11c = DAT_015d64d8;
      local_118 = DAT_015d64dc;
      local_114 = DAT_015d64e0;
      local_d8 = (int)(local_130 - local_134) / 0xc;
      for (local_14c = 0; local_14c < local_d8; local_14c = local_14c + 1) {
        FUN_0041ddb0(&local_11c,(float *)(local_14c * 0xc + local_134));
      }
      if (0 < local_d8) {
        local_204 = (float)local_d8;
        SP_operator_div(&local_11c,&local_204);
      }
      *in_stack_00000028 = local_11c;
      in_stack_00000028[1] = local_118;
      in_stack_00000028[2] = local_114;
      FUN_00540520(&local_134);
    }
    local_60 = 0;
    if ((((local_58 != (undefined4 *)0x0) && (local_58[0x19] != 0)) &&
        (local_60 = FUN_004aa2a0(local_58 + 0x19), local_60 != 0)) &&
       (*(char *)((int)local_58 + 0x5d) == '\x02')) {
      *in_stack_0000002c = 1;
    }
    FUN_004ae040(local_10);
    local_20c = local_60;
    if (local_58 != (undefined4 *)0x0) {
      FUN_0040f360(local_58);
    }
    FUN_00453eb0(&local_4c);
    if (local_10 != (void *)0x0) {
      FUN_00453540((undefined4 *)((int)local_10 + 4));
    }
  }
  return local_20c;
}
#undef local_20c
#undef local_204
#undef local_200
#undef local_1f4
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1cc
#undef local_1c0
#undef local_1b4
#undef local_1a8
#undef local_19c
#undef local_190
#undef local_184
#undef local_174
#undef local_168
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_104
#undef local_f8
#undef local_ec
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_63
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_14
#undef local_10
#undef local_c
#undef local_5
#undef DAT_015d6324
#undef DAT_015d64d8
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004a5970 @ 0x004a5970 (SporeApp(V2).c:77817)
undefined4 FUN_004a5970(int param_1)
{
  int *piVar1;
  int local_10;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x340);
    local_10 = 0;
    for (; local_10 < *(int *)(param_1 + 0x344) - *piVar1 >> 2; local_10 = local_10 + 1) {
      if ((*(int *)(*piVar1 + local_10 * 4) != 0) &&
         ((*(uint *)(*(int *)(*piVar1 + local_10 * 4) + 0xdc8) & 0x80) != 0)) {
        return *(undefined4 *)(*piVar1 + local_10 * 4);
      }
    }
  }
  return 0;
}

// FUN_004a5b70 @ 0x004a5b70 (SporeApp(V2).c:77872) [float_local]
float10 FUN_004a5b70(double param_1_)
{
  float param_1 = (float)param_1_;
  float local_8;
  
  local_8 = param_1 * 0.37802768 * 0.7 * 1.2 * 0.70710677;
  if (local_8 < 0.04) {
    local_8 = 0.04;
  }
  return (float10)local_8;
}

// FUN_004a5d10 @ 0x004a5d10 (SporeApp(V2).c:77941) [frame]
float * FUN_004a5d10(float *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_1c = *(float *)(param_2 + 0x48);
  local_18 = *(undefined4 *)(param_2 + 0x4c);
  local_14 = *(undefined4 *)(param_2 + 0x50);
  local_10 = *(float *)(param_2 + 0x78);
  local_c = *(undefined4 *)(param_2 + 0x7c);
  local_8 = *(undefined4 *)(param_2 + 0x80);
  FUN_004a5c70(param_1,&local_1c,&local_10,*(float *)(param_2 + 0x1d8));
  return param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a60a0 @ 0x004a60a0 (SporeApp(V2).c:78042)
bool FUN_004a60a0(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (uVar1 = FUN_004a6120(param_1), (uVar1 & 0xff) != 0))
     && (uVar1 = FUN_004a6120(param_2), (uVar1 & 0xff) != 0)) {
    iVar2 = FUN_004a5e10(param_1);
    iVar3 = FUN_004a5e10(param_2);
    return iVar2 == iVar3;
  }
  return false;
}

// FUN_004a6f10 @ 0x004a6f10 (SporeApp(V2).c:78436) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
undefined4 FUN_004a6f10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x268);
  extern uint LAB_004a773b();
  undefined4 stack0xfffffcd8;
  undefined4 stack0xfffffce4;
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float10 fVar5;
  float in_stack_fffffcd8;
  undefined4 uVar6;
  float *pfVar7;
  float fVar8;
  undefined4 uVar9;
#define local_268 GHIDRA_FVAR(int *, 0x268)
#define local_23c GHIDRA_FVAR(int *, 0x23c)
#define local_188 GHIDRA_FARR(float, [3], 0x188)
#define local_17c GHIDRA_FARR(float, [3], 0x17c)
#define local_170 GHIDRA_FARR(float, [3], 0x170)
#define local_164 GHIDRA_FARR(float, [3], 0x164)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_138 GHIDRA_FARR(int *, [2], 0x138)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(void *, 0xdc)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_c5 GHIDRA_FVAR(char, 0xc5)
#define local_c4 GHIDRA_FVAR(void *, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_49 GHIDRA_FVAR(char, 0x49)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = *(void **)(param_1 + 0x28);
  if (local_8 != (void *)0x0) {
    *(int *)((int)local_8 + 8) = *(int *)((int)local_8 + 8) + 1;
    local_d = FUN_004adc40((int)local_8);
    FUN_004adc20(local_8,0);
    local_c = FUN_004accf0((int)local_8);
    local_1d = 0;
    for (local_58 = 0; (int)local_58 < local_c; local_58 = local_58 + 1) {
      local_5c = (void *)FUN_004accb0(local_8,local_58);
      cVar1 = FUN_0044c030((int)local_5c);
      if (cVar1 == '\0') {
        FUN_00435a10(local_5c,1,'\x01');
      }
      if ((((((*(uint *)((int)local_5c + 0xdc8) & 0x800) != 0) &&
            ((*(uint *)((int)local_5c + 0xdc8) & 2) == 0)) && (*(int *)((int)local_5c + 0x3f0) != 0)
           ) && ((iVar2 = FUN_0044f220((int)local_5c), (float10)iVar2 == (float10)0 &&
                 (*(int *)((int)local_5c + 0x3e0) != 0)))) &&
         (FUN_00435a10(*(void **)((int)local_5c + 0x3e0),1,'\x01'),
         *(int *)((int)local_5c + 0x3e0) == param_1)) {
        local_1d = 1;
      }
    }
    local_49 = '\0';
    local_54 = 0;
    FUN_00540470(&local_48);
    FUN_00540470(&local_34);
    local_c = FUN_004accf0((int)local_8);
    for (local_60 = 0; (int)local_60 < local_c; local_60 = local_60 + 1) {
      local_64 = (int *)FUN_004accb0(local_8,local_60);
      if ((local_64[0x372] & 2U) != 0) {
        local_138[0] = local_64;
        if (local_64 != (int *)0x0) {
          (**(code **)(*local_64 + 4))((void *)(local_64));
        }
        FUN_004541f0(&local_34,(int *)local_138);
        if (local_138[0] != (int *)0x0) {
          (**(code **)(*local_138[0] + 8))();
        }
        iVar2 = FUN_0044f220((int)local_64);
        if ((((float)iVar2 == 0.0) && (local_64[0xf8] != 0)) &&
           ((*(uint *)(local_64[0xf8] + 0xdc8) & 2) == 0)) {
          FUN_00540470(&local_9c);
          FUN_00453770(&local_9c);
          FUN_00453f20(&local_9c,local_64 + 0xd0);
          local_a0 = local_98 - local_9c >> 2;
          for (local_a4 = 0; local_a4 < local_a0; local_a4 = local_a4 + 1) {
            FUN_00438700((void *)local_64[0xf8],*(int **)(local_9c + local_a4 * 4));
            if ((*(uint *)(local_64[0xf8] + 0xdc8) & 0x400) == 0) {
              FUN_00438120(*(void **)(local_9c + local_a4 * 4),local_b0,'\x01');
              uVar9 = 1;
              pfVar3 = local_bc;
              fVar8 = 6.837726e-39;
              FUN_004381e0(*(void **)(local_9c + local_a4 * 4),pfVar3,'\x01');
              pfVar7 = local_bc;
              uVar6 = 0x4a74e7;
              FUN_004098a0(&stack0xfffffce4,pfVar7);
              FUN_004098a0(&stack0xfffffcd8,local_b0);
              FUN_00437b00(*(void **)(local_9c + local_a4 * 4),in_stack_fffffcd8,uVar6,pfVar7,fVar8,
                           pfVar3,uVar9);
            }
          }
          FUN_00453eb0(&local_9c);
        }
      }
    }
    local_c = (int)local_30 - (int)local_34 >> 2;
    FUN_004adc20(local_8,0);
    FUN_004098a0(local_1c,&DAT_015d64d8);
    local_50 = 0.0;
    for (local_c0 = 0; local_c0 < local_c; local_c0 = local_c0 + 1) {
      local_c4 = (void *)local_34[local_c0];
      local_c5 = '\x01';
      if ((*(uint *)((int)local_c4 + 0xdc8) & 0x100000) == 0) {
        for (local_23c = local_48; (local_23c != local_44 && ((void *)*local_23c != local_c4));
            local_23c = local_23c + 1) {
        }
        if ((local_23c != local_44) ||
           ((*(int *)((int)local_c4 + 0x3e0) != 0 &&
            ((*(uint *)(*(int *)((int)local_c4 + 0x3e0) + 0xdc8) & 2) == 0)))) goto LAB_004a773b;
      }
      else {
LAB_004a773b: ;
        local_c5 = '\0';
      }
      if (local_c5 != '\0') {
        local_e4 = 0;
        cVar1 = Summ_HasFlag3B3C((int)local_c4);
        if (cVar1 == '\0') {
          local_e4 = *(int *)((int)local_c4 + 0x5e4);
        }
        else if (*(int *)((int)local_c4 + 0x3e4) == 0) {
          local_e4 = *(int *)((int)local_c4 + 0x5e4);
        }
        else {
          local_144 = *(int *)((int)local_c4 + 0x3e4);
          for (local_268 = local_34; (local_268 != local_30 && (*local_268 != local_144));
              local_268 = local_268 + 1) {
          }
          if (local_268 != local_30) {
            local_148 = *(int **)((int)local_c4 + 0x3e4);
            if (local_148 != (int *)0x0) {
              (**(code **)(*local_148 + 4))((void *)(local_148));
            }
            FUN_004541f0(&local_48,(int *)&local_148);
            if (local_148 != (int *)0x0) {
              (**(code **)(*local_148 + 8))((void *)(local_148));
            }
            local_e4 = *(int *)((int)local_c4 + 0x5e4);
          }
        }
        local_54 = local_54 + local_e4;
        local_49 = '\x01';
        if (*(int *)((int)local_c4 + 0x3e0) != 0) {
          local_14c = *(int **)((int)local_c4 + 0x3e0);
          if (local_14c != (int *)0x0) {
            (**(code **)(*local_14c + 4))((void *)(local_14c));
          }
          FUN_004541f0(&local_48,(int *)&local_14c);
          if (local_14c != (int *)0x0) {
            (**(code **)(*local_14c + 8))((void *)(local_14c));
          }
        }
        FUN_0044ae00(local_c4,local_fc,0,'\0','\0');
        pfVar3 = FUN_0041db10(local_164,local_f0,local_fc);
        local_158 = *pfVar3;
        local_154 = pfVar3[1];
        local_150 = pfVar3[2];
        fVar5 = FUN_0040ae50();
        local_e0 = (float)fVar5;
        pfVar3 = FUN_00409b90(local_fc,local_170);
        pfVar3 = FUN_0041de40(local_17c,&local_e0,pfVar3);
        FUN_0041ddb0(local_1c,pfVar3);
        local_50 = local_50 + local_e0;
      }
      local_d4 = 0x7f18f481;
      local_dc = local_c4;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
      iVar2 = FUN_00401050();
      FUN_0045b150(iVar2);
      FUN_004acab0(local_8,local_c4,'\0');
    }
    if (local_49 != '\0') {
      pfVar3 = FUN_00453880(local_188,local_1c,&local_50);
      local_130 = *pfVar3;
      local_12c = pfVar3[1];
      local_128 = pfVar3[2];
      local_104 = 0;
      local_124 = local_54;
      fStack_11c = local_130;
      fStack_114 = local_12c;
      fStack_10c = local_128;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    }
    FUN_004adc20(local_8,local_d);
    FUN_00453eb0((int *)&local_34);
    FUN_00453eb0((int *)&local_48);
  }
  if (local_8 != (void *)0x0) {
    FUN_00453540((undefined4 *)((int)local_8 + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_268
#undef local_23c
#undef local_188
#undef local_17c
#undef local_170
#undef local_164
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_138
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef fStack_11c
#undef fStack_114
#undef fStack_10c
#undef local_104
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d4
#undef local_c5
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_49
#undef local_48
#undef local_44
#undef local_34
#undef local_30
#undef local_1d
#undef local_1c
#undef local_d
#undef local_c
#undef local_8
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004a7e60 @ 0x004a7e60 (SporeApp(V2).c:78755)
char FUN_004a7e60(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_5;
  
  if (param_1 == 0) {
    local_5 = '\0';
  }
  else {
    uVar1 = FUN_00435d40(param_1);
    local_5 = (char)uVar1;
    if (local_5 == '\0') {
      uVar2 = FUN_004986d0(param_1);
      local_5 = (char)uVar2;
    }
  }
  return local_5;
}

// FUN_004a7ea0 @ 0x004a7ea0 (SporeApp(V2).c:78778)
bool FUN_004a7ea0(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  bool local_5;
  
  if (param_3 == '\0') {
    local_5 = false;
    if ((param_1 != -1) || (param_2 != 0)) {
      if ((param_1 == -1) && (param_2 == 1)) {
        local_5 = true;
      }
      else if ((param_1 == 0) && (param_2 == 1)) {
        local_5 = true;
      }
      else if ((param_1 != 0) || (param_2 != -1)) {
        if ((param_1 == 1) && (param_2 == 0)) {
          local_5 = true;
        }
        else if ((param_1 == 1) && (param_2 == -1)) {
          local_5 = true;
        }
      }
    }
  }
  else {
    local_5 = param_1 != param_2;
  }
  return local_5;
}

// FUN_004a7f30 @ 0x004a7f30 (SporeApp(V2).c:78818) [ci_lift, frame, unknown_ret]
undefined4 FUN_004a7f30_ghidra(void *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x70);
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  int iVar3;
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [11], 0x50)
#define local_45 GHIDRA_FVAR(char, 0x45)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_15 GHIDRA_FVAR(bool, 0x15)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (((*(int *)((int)param_1 + 0x28) != 0) &&
      (cVar2 = FUN_004adc40(*(int *)((int)param_1 + 0x28)), cVar2 != '\0')) &&
     ((*(uint *)((int)param_1 + 0xdcc) & 0x2000000) == 0)) {
    local_10 = FUN_0044f240(param_1);
    local_8 = *(undefined4 *)((int)param_1 + 0x33c);
    if ((*(uint *)((int)param_1 + 0xdcc) & 8) == 0) {
      cVar2 = FUN_004a7e60((uint)param_1);
      if (cVar2 == '\0') {
        if ((*(int *)((int)param_1 + 0x3e0) != 0) &&
           (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
          FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
        }
        FUN_00540470(&local_2c);
        FUN_0049dd20((int)param_1,&local_2c,'\x01');
        local_30 = (int)local_28 - (int)local_2c >> 2;
        for (local_34 = 0; local_34 < local_30; local_34 = local_34 + 1) {
          cVar2 = FUN_0044c030((int)param_1);
          if (cVar2 == '\0') {
            FUN_0044ba20((void *)local_2c[local_34],'\0','\0');
          }
          else {
            FUN_0044bcf0((void *)local_2c[local_34],'\0','\0');
          }
        }
        FUN_00454280(&local_2c,local_2c,local_28);
        FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),&local_2c,'\x01');
        local_38 = (int)local_28 - (int)local_2c >> 2;
        for (local_3c = 0; local_3c < local_38; local_3c = local_3c + 1) {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if (cVar2 == '\0') {
            FUN_0044ba20((void *)local_2c[local_3c],'\0','\0');
          }
          else {
            FUN_0044bcf0((void *)local_2c[local_3c],'\0','\0');
          }
        }
        FUN_00453eb0((int *)&local_2c);
      }
      else if (local_10 == 0) {
        if (*(int *)((int)param_1 + 0x3e0) != 0) {
          local_3d = (*(uint *)((int)param_1 + 0xdc8) & 0x800) != 0;
          local_45 = '\0';
          local_44 = *(int **)((int)param_1 + 0xc);
          FUN_00407190(local_44,0x7bd0ca3e,&local_45);
          if ((local_45 == '\0') && ((local_3d == '\0' || (param_3 == '\0')))) {
            cVar2 = FUN_0044c030((int)param_1);
            if (cVar2 != '\0') {
              FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
              local_5c = 0;
              local_58 = 0;
              local_54 = 0;
              ByteFixedBuf_Identity(local_50);
              FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),&local_5c,'\x01');
              iVar3 = local_58 - local_5c;
              for (local_64 = 0; local_64 < iVar3 >> 2; local_64 = local_64 + 1) {
                if ((*(int *)(local_5c + local_64 * 4) != 0) &&
                   (cVar2 = FUN_0044c030(*(int *)(local_5c + local_64 * 4)), cVar2 == '\0')) {
                  FUN_0044bcf0(*(void **)(local_5c + local_64 * 4),'\0','\0');
                }
              }
              FUN_00453eb0(&local_5c);
            }
          }
          else {
            cVar2 = FUN_0044c030((int)param_1);
            if ((cVar2 != '\0') &&
               ((cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 == '\0' &&
                ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)))) {
              FUN_0044bcf0(*(void **)((int)param_1 + 0x3e0),'\0','\0');
            }
          }
        }
      }
      else if (*(int *)((int)param_1 + 0x3e0) != 0) {
        cVar2 = FUN_0044c030((int)param_1);
        if (cVar2 == '\0') {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if (cVar2 != '\0') {
            FUN_0044bcf0(param_1,'\0','\0');
          }
        }
        else {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if ((cVar2 == '\0') && ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)) {
            FUN_0044bcf0(*(void **)((int)param_1 + 0x3e0),'\0','\0');
          }
          else if (((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) != 0) &&
                  (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
            FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
          }
        }
      }
    }
    else {
      local_14 = FUN_0044c050((int)param_1);
      local_15 = local_14 != 0 || local_10 == 0;
      if (local_14 != 0 || local_10 == 0) {
        if ((*(int *)((int)param_1 + 0x3e0) != 0) &&
           (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
          FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
        }
      }
      else if (((*(int *)((int)param_1 + 0x3e0) != 0) &&
               (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 == '\0')) &&
              ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)) {
        FUN_0044bcf0(*(void **)((int)param_1 + 0x3e0),'\0','\0');
      }
    }
    local_c = (int *)((int)param_1 + 0x340);
    local_6c = 0;
    iVar3 = *(int *)((int)param_1 + 0x344);
    iVar1 = *local_c;
    for (; local_6c < iVar3 - iVar1 >> 2; local_6c = local_6c + 1) {
      FUN_004a7f30(*(void **)(*local_c + local_6c * 4),0,param_3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_6c
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_45
#undef local_44
#undef local_3d
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a89e0 @ 0x004a89e0 (SporeApp(V2).c:79054) [ci_lift, frame]
void * FUN_004a89e0_ghidra(void *param_1, uint *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xe0);
  float *pfVar1;
  float10 fVar2;
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FARR(float, [3], 0xc4)
#define local_b8 GHIDRA_FARR(float, [3], 0xb8)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FARR(uint, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(undefined4, [9], 0x40)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = (float *)FUN_00422020(local_58,param_2);
  local_4c = *pfVar1;
  local_48 = pfVar1[1];
  local_44 = pfVar1[2];
  FUN_004098a0(&local_10,param_3);
  pfVar1 = FUN_0044e460(local_64,&local_4c,&local_10);
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  if ((float10)0.005 <= fVar2) {
    pfVar1 = FUN_0044e460(local_b8,&local_1c,&local_4c);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    pfVar1 = FUN_00436ce0(local_c4,&local_4c);
    local_4c = *pfVar1;
    local_48 = pfVar1[1];
    local_44 = pfVar1[2];
    pfVar1 = FUN_00436ce0(local_d0,&local_10);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    pfVar1 = FUN_00436ce0(local_dc,&local_1c);
    local_1c = *pfVar1;
    local_18 = pfVar1[1];
    local_14 = pfVar1[2];
  }
  else {
    fVar2 = FUN_00455cc0(&local_10,&local_4c);
    if ((float10)0 <= fVar2) {
      local_94 = 0;
      local_90 = 0x3f800000;
      local_8c = 0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0x3f800000;
      local_44 = 1.0;
      local_ac = 0xbf800000;
      local_a8 = 0;
      local_a4 = 0;
      local_1c = -1.0;
    }
    else {
      local_70 = 0;
      local_6c = 0x3f800000;
      local_68 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0xbf800000;
      local_44 = -1.0;
      local_88 = 0x3f800000;
      local_84 = 0;
      local_80 = 0;
      local_1c = 1.0;
    }
    local_8 = 0.0;
    local_c = 1.0;
    local_10 = 0.0;
    local_14 = 0.0;
    local_18 = 0.0;
    local_48 = 0.0;
    local_4c = 0.0;
  }
  M3_M3(local_40,local_1c,local_18,local_14,local_4c,local_48,local_44,local_10,local_c,
               local_8);
  FUN_00449cc0(param_1,local_40);
  return param_1;
}
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a8e10 @ 0x004a8e10 (SporeApp(V2).c:79186) [dup_call_resolved, frame]
#undef DAT_015d6324
#undef DAT_015d63f4
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d63f4 (*(float *)GIMG(0x15d63f4))
float * FUN_004a8e10(float *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x38);
  char param_3 = (char)param_3_;
  float *pfVar1;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = _Unchecked_idl0_T(local_28,(float *)&DAT_015d63f4,param_2);
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  pfVar1 = _Unchecked_idl0_T(local_34,(float *)&DAT_015d6324,param_2);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  if (param_3 == '\0') {
    local_1c = -local_1c;
    local_10 = -local_10;
  }
  else {
    local_14 = -local_14;
    local_8 = -local_8;
  }
  FUN_0069b440(param_1,&local_1c,&local_10);
  return param_1;
}
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d6324
#undef DAT_015d63f4
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d63f4 (*(undefined4 *)GIMG(0x15d63f4))

// FUN_004a9840 @ 0x004a9840 (SporeApp(V2).c:79452)
int FUN_004a9840(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((*(uint *)(param_1 + 0xdcc) & 0x2000) == 0) {
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      iVar3 = FUN_004a9840(*(int *)(*(int *)(param_1 + 0x340) + local_10 * 4));
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

// FUN_004aa030 @ 0x004aa030 (SporeApp(V2).c:79756) [vcall_this]
undefined4 FUN_004aa030(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x50a1fe5);
  }
  return local_14;
}

// FUN_004adc40 @ 0x004adc40 (SporeApp(V2).c:81677)
undefined1 FUN_004adc40(int param_1)
{
  return *(undefined1 *)(param_1 + 0x4f);
}

// FUN_00641900 @ 0x00641900 (SporeApp(V2).c:303715) [frame, vcall_this, vcall_this_arr]
undefined4 FUN_00641900(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int **ppiVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = (int *)0x0;
  piVar1 = (int *)FUN_0067dcd0();
  piVar3 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  local_c = *param_1;
  local_4 = param_1[2];
  ppiVar4 = &local_10;
  local_8 = 0x30bdee3;
  puVar2 = (uint *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_c,ppiVar4,0,0,0,0);
  if ((char)puVar2 != '\0') {
    if (ppiVar4 == (int **)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*(code *)(*ppiVar4)[3])((void *)(ppiVar4), 0x30bdee3);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    FUN_005507a0((int)piVar3);
    puVar2 = (uint *)FUN_005507a0((int)piVar3);
    if ((*puVar2 & puVar2[1]) != 0xffffffff) {
      if (piVar3 != (int *)0x0) {
        puVar2 = (uint *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      if (ppiVar4 != (int **)0x0) {
        puVar2 = (uint *)(*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
      }
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    if (piVar3 != (int *)0x0) {
      puVar2 = (uint *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (ppiVar4 != (int **)0x0) {
    puVar2 = (uint *)(*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
