/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00438a40 @ 0x00438a40 (SporeApp(V2).c:32803)
void FUN_00438a40(void *this, void *param_1)
{
  void *pvVar1;
  char cVar2;
  
  FUN_00438b10(this,param_1);
  if ((((*(int *)((int)this + 0x28) != 0) &&
       (cVar2 = FUN_004adc40(*(int *)((int)this + 0x28)), cVar2 != '\0')) &&
      ((*(uint *)((int)param_1 + 0xdc8) & 0x80) == 0)) &&
     ((pvVar1 = *(void **)((int)param_1 + 0x3e0), pvVar1 != (void *)0x0 &&
      (*(int *)((int)pvVar1 + 0x33c) != 0)))) {
    FUN_00438b10(*(void **)((int)pvVar1 + 0x33c),pvVar1);
  }
  return;
}

// FUN_00438f20 @ 0x00438f20 (SporeApp(V2).c:32957) [ci_lift, frame, regvars, vcall_this]
undefined4 * FUN_00438f20_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffffac;
  int *piVar5;
#define local_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)((int)this + 0xc) != 0) {
    if (param_2 == 0) {
      uVar4 = 0x3a3b9d21;
      cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
      if (cVar1 == '\0') {
        if (param_3 == 0) {
          uVar3 = 0x18c1dbe0;
          cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
          if (cVar1 == '\0') {
            local_8 = *(undefined4 *)((int)this + 0x20);
            local_10 = *(undefined4 *)((int)this + 0x1c);
          }
          else {
            FUN_006a1250(*(int **)((int)this + 0xc),0x18c1dbe0,&local_10,uVar3,uVar4);
          }
        }
        else {
          puVar2 = FUN_00438f20(this,local_1c,param_3,0);
          local_10 = *puVar2;
          local_c = puVar2[1];
          local_8 = puVar2[2];
        }
      }
      else {
        FUN_006a1250(*(int **)((int)this + 0xc),0x3a3b9d21,&local_10,uVar4,in_stack_ffffffac);
      }
    }
    else if (param_2 == -1) {
      uVar4 = 0x18c1dbe0;
      cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
      if (cVar1 == '\0') {
        local_8 = *(undefined4 *)((int)this + 0x20);
        local_10 = *(undefined4 *)((int)this + 0x1c);
      }
      else {
        FUN_006a1250(*(int **)((int)this + 0xc),0x18c1dbe0,&local_10,uVar4,in_stack_ffffffac);
      }
    }
    else if (param_2 == 1) {
      piVar5 = *(int **)((int)this + 0xc);
      uVar4 = 0xf48eb09;
      cVar1 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
      if (cVar1 == '\0') {
        local_8 = *(undefined4 *)((int)this + 0x20);
        local_10 = *(undefined4 *)((int)this + 0x1c);
      }
      else {
        FUN_006a1250(*(int **)((int)this + 0xc),0xf48eb09,&local_10,uVar4,piVar5);
      }
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00439110 @ 0x00439110 (SporeApp(V2).c:33040) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00439110_ghidra(void *this, int param_1, int param_2_, int param_3_, int param_4_, int param_5)
{
  GHIDRA_FRAME(0x3d0);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  undefined4 stack0xfffffbfc;
  char cVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 in_stack_fffffbfc;
  float in_stack_fffffc00;
  undefined4 in_stack_fffffc04;
  undefined4 in_stack_fffffc08;
#define auStack_3cc GHIDRA_FARR(undefined1, [16], 0x3cc)
#define uStack_3bc GHIDRA_FVAR(undefined4, 0x3bc)
#define uStack_3b4 GHIDRA_FVAR(undefined4, 0x3b4)
#define local_385 GHIDRA_FVAR(char, 0x385)
#define local_368 GHIDRA_FVAR(uint, 0x368)
#define local_358 GHIDRA_FVAR(uint, 0x358)
#define local_214 GHIDRA_FVAR(uint, 0x214)
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_1d4 GHIDRA_FARR(undefined4, [3], 0x1d4)
#define local_1c8 GHIDRA_FARR(float, [9], 0x1c8)
#define local_1a4 GHIDRA_FARR(float, [9], 0x1a4)
#define local_180 GHIDRA_FARR(undefined4, [4], 0x180)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(void *, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_f9 GHIDRA_FVAR(undefined1, 0xf9)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_e9 GHIDRA_FVAR(char, 0xe9)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_de GHIDRA_FVAR(char, 0xde)
#define local_dd GHIDRA_FVAR(char, 0xdd)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_cd GHIDRA_FVAR(char, 0xcd)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c2 GHIDRA_FVAR(char, 0xc2)
#define local_c1 GHIDRA_FVAR(char, 0xc1)
#define local_c0 GHIDRA_FVAR(ushort, 0xc0)
#define local_be GHIDRA_FVAR(short, 0xbe)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_ac GHIDRA_FARR(undefined4, [9], 0xac)
#define local_88 GHIDRA_FVAR(ushort, 0x88)
#define local_86 GHIDRA_FVAR(short, 0x86)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_74 GHIDRA_FARR(undefined4, [9], 0x74)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [8], 0x44)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar1 = Summ_HasFlag3B3C((int)this);
  if (cVar1 == '\0') {
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    ByteFixedBuf_Identity(local_28);
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    ByteFixedBuf_Identity(local_44);
    if (param_5 == 0) {
      FUN_0049c8f0((int)this,&local_34,'\x01');
      FUN_0049c8f0(*(int *)((int)this + 0x3e0),&local_50,'\x01');
    }
    local_8 = *(int *)((int)this + 0x1c4) * param_1;
    local_20 = *(int *)((int)this + 0x1c0);
    if (*(int *)((int)this + 0xc) == 0) {
      for (local_210 = local_50; local_210 < local_4c; local_210 = local_210 + 0x3c) {
      }
      FUN_00455ba0((int *)&local_50);
      for (local_214 = local_34; local_214 < local_30; local_214 = local_214 + 0x3c) {
      }
      FUN_00455ba0((int *)&local_34);
    }
    else {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_19 = '\0';
      piVar3 = FUN_00438f20(this,local_180,local_8,0);
      local_18 = *piVar3;
      local_14 = piVar3[1];
      local_10 = piVar3[2];
      if (local_18 != *(int *)((int)this + 0x1c)) {
        local_19 = '\x01';
      }
      FUN_00409930(&local_c0);
      local_bc = *(undefined4 *)((int)this + 0x48);
      local_b8 = *(undefined4 *)((int)this + 0x4c);
      local_b4 = *(undefined4 *)((int)this + 0x50);
      puVar7 = (undefined4 *)((int)this + 0x60);
      puVar9 = local_ac;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      local_c0 = local_c0 | 6;
      local_be = local_be + 2;
      local_3c = *(void **)((int)this + 0x3e0);
      local_35 = FUN_004a7ea0(*(int *)((int)this + 0x1c0),param_1,'\0');
      *(int *)((int)this + 0x1c0) = param_1;
      if (local_19 != '\0') {
        bVar2 = FUN_00526430((int *)((int)this + 0x6cc));
        if (!bVar2) {
          FUN_004769b0((undefined4 *)((int)this + 0x704),*(void **)((int)this + 0x704),
                       *(void **)((int)this + 0x708));
          FUN_004769b0((undefined4 *)((int)this + 0x73c),*(void **)((int)this + 0x73c),
                       *(void **)((int)this + 0x740));
          local_d8 = 0;
          local_d4 = *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2;
          for (; local_d8 < local_d4; local_d8 = local_d8 + 1) {
            push_back_018070((void *)((int)this + 0x704),
                         (undefined4 *)
                         (*(int *)(*(int *)((int)this + 0x6cc) + local_d8 * 4) + 0x180));
            push_back_0173a0((void *)((int)this + 0x73c),
                         (undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + local_d8 * 4) + 0x8c)
                        );
          }
        }
        local_cd = FUN_0044c030((int)this);
        local_c8 = *(undefined4 *)((int)this + 0x3c);
        local_c2 = (*(uint *)((int)this + 0xdcc) & 8) != 0;
        local_c1 = (*(uint *)((int)this + 0xdcc) & 0x80000) != 0;
        uStack_3b4 = 0x439603;
        FUN_00441440(this,local_18,local_10,(undefined4 *)0x0,0,*(int *)((int)this + 0x30),'\x01',
                     '\x01','\x01');
        FUN_00435a10(this,0x23,local_c2);
        FUN_00435a10(this,0x33,local_c1);
        FUN_0043a5e0(this,local_c8,1,'\x01','\x01');
        local_cc = *(float *)((int)this + 0x1d8);
        *(undefined4 *)((int)this + 0x1d8) = 0x3f800000;
        FUN_00440090(this,local_cc,'\0');
        FUN_0043a5e0(this,local_c8,1,'\0','\x01');
        FUN_00440e00(this,(int)this);
        FUN_00449ed0((int)this);
        if (local_cd == '\0') {
          FUN_0044ba20(this,'\0','\0');
        }
        else {
          FUN_0044bcf0(this,'\0','\0');
        }
      }
      local_9 = '\0';
      if ((local_35 != '\0') && (param_2 != '\0')) {
        pfVar4 = FUN_004a8e10(local_1a4,(float *)((int)this + 0xa8),'\0');
        pfVar8 = (float *)((int)this + 0xa8);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar8 = pfVar8 + 1;
        }
        pfVar4 = FUN_004a8e10(local_1c8,(float *)((int)this + 0xf0),'\0');
        pfVar8 = (float *)((int)this + 0xf0);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar8 = pfVar8 + 1;
        }
        local_9 = '\x01';
      }
      if (local_35 != '\0') {
        *(float *)((int)this + 0x3a0) = *(float *)((int)this + 0x3a0) * -1.0;
      }
      cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
      if ((cVar1 != '\0') && (local_3c != (void *)0x0)) {
        local_dc = -local_8;
        if ((local_dc == 0) &&
           (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc))), cVar1 == '\0')) {
          local_dc = 1;
        }
        piVar3 = FUN_00438f20(this,local_1d4,local_dc,0);
        local_18 = *piVar3;
        local_14 = piVar3[1];
        local_10 = piVar3[2];
        *(int *)((int)local_3c + 0x1c0) = -*(int *)((int)this + 0x1c0);
        local_19 = local_18 != *(int *)((int)local_3c + 0x1c);
        if (local_35 != '\0') {
          pfVar4 = (float *)(*(int *)((int)this + 0x3e0) + 0x3a0);
          *pfVar4 = *pfVar4 * -1.0;
        }
        if ((bool)local_19) {
          if (*(int *)((int)this + 0x3e0) == 0) {
            local_385 = '\0';
          }
          else {
            local_385 = FUN_0044c030(*(int *)((int)this + 0x3e0));
          }
          local_e9 = local_385;
          bVar2 = FUN_00526430((int *)((int)local_3c + 0x6cc));
          if (!bVar2) {
            FUN_004769b0((undefined4 *)((int)local_3c + 0x704),*(void **)((int)local_3c + 0x704),
                         *(void **)((int)local_3c + 0x708));
            FUN_004769b0((undefined4 *)((int)local_3c + 0x73c),*(void **)((int)local_3c + 0x73c),
                         *(void **)((int)local_3c + 0x740));
            local_f4 = 0;
            local_f0 = *(int *)((int)local_3c + 0x6d0) - *(int *)((int)local_3c + 0x6cc) >> 2;
            for (; local_f4 < local_f0; local_f4 = local_f4 + 1) {
              push_back_018070((void *)((int)local_3c + 0x704),
                           (undefined4 *)
                           (*(int *)(*(int *)((int)local_3c + 0x6cc) + local_f4 * 4) + 0x180));
              push_back_0173a0((void *)((int)local_3c + 0x73c),
                           (undefined4 *)
                           (*(int *)(*(int *)((int)local_3c + 0x6cc) + local_f4 * 4) + 0x8c));
            }
          }
          local_e4 = *(undefined4 *)((int)local_3c + 0x3c);
          local_de = (*(uint *)((int)local_3c + 0xdcc) & 8) != 0;
          local_dd = (*(uint *)((int)local_3c + 0xdcc) & 0x80000) != 0;
          uStack_3b4 = 0x439b5b;
          FUN_00441440(local_3c,local_18,local_10,(undefined4 *)0x0,0,*(int *)((int)this + 0x30),
                       '\x01','\x01','\x01');
          FUN_00435a10(local_3c,0x23,local_de);
          FUN_00435a10(local_3c,0x33,local_dd);
          FUN_0043a5e0(local_3c,*(undefined4 *)((int)local_3c + 0x3c),1,'\0','\x01');
          local_e8 = *(float *)((int)local_3c + 0x1d8);
          *(undefined4 *)((int)local_3c + 0x1d8) = 0x3f800000;
          FUN_00440090(local_3c,local_e8,'\0');
          FUN_0043a5e0(local_3c,local_e4,1,'\x01','\x01');
          FUN_00440e00(local_3c,(int)this);
          FUN_00449ed0((int)local_3c);
          if (local_e9 == '\0') {
            FUN_0044ba20(local_3c,'\0','\0');
          }
          else {
            FUN_0044bcf0(local_3c,'\0','\0');
          }
        }
      }
      if ((local_19 != '\0') || (local_20 != param_1)) {
        FUN_00447030(this,'\x01');
        FUN_00452040(this);
      }
      if (*(int *)((int)this + 0x3e0) != 0) {
        local_f8 = *(int *)(*(int *)((int)this + 0x3e0) + 0x1c0);
        *(int *)(*(int *)((int)this + 0x3e0) + 0x1c0) = -param_1;
        if ((local_19 != '\0') || (local_f8 != -param_1)) {
          FUN_00447030(*(void **)((int)this + 0x3e0),'\x01');
          FUN_00452040(*(void **)((int)this + 0x3e0));
        }
      }
      uStack_3bc = 0x439d2a;
      FUN_0041cb40(&uStack_3b4,(undefined4 *)((int)this + 0xf0));
      FUN_0043ffa0();
      FUN_00449420((undefined4 *)((int)this + 0xa8),0);
      FUN_00409930(&local_88);
      local_84 = *(undefined4 *)((int)this + 0x48);
      local_80 = *(undefined4 *)((int)this + 0x4c);
      local_7c = *(undefined4 *)((int)this + 0x50);
      puVar7 = (undefined4 *)((int)this + 0x60);
      puVar9 = local_74;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      local_88 = local_88 | 6;
      local_86 = local_86 + 2;
      bVar2 = FUN_00526430((int *)((int)this + 0x340));
      if ((!bVar2) && (param_3 != '\0')) {
        local_f9 = (*(uint *)((int)this + 0xdc8) & 0x80000) != 0;
        local_110 = 0;
        local_10c = 0;
        local_108 = 0;
        FUN_0048c790((int)this,&local_110,'\0');
        local_118 = local_10c - local_110 >> 2;
        for (local_114 = 0; local_114 < local_118; local_114 = local_114 + 1) {
          local_11c = *(void **)(local_110 + local_114 * 4);
          cVar1 = Summ_HasFlag3B3C((int)local_11c);
          if (cVar1 == '\0') {
            if ((param_4 == '\0') || ((*(uint *)((int)local_11c + 0xdc8) & 0x80000000) == 0)) {
              local_13c = FUN_0044e830(local_11c,*(int *)((int)local_11c + 0x1c));
              local_138 = local_13c;
              if (local_35 != '\0') {
                FUN_0040ce80(auStack_3cc,&local_88);
                FUN_0040ce80(&stack0xfffffbfc,&local_c0);
                FUN_0049d390(local_11c,in_stack_fffffbfc,in_stack_fffffc00,in_stack_fffffc04,
                             in_stack_fffffc08);
                FUN_0040ce80(auStack_3cc,&local_88);
                FUN_0040ce80(&stack0xfffffbfc,&local_c0);
                FUN_0049d550((int)local_11c);
                local_138 = -local_13c;
              }
              uVar5 = FUN_0044c5a0(local_11c,local_138);
              if ((uVar5 & 0xff) == 0) {
                local_138 = *(int *)((int)this + 0x1c0);
              }
              local_140 = FUN_0044f240(local_11c);
              if ((local_140 != 0) && (local_138 != 0)) {
                if (local_140 == local_138) {
                  FUN_0044c480(local_11c,1);
                }
                else {
                  FUN_0044c480(local_11c,0xffffffff);
                }
              }
              FUN_00439110(local_11c,local_140,'\0','\0','\0',param_5 + 1);
              if (((local_9 != '\0') || (local_19 != '\0')) || (local_35 != '\0')) {
                FUN_00438120(local_11c,&local_14c,'\x01');
                FUN_004381e0(local_11c,&local_158,'\x01');
                FUN_00437b00(local_11c,local_14c,local_148,local_144,local_158,local_154,local_150);
                if (*(int *)((int)local_11c + 0x3e0) != 0) {
                  FUN_00438120(*(void **)((int)local_11c + 0x3e0),&local_164,'\x01');
                  FUN_004381e0(*(void **)((int)local_11c + 0x3e0),&local_170,'\x01');
                  FUN_00437b00(*(void **)((int)local_11c + 0x3e0),local_164,local_160,local_15c,
                               local_170,local_16c,local_168);
                }
              }
            }
          }
          else if (((local_9 != '\0') || (local_19 != '\0')) || (local_35 != '\0')) {
            FUN_00438120(local_11c,&local_128,'\x01');
            FUN_004381e0(local_11c,&local_134,'\x01');
            FUN_00437b00(local_11c,local_128,local_124,local_120,local_134,local_130,local_12c);
          }
        }
        FUN_00453eb0(&local_110);
      }
      if (((*(int *)((int)this + 0x3e0) != 0) && (local_35 != '\0')) &&
         ((param_5 == 0 && (*(int *)((int)this + 0x3ec) == 0)))) {
        FUN_0049cb90((int *)&local_34);
        FUN_0049cb90((int *)&local_50);
      }
      for (local_358 = local_50; local_358 < local_4c; local_358 = local_358 + 0x3c) {
      }
      FUN_00455ba0((int *)&local_50);
      for (local_368 = local_34; local_368 < local_30; local_368 = local_368 + 0x3c) {
      }
      FUN_00455ba0((int *)&local_34);
    }
  }
  return;
}
#undef auStack_3cc
#undef uStack_3bc
#undef uStack_3b4
#undef local_385
#undef local_368
#undef local_358
#undef local_214
#undef local_210
#undef local_1d4
#undef local_1c8
#undef local_1a4
#undef local_180
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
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
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_f9
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e9
#undef local_e8
#undef local_e4
#undef local_de
#undef local_dd
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_cd
#undef local_cc
#undef local_c8
#undef local_c2
#undef local_c1
#undef local_c0
#undef local_be
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_88
#undef local_86
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_35
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_0043a870 @ 0x0043a870 (SporeApp(V2).c:33580)
undefined4 FUN_0043a870(int param_1)
{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_8;
  
  bVar2 = false;
  piVar4 = (int *)(param_1 + 0xa44);
  if (piVar4 == (int *)0x0) {
    bVar2 = true;
  }
  else {
    bVar3 = FUN_00526430(piVar4);
    if (bVar3) {
      bVar2 = true;
    }
    else {
      local_8 = 3;
      local_18 = 0;
      for (; local_18 < (*(int *)(param_1 + 0xa48) - *piVar4) / 0xc; local_18 = local_18 + 1) {
        iVar1 = *(int *)(*piVar4 + local_18 * 0xc);
        if (iVar1 == -0x1e9c8f2b) {
          local_8 = 1;
        }
        else if (iVar1 == 0x6189d2de) {
          local_8 = 0;
        }
      }
    }
  }
  if (bVar2) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
      local_8 = 1;
    }
    else {
      local_8 = 0;
    }
  }
  return local_8;
}

// FUN_0043a9a0 @ 0x0043a9a0 (SporeApp(V2).c:33627)
void FUN_0043a9a0(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  uint uVar1;
  
  uVar1 = FUN_0043a9e0(this,param_1,param_2);
  if ((uVar1 & 0xff) != 0) {
    FUN_0043a5e0(this,*(undefined4 *)((int)this + 0x3c),1,'\0','\x01');
  }
  return;
}

// FUN_0043a9e0 @ 0x0043a9e0 (SporeApp(V2).c:33644) [ci_lift]
undefined4 FUN_0043a9e0_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  uint *puVar2;
  
  if ((*(uint *)((int)this + 0xdc8) & 2) == 0) {
    if (*(char *)((int)this + 0x39) == param_1) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x3c);
      if (*(char *)((int)this + 0x39) == '\0') {
        if (*(int *)((int)this + 0x10) != 0) {
          puVar2 = (uint *)(*(int *)((int)this + 0x10) + 4);
          *puVar2 = *puVar2 | 8;
          *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 7;
          FUN_00448690(this,DAT_015d21d4,DAT_015d21d8,DAT_015d21dc);
        }
        uVar1 = FUN_0043cad0((int)this);
      }
      else {
        FUN_0043cfc0(this,0,param_2);
        uVar1 = FUN_00448a80((int)this);
      }
      *(char *)((int)this + 0x39) = param_1;
      uVar1 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_0043c3d0 @ 0x0043c3d0 (SporeApp(V2).c:34212)
int FUN_0043c3d0(void *this, int param_1)
{
  int local_10;
  
  if (param_1 != 0) {
    local_10 = 0;
    for (; local_10 < *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2;
        local_10 = local_10 + 1) {
      if (*(int *)(*(int *)((int)this + 0x6cc) + local_10 * 4) == param_1) {
        return local_10;
      }
    }
  }
  return -1;
}

// FUN_0043c710 @ 0x0043c710 (SporeApp(V2).c:34303) [vcall_this]
void FUN_0043c710(int param_1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int local_78;
  int local_20;
  int local_10;
  char local_6;
  char local_5;
  
  local_6 = '\0';
  local_5 = '\0';
  bVar2 = false;
  if (*(int *)(param_1 + 0x28) != 0) {
    local_6 = FUN_004adb80(*(int *)(param_1 + 0x28));
    local_5 = FUN_004adbc0(*(int *)(param_1 + 0x28));
  }
  iVar3 = FUN_00401060();
  if (iVar3 != 0) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x2000000) == 0) {
      for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
        if ((*(int *)(param_1 + 0x154 + local_10 * 4) != 0) &&
           ((*(char *)(*(int *)(param_1 + 0x154 + local_10 * 4) + 0x92) == '\0' || (local_6 != '\0')
            ))) {
          (**(code **)(**(int **)(param_1 + 0x154 + local_10 * 4) + 0x2c))((void *)(*(int *)(param_1 + 0x154 + local_10 * 4)));
          bVar2 = true;
        }
      }
      if (*(int *)(param_1 + 0x160) != 0) {
        (**(code **)(**(int **)(param_1 + 0x160) + 0x2c))((void *)(*(int *)(param_1 + 0x160)));
        bVar2 = true;
      }
    }
    if ((*(uint *)(param_1 + 0xdc8) & 0x1000000) == 0) {
      if (((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) || (local_5 != '\0')) {
        local_78 = -1;
      }
      else {
        local_78 = *(int *)(param_1 + 0x1b0);
      }
      local_20 = 0;
      iVar3 = *(int *)(param_1 + 0x6d0);
      iVar1 = *(int *)(param_1 + 0x6cc);
      for (; local_20 < iVar3 - iVar1 >> 2; local_20 = local_20 + 1) {
        if ((local_20 != local_78) &&
           ((*(char *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_20 * 4) + 0x1d4) == '\0' ||
            (local_6 != '\0')))) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x6cc) + local_20 * 4) + 0x2c))((void *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_20 * 4)));
          bVar2 = true;
        }
      }
    }
    if (bVar2) {
      FUN_004a88d0(0xa95d8242);
    }
  }
  return;
}

// FUN_0043cad0 @ 0x0043cad0 (SporeApp(V2).c:34390) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0043cad0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_78;
  int local_1c;
  int local_c;
  char local_6;
  char local_5;
  
  local_6 = '\0';
  local_5 = '\0';
  if (*(int *)(param_1 + 0x28) != 0) {
    local_6 = FUN_004adb80(*(int *)(param_1 + 0x28));
    local_5 = FUN_004adbc0(*(int *)(param_1 + 0x28));
  }
  bVar3 = false;
  if (local_6 == '\0') {
    FUN_0043ce40(param_1);
  }
  if ((*(uint *)(param_1 + 0xdc8) & 0x2000000) == 0) {
    for (local_c = 0; local_c < 3; local_c = local_c + 1) {
      if ((*(int *)(param_1 + 0x154 + local_c * 4) != 0) &&
         ((*(char *)(*(int *)(param_1 + 0x154 + local_c * 4) + 0x92) == '\0' || (local_6 != '\0'))))
      {
        (**(code **)(**(int **)(param_1 + 0x154 + local_c * 4) + 0x30))((void *)(*(int *)(param_1 + 0x154 + local_c * 4)), 3,1);
        bVar3 = true;
      }
    }
    if ((*(int *)(param_1 + 0x160) != 0) &&
       ((*(char *)(*(int *)(param_1 + 0x160) + 0x5d) == '\0' || (local_6 != '\0')))) {
      (**(code **)(**(int **)(param_1 + 0x160) + 0x30))((void *)(*(int *)(param_1 + 0x160)), 3,1);
      bVar3 = true;
    }
  }
  if ((*(uint *)(param_1 + 0xdc8) & 0x1000000) == 0) {
    if (((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) || (local_5 != '\0')) {
      local_78 = -1;
    }
    else {
      local_78 = *(int *)(param_1 + 0x1b0);
    }
    local_1c = 0;
    iVar1 = *(int *)(param_1 + 0x6d0);
    iVar2 = *(int *)(param_1 + 0x6cc);
    for (; local_1c < iVar1 - iVar2 >> 2; local_1c = local_1c + 1) {
      if ((local_1c != local_78) &&
         ((*(char *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_1c * 4) + 0x1d4) == '\0' ||
          (local_6 != '\0')))) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x6cc) + local_1c * 4) + 0x30))((void *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_1c * 4)), 3,1);
        bVar3 = true;
      }
    }
  }
  if (bVar3) {
    FUN_004a88d0(0xd0a55625);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0043ce40 @ 0x0043ce40 (SporeApp(V2).c:34470) [vcall_this]
void FUN_0043ce40(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_c;
  
  iVar2 = FUN_00401060();
  if (iVar2 != 0) {
    for (local_c = 0; local_c < 3; local_c = local_c + 1) {
      if (*(int *)(param_1 + 0x154 + local_c * 4) != 0) {
        if (*(char *)(*(int *)(param_1 + 0x154 + local_c * 4) + 0x92) != '\0') {
          (**(code **)(**(int **)(param_1 + 0x154 + local_c * 4) + 0x30))((void *)(*(int *)(param_1 + 0x154 + local_c * 4)), 1,1);
        }
      }
    }
    if ((*(int *)(param_1 + 0x160) != 0) && (*(char *)(*(int *)(param_1 + 0x160) + 0x5d) != '\0')) {
      (**(code **)(**(int **)(param_1 + 0x160) + 0x30))((void *)(*(int *)(param_1 + 0x160)), 1,1);
    }
    local_14 = 0;
    iVar2 = *(int *)(param_1 + 0x6d0);
    iVar1 = *(int *)(param_1 + 0x6cc);
    for (; local_14 < iVar2 - iVar1 >> 2; local_14 = local_14 + 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_14 * 4) + 0x1d4) != '\0') {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x6cc) + local_14 * 4) + 0x30))((void *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_14 * 4)), 1,1);
      }
    }
  }
  return;
}

// FUN_0043cfc0 @ 0x0043cfc0 (SporeApp(V2).c:34507) [vcall_this]
void FUN_0043cfc0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_18;
  char local_d;
  int local_c;
  
  iVar2 = FUN_00401060();
  if (iVar2 != 0) {
    if ((*(uint *)((int)this + 0xdc8) & 0x2000000) == 0) {
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        if ((*(int *)((int)this + local_c * 4 + 0x154) != 0) &&
           (*(int *)((int)this + local_c * 4 + 0x154) != param_1)) {
          (**(code **)(**(int **)((int)this + local_c * 4 + 0x154) + 0x30))((void *)(*(int *)((int)this + local_c * 4 + 0x154)), 1,1);
        }
      }
      if ((*(int *)((int)this + 0x160) != 0) && (*(int *)((int)this + 0x160) != param_1)) {
        (**(code **)(**(int **)((int)this + 0x160) + 0x30))((void *)(*(int *)((int)this + 0x160)), 1,1);
      }
    }
    if ((param_2 != '\0') && (uVar3 = FUN_004a6120((int)this), (uVar3 & 0xff) != 0)) {
      local_d = '\0';
      if ((param_1 != 0) && (param_1 == *(int *)((int)this + 0x3ec))) {
        local_d = '\x01';
      }
      FUN_004a6660((uint)this,local_d);
    }
    if ((*(uint *)((int)this + 0xdc8) & 0x1000000) == 0) {
      local_18 = 0;
      iVar2 = *(int *)((int)this + 0x6d0);
      iVar1 = *(int *)((int)this + 0x6cc);
      for (; local_18 < iVar2 - iVar1 >> 2; local_18 = local_18 + 1) {
        if (param_1 != *(int *)(*(int *)((int)this + 0x6cc) + local_18 * 4)) {
          (**(code **)(**(int **)(*(int *)((int)this + 0x6cc) + local_18 * 4) + 0x30))((void *)(*(int *)(*(int *)((int)this + 0x6cc) + local_18 * 4)), 1,1);
        }
      }
    }
  }
  return;
}

// FUN_0043d690 @ 0x0043d690 (SporeApp(V2).c:34657) [frame, vcall_this]
int FUN_0043d690(void *this, int param_1, double param_2_, undefined4 param_3, int param_4_, int param_5_)
{
  GHIDRA_FRAME(0xdd8);
  float param_2 = (float)param_2_;
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  float *pfVar4;
  int *piVar5;
#define local_dd8 GHIDRA_FVAR(uint, 0xdd8)
#define local_ce4 GHIDRA_FARR(float, [3], 0xce4)
#define local_cd8 GHIDRA_FARR(float, [3], 0xcd8)
#define local_ccc GHIDRA_FVAR(float, 0xccc)
#define local_cc8 GHIDRA_FVAR(float, 0xcc8)
#define local_cc4 GHIDRA_FVAR(float, 0xcc4)
#define local_cc0 GHIDRA_FARR(float, [3], 0xcc0)
#define local_cb4 GHIDRA_FARR(float, [3], 0xcb4)
#define local_ca8 GHIDRA_FARR(float, [3], 0xca8)
#define local_c9c GHIDRA_FARR(float, [3], 0xc9c)
#define local_c90 GHIDRA_FARR(float, [3], 0xc90)
#define local_c84 GHIDRA_FVAR(int *, 0xc84)
#define local_c80 GHIDRA_FVAR(int *, 0xc80)
#define local_c7c GHIDRA_FVAR(int, 0xc7c)
#define local_c78 GHIDRA_FVAR(int, 0xc78)
#define local_c74 GHIDRA_FVAR(float, 0xc74)
#define local_c70 GHIDRA_FVAR(float, 0xc70)
#define local_c6c GHIDRA_FVAR(float, 0xc6c)
#define local_c68 GHIDRA_FVAR(uint, 0xc68)
#define local_c64 GHIDRA_FVAR(ushort, 0xc64)
#define local_c62 GHIDRA_FVAR(short, 0xc62)
#define local_c54 GHIDRA_FVAR(undefined4, 0xc54)
#define local_c2c GHIDRA_FVAR(uint, 0xc2c)
#define local_c28 GHIDRA_FVAR(uint, 0xc28)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar2 = *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc);
  local_8 = iVar2 >> 2;
  if (param_1 < local_8) {
    FUN_004809a0(*(void **)(*(int *)((int)this + 0x6cc) + param_1 * 4),param_2);
    (**(code **)(**(int **)(*(int *)((int)this + 0x6cc) + param_1 * 4) + 0x14))((void *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4)));
    local_10 = 0.0;
    local_14 = 0.0;
    (**(code **)(**(int **)((int)this + 0x18) + 0x80))
              ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),
               *(undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) + 0x8c),&local_10
               ,&local_14,0);
    local_c = (local_14 - local_10) *
              *(float *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) + 0x180) + local_10;
    (**(code **)(**(int **)((int)this + 0x18) + 0x74))
              ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),
               *(undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) + 0x8c),local_c,0
              );
    FUN_0043d420((int)this);
    if (((*(int *)((int)this + 0x10) != 0) && ((*(uint *)((int)this + 0xdcc) & 0x400000) != 0)) &&
       (*(int *)((int)this + 0x330) != -1)) {
      local_c68 = (**(code **)(**(int **)((int)this + 0x18) + 0x84))
                            ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10));
      FUN_00409930(&local_c64);
      FUN_0041d510(&local_c2c,local_c68);
      (**(code **)(**(int **)((int)this + 0x18) + 0x8c))
                ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),local_c2c);
      FUN_00732270((float *)(*(int *)((int)this + 0x330) * 0x30 + local_c2c),&local_c64);
      FUN_0040ccb0(&local_c64,(ushort *)((int)this + 0x2c0));
      puVar3 = (ushort *)
               (**(code **)(**(int **)((int)this + 0x18) + 0x108))
                         ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10));
      FUN_0040cd80(&local_c64,puVar3);
      local_c54 = 0x3f800000;
      local_c62 = local_c62 + 1;
      FUN_00537dc0((void *)((int)this + 0x2f8),&local_c64);
      for (local_dd8 = local_c2c; local_dd8 < local_c28; local_dd8 = local_dd8 + 0x30) {
      }
      FUN_00428130((int *)&local_c2c);
    }
    if (((*(uint *)((int)this + 0xdc8) & 0x800) != 0) && (param_1 == *(int *)((int)this + 0x1b0))) {
      pfVar4 = FUN_0041db10(local_c90,(float *)((int)this + 0x400),(float *)((int)this + 0x3f4));
      pfVar4 = FUN_0041de40(local_c9c,&param_2,pfVar4);
      pfVar4 = FUN_0041dc10(local_ca8,(float *)((int)this + 0x3f4),pfVar4);
      *(float *)((int)this + 0x40c) = *pfVar4;
      *(float *)((int)this + 0x410) = pfVar4[1];
      *(float *)((int)this + 0x414) = pfVar4[2];
      if (*(int *)((int)this + 0x3f0) != 0) {
        pfVar4 = FUN_0043e080(this,local_cb4);
        pfVar4 = FUN_0041dc10(local_cc0,(float *)((int)this + 0x48),pfVar4);
        local_c74 = *pfVar4;
        local_c70 = pfVar4[1];
        local_c6c = pfVar4[2];
        pfVar4 = FUN_0043e080(this,local_cd8);
        pfVar4 = FUN_0041dc10(local_ce4,(float *)((int)this + 0x48),pfVar4);
        local_ccc = *pfVar4;
        local_cc8 = pfVar4[1];
        local_cc4 = pfVar4[2];
        iVar2 = *(int *)((int)this + 0x3f0);
        *(float *)(iVar2 + 0xc) = local_ccc;
        *(float *)(iVar2 + 0x10) = local_cc8;
        *(float *)(iVar2 + 0x14) = local_cc4;
        *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
        *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
      }
      if ((*(uint *)((int)this + 0xdc8) & 0x400) != 0) {
        FUN_00435a10(this,9,'\x01');
      }
    }
    FUN_0044d570(this);
    if (param_4 != '\0') {
      bVar1 = FUN_00526430((int *)((int)this + 0x340));
      if (!bVar1) {
        local_c7c = 0;
        local_c78 = *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2;
        for (; local_c7c < local_c78; local_c7c = local_c7c + 1) {
          FUN_00437400(*(void **)(*(int *)((int)this + 0x340) + local_c7c * 4),'\x01');
        }
      }
      bVar1 = FUN_00526430((int *)((int)this + 0x6cc));
      if (!bVar1) {
        FUN_00437310(this,param_1,'\x01');
      }
    }
    *(undefined1 *)((int)this + 0x1a8) = 1;
    piVar5 = this;
    if ((param_5 != '\0') &&
       (piVar5 = (int *)(*(int *)((int)this + 0x6cc) + param_1 * 4), *(int *)(*piVar5 + 0xb4) != 0))
    {
      piVar5 = (int *)FUN_0043c3d0(this,*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4)
                                                + 0xb4));
      local_c80 = piVar5;
      if (piVar5 != (int *)param_1) {
        piVar5 = (int *)FUN_0043d690(this,(int)piVar5,param_2,param_3,param_4,'\0');
      }
    }
    local_c84 = (int *)0x0;
    while ((int)local_c84 < 3) {
      if (*(int *)((int)this + (int)local_c84 * 4 + 0x154) != 0) {
        FUN_00485650(*(int *)((int)this + (int)local_c84 * 4 + 0x154));
        (**(code **)(**(int **)((int)this + (int)local_c84 * 4 + 0x154) + 0x14))((void *)(*(int *)((int)this + (int)local_c84 * 4 + 0x154)));
      }
      piVar5 = (int *)((int)local_c84 + 1);
      local_c84 = piVar5;
    }
    iVar2 = CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  else {
    iVar2 = (uint)(uint3)(iVar2 >> 10) << 8;
  }
  return iVar2;
}
#undef local_dd8
#undef local_ce4
#undef local_cd8
#undef local_ccc
#undef local_cc8
#undef local_cc4
#undef local_cc0
#undef local_cb4
#undef local_ca8
#undef local_c9c
#undef local_c90
#undef local_c84
#undef local_c80
#undef local_c7c
#undef local_c78
#undef local_c74
#undef local_c70
#undef local_c6c
#undef local_c68
#undef local_c64
#undef local_c62
#undef local_c54
#undef local_c2c
#undef local_c28
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0043e2b0 @ 0x0043e2b0 (SporeApp(V2).c:34870) [ci_lift, regvars]
void FUN_0043e2b0_ghidra(void *param_1)
{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar2;
  undefined4 local_c;
  
  uVar1 = *(int *)((int)param_1 + 0x6d0) - *(int *)((int)param_1 + 0x6cc) >> 2;
  *(undefined4 *)((int)param_1 + 0x440) = 0x3ecccccd;
  *(undefined4 *)((int)param_1 + 0x444) = 0xbeb33333;
  if (0 < (int)uVar1) {
    FUN_004537f0(2.0,uVar1);
    uVar2 = ftol2(extraout_ECX,extraout_EDX);
    *(int *)((int)param_1 + 0x43c) = (int)uVar2 + -1;
    for (local_c = 0; local_c < (int)uVar1; local_c = local_c + 1) {
      if (((*(uint *)((int)param_1 + 0xdc8) & 0x800) == 0) || (local_c != 0)) {
        FUN_0043d690(param_1,local_c,
                     *(float *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_c * 4) + 0xa8),0,
                     '\0','\x01');
      }
    }
  }
  return;
}

// FUN_0043e7e0 @ 0x0043e7e0 (SporeApp(V2).c:34986)
void FUN_0043e7e0(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  char cVar2;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4);
    *(undefined4 *)((int)this + 0x448) = 0;
    *(undefined1 *)(iVar1 + 0x1d5) = 0;
    FUN_0043d690(this,param_1,*(float *)((int)this + 0x44c),0,param_2,'\x01');
    if (((*(int *)((int)this + 0x28) != 0) &&
        (cVar2 = FUN_004adc40(*(int *)((int)this + 0x28)), cVar2 != '\0')) &&
       (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_0043d690(*(void **)((int)this + 0x3e0),param_1,*(float *)(iVar1 + 0x180),0,param_2,'\x01')
      ;
    }
  }
  return;
}

// FUN_0043eae0 @ 0x0043eae0 (SporeApp(V2).c:35106)
void FUN_0043eae0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  
  FUN_00440390(this,param_1);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
    if (cVar1 != '\0') {
      if (*(int *)((int)this + 0x3e0) != 0) {
        FUN_00440390(*(void **)((int)this + 0x3e0),param_1);
      }
    }
  }
  return;
}

// FUN_0043eb50 @ 0x0043eb50 (SporeApp(V2).c:35125)
void FUN_0043eb50(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  
  FUN_00440110(this,param_1);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
    if (cVar1 != '\0') {
      if (*(int *)((int)this + 0x3e0) != 0) {
        FUN_00440110(*(void **)((int)this + 0x3e0),param_1);
      }
    }
  }
  return;
}

// FUN_0043eed0 @ 0x0043eed0 (SporeApp(V2).c:35239)
float10 FUN_0043eed0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1d4);
}

// FUN_0043f6b0 @ 0x0043f6b0 (SporeApp(V2).c:35480) [ci_lift, code_label, frame]
void FUN_0043f6b0_ghidra(void *this, int param_1_, void *param_2)
{
  GHIDRA_FRAME(0x100);
  char param_1 = (char)param_1_;
  extern uint LAB_0043fa76();
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  void *this_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  uint uVar8;
  ushort *puVar9;
  void *pvVar10;
#define local_100 GHIDRA_FARR(float, [3], 0x100)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FARR(float, [3], 0xe8)
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FARR(float, [3], 0xc4)
#define local_b8 GHIDRA_FARR(float, [3], 0xb8)
#define local_ac GHIDRA_FVAR(ushort, 0xac)
#define local_aa GHIDRA_FVAR(short, 0xaa)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(ushort, 0x48)
#define local_46 GHIDRA_FVAR(short, 0x46)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(undefined4, [9], 0x34)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = (*(uint *)((int)this + 0xdc8) & 2) != 0;
  FUN_00435a10(this,1,param_1 == '\0');
  if (param_1 != '\0') {
    FUN_0043a5e0(this,0,1,'\0','\0');
    if ((param_2 != (void *)0x0) && ((*(uint *)((int)this + 0xdc8) & 0x400) != 0)) {
      FUN_004c5030(param_2,0xca9bb36f,(int)this);
    }
    FUN_00435a10(this,0x25,'\x01');
    if (local_5 == '\0') {
      return;
    }
    iVar2 = FUN_00401050();
    iVar2 = FUN_0045b210(iVar2);
    if (iVar2 != 0) {
      iVar2 = FUN_00401050();
      FUN_0045b150(iVar2);
    }
    cVar1 = FUN_0044c030((int)this);
    if (cVar1 == '\0') {
      return;
    }
    FUN_0044ae00(this,local_60,0,'\0','\0');
    pfVar3 = FUN_0041db10(local_dc,local_54,local_60);
    local_d0 = *pfVar3;
    local_cc = pfVar3[1];
    local_c8 = pfVar3[2];
    fVar7 = FUN_0040ae50();
    local_10 = (float)fVar7;
    local_c = local_10;
    FUN_00434040(&local_48);
    puVar5 = (undefined4 *)((int)this + 0x60);
    puVar6 = local_34;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_48 = local_48 | 2;
    local_46 = local_46 + 1;
    pfVar3 = FUN_00409b90(local_60,local_e8);
    local_44 = *pfVar3;
    local_40 = pfVar3[1];
    local_3c = pfVar3[2];
    local_48 = local_48 | 4;
    local_38 = local_c;
    local_46 = local_46 + 2;
    puVar9 = &local_48;
    iVar2 = 1;
    uVar8 = 0xabf6fbdd;
    pvVar4 = (void *)FUN_00401050();
    FUN_0045ac20(pvVar4,uVar8,iVar2,puVar9,(uint)this);
    return;
  }
  FUN_0043a5e0(this,1,1,'\0','\x01');
  if ((param_2 != (void *)0x0) && ((*(uint *)((int)this + 0xdc8) & 0x400) != 0)) {
    FUN_004c5030(param_2,0xf691ee89,(int)this);
  }
  cVar1 = FUN_0044c030((int)this);
  if (cVar1 == '\0') {
    return;
  }
  if (local_5 != '\0') {
    iVar2 = FUN_00401050();
    iVar2 = FUN_0045b210(iVar2);
    if (iVar2 != 0) goto LAB_0043fa76;
  }
  iVar2 = FUN_00401050();
  iVar2 = FUN_0045b210(iVar2);
  if (iVar2 != 0) {
    iVar2 = FUN_00401050();
    FUN_0045b150(iVar2);
  }
  iVar2 = 1;
  uVar8 = 0x406ed5d0;
  pvVar4 = this;
  pvVar10 = this;
  this_00 = (void *)FUN_00401050();
  FUN_0045ae40(this_00,uVar8,iVar2,(int)pvVar4,(uint)pvVar10);
LAB_0043fa76: ;
  FUN_0044ae00(this,local_c4,0,'\0','\0');
  pfVar3 = FUN_0041db10(local_100,local_b8,local_c4);
  local_f4 = *pfVar3;
  local_f0 = pfVar3[1];
  local_ec = pfVar3[2];
  fVar7 = FUN_0040ae50();
  local_74 = (float)fVar7;
  local_64 = local_74;
  FUN_00434040(&local_ac);
  FUN_00409b90(local_c4,&local_70);
  if ((*(uint *)((int)this + 0xdcc) & 0x400) != 0) {
    FUN_0041ddb0(&local_70,(float *)((int)this + 0x144));
  }
  local_a8 = local_70;
  local_a4 = local_6c;
  local_a0 = local_68;
  local_ac = local_ac | 4;
  local_9c = local_64;
  local_aa = local_aa + 2;
  puVar9 = &local_ac;
  pvVar4 = (void *)FUN_00401050();
  cContentValidationSummarizer_SetXform(pvVar4,this,puVar9);
  return;
}
#undef local_100
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_dc
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_b8
#undef local_ac
#undef local_aa
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_54
#undef local_48
#undef local_46
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_10
#undef local_c
#undef local_5

// FUN_0043ffa0 @ 0x0043ffa0 (SporeApp(V2).c:35718) [ci_lift, frame, regvars, stackref]
void FUN_0043ffa0_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0x00000004;
  char cVar1;
#define afStack_6c GHIDRA_FARR(float, [8], 0x6c)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
  
  local_3c = (undefined1 *)afStack_6c;
  FUN_0041cb40(afStack_6c,(undefined4 *)&stack0x00000004);
  SP_cSPEditorBlock_SetUserOrientationHelper(local_48);
  if (*(int *)(local_48 + 0x28) != 0) {
    uStack_4c = 0x43ffd7;
    cVar1 = FUN_004adc40(*(int *)(local_48 + 0x28));
    if ((cVar1 != '\0') && (local_40 = *(int *)(local_48 + 0x3e0), local_40 != 0)) {
      local_44 = *(int *)(local_48 + 0x3e0);
      FUN_004a8e10(afStack_6c,(float *)&stack0x00000004,'\0');
      SP_cSPEditorBlock_SetUserOrientationHelper(local_44);
    }
  }
  return;
}
#undef afStack_6c
#undef uStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c

// FUN_00440020 @ 0x00440020 (SporeApp(V2).c:35746)
void FUN_00440020(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char cVar1;
  
  FUN_00440420(this,param_1,param_2);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_00440420(*(void **)((int)this + 0x3e0),param_1,param_2);
    }
  }
  return;
}

// FUN_00440090 @ 0x00440090 (SporeApp(V2).c:35763) [ci_lift, unknown_ret]
undefined4 FUN_00440090_ghidra(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  char cVar1;
  
  FUN_00440520(this,param_1,param_2,'\0');
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_00440520(*(void **)((int)this + 0x3e0),param_1,param_2,'\0');
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00440b90 @ 0x00440b90 (SporeApp(V2).c:35983)
undefined4 * FUN_00440b90(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x5f8);
  param_1[1] = *(undefined4 *)((int)this + 0x5fc);
  param_1[2] = *(undefined4 *)((int)this + 0x600);
  return param_1;
}

// FUN_00440f60 @ 0x00440f60 (SporeApp(V2).c:36157)
undefined4 * FUN_00440f60(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = DAT_015d241c;
  param_1[2] = DAT_015d2420;
  param_1[3] = DAT_015d2424;
  param_1[4] = DAT_015d241c;
  param_1[5] = DAT_015d2420;
  param_1[6] = DAT_015d2424;
  return param_1;
}

// FUN_00447150 @ 0x00447150 (SporeApp(V2).c:36374) [frame, vcall_this]
void FUN_00447150(void *this, int *param_1)
{
  GHIDRA_FRAME(0x338);
  char cVar1;
  int iVar2;
  uint *puVar3;
  void *this_00;
  undefined4 *this_01;
  undefined4 *puVar4;
  undefined4 uVar5;
#define local_334 GHIDRA_FVAR(uint, 0x334)
#define local_228 GHIDRA_FVAR(int, 0x228)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1cc GHIDRA_FVAR(int, 0x1cc)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_194 GHIDRA_FVAR(int, 0x194)
#define local_184 GHIDRA_FVAR(int, 0x184)
#define local_164 GHIDRA_FVAR(uint, 0x164)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FVAR(uint, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b5 GHIDRA_FVAR(undefined1, 0xb5)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
  
  FUN_00533360((int *)&local_3c);
  iVar2 = FUN_0043c0a0((int)this);
  *(int *)((int)this + 0x1b0) = iVar2;
  iVar2 = FUN_0043c120(this,DAT_015d25b0);
  *(int *)((int)this + 0x1b4) = iVar2;
  if (*(int *)((int)this + 0x1b4) != -1) {
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x6cc) + *(int *)((int)this + 0x1b4) * 4) + 0x1d5)
         = 1;
  }
  iVar2 = FUN_0043c120(this,DAT_015d2180);
  *(int *)((int)this + 0x1b8) = iVar2;
  if (*(int *)((int)this + 0x1b8) != -1) {
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x6cc) + *(int *)((int)this + 0x1b8) * 4) + 0x1d5)
         = 1;
  }
  iVar2 = FUN_0043c120(this,DAT_015d22a4);
  *(int *)((int)this + 0x1bc) = iVar2;
  if (*(int *)((int)this + 0x1bc) != -1) {
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x6cc) + *(int *)((int)this + 0x1bc) * 4) + 0x1d5)
         = 1;
  }
  local_40 = *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2;
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x8ecb344a);
  if (cVar1 != '\0') {
    local_4c = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), 0x8ecb344a);
    if ((*(ushort *)(local_4c + 4) & 0x30) == 0) {
      if (*(short *)((int)local_4c + 0x12) == 0) {
        local_164 = 0;
      }
      else {
        local_164 = 1;
      }
    }
    else {
      local_164 = local_4c[2];
    }
    local_48 = local_164;
    if ((*(ushort *)(local_4c + 4) & 0x30) == 0) {
      local_44 = local_4c;
      if (*(short *)((int)local_4c + 0x12) == 0) {
        local_44 = (undefined4 *)0x0;
      }
    }
    else {
      local_44 = (undefined4 *)*local_4c;
    }
    FUN_00454b80(&local_3c,local_164);
    for (local_50 = 0; local_50 < (int)local_48; local_50 = local_50 + 1) {
      local_54 = local_44[local_50 * 3];
      *(undefined4 *)(local_3c + local_50 * 4) = 0;
      for (local_58 = 0; local_58 < local_40; local_58 = local_58 + 1) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_58 * 4) + 0x8c) == local_54) {
          *(undefined4 *)(local_3c + local_50 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x6cc) + local_58 * 4);
        }
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x3644a2c5);
  if ((cVar1 != '\0') &&
     (local_5c = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3644a2c5),
     *(short *)((int)local_5c + 0x12) == 0x12)) {
    if ((*(ushort *)(local_5c + 4) & 0x30) == 0) {
      if (*(short *)((int)local_5c + 0x12) == 0) {
        local_184 = 0;
      }
      else {
        local_184 = 1;
      }
    }
    else {
      local_184 = local_5c[2];
    }
    local_60 = local_184;
    if ((*(ushort *)(local_5c + 4) & 0x30) == 0) {
      local_64 = local_5c;
      if (*(short *)((int)local_5c + 0x12) == 0) {
        local_64 = (undefined4 *)0x0;
      }
    }
    else {
      local_64 = (undefined4 *)*local_5c;
    }
    for (local_68 = 0; local_68 < local_60; local_68 = local_68 + 1) {
      if ((local_68 < (int)(local_38 - local_3c) >> 2) && (*(int *)(local_3c + local_68 * 4) != 0))
      {
        puVar4 = local_64 + local_68 * 4;
        this_01 = (undefined4 *)(*(int *)(local_3c + local_68 * 4) + 0x11c);
        if (puVar4 != this_01) {
          FUN_00454cb0(this_01,(void *)*puVar4,(undefined1 *)puVar4[1]);
        }
      }
    }
  }
  uVar5 = 0x4604b04;
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (cVar1 != '\0') {
    local_70 = 0;
    FUN_006a0760(*(int **)((int)this + 0xc),(int *)0x4604b04,(int)&local_70,&local_6c,uVar5);
    for (local_74 = 0; local_74 < local_70; local_74 = local_74 + 1) {
      if ((local_74 < (int)(local_38 - local_3c) >> 2) && (*(int *)(local_3c + local_74 * 4) != 0))
      {
        *(undefined1 *)(*(int *)(local_3c + local_74 * 4) + 0x1d4) =
             *(undefined1 *)(local_6c + local_74);
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x87fe8a14);
  if (cVar1 != '\0') {
    local_80 = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), 0x87fe8a14);
    if ((*(ushort *)(local_80 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_80 + 0x12) == 0) {
        local_194 = 0;
      }
      else {
        local_194 = 1;
      }
    }
    else {
      local_194 = local_80[2];
    }
    local_7c = local_194;
    if ((*(ushort *)(local_80 + 4) & 0x30) == 0) {
      local_78 = local_80;
      if (*(short *)((int)local_80 + 0x12) == 0) {
        local_78 = (undefined4 *)0x0;
      }
    }
    else {
      local_78 = (undefined4 *)*local_80;
    }
    for (local_84 = 0; local_84 < local_194; local_84 = local_84 + 1) {
      local_94 = local_78[local_84 * 3 + 2];
      local_8c = local_78[local_84 * 3];
      local_90 = 0;
      local_88 = 0;
      for (local_98 = 0; local_98 < local_40; local_98 = local_98 + 1) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_98 * 4) + 0x8c) == local_94) {
          local_90 = *(int *)(*(int *)((int)this + 0x6cc) + local_98 * 4);
        }
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_98 * 4) + 0x8c) == local_8c) {
          local_88 = *(int *)(*(int *)((int)this + 0x6cc) + local_98 * 4);
        }
      }
      if ((local_88 != 0) && (local_90 != 0)) {
        *(int *)(local_90 + 0xb4) = local_88;
        *(int *)(local_88 + 0xb4) = local_90;
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x45101f3e);
  if (cVar1 != '\0') {
    local_a4 = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), 0x45101f3e);
    if ((*(ushort *)(local_a4 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_a4 + 0x12) == 0) {
        local_1b0 = 0;
      }
      else {
        local_1b0 = 1;
      }
    }
    else {
      local_1b0 = local_a4[2];
    }
    local_a0 = local_1b0;
    if ((*(ushort *)(local_a4 + 4) & 0x30) == 0) {
      local_9c = local_a4;
      if (*(short *)((int)local_a4 + 0x12) == 0) {
        local_9c = (undefined4 *)0x0;
      }
    }
    else {
      local_9c = (undefined4 *)*local_a4;
    }
    for (local_a8 = 0; local_a8 < local_1b0; local_a8 = local_a8 + 1) {
      local_bc = local_9c[local_a8 * 3 + 2];
      local_b0 = local_9c[local_a8 * 3];
      local_b4 = 0;
      local_ac = 0;
      local_b5 = local_b0 == 0x2ca33bdb;
      for (local_c0 = 0; local_c0 < local_40; local_c0 = local_c0 + 1) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_c0 * 4) + 0x8c) == local_bc) {
          local_b4 = *(int *)(*(int *)((int)this + 0x6cc) + local_c0 * 4);
        }
        if ((!(bool)local_b5) &&
           (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_c0 * 4) + 0x8c) == local_b0)) {
          local_ac = *(int *)(*(int *)((int)this + 0x6cc) + local_c0 * 4);
        }
      }
      if ((local_ac == 0) || (local_b4 == 0)) {
        if (((bool)local_b5) && (local_b4 != 0)) {
          if (*(int *)(local_b4 + 0xb4) != 0) {
            *(undefined4 *)(*(int *)(local_b4 + 0xb4) + 0xb4) = 0;
          }
          *(undefined4 *)(local_b4 + 0xb4) = 0;
        }
      }
      else {
        *(int *)(local_b4 + 0xb4) = local_ac;
        *(int *)(local_ac + 0xb4) = local_b4;
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x3b58c554);
  if (cVar1 != '\0') {
    local_cc = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3b58c554);
    if ((*(ushort *)(local_cc + 4) & 0x30) == 0) {
      if (*(short *)((int)local_cc + 0x12) == 0) {
        local_1cc = 0;
      }
      else {
        local_1cc = 1;
      }
    }
    else {
      local_1cc = local_cc[2];
    }
    local_c8 = local_1cc;
    if ((*(ushort *)(local_cc + 4) & 0x30) == 0) {
      local_c4 = local_cc;
      if (*(short *)((int)local_cc + 0x12) == 0) {
        local_c4 = (undefined4 *)0x0;
      }
    }
    else {
      local_c4 = (undefined4 *)*local_cc;
    }
    for (local_d0 = 0; local_d0 < local_1cc; local_d0 = local_d0 + 1) {
      local_d8 = local_c4[local_d0 * 3];
      local_d4 = local_c4[local_d0 * 3 + 2];
      for (local_dc = 0; local_dc < local_40; local_dc = local_dc + 1) {
        if ((*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_dc * 4) + 0x8c) == local_d4) &&
           (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_dc * 4) + 0xac) = local_d8,
           local_d8 == -0x6191a9e4)) {
          *(undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + local_dc * 4) + 0xb0) =
               local_c4[local_d0 * 3 + 1];
        }
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x23fc767e);
  if (cVar1 != '\0') {
    local_e8 = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), 0x23fc767e);
    if ((*(ushort *)(local_e8 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_e8 + 0x12) == 0) {
        local_1e8 = 0;
      }
      else {
        local_1e8 = 1;
      }
    }
    else {
      local_1e8 = local_e8[2];
    }
    local_e4 = local_1e8;
    if ((*(ushort *)(local_e8 + 4) & 0x30) == 0) {
      local_e0 = local_e8;
      if (*(short *)((int)local_e8 + 0x12) == 0) {
        local_e0 = (undefined4 *)0x0;
      }
    }
    else {
      local_e0 = (undefined4 *)*local_e8;
    }
    for (local_ec = 0; local_ec < local_1e8; local_ec = local_ec + 1) {
      local_f4 = local_e0[local_ec * 3];
      local_f0 = local_e0[local_ec * 3 + 2];
      for (local_f8 = 0; local_f8 < local_40; local_f8 = local_f8 + 1) {
        if ((*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_f8 * 4) + 0x8c) == local_f0) &&
           (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_f8 * 4) + 0xac) = local_f4,
           local_f4 == -0x6191a9e4)) {
          *(undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + local_f8 * 4) + 0xb0) =
               local_e0[local_ec * 3 + 1];
        }
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0xb75fd502);
  if (cVar1 != '\0') {
    local_104 = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), 0xb75fd502);
    if ((*(ushort *)(local_104 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_104 + 0x12) == 0) {
        local_204 = 0;
      }
      else {
        local_204 = 1;
      }
    }
    else {
      local_204 = local_104[2];
    }
    local_100 = local_204;
    if ((*(ushort *)(local_104 + 4) & 0x30) == 0) {
      local_fc = local_104;
      if (*(short *)((int)local_104 + 0x12) == 0) {
        local_fc = (undefined4 *)0x0;
      }
    }
    else {
      local_fc = (undefined4 *)*local_104;
    }
    FUN_00454640((void *)((int)this + 0x630),local_204);
    for (local_108 = 0; local_108 < (int)local_100; local_108 = local_108 + 1) {
      local_110 = local_fc[local_108 * 3];
      local_10c = local_fc[local_108 * 3 + 2];
      puVar3 = FUN_00454750((void *)((int)this + 0x630),&local_10c);
      *puVar3 = local_110;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x41f72519);
  if (cVar1 != '\0') {
    local_11c = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), 0x41f72519);
    if ((*(ushort *)(local_11c + 4) & 0x30) == 0) {
      if (*(short *)((int)local_11c + 0x12) == 0) {
        local_228 = 0;
      }
      else {
        local_228 = 1;
      }
    }
    else {
      local_228 = local_11c[2];
    }
    local_118 = local_228;
    if ((*(ushort *)(local_11c + 4) & 0x30) == 0) {
      local_114 = local_11c;
      if (*(short *)((int)local_11c + 0x12) == 0) {
        local_114 = (undefined4 *)0x0;
      }
    }
    else {
      local_114 = (undefined4 *)*local_11c;
    }
    for (local_120 = 0; local_120 < local_118; local_120 = local_120 + 1) {
      local_124 = local_114[local_120 * 3 + 2];
      local_130 = local_114[local_120 * 3 + 1];
      local_138 = local_114[local_120 * 3];
      local_12c = 0;
      for (local_13c = 0; local_13c < local_40; local_13c = local_13c + 1) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_13c * 4) + 0x8c) == local_130) {
          local_12c = *(undefined4 *)(*(int *)((int)this + 0x6cc) + local_13c * 4);
        }
      }
      local_134 = local_12c;
      puVar4 = &local_138;
      local_128 = local_138;
      this_00 = (void *)FUN_004544d0((void *)((int)this + 0x614),&local_124);
      FUN_005402c0(this_00,puVar4);
    }
  }
  for (local_334 = local_3c; local_334 < local_38; local_334 = local_334 + 4) {
  }
  FUN_004c0b80((int *)&local_3c);
  return;
}
#undef local_334
#undef local_228
#undef local_204
#undef local_1e8
#undef local_1cc
#undef local_1b0
#undef local_194
#undef local_184
#undef local_164
#undef local_13c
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
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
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
#undef local_b5
#undef local_b4
#undef local_b0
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

// FUN_0044ae00 @ 0x0044ae00 (SporeApp(V2).c:38072) [ci_lift, code_label, frame, vcall_this]
void * FUN_0044ae00_ghidra(void *this, void *param_1, int param_2, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x170);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  extern uint LAB_0044b377();
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_80 GHIDRA_FARR(float, [6], 0x80)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(ushort, 0x60)
#define local_5e GHIDRA_FVAR(short, 0x5e)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(undefined4, [9], 0x4c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00409c00(&local_20);
  if (((param_3 == '\0') || ((*(uint *)((int)this + 0xdc8) & 0x400) == 0)) ||
     (((*(uint *)((int)this + 0xdc8) & 0x800) == 0 && ((*(uint *)((int)this + 0xdc8) & 0x80) == 0)))
     ) {
    if ((*(int *)((int)this + 0x10) == 0) || (*(int *)((int)this + 0x18) == 0)) {
      piVar3 = (int *)FUN_00401010();
      (**(code **)(*piVar3 + 0x54))
                ((void *)(piVar3), *(undefined4 *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20),
                 *(undefined4 *)((int)this + 0x704),
                 *(int *)((int)this + 0x708) - *(int *)((int)this + 0x704) >> 2,&local_20,&local_14)
      ;
    }
    else if ((*(uint *)((int)this + 0xdc8) & 0x200000) == 0) {
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x60))
                                  ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10));
      local_14 = pfVar2[3];
      local_10 = pfVar2[4];
      local_c = pfVar2[5];
      local_20 = *pfVar2;
      local_1c = pfVar2[1];
      local_18 = pfVar2[2];
    }
    else {
      (**(code **)(**(int **)((int)this + 0x18) + 0xe4))
                ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),&local_20);
    }
  }
  else if ((*(uint *)((int)this + 0xdc8) & 0x800) == 0) {
    local_20 = -0.19;
    local_1c = -0.07;
    local_18 = -0.35;
    local_14 = 0.19;
    local_10 = 0.07;
    local_c = 0.03;
  }
  else {
    fVar7 = FUN_0043eed0((int)this);
    fVar8 = FUN_0043f3f0((int)this);
    local_28 = (float)((fVar8 + (float10)(float)fVar7) * (float10)0.5);
    local_24 = ABS(*(float *)((int)this + 0x410));
    local_14 = local_28 * 0.06;
    local_20 = -local_14;
    local_1c = -local_24;
    local_18 = -local_14;
    local_10 = 0.0;
    local_c = local_14;
  }
  if (local_20 <= local_14) {
    if ((local_20 == -3.4028235e+38) || (local_14 == 3.4028235e+38)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_0044b377;
  }
  FUN_00409ce0(&local_20,(float *)&DAT_015d255c,0.01);
LAB_0044b377: ;
  if (param_2 == 0) {
    FUN_00409930(&local_60);
    local_5c = *(undefined4 *)((int)this + 0x48);
    local_58 = *(undefined4 *)((int)this + 0x4c);
    local_54 = *(undefined4 *)((int)this + 0x50);
    puVar5 = (undefined4 *)((int)this + 0x60);
    puVar6 = local_4c;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_60 = local_60 | 6;
    local_50 = *(undefined4 *)((int)this + 0x1d8);
    local_5e = local_5e + 3;
    FUN_00409dd0(&local_20,&local_60);
  }
  else if (param_2 == 1) {
    FUN_0044ad00(&local_20);
  }
  if (param_2 == 2) {
    local_16c = 0x3f800000;
  }
  else {
    local_16c = *(undefined4 *)((int)this + 0x1d8);
  }
  local_8 = local_16c;
  if (param_4 != '\0') {
    local_64 = 0;
    local_68 = *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2;
    for (; local_64 < local_68; local_64 = local_64 + 1) {
      FUN_0044ae00(*(void **)(*(int *)((int)this + 0x340) + local_64 * 4),local_80,param_2,param_3,
                   param_4);
      FUN_0043f050(&local_20,local_80);
    }
  }
  FUN_00511140(param_1,&local_20);
  return param_1;
}
#undef local_16c
#undef local_80
#undef local_68
#undef local_64
#undef local_60
#undef local_5e
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0044b5c0 @ 0x0044b5c0 (SporeApp(V2).c:38224) [frame, vcall_this]
float10 FUN_0044b5c0(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  float *pfVar2;
  float10 fVar3;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_c = *(int *)(param_1 + 0xc);
  if (local_c == 0) {
    fVar3 = (float10)1;
  }
  else {
    local_8 = 1.0;
    local_10 = *(int **)(param_1 + 0xc);
    if (local_10 != (int *)0x0) {
      cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x536c50c,&local_14);
      if ((cVar1 != '\0') && (*(short *)((int)local_14 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_14);
        local_8 = *pfVar2;
      }
    }
    fVar3 = (float10)local_8;
  }
  return fVar3;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0044ba20 @ 0x0044ba20 (SporeApp(V2).c:38395) [code_label, vcall_this]
void FUN_0044ba20(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_0044bc74();
  int iVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  undefined4 local_c;
  
  if (*(int *)((int)this + 0x10) != 0) {
    cVar3 = FUN_0044c030((int)this);
    if (cVar3 != '\0') {
      FUN_00435a10(this,9,'\x01');
      puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
      *puVar4 = *puVar4 & 0xfffffffe;
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x30))((void *)(*(int *)((int)this + 0x3ec)), 1,0);
      }
      if ((*(int *)((int)this + 0x3f0) != 0) && ((*(uint *)((int)this + 0xdc8) & 0x20) == 0)) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 & 0xfffffffe;
      }
      *(undefined1 *)((int)this + 0x34) = 0;
    }
    local_c = 0;
    iVar1 = *(int *)((int)this + 0x344);
    iVar2 = *(int *)((int)this + 0x340);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      cVar3 = FUN_004a7e60((uint)this);
      if (cVar3 == '\0') {
        cVar3 = Summ_HasFlag3B3C(*(int *)(*(int *)((int)this + 0x340) + local_c * 4));
        if (cVar3 == '\0') goto LAB_0044bc74;
        FUN_0044ba20(*(void **)(*(int *)((int)this + 0x340) + local_c * 4),param_1,'\x01');
      }
      else {
LAB_0044bc74: ;
        if (param_2 != '\0') {
          FUN_0044ba20(*(void **)(*(int *)((int)this + 0x340) + local_c * 4),param_1,param_2);
        }
      }
    }
    if ((param_1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_0044ba20(*(void **)((int)this + 0x3e0),'\0','\0');
    }
  }
  return;
}

// FUN_0044c5a0 @ 0x0044c5a0 (SporeApp(V2).c:38694) [regvars, vcall_this]
uint FUN_0044c5a0(void *this, int param_1)
{
  char cVar1;
  uint in_EAX;
  
  if ((param_1 == -1) &&
     (in_EAX = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0x18c1dbe0), (in_EAX & 0xff) != 0))
  {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (param_1 == 1) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0xf48eb09);
    in_EAX = 0;
    if (cVar1 != '\0') {
      return 1;
    }
  }
  if ((param_1 == 0) &&
     (in_EAX = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0x3a3b9d21), (in_EAX & 0xff) != 0))
  {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0044c690 @ 0x0044c690 (SporeApp(V2).c:38724) [ci_lift, dup_call_resolved, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0044c690_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x3d8);
  undefined4 stack0xfffffc44;
  char cVar1;
  float *pfVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
#define auStack_3d4 GHIDRA_FARR(undefined1, [12], 0x3d4)
#define uStack_3c8 GHIDRA_FVAR(uint, 0x3c8)
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
#define local_38c GHIDRA_FVAR(undefined4 *, 0x38c)
#define local_2b8 GHIDRA_FVAR(undefined4 *, 0x2b8)
#define local_240 GHIDRA_FVAR(int, 0x240)
#define local_220 GHIDRA_FVAR(undefined4 *, 0x220)
#define local_1dc GHIDRA_FARR(float, [3], 0x1dc)
#define local_1d0 GHIDRA_FARR(float, [3], 0x1d0)
#define local_1c4 GHIDRA_FARR(float, [3], 0x1c4)
#define local_1b8 GHIDRA_FARR(undefined1, [36], 0x1b8)
#define local_194 GHIDRA_FARR(float, [4], 0x194)
#define local_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define local_17c GHIDRA_FARR(uint, [4], 0x17c)
#define local_16c GHIDRA_FARR(float, [3], 0x16c)
#define local_160 GHIDRA_FARR(float, [3], 0x160)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FARR(float, [3], 0x12c)
#define local_120 GHIDRA_FARR(int *, [5], 0x120)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FARR(float, [3], 0x100)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FARR(float, [2], 0xe4)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d5 GHIDRA_FVAR(undefined1, 0xd5)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FARR(int, [5], 0x6c)
#define local_58 GHIDRA_FARR(undefined1, [8], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(ushort, [28], 0x3c)
  
  FUN_00454dc0(param_1 + 0x8d,(undefined4 *)param_1[0x8d],(undefined4 *)param_1[0x8e]);
  if (0 < param_1[0x92]) {
    FUN_0040ce80(local_3c,(undefined2 *)(param_1[4] + 8));
    iVar11 = param_1[4];
    puVar5 = &DAT_015d2428;
    puVar6 = (undefined4 *)(iVar11 + 0x1c);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    *(undefined4 *)(iVar11 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar11 + 0xc) = DAT_015d255c;
    *(undefined4 *)(iVar11 + 0x10) = DAT_015d2560;
    *(undefined4 *)(iVar11 + 0x14) = DAT_015d2564;
    *(undefined2 *)(iVar11 + 8) = 0;
    *(undefined2 *)(iVar11 + 10) = 0;
    FUN_00540470(local_6c);
    local_120[0] = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    FUN_004541f0(local_6c,(int *)local_120);
    if (local_120[0] != (int *)0x0) {
      (**(code **)(*local_120[0] + 8))();
    }
    FUN_0044ae00(param_1,local_58,1,'\0','\0');
    pfVar2 = FUN_00409b90(local_58,local_12c);
    local_40 = pfVar2[2];
    cVar1 = (**(code **)(*(int *)param_1[3] + 0x1c))();
    if (cVar1 != '\0') {
      if ((((int *)param_1[3] != (int *)0x0) &&
          (cVar1 = (**(code **)(*(int *)param_1[3] + 0x24))(), cVar1 != '\0')) &&
         (*(short *)((int)local_220 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_220);
        local_40 = *pfVar2;
      }
      if (local_40 <= 0.0) {
        local_40 = 0.0;
      }
      if (1.0 <= local_40) {
        local_40 = 1.0;
      }
      local_40 = fStack_50 + (fStack_44 - fStack_50) * local_40;
    }
    cVar1 = (**(code **)(*(int *)param_1[3] + 0x1c))();
    if (cVar1 == '\0') {
      FUN_00453e20(param_1 + 0x8d,param_1[0x92]);
      local_9c = DAT_015d2470 / (float)param_1[0x92];
      local_98 = 0.0;
      cVar1 = (**(code **)(*(int *)param_1[3] + 0x1c))();
      if (cVar1 != '\0') {
        if ((((int *)param_1[3] != (int *)0x0) &&
            (cVar1 = (**(code **)(*(int *)param_1[3] + 0x24))(), cVar1 != '\0')) &&
           (*(short *)((int)local_2b8 + 0x12) == 0xd)) {
          pfVar2 = (float *)FUN_0041ea70(local_2b8);
          local_98 = *pfVar2;
        }
        local_98 = (local_98 / 360.0) * DAT_015d2470;
      }
      for (local_a0 = 0; local_a0 < param_1[0x92]; local_a0 = local_a0 + 1) {
        fVar7 = (float10)ghidra_CIfmod();
        if (ABS((float)fVar7) <= 1.1754944e-38) {
          *(undefined1 *)(param_1[0x8d] + 0x1c + local_a0 * 0x20) = 1;
        }
        fVar7 = (float10)ghidra_CIcos();
        local_a4 = (float)fVar7;
        fVar7 = (float10)ghidra_CIsin();
        local_140 = (float)fVar7;
        local_144 = local_a4;
        local_13c = 0;
        local_a8 = local_140;
        FUN_00436ce0(&local_b4,&local_144);
        pfVar2 = (float *)(param_1[0x8d] + local_a0 * 0x20);
        *pfVar2 = local_b4;
        pfVar2[1] = local_b0;
        pfVar2[2] = local_ac;
        local_98 = local_98 + local_9c;
      }
    }
    else {
      local_74 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x28))();
      if ((*(ushort *)(local_74 + 4) & 0x30) == 0) {
        if (*(short *)((int)local_74 + 0x12) == 0) {
          local_240 = 0;
        }
        else {
          local_240 = 1;
        }
      }
      else {
        local_240 = local_74[2];
      }
      param_1[0x92] = local_240;
      if ((*(ushort *)(local_74 + 4) & 0x30) == 0) {
        local_70 = local_74;
        if (*(short *)((int)local_74 + 0x12) == 0) {
          local_70 = (undefined4 *)0x0;
        }
      }
      else {
        local_70 = (undefined4 *)*local_74;
      }
      FUN_00453e20(param_1 + 0x8d,param_1[0x92]);
      for (local_78 = 0; local_78 < param_1[0x92]; local_78 = local_78 + 1) {
        local_80 = local_70[local_78];
        fVar7 = (float10)ghidra_CIfmod();
        if ((float)fVar7 == 0.0) {
          *(undefined1 *)(param_1[0x8d] + 0x1c + local_78 * 0x20) = 1;
        }
        local_94 = ((float)local_70[local_78] / 360.0) * DAT_015d2470;
        fVar7 = (float10)ghidra_CIcos();
        local_7c = (float)fVar7;
        fVar7 = (float10)ghidra_CIsin();
        local_134 = (float)fVar7;
        local_138 = local_7c;
        local_130 = 0;
        local_84 = local_134;
        FUN_00436ce0(&local_90,&local_138);
        pfVar2 = (float *)(param_1[0x8d] + local_78 * 0x20);
        *pfVar2 = local_90;
        pfVar2[1] = local_8c;
        pfVar2[2] = local_88;
      }
    }
    for (local_b8 = 0; local_b8 < param_1[0x92]; local_b8 = local_b8 + 1) {
      FUN_004098a0(local_100,(undefined4 *)(local_b8 * 0x20 + param_1[0x8d]));
      pfVar2 = _Unchecked_idl0_T(local_150,local_100,(float *)(param_1[4] + 0x1c));
      local_d4 = *pfVar2;
      local_d0 = pfVar2[1];
      local_cc = pfVar2[2];
      FUN_0043d240(param_1,local_e4,'\0');
      uStack_dc = 0;
      FUN_0044d4f0((void *)(param_1[4] + 8),local_e4);
      local_154 = 100.0;
      pfVar2 = FUN_0041dca0(local_160,&local_d4,&local_154);
      pfVar2 = FUN_0041dc10(local_16c,local_e4,pfVar2);
      local_f4 = *pfVar2;
      local_f0 = pfVar2[1];
      local_ec = pfVar2[2] + local_40;
      local_bc = -1;
      local_d5 = 0;
      uStack_3c8 = 0x44d09f;
      puVar3 = FUN_00422020(local_17c,(uint *)&local_d4);
      uStack_3c8 = *puVar3;
      FUN_004098a0(auStack_3d4,&local_f4);
      local_e8 = FUN_004a4840(local_6c);
      if ((local_e8 == 0) || (local_bc == -1)) {
        FUN_00454dc0(param_1 + 0x8d,(undefined4 *)param_1[0x8d],(undefined4 *)param_1[0x8e]);
        break;
      }
      pcVar8 = "Editor";
      local_184 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Editor",0);
      if (local_184 == (undefined4 *)0x0) {
        local_38c = (undefined4 *)0x0;
      }
      else {
        local_38c = FUN_004e8f70(local_184);
      }
      *(undefined4 **)(param_1[0x8d] + 0x18 + local_b8 * 0x20) = local_38c;
      uVar9 = 0x44d1fb;
      piVar10 = param_1;
      FUN_004e9500(*(void **)(param_1[0x8d] + 0x18 + local_b8 * 0x20),(int)param_1,local_bc,local_d5
                  );
      iVar11 = 0;
      pfVar2 = (float *)0x0;
      FUN_004098a0(&stack0xfffffc44,local_c8);
      uStack_3c8 = 0x44d27e;
      FUN_004e9050(*(void **)(local_b8 * 0x20 + param_1[0x8d] + 0x18),param_1,
                   *(undefined4 **)(*(int *)(local_b8 * 0x20 + param_1[0x8d] + 0x18) + 4),
                   ghidra_p2f((void *)(pcVar8)),uVar9,piVar10,pfVar2,iVar11);
      pfVar2 = FUN_0041db10(local_194,local_c8,(float *)(param_1[4] + 0xc));
      local_10c = *pfVar2;
      local_108 = pfVar2[1];
      local_104 = pfVar2[2];
      pfVar2 = FUN_0041ded0(local_1b8,param_1[4] + 0x1c);
      pfVar2 = _Unchecked_idl0_T(local_1c4,&local_10c,pfVar2);
      local_10c = *pfVar2;
      local_108 = pfVar2[1];
      local_104 = 0.0;
      if (*(char *)(param_1[0x8d] + 0x1c + local_b8 * 0x20) != '\0') {
        if (ABS(local_10c) <= 0.5) {
          if (0.5 < ABS(local_108)) {
            pfVar2 = FUN_0043d240(param_1,local_1dc,'\0');
            local_10c = *pfVar2;
          }
        }
        else {
          pfVar2 = FUN_0043d240(param_1,local_1d0,'\0');
          local_108 = pfVar2[1];
        }
      }
      pfVar2 = (float *)(param_1[0x8d] + 0xc + local_b8 * 0x20);
      *pfVar2 = local_10c;
      pfVar2[1] = local_108;
      pfVar2[2] = local_104;
    }
    FUN_00537dc0((void *)(param_1[4] + 8),local_3c);
    FUN_00453eb0(local_6c);
  }
  return;
}
#undef auStack_3d4
#undef uStack_3c8
#undef local_38c
#undef local_2b8
#undef local_240
#undef local_220
#undef local_1dc
#undef local_1d0
#undef local_1c4
#undef local_1b8
#undef local_194
#undef local_184
#undef local_17c
#undef local_16c
#undef local_160
#undef local_154
#undef local_150
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_120
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef uStack_dc
#undef local_d5
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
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
#undef local_58
#undef fStack_50
#undef fStack_44
#undef local_40
#undef local_3c

// SP_cAppSystem_SetFixedStepping @ 0x0044e7c0 (SporeApp(V2).c:39460)
void SP_cAppSystem_SetFixedStepping(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x150) = param_1;
  return;
}

// FUN_0044e830 @ 0x0044e830 (SporeApp(V2).c:39485) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0044e830_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_stack_ffffffb0;
#define local_28 GHIDRA_FARR(int, [9], 0x28)
  
  uVar3 = 0x3a3b9d21;
  cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
  if (cVar1 != '\0') {
    local_28[6] = 0;
    local_28[7] = 0;
    local_28[8] = 0;
    FUN_006a1250(*(int **)((int)this + 0xc),0x3a3b9d21,local_28 + 6,uVar3,in_stack_ffffffb0);
    if (param_1 == local_28[6]) {
      return 0;
    }
  }
  uVar2 = 0xf48eb09;
  cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
  if (cVar1 != '\0') {
    local_28[3] = 0;
    local_28[4] = 0;
    local_28[5] = 0;
    FUN_006a1250(*(int **)((int)this + 0xc),0xf48eb09,local_28 + 3,uVar2,uVar3);
    if (param_1 == local_28[3]) {
      return 1;
    }
  }
  uVar3 = 0x18c1dbe0;
  cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
  if (cVar1 != '\0') {
    local_28[0] = 0;
    local_28[1] = 0;
    local_28[2] = 0;
    FUN_006a1250(*(int **)((int)this + 0xc),0x18c1dbe0,local_28,uVar3,uVar2);
    if (param_1 == local_28[0]) {
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
#undef local_28

// FUN_0044ede0 @ 0x0044ede0 (SporeApp(V2).c:39655) [ci_lift, unknown_ret]
undefined4 FUN_0044ede0_ghidra(void *param_1)
{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 local_10;
  undefined1 local_5;
  
  local_5 = '\0';
  if ((*(int *)((int)param_1 + 0x33c) != 0) && (*(int *)((int)param_1 + 0x3e0) != 0)) {
    cVar3 = Summ_HasFlag3B3C(*(int *)((int)param_1 + 0x33c));
    if (cVar3 != '\0') {
      local_5 = '\x01';
    }
  }
  FUN_00435a10(param_1,0x3a,local_5);
  local_10 = 0;
  iVar1 = *(int *)((int)param_1 + 0x344);
  iVar2 = *(int *)((int)param_1 + 0x340);
  for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
    FUN_0044ede0(*(void **)(*(int *)((int)param_1 + 0x340) + local_10 * 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0044f220 @ 0x0044f220 (SporeApp(V2).c:39775)
undefined4 FUN_0044f220(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1c0);
}

// FUN_0044f240 @ 0x0044f240 (SporeApp(V2).c:39787) [frame, vcall_this]
int FUN_0044f240(void *param_1)
{
  GHIDRA_FRAME(0x40);
  char cVar1;
  char *pcVar2;
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_29 GHIDRA_FVAR(undefined1, 0x29)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_13 GHIDRA_FVAR(char, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_11 = FUN_004a7e60((uint)param_1);
  local_18 = *(uint *)((int)param_1 + 0xdc8);
  local_19 = (local_18 & 0x80) != 0;
  if ((bool)local_19) {
    local_8 = 0;
  }
  else {
    local_12 = 0;
    local_20 = *(int *)((int)param_1 + 0x33c);
    if (local_20 != 0) {
      local_24 = *(int *)((int)param_1 + 0x33c);
      local_28 = *(uint *)(local_24 + 0xdc8);
      local_29 = (local_28 & 0x80) != 0;
      if ((bool)local_29) {
        local_12 = 1;
      }
      else {
        local_30 = *(int *)((int)param_1 + 0x33c);
        local_34 = *(uint *)(local_30 + 0xdc8);
        local_35 = (local_34 & 1) != 0;
        if (!(bool)local_35) {
          local_12 = 1;
        }
      }
    }
    local_c = FUN_0044c050((int)param_1);
    local_10 = FUN_0044c450(param_1);
    local_8 = local_c;
    if ((local_c == 0) && (local_8 = local_10, local_10 == 0)) {
      local_13 = '\0';
      local_3c = *(int **)((int)param_1 + 0xc);
      if ((local_3c != (int *)0x0) &&
         ((cVar1 = (**(code **)(*local_3c + 0x24))((void *)(local_3c), 0x7bd0ca3e,&local_40), cVar1 != '\0' &&
          (*(short *)((int)local_40 + 0x12) == 1)))) {
        pcVar2 = (char *)FUN_0041e920(local_40);
        local_13 = *pcVar2;
      }
      if (local_13 != '\0') {
        local_8 = -1;
      }
    }
  }
  return local_8;
}
#undef local_40
#undef local_3c
#undef local_35
#undef local_34
#undef local_30
#undef local_29
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_13
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_0044f420 @ 0x0044f420 (SporeApp(V2).c:39860) [ci_lift, code_label, frame, regvars, stackref]
int * FUN_0044f420_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_0044f590();
  undefined4 stack0xfffffedc;
  undefined4 stack0xfffffee8;
  int *piVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FARR(int, [14], 0x78)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FARR(int, [14], 0x3c)
  
  FUN_00540470(local_3c);
  FUN_00453770(local_3c);
  FUN_00540470(local_78);
  FUN_00453770(local_78);
  local_40 = FUN_0044f7c0(this,param_1,(int)this,local_3c,local_78);
  if (local_40 != (int *)0x0) {
    FUN_0043f230(local_40,this);
    if (!((param_1 != 2) && (param_1 != 3))) {
      FUN_00448e90(this,(float *)((int)this + 0x48),'\0');
      FUN_00449420((undefined4 *)((int)this + 0xa8),0);
      FUN_0044f240(local_40);
      if (*(int *)((int)this + 0x28) != 0) {
        if (*(int *)((int)this + 0x33c) != 0) {
          if (*(int *)(*(int *)((int)this + 0x33c) + 0x3e0) == 0) {
        LAB_0044f590: ;
            cVar2 = FUN_004a7e60(*(uint *)((int)this + 0x33c));
            if (cVar2 == '\0') {
              FUN_004388b0(*(void **)((int)this + 0x33c),local_40);
            }
            else {
              FUN_004388b0(*(void **)((int)this + 0x33c),local_40);
            }
          }
          else {
            cVar2 = FUN_004adc40(*(int *)((int)this + 0x28));
            if (cVar2 == '\0') goto LAB_0044f590;
            FUN_004388b0(*(void **)(*(int *)((int)this + 0x33c) + 0x3e0),local_40);
          }
          bVar4 = (*(uint *)((int)this + 0xdc8) & 0x1000) != 0;
          uVar3 = (uint)bVar4;
          uVar9 = 0xc;
          fVar8 = 6.333203e-39;
          FUN_00435a10(local_40,0xc,bVar4);
          if (param_1 == 3) {
            FUN_00438120(this,&local_84,'\x01');
            local_84 = local_84 * -1.0;
            FUN_004381e0(this,&local_90,'\x01');
            FUN_00437b00(local_40,local_84,local_80,local_7c,local_90 * -1.0,local_8c,local_88);
          }
          else {
            puVar6 = &stack0xfffffee8;
            uVar7 = 1;
            fVar5 = 6.3336e-39;
            FUN_004381e0(local_40,(float *)&stack0xfffffee8,'\x01');
            FUN_00438120(local_40,(float *)&stack0xfffffedc,'\x01');
            FUN_00437b00(local_40,fVar5,puVar6,uVar7,fVar8,uVar9,uVar3);
          }
        }
      }
    }
  }
  piVar1 = local_40;
  FUN_00453eb0(local_78);
  FUN_00453eb0(local_3c);
  return piVar1;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_40
#undef local_3c

// FUN_0044f7c0 @ 0x0044f7c0 (SporeApp(V2).c:39960) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_0044f7c0_ghidra(void *this, int param_1, int param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x350);
  undefined4 stack0xfffffcbc;
  undefined4 stack0xfffffcc8;
  int iVar1;
  int *piVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define fStack_350 GHIDRA_FVAR(float, 0x350)
  float fVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  byte bVar15;
  undefined4 uVar16;
#define local_314 GHIDRA_FVAR(int *, 0x314)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FARR(int *, [2], 0x12c)
#define local_124 GHIDRA_FARR(float, [3], 0x124)
#define local_118 GHIDRA_FARR(float, [10], 0x118)
#define local_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(void *, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((param_1 == 0) || (param_1 == 1)) {
    local_f0 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
    if (local_f0 == (undefined4 *)0x0) {
      local_314 = (int *)0x0;
    }
    else {
      local_314 = FUN_004346b0(local_f0);
    }
    local_c = local_314;
    FUN_00435a10(local_314,0xb,(*(uint *)((int)this + 0xdc8) & 0x800) != 0);
    FUN_00435a10(local_c,10,(*(uint *)((int)this + 0xdc8) & 0x400) != 0);
    if (((*(uint *)((int)this + 0xdcc) & 0x2000000) != 0) && (*(int *)((int)this + 0x3e4) == 0)) {
      FUN_00438df0(this,local_c);
      FUN_00438df0(local_c,this);
    }
    FUN_00435a10(local_c,0x39,(*(uint *)((int)this + 0xdcc) & 0x2000000) != 0);
    FUN_00435a10(local_c,0x3a,(*(uint *)((int)this + 0xdcc) & 0x4000000) != 0);
    if (param_1 == 1) {
      FUN_004a8e10(&fStack_350,(float *)((int)this + 0xf0),'\0');
      FUN_0043ffa0();
      bVar15 = 0;
      pfVar4 = FUN_004a8e10(local_118,(float *)((int)this + 0xa8),'\0');
      FUN_00449420(pfVar4,bVar15);
      cVar3 = '\0';
      pfVar4 = FUN_004a8f40(local_124,(float *)((int)this + 0x48));
      FUN_00448e90(local_c,pfVar4,cVar3);
    }
    else {
      FUN_0041cb40(&fStack_350,(undefined4 *)((int)this + 0xf0));
      FUN_0043ffa0();
      FUN_00449420((undefined4 *)((int)this + 0xa8),0);
      FUN_00448e90(local_c,(float *)((int)this + 0x48),'\0');
    }
    FUN_0044e980(local_c,-2);
    if ((param_1 == 1) && ((*(uint *)((int)this + 0xdc8) & 0x2000) != 0)) {
      local_20 = FUN_0044f220((int)this);
      local_20 = -local_20;
      FUN_0044e980(local_c,local_20);
      FUN_00438f20(this,local_18,local_20,0);
      local_1c = local_18;
      fStack_350 = 6.335293e-39;
      FUN_00441440(local_c,local_18[0],local_10,*(undefined4 **)((int)this + 0x18),
                   *(int *)((int)this + 0x188),*(int *)((int)this + 0x30),'\x01','\x01','\x01');
    }
    else {
      fStack_350 = 6.33541e-39;
      FUN_00441440(local_c,*(int *)((int)this + 0x1c),*(int *)((int)this + 0x20),
                   *(undefined4 **)((int)this + 0x18),*(int *)((int)this + 0x188),
                   *(int *)((int)this + 0x30),'\x01','\x01','\x01');
    }
    *(undefined1 *)(local_c + 0xfa) = 1;
    FUN_00435a10(local_c,0x33,(*(uint *)((int)this + 0xdcc) & 0x80000) != 0);
    FUN_00435a10(local_c,0x23,(*(uint *)((int)this + 0xdcc) & 8) != 0);
    *(undefined1 *)(local_c + 0xd) = *(undefined1 *)((int)this + 0x34);
    FUN_00448e90(local_c,(float *)((int)this + 0x48),'\0');
    local_c[0xe8] = *(int *)((int)this + 0x3a0);
    local_c[0xe9] = *(int *)((int)this + 0x3a4);
    local_c[0xea] = *(int *)((int)this + 0x3a8);
    local_c[0xeb] = *(int *)((int)this + 0x3ac);
    local_c[0xec] = *(int *)((int)this + 0x3b0);
    local_c[0xed] = *(int *)((int)this + 0x3b4);
    if (param_1 == 1) {
      local_c[0xe8] = (int)((float)local_c[0xe8] * -1.0);
      local_c[0xeb] = (int)((float)local_c[0xeb] * -1.0);
    }
    local_c[0x71] = *(int *)((int)this + 0x1c4);
    local_c[0x72] = *(int *)((int)this + 0x1c8);
    iVar7 = *(int *)((int)this + 0x378);
    iVar1 = local_c[0xde];
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar7 + 0x14);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
    puVar8 = (undefined4 *)(*(int *)((int)this + 0x378) + 0x20);
    puVar9 = (undefined4 *)(local_c[0xde] + 0x20);
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar7 = *(int *)((int)this + 0x378);
    iVar1 = local_c[0xde];
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar7 + 8);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
    if (param_1 == 0) {
      *(undefined4 *)(local_c[0xde] + 0x44) = *(undefined4 *)(*(int *)((int)this + 0x378) + 0x44);
      *(undefined1 *)(local_c[0xde] + 0x48) = *(undefined1 *)(*(int *)((int)this + 0x378) + 0x48);
    }
    else {
      *(undefined4 *)(local_c[0xde] + 0x44) = 0xffffffff;
      *(undefined1 *)(local_c[0xde] + 0x48) = 0;
    }
    piVar5 = (int *)(local_c[0xde] + 4);
    if (*piVar5 != 0) {
      piVar2 = (int *)*piVar5;
      *piVar5 = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (((*(uint *)((int)this + 0xdc8) & 8) == 0) ||
       (uVar6 = FUN_004a6270((uint)this), (uVar6 & 0xff) != 0)) {
      FUN_00440020(local_c,*(undefined4 *)((int)this + 0x1dc),'\x01');
      FUN_00440090(local_c,*(float *)((int)this + 0x1d8),'\0');
      FUN_0043eb50(local_c,*(float *)((int)this + 0x1d4));
    }
    FUN_00447030(local_c,'\x01');
    FUN_0043eae0(local_c,*(float *)((int)this + 0x1d0));
    FUN_00435a10(local_c,0,(*(uint *)((int)this + 0xdc8) & 1) != 0);
    FUN_00435a10(local_c,5,(*(uint *)((int)this + 0xdc8) & 0x20) != 0);
    FUN_00435a10(local_c,0xf,(*(uint *)((int)this + 0xdc8) & 0x8000) != 0);
    FUN_00435a10(local_c,0x14,(*(uint *)((int)this + 0xdc8) & 0x100000) != 0);
    FUN_00435a10(local_c,0x15,(*(uint *)((int)this + 0xdc8) & 0x200000) != 0);
    FUN_00435a10(local_c,0xc,(*(uint *)((int)this + 0xdc8) & 0x1000) != 0);
    FUN_0044f130(local_c,*(undefined4 *)((int)this + 0x1cc));
    FUN_00435a10(local_c,1,(*(uint *)((int)this + 0xdc8) & 2) != 0);
    if ((*(uint *)((int)this + 0xdc8) & 0x2000) != 0) {
      FUN_00435a10(local_c,0xd,'\x01');
      FUN_00435a10(local_c,0xe,(*(uint *)((int)this + 0xdc8) & 0x4000) == 0);
    }
    local_8 = local_c[0x1b4] - local_c[0x1b3] >> 2;
    if (local_8 == *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2) {
      for (local_24 = 0; local_24 < local_8; local_24 = local_24 + 1) {
        FUN_0043d690(local_c,local_24,
                     *(float *)(*(int *)(*(int *)((int)this + 0x6cc) + local_24 * 4) + 0x180),0,'\0'
                     ,'\x01');
      }
    }
    for (local_28 = 0; local_28 < local_8; local_28 = local_28 + 1) {
      FUN_00482670(*(int **)(local_c[0x1b3] + local_28 * 4));
    }
    FUN_0044a070(local_c);
    FUN_00452040(local_c);
    FUN_00435a10(local_c,9,'\x01');
    FUN_00440e00(local_c,(int)this);
    piVar5 = local_c;
  }
  else if (*(int *)((int)this + 0x28) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    local_34 = (int *)0x0;
    if (param_1 == 3) {
      local_34 = FUN_0044f7c0(this,1,param_2,param_3,param_4);
      FUN_004abaf0(*(void **)((int)this + 0x28),local_34);
      FUN_00438cc0(local_34,this);
      FUN_00438df0(local_34,this);
    }
    else {
      local_34 = FUN_0044f7c0(this,0,param_2,param_3,param_4);
      FUN_004abaf0(*(void **)((int)this + 0x28),local_34);
    }
    local_12c[0] = this;
    if (this != (void *)0x0) {
      (**(code **)(*(int *)this + 4))((void *)(this));
    }
    FUN_004541f0(param_3,(int *)local_12c);
    if (local_12c[0] != (int *)0x0) {
      (**(code **)(*local_12c[0] + 8))();
    }
    local_130 = local_34;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
    FUN_004541f0(param_4,(int *)&local_130);
    if (local_130 != (int *)0x0) {
      (**(code **)(*local_130 + 8))((void *)(local_130));
    }
    FUN_00540470(&local_6c);
    FUN_00453770(&local_6c);
    FUN_00453f20(&local_6c,(int *)((int)this + 0x340));
    if ((*(int *)(param_2 + 0x3e0) != 0) && (*(int *)((int)this + 0x3e0) != 0)) {
      iVar7 = *(int *)((int)this + 0x3e0);
      FUN_00540470(&local_a8);
      FUN_00453770((int *)&local_a8);
      FUN_00453f20(&local_a8,(int *)(iVar7 + 0x340));
      local_ac = (int)local_a4 - (int)local_a8 >> 2;
      for (local_b0 = 0; local_b0 < local_ac; local_b0 = local_b0 + 1) {
        cVar3 = Summ_HasFlag3B3C(local_a8[local_b0]);
        if (cVar3 != '\0') {
          FUN_004541f0(&local_6c,local_a8 + local_b0);
        }
      }
      FUN_00454e90(&local_a8,local_a8,local_a4);
      FUN_00425990((int *)&local_a8);
    }
    local_2c = local_68 - local_6c >> 2;
    for (local_b4 = 0; local_b4 < local_2c; local_b4 = local_b4 + 1) {
      local_b8 = FUN_0044f7c0(*(void **)(local_6c + local_b4 * 4),param_1,param_2,param_3,param_4);
      FUN_004541f0(param_3,(int *)(local_6c + local_b4 * 4));
      local_134 = local_b8;
      if (local_b8 != (int *)0x0) {
        (**(code **)(*local_b8 + 4))((void *)(local_b8));
      }
      FUN_004541f0(param_4,(int *)&local_134);
      if (local_134 != (int *)0x0) {
        (**(code **)(*local_134 + 8))((void *)(local_134));
      }
      FUN_004388b0(local_34,local_b8);
      FUN_00435a10(local_b8,0xc,(*(uint *)(*(int *)(local_6c + local_b4 * 4) + 0xdc8) & 0x1000) != 0
                  );
      FUN_00448e90(*(void **)(local_6c + local_b4 * 4),
                   (float *)(*(int *)(local_6c + local_b4 * 4) + 0x48),'\x01');
      FUN_0041cb40(&fStack_350,(undefined4 *)(*(int *)(local_6c + local_b4 * 4) + 0xf0));
      FUN_0043ffa0();
      fVar13 = 6.34051e-39;
      FUN_00449420((undefined4 *)(*(int *)(local_6c + local_b4 * 4) + 0xa8),1);
      uVar14 = 0x450ad0;
      FUN_0044e980(local_b8,-2);
      uVar16 = 0x450adb;
      iVar7 = FUN_00451210((int)local_b8);
      if (iVar7 == -1) {
        if (param_1 == 3) {
          FUN_00438120(*(void **)(local_6c + local_b4 * 4),&local_c4,'\x01');
          local_c4 = local_c4 * -1.0;
          FUN_004381e0(*(void **)(local_6c + local_b4 * 4),&local_d0,'\x01');
          local_d0 = local_d0 * -1.0;
          FUN_00437b00(local_b8,local_c4,local_c0,local_bc,local_d0,local_cc,local_c8);
        }
        else {
          puVar11 = &stack0xfffffcc8;
          uVar12 = 1;
          fVar10 = 6.341072e-39;
          FUN_004381e0(local_b8,(float *)&stack0xfffffcc8,'\x01');
          fStack_350 = 6.341098e-39;
          FUN_00438120(local_b8,(float *)&stack0xfffffcbc,'\x01');
          FUN_00437b00(local_b8,fVar10,puVar11,uVar12,fVar13,uVar14,uVar16);
        }
      }
      else {
        FUN_004e9500((void *)local_b8[0xde],(int)local_34,*(int *)(local_b8[0xde] + 0x44),
                     *(undefined1 *)(local_b8[0xde] + 0x48));
      }
    }
    local_70 = param_3[1] - *param_3 >> 2;
    local_30 = param_4[1] - *param_4 >> 2;
    for (local_d4 = 0; local_d4 < local_70; local_d4 = local_d4 + 1) {
      local_d8 = *(int *)(*param_3 + local_d4 * 4);
      local_dc = *(void **)(*param_4 + local_d4 * 4);
      if ((*(int *)((int)local_dc + 0x3e0) == 0) && (*(int *)(local_d8 + 0x3e0) != 0)) {
        local_e0 = -1;
        for (local_e4 = 0; local_e4 < local_70; local_e4 = local_e4 + 1) {
          if (*(int *)(*param_3 + local_e4 * 4) == *(int *)(local_d8 + 0x3e0)) {
            local_e0 = local_e4;
            break;
          }
        }
        if (local_e0 != -1) {
          FUN_00438cc0(local_dc,*(int **)(*param_4 + local_e0 * 4));
        }
      }
      if ((*(int *)((int)local_dc + 0x3e4) == 0) && (*(int *)(local_d8 + 0x3e4) != 0)) {
        local_e8 = -1;
        for (local_ec = 0; local_ec < local_70; local_ec = local_ec + 1) {
          if (*(int *)(*param_3 + local_ec * 4) == *(int *)(local_d8 + 0x3e4)) {
            local_e8 = local_ec;
            break;
          }
        }
        if (local_e8 != -1) {
          FUN_00438df0(local_dc,*(int **)(*param_4 + local_e8 * 4));
        }
      }
    }
    FUN_00449ed0((int)local_34);
    piVar5 = local_34;
    FUN_00453eb0(&local_6c);
  }
  return piVar5;
}
#undef fStack_350
#undef local_314
#undef local_134
#undef local_130
#undef local_12c
#undef local_124
#undef local_118
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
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
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_70
#undef local_6c
#undef local_68
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_004511f0 @ 0x004511f0 (SporeApp(V2).c:40345)
undefined4 FUN_004511f0(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0x378) + 4);
}

// FUN_00452080 @ 0x00452080 (SporeApp(V2).c:40741) [frame, vcall_this]
int * FUN_00452080(void)
{
  GHIDRA_FRAME(0x448);
  char cVar1;
  char *pcVar2;
  float *pfVar3;
  void *this;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define piStack_448 GHIDRA_FVAR(int *, 0x448)
#define pvStack_440 GHIDRA_FVAR(void *, 0x440)
#define uStack_43c GHIDRA_FVAR(undefined4, 0x43c)
#define fStack_438 GHIDRA_FVAR(float, 0x438)
#define uStack_434 GHIDRA_FVAR(undefined4, 0x434)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define uStack_428 GHIDRA_FVAR(undefined4, 0x428)
#define pvStack_424 GHIDRA_FVAR(void *, 0x424)
#define fStack_420 GHIDRA_FVAR(float, 0x420)
#define uStack_41c GHIDRA_FVAR(undefined4, 0x41c)
#define uStack_410 GHIDRA_FVAR(undefined4, 0x410)
#define uStack_40c GHIDRA_FVAR(undefined4, 0x40c)
#define uStack_408 GHIDRA_FVAR(undefined4, 0x408)
#define uStack_404 GHIDRA_FVAR(undefined4, 0x404)
#define auStack_400 GHIDRA_FARR(undefined4, [15], 0x400)
#define pfStack_3c4 GHIDRA_FVAR(float *, 0x3c4)
#define fStack_3c0 GHIDRA_FVAR(float, 0x3c0)
#define fStack_3bc GHIDRA_FVAR(float, 0x3bc)
#define fStack_3b8 GHIDRA_FVAR(float, 0x3b8)
#define uStack_3b4 GHIDRA_FVAR(undefined4, 0x3b4)
#define fStack_3b0 GHIDRA_FVAR(float, 0x3b0)
#define fStack_3ac GHIDRA_FVAR(float, 0x3ac)
#define fStack_3a8 GHIDRA_FVAR(float, 0x3a8)
#define pfStack_3a4 GHIDRA_FVAR(float *, 0x3a4)
#define uStack_3a0 GHIDRA_FVAR(undefined4, 0x3a0)
#define puStack_39c GHIDRA_FVAR(undefined4 *, 0x39c)
#define puStack_398 GHIDRA_FVAR(undefined4 *, 0x398)
#define puStack_394 GHIDRA_FVAR(undefined4 *, 0x394)
#define uStack_390 GHIDRA_FVAR(undefined4, 0x390)
#define uStack_38c GHIDRA_FVAR(undefined4, 0x38c)
#define uStack_388 GHIDRA_FVAR(undefined4, 0x388)
#define uStack_384 GHIDRA_FVAR(undefined4, 0x384)
#define uStack_380 GHIDRA_FVAR(undefined4, 0x380)
#define uStack_37c GHIDRA_FVAR(undefined4, 0x37c)
#define uStack_378 GHIDRA_FVAR(undefined4, 0x378)
#define uStack_374 GHIDRA_FVAR(undefined4, 0x374)
#define uStack_370 GHIDRA_FVAR(undefined4, 0x370)
#define uStack_36c GHIDRA_FVAR(undefined4, 0x36c)
#define uStack_368 GHIDRA_FVAR(undefined4, 0x368)
#define uStack_364 GHIDRA_FVAR(undefined4, 0x364)
#define fStack_360 GHIDRA_FVAR(float, 0x360)
#define fStack_35c GHIDRA_FVAR(float, 0x35c)
#define fStack_358 GHIDRA_FVAR(float, 0x358)
#define uStack_354 GHIDRA_FVAR(undefined4, 0x354)
#define uStack_350 GHIDRA_FVAR(undefined4, 0x350)
#define uStack_34c GHIDRA_FVAR(undefined4, 0x34c)
#define uStack_348 GHIDRA_FVAR(undefined4, 0x348)
#define uStack_344 GHIDRA_FVAR(undefined4, 0x344)
#define uStack_338 GHIDRA_FVAR(undefined4, 0x338)
#define uStack_334 GHIDRA_FVAR(undefined4, 0x334)
#define uStack_330 GHIDRA_FVAR(undefined4, 0x330)
#define piStack_32c GHIDRA_FVAR(int *, 0x32c)
#define fStack_328 GHIDRA_FVAR(float, 0x328)
#define uStack_324 GHIDRA_FVAR(undefined4, 0x324)
#define fStack_320 GHIDRA_FVAR(float, 0x320)
#define piStack_31c GHIDRA_FVAR(int *, 0x31c)
#define uStack_318 GHIDRA_FVAR(undefined4, 0x318)
#define pvStack_314 GHIDRA_FVAR(void *, 0x314)
#define pvStack_310 GHIDRA_FVAR(void *, 0x310)
#define uStack_308 GHIDRA_FVAR(undefined4, 0x308)
#define piStack_304 GHIDRA_FVAR(int *, 0x304)
#define fStack_300 GHIDRA_FVAR(float, 0x300)
#define fStack_2fc GHIDRA_FVAR(float, 0x2fc)
#define fStack_2f8 GHIDRA_FVAR(float, 0x2f8)
#define pfStack_2f4 GHIDRA_FVAR(float *, 0x2f4)
#define afStack_2f0 GHIDRA_FARR(float, [3], 0x2f0)
#define auStack_2e4 GHIDRA_FARR(undefined1, [24], 0x2e4)
#define fStack_2cc GHIDRA_FVAR(float, 0x2cc)
#define iStack_2c8 GHIDRA_FVAR(int, 0x2c8)
#define puStack_2c0 GHIDRA_FVAR(undefined4 *, 0x2c0)
#define puStack_2bc GHIDRA_FVAR(undefined4 *, 0x2bc)
#define fStack_2b8 GHIDRA_FVAR(float, 0x2b8)
#define piStack_2b4 GHIDRA_FVAR(int *, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define uStack_2ac GHIDRA_FVAR(undefined4, 0x2ac)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define piStack_298 GHIDRA_FVAR(int *, 0x298)
#define fStack_294 GHIDRA_FVAR(float, 0x294)
#define pvStack_290 GHIDRA_FVAR(void *, 0x290)
#define pvStack_28c GHIDRA_FVAR(void *, 0x28c)
#define uStack_288 GHIDRA_FVAR(undefined4, 0x288)
#define fStack_284 GHIDRA_FVAR(float, 0x284)
#define piStack_280 GHIDRA_FVAR(int *, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define fStack_278 GHIDRA_FVAR(float, 0x278)
#define fStack_274 GHIDRA_FVAR(float, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_268 GHIDRA_FVAR(float, 0x268)
#define uStack_264 GHIDRA_FVAR(undefined4, 0x264)
#define uStack_260 GHIDRA_FVAR(undefined4, 0x260)
#define pvStack_25c GHIDRA_FVAR(LPVOID, 0x25c)
#define puStack_258 GHIDRA_FVAR(undefined4 *, 0x258)
#define uStack_254 GHIDRA_FVAR(undefined4, 0x254)
#define puStack_250 GHIDRA_FVAR(undefined4 *, 0x250)
#define puStack_24c GHIDRA_FVAR(undefined4 *, 0x24c)
#define piStack_248 GHIDRA_FVAR(int *, 0x248)
#define piStack_244 GHIDRA_FVAR(int *, 0x244)
#define pvStack_240 GHIDRA_FVAR(void *, 0x240)
#define uStack_23c GHIDRA_FVAR(undefined4, 0x23c)
#define uStack_230 GHIDRA_FVAR(undefined4, 0x230)
#define uStack_22c GHIDRA_FVAR(undefined4, 0x22c)
#define uStack_228 GHIDRA_FVAR(undefined4, 0x228)
#define uStack_224 GHIDRA_FVAR(undefined4, 0x224)
#define auStack_220 GHIDRA_FARR(undefined4, [12], 0x220)
#define puStack_1f0 GHIDRA_FVAR(undefined4 *, 0x1f0)
#define puStack_1ec GHIDRA_FVAR(undefined4 *, 0x1ec)
#define puStack_1e8 GHIDRA_FVAR(undefined4 *, 0x1e8)
#define puStack_1e4 GHIDRA_FVAR(undefined4 *, 0x1e4)
#define iStack_1dc GHIDRA_FVAR(int, 0x1dc)
#define piStack_1d8 GHIDRA_FVAR(int *, 0x1d8)
#define puStack_1d4 GHIDRA_FVAR(undefined4 *, 0x1d4)
#define uStack_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define uStack_1cc GHIDRA_FVAR(uint, 0x1cc)
#define auStack_1c8 GHIDRA_FARR(uint, [4], 0x1c8)
#define pfStack_1b8 GHIDRA_FVAR(float *, 0x1b8)
#define iStack_1b4 GHIDRA_FVAR(int, 0x1b4)
#define uStack_1b0 GHIDRA_FVAR(uint, 0x1b0)
#define uStack_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define uStack_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define iStack_1a4 GHIDRA_FVAR(int, 0x1a4)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define piStack_194 GHIDRA_FVAR(int *, 0x194)
#define iStack_18c GHIDRA_FVAR(int, 0x18c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define iStack_184 GHIDRA_FVAR(int, 0x184)
#define puStack_180 GHIDRA_FVAR(undefined2 *, 0x180)
#define iStack_17c GHIDRA_FVAR(int, 0x17c)
#define auStack_178 GHIDRA_FARR(undefined1, [52], 0x178)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define piStack_13c GHIDRA_FVAR(int *, 0x13c)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define afStack_128 GHIDRA_FARR(float, [3], 0x128)
#define local_11c GHIDRA_FARR(float, [3], 0x11c)
#define afStack_110 GHIDRA_FARR(float, [3], 0x110)
#define local_102 GHIDRA_FVAR(char, 0x102)
#define local_101 GHIDRA_FVAR(char, 0x101)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(int *, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FARR(int, [18], 0xe8)
#define auStack_a0 GHIDRA_FARR(undefined1, [48], 0xa0)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_40 GHIDRA_FVAR(undefined1, 0x40)
#define uStack_3f GHIDRA_FVAR(undefined1, 0x3f)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  FUN_01087ed0(local_e8 + 2);
  local_e8[1] = 0;
  local_e8[0] = 0;
  local_ec = (int *)((int)local_14 + 0x6cc);
  local_f0 = *(int *)((int)local_14 + 0x6d0) - *local_ec >> 2;
  for (; local_e8[0] < local_f0; local_e8[0] = local_e8[0] + 1) {
    local_f4 = (int *)(*(int *)((int)local_14 + 0x6cc) + local_e8[0] * 4);
    local_f8 = *local_f4;
    FUN_0043d690(local_14,local_e8[0],*(float *)(local_f8 + 0x180),0,'\0','\0');
  }
  local_fc = *(int **)((int)local_14 + 0xc);
  if (((local_fc == (int *)0x0) ||
      (cVar1 = (**(code **)(*local_fc + 0x24))((void *)(local_fc), 0x590aa7f,&local_100), cVar1 == '\0')) ||
     (*(short *)((int)local_100 + 0x12) != 1)) {
    local_102 = '\0';
  }
  else {
    pcVar2 = (char *)FUN_0041e920(local_100);
    local_101 = *pcVar2;
    local_102 = '\x01';
  }
  if (local_102 == '\0') {
    local_101 = '\0';
  }
  FUN_0044ae00(local_14,local_11c,1,'\0','\0');
  pfVar3 = FUN_0041db10(afStack_128,afStack_110,local_11c);
  FUN_004098a0(&fStack_134,pfVar3);
  if (local_101 != '\0') {
    piStack_13c = *(int **)((int)local_14 + 0xc);
    cVar1 = (**(code **)(*piStack_13c + 0x1c))((void *)(piStack_13c), 0xf9efc0);
    if (cVar1 != '\0') {
      fStack_140 = *(float *)((int)local_14 + 0x10);
      FUN_0040ce80(auStack_178,(undefined2 *)((int)fStack_140 + 8));
      iStack_17c = *(int *)((int)local_14 + 0x10);
      puStack_180 = (undefined2 *)(iStack_17c + 8);
      puVar5 = &DAT_015d2428;
      puVar6 = (undefined4 *)(iStack_17c + 0x1c);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      *(undefined4 *)(iStack_17c + 0x18) = 0x3f800000;
      *(undefined4 *)(iStack_17c + 0xc) = DAT_015d255c;
      *(undefined4 *)(iStack_17c + 0x10) = DAT_015d2560;
      *(undefined4 *)(iStack_17c + 0x14) = DAT_015d2564;
      *puStack_180 = 0;
      *(undefined2 *)(iStack_17c + 10) = 0;
      iStack_184 = *(int *)((int)local_14 + 0x10);
      uStack_188 = *(undefined4 *)((int)local_14 + 0x1d8);
      iStack_18c = iStack_184 + 8;
      *(undefined4 *)(iStack_184 + 0x18) = uStack_188;
      *(short *)(iStack_184 + 10) = *(short *)(iStack_184 + 10) + 1;
      piStack_194 = *(int **)((int)local_14 + 0x18);
      uStack_198 = *(undefined4 *)((int)local_14 + 0x10);
      (**(code **)(*piStack_194 + 0xdc))((void *)(piStack_194), uStack_198,(int)local_14 + 0x1a4);
      iStack_1a4 = *(int *)((int)pvStack_1c + 0x10);
      FUN_00537dc0((void *)(iStack_1a4 + 8),(ushort *)&puStack_180);
      if ((*(int *)((int)pvStack_1c + 0x1a4) != 0) &&
         (*(int *)(*(int *)((int)pvStack_1c + 0x1a4) + 0xc) != 0)) {
        uStack_1b0 = *(uint *)(*(int *)((int)pvStack_1c + 0x1a4) + 0x10);
        uStack_1ac = *(undefined4 *)(*(int *)((int)pvStack_1c + 0x1a4) + 8);
        uStack_1a8 = **(undefined4 **)((int)pvStack_1c + 0x1a4);
        FUN_00453400(auStack_1c8);
        puStack_1d4 = (undefined4 *)0x0;
        uStack_1d0 = 0;
        uStack_1cc = 0x80000000;
        FUN_010edf70(&uStack_1b0,auStack_1c8,(uint *)&puStack_1d4,1);
        piStack_1d8 = DAT_016e4178;
        puStack_1e8 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x50,0x24);
        *(undefined2 *)(puStack_1e8 + 1) = 0x50;
        puStack_1e4 = puStack_1e8;
        if (puStack_1e8 == (undefined4 *)0x0) {
          puStack_1ec = (undefined4 *)0x0;
        }
        else {
          puStack_1ec = FUN_010c1fe0(puStack_1e8,pfStack_1b8,iStack_1b4,uStack_1b0,&iStack_1dc,0);
        }
        puStack_1f0 = puStack_1ec;
        local_ec = puStack_1ec;
        local_e8[2] = 0;
        local_e8[3] = 0;
        local_e8[4] = 0;
        local_e8[5] = 0;
        uStack_40 = 6;
        FUN_00453250(&pvStack_240);
        fStack_60 = fStack_144 * fStack_140 * ghidra_p2f((void *)(piStack_13c));
        FUN_011252d0(*(undefined4 **)(*(int *)(iStack_24 + 0x1a4) + 0x10),
                     **(int **)(iStack_24 + 0x1a4),*(uint *)(*(int *)(iStack_24 + 0x1a4) + 8),
                     fStack_60,(float *)&pvStack_240);
        FUN_0044a8c0(auStack_a0,auStack_220);
        uStack_70 = uStack_230;
        uStack_6c = uStack_22c;
        uStack_68 = uStack_228;
        uStack_64 = uStack_224;
        fStack_60 = (float)uStack_23c;
        piStack_244 = DAT_016e4178;
        piStack_244 = (int *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
        *(undefined2 *)((int)piStack_244 + 4) = 0xd0;
        pvStack_240 = piStack_244;
        if (piStack_244 == (void *)0x0) {
          piStack_248 = (int *)0x0;
        }
        else {
          piStack_248 = FUN_010878b0(piStack_244,local_e8);
        }
        local_ec = piStack_248;
        if ((*(short *)(puStack_1e8 + 1) != 0) &&
           (*(short *)((int)puStack_1e8 + 6) = *(short *)((int)puStack_1e8 + 6) + -1,
           *(short *)((int)puStack_1e8 + 6) == 0)) {
          puStack_24c = puStack_1e8;
          puStack_250 = puStack_1e8;
          if (puStack_1e8 == (undefined4 *)0x0) {
            uStack_254 = 0;
          }
          else {
            uStack_254 = (**(code **)*puStack_1e8)((void *)(puStack_1e8), 1);
          }
        }
        if ((uStack_1cc & 0x80000000) == 0) {
          puStack_258 = (undefined4 *)(uStack_1cc & 0x3fffffff);
          pvStack_25c = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvStack_25c,puStack_1d4,(int)puStack_258 << 4,0x14);
        }
        FUN_00453460(auStack_1c8);
      }
      goto LAB_0045320b;
    }
  }
  puStack_258 = (undefined4 *)((int)local_14 + 0x48);
  uStack_264 = *puStack_258;
  uStack_260 = *(undefined4 *)((int)local_14 + 0x4c);
  pvStack_25c = *(LPVOID *)((int)local_14 + 0x50);
  fStack_27c = fStack_134 * 0.5;
  fStack_278 = fStack_130 * 0.5;
  fStack_274 = fStack_12c * 0.5;
  piStack_280 = DAT_016e4178;
  fStack_270 = fStack_274;
  fStack_26c = fStack_278;
  fStack_268 = fStack_27c;
  pvStack_290 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
  *(undefined2 *)((int)pvStack_290 + 4) = 0x20;
  pvStack_28c = pvStack_290;
  if (pvStack_290 == (void *)0x0) {
    puStack_2bc = (undefined4 *)0x0;
  }
  else {
    fStack_294 = fStack_284;
    piStack_298 = piStack_280;
    fStack_29c = fStack_27c;
    fStack_2b8 = fStack_284;
    piStack_2b4 = piStack_280;
    fStack_2b0 = fStack_27c;
    uStack_2ac = 0;
    puStack_2bc = FUN_010c05d0(pvStack_290,&fStack_2b8,DAT_015ba104);
  }
  puStack_2c0 = puStack_2bc;
  puStack_2bc[3] = 0x3c23d70a;
  pfVar3 = &fStack_2cc;
  this = FUN_0044ae00(pvStack_1c,auStack_2e4,0,'\0','\0');
  FUN_00409b90(this,pfVar3);
  pfStack_2f4 = FUN_0041db10(afStack_2f0,&fStack_2cc,&fStack_26c);
  fStack_300 = *pfStack_2f4;
  fStack_2fc = pfStack_2f4[1];
  fStack_2f8 = pfStack_2f4[2];
  piStack_304 = DAT_016e4178;
  pvStack_314 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
  *(undefined2 *)((int)pvStack_314 + 4) = 0x30;
  pvStack_310 = pvStack_314;
  if (pvStack_314 == (void *)0x0) {
    uStack_334 = 0;
  }
  else {
    uStack_318 = uStack_308;
    piStack_31c = piStack_304;
    fStack_320 = fStack_300;
    uStack_330 = uStack_308;
    piStack_32c = piStack_304;
    fStack_328 = fStack_300;
    uStack_324 = 0;
    uStack_334 = FUN_010bfeb0(pvStack_314,iStack_2c8,&uStack_330);
  }
  uStack_338 = uStack_334;
  local_ec = (int *)uStack_334;
  uStack_40 = 6;
  uStack_344 = 0;
  uStack_348 = 0;
  uStack_34c = 0;
  uStack_350 = 0;
  puStack_394 = &uStack_390;
  uStack_38c = 0;
  uStack_388 = 0;
  uStack_384 = 0;
  puStack_398 = &uStack_380;
  uStack_380 = 0;
  uStack_378 = 0;
  uStack_374 = 0;
  puStack_39c = &uStack_370;
  uStack_370 = 0;
  uStack_36c = 0;
  uStack_364 = 0;
  uStack_3a0 = 0x3f800000;
  uStack_390 = 0x3f800000;
  uStack_37c = 0x3f800000;
  uStack_368 = 0x3f800000;
  pfStack_3a4 = &fStack_360;
  fStack_3a8 = fStack_274;
  fStack_3ac = fStack_270;
  fStack_3b0 = fStack_26c;
  fStack_3c0 = fStack_274;
  fStack_3bc = fStack_270;
  fStack_3b8 = fStack_26c;
  uStack_3b4 = 0;
  pfStack_3c4 = &fStack_360;
  fStack_360 = fStack_274;
  fStack_35c = fStack_270;
  fStack_358 = fStack_26c;
  uStack_354 = 0;
  FUN_004a92c0((undefined4 *)(iStack_24 + 0x60),&uStack_390);
  uStack_50 = 0;
  fStack_60 = fStack_144 * fStack_140 * ghidra_p2f((void *)(piStack_13c));
  FUN_00453250(&fStack_420);
  pvStack_424 = pvStack_28c;
  uStack_428 = uStack_288;
  fStack_42c = fStack_284;
  pvStack_440 = pvStack_28c;
  uStack_43c = uStack_288;
  fStack_438 = fStack_284;
  uStack_434 = 0;
  computeBoxVolumeMassProperties((float *)&pvStack_440,fStack_60,&fStack_420);
  FUN_0044a8c0(auStack_a0,auStack_400);
  uStack_70 = uStack_410;
  uStack_6c = uStack_40c;
  uStack_68 = uStack_408;
  uStack_64 = uStack_404;
  fStack_60 = (float)uStack_41c;
  uStack_3f = 1;
  pvStack_440 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)pvStack_440 + 4) = 0xd0;
  if (pvStack_440 == (void *)0x0) {
    piStack_448 = (int *)0x0;
  }
  else {
    piStack_448 = FUN_010878b0(pvStack_440,local_e8);
  }
  local_ec = piStack_448;
  FUN_01087890(piStack_448,&uStack_388);
  if (((*(short *)(puStack_2c0 + 1) != 0) &&
      (*(short *)((int)puStack_2c0 + 6) = *(short *)((int)puStack_2c0 + 6) + -1,
      *(short *)((int)puStack_2c0 + 6) == 0)) && (puStack_2c0 != (undefined4 *)0x0)) {
    (**(code **)*puStack_2c0)((void *)(puStack_2c0), 1);
  }
LAB_0045320b: ;
  if (local_ec != (int *)0x0) {
    FUN_010825a0(local_ec,0,(int)pvStack_1c,0);
  }
  return local_ec;
}
#undef piStack_448
#undef pvStack_440
#undef uStack_43c
#undef fStack_438
#undef uStack_434
#undef fStack_42c
#undef uStack_428
#undef pvStack_424
#undef fStack_420
#undef uStack_41c
#undef uStack_410
#undef uStack_40c
#undef uStack_408
#undef uStack_404
#undef auStack_400
#undef pfStack_3c4
#undef fStack_3c0
#undef fStack_3bc
#undef fStack_3b8
#undef uStack_3b4
#undef fStack_3b0
#undef fStack_3ac
#undef fStack_3a8
#undef pfStack_3a4
#undef uStack_3a0
#undef puStack_39c
#undef puStack_398
#undef puStack_394
#undef uStack_390
#undef uStack_38c
#undef uStack_388
#undef uStack_384
#undef uStack_380
#undef uStack_37c
#undef uStack_378
#undef uStack_374
#undef uStack_370
#undef uStack_36c
#undef uStack_368
#undef uStack_364
#undef fStack_360
#undef fStack_35c
#undef fStack_358
#undef uStack_354
#undef uStack_350
#undef uStack_34c
#undef uStack_348
#undef uStack_344
#undef uStack_338
#undef uStack_334
#undef uStack_330
#undef piStack_32c
#undef fStack_328
#undef uStack_324
#undef fStack_320
#undef piStack_31c
#undef uStack_318
#undef pvStack_314
#undef pvStack_310
#undef uStack_308
#undef piStack_304
#undef fStack_300
#undef fStack_2fc
#undef fStack_2f8
#undef pfStack_2f4
#undef afStack_2f0
#undef auStack_2e4
#undef fStack_2cc
#undef iStack_2c8
#undef puStack_2c0
#undef puStack_2bc
#undef fStack_2b8
#undef piStack_2b4
#undef fStack_2b0
#undef uStack_2ac
#undef fStack_29c
#undef piStack_298
#undef fStack_294
#undef pvStack_290
#undef pvStack_28c
#undef uStack_288
#undef fStack_284
#undef piStack_280
#undef fStack_27c
#undef fStack_278
#undef fStack_274
#undef fStack_270
#undef fStack_26c
#undef fStack_268
#undef uStack_264
#undef uStack_260
#undef pvStack_25c
#undef puStack_258
#undef uStack_254
#undef puStack_250
#undef puStack_24c
#undef piStack_248
#undef piStack_244
#undef pvStack_240
#undef uStack_23c
#undef uStack_230
#undef uStack_22c
#undef uStack_228
#undef uStack_224
#undef auStack_220
#undef puStack_1f0
#undef puStack_1ec
#undef puStack_1e8
#undef puStack_1e4
#undef iStack_1dc
#undef piStack_1d8
#undef puStack_1d4
#undef uStack_1d0
#undef uStack_1cc
#undef auStack_1c8
#undef pfStack_1b8
#undef iStack_1b4
#undef uStack_1b0
#undef uStack_1ac
#undef uStack_1a8
#undef iStack_1a4
#undef uStack_198
#undef piStack_194
#undef iStack_18c
#undef uStack_188
#undef iStack_184
#undef puStack_180
#undef iStack_17c
#undef auStack_178
#undef fStack_144
#undef fStack_140
#undef piStack_13c
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef afStack_128
#undef local_11c
#undef afStack_110
#undef local_102
#undef local_101
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef auStack_a0
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef fStack_60
#undef uStack_50
#undef uStack_40
#undef uStack_3f
#undef iStack_24
#undef pvStack_1c
#undef local_14

// FUN_005c34e0 @ 0x005c34e0 (SporeApp(V2).c:219875) [ci_lift]
#undef _DAT_015150b0
#undef _DAT_015150b4
#undef _DAT_015150b8
#define _DAT_015150b0 (*(undefined4 *)GIMG(0x15150b0))
#define _DAT_015150b4 (*(undefined4 *)GIMG(0x15150b4))
#define _DAT_015150b8 (*(undefined4 *)GIMG(0x15150b8))
void FUN_005c34e0_ghidra(void *this, int *param_1)
{
  float *pfVar1;
  
  if (*param_1 != 0) {
    *(int *)((int)this + 200) = *param_1;
  }
  pfVar1 = (float *)(param_1 + 1);
  if ((((float)param_1[1] != _DAT_015150b0) || ((float)param_1[2] != _DAT_015150b4)) ||
     ((float)param_1[3] != _DAT_015150b8)) {
    *(float *)((int)this + 0xcc) = *pfVar1;
    *(int *)((int)this + 0xd0) = param_1[2];
    *(int *)((int)this + 0xd4) = param_1[3];
    if (*(void **)((int)this + 0x30) != (void *)0x0) {
      FUN_005a4e20(*(void **)((int)this + 0x30),pfVar1);
    }
  }
  if ((((float)param_1[4] != _DAT_015150b0) || ((float)param_1[5] != _DAT_015150b4)) ||
     ((float)param_1[6] != _DAT_015150b8)) {
    *(int *)((int)this + 0xd8) = param_1[4];
    *(int *)((int)this + 0xdc) = param_1[5];
    *(int *)((int)this + 0xe0) = param_1[6];
    if (*(void **)((int)this + 0x34) != (void *)0x0) {
      FUN_005a4e20(*(void **)((int)this + 0x34),pfVar1);
    }
  }
  FUN_005c31c0((int)this);
  return;
}
#undef _DAT_015150b0
#undef _DAT_015150b4
#undef _DAT_015150b8

// FUN_01127850 @ 0x01127850 (SporeApp(V2).c:2095676)
undefined4 * FUN_01127850(void *this, int param_1)
{
  hkUnaryAction_hkUnaryAction_4aecc0(this,param_1,0);
  *(undefined ***)this = &PTR_FUN_014a6244;
  *(undefined4 *)((int)this + 0x40) = 0x3f000000;
  *(undefined4 *)((int)this + 0x44) = 0x3e99999a;
  *(undefined4 *)((int)this + 0x48) = 0x437a0000;
  *(undefined4 *)((int)this + 0x4c) = 0x3f733333;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  return this;
}
