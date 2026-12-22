/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0072f9b0 @ 0x0072f9b0 (SporeApp(V2).c:483003) [code_label, frame, regvars, vcall_this]
void FUN_0072f9b0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x1a8);
  extern uint LAB_012112e6();
  int iVar1;
  bool bVar2;
  void *pvVar3;
  int *_Dst;
  uint *puVar4;
  undefined3 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
#define local_1a4 GHIDRA_FVAR(void *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined **, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4 *, 0x198)
#define local_194 GHIDRA_FVAR(void *, 0x194)
#define local_190 GHIDRA_FVAR(void *, 0x190)
#define local_18c GHIDRA_FVAR(uint *, 0x18c)
#define local_188 GHIDRA_FVAR(uint *, 0x188)
#define local_17c GHIDRA_FVAR(int *, 0x17c)
#define local_178 GHIDRA_FVAR(int *, 0x178)
#define local_174 GHIDRA_FVAR(int *, 0x174)
#define local_168 GHIDRA_FVAR(int, 0x168)
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FARR(int, [3], 0xb0)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_012112e6;
  pvStack_1c = ExceptionList;
  local_194 = (void *)param_1[6];
  ExceptionList = &pvStack_1c;
  local_19c = FUN_011e23a0((int)local_194);
  piVar9 = (int *)0x0;
  local_17c = (int *)0x0;
  local_178 = (int *)0x0;
  local_174 = (int *)0x0;
  local_190 = (void *)0x0;
  local_18c = (uint *)0x0;
  local_188 = (uint *)0x0;
  ppuVar12 = (undefined **)0x0;
  GHIDRA_PART(uint3, local_14, 1) = 0;
  uVar5 = GHIDRA_PART(uint3, local_14, 1);
  GHIDRA_PART(uchar, local_14, 0) = 1;
  GHIDRA_PART(uint3, local_14, 1) = 0;
  bVar2 = false;
  if (0 < local_19c) {
    do {
      local_168 = 0;
      local_164 = (int *)0x0;
      local_15c = 0;
      local_158 = 0;
      local_154 = 0;
      local_160 = 0;
      _eh_vector_constructor_iterator_(&local_150,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_150 = 0;
      local_14c = (int *)&DAT_00000001;
      local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),2);
      FUN_011e28e0(local_194,ppuVar12,&local_168);
      puVar4 = local_18c;
      if (local_168 == 0x2001a) {
        local_1a0 = (undefined **)*local_164;
        local_1a4 = (void *)local_164[2];
        if ((local_1a0 != (undefined **)0x0) && (local_1a4 != (void *)0x0)) {
          if (piVar9 < local_174) {
            local_178 = piVar9 + 1;
            if (piVar9 != (int *)0x0) {
              *piVar9 = (int)local_1a0;
            }
          }
          else {
            FUN_006ec4a0(&local_17c,piVar9,&local_1a0);
          }
          piVar9 = local_178;
          if (local_18c < local_188) {
            puVar4 = local_18c + 1;
            if (local_18c != (uint *)0x0) {
              *local_18c = (uint)local_1a4;
            }
          }
          else {
            FUN_006ec4a0(&local_190,local_18c,&local_1a4);
            puVar4 = local_18c;
          }
        }
      }
      else if (local_168 == 0x200af) {
        FUN_0072e010(param_1,param_2);
        bVar2 = true;
        puVar4 = local_18c;
      }
      local_18c = puVar4;
      GHIDRA_PART(uchar, local_14, 0) = 1;
      _eh_vector_destructor_iterator_(&local_150,8,4,sys_gui);
      _Dst = local_17c;
      ppuVar12 = (undefined **)((int)ppuVar12 + 1);
    } while ((int)ppuVar12 < local_19c);
    uVar5 = GHIDRA_PART(uint3, local_14, 1);
    if ((!bVar2) && (local_17c != piVar9)) {
      FUN_0072f8d0((int *)&local_17c,(int *)&local_190,param_2,param_1);
      memcpy(_Dst,piVar9,0);
      puVar4 = local_18c;
      pvVar3 = local_190;
      local_178 = piVar9 + -((int)piVar9 - (int)_Dst >> 2);
      memcpy(local_190,local_18c,0);
      local_18c = puVar4 + -((int)puVar4 - (int)pvVar3 >> 2);
      uVar5 = GHIDRA_PART(uint3, local_14, 1);
    }
  }
  GHIDRA_PART(uint3, local_14, 1) = uVar5;
  local_1a0 = (undefined **)0x0;
  if (0 < local_19c) {
    do {
      ppuVar12 = local_1a0;
      local_128 = 0;
      local_124 = 0;
      local_11c = 0;
      local_118 = 0;
      local_114 = 0;
      local_120 = 0;
      _eh_vector_constructor_iterator_(&local_110,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_110 = 0;
      local_10c = 1;
      GHIDRA_PART(uchar, local_14, 0) = 3;
      FUN_011e28e0(local_194,ppuVar12,&local_128);
      if ((local_128 == 0x7000c) && (piVar9 = *(int **)(local_124 + 0x10), *param_2 != param_2[1]))
      {
        local_1a4 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
        GHIDRA_PART(uchar, local_14, 0) = 4;
        if (local_1a4 == (void *)0x0) {
          local_198 = (undefined4 *)0x0;
        }
        else {
          local_198 = FUN_0072ac60(local_1a4,piVar9[1]);
        }
        iVar10 = 0;
        GHIDRA_PART(uchar, local_14, 0) = 3;
        if (0 < piVar9[1]) {
          puVar11 = (undefined4 *)local_198[3];
          iVar8 = 0;
          puVar7 = puVar11 + 6;
          do {
            iVar1 = *piVar9;
            puVar6 = (undefined4 *)(iVar1 + 0x30 + iVar8);
            local_50 = *puVar6;
            uStack_4c = puVar6[1];
            uStack_48 = puVar6[2];
            uStack_44 = puVar6[3];
            puVar6 = (undefined4 *)(iVar1 + 0x20 + iVar8);
            local_70 = *puVar6;
            uStack_6c = puVar6[1];
            uStack_68 = puVar6[2];
            uStack_64 = puVar6[3];
            puVar6 = (undefined4 *)(iVar1 + 0x10 + iVar8);
            local_90 = *puVar6;
            uStack_8c = puVar6[1];
            uStack_88 = puVar6[2];
            uStack_84 = puVar6[3];
            puVar6 = (undefined4 *)(iVar1 + iVar8);
            local_30 = *puVar6;
            uStack_2c = puVar6[1];
            uStack_28 = puVar6[2];
            uStack_24 = puVar6[3];
            *puVar11 = local_30;
            puVar7[-5] = local_90;
            puVar7[-4] = local_70;
            puVar7[-3] = local_50;
            local_40 = puVar6[0xc];
            uStack_3c = puVar6[0xd];
            uStack_38 = puVar6[0xe];
            uStack_34 = puVar6[0xf];
            local_c0 = puVar6[8];
            uStack_bc = puVar6[9];
            uStack_b8 = puVar6[10];
            uStack_b4 = puVar6[0xb];
            local_80 = puVar6[4];
            uStack_7c = puVar6[5];
            uStack_78 = puVar6[6];
            uStack_74 = puVar6[7];
            local_f0 = *puVar6;
            uStack_ec = puVar6[1];
            uStack_e8 = puVar6[2];
            uStack_e4 = puVar6[3];
            puVar7[-2] = uStack_ec;
            puVar7[-1] = uStack_7c;
            *puVar7 = uStack_bc;
            puVar7[1] = uStack_3c;
            local_d0 = puVar6[0xc];
            uStack_cc = puVar6[0xd];
            uStack_c8 = puVar6[0xe];
            uStack_c4 = puVar6[0xf];
            local_e0 = puVar6[8];
            uStack_dc = puVar6[9];
            uStack_d8 = puVar6[10];
            uStack_d4 = puVar6[0xb];
            local_60 = puVar6[4];
            uStack_5c = puVar6[5];
            uStack_58 = puVar6[6];
            uStack_54 = puVar6[7];
            local_a0 = *puVar6;
            uStack_9c = puVar6[1];
            uStack_98 = puVar6[2];
            uStack_94 = puVar6[3];
            puVar7[2] = uStack_98;
            puVar7[3] = uStack_58;
            puVar7[4] = uStack_d8;
            puVar7[5] = uStack_c8;
            iVar10 = iVar10 + 1;
            iVar8 = iVar8 + 0x40;
            puVar11 = puVar11 + 0xc;
            puVar7 = puVar7 + 0xc;
          } while (iVar10 < piVar9[1]);
        }
        local_1a4 = (void *)0x0;
        if (param_2[1] - *param_2 >> 2 != 0) {
          do {
            piVar9 = FUN_0072a130(local_198,local_b0);
            iVar10 = *piVar9;
            iVar8 = piVar9[1];
            local_150 = piVar9[2];
            local_164 = (int *)0x0;
            piVar9 = (int *)piVar9[3];
            GHIDRA_PART(uchar, local_14, 0) = 5;
            local_168 = 0x12;
            local_160 = 0xe;
            local_15c = 5;
            local_158 = iVar10;
            local_154 = iVar8;
            local_14c = piVar9;
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            iVar1 = *(int *)(*param_2 + (int)local_1a4 * 4);
            puVar11 = *(undefined4 **)(iVar1 + 0xc);
            GHIDRA_PART(uchar, local_14, 0) = 6;
            if (puVar11 < *(undefined4 **)(iVar1 + 0x10)) {
              *(undefined4 **)(iVar1 + 0xc) = puVar11 + 8;
              GHIDRA_PART(uchar, local_14, 0) = 7;
              local_130 = puVar11;
              local_12c = puVar11;
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = 0x12;
                puVar11[1] = 0;
                puVar11[2] = 0xe;
                puVar11[3] = 5;
                puVar11[4] = iVar10;
                puVar11[5] = iVar8;
                *(undefined2 *)(puVar11 + 6) = (undefined2)local_150;
                *(undefined2 *)((int)puVar11 + 0x1a) = GHIDRA_PART(ushort, local_150, 2);
                puVar11[7] = piVar9;
                if (piVar9 != (int *)0x0) {
                  (**(code **)*piVar9)((void *)(piVar9));
                }
              }
            }
            else {
              FUN_00424cf0((void *)(iVar1 + 8),puVar11,&local_168);
              piVar9 = local_14c;
            }
            GHIDRA_PART(uchar, local_14, 0) = 5;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 4))((void *)(piVar9));
            }
            GHIDRA_PART(uchar, local_14, 0) = 3;
            if (piStack_a4 != (int *)0x0) {
              (**(code **)(*piStack_a4 + 4))((void *)(piStack_a4));
            }
            local_1a4 = (void *)((int)local_1a4 + 1);
          } while (local_1a4 < (void *)(param_2[1] - *param_2 >> 2));
        }
      }
      GHIDRA_PART(uchar, local_14, 0) = 1;
      _eh_vector_destructor_iterator_(&local_110,8,4,sys_gui);
      local_1a0 = (undefined **)((int)local_1a0 + 1);
    } while ((int)local_1a0 < local_19c);
  }
  if ((local_190 != (void *)0x0) && (*(int *)((int)local_190 + -4) != 0)) {
    FUN_00f47380((int)local_190);
  }
  if ((local_17c != (int *)0x0) && (local_17c[-1] != 0)) {
    FUN_00f47380((int)local_17c);
  }
  ExceptionList = pvStack_1c;
  return;
}
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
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
#undef local_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef local_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef local_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef local_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef local_b0
#undef piStack_a4
#undef local_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef local_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef local_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef pvStack_1c
#undef puStack_18
#undef local_14

// FUN_007585c0 @ 0x007585c0 (SporeApp(V2).c:511248) [code_label, regvars]
undefined4 * FUN_007585c0(int *param_1)
{
  extern uint LAB_01212aea();
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_007583e0(this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00759280 @ 0x00759280 (SporeApp(V2).c:511900) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
int FUN_00759280_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_012128a3();
  undefined4 stack0xffffff20;
  int *piVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
#define local_d8 GHIDRA_FARR(int, [4], 0xd8)
#define uStack_c8 GHIDRA_FVAR(undefined2, 0xc8)
#define uStack_c6 GHIDRA_FVAR(undefined2, 0xc6)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define auStack_b4 GHIDRA_FARR(undefined1, [36], 0xb4)
#define auStack_90 GHIDRA_FARR(undefined1, [124], 0x90)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_8 = &LAB_012128a3;
  pvStack_c = ExceptionList;
  local_d8[0] = 0;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_4 = (undefined4 *)0x0;
  ExceptionList = &pvStack_c;
  FUN_0072fff0(param_1);
  local_c4 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (local_c4 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007004d0(local_c4);
  }
  local_4 = (undefined4 *)((uint)GHIDRA_PART(uint3, local_4, 1) << 8);
  piVar3 = FUN_007585c0(local_d8);
  piVar1 = *(int **)(iVar2 + 0x138);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(iVar2 + 0x138) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(iVar2 + 0x138) + 0x14))((void *)(*(int *)(iVar2 + 0x138)), iVar2 + 0x11c,iVar2 + 0x134);
  local_c4 = (undefined4 *)DAT_0162f028;
  uStack_c0 = DAT_0162f02c;
  uStack_c8 = 0;
  uStack_bc = DAT_0162f030;
  uStack_c6 = 0;
  uStack_b8 = 0x3f800000;
  FUN_0041cb40(auStack_b4,&DAT_0162f16c);
  puVar4 = FUN_00757e20(auStack_90,&uStack_c8,local_4,0);
  GHIDRA_PART(uchar, pvStack_c, 0) = 2;
  FUN_0041f650((void *)(iVar2 + 0x108),puVar4);
  pvStack_c = (void *)((uint)GHIDRA_PART(uint3, pvStack_c, 1) << 8);
  FUN_0041f2d0((int)auStack_90);
  pvStack_c = (void *)0xffffffff;
  FUN_0041eb80((int *)&stack0xffffff20);
  ExceptionList = pvStack_14;
  return iVar2;
}
#undef local_d8
#undef uStack_c8
#undef uStack_c6
#undef local_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef auStack_b4
#undef auStack_90
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00759ec0 @ 0x00759ec0 (SporeApp(V2).c:512483) [frame]
#undef DAT_016f65a0
#undef DAT_016f9110
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_00759ec0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = 0;
  local_4 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (0 < local_4) {
    do {
      local_8 = *(void **)(*(int *)this + iVar5 * 4);
      local_c = *(int *)(*(int *)((int)this + 0x28) + iVar5 * 4);
      iVar1 = *(int *)(*(int *)((int)this + 0x3c) + iVar5 * 4);
      iVar4 = *(int *)(*(int *)((int)this + 0x14) + iVar5 * 4);
      local_14 = 0;
      local_10 = iVar1;
      if (param_1 != (int *)0x0) {
        piVar2 = (int *)param_1[1];
        piVar3 = (int *)FUN_00b41ea0(*param_1,(int)piVar2,&local_10);
        if (((piVar3 == piVar2) || (iVar1 < *piVar3)) || (piVar3 == piVar3 + 2)) {
          piVar3 = piVar2;
        }
        if (piVar3 != piVar2) {
          local_14 = piVar3[1];
        }
      }
      FUN_00777bf0();
      if (iVar4 != 0) {
        FUN_00777b50(*(int *)(iVar4 + 4));
        FUN_011ee580(*(void **)(iVar4 + 4));
      }
      if (local_14 != 0) {
        FUN_007789d0(local_14);
      }
      if (param_2 != 0) {
        FUN_007789d0(param_2);
      }
      iVar1 = local_c;
      if (local_c != 0) {
        if ((DAT_016f65a0 == 0) || (iVar4 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,local_c), iVar4 == 0)) {
          DAT_016f9110 = DAT_016f9110 | 0x100000;
        }
        DAT_016f65a0 = iVar1;
        rw_graphics_VertexDescriptor_D3D9Set(iVar1);
      }
      if (local_8 != (void *)0x0) {
        FUN_011f9710(local_8);
      }
      FUN_00777c10();
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_4);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f65a0
#undef DAT_016f9110
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_0075a140 @ 0x0075a140 (SporeApp(V2).c:512622) [frame]
void FUN_0075a140(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  void *pvVar2;
  void *this_00;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar4 = *(int **)this;
  local_4 = this;
  if (piVar4 != *(int **)((int)this + 4)) {
    FUN_00762d70((int)*(int **)((int)this + 4) - (int)piVar4 >> 2,piVar4);
    FUN_00758ee0(this,0);
    FUN_00758ee0((void *)((int)this + 0x28),0);
    FUN_00758ee0((void *)((int)this + 0x14),0);
    FUN_004cd3c0((void *)((int)this + 0x3c),0);
  }
  FUN_0072b630(param_1,(int *)0x0,this,(void *)((int)this + 0x14),(void *)0x0,(void *)0x0,
               (void *)0x0,(void *)0x0,-1);
  iVar5 = *(int *)((int)this + 4) - *(int *)this >> 2;
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x14) + iVar6 * 4);
      pvVar2 = (void *)**(undefined4 **)(*(int *)(*(int *)this + iVar6 * 4) + 0x24);
      param_1 = -1;
      local_4 = pvVar2;
      if ((((iVar1 != 0) && (this_00 = *(void **)(iVar1 + 4), this_00 != (void *)0x0)) &&
          ((*(byte *)((int)this_00 + 8) & 8) != 0)) &&
         (piVar4 = (int *)D3D9GetShaderData(this_00,0x20f), piVar4 != (int *)0x0)) {
        param_1 = *piVar4;
      }
      puVar3 = *(undefined4 **)((int)this + 0x2c);
      if (puVar3 < *(undefined4 **)((int)this + 0x30)) {
        *(undefined4 **)((int)this + 0x2c) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = pvVar2;
        }
      }
      else {
        FUN_006ec4a0((void *)((int)this + 0x28),puVar3,&local_4);
      }
      piVar4 = *(int **)((int)this + 0x40);
      if (piVar4 < *(int **)((int)this + 0x44)) {
        *(int **)((int)this + 0x40) = piVar4 + 1;
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x3c),piVar4,&param_1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}
#undef local_4

// FUN_0075a260 @ 0x0075a260 (SporeApp(V2).c:512686)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0075a260(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  bVar2 = FUN_006a25a0(DAT_015fd918,0x26edb8f);
  if (bVar2) {
    FUN_00777bf0();
    iVar1 = *(int *)(param_2 + 0x44);
    iVar8 = 0;
    iVar4 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
    if (0 < iVar4) {
      param_2 = 0;
      iVar9 = 0;
      do {
        this_00 = (void *)FindMorphMaterial(*(int *)(*(int *)((int)this + 0xc) + iVar9 * 4));
        puVar5 = (uint *)0x0;
        if ((this_00 != (void *)0x0) && ((*(byte *)((int)this_00 + 8) & 8) != 0)) {
          puVar5 = (uint *)D3D9GetShaderData(this_00,0x200);
        }
        cVar3 = UpdateMorphVector(puVar5,(int *)(*(int *)((int)this + 0x34) + iVar8),
                             *(int *)(*(int *)((int)this + 0xc) + iVar9 * 4),
                             *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4));
        if (cVar3 == '\0') {
          iVar10 = *(int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
          piVar6 = (int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
          if (iVar10 < 10) {
            *piVar6 = *piVar6 + 1;
            goto LAB_0075a3a7;
          }
          if (iVar10 == 10) {
            FUN_0075a140((void *)(*(int *)((int)this + 0x48) + param_2),
                         *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4));
            piVar6 = (int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
            *piVar6 = *piVar6 + 1;
          }
          if (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x48)) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(param_1 + 0x58);
          }
          FUN_00759ec0((void *)(*(int *)((int)this + 0x48) + param_2),piVar6,iVar1);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)((int)this + 0x48) + param_2);
          piVar6 = (int *)*puVar7;
          if (piVar6 != (int *)puVar7[1]) {
            FUN_00762d70((int)puVar7[1] - (int)piVar6 >> 2,piVar6);
            FUN_00758ee0(puVar7,0);
            FUN_00758ee0(puVar7 + 10,0);
            FUN_00758ee0(puVar7 + 5,0);
            FUN_004cd3c0(puVar7 + 0xf,0);
          }
          *(undefined4 *)(*(int *)((int)this + 0x5c) + iVar9 * 4) = 0;
LAB_0075a3a7: ;
          if ((*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) & 0xfffffffcU) == 0) {
            puVar7 = (undefined4 *)0x0;
            iVar10 = *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4);
          }
          else {
            puVar7 = (undefined4 *)(param_1 + 0x58);
            iVar10 = *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4);
          }
          FUN_0072ace0(iVar10,param_3,iVar1,puVar7,0,(void *)0x0);
        }
        param_2 = param_2 + 0x50;
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar9 < iVar4);
    }
    FUN_00777c10();
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
