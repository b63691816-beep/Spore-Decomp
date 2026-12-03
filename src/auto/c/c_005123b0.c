/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005123b0 @ 0x005123b0 (SporeApp(V2).c:126180)
void FUN_005123b0(undefined4 *param_1)
{
  FUN_00514110(param_1,(void *)*param_1,(void *)param_1[1]);
  FUN_00514210(param_1 + 5,(void *)param_1[5],(void *)param_1[6]);
  FUN_00513f20((int)(param_1 + 10));
  return;
}

// FUN_00512840 @ 0x00512840 (SporeApp(V2).c:126327) [frame]
#undef _DAT_015dd784
#undef _DAT_015dd788
#define _DAT_015dd784 (*(undefined4 *)GIMG(0x15dd784))
#define _DAT_015dd788 (*(undefined4 *)GIMG(0x15dd788))
void FUN_00512840(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x118);
  undefined4 uVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
#define local_118 GHIDRA_FARR(float, [2], 0x118)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FARR(float, [2], 0x108)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FARR(float, [2], 0xf8)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FARR(float, [2], 0xe8)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FARR(int, [3], 0xd8)
#define local_c9 GHIDRA_FVAR(char, 0xc9)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FVAR(char, 0xc0)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(char, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(char, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  eastl_vector_push_back((void *)((int)this + 0x14));
  iVar4 = *(int *)((int)this + 0x18);
  local_38 = (int *)(iVar4 + -0x18);
  *local_38 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
  *(undefined4 *)(iVar4 + -0x14) = 0;
  *(char *)(iVar4 + -0x10) = (char)param_2[0x11];
  *(undefined1 *)(iVar4 + -0xf) = *(undefined1 *)((int)param_2 + 0x45);
  *(undefined1 *)(iVar4 + -0xe) = *(undefined1 *)((int)param_2 + 0x46);
  *(undefined1 *)(iVar4 + -0xd) = *(undefined1 *)((int)param_2 + 0x47);
  for (local_48 = 0; local_48 < 3; local_48 = local_48 + 1) {
    *(int *)(iVar4 + -0xc + local_48 * 4) = param_2[local_48 + 0xc];
  }
  MeshView_MeshView(&local_24,param_1);
  local_3c = (uint)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2) / 3;
  FUN_00514750(&DAT_015dd75c,DAT_015dd75c,DAT_015dd760);
  local_c9 = '\0';
  FUN_00514030(&DAT_015dd75c,local_3c,&local_c9);
  FUN_0050f740(&DAT_015dd770,DAT_015dd770,DAT_015dd774);
  local_d8[0] = *param_2 * 3;
  local_d8[1] = 0xffffffff;
  local_d8[2] = 0xffffffff;
  FUN_004e19a0(&DAT_015dd770,local_d8);
  *(undefined1 *)((int)DAT_015dd75c + *param_2) = 1;
  local_5 = '\x01';
  local_40 = *(int *)this;
  while (bVar2 = FUN_00526430((int *)&DAT_015dd770), !bVar2) {
    local_88 = DAT_015dd774[-3];
    local_84 = DAT_015dd774[-2];
    local_80 = DAT_015dd774[-1];
    DAT_015dd774 = DAT_015dd774 + -3;
    local_64 = (int)(char)(&DAT_013f18d0)[local_88 % 3] + local_88;
    local_60 = (int)(char)(&DAT_013f18d8)[local_88 % 3] + local_88;
    local_68 = local_88;
    if (local_84 == -1) {
      pfVar3 = (float *)(*(int *)(local_14 + local_88 * 4) * 0xc + local_20);
      local_a0 = (float)param_2[1] * *pfVar3 + (float)param_2[2] * pfVar3[1] +
                 (float)param_2[3] * pfVar3[2];
      pfVar3 = (float *)(*(int *)(local_14 + local_64 * 4) * 0xc + local_20);
      local_a4 = (float)param_2[1] * *pfVar3 + (float)param_2[2] * pfVar3[1] +
                 (float)param_2[3] * pfVar3[2];
      pfVar3 = (float *)(*(int *)(local_14 + local_60 * 4) * 0xc + local_20);
      local_9c = (float)param_2[1] * *pfVar3 + (float)param_2[2] * pfVar3[1] +
                 (float)param_2[3] * pfVar3[2];
      fVar8 = FUN_00513930(local_a0);
      local_78 = (float)(((float10)_DAT_015dd788 - fVar8) * (float10)_DAT_015dd784);
      fVar8 = FUN_00513930(local_a4);
      local_74 = (float)(((float10)_DAT_015dd788 - fVar8) * (float10)_DAT_015dd784);
      fVar8 = FUN_00513930(local_9c);
      local_7c = (float)(((float10)_DAT_015dd788 - fVar8) * (float10)_DAT_015dd784);
      pfVar3 = (float *)(*(int *)(local_18 + local_68 * 4) * 0xc + local_24);
      local_34 = *pfVar3;
      local_30 = pfVar3[1];
      local_2c = pfVar3[2];
      local_ec = (float)param_2[7] * local_34 + (float)param_2[8] * local_30 +
                 (float)param_2[9] * local_2c;
      local_f0 = (float)param_2[4] * local_34 + (float)param_2[5] * local_30 +
                 (float)param_2[6] * local_2c;
      pfVar3 = AddVec2(local_f8,(float *)(param_2 + 10),&local_f0);
      local_5c = *pfVar3;
      local_58 = pfVar3[1];
      pfVar3 = (float *)(*(int *)(local_18 + local_64 * 4) * 0xc + local_24);
      local_34 = *pfVar3;
      local_30 = pfVar3[1];
      local_2c = pfVar3[2];
      local_fc = (float)param_2[7] * local_34 + (float)param_2[8] * local_30 +
                 (float)param_2[9] * local_2c;
      local_100 = (float)param_2[4] * local_34 + (float)param_2[5] * local_30 +
                  (float)param_2[6] * local_2c;
      pfVar3 = AddVec2(local_108,(float *)(param_2 + 10),&local_100);
      local_70 = *pfVar3;
      local_6c = pfVar3[1];
      pfVar3 = (float *)(*(int *)(local_18 + local_60 * 4) * 0xc + local_24);
      local_34 = *pfVar3;
      local_30 = pfVar3[1];
      local_2c = pfVar3[2];
      local_10c = (float)param_2[7] * local_34 + (float)param_2[8] * local_30 +
                  (float)param_2[9] * local_2c;
      local_110 = (float)param_2[4] * local_34 + (float)param_2[5] * local_30 +
                  (float)param_2[6] * local_2c;
      pfVar3 = AddVec2(local_118,(float *)(param_2 + 10),&local_110);
      local_94 = *pfVar3;
      local_90 = pfVar3[1];
    }
    else {
      pfVar3 = (float *)(*(int *)(local_14 + local_88 * 4) * 0xc + local_20);
      local_98 = (float)param_2[1] * *pfVar3 + (float)param_2[2] * pfVar3[1] +
                 (float)param_2[3] * pfVar3[2];
      fVar8 = FUN_00513930(local_98);
      local_78 = (float)(((float10)_DAT_015dd788 - fVar8) * (float10)_DAT_015dd784);
      pfVar3 = (float *)(*(int *)(local_18 + local_68 * 4) * 0xc + local_24);
      local_34 = *pfVar3;
      local_30 = pfVar3[1];
      local_2c = pfVar3[2];
      local_dc = (float)param_2[7] * local_34 + (float)param_2[8] * local_30 +
                 (float)param_2[9] * local_2c;
      local_e0 = (float)param_2[4] * local_34 + (float)param_2[5] * local_30 +
                 (float)param_2[6] * local_2c;
      pfVar3 = AddVec2(local_e8,(float *)(param_2 + 10),&local_e0);
      local_5c = *pfVar3;
      local_58 = pfVar3[1];
      local_70 = *(float *)(local_40 + 0x10 + local_84 * 0x1c);
      local_6c = *(float *)(local_40 + 0x14 + local_84 * 0x1c);
      local_74 = *(float *)(local_40 + 0x18 + local_84 * 0x1c);
      local_94 = *(float *)(local_40 + 0x10 + local_80 * 0x1c);
      local_90 = *(float *)(local_40 + 0x14 + local_80 * 0x1c);
      local_7c = *(float *)(local_40 + 0x18 + local_80 * 0x1c);
    }
    if (((((0.0 < local_5c) || (0.0 < local_70)) || (0.0 < local_94)) &&
        (((local_5c < 1.0 || (local_70 < 1.0)) || (local_94 < 1.0)))) &&
       ((((0.0 < local_58 || (0.0 < local_6c)) || (0.0 < local_90)) &&
        (((((local_58 < 1.0 || (local_6c < 1.0)) || (local_90 < 1.0)) &&
          ((bVar2 = EdgeTest(&local_5c,&local_70), bVar2 &&
           (bVar2 = EdgeTest(&local_5c,&local_70), bVar2)))) &&
         (bVar2 = EdgeTest(&local_94,&local_5c), bVar2)))))) {
      local_54 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
      FUN_00513ca0(this,local_54 + 3);
      local_40 = *(int *)this;
      local_8c = (undefined4 *)(local_54 * 0x1c + local_40);
      iVar4 = *(int *)(local_10 + local_68 * 4);
      uVar1 = *(undefined4 *)(local_1c + 4 + iVar4 * 8);
      *local_8c = *(undefined4 *)(local_1c + iVar4 * 8);
      local_8c[1] = uVar1;
      local_8c[2] = param_2[0xf];
      local_8c[3] = param_2[0x10];
      local_8c[4] = local_5c;
      local_8c[5] = local_58;
      local_8c[6] = local_78;
      if (local_84 == -1) {
        local_50 = local_54 + 1;
        local_4c = local_54 + 2;
        iVar4 = *(int *)(local_10 + local_64 * 4);
        uVar1 = *(undefined4 *)(local_1c + 4 + iVar4 * 8);
        local_8c[7] = *(undefined4 *)(local_1c + iVar4 * 8);
        local_8c[8] = uVar1;
        local_8c[9] = param_2[0xf];
        local_8c[10] = param_2[0x10];
        local_8c[0xb] = local_70;
        local_8c[0xc] = local_6c;
        local_8c[0xd] = local_74;
        iVar4 = *(int *)(local_10 + local_60 * 4);
        uVar1 = *(undefined4 *)(local_1c + 4 + iVar4 * 8);
        local_8c[0xe] = *(undefined4 *)(local_1c + iVar4 * 8);
        local_8c[0xf] = uVar1;
        local_8c[0x10] = param_2[0xf];
        local_8c[0x11] = param_2[0x10];
        local_8c[0x12] = local_94;
        local_8c[0x13] = local_90;
        local_8c[0x14] = local_7c;
      }
      else {
        local_50 = local_84;
        local_4c = local_80;
        puVar6 = (undefined4 *)(local_84 * 0x1c + local_40);
        puVar7 = local_8c + 7;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar6 = (undefined4 *)(local_80 * 0x1c + local_40);
        puVar7 = local_8c + 0xe;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      if ((0.0 < local_78) || (0.0 < local_74)) {
        MeshView_GetOppositePrev(&local_24,(int *)&local_ac,local_68);
        local_b0 = local_ac / 3;
        if (*(char *)((int)DAT_015dd75c + local_b0) == '\0') {
          *(undefined1 *)((int)DAT_015dd75c + local_b0) = 1;
          eastl_vector_push_back_5140a0(&DAT_015dd770);
          puVar6 = DAT_015dd774;
          if (local_a8 == '\0') {
            DAT_015dd774[-3] = local_ac;
            puVar6[-2] = 0xffffffff;
            puVar6[-1] = 0xffffffff;
          }
          else {
            DAT_015dd774[-3] = local_ac;
            puVar6[-2] = local_50;
            puVar6[-1] = local_54;
          }
        }
      }
      if ((0.0 < local_7c) || (0.0 < local_78)) {
        MeshView_GetOppositePrev(&local_24,(int *)&local_b8,local_60);
        local_bc = local_b8 / 3;
        if (*(char *)((int)DAT_015dd75c + local_bc) == '\0') {
          *(undefined1 *)((int)DAT_015dd75c + local_bc) = 1;
          eastl_vector_push_back_5140a0(&DAT_015dd770);
          puVar6 = DAT_015dd774;
          if (local_b4 == '\0') {
            DAT_015dd774[-3] = local_b8;
            puVar6[-2] = 0xffffffff;
            puVar6[-1] = 0xffffffff;
          }
          else {
            DAT_015dd774[-3] = local_b8;
            puVar6[-2] = local_54;
            puVar6[-1] = local_4c;
          }
        }
      }
      if ((local_5 != '\0') && ((0.0 < local_74 || (0.0 < local_7c)))) {
        MeshView_GetOppositePrev(&local_24,(int *)&local_c4,local_64);
        local_c8 = local_c4 / 3;
        if (*(char *)((int)DAT_015dd75c + local_c8) == '\0') {
          *(undefined1 *)((int)DAT_015dd75c + local_c8) = 1;
          eastl_vector_push_back_5140a0(&DAT_015dd770);
          puVar6 = DAT_015dd774;
          if (local_c0 == '\0') {
            DAT_015dd774[-3] = local_c4;
            puVar6[-2] = 0xffffffff;
            puVar6[-1] = 0xffffffff;
          }
          else {
            DAT_015dd774[-3] = local_c4;
            puVar6[-2] = local_4c;
            puVar6[-1] = local_50;
          }
        }
      }
      local_5 = '\0';
    }
  }
  local_44 = 36000;
  for (local_28 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c -
                  *(int *)(*(int *)((int)this + 0x18) + -0x18); 36000 < local_28;
      local_28 = local_28 - 36000) {
    *(undefined4 *)(*(int *)((int)this + 0x18) + -0x14) = 36000;
    eastl_vector_push_back_513d90((void *)((int)this + 0x14),(undefined4 *)(*(int *)((int)this + 0x18) + -0x18));
    piVar5 = (int *)(*(int *)((int)this + 0x18) + -0x18);
    *piVar5 = *piVar5 + 36000;
  }
  if (local_28 == 0) {
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -0x18;
  }
  else {
    *(uint *)(*(int *)((int)this + 0x18) + -0x14) = local_28;
  }
  return;
}
#undef local_118
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_c9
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
#undef local_5
#undef _DAT_015dd784
#undef _DAT_015dd788

// FUN_00513930 @ 0x00513930 (SporeApp(V2).c:126650) [ci_lift]
#undef _DAT_015dd4bc
#define _DAT_015dd4bc (*(undefined4 *)GIMG(0x15dd4bc))
float10 FUN_00513930_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  if (param_1 < 1.0) {
    if (-1.0 < param_1) {
      if (param_1 < 0.0) {
        fVar1 = (float10)ghidra_CIsqrt();
        fVar1 = (float10)_DAT_015dd4bc -
                ((float10)DAT_015dd6e0 -
                ((float10)-0.21330099 -
                ((float10)0.07798048 - (float10)param_1 * (float10)-0.02164095) * (float10)param_1)
                * (float10)param_1) * (float10)(float)fVar1;
      }
      else {
        fVar1 = (float10)ghidra_CIsqrt();
        fVar1 = ((((float10)param_1 * (float10)-0.02164095 + (float10)0.07798048) * (float10)param_1
                 + (float10)-0.21330099) * (float10)param_1 + (float10)DAT_015dd6e0) *
                (float10)(float)fVar1;
      }
    }
    else {
      fVar1 = (float10)_DAT_015dd4bc;
    }
  }
  else {
    fVar1 = (float10)0;
  }
  return fVar1;
}
#undef _DAT_015dd4bc

// MeshView_MeshView @ 0x005139f0 (SporeApp(V2).c:126684)
undefined4 * MeshView_MeshView(void *this, int param_1)
{
  *(undefined4 *)this = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x94);
  return this;
}

// MeshView_GetOppositePrev @ 0x00513a90 (SporeApp(V2).c:126699)
int * MeshView_GetOppositePrev(void *this, int *param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_2c;
  
  iVar1 = *(int *)((int)this + 0x14);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)(*(int *)((int)this + 0x18) + param_2 * 4);
  if ((((*(int *)(iVar1 + ((int)(char)(&DAT_013f18d0)[param_2 % 3] + param_2) * 4) ==
         *(int *)(iVar1 + uVar3 * 4)) &&
       (*(int *)(iVar1 + ((int)(char)(&DAT_013f18d0)[uVar3 % 3] + uVar3) * 4) ==
        *(int *)(iVar1 + param_2 * 4))) &&
      (*(int *)(iVar2 + ((int)(char)(&DAT_013f18d0)[uVar3 % 3] + uVar3) * 4) ==
       *(int *)(iVar2 + param_2 * 4))) &&
     (*(int *)(iVar2 + ((int)(char)(&DAT_013f18d0)[param_2 % 3] + param_2) * 4) ==
      *(int *)(iVar2 + uVar3 * 4))) {
    local_2c = 1;
  }
  else {
    local_2c = 0;
  }
  *param_1 = (int)(char)(&DAT_013f18d8)[uVar3 % 3] + uVar3;
  *(undefined1 *)(param_1 + 1) = local_2c;
  return param_1;
}

// EdgeTest @ 0x00513ba0 (SporeApp(V2).c:126730)
bool EdgeTest(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float local_8;
  
  fVar1 = param_2[1] - param_1[1];
  fVar2 = *param_1 - *param_2;
  local_8 = *param_1 * fVar1 + param_1[1] * fVar2;
  if (fVar1 < 0.0) {
    local_8 = local_8 - fVar1;
  }
  if (fVar2 < 0.0) {
    local_8 = local_8 - fVar2;
  }
  return 0.0 < local_8;
}

// FUN_00513ca0 @ 0x00513ca0 (SporeApp(V2).c:126751) [frame]
void FUN_00513ca0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(undefined4, [7], 0x20)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1c) < param_1) {
    FUN_00514910(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x1c,local_20);
  }
  else {
    FUN_00514110(this,(void *)(param_1 * 0x1c + *(int *)this),*(void **)((int)this + 4));
  }
  return;
}
#undef local_20

// eastl_vector_push_back @ 0x00513d20 (SporeApp(V2).c:126768) [frame]
void eastl_vector_push_back(void *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(undefined4, [7], 0x20)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x18;
  }
  else {
    FUN_005142b0(param_1,*(undefined4 **)((int)param_1 + 4),local_20);
  }
  return;
}
#undef local_20

// eastl_vector_push_back_513d90 @ 0x00513d90 (SporeApp(V2).c:126784)
void eastl_vector_push_back_513d90(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
    }
  }
  else {
    FUN_005142b0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00513e20 @ 0x00513e20 (SporeApp(V2).c:126809) [ci_lift]
void * FUN_00513e20_ghidra(void *param_1)
{
  FUN_00514640(param_1,0);
  return param_1;
}

// FUN_00513e40 @ 0x00513e40 (SporeApp(V2).c:126818) [frame]
void FUN_00513e40(int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  FUN_00420050(local_14,param_1 + 2);
  while (local_14[0] != param_1[6]) {
    FUN_005146e0(local_14);
  }
  FUN_00501ef0(param_1);
  return;
}
#undef local_14

// FUN_00513e90 @ 0x00513e90 (SporeApp(V2).c:126833) [frame]
void FUN_00513e90(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
  
  piVar1 = FUN_00514690(local_14,(int *)(param_1 + 0x18));
  FUN_005658b0(piVar1);
  return;
}
#undef local_14

// FUN_00513ec0 @ 0x00513ec0 (SporeApp(V2).c:126846) [frame]
void FUN_00513ec0(void *param_1)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FARR(undefined4, [19], 0x50)
  
  if (*(int *)((int)param_1 + 0x18) + 0x48 == *(int *)((int)param_1 + 0x20)) {
    FUN_00514570(param_1,local_50);
  }
  else {
    *(int *)((int)param_1 + 0x18) = *(int *)((int)param_1 + 0x18) + 0x48;
  }
  return;
}
#undef local_50

// FUN_00513f20 @ 0x00513f20 (SporeApp(V2).c:126862)
void FUN_00513f20(int param_1)
{
  uint local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    for (local_10 = *(uint *)(param_1 + 8); local_10 < *(uint *)(param_1 + 0x18);
        local_10 = local_10 + 0x48) {
    }
  }
  else {
    for (local_8 = *(uint *)(param_1 + 8); local_8 < *(uint *)(param_1 + 0x10);
        local_8 = local_8 + 0x48) {
    }
    for (local_c = *(uint *)(param_1 + 0x1c); local_c < *(uint *)(param_1 + 0x18);
        local_c = local_c + 0x48) {
    }
    FUN_00569260(*(int *)(param_1 + 0x1c));
  }
  local_14 = *(uint **)(param_1 + 0x14);
  while (local_14 = local_14 + 1, local_14 < *(uint **)(param_1 + 0x24)) {
    for (local_18 = *local_14; local_18 < *local_14 + 0x120; local_18 = local_18 + 0x48) {
    }
    FUN_00569260(*local_14);
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_00514030 @ 0x00514030 (SporeApp(V2).c:126900)
void FUN_00514030(void *this, uint param_1, char *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1) {
    FUN_005151b0(this,*(void **)((int)this + 4),param_1 - (*(int *)((int)this + 4) - *(int *)this),
                 param_2);
  }
  else {
    FUN_00514750(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  return;
}

// eastl_vector_push_back_5140a0 @ 0x005140a0 (SporeApp(V2).c:126915) [frame]
void eastl_vector_push_back_5140a0(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0xc;
  }
  else {
    FUN_004e3e10(param_1,*(undefined4 **)((int)param_1 + 4),local_14);
  }
  return;
}
#undef local_14

// FUN_00514110 @ 0x00514110 (SporeApp(V2).c:126931)
void * FUN_00514110(void *this, void *param_1, void *param_2)
{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = *(int *)((int)this + 4);
  local_14 = memcpy(param_1,param_2,iVar1 - (int)param_2);
  for (local_14 = (void *)((int)local_14 + ((iVar1 - (int)param_2) / 0x1c) * 0x1c);
      local_14 < *(void **)((int)this + 4); local_14 = (void *)((int)local_14 + 0x1c)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x1c) * -0x1c
  ;
  return param_1;
}

// FUN_005141b0 @ 0x005141b0 (SporeApp(V2).c:126949)
void FUN_005141b0(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00514210 @ 0x00514210 (SporeApp(V2).c:126962)
void * FUN_00514210(void *this, void *param_1, void *param_2)
{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = *(int *)((int)this + 4);
  local_14 = memcpy(param_1,param_2,iVar1 - (int)param_2);
  for (local_14 = (void *)((int)local_14 + ((iVar1 - (int)param_2) / 0x18) * 0x18);
      local_14 < *(void **)((int)this + 4); local_14 = (void *)((int)local_14 + 0x18)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x18) * -0x18
  ;
  return param_1;
}

// FUN_005142b0 @ 0x005142b0 (SporeApp(V2).c:126980)
void FUN_005142b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c * 0x18,4,0);
    }
    pvVar4 = *(void **)this;
    pvVar2 = memcpy(local_60,pvVar4,(int)param_1 - (int)pvVar4);
    puVar3 = (undefined4 *)((int)pvVar2 + (((int)param_1 - (int)pvVar4) / 0x18) * 0x18);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
      puVar3[3] = param_2[3];
      puVar3[4] = param_2[4];
      puVar3[5] = param_2[5];
    }
    iVar5 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar3 + 6,param_1,iVar5 - (int)param_1);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((iVar5 - (int)param_1) / 0x18) * 0x18);
    *(void **)((int)this + 8) = (void *)(local_5c * 0x18 + (int)local_60);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 6;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar5 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar5 + -0x18);
      puVar3[1] = *(undefined4 *)(iVar5 + -0x14);
      puVar3[2] = *(undefined4 *)(iVar5 + -0x10);
      puVar3[3] = *(undefined4 *)(iVar5 + -0xc);
      puVar3[4] = *(undefined4 *)(iVar5 + -8);
      puVar3[5] = *(undefined4 *)(iVar5 + -4);
    }
    iVar5 = *(int *)((int)this + 4) + -0x18;
    memmove((void *)(*(int *)((int)this + 4) + ((iVar5 - (int)param_1) / 0x18) * -0x18),param_1,
            iVar5 - (int)param_1);
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    param_1[4] = local_8[4];
    param_1[5] = local_8[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
  }
  return;
}

// FUN_00514570 @ 0x00514570 (SporeApp(V2).c:127058) [frame]
void FUN_00514570(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 uVar1;
#define local_4c GHIDRA_FARR(undefined4, [18], 0x4c)
  
  eastl_Elem48_Elem48(local_4c,param_1);
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00514e40(this,1,1);
  }
  uVar1 = FUN_00514e10((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar1;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    eastl_Elem48_Elem48(*(void **)((int)this + 0x18),local_4c);
  }
  FUN_00515170((void *)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x24) + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}
#undef local_4c

// FUN_00514640 @ 0x00514640 (SporeApp(V2).c:127080)
undefined4 * FUN_00514640(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_00503630((undefined4 *)((int)this + 8));
  FUN_00503630((undefined4 *)((int)this + 0x18));
  FUN_00515000(this,param_1);
  return this;
}

// FUN_00514690 @ 0x00514690 (SporeApp(V2).c:127093)
int * FUN_00514690(void *this, int *param_1)
{
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  FUN_00515100(this);
  return this;
}

// FUN_005146e0 @ 0x005146e0 (SporeApp(V2).c:127106)
int * FUN_005146e0(int *param_1)
{
  *param_1 = *param_1 + 0x48;
  if (*param_1 == param_1[2]) {
    param_1[3] = param_1[3] + 4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x120;
    *param_1 = param_1[1];
  }
  return param_1;
}

// FUN_00514750 @ 0x00514750 (SporeApp(V2).c:127121)
void * FUN_00514750(void *this, void *param_1, void *param_2)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_14;
  
  iVar1 = *(int *)((int)this + 4);
  pvVar2 = memcpy(param_1,param_2,iVar1 - (int)param_2);
  for (local_14 = (int)pvVar2 + (iVar1 - (int)param_2); local_14 < *(uint *)((int)this + 4);
      local_14 = local_14 + 1) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) - ((int)param_2 - (int)param_1);
  return param_1;
}

// eastl_Elem48_Elem48 @ 0x005147d0 (SporeApp(V2).c:127139)
undefined4 * eastl_Elem48_Elem48(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined2 *)((int)this + 0x44) = *(undefined2 *)(param_1 + 0x11);
  *(undefined1 *)((int)this + 0x46) = *(undefined1 *)((int)param_1 + 0x46);
  *(undefined1 *)((int)this + 0x47) = *(undefined1 *)((int)param_1 + 0x47);
  return this;
}

// FUN_00514910 @ 0x00514910 (SporeApp(V2).c:127167) [frame]
void FUN_00514910(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x108);
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_108 GHIDRA_FVAR(void *, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c6 GHIDRA_FVAR(undefined1, 0xc6)
#define local_c5 GHIDRA_FVAR(undefined1, 0xc5)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(void *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a2 GHIDRA_FVAR(undefined1, 0xa2)
#define local_a1 GHIDRA_FVAR(undefined1, 0xa1)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_6f GHIDRA_FVAR(undefined1, 0x6f)
#define local_6e GHIDRA_FVAR(undefined1, 0x6e)
#define local_6d GHIDRA_FVAR(undefined1, 0x6d)
#define local_6c GHIDRA_FVAR(void *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(void *, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_52 GHIDRA_FVAR(undefined1, 0x52)
#define local_51 GHIDRA_FVAR(undefined1, 0x51)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [7], 0x24)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    local_34 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    if (local_34 == 0) {
      local_100 = 1;
    }
    else {
      local_100 = local_34 << 1;
    }
    local_3c = local_100;
    if (local_34 + param_2 < local_100) {
      local_104 = local_100;
    }
    else {
      local_104 = local_34 + param_2;
    }
    local_2c = local_104;
    if (local_104 == 0) {
      local_108 = (void *)0x0;
    }
    else {
      local_108 = (void *)FUN_0042dee0((int)this + 0xc,local_104 * 0x1c,4,0);
    }
    local_38 = local_108;
    local_cc = *(void **)this;
    local_c5 = 1;
    iVar2 = (int)param_1 - (int)local_cc;
    pvVar1 = memcpy(local_108,local_cc,(int)param_1 - (int)local_cc);
    local_d4 = (undefined4 *)((int)pvVar1 + (iVar2 / 0x1c) * 0x1c);
    local_c6 = 1;
    local_c4 = local_d4;
    local_30 = local_d4;
    FUN_005155f0(&local_d8,local_d4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_30 + param_2 * 7,param_1,iVar2 - (int)param_1);
    local_30 = (undefined4 *)((int)pvVar1 + ((iVar2 - (int)param_1) / 0x1c) * 0x1c);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_38;
    *(undefined4 **)((int)this + 4) = local_30;
    *(void **)((int)this + 8) = (void *)(local_2c * 0x1c + (int)local_38);
  }
  else if (param_2 != 0) {
    puVar3 = local_24;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_28 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_28) {
      local_6c = *(void **)((int)this + 4);
      local_68 = *(int *)((int)this + 4);
      local_64 = (void *)(*(int *)((int)this + 4) + param_2 * -0x1c);
      local_52 = 1;
      local_51 = 1;
      local_60 = local_6c;
      local_5c = local_68;
      local_58 = local_64;
      local_50 = local_64;
      local_4c = local_68;
      local_48 = local_6c;
      FUN_00515650(&local_40,local_64,local_68,local_6c);
      *(uint *)((int)this + 4) = param_2 * 0x1c + *(int *)((int)this + 4);
      local_74 = local_8 + param_2 * -7;
      local_6e = 0;
      local_6d = 0;
      local_6f = 1;
      memmove(local_8 + (((int)local_74 - (int)param_1) / 0x1c) * -7,param_1,
              (int)local_74 - (int)param_1);
      for (local_78 = param_1; local_78 != param_1 + param_2 * 7; local_78 = local_78 + 7) {
        puVar3 = local_24;
        puVar4 = local_78;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
      }
    }
    else {
      local_8c = *(undefined4 **)((int)this + 4);
      local_88 = local_8c;
      local_80 = local_8c;
      FUN_005155f0(&local_84,local_8c,param_2 - local_28,local_24);
      *(uint *)((int)this + 4) = (param_2 - local_28) * 0x1c + *(int *)((int)this + 4);
      local_bc = *(void **)((int)this + 4);
      local_b8 = local_8;
      local_b4 = param_1;
      local_9c = local_8;
      local_a0 = param_1;
      local_ac = local_8;
      local_a8 = param_1;
      local_a2 = 1;
      local_a1 = 1;
      local_b0 = local_bc;
      local_98 = local_bc;
      FUN_00515650(&local_90,param_1,(int)local_8,local_bc);
      *(uint *)((int)this + 4) = local_28 * 0x1c + *(int *)((int)this + 4);
      for (local_c0 = param_1; local_c0 != local_8; local_c0 = local_c0 + 7) {
        puVar3 = local_24;
        puVar4 = local_c0;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
      }
    }
  }
  return;
}
#undef local_108
#undef local_104
#undef local_100
#undef local_d8
#undef local_d4
#undef local_cc
#undef local_c6
#undef local_c5
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a2
#undef local_a1
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_78
#undef local_74
#undef local_6f
#undef local_6e
#undef local_6d
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_52
#undef local_51
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_8

// FUN_00514e10 @ 0x00514e10 (SporeApp(V2).c:127343) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00514e10_ghidra(int param_1)
{
  return (undefined4)FUN_0042dee0(param_1 + 0x28,0x120,4,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00514e40 @ 0x00514e40 (SporeApp(V2).c:127352) [ci_lift]
void FUN_00514e40_ghidra(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *local_28;
  undefined4 *local_c;
  
  iVar2 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2;
  iVar3 = iVar2 + 1;
  iVar1 = iVar3 + param_1;
  if ((uint)(iVar1 * 2) < *(uint *)((int)this + 4)) {
    local_c = (undefined4 *)
              (*(int *)this + ((uint)(*(int *)((int)this + 4) - iVar1) >> 1) * 4 +
              (~-(uint)(param_2 != 0) & param_1) * 4);
    if (local_c < *(undefined4 **)((int)this + 0x14)) {
      memcpy(local_c,*(void **)((int)this + 0x14),
             (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
    else {
      memmove(local_c + (iVar3 - ((*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14) >> 2
                                 )),*(void **)((int)this + 0x14),
              (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
  }
  else {
    local_28 = (uint *)((int)this + 4);
    if (*local_28 < param_1) {
      local_28 = &param_1;
    }
    iVar1 = *(int *)((int)this + 4) + 2 + *local_28;
    iVar3 = FUN_0056a240(this,iVar1);
    local_c = (undefined4 *)
              (iVar3 + (*(int *)((int)this + 0x14) - *(int *)this >> 2) * 4 +
              (~-(uint)(param_2 != 0) & param_1) * 4);
    if (*(int *)this != 0) {
      memcpy(local_c,*(void **)((int)this + 0x14),
             (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
    FUN_00502eb0(*(int *)this);
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
  }
  FUN_00515170((void *)((int)this + 8),local_c);
  FUN_00515170((void *)((int)this + 0x18),local_c + iVar2);
  return;
}

// FUN_00515000 @ 0x00515000 (SporeApp(V2).c:127403) [frame]
void FUN_00515000(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_18 = (param_1 >> 2) + 1;
  local_8 = 8;
  local_1c = (param_1 >> 2) + 3;
  if (local_1c < 9) {
    local_28 = &local_8;
  }
  else {
    local_28 = &local_1c;
  }
  *(uint *)((int)this + 4) = *local_28;
  uVar1 = FUN_0056a240(this,*(int *)((int)this + 4));
  *(undefined4 *)this = uVar1;
  local_10 = (undefined4 *)(*(int *)this + ((uint)(*(int *)((int)this + 4) - local_18) >> 1) * 4);
  local_14 = local_10 + local_18;
  for (local_c = local_10; local_c < local_14; local_c = local_c + 1) {
    uVar1 = FUN_00514e10((int)this);
    *local_c = uVar1;
  }
  FUN_00515170((void *)((int)this + 8),local_10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  FUN_00515170((void *)((int)this + 0x18),local_14 + -1);
  *(uint *)((int)this + 0x18) = (param_1 % 4) * 0x48 + *(int *)((int)this + 0x1c);
  return;
}
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00515100 @ 0x00515100 (SporeApp(V2).c:127442)
int * FUN_00515100(int *param_1)
{
  if (*param_1 == param_1[1]) {
    param_1[3] = param_1[3] + -4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x120;
    *param_1 = param_1[2];
  }
  *param_1 = *param_1 + -0x48;
  return param_1;
}

// FUN_00515170 @ 0x00515170 (SporeApp(V2).c:127457)
void FUN_00515170(void *this, undefined4 *param_1)
{
  *(undefined4 **)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(int *)((int)this + 8) = *(int *)((int)this + 4) + 0x120;
  return;
}

// FUN_005151b0 @ 0x005151b0 (SporeApp(V2).c:127468) [frame]
void FUN_005151b0(void *this, void *param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0xe8);
  void *pvVar1;
  int iVar2;
#define local_e8 GHIDRA_FVAR(void *, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined1 *, 0xb4)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define local_a6 GHIDRA_FVAR(undefined1, 0xa6)
#define local_a5 GHIDRA_FVAR(undefined1, 0xa5)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_86 GHIDRA_FVAR(undefined1, 0x86)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined1 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4)) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this;
    if (local_1c == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_1c * 2;
    }
    local_24 = local_e0;
    if (local_1c + param_2 < local_e0) {
      local_e4 = local_e0;
    }
    else {
      local_e4 = local_1c + param_2;
    }
    local_14 = local_e4;
    if (local_e4 == 0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)FUN_0042dee0((int)this + 0xc,local_e4,1,0);
    }
    local_20 = local_e8;
    local_ac = *(void **)this;
    local_a5 = 1;
    iVar2 = (int)param_1 - (int)local_ac;
    pvVar1 = memcpy(local_e8,local_ac,(int)param_1 - (int)local_ac);
    local_b4 = (undefined1 *)((int)pvVar1 + iVar2);
    local_a6 = 1;
    local_a4 = local_b4;
    local_18 = local_b4;
    FUN_004c6ae0(&local_b8,local_b4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined1 *)((int)pvVar1 + (iVar2 - (int)param_1));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_20;
    *(undefined1 **)((int)this + 4) = local_18;
    *(uint *)((int)this + 8) = (int)local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_9 = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1;
    local_8 = *(int *)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) - param_2);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      FUN_004c6b30(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
      local_5c = local_8 - param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove((void *)(local_8 - (local_5c - (int)param_1)),param_1,local_5c - (int)param_1);
      memset(param_1,(int)local_9,param_2);
    }
    else {
      local_70 = *(undefined1 **)((int)this + 4);
      local_6c = local_70;
      local_64 = local_70;
      FUN_004c6ae0(&local_68,local_70,param_2 - local_10,&local_9);
      *(uint *)((int)this + 4) = (param_2 - local_10) + *(int *)((int)this + 4);
      local_a0 = *(void **)((int)this + 4);
      local_9c = local_8;
      local_98 = param_1;
      local_80 = local_8;
      local_84 = param_1;
      local_90 = local_8;
      local_8c = param_1;
      local_86 = 1;
      local_85 = 1;
      local_94 = local_a0;
      local_7c = local_a0;
      FUN_004c6b30(&local_74,param_1,local_8,local_a0);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10;
      memset(param_1,(int)local_9,local_8 - (int)param_1);
    }
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a6
#undef local_a5
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_86
#undef local_85
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_005155f0 @ 0x005155f0 (SporeApp(V2).c:127618)
undefined4 * FUN_005155f0(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  while (local_10 != 0) {
    puVar2 = param_4;
    puVar3 = local_c;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_c = local_c + 7;
    local_10 = local_10 + -1;
  }
  *param_1 = local_c;
  return param_1;
}

// FUN_00515650 @ 0x00515650 (SporeApp(V2).c:127647)
undefined4 * FUN_00515650(undefined4 *param_1, void *param_2, int param_3, void *param_4)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_4,param_2,param_3 - (int)param_2);
  *param_1 = (void *)((int)pvVar1 + ((param_3 - (int)param_2) / 0x1c) * 0x1c);
  return param_1;
}

// FUN_005156b0 @ 0x005156b0 (SporeApp(V2).c:127659) [ci_lift, unknown_ret]
undefined4 FUN_005156b0_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00515710 @ 0x00515710 (SporeApp(V2).c:127674) [ci_lift, code_label, dup_call_resolved, frame]
#undef _DAT_015dd948
#define _DAT_015dd948 (*(undefined4 *)GIMG(0x15dd948))
void FUN_00515710_ghidra(void *this, int param_1, double param_2_, float *param_3, float *param_4, int param_5)
{
  GHIDRA_FRAME(0x240);
  float param_2 = (float)param_2_;
  extern uint LAB_00515851();
  float fVar1;
  char cVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
#define local_240 GHIDRA_FARR(float, [3], 0x240)
#define local_234 GHIDRA_FVAR(float *, 0x234)
#define local_230 GHIDRA_FVAR(float *, 0x230)
#define local_22c GHIDRA_FVAR(int, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_220 GHIDRA_FVAR(int, 0x220)
#define local_21c GHIDRA_FVAR(float *, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float *, 0x208)
#define local_204 GHIDRA_FVAR(float *, 0x204)
#define local_200 GHIDRA_FVAR(int, 0x200)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1e0 GHIDRA_FVAR(int, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float *, 0x1c4)
#define local_1b8 GHIDRA_FVAR(float *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float *, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float *, 0x1a0)
#define local_19c GHIDRA_FVAR(float *, 0x19c)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float *, 0x18c)
#define local_184 GHIDRA_FVAR(float *, 0x184)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_16c GHIDRA_FVAR(int, 0x16c)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FVAR(float *, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FARR(float, [3], 0x148)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FARR(float, [3], 0x130)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FARR(float, [3], 0x118)
#define local_10c GHIDRA_FARR(float, [3], 0x10c)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FARR(float, [3], 0xf4)
#define local_e8 GHIDRA_FARR(float, [3], 0xe8)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float *, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(float *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(float *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_24 = (void *)FUN_00401080();
  local_158 = *(int *)((int)local_24 + 0x10);
  local_2c = (float *)(local_158 + 0x14c);
  local_15c = FUN_0041db10(local_d0,param_3,local_2c);
  local_c4 = *local_15c;
  local_c0 = local_15c[1];
  local_bc = local_15c[2];
  pfVar3 = FUN_0041db10(local_168,local_2c + 3,local_2c);
  FUN_004098a0(&local_b8,pfVar3);
  FUN_00436ca0(&local_14,local_c4 / local_b8,local_c0 / local_b4,local_bc / local_b0);
  local_16c = *(int *)((int)local_24 + 0x10);
  local_20 = *(undefined4 *)(local_16c + 0x1a4);
  local_8 = 0xff;
  local_18 = 0.0;
  local_28 = *(float **)((int)this + 0x14);
  local_1c = *(float **)((int)this + 0x18);
  do {
    if (local_28 == local_1c) {
      fVar5 = 0.0;
      if (0.0 <= *(float *)(param_1 + 0x18)) {
        fVar5 = *(float *)(param_1 + 0x18);
      }
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(param_1 + 0x18) = fVar5;
      fVar5 = 0.0;
      if (0.0 <= *(float *)(param_1 + 0x28)) {
        fVar5 = *(float *)(param_1 + 0x28);
      }
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(param_1 + 0x28) = fVar5;
      fVar5 = 0.0;
      if (0.0 <= *(float *)(param_1 + 0x38)) {
        fVar5 = *(float *)(param_1 + 0x38);
      }
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(param_1 + 0x38) = fVar5;
      fVar5 = 0.0;
      if (0.0 <= *(float *)(param_1 + 0x30)) {
        fVar5 = *(float *)(param_1 + 0x30);
      }
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(param_1 + 0x30) = fVar5;
      return;
    }
    local_30 = local_28[2];
    if (*(char *)((int)local_28 + 0x11) == -1) {
LAB_00516741: ;
      if (*(char *)((int)local_28 + 0x12) == '\0') {
        *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) = local_30;
      }
      else if (*(char *)((int)local_28 + 0x12) == '\x01') {
        *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) =
             *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) + local_30;
      }
      else if (*(char *)((int)local_28 + 0x12) == '\x02') {
        *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) =
             *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) * local_30;
      }
      else if (local_30 == 0.0) {
        *(undefined4 *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) = 0x7f7fffff;
      }
      else {
        *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) =
             *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) / local_30;
      }
    }
    else {
      local_34 = (float *)((uint)*(byte *)((int)local_28 + 0x11) * 0x10 + *(int *)this);
      if (local_8 != *(byte *)((int)local_28 + 0x11)) {
        local_8 = (uint)*(byte *)((int)local_28 + 0x11);
        if (*(char *)(local_34 + 3) != -1) {
          switch(*(char *)(local_34 + 3)) {
          case '\0': ;
            local_18 = param_2;
            break;
          case '\x01': ;
            fVar4 = FUN_005169d0((int)local_24);
            local_18 = (float)fVar4;
            break;
          case '\x02': ;
            local_178 = *local_34 * *param_4 + local_34[1] * param_4[1] + local_34[2] * param_4[2];
            fVar4 = FUN_00513930(local_178);
            local_18 = (float)(((float10)180.0 / (float10)_DAT_015dd948) * fVar4);
            break;
          case '\x03': ;
            local_18 = *local_34 * local_14 + local_34[1] * local_10 + local_34[2] * local_c;
            break;
          case '\x04': ;
            local_184 = FUN_0041db10(local_e8,local_34,&local_14);
            local_dc = *local_184;
            local_d8 = local_184[1];
            local_d4 = local_184[2];
            fVar4 = FUN_0040ae50();
            local_18 = (float)fVar4;
            break;
          case '\x05': ;
            local_18 = -1.0;
            local_38 = FUN_005247d0(local_24,param_5);
            if (local_38 != 0) {
              local_18c = _Unchecked_idl0_T(local_f4,local_34,(float *)(local_38 + 0x10));
              local_44 = *local_18c;
              local_40 = local_18c[1];
              local_3c = local_18c[2];
              local_190 = local_44 * *param_4 + local_40 * param_4[1] + local_3c * param_4[2];
              fVar4 = FUN_00513930(local_190);
              local_18 = (float)(((float10)180.0 / (float10)_DAT_015dd948) * fVar4);
            }
            break;
          case '\x06': ;
            local_18 = -1.0;
            local_48 = FUN_005247d0(local_24,param_5);
            if ((local_48 != 0) && (*(char *)(local_48 + 2) != -1)) {
              local_19c = FUN_0041db10(local_10c,(float *)(local_48 + 4),param_3);
              local_100 = *local_19c;
              local_fc = local_19c[1];
              local_f8 = local_19c[2];
              local_1a0 = (float *)(local_48 + 0x1c);
              local_1a4 = local_100 * *local_1a0 + local_fc * *(float *)(local_48 + 0x20) +
                          local_f8 * *(float *)(local_48 + 0x24);
              fVar5 = local_1a4 / *(float *)(local_48 + 0x34);
              local_1a8 = 0x3f800000;
              local_1ac = 0.0;
              if (0.0 <= fVar5) {
                local_1ac = fVar5;
              }
              local_18 = local_1ac;
              if (1.0 <= local_1ac) {
                local_1ac = 1.0;
                local_18 = 1.0;
              }
            }
            break;
          case '\a': ;
            local_18 = -1.0;
            local_4c = FUN_005247d0(local_24,param_5);
            if (local_4c != 0) {
              local_1b0 = FUN_0041db10(local_118,param_3,(float *)(local_4c + 4));
              local_64 = *local_1b0;
              local_60 = local_1b0[1];
              local_5c = local_1b0[2];
              local_1b4 = (float *)(local_4c + 0x28);
              local_50 = local_64 * *local_1b4 + local_60 * *(float *)(local_4c + 0x2c) +
                         local_5c * *(float *)(local_4c + 0x30);
              local_1b8 = (float *)(local_4c + 0x10);
              local_58 = local_64 * *local_1b8 + local_60 * *(float *)(local_4c + 0x14) +
                         local_5c * *(float *)(local_4c + 0x18);
              fVar4 = (float10)ghidra_CIsqrt();
              local_54 = (float)fVar4;
              fVar4 = FUN_00513930(local_50 * local_54);
              local_18 = (float)fVar4;
            }
            break;
          case '\b': ;
            local_18 = 0.0;
            local_68 = FUN_005247d0(local_24,param_5);
            if ((local_68 != 0) && (*(char *)(local_68 + 1) != -1)) {
              local_6c = FUN_005247b0((int)*(char *)(local_68 + 1));
              if (*(float *)(local_6c + 0x38) + *(float *)(local_6c + 0x3c) <= 1.0) {
                local_18 = *(float *)(local_6c + 0x38);
              }
              else {
                local_18 = *(float *)(local_6c + 0x3c);
              }
            }
            break;
          case '\t': ;
            local_18 = -1.0;
            local_70 = FUN_005247d0(local_24,param_5);
            if ((local_70 != 0) && (*(char *)(local_70 + 2) != -1)) {
              local_1c4 = FUN_0041db10(local_130,(float *)(local_70 + 4),param_3);
              local_124 = *local_1c4;
              local_120 = local_1c4[1];
              local_11c = local_1c4[2];
              local_1c8 = (float *)(local_70 + 0x1c);
              local_1cc = local_124 * *local_1c8 + local_120 * *(float *)(local_70 + 0x20) +
                          local_11c * *(float *)(local_70 + 0x24);
              fVar5 = local_1cc / *(float *)(local_70 + 0x34);
              local_1d0 = 0x3f800000;
              local_1d4 = 0.0;
              if (0.0 <= fVar5) {
                local_1d4 = fVar5;
              }
              if (1.0 <= local_1d4) {
                local_1d4 = 1.0;
              }
              local_1dc = *(float *)(local_70 + 0x38);
              local_1d8 = (*(float *)(local_70 + 0x3c) - local_1dc) * local_1d4;
              local_18 = local_1dc + local_1d8;
            }
            break;
          case '\n': ;
            local_18 = -1.0;
            local_74 = FUN_005247d0(local_24,param_5);
            if (local_74 != 0) {
              cVar2 = *(char *)(local_74 + 3);
              if (cVar2 == '\x01') {
                local_18 = 0.0;
              }
              else if (cVar2 == '\x02') {
                local_18 = 1.0;
              }
              else if (cVar2 == '\x03') {
                local_18 = 0.5;
              }
            }
            break;
          case '\v': ;
            local_1e0 = *(int *)((int)local_24 + 0x10);
            local_78 = *(uint *)(*(int *)(local_1e0 + 0x1a4) + param_5 * 4);
            if ((local_78 & 1) == 0) {
              if ((local_78 & 2) == 0) {
                local_18 = 2.0;
              }
              else {
                local_18 = 1.0;
              }
            }
            else {
              local_18 = 0.0;
            }
            break;
          case '\f': ;
            local_1e4 = *(int *)((int)local_24 + 0x10);
            if ((*(uint *)(*(int *)(local_1e4 + 0x1a4) + param_5 * 4) & 4) == 0) {
              local_18 = 2.0;
            }
            else {
              local_18 = 0.0;
            }
            break;
          case '\r': ;
            local_18 = (*(float *)(param_1 + (uint)*(byte *)((int)local_34 + 0xd) * 4) - *local_34)
                       * local_34[1];
            break;
          default: ;
            local_18 = 0.5;
          }
        }
      }
      if (*(char *)(local_34 + 3) == -1) {
        local_1e8 = *(int *)((int)this + 0x28) + (uint)*(ushort *)((int)local_34 + 0xe) * 4;
        fVar4 = FUN_00516a20(local_1e8,(uint)*(byte *)((int)local_34 + 0xd),param_2);
        local_8c = (float)fVar4;
        fVar5 = *local_34;
        fVar1 = *local_34;
        fVar4 = FUN_005169d0((int)local_24);
        local_7c = (float)(fVar4 * (float10)(fVar1 * 2.0) + (float10)(1.0 - fVar5));
        fVar5 = local_34[2];
        fVar1 = local_34[1];
        fVar4 = FUN_005169d0((int)local_24);
        local_84 = (float)(fVar4 * (float10)(fVar5 - fVar1) + (float10)local_34[1]);
        local_88 = 1.0;
        local_80 = 1.0;
        if (0.0 < *local_28) {
          local_200 = *(int *)this;
          local_204 = (float *)(*(int *)((int)this + 0x28) + 4 +
                               (uint)*(ushort *)(local_200 + 0xe) * 4);
          local_208 = *(float **)this;
          local_20c = *local_208 * *param_4 + local_208[1] * param_4[1] + local_208[2] * param_4[2];
          fVar4 = FUN_00513930(local_20c);
          local_94 = (float)((float10)*local_204 - ((float10)180.0 / (float10)_DAT_015dd948) * fVar4
                            );
          local_218 = *(int *)this;
          local_21c = (float *)(*(int *)((int)this + 0x28) + 4 +
                               (uint)*(ushort *)(local_218 + 0xe) * 4);
          local_220 = *(int *)this;
          local_90 = *local_21c -
                     *(float *)(*(int *)((int)this + 0x28) + (uint)*(ushort *)(local_220 + 0xe) * 4)
          ;
          if (local_90 == 0.0) {
            local_90 = 1e-08;
          }
          local_224 = 0x3f800000;
          local_228 = 0.0;
          if (0.0 <= local_94 / local_90) {
            local_228 = local_94 / local_90;
          }
          local_88 = local_228;
          if (1.0 <= local_228) {
            local_228 = 1.0;
            local_88 = 1.0;
          }
        }
        if (0.0 < local_28[1]) {
          local_22c = *(int *)this + 0x10;
          local_98 = (float *)(*(int *)((int)this + 0x28) +
                              (uint)*(ushort *)(*(int *)this + 0x1e) * 4);
          local_230 = (float *)(*(int *)this + 0x10);
          local_234 = FUN_0041db10(local_148,local_230,&local_14);
          local_13c = *local_234;
          local_138 = local_234[1];
          local_134 = local_234[2];
          pfVar3 = FUN_004fc510(local_240,&local_13c,local_98);
          local_154 = *pfVar3;
          local_150 = pfVar3[1];
          local_14c = pfVar3[2];
          fVar4 = FUN_0040ae50();
          local_80 = 0.0;
          if (0.0 <= (float)((float10)1 - fVar4)) {
            local_80 = (float)((float10)1 - fVar4);
          }
          if (1.0 <= local_80) {
            local_80 = 1.0;
          }
        }
        fVar5 = local_8c;
        if (*(char *)((int)local_28 + 0x12) == '\0') {
          fVar5 = *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) * local_8c;
        }
        local_30 = (fVar5 * local_7c + local_84) * local_88 * local_80;
        goto LAB_00516741;
      }
      local_a0 = (uint)*(byte *)((int)local_28 + 0x13);
      if (local_a0 != 0) {
        if (local_a0 == 1) {
          if ((local_18 < *local_28) || (local_28[1] <= local_18)) goto LAB_00515851;
        }
        else if (local_a0 < 5) {
          if (local_18 < *local_28) goto LAB_00515851;
        }
        else {
          local_a0 = local_a0 - 3;
        }
LAB_005165fe: ;
        local_9c = local_28[1] - *local_28;
        local_a4 = local_28[3] - local_28[2];
        if ((local_9c != 0.0) && (local_a4 != 0.0)) {
          local_a8 = (local_18 - *local_28) / local_9c;
          if (local_a0 == 2) {
            fVar5 = 0.0;
            if (0.0 <= local_a8) {
              fVar5 = local_a8;
            }
            local_a8 = fVar5;
            if (1.0 <= fVar5) {
              local_a8 = 1.0;
            }
          }
          else if (2 < (int)local_a0) {
            fVar4 = FUN_004fa520(local_a8,&local_ac);
            local_a8 = (float)fVar4;
            if ((local_a0 == 4) && (((int)local_ac & 1U) != 0)) {
              local_a8 = 1.0 - local_a8;
            }
          }
          local_30 = local_a8 * local_a4 + local_30;
        }
        goto LAB_00516741;
      }
      if ((*local_28 <= local_18) && (local_18 < local_28[1] || local_18 == local_28[1]))
      goto LAB_005165fe;
    }
LAB_00515851: ;
    local_28 = local_28 + 5;
  } while( true );
}
#undef local_240
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_190
#undef local_18c
#undef local_184
#undef local_178
#undef local_16c
#undef local_168
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_10c
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_e8
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_c4
#undef local_c0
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
#undef _DAT_015dd948

// FUN_005169d0 @ 0x005169d0 (SporeApp(V2).c:128160)
float10 FUN_005169d0(int param_1)
{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x54) * 0x41c64e6d + 0x3039;
  local_c = (undefined4)lVar1;
  *(undefined4 *)(param_1 + 0x54) = local_c;
  local_8 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar2 = __aullshr(0x10,local_8);
  return (float10)(int)uVar2 * (float10)2.3283064e-10 + (float10)0.5;
}

// FUN_00516a20 @ 0x00516a20 (SporeApp(V2).c:128178)
float10 FUN_00516a20(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
  float fVar3;
  int local_8;
  
  local_8 = 0;
  if ((0.0 <= param_3) && (iVar1 = param_2 + -1, 0 < iVar1)) {
    fVar3 = (float)iVar1 * param_3;
    iVar2 = (int)fVar3;
    local_8 = iVar1;
    if (((float)iVar2 < fVar3) && (iVar2 < iVar1)) {
      return ((float10)*(float *)(param_1 + 4 + iVar2 * 4) -
             (float10)*(float *)(param_1 + iVar2 * 4)) * ((float10)fVar3 - (float10)iVar2) +
             (float10)*(float *)(param_1 + iVar2 * 4);
    }
  }
  return (float10)*(float *)(param_1 + local_8 * 4);
}

// FUN_00516ac0 @ 0x00516ac0 (SporeApp(V2).c:128202)
void FUN_00516ac0(undefined4 *param_1, undefined4 *param_2, uint param_3)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  if ((((uint)param_1 | (uint)param_2) & 7) == 0) {
    if ((param_3 & 0xffffe000) != 0) {
      uVar9 = (param_3 & 0xffffe000) >> 3;
      param_2 = param_2 + uVar9 * 2;
      param_1 = param_1 + uVar9 * 2;
      iVar10 = -uVar9;
      do {
        iVar8 = 0x40;
        iVar10 = iVar10 + 0x400;
        do {
          iVar10 = iVar10 + -0x10;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        iVar8 = 0x80;
        do {
          uVar1 = *(undefined8 *)(param_2 + iVar10 * 2 + 2);
          uVar2 = *(undefined8 *)(param_2 + iVar10 * 2 + 4);
          uVar3 = *(undefined8 *)(param_2 + iVar10 * 2 + 6);
          uVar4 = *(undefined8 *)(param_2 + iVar10 * 2 + 8);
          uVar5 = *(undefined8 *)(param_2 + iVar10 * 2 + 10);
          uVar6 = *(undefined8 *)(param_2 + iVar10 * 2 + 0xc);
          uVar7 = *(undefined8 *)(param_2 + iVar10 * 2 + 0xe);
          *(undefined8 *)(param_1 + iVar10 * 2) = *(undefined8 *)(param_2 + iVar10 * 2);
          *(undefined8 *)(param_1 + iVar10 * 2 + 2) = uVar1;
          *(undefined8 *)(param_1 + iVar10 * 2 + 4) = uVar2;
          *(undefined8 *)(param_1 + iVar10 * 2 + 6) = uVar3;
          *(undefined8 *)(param_1 + iVar10 * 2 + 8) = uVar4;
          *(undefined8 *)(param_1 + iVar10 * 2 + 10) = uVar5;
          *(undefined8 *)(param_1 + iVar10 * 2 + 0xc) = uVar6;
          *(undefined8 *)(param_1 + iVar10 * 2 + 0xe) = uVar7;
          iVar10 = iVar10 + 8;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      } while (iVar10 != 0);
    }
    for (uVar9 = (param_3 & 0x1ffc) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar9 = param_3 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  else {
    memcpy(param_1,param_2,param_3);
  }
  return;
}

// FUN_00516ba0 @ 0x00516ba0 (SporeApp(V2).c:128270)
undefined4 * FUN_00516ba0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013f05fc;
  *param_1 = &PTR_purecall_013f05d8;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f1a5c;
  param_1[1] = &PTR_LAB_013f1a58;
  *param_1 = &PTR_FUN_013f1a34;
  param_1[1] = &PTR_LAB_013f1a30;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}

// FUN_00516c30 @ 0x00516c30 (SporeApp(V2).c:128288) [ci_lift, vcall_unknown_this]
void FUN_00516c30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f1a34;
  param_1[1] = &PTR_LAB_013f1a30;
  if (param_1[4] != 0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00516ca0 @ 0x00516ca0 (SporeApp(V2).c:128305) [ci_lift, frame, vcall_this]
void FUN_00516ca0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_007544e0(this);
  local_10 = param_1;
  local_c = 0xe6bce5;
  local_8 = param_2;
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = (int *)((int)this + 0x10);
  if (*piVar3 != 0) {
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &local_10,piVar3);
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00516d30 @ 0x00516d30 (SporeApp(V2).c:128334) [vcall_this]
void FUN_00516d30(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_006ad050(*(int *)(param_1 + 0x10));
  piVar2 = (int *)(param_1 + 0x10);
  if (*piVar2 != 0) {
    piVar1 = (int *)*piVar2;
    *piVar2 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00516da0 @ 0x00516da0 (SporeApp(V2).c:128354) [vcall_this]
void FUN_00516da0(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0xc) != 0) {
    piVar1 = (int *)FUN_0067dd70();
    iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x320adfd3);
    if (iVar2 != 0) {
      FUN_007a3e60(*(void **)((int)this + 0xc),param_3,*(void **)(iVar2 + 4));
    }
  }
  return;
}

// FUN_00516e10 @ 0x00516e10 (SporeApp(V2).c:128372)
undefined4 FUN_00516e10(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = 0xbf800000;
  param_1[1] = 0xbf800000;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_2 = 0x40000000;
  return 0x3f800000;
}

// FUN_00516eb0 @ 0x00516eb0 (SporeApp(V2).c:128389) [frame, global_type_by_use, vcall_this]
void FUN_00516eb0(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  piVar5 = (int *)(param_1 + 0xc);
  if (*piVar5 != 0) {
    piVar1 = (int *)*piVar5;
    *piVar5 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  iVar6 = FUN_00401080();
  if (iVar6 != 0) {
    piVar5 = (int *)FUN_0067dd70();
    iVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x320adfd3);
    iVar7 = FUN_00401080();
    local_18 = *(int *)(iVar7 + 0x10);
    if (((iVar6 != 0) && (local_18 != 0)) &&
       (bVar4 = FUN_00526430((int *)(local_18 + 0x58)), !bVar4)) {
      FUN_007a4420(DAT_015ddc84,*(undefined4 *)(iVar6 + 4),2,4,0);
      iVar9 = *(int *)(local_18 + 0x5c) - *(int *)(local_18 + 0x58) >> 2;
      local_28 = 0;
      iVar6 = *(int *)(local_18 + 8);
      local_c = *(int *)(local_18 + 0x1c);
      iVar7 = *(int *)(local_18 + 0x58);
      local_14 = *(int *)(local_18 + 0x6c);
      iVar2 = *(int *)(local_18 + 0x30);
      local_10 = *(int *)(local_18 + 0x80);
      while (local_28 < iVar9) {
        uVar8 = FUN_007a47c0((void *)*DAT_015ddc84,iVar9 - local_28,(int *)&local_8,&local_1c);
        if ((local_1c == 0x24) && (0 < (int)uVar8)) {
          for (local_40 = local_28; local_40 < (int)(local_28 + uVar8); local_40 = local_40 + 1) {
            puVar10 = (undefined4 *)(*(int *)(iVar7 + local_40 * 4) * 0xc + iVar6);
            *local_8 = *puVar10;
            local_8[1] = puVar10[1];
            local_8[2] = puVar10[2];
            puVar10 = (undefined4 *)(*(int *)(local_14 + local_40 * 4) * 0xc + local_c);
            local_8[3] = *puVar10;
            local_8[4] = puVar10[1];
            local_8[5] = puVar10[2];
            *(undefined1 *)((int)local_8 + 0x1b) = 0xff;
            *(undefined1 *)((int)local_8 + 0x1a) = 0xff;
            *(undefined1 *)((int)local_8 + 0x19) = 0xff;
            *(undefined1 *)(local_8 + 6) = 0xff;
            iVar3 = *(int *)(local_10 + local_40 * 4);
            local_8[7] = *(undefined4 *)(iVar2 + iVar3 * 8);
            local_8[8] = *(undefined4 *)(iVar2 + 4 + iVar3 * 8);
            local_8 = local_8 + 9;
          }
          FUN_007a4650(*DAT_015ddc84);
          local_28 = local_28 + uVar8;
        }
      }
      piVar5 = (int *)(param_1 + 0xc);
      if (*piVar5 != 0) {
        piVar1 = (int *)*piVar5;
        *piVar5 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      piVar1 = DAT_015ddc84;
      FUN_007a4710(*DAT_015ddc84);
      *piVar5 = *piVar1;
      *piVar1 = 0;
    }
  }
  return;
}
#undef local_40
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00517160 @ 0x00517160 (SporeApp(V2).c:128478) [frame, vcall_this]
void FUN_00517160(int *param_1)
{
  GHIDRA_FRAME(0x40);
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
#define local_3c GHIDRA_FARR(undefined4, [11], 0x3c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar3 = FUN_00401080();
  local_8 = *(int *)(iVar3 + 0xc);
  if ((local_8 == 0) || (*(int *)(local_8 + 0x10) == 0)) {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    piVar4 = (int *)FUN_0067dd00();
    cVar1 = (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
    local_c = (-(uint)(cVar1 != '\0') & 3) + 1;
    for (local_10 = 0; ((char)param_1[3] == '\0' && (local_10 < local_c)); local_10 = local_10 + 1)
    {
      uVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
      *(undefined1 *)(param_1 + 3) = uVar2;
    }
    if ((char)param_1[3] == '\0') {
      FUN_00517240(local_3c);
      local_3c[0] = 10;
      piVar4 = (int *)SP_Renderer();
      (**(code **)(*piVar4 + 0x74))((void *)(piVar4), param_1,0,local_3c);
    }
  }
  return;
}
#undef local_3c
#undef local_10
#undef local_c
#undef local_8

// FUN_00517240 @ 0x00517240 (SporeApp(V2).c:128516)
undefined4 * FUN_00517240(undefined4 *param_1)
{
  *param_1 = 1;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}

// FUN_005172c0 @ 0x005172c0 (SporeApp(V2).c:128535) [frame, vcall_this]
void FUN_005172c0(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
#define local_30 GHIDRA_FARR(undefined4, [11], 0x30)
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    FUN_00517240(local_30);
    local_30[0] = 10;
    piVar1 = (int *)SP_Renderer();
    (**(code **)(*piVar1 + 0x74))((void *)(piVar1), param_1,0,local_30);
  }
  return;
}
#undef local_30

// FUN_00517310 @ 0x00517310 (SporeApp(V2).c:128552)
undefined4 * FUN_00517310(void *this, int *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  bool bVar1;
  
  FUN_005173a0(this);
  *(undefined ***)this = &PTR_FUN_013f1a80;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f1b3c;
  *(int **)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x2c) = param_2;
  bVar1 = FUN_00526430(param_1);
  *(bool *)((int)this + 0xc) = bVar1;
  return this;
}

// FUN_005173a0 @ 0x005173a0 (SporeApp(V2).c:128575)
undefined4 * FUN_005173a0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013f1a98;
  param_1[1] = &PTR_LAB_013f1b3c;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}

// FUN_00517400 @ 0x00517400 (SporeApp(V2).c:128592)
undefined4 * FUN_00517400(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00517430 @ 0x00517430 (SporeApp(V2).c:128604) [ci_lift, frame, vcall_this, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(uint *)GIMG(0x16f9140))
uint FUN_00517430_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint3 uVar15;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  void *pvVar13;
  int iVar14;
  int *piVar16;
  int iVar17;
  int *piVar18;
  bool bVar19;
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
  
  iVar6 = FUN_00401080();
  iVar6 = *(int *)(iVar6 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  uVar7 = (piVar2[6] - piVar2[5]) / 0x18;
  if (*(uint *)(param_1 + 0x24) < uVar7) {
    if (*(int *)(param_1 + 0x14) == 0) {
      local_1c = 0;
      local_24 = *(int *)(param_1 + 0x24) * 0x18 + piVar2[5];
      local_28 = (piVar2[6] - piVar2[5]) / 0x18 - *(int *)(param_1 + 0x24);
      for (; (0 < local_28 && (piVar1 = (int *)(local_24 + 4), local_1c + *piVar1 < 0x8ca1));
          local_1c = local_1c + *piVar1) {
        local_28 = local_28 + -1;
        local_24 = local_24 + 0x18;
      }
      *(int *)(param_1 + 0x20) = (local_24 - (*(int *)(param_1 + 0x24) * 0x18 + piVar2[5])) / 0x18;
      uVar7 = *(uint *)(*(int *)(param_1 + 0x24) * 0x18 + piVar2[5]);
      *(uint *)(param_1 + 0x18) = uVar7 & 0xfffffffe;
      *(uint *)(param_1 + 0x1c) = (uVar7 & 1) + local_1c;
      local_ac = *(int *)(param_1 + 0x1c);
      local_b0 = *(int **)(iVar6 + 0x38);
      if (local_ac == 0) {
        local_ac = local_b0[3];
      }
      puVar8 = (undefined4 *)
               FUN_011f3620(local_b0,6,local_b0[2] * (uint)*(byte *)(*local_b0 + 0xf),
                            (uint)*(byte *)(*local_b0 + 0xf) * local_ac);
      if (puVar8 == (undefined4 *)0x0) {
        local_b0 = (int *)0x0;
        puVar8 = local_18;
      }
      local_18 = puVar8;
      if (local_b0 == (int *)0x0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        uVar15 = (uint3)((uint)param_1 >> 8);
        if (5 < *(int *)(param_1 + 0x28)) {
          return CONCAT31(uVar15,1);
        }
        return (uint)uVar15 << 8;
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_00516ac0(local_18,(undefined4 *)(*(int *)(param_1 + 0x18) * 0x1c + *piVar2),
                   *(int *)(param_1 + 0x1c) * 0x1c);
      rw_graphics_VertexBuffer_Unlock(*(int *)(iVar6 + 0x38));
    }
    else {
      iVar3 = *(int *)(iVar6 + 0x34);
      if ((DAT_016f65a0 == 0) || (iVar9 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar3), iVar9 == 0)) {
        DAT_016f9110 = DAT_016f9110 | 0x100000;
      }
      DAT_016f65a0 = iVar3;
      rw_graphics_VertexDescriptor_D3D9Set(iVar3);
      piVar1 = DAT_016f89d0;
      uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x38) + 4);
      (**(code **)(*DAT_016f89d0 + 400))
                (DAT_016f89d0,0,uVar4,*(int *)(*(int *)(iVar6 + 0x38) + 8) * 0x1c,0x1c);
      DAT_016f913c = *(int *)(*(int *)(iVar6 + 0x38) + 8) * 0x1c;
      DAT_016f9140 = 0x1c;
      DAT_016f9138 = uVar4;
      for (local_4c = 1; local_4c < 4; local_4c = local_4c + 1) {
        if ((&DAT_016f9138)[local_4c * 3] != 0) {
          (**(code **)(*piVar1 + 400))(piVar1,local_4c,0,0,0);
          (&DAT_016f9138)[local_4c * 3] = 0;
          (&DAT_016f913c)[local_4c * 3] = 0;
          (&DAT_016f9140)[local_4c * 3] = 0;
        }
      }
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 == 1) {
        local_40 = *(int **)(iVar6 + 0x10);
      }
      else {
        local_40 = *(int **)(iVar6 + 0x14);
      }
      FUN_00528e90();
      if (iVar3 == 1) {
        FUN_00529280(local_40,'\x01','\x01','\x01','\0');
      }
      else if (iVar3 == 2) {
        FUN_00529280(local_40,'\x01','\0','\0','\0');
      }
      else if (iVar3 == 3) {
        FUN_00529280(local_40,'\0','\0','\x01','\0');
      }
      else {
        FUN_00529280(local_40,'\0','\x01','\0','\0');
      }
      piVar10 = (int *)FUN_0067dd60();
      piVar10 = (int *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10), 0xbd77bb98,0,0);
      if (piVar10 != (int *)0x0) {
        LOCK();
        piVar10[2] = piVar10[2] + 1;
        UNLOCK();
      }
      local_44 = (int *)(*(int *)(param_1 + 0x24) * 0x18 + piVar2[5]);
      piVar16 = local_44 + *(int *)(param_1 + 0x20) * 6;
      for (; local_44 < piVar16; local_44 = local_44 + 6) {
        if ((*(byte *)(piVar10 + 1) & 1) == 0) {
          piVar11 = (int *)FUN_0067dd60();
          (**(code **)(*piVar11 + 0x34))((void *)(piVar11), piVar10);
        }
        local_54 = *piVar10;
        local_58 = 0;
        if ((iVar3 == 1) && (*(char *)((int)local_44 + 0xb) != '\x01')) {
          if (local_44[3] != 0) {
            piVar11 = (int *)local_44[3];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_54 = *piVar11;
          }
          if (local_54 != 0) {
            switch((char)local_44[2]) {
            case '\x02': ;
              local_40[1] = 0x262bf86f;
              break;
            case '\x03': ;
              local_40[1] = 0x28fedd44;
              break;
            case '\x04': ;
              local_40[1] = 0x7d02141c;
              break;
            case '\x05': ;
              local_40[1] = -0x2e99c89a;
              break;
            default: ;
              local_40[1] = -0x51f7079e;
            }
          }
        }
        else if (iVar3 == 2) {
          if (local_44[4] != 0) {
            piVar11 = (int *)local_44[4];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_54 = *piVar11;
          }
          if (local_44[5] != 0) {
            piVar11 = (int *)local_44[5];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_58 = *piVar11;
          }
          if (local_58 == 0) {
            if (local_54 != 0) {
              switch(*(undefined1 *)((int)local_44 + 9)) {
              case 2: ;
                local_40[1] = -0x4653d51e;
                break;
              case 3: ;
                local_40[1] = -0x39312ea3;
                break;
              case 4: ;
                local_40[1] = 0x4db46b47;
                break;
              case 5: ;
                local_40[1] = 0x1b675065;
                break;
              default: ;
                local_40[1] = 0x5ce94d87;
              }
            }
          }
          else {
            switch(*(undefined1 *)((int)local_44 + 9)) {
            case 2: ;
              local_40[1] = -0x6577184d;
              break;
            case 3: ;
              local_40[1] = -0x62a43370;
              break;
            case 4: ;
              local_40[1] = -0x9fa1d68;
              break;
            case 5: ;
              local_40[1] = 0x59c333a;
              break;
            default: ;
              local_40[1] = 0x408e6ca6;
            }
            if (local_40[0x11] < 1) {
              local_40[0x11] = 1;
            }
            local_40[3] = 0x3f800000;
            local_40[4] = 0;
            local_40[5] = 0;
            local_40[6] = 0;
          }
        }
        else if (iVar3 == 3) {
          if (local_44[4] != 0) {
            piVar11 = (int *)local_44[4];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_54 = *piVar11;
          }
          if (local_44[5] != 0) {
            piVar11 = (int *)local_44[5];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_58 = *piVar11;
          }
          if (local_58 == 0) {
            if (local_54 != 0) {
              switch(*(undefined1 *)((int)local_44 + 10)) {
              case 2: ;
                local_40[1] = -0x613078a1;
                break;
              case 3: ;
                local_40[1] = -0x7e0e144c;
                break;
              case 4: ;
                local_40[1] = 0x162c01ec;
                break;
              case 5: ;
                local_40[1] = -0x4904da8a;
                break;
              default: ;
                local_40[1] = 0x1b481432;
              }
            }
          }
          else {
            switch(*(undefined1 *)((int)local_44 + 10)) {
            case 2: ;
              local_40[1] = -0x6577184d;
              break;
            case 3: ;
              local_40[1] = -0x62a43370;
              break;
            case 4: ;
              local_40[1] = -0x9fa1d68;
              break;
            case 5: ;
              local_40[1] = 0x59c333a;
              break;
            default: ;
              local_40[1] = 0x408e6ca6;
            }
            if (local_40[0x11] < 1) {
              local_40[0x11] = 1;
            }
            local_40[3] = 0;
            local_40[4] = 0;
            local_40[5] = 0x3f800000;
            local_40[6] = 0;
          }
        }
        else if ((iVar3 == 4) && (*(char *)((int)local_44 + 0xb) != '\0')) {
          if (local_44[3] != 0) {
            piVar11 = (int *)local_44[3];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_54 = *piVar11;
          }
          if (local_54 != 0) {
            if (*(char *)((int)local_44 + 0xb) == '\x01') {
              switch((char)local_44[2]) {
              case '\x02': ;
                local_40[1] = 0x262bf86f;
                break;
              case '\x03': ;
                local_40[1] = 0x28fedd44;
                break;
              case '\x04': ;
                local_40[1] = 0x7d02141c;
                break;
              case '\x05': ;
                local_40[1] = -0x2e99c89a;
                break;
              default: ;
                local_40[1] = -0x51f7079e;
              }
            }
            else {
              local_40[1] = -0x7d27cd97;
            }
          }
        }
        else {
          local_54 = 0;
        }
        if (local_54 != 0) {
          iVar9 = *local_44;
          iVar5 = *(int *)(param_1 + 0x18);
          local_60 = local_44[1];
          while (piVar11 = local_44 + 6, piVar11 < piVar16) {
            iVar17 = 3;
            bVar19 = true;
            piVar12 = local_44 + 3;
            piVar18 = local_44 + 9;
            do {
              if (iVar17 == 0) break;
              iVar17 = iVar17 + -1;
              bVar19 = *piVar12 == *piVar18;
              piVar12 = piVar12 + 1;
              piVar18 = piVar18 + 1;
            } while (bVar19);
            if ((((!bVar19) ||
                 (*(char *)((int)local_44 + iVar3 + 7) != *(char *)((int)piVar11 + iVar3 + 7))) ||
                ((iVar3 == 1 && (*(char *)((int)local_44 + 0x23) == '\x01')))) ||
               ((iVar3 == 4 && (*(char *)((int)local_44 + 0x23) == '\0')))) break;
            local_60 = local_60 + local_44[7];
            local_44 = piVar11;
          }
          if ((local_54 != 0) && (local_40[0x12] < 1)) {
            local_40[0x12] = 1;
          }
          local_40[0xf] = local_54;
          if ((local_58 != 0) && (local_40[0x12] < 2)) {
            local_40[0x12] = 2;
          }
          local_40[0x10] = local_58;
          pvVar13 = FUN_005293a0((int)local_40);
          FUN_011ee580(pvVar13);
          FUN_011f21a0();
          if (DAT_016f65a0 != *(int *)(iVar6 + 0x34)) {
            iVar17 = *(int *)(iVar6 + 0x34);
            if ((DAT_016f65a0 == 0) || (iVar14 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar17), iVar14 == 0)) {
              DAT_016f9110 = DAT_016f9110 | 0x100000;
            }
            DAT_016f65a0 = iVar17;
            rw_graphics_VertexDescriptor_D3D9Set(iVar17);
          }
          (**(code **)(DAT_016f6568 + 0x14))(0);
          DAT_016f9110 = 0;
          if ((local_60 != 0) && (local_60 <= *(uint *)(*(int *)(iVar6 + 0x38) + 0xc))) {
            (**(code **)(*piVar1 + 0x144))(piVar1,4,iVar9 - iVar5,local_60 / 3);
          }
        }
      }
      FUN_00529280(local_40,'\x01','\x01','\x01','\x01');
      FUN_00529bf0(local_40);
      if (piVar10 != (int *)0x0) {
        FUN_00402420((int)piVar10);
      }
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    uVar7 = param_1;
    if ((*(int *)(param_1 + 0x14) == 4) && (uVar7 = 0, *(char *)(param_1 + 0x2c) != '\0')) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      uVar7 = param_1;
    }
    if (4 < *(int *)(param_1 + 0x14)) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20);
      uVar7 = (piVar2[6] - piVar2[5]) / 0x18;
      if (*(uint *)(param_1 + 0x24) == uVar7) {
        return CONCAT31((int3)(uVar7 >> 8),1);
      }
    }
    uVar7 = uVar7 & 0xffffff00;
  }
  else {
    uVar7 = CONCAT31((int3)(uVar7 >> 8),1);
  }
  return uVar7;
}
#undef local_b0
#undef local_ac
#undef local_60
#undef local_58
#undef local_54
#undef local_4c
#undef local_44
#undef local_40
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))

// FUN_005182f0 @ 0x005182f0 (SporeApp(V2).c:129010) [vcall_this]
undefined4 FUN_005182f0(int param_1)
{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_8;
  
  piVar2 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2));
  if (cVar1 == '\0') {
    if ((*(int *)(param_1 + 0x14) == 0) && (uVar3 = FUN_00517430(param_1), (uVar3 & 0xff) != 0)) {
      return 1;
    }
    if ((*(int *)(param_1 + 0x14) == 2) && (uVar3 = FUN_00517430(param_1), (uVar3 & 0xff) != 0)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    if ((*(int *)(param_1 + 0x14) == 3) && (uVar3 = FUN_00517430(param_1), (uVar3 & 0xff) != 0)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar4 = FUN_00517430(param_1);
  }
  else {
    local_8 = 0;
    while( true ) {
      if ((0xb < local_8) && (*(int *)(param_1 + 0x14) == 0)) {
        return param_1 & 0xffffff00;
      }
      uVar3 = FUN_00517430(param_1);
      if ((uVar3 & 0xff) != 0) break;
      local_8 = local_8 + 1;
    }
    uVar4 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar4;
}

// FUN_005183c0 @ 0x005183c0 (SporeApp(V2).c:129050) [frame, vcall_this]
uint FUN_005183c0(int param_1)
{
  GHIDRA_FRAME(0x190);
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
#define local_18c GHIDRA_FVAR(int *, 0x18c)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(int, [15], 0x8c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0;
  local_c = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_8 = 0xff000000;
  local_1c = 0;
  iVar2 = FUN_00401080();
  local_24 = *(int **)(*(int *)(iVar2 + 0xc) + 0x10 + *(int *)(param_1 + 0x10) * 4);
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_00528e90();
    FUN_00529280(local_24,'\0','\0','\0','\x01');
    local_24[1] = 0xf8b396;
    FUN_00529520(local_24,2);
    local_8c[0xb] = 0;
    local_8c[0xc] = 0;
    FUN_005295b0(local_8c + 0xb,&local_10,&local_34,local_1c);
    local_8c[9] = 0x3f800000;
    local_8c[10] = 0;
    FUN_005295b0(local_8c + 9,&local_10,&local_34,local_1c);
    local_8c[7] = 0x3f800000;
    local_8c[8] = 0x3f800000;
    FUN_005295b0(local_8c + 7,&local_10,&local_34,local_1c);
    local_8c[5] = 0x3f800000;
    local_8c[6] = 0x3f800000;
    FUN_005295b0(local_8c + 5,&local_10,&local_34,local_1c);
    local_8c[3] = 0;
    local_8c[4] = 0x3f800000;
    FUN_005295b0(local_8c + 3,&local_10,&local_34,local_1c);
    local_8c[1] = 0;
    local_8c[2] = 0;
    FUN_005295b0(local_8c + 1,&local_10,&local_34,local_1c);
    FUN_00529690();
    iVar2 = FUN_00401080();
    local_40 = *(int *)(iVar2 + 0x10);
    iVar2 = FUN_00401080();
    local_3c = *(int *)(iVar2 + 0x20);
    local_44 = *(undefined4 *)(*(int *)(local_3c + 8) + 0x98);
    local_38 = (*(int *)(*(int *)(local_3c + 8) + 0x9c) - *(int *)(*(int *)(local_3c + 8) + 0x98)) /
               0x8c;
    local_4c = 0;
    local_48 = (uint)(*(int *)(local_40 + 0x5c) - *(int *)(local_40 + 0x58) >> 2) / 3;
    while (local_48 != 0) {
      local_50 = FUN_00529520(local_24,local_48);
      local_8c[0xe] = local_50 * 3 + local_4c;
      for (; local_4c < (uint)local_8c[0xe]; local_4c = local_4c + 1) {
        FUN_005295b0((undefined4 *)
                     (*(int *)(local_40 + 0x30) +
                     *(int *)(*(int *)(local_40 + 0x80) + local_4c * 4) * 8),
                     (undefined4 *)
                     (*(int *)(local_40 + 0x30) +
                     *(int *)(*(int *)(local_40 + 0x80) + local_4c * 4) * 8),&local_34,local_8);
      }
      local_48 = local_48 - local_50;
      FUN_00529690();
    }
    FUN_00529280(local_24,'\x01','\x01','\x01','\x01');
    uVar3 = FUN_00529bf0(local_24);
    *(undefined4 *)(param_1 + 0x18) = 1;
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    piVar4 = (int *)FUN_0067dd00();
    cVar1 = (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
    local_20 = (-(uint)(cVar1 != '\0') & 6) + 2;
    local_8c[0] = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18)) + 1;
    if (local_8c[0] < local_20) {
      local_18c = local_8c;
    }
    else {
      local_18c = &local_20;
    }
    local_18 = *local_18c;
    local_14 = local_24;
    iVar2 = FUN_00401080();
    local_28 = *(int **)(*(int *)(iVar2 + 0xc) + 0x18);
    for (local_8c[0xd] = 0; local_8c[0xd] < local_18; local_8c[0xd] = local_8c[0xd] + 1) {
      FUN_00528e90();
      local_28[1] = -0x5d0c20c;
      local_9c = 1.0 / (float)(uint)local_24[0x16];
      local_98 = 1.0 / (float)(uint)local_24[0x17];
      local_94 = 0;
      local_90 = 0;
      if (local_28[0x11] < 1) {
        local_28[0x11] = 1;
      }
      local_28[3] = (int)local_9c;
      local_28[4] = (int)local_98;
      local_28[5] = 0;
      local_28[6] = 0;
      iVar2 = local_24[0x18];
      if ((iVar2 != 0) && (local_28[0x12] < 1)) {
        local_28[0x12] = 1;
      }
      local_28[0xf] = iVar2;
      local_a4 = 0x3f800000;
      local_a0 = 0x3f800000;
      local_ac = 0;
      local_a8 = 0;
      FUN_005296b0(local_28,&local_ac,&local_a4,0xffffffff);
      FUN_00529bf0(local_28);
      FUN_00518b00(local_28,local_24);
    }
    if (local_24 != local_14) {
      FUN_00528e90();
      local_28[1] = -0x5fb97aa0;
      iVar2 = local_24[0x18];
      if ((iVar2 != 0) && (local_28[0x12] < 1)) {
        local_28[0x12] = 1;
      }
      local_28[0xf] = iVar2;
      local_b4 = 0x3f800000;
      local_b0 = 0x3f800000;
      local_bc = 0;
      local_b8 = 0;
      FUN_005296b0(local_28,&local_bc,&local_b4,0xffffffff);
      FUN_00529bf0(local_28);
      FUN_00518b00(local_28,local_24);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + local_18;
    uVar3 = (uint)(*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x18));
  }
  return uVar3;
}
#undef local_18c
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

// FUN_00518b00 @ 0x00518b00 (SporeApp(V2).c:129218)
void FUN_00518b00(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[0x14];
  uVar2 = param_1[0x15];
  uVar3 = *(undefined4 *)((int)this + 0x54);
  param_1[0x14] = *(undefined4 *)((int)this + 0x50);
  param_1[0x15] = uVar3;
  *(undefined4 *)((int)this + 0x50) = uVar1;
  *(undefined4 *)((int)this + 0x54) = uVar2;
  uVar1 = param_1[0x18];
  param_1[0x18] = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x60) = uVar1;
  uVar1 = param_1[0x16];
  param_1[0x16] = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0x58) = uVar1;
  uVar1 = param_1[0x17];
  param_1[0x17] = *(undefined4 *)((int)this + 0x5c);
  *(undefined4 *)((int)this + 0x5c) = uVar1;
  uVar1 = *param_1;
  *param_1 = *(undefined4 *)this;
  *(undefined4 *)this = uVar1;
  return;
}

// FUN_00518bf0 @ 0x00518bf0 (SporeApp(V2).c:129249) [frame]
undefined4 FUN_00518bf0(void)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 uVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar1 = FUN_00401080();
  local_c = *(int **)(*(int *)(iVar1 + 0xc) + 0x10);
  iVar1 = FUN_00401080();
  local_8 = *(int *)(*(int *)(iVar1 + 0xc) + 0x14);
  FUN_00528e90();
  FUN_00529280(local_c,'\0','\0','\0','\x01');
  local_c[1] = 0x58653eac;
  iVar1 = *(int *)(local_8 + 0x60);
  if ((iVar1 != 0) && (local_c[0x12] < 1)) {
    local_c[0x12] = 1;
  }
  local_c[0xf] = iVar1;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_1c = 0;
  local_18 = 0;
  FUN_005296b0(local_c,&local_1c,&local_14,0xffffffff);
  FUN_00529280(local_c,'\x01','\x01','\x01','\x01');
  uVar2 = FUN_00529bf0(local_c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00518cf0 @ 0x00518cf0 (SporeApp(V2).c:129285) [frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00518cf0(void)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_14 = 0xc19db33;
  fVar3 = FUN_006a2710(DAT_015fd918,1.1852654e-31);
  local_24 = (float)fVar3;
  if (local_24 == 0.0) {
    local_24 = 5.0;
  }
  local_10 = 0;
  local_c = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_8 = 0xff000000;
  local_1c = 0;
  iVar1 = FUN_00401080();
  local_18 = *(int *)(iVar1 + 0xc);
  local_20 = *(int **)(local_18 + 0x18);
  FUN_00528e90();
  local_20[1] = -0x618b2e9d;
  iVar1 = *(int *)(*(int *)(local_18 + 0x14) + 0x60);
  if ((iVar1 != 0) && (local_20[0x12] < 1)) {
    local_20[0x12] = 1;
  }
  local_20[0xf] = iVar1;
  local_40 = 1.0 / (float)(uint)local_20[0x16];
  local_3c = 1.0 / (float)(uint)local_20[0x17];
  local_38 = local_24 / 3.0;
  local_34 = 0;
  if (local_20[0x11] < 1) {
    local_20[0x11] = 1;
  }
  local_20[3] = (int)local_40;
  local_20[4] = (int)local_3c;
  local_20[5] = (int)local_38;
  local_20[6] = 0;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_50 = 0;
  local_4c = 0;
  FUN_005296b0(local_20,&local_50,&local_48,0xffffffff);
  uVar2 = FUN_00529bf0(local_20);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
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
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00518f10 @ 0x00518f10 (SporeApp(V2).c:129356) [frame, vcall_this]
undefined1 FUN_00518f10(void)
{
  GHIDRA_FRAME(0x120);
  char cVar1;
  int iVar2;
  float fVar3;
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define iStack_f8 GHIDRA_FVAR(int, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define uStack_cc GHIDRA_FVAR(uint, 0xcc)
#define uStack_c5 GHIDRA_FVAR(undefined1, 0xc5)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define puStack_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  local_18 = FUN_00401080();
  local_20 = *(undefined4 *)(local_18 + 0x10);
  local_28 = *(int *)(local_18 + 0xc);
  local_2c = *(int *)(local_28 + 0x10);
  local_30 = *(undefined4 *)(local_28 + 0x14);
  local_34 = *(int *)(local_18 + 0x20);
  local_38 = *(int **)(local_34 + 8);
  local_3c = (int *)local_38[0x26];
  local_40 = *(int *)(local_34 + 8);
  local_44 = (int *)(local_40 + 0x98);
  local_48 = (*(int *)(local_40 + 0x9c) - *local_44) / 0x8c;
  local_4c = 0x3f800000;
  local_50 = 0;
  local_58 = 0x40200100;
  local_5c = 0x26cabbf;
  local_60 = 0x26dc91e;
  local_64 = *(int *)(local_34 + 8);
  local_54 = local_58;
  local_24 = local_28;
  local_1c = local_20;
  iVar2 = FUN_004bb860(*(uint *)(local_64 + 0x18));
  if (iVar2 == 0x438f6347) {
    local_68 = 0xf01f7f52;
  }
  else {
    local_68 = 0xf1cf8a9d;
  }
  local_6c = 0;
  local_70 = (int *)PropertyManager();
  local_74 = FUN_0041d870(&local_6c);
  cVar1 = (**(code **)(*local_70 + 0x2c))((void *)(local_70), local_68,local_58,local_74);
  if (cVar1 != '\0') {
    FUN_0040cf10(piStack_78,0x26cabbf,&local_58);
    FUN_0040cf10(piStack_78,0x26dc91e,&local_5c);
  }
  for (iStack_84 = 0; iStack_84 < 2; iStack_84 = iStack_84 + 1) {
    if (iStack_84 == 0) {
      piStack_88 = local_38;
      FUN_00528e90();
      FUN_00529280(piStack_88,'\x01','\x01','\x01','\0');
    }
    else {
      piStack_88 = local_3c;
      FUN_00528e90();
      FUN_00529280(piStack_88,'\x01','\0','\0','\0');
    }
    piStack_88[1] = -0x43b78135;
    iStack_8c = local_58;
    iStack_90 = local_5c;
    iStack_a0 = local_58;
    iStack_9c = local_5c;
    uStack_98 = 0;
    uStack_94 = 0;
    if (piStack_88[0x11] < 1) {
      piStack_88[0x11] = 1;
    }
    piStack_88[3] = local_58;
    piStack_88[4] = local_5c;
    piStack_88[5] = 0;
    piStack_88[6] = 0;
    iStack_a4 = FUN_00525aa0(local_24);
    if ((iStack_a4 != 0) && (piStack_88[0x12] < 1)) {
      piStack_88[0x12] = 1;
    }
    piStack_88[0xf] = iStack_a4;
    iStack_a8 = 0;
    piStack_ac = (int *)(local_2c + 0xe4);
    iStack_b0 = *(int *)(local_2c + 0xe8) - *piStack_ac >> 2;
    for (iStack_b4 = 0; iStack_b4 < local_54; iStack_b4 = iStack_b4 + 1) {
      iStack_b8 = iStack_b4 * 0x8c + local_48;
      puStack_bc = (undefined4 *)(*(int *)(local_40 + 0xc) + iStack_b4 * 4);
      piStack_c0 = (int *)*puStack_bc;
      if ((*(ushort *)(iStack_b8 + 8) & 1) == 0) {
        fStack_c4 = 1.0;
        FUN_0040cf10(piStack_c0,0xd669e3c7,&fStack_c4);
        fVar3 = 0.0;
        if (0.0 <= fStack_c4) {
          fVar3 = fStack_c4;
        }
        fVar3 = fVar3 * 255.0;
        if (255.0 <= fVar3) {
          fVar3 = 255.0;
        }
        uStack_c5 = (undefined1)(int)ROUND(fVar3);
        uStack_cc = (int)ROUND(fVar3) & 0xff;
        uStack_cc = uStack_cc << 0x18 | uStack_cc << 0x10 | uStack_cc << 8 | uStack_cc;
        iStack_d0 = iStack_a8;
        iStack_d4 = *(int *)(*(int *)(local_2c + 0xe4) + iStack_a8 * 4);
        iStack_a8 = iStack_a8 + 1;
        uStack_e4 = *(undefined4 *)(iStack_d4 + 0x5c);
        uStack_e0 = *(undefined4 *)(iStack_d4 + 100);
        uStack_f4 = *(undefined4 *)(iStack_d4 + 0x58);
        uStack_f0 = *(undefined4 *)(iStack_d4 + 0x60);
        uStack_ec = uStack_f0;
        uStack_e8 = uStack_f4;
        uStack_dc = uStack_e0;
        uStack_d8 = uStack_e4;
        FUN_005296b0(piStack_88,&uStack_f4,&uStack_e4,uStack_cc);
      }
    }
    while (iStack_a8 < iStack_b0) {
      iStack_f8 = iStack_a8;
      iStack_fc = *(int *)(*(int *)(local_2c + 0xe4) + iStack_a8 * 4);
      iStack_a8 = iStack_a8 + 1;
      uStack_10c = *(undefined4 *)(iStack_fc + 0x5c);
      uStack_108 = *(undefined4 *)(iStack_fc + 100);
      uStack_11c = *(undefined4 *)(iStack_fc + 0x58);
      uStack_118 = *(undefined4 *)(iStack_fc + 0x60);
      uStack_114 = uStack_118;
      uStack_110 = uStack_11c;
      uStack_104 = uStack_108;
      uStack_100 = uStack_10c;
      FUN_005296b0(piStack_88,&uStack_11c,&uStack_10c,0xffffffff);
    }
    FUN_00529280(piStack_88,'\x01','\x01','\x01','\x01');
    FUN_00529bf0(piStack_88);
  }
  if (piStack_78 != (int *)0x0) {
    (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
  }
  return 1;
}
#undef uStack_11c
#undef uStack_118
#undef uStack_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef iStack_fc
#undef iStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef iStack_d4
#undef iStack_d0
#undef uStack_cc
#undef uStack_c5
#undef fStack_c4
#undef piStack_c0
#undef puStack_bc
#undef iStack_b8
#undef iStack_b4
#undef iStack_b0
#undef piStack_ac
#undef iStack_a8
#undef iStack_a4
#undef iStack_a0
#undef iStack_9c
#undef uStack_98
#undef uStack_94
#undef iStack_90
#undef iStack_8c
#undef piStack_88
#undef iStack_84
#undef piStack_78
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
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18

// FUN_00519640 @ 0x00519640 (SporeApp(V2).c:129555) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
bool FUN_00519640(int param_1)
{
  GHIDRA_FRAME(0x108);
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float10 fVar5;
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar2 = FUN_00401080();
  local_14 = *(int *)(iVar2 + 0xc);
  local_1c = *(int **)(local_14 + 0x10);
  local_10 = *(int **)(local_14 + 0x14);
  iVar2 = FUN_00401080();
  local_c = *(int *)(iVar2 + 0x20);
  local_18 = *(int *)(*(int *)(local_c + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(local_c + 8) + 0x9c) - *(int *)(*(int *)(local_c + 8) + 0x98)) / 0x8c
  ;
  if (*(int *)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 0x10) = 2;
  }
  if (*(int *)(param_1 + 0x10) < 4) {
    if (*(int *)(param_1 + 0x10) < 2) {
      FUN_00528e90();
    }
    else {
      FUN_00528e90();
    }
    local_104 = 3;
    do {
      local_104 = local_104 + -1;
    } while (-1 < local_104);
    FUN_004098a0(&local_9c,(undefined4 *)&DAT_015df0f0);
    local_4c = local_9c;
    local_48 = local_98;
    local_44 = local_94;
    FUN_004098a0(&local_a8,(undefined4 *)&DAT_015df0fc);
    local_3c = local_a8;
    local_38 = local_a4;
    local_34 = local_a0;
    FUN_004098a0(&local_b4,(undefined4 *)&DAT_015df108);
    local_2c = local_b4;
    local_28 = local_b0;
    local_24 = local_ac;
    local_20 = 0;
    local_30 = 0;
    local_40 = 0;
    local_50 = 0x1c76d9b5;
    fVar5 = FUN_006a2710(DAT_015fd918,8.167595e-22);
    local_54 = (float)fVar5;
    if (local_54 == 0.0) {
      local_54 = 1.0;
    }
    local_58 = 0;
    while ((*(int *)(param_1 + 0x14) < local_8 && (local_58 < 10))) {
      if ((*(ushort *)(local_18 + 8 + *(int *)(param_1 + 0x14) * 0x8c) & 1) == 0) {
        local_58 = local_58 + 1;
        local_5c = (undefined4 *)(*(int *)(param_1 + 0x14) * 0x10 + *(int *)(local_c + 0x90));
        local_68 = *local_5c;
        local_64 = local_5c[1];
        local_70 = local_5c[2];
        local_6c = local_5c[3];
        local_74 = *(int **)(*(int *)(local_c + 0xc) + *(int *)(param_1 + 0x14) * 4);
        local_60 = (int *)0x0;
        local_7c = (int *)0x0;
        local_78 = (int *)0x0;
        if ((*(int *)(param_1 + 0x10) == 0) &&
           (cVar1 = (**(code **)(*local_74 + 0x1c))((void *)(local_74), 0x2424655), cVar1 != '\0')) {
          puVar3 = (undefined4 *)(**(code **)(*local_74 + 0x28))((void *)(local_74), 0x2424655);
          if ((*(short *)((int)puVar3 + 0x12) == 0x20) || (*(short *)((int)puVar3 + 0x12) == 0x10))
          {
            local_80 = FUN_00446ff0(puVar3);
          }
          else {
            local_80 = (undefined4 *)FUN_006bb640();
          }
          piVar4 = (int *)FUN_0067dd60();
          cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), *local_80,local_80[1],local_80[2]);
          if (cVar1 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            local_60 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), *local_80,local_80[1],local_80[2],6);
          }
        }
        if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == 1)) &&
           (cVar1 = (**(code **)(*local_74 + 0x1c))((void *)(local_74), 0x2424657), cVar1 != '\0')) {
          puVar3 = (undefined4 *)(**(code **)(*local_74 + 0x28))((void *)(local_74), 0x2424657);
          if ((*(short *)((int)puVar3 + 0x12) == 0x20) || (*(short *)((int)puVar3 + 0x12) == 0x10))
          {
            local_84 = FUN_00446ff0(puVar3);
          }
          else {
            local_84 = (undefined4 *)FUN_006bb640();
          }
          piVar4 = (int *)FUN_0067dd60();
          cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), *local_84,local_84[1],local_84[2]);
          if (cVar1 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            local_7c = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), *local_84,local_84[1],local_84[2],6);
          }
        }
        if (((*(int *)(param_1 + 0x10) == 2) || (*(int *)(param_1 + 0x10) == 3)) &&
           (cVar1 = (**(code **)(*local_74 + 0x1c))((void *)(local_74), 0x2424656), cVar1 != '\0')) {
          puVar3 = (undefined4 *)(**(code **)(*local_74 + 0x28))((void *)(local_74), 0x2424656);
          if ((*(short *)((int)puVar3 + 0x12) == 0x20) || (*(short *)((int)puVar3 + 0x12) == 0x10))
          {
            local_88 = FUN_00446ff0(puVar3);
          }
          else {
            local_88 = (undefined4 *)FUN_006bb640();
          }
          piVar4 = (int *)FUN_0067dd60();
          cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), *local_88,local_88[1],local_88[2]);
          if (cVar1 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            local_78 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), *local_88,local_88[1],local_88[2],6);
          }
        }
        if (((*(int *)(param_1 + 0x10) == 0) && (local_60 != (int *)0x0)) &&
           (local_7c != (int *)0x0)) {
          FUN_00529280(local_1c,'\x01','\x01','\x01','\0');
          local_1c[1] = -0x2613c644;
          if (local_1c[0x11] < 1) {
            local_1c[0x11] = 1;
          }
          local_1c[3] = local_4c;
          local_1c[4] = local_48;
          local_1c[5] = local_44;
          local_1c[6] = local_40;
          if (local_1c[0x11] < 2) {
            local_1c[0x11] = 2;
          }
          local_1c[7] = local_3c;
          local_1c[8] = local_38;
          local_1c[9] = local_34;
          local_1c[10] = local_30;
          if (local_1c[0x11] < 3) {
            local_1c[0x11] = 3;
          }
          local_1c[0xb] = local_2c;
          local_1c[0xc] = local_28;
          local_1c[0xd] = local_24;
          local_1c[0xe] = local_20;
          if ((*(byte *)(local_60 + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_60);
          }
          iVar2 = *local_60;
          if ((iVar2 != 0) && (local_1c[0x12] < 1)) {
            local_1c[0x12] = 1;
          }
          local_1c[0xf] = iVar2;
          if ((*(byte *)(local_7c + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_7c);
          }
          iVar2 = *local_7c;
          if ((iVar2 != 0) && (local_1c[0x12] < 2)) {
            local_1c[0x12] = 2;
          }
          local_1c[0x10] = iVar2;
          FUN_005296b0(local_1c,&local_68,&local_70,0xffffffff);
        }
        if ((*(int *)(param_1 + 0x10) == 1) && (local_7c != (int *)0x0)) {
          FUN_00529280(local_1c,'\0','\0','\0','\x01');
          local_1c[1] = -0x56e49aaf;
          if (local_1c[0x11] < 1) {
            local_1c[0x11] = 1;
          }
          local_1c[3] = 0x3f800000;
          local_1c[4] = 0x3f800000;
          local_1c[5] = 0x3f800000;
          local_1c[6] = 0x3f800000;
          if ((*(byte *)(local_7c + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_7c);
          }
          iVar2 = *local_7c;
          if ((iVar2 != 0) && (local_1c[0x12] < 1)) {
            local_1c[0x12] = 1;
          }
          local_1c[0xf] = iVar2;
          local_1c[0x10] = 0;
          FUN_005296b0(local_1c,&local_68,&local_70,0xffffffff);
        }
        if ((*(int *)(param_1 + 0x10) == 2) && (local_78 != (int *)0x0)) {
          local_8c = *(int *)(local_14 + 0x30);
          FUN_00529280(local_10,'\x01','\0','\0','\0');
          local_10[1] = 0x3815422;
          if (local_10[0x11] < 1) {
            local_10[0x11] = 1;
          }
          local_10[3] = local_8c;
          local_10[4] = local_8c;
          local_10[5] = local_8c;
          local_10[6] = 0x3f800000;
          if ((*(byte *)(local_78 + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_78);
          }
          iVar2 = *local_78;
          if ((iVar2 != 0) && (local_10[0x12] < 1)) {
            local_10[0x12] = 1;
          }
          local_10[0xf] = iVar2;
          FUN_005296b0(local_10,&local_68,&local_70,0xffffffff);
        }
        if ((*(int *)(param_1 + 0x10) == 3) && (local_78 != (int *)0x0)) {
          local_90 = *(float *)(local_14 + 0x2c) * local_54;
          FUN_00529280(local_10,'\0','\0','\x01','\0');
          local_10[1] = -0x6971c001;
          if (local_10[0x11] < 1) {
            local_10[0x11] = 1;
          }
          local_10[3] = (int)local_90;
          local_10[4] = (int)local_90;
          local_10[5] = (int)local_90;
          local_10[6] = 0x3f800000;
          if ((*(byte *)(local_78 + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_78);
          }
          iVar2 = *local_78;
          if ((iVar2 != 0) && (local_10[0x12] < 1)) {
            local_10[0x12] = 1;
          }
          local_10[0xf] = iVar2;
          FUN_005296b0(local_10,&local_68,&local_70,0xffffffff);
        }
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    }
    if (*(int *)(param_1 + 0x10) < 2) {
      FUN_00529bf0(local_1c);
    }
    else {
      FUN_00529bf0(local_10);
    }
    if (local_8 <= *(int *)(param_1 + 0x14)) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  return *(int *)(param_1 + 0x10) == 4;
}
#undef local_104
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
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0051a350 @ 0x0051a350 (SporeApp(V2).c:129850) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0051a350_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  uint uVar2;
  int *in_stack_ffffff70;
  int *in_stack_ffffff74;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar1 = FUN_00401080();
  local_10 = *(int *)(iVar1 + 0xc);
  local_18 = *(int **)(local_10 + 0x10);
  iVar1 = FUN_00401080();
  local_c = *(int *)(iVar1 + 0x20);
  local_14 = *(int *)(*(int *)(local_c + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(local_c + 8) + 0x9c) - *(int *)(*(int *)(local_c + 8) + 0x98)) / 0x8c
  ;
  FUN_00528e90();
  local_1c = 0;
  while ((*(int *)(param_1 + 0x10) < local_8 && (local_1c < 10))) {
    if ((*(ushort *)(local_14 + 8 + *(int *)(param_1 + 0x10) * 0x8c) & 1) == 0) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      uVar2 = FUN_006a1250(*(int **)(*(int *)(local_c + 0xc) + *(int *)(param_1 + 0x10) * 4),
                           0x2424657,&local_28,in_stack_ffffff70,in_stack_ffffff74);
      if ((uVar2 & 0xff) != 0) {
        in_stack_ffffff74 = (int *)FUN_0067dd60();
        local_2c = (int *)(**(code **)(*in_stack_ffffff74 + 0x1c))((void *)(in_stack_ffffff74), local_28,local_24,local_20,6);
        if (local_2c != (int *)0x0) {
          local_30 = (undefined4 *)(*(int *)(param_1 + 0x10) * 0x10 + *(int *)(local_c + 0x90));
          local_38 = *local_30;
          local_34 = local_30[1];
          local_40 = local_30[2];
          local_3c = local_30[3];
          FUN_00529280(local_18,'\0','\0','\0','\x01');
          local_18[1] = -0x56e49aaf;
          if (local_18[0x11] < 1) {
            local_18[0x11] = 1;
          }
          local_18[3] = 0x3f800000;
          local_18[4] = 0x3f800000;
          local_18[5] = 0x3f800000;
          local_18[6] = 0x3f800000;
          if ((*(byte *)(local_2c + 1) & 1) == 0) {
            in_stack_ffffff70 = (int *)FUN_0067dd60();
            (**(code **)(*in_stack_ffffff70 + 0x34))((void *)(in_stack_ffffff70), local_2c);
          }
          iVar1 = *local_2c;
          if ((iVar1 != 0) && (local_18[0x12] < 1)) {
            local_18[0x12] = 1;
          }
          local_18[0xf] = iVar1;
          local_18[0x10] = 0;
          FUN_005296b0(local_18,&local_38,&local_40,0xffffffff);
          local_1c = local_1c + 1;
        }
      }
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  FUN_00529bf0(local_18);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),local_8 <= *(int *)(param_1 + 0x10));
}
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

// FUN_0051a6a0 @ 0x0051a6a0 (SporeApp(V2).c:129933) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0051a6a0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar1 = (int *)FUN_0067dd40();
  piVar2 = (int *)FUN_0067dd60();
  local_30 = FUN_0041d870((int *)&local_8);
  uVar3 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1), local_30,0,0);
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), uVar3);
  local_34 = local_8;
  uVar5 = local_8[7] * local_8[8];
  FUN_00423be0(&local_20,uVar5);
  local_35 = 0;
  local_3c = local_20;
  FUN_004c6ae0(&local_40,(undefined1 *)local_20,uVar5,&local_35);
  local_1c = (undefined4 *)((int)local_20 + uVar5);
  local_28 = 0;
  local_24 = local_8[7] * local_8[8];
  for (; local_28 < local_24; local_28 = local_28 + 1) {
    *(undefined1 *)((int)local_20 + local_28) = *(undefined1 *)(local_8[10] + 1 + local_28 * 4);
  }
  piVar1 = (int *)FUN_0067dd60();
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x40))((void *)(piVar1), local_8[7],local_8[8],1,8,0x32,4);
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    puVar4[2] = puVar4[2] + 1;
    UNLOCK();
  }
  local_c = puVar4;
  if ((*(byte *)(puVar4 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar4);
  }
  FUN_011f0270((void *)*puVar4,local_20,0);
  *param_1 = local_c;
  local_c = (undefined4 *)0x0;
  FUN_0041e5d0((uint *)&local_20);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
#undef local_3c
#undef local_35
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_0051a8a0 @ 0x0051a8a0 (SporeApp(V2).c:129995)
undefined4 * FUN_0051a8a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f1ac0;
  FUN_0051d0d0(param_1 + 2);
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  return param_1;
}

// FUN_0051a900 @ 0x0051a900 (SporeApp(V2).c:130009)
undefined4 * FUN_0051a900(void *this, uint param_1)
{
  FUN_0051a930(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0051a930 @ 0x0051a930 (SporeApp(V2).c:130021) [ci_lift, vcall_unknown_this]
void FUN_0051a930_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f1ac0;
  if (param_1[0xcd] != 0) {
    FUN_00690120(param_1[0xcd]);
  }
  if (param_1[0xcc] != 0) {
    (**(code **)(*(int *)param_1[0xcc] + 4))();
  }
  FUN_0051d180(param_1 + 2);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0051aaa0 @ 0x0051aaa0 (SporeApp(V2).c:130071) [vcall_this]
void FUN_0051aaa0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x330) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x330) + 0xc) = 1;
    piVar2 = (int *)(param_1 + 0x330);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_004259e0((undefined4 *)(param_1 + 8),*(int **)(param_1 + 8),*(int **)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  return;
}

// FUN_0051ab50 @ 0x0051ab50 (SporeApp(V2).c:130095) [frame, vcall_this]
void FUN_0051ab50(void *this, int param_1_)
{
  GHIDRA_FRAME(0x70);
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_5c = FUN_00401080();
  local_60 = *(int *)(local_5c + 0xc);
  local_18 = local_60;
  local_64 = FUN_00401080();
  local_10 = *(int *)(local_64 + 0x20);
  if ((local_18 != 0) && (local_10 != 0)) {
    local_68 = *(int *)(local_10 + 8);
    local_1c = *(int *)(local_68 + 0x98);
    local_14 = local_18 + 0x3c;
    local_c = 0;
    local_8 = (int *)0x0;
    local_6c = *(int **)(local_18 + 0x40);
    local_70 = *local_6c;
    if (local_70 == 0) {
      FUN_00552750(&local_70);
    }
    local_40 = local_70;
    local_3c = local_6c;
    local_c = local_70;
    local_8 = local_6c;
    while( true ) {
      local_44 = (int *)(*(int *)(local_14 + 4) + *(int *)(local_14 + 8) * 4);
      local_48 = *local_44;
      if (local_c == local_48) break;
      for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
        if (*(int *)(local_c + 4 + local_20 * 4) != 0) {
          FUN_0051d1e0((void *)((int)this + 8),(int *)(local_c + 4 + local_20 * 4));
        }
      }
      FUN_0051d140(&local_c);
    }
    piVar1 = (int *)FUN_0067dd60();
    uVar4 = 0;
    uVar3 = 0xbd77bb98;
    local_4c = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0xbd77bb98,0,0);
    if (local_4c != 0) {
      LOCK();
      *(int *)(local_4c + 8) = *(int *)(local_4c + 8) + 1;
      UNLOCK();
    }
    FUN_0051d1e0((void *)((int)this + 8),&local_4c);
    if (local_4c != 0) {
      FUN_00402420(local_4c);
    }
    if (param_1 != '\0') {
      local_28 = 0;
      local_24 = (*(int *)(*(int *)(local_10 + 8) + 0x9c) - *(int *)(*(int *)(local_10 + 8) + 0x98))
                 / 0x8c;
      for (; local_28 < local_24; local_28 = local_28 + 1) {
        if ((*(ushort *)(local_1c + 8 + local_28 * 0x8c) & 1) == 0) {
          local_38 = *(int **)(*(int *)(local_10 + 0xc) + local_28 * 4);
          local_34 = 0;
          local_30 = 0;
          local_2c = 0;
          uVar2 = FUN_006a1250(local_38,0x2424655,&local_34,uVar3,uVar4);
          if ((uVar2 & 0xff) != 0) {
            piVar1 = (int *)FUN_0067dd60();
            local_50 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), local_34,local_30,local_2c,4);
            if (local_50 != 0) {
              LOCK();
              *(int *)(local_50 + 8) = *(int *)(local_50 + 8) + 1;
              UNLOCK();
            }
            FUN_0051d1e0((void *)((int)this + 8),&local_50);
            if (local_50 != 0) {
              FUN_00402420(local_50);
            }
          }
          uVar2 = FUN_006a1250(local_38,0x2424657,&local_34,uVar3,uVar4);
          if ((uVar2 & 0xff) != 0) {
            piVar1 = (int *)FUN_0067dd60();
            local_54 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), local_34,local_30,local_2c,4);
            if (local_54 != 0) {
              LOCK();
              *(int *)(local_54 + 8) = *(int *)(local_54 + 8) + 1;
              UNLOCK();
            }
            FUN_0051d1e0((void *)((int)this + 8),&local_54);
            if (local_54 != 0) {
              FUN_00402420(local_54);
            }
          }
          uVar2 = FUN_006a1250(local_38,0x2424656,&local_34,uVar3,uVar4);
          if ((uVar2 & 0xff) != 0) {
            piVar1 = (int *)FUN_0067dd60();
            local_58 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), local_34,local_30,local_2c,4);
            if (local_58 != 0) {
              LOCK();
              *(int *)(local_58 + 8) = *(int *)(local_58 + 8) + 1;
              UNLOCK();
            }
            FUN_0051d1e0((void *)((int)this + 8),&local_58);
            if (local_58 != 0) {
              FUN_00402420(local_58);
            }
          }
        }
      }
    }
  }
  return;
}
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

// FUN_0051afd0 @ 0x0051afd0 (SporeApp(V2).c:130246) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0051afd0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *local_200;
  undefined4 *local_1f4;
  undefined4 *local_1bc;
  undefined4 *local_180;
  undefined4 *local_160;
  undefined4 *local_124;
  undefined4 *local_104;
  undefined4 *local_e4;
  undefined4 *local_c4;
  undefined4 *local_a4;
  undefined4 *local_80;
  undefined4 *local_60;
  int local_10;
  
  iVar2 = FUN_00401080();
  *(int *)(param_1 + 0x344) = *(int *)(param_1 + 0x344) + 1;
  switch(*(undefined4 *)(param_1 + 0x33c)) {
  case 0: ;
    *(undefined4 *)(param_1 + 0x33c) = 1;
  case 1: ;
    *(undefined4 *)(param_1 + 0x33c) = 2;
switchD_0051b027_caseD_2: ;
    local_10 = 0;
    for (; local_10 < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2; local_10 = local_10 + 1)
    {
      if ((*(int *)(*(int *)(param_1 + 8) + local_10 * 4) != 0) &&
         ((*(byte *)(*(int *)(*(int *)(param_1 + 8) + local_10 * 4) + 4) & 1) == 0)) {
        *(int *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) + 1;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 3;
switchD_0051b027_caseD_3: ;
    if (*(int *)(param_1 + 0x330) == 0) {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(0x30,"Skinner",0);
      if (pvVar3 == (void *)0x0) {
        local_60 = (undefined4 *)0x0;
      }
      else {
        local_60 = FUN_00517310(pvVar3,*(int **)(param_1 + 0x338),*(char *)(param_1 + 0x349) == '\0'
                               );
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (local_60 != (undefined4 *)*piVar4) {
        piVar1 = (int *)*piVar4;
        if (local_60 != (undefined4 *)0x0) {
          (**(code **)*local_60)((void *)(local_60));
        }
        *piVar4 = (int)local_60;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
    }
    if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) != '\0') {
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      *(undefined4 *)(param_1 + 0x33c) = 4;
switchD_0051b027_caseD_4: ;
      if (*(char *)(param_1 + 0x348) != '\0') {
        if (*(int *)(param_1 + 0x330) == 0) {
          local_80 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Skinner",0);
          if (local_80 == (undefined4 *)0x0) {
            local_80 = (undefined4 *)0x0;
          }
          else {
            FUN_005173a0(local_80);
            *local_80 = &PTR_FUN_013f1b40;
            local_80[1] = &PTR_LAB_013f1b3c;
            local_80[4] = 0;
            local_80[5] = 0;
          }
          piVar4 = (int *)(param_1 + 0x330);
          if (local_80 != (undefined4 *)*piVar4) {
            piVar1 = (int *)*piVar4;
            if (local_80 != (undefined4 *)0x0) {
              (**(code **)*local_80)((void *)(local_80));
            }
            *piVar4 = (int)local_80;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
          }
          (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
        }
        if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
          return GHIDRA_UNKNOWN_RET;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (*piVar4 != 0) {
          piVar1 = (int *)*piVar4;
          *piVar4 = 0;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
      }
      *(undefined4 *)(param_1 + 0x33c) = 5;
switchD_0051b027_caseD_5: ;
      if (((*(char *)(param_1 + 0x348) == '\0') || (*(char *)(param_1 + 0x34a) == '\0')) ||
         (*(char *)(iVar2 + 0x7c) != '\0')) {
        *(undefined4 *)(param_1 + 0x33c) = 6;
switchD_0051b027_caseD_6: ;
        if ((*(char *)(param_1 + 0x348) != '\0') && (*(char *)(param_1 + 0x34a) != '\0')) {
          if (*(int *)(param_1 + 0x330) == 0) {
            local_a4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Skinner",0);
            if (local_a4 == (undefined4 *)0x0) {
              local_a4 = (undefined4 *)0x0;
            }
            else {
              FUN_005173a0(local_a4);
              *local_a4 = &PTR_FUN_013f1b24;
              local_a4[1] = &PTR_LAB_013f1b3c;
            }
            piVar4 = (int *)(param_1 + 0x330);
            if (local_a4 != (undefined4 *)*piVar4) {
              piVar1 = (int *)*piVar4;
              if (local_a4 != (undefined4 *)0x0) {
                (**(code **)*local_a4)((void *)(local_a4));
              }
              *piVar4 = (int)local_a4;
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))((void *)(piVar1));
              }
            }
            (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
          }
          if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
            return GHIDRA_UNKNOWN_RET;
          }
          piVar4 = (int *)(param_1 + 0x330);
          if (*piVar4 != 0) {
            piVar1 = (int *)*piVar4;
            *piVar4 = 0;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
          }
        }
        *(undefined4 *)(param_1 + 0x33c) = 7;
        goto switchD_0051b027_caseD_7;
      }
    }
    break;
  case 2: ;
    goto switchD_0051b027_caseD_2;
  case 3: ;
    goto switchD_0051b027_caseD_3;
  case 4: ;
    goto switchD_0051b027_caseD_4;
  case 5: ;
    goto switchD_0051b027_caseD_5;
  case 6: ;
    goto switchD_0051b027_caseD_6;
  case 7: ;
switchD_0051b027_caseD_7: ;
    if ((*(char *)(param_1 + 0x348) != '\0') && (*(char *)(param_1 + 0x34e) == '\0')) {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_c4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Skinner",0);
        if (local_c4 == (undefined4 *)0x0) {
          local_c4 = (undefined4 *)0x0;
        }
        else {
          FUN_005173a0(local_c4);
          *local_c4 = &PTR_FUN_013f1b0c;
          local_c4[1] = &PTR_LAB_013f1b3c;
          local_c4[4] = 0;
          local_c4[5] = 8;
          local_c4[6] = 0;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_c4 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_c4 != (undefined4 *)0x0) {
            (**(code **)*local_c4)((void *)(local_c4));
          }
          *piVar4 = (int)local_c4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 8;
  case 8: ;
    if ((*(char *)(param_1 + 0x348) != '\0') && (*(char *)(param_1 + 0x34e) == '\0')) {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_e4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Skinner",0);
        if (local_e4 == (undefined4 *)0x0) {
          local_e4 = (undefined4 *)0x0;
        }
        else {
          FUN_005173a0(local_e4);
          *local_e4 = &PTR_FUN_013f1b0c;
          local_e4[1] = &PTR_LAB_013f1b3c;
          local_e4[4] = 1;
          local_e4[5] = 8;
          local_e4[6] = 0;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_e4 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_e4 != (undefined4 *)0x0) {
            (**(code **)*local_e4)((void *)(local_e4));
          }
          *piVar4 = (int)local_e4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 9;
  case 9: ;
    if ((*(char *)(param_1 + 0x348) != '\0') && (*(char *)(param_1 + 0x349) != '\0')) {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_104 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Skinner",0);
        if (local_104 == (undefined4 *)0x0) {
          local_104 = (undefined4 *)0x0;
        }
        else {
          FUN_005173a0(local_104);
          *local_104 = &PTR_FUN_013f1af4;
          local_104[1] = &PTR_LAB_013f1b3c;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_104 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_104 != (undefined4 *)0x0) {
            (**(code **)*local_104)((void *)(local_104));
          }
          *piVar4 = (int)local_104;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 10;
  case 10: ;
    if (*(char *)(param_1 + 0x348) != '\0') {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_124 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Skinner",0);
        if (local_124 == (undefined4 *)0x0) {
          local_124 = (undefined4 *)0x0;
        }
        else {
          FUN_005173a0(local_124);
          *local_124 = &PTR_FUN_013f1adc;
          local_124[1] = &PTR_LAB_013f1b3c;
          local_124[4] = 0;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_124 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_124 != (undefined4 *)0x0) {
            (**(code **)*local_124)((void *)(local_124));
          }
          *piVar4 = (int)local_124;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 0xb;
  case 0xb: ;
    if (*(int *)(param_1 + 0x324) != 0) {
      if (*(int *)(param_1 + 0x330) == 0) {
        pvVar3 = (void *)DoAllocateBuckets_e68c90(0x48,"Skinner",0);
        if (pvVar3 == (void *)0x0) {
          local_1f4 = (undefined4 *)0x0;
        }
        else {
          local_1f4 = FUN_0051c470(pvVar3,0,*(undefined4 *)(param_1 + 800),
                                   *(undefined4 *)(param_1 + 0x324),*(undefined1 *)(param_1 + 0x34d)
                                   ,*(undefined4 *)(param_1 + 0x32c),0,
                                   *(undefined1 *)(param_1 + 0x34c));
        }
        if (local_1f4 == (undefined4 *)0x0) {
          local_160 = (undefined4 *)0x0;
        }
        else {
          local_160 = local_1f4 + 2;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_160 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_160 != (undefined4 *)0x0) {
            (**(code **)*local_160)((void *)(local_160));
          }
          *piVar4 = (int)local_160;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 0xc;
  case 0xc: ;
    if (*(int *)(param_1 + 0x328) != 0) {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_180 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Skinner",0);
        if (local_180 == (undefined4 *)0x0) {
          local_180 = (undefined4 *)0x0;
        }
        else {
          FUN_005173a0(local_180);
          *local_180 = &PTR_FUN_013f1ac4;
          local_180[1] = &PTR_LAB_013f1b3c;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_180 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_180 != (undefined4 *)0x0) {
            (**(code **)*local_180)((void *)(local_180));
          }
          *piVar4 = (int)local_180;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 0xd;
  case 0xd: ;
    if (*(int *)(param_1 + 0x328) != 0) {
      if (*(int *)(param_1 + 0x330) == 0) {
        pvVar3 = (void *)DoAllocateBuckets_e68c90(0x48,"Skinner",0);
        if (pvVar3 == (void *)0x0) {
          local_200 = (undefined4 *)0x0;
        }
        else {
          local_200 = FUN_0051c470(pvVar3,2,*(undefined4 *)(param_1 + 800),
                                   *(undefined4 *)(param_1 + 0x328),*(undefined1 *)(param_1 + 0x34d)
                                   ,0xffffffff,*(undefined1 *)(param_1 + 0x34b),
                                   *(undefined1 *)(param_1 + 0x34c));
        }
        if (local_200 == (undefined4 *)0x0) {
          local_1bc = (undefined4 *)0x0;
        }
        else {
          local_1bc = local_200 + 2;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_1bc != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_1bc != (undefined4 *)0x0) {
            (**(code **)*local_1bc)((void *)(local_1bc));
          }
          *piVar4 = (int)local_1bc;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))((void *)(*(int *)(param_1 + 0x330)));
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 0xe;
  default: ;
    if (*(int *)(param_1 + 0x33c) != -1) {
      *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0051c620 @ 0x0051c620 (SporeApp(V2).c:130773)
int FUN_0051c620(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0xc);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_0051c640 @ 0x0051c640 (SporeApp(V2).c:130789) [vcall_this]
void FUN_0051c640(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  
  uVar4 = 3;
  puVar3 = &DAT_0150cad8;
  iVar1 = param_1 + -8;
  piVar2 = (int *)SP_MessageServer();
  FUN_004db620((void *)(param_1 + 0x2c),piVar2,iVar1,(int)puVar3,uVar4);
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  else {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(undefined4 *)(param_1 + 0x18),0,1,0);
  }
  return;
}

// FUN_0051c6a0 @ 0x0051c6a0 (SporeApp(V2).c:130818) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_0051c6a0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x150);
  int iVar1;
  int *piVar2;
  void *pvVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int *piVar7;
  undefined8 uVar8;
  char cVar9;
#define local_150 GHIDRA_FVAR(int *, 0x150)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_140 GHIDRA_FVAR(void *, 0x140)
#define local_138 GHIDRA_FVAR(void *, 0x138)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_40 GHIDRA_FARR(int, [3], 0x40)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  pvVar3 = this;
  if (*(char *)((int)this + 0x14) == '\0') {
    if (this == (void *)0x0) {
      local_130 = (int *)0x0;
    }
    else {
      local_130 = (int *)((int)this + 4);
    }
    local_c = local_130;
    local_6 = 0;
    local_5 = '\0';
    if (param_1 == 0x522264d) {
      local_10 = param_2;
      if (param_2[8] == *(int *)((int)this + 0x20)) {
        local_14 = (int *)param_2[2];
        if (local_14 != (int *)0x0) {
          (**(code **)*local_14)((void *)(local_14));
        }
        piVar7 = DAT_015de138;
        if ((local_14 == (int *)0x0) && (DAT_015de138 != (int *)0x0)) {
          if (DAT_015de138 != (int *)0x0) {
            (**(code **)*DAT_015de138)((void *)(DAT_015de138));
          }
          local_14 = piVar7;
        }
        if (*(char *)((int)this + 0x29) == '\0') {
          if (*(int *)((int)this + 0x30) == 0) {
            local_140 = (void *)0x0;
          }
          else {
            local_140 = (void *)(*(int *)((int)this + 0x30) + 0xc);
          }
          FUN_007b1710(local_14,local_140,0x52cf019,local_c);
        }
        else {
          if (*(int *)((int)this + 0x30) == 0) {
            local_138 = (void *)0x0;
          }
          else {
            local_138 = (void *)(*(int *)((int)this + 0x30) + 0xc);
          }
          FUN_007b1830(local_14,local_138,0x52cf019,local_c);
        }
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 4))((void *)(local_14));
        }
      }
    }
    else if ((param_1 == 0x52cf019) && (param_2 == local_130)) {
      if ((*(char *)((int)this + 0x28) != '\0') &&
         (1 < (uint)(*(int *)(*(int *)((int)this + 0x30) + 0x10) -
                     *(int *)(*(int *)((int)this + 0x30) + 0xc) >> 2))) {
        FUN_0051d270((void *)(*(int *)((int)this + 0x30) + 0xc),
                     *(int **)(*(int *)((int)this + 0x30) + 0xc));
      }
      local_1c = -1;
      local_18 = (undefined4 *)0xffffffff;
      if (*(int *)((int)this + 0x24) < 500) {
        if (*(int *)((int)this + 0x24) < 300) {
          if (99 < *(int *)((int)this + 0x24)) {
            local_1c = 4;
            local_18 = (undefined4 *)(*(int *)((int)this + 0x24) + -100);
          }
        }
        else {
          local_1c = 5;
          local_18 = (undefined4 *)(*(int *)((int)this + 0x24) + -300);
        }
      }
      else {
        local_1c = 6;
        local_18 = (undefined4 *)(*(int *)((int)this + 0x24) + -500);
      }
      if (((int)local_18 < 0) || (99 < (int)local_18)) {
        local_5 = '\x01';
      }
      else {
        local_24 = *(int **)((int)this + 0x30);
        if (local_24 != (int *)0x0) {
          (**(code **)*local_24)((void *)(local_24));
        }
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Skinner",0);
        if (puVar5 == (undefined4 *)0x0) {
          local_90 = (undefined4 *)0x0;
        }
        else {
          local_90 = (undefined4 *)FUN_007b00f0(puVar5);
        }
        piVar7 = (int *)((int)this + 0x30);
        if (local_90 != (undefined4 *)*piVar7) {
          piVar2 = (int *)*piVar7;
          if (local_90 != (undefined4 *)0x0) {
            (**(code **)*local_90)((void *)(local_90));
          }
          *piVar7 = (int)local_90;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        FUN_00421bf0((void *)(*(int *)((int)this + 0x30) + 0xc),local_24[4] - local_24[3] >> 2);
        local_20 = (int *)FUN_0068f4d0();
        (**(code **)(*local_20 + 0x20))((void *)(local_20));
        local_2c = 0;
        local_28 = *(int *)(*(int *)((int)this + 0x30) + 0x10) -
                   *(int *)(*(int *)((int)this + 0x30) + 0xc) >> 2;
        for (; local_2c < local_28; local_2c = local_2c + 1) {
          piVar7 = FUN_0041d870((int *)(*(int *)(*(int *)((int)this + 0x30) + 0xc) + local_2c * 4));
          FUN_007b06c0(*(int **)(local_24[3] + local_2c * 4),piVar7,local_1c,local_18,0x52cf020,
                       local_c);
        }
        (**(code **)(*local_20 + 0x24))((void *)(local_20));
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))((void *)(local_24));
        }
      }
    }
    else if ((param_1 == 0x52cf020) &&
            ((param_2 == local_130 &&
             (*(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1,
             *(int *)((int)this + 0x2c) ==
             *(int *)(*(int *)((int)this + 0x30) + 0x10) -
             *(int *)(*(int *)((int)this + 0x30) + 0xc) >> 2)))) {
      local_5 = '\x01';
    }
    pvVar3 = (void *)0x0;
    if (local_5 != '\0') {
      if (*(int *)((int)this + 0x30) == 0) {
        local_148 = (int *)0x0;
      }
      else {
        local_148 = (int *)(*(int *)((int)this + 0x30) + 0xc);
      }
      local_34 = 0;
      FUN_007aff00(local_148,*(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),
                   &local_34);
      if (((*(char *)((int)this + 0x2a) != '\0') && (local_34 != 0)) &&
         (bVar4 = FUN_006a25a0(DAT_015fd918,0x26cd3c9), bVar4)) {
        local_40[2] = *(undefined4 *)((int)this + 0x1c);
        local_40[0] = *(int *)((int)this + 0x18);
        local_40[1] = 0x2f4e681c;
        if (*(int *)((int)this + 0x30) == 0) {
          local_150 = (int *)0x0;
        }
        else {
          local_150 = (int *)(*(int *)((int)this + 0x30) + 0xc);
        }
        cVar9 = '\x01';
        puVar6 = FUN_006b1f90();
        FUN_007b10d0(local_150,local_40,(int)puVar6,cVar9);
        piVar7 = (int *)FUN_0067dd60();
        (**(code **)(*piVar7 + 0x54))((void *)(piVar7), local_34,0);
      }
      local_30 = FUN_00401080();
      if ((local_30 != 0) && (*(int *)(local_30 + 0x1c) != 0)) {
        if ((*(uint *)((int)this + 0x1c) & 0xff) == 0) {
          piVar7 = (int *)(*(int *)(local_30 + 0x1c) + 0x7c);
          if (local_34 != *piVar7) {
            iVar1 = *piVar7;
            if (local_34 != 0) {
              LOCK();
              *(int *)(local_34 + 8) = *(int *)(local_34 + 8) + 1;
              UNLOCK();
            }
            *piVar7 = local_34;
            if (iVar1 != 0) {
              FUN_00402420(iVar1);
            }
          }
        }
        else if (((*(uint *)((int)this + 0x1c) & 0xff) == 1) &&
                (piVar7 = (int *)(*(int *)(local_30 + 0x1c) + 0x80), local_34 != *piVar7)) {
          iVar1 = *piVar7;
          if (local_34 != 0) {
            LOCK();
            *(int *)(local_34 + 8) = *(int *)(local_34 + 8) + 1;
            UNLOCK();
          }
          *piVar7 = local_34;
          if (iVar1 != 0) {
            FUN_00402420(iVar1);
          }
        }
      }
      piVar7 = (int *)((int)this + 0x30);
      if (*piVar7 != 0) {
        piVar2 = (int *)*piVar7;
        *piVar7 = 0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      *(undefined1 *)((int)this + 0x14) = 1;
      pvVar3 = this;
      if (local_34 != 0) {
        uVar8 = FUN_00402420(local_34);
        pvVar3 = (void *)uVar8;
      }
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}
#undef local_150
#undef local_148
#undef local_140
#undef local_138
#undef local_130
#undef local_90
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
#undef local_c
#undef local_6
#undef local_5
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0051cfe0 @ 0x0051cfe0 (SporeApp(V2).c:131055)
undefined4 * FUN_0051cfe0(void *this, uint param_1)
{
  FUN_0051d010(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0051d010 @ 0x0051d010 (SporeApp(V2).c:131067) [ci_lift, vcall_unknown_this]
void FUN_0051d010_ghidra(undefined4 *param_1)
{
  if (param_1[0xd] != 0) {
    FUN_004039f0(param_1 + 0xd);
  }
  if (param_1[0xc] != 0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  param_1[3] = &PTR_FUN_013ef094;
  param_1[2] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013eb918;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_0051d090 @ 0x0051d090 (SporeApp(V2).c:131085)
undefined4 * FUN_0051d090(void *this, uint param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0051d0d0 @ 0x0051d0d0 (SporeApp(V2).c:131098)
int * FUN_0051d0d0(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x300;
  return param_1;
}

// FUN_0051d140 @ 0x0051d140 (SporeApp(V2).c:131113)
void FUN_0051d140(int *param_1)
{
  *param_1 = *(int *)(*param_1 + 0x10);
  while (*param_1 == 0) {
    param_1[1] = param_1[1] + 4;
    *param_1 = *(int *)param_1[1];
  }
  return;
}

// FUN_0051d180 @ 0x0051d180 (SporeApp(V2).c:131128)
void FUN_0051d180(int *param_1)
{
  int *piVar1;
  int *local_8;
  
  piVar1 = (int *)param_1[1];
  for (local_8 = (int *)*param_1; local_8 < piVar1; local_8 = local_8 + 1) {
    if (*local_8 != 0) {
      FUN_00402420(*local_8);
    }
  }
  FUN_004c0b80(param_1);
  return;
}

// FUN_0051d1e0 @ 0x0051d1e0 (SporeApp(V2).c:131146)
void FUN_0051d1e0(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
  }
  else {
    FUN_0051d300(this,*(int **)((int)this + 4),param_1);
  }
  return;
}

// FUN_0051d270 @ 0x0051d270 (SporeApp(V2).c:131170) [ci_lift, vcall_unknown_this]
int * FUN_0051d270_ghidra(void *this, int *param_1)
{
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    FUN_0042f530(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  if (**(int **)((int)this + 4) != 0) {
    (**(code **)(*(int *)**(int **)((int)this + 4) + 4))();
  }
  return param_1;
}

// FUN_0051d300 @ 0x0051d300 (SporeApp(V2).c:131185)
void FUN_0051d300(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_84;
  int local_80;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_80 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_80 == 0) {
      local_80 = 1;
    }
    else {
      local_80 = local_80 << 1;
    }
    if (local_80 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      local_84 = (void *)FUN_00511810((int)this + 0xc,local_80 << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_84,pvVar5,(int)param_1 - (int)pvVar5);
    piVar1 = (int *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = local_84;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_84 + local_80 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
    FUN_0042eb20(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    iVar2 = *local_8;
    if (iVar2 != *param_1) {
      iVar3 = *param_1;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        FUN_00402420(iVar3);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_0051d5f0 @ 0x0051d5f0 (SporeApp(V2).c:131262)
int FUN_0051d5f0(void *this, uint param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_0051d640 @ 0x0051d640 (SporeApp(V2).c:131274)
undefined4 * FUN_0051d640(void *this, uint param_1)
{
  FUN_00516c30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0051d690 @ 0x0051d690 (SporeApp(V2).c:131286)
undefined4 * FUN_0051d690(void *this, int param_1, int param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  FUN_00432960(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_013ebca4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  uVar1 = DoAllocateBuckets_e68c90(param_1 * param_2 * 4,"Graphics",0);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 2;
  Memset32(*(undefined4 **)((int)this + 0x28),param_3,param_1 * param_2);
  return this;
}

// FUN_0051df40 @ 0x0051df40 (SporeApp(V2).c:131537)
undefined4 * FUN_0051df40(undefined4 *param_1)
{
  undefined4 *puVar1;
  int local_20;
  int local_10;
  int local_c;
  int local_8;
  
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f1c6c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_20 = 3;
  do {
    local_20 = local_20 + -1;
  } while (-1 < local_20);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    puVar1 = param_1 + local_8 * 3 + 0xe;
    *puVar1 = DAT_015de460;
    puVar1[1] = DAT_015de464;
    puVar1[2] = DAT_015de468;
  }
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    param_1[local_c + 6] = 0;
  }
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    param_1[local_10 + 10] = 0x4d2;
  }
  param_1[0x18] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  *(undefined1 *)((int)param_1 + 0x66) = 0;
  *(undefined1 *)((int)param_1 + 0x67) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  *(undefined1 *)((int)param_1 + 0x6a) = 0;
  *(undefined1 *)((int)param_1 + 0x6b) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  return param_1;
}

// FUN_0051e0d0 @ 0x0051e0d0 (SporeApp(V2).c:131586)
undefined4 * FUN_0051e0d0(void *this, uint param_1)
{
  FUN_0051e100(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0051e100 @ 0x0051e100 (SporeApp(V2).c:131598)
undefined4 * FUN_0051e100(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  *param_1 = &PTR_FUN_013f1c6c;
  puVar1 = param_1;
  if (param_1[0x20] != 0) {
    uVar2 = FUN_00402420(param_1[0x20]);
    puVar1 = (undefined4 *)uVar2;
  }
  if (param_1[0x1f] != 0) {
    uVar2 = FUN_00402420(param_1[0x1f]);
    puVar1 = (undefined4 *)uVar2;
  }
  if (param_1[2] != 0) {
    puVar1 = (undefined4 *)FUN_00404f90((undefined4 *)param_1[2]);
  }
  *param_1 = &PTR_FUN_013ef094;
  return puVar1;
}

// FUN_0051e180 @ 0x0051e180 (SporeApp(V2).c:131623)
undefined4 * FUN_0051e180(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013eb384;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f1c74;
  param_1[1] = &PTR_LAB_013f1c70;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00409c00(param_1 + 9);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  ByteFixedBuf_Identity(param_1 + 0x12);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  ByteFixedBuf_Identity(param_1 + 0x23);
  FUN_0041cfe0(param_1 + 0x25);
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  return param_1;
}

// FUN_0051e340 @ 0x0051e340 (SporeApp(V2).c:131658)
int FUN_0051e340(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return iVar1 + 1;
}

// FUN_0051e380 @ 0x0051e380 (SporeApp(V2).c:131670)
void FUN_0051e380(int param_1)
{
  FUN_00453540((undefined4 *)(param_1 + 4));
  return;
}

// FUN_0051e3a0 @ 0x0051e3a0 (SporeApp(V2).c:131679)
undefined4 * FUN_0051e3a0(void *this, uint param_1)
{
  FUN_0051e3d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0051e3d0 @ 0x0051e3d0 (SporeApp(V2).c:131691) [ci_lift, vcall_unknown_this]
void FUN_0051e3d0_ghidra(undefined4 *param_1)
{
  uint local_20;
  
  *param_1 = &PTR_FUN_013f1c74;
  param_1[1] = &PTR_LAB_013f1c70;
  if (param_1[0x41] != 0) {
    FUN_00453540((undefined4 *)param_1[0x41]);
  }
  if (param_1[0x40] != 0) {
    FUN_00402420(param_1[0x40]);
  }
  if (param_1[0x3f] != 0) {
    FUN_00690120(param_1[0x3f]);
  }
  if (param_1[0x3e] != 0) {
    FUN_00690120(param_1[0x3e]);
  }
  if (param_1[0x3d] != 0) {
    (**(code **)(*(int *)param_1[0x3d] + 4))();
  }
  if (param_1[0x3c] != 0) {
    (**(code **)(*(int *)param_1[0x3c] + 4))();
  }
  for (local_20 = param_1[0x25]; local_20 < (uint)param_1[0x26]; local_20 = local_20 + 8) {
  }
  FUN_00526a40(param_1 + 0x25);
  FUN_004e1bf0(param_1 + 0x20);
  FUN_00525e10(param_1 + 0xf);
  if (param_1[7] != 0) {
    FUN_00453540((undefined4 *)param_1[7]);
  }
  if (param_1[6] != 0) {
    FUN_00453540((undefined4 *)param_1[6]);
  }
  if (param_1[5] != 0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if (param_1[4] != 0) {
    FUN_00453540((undefined4 *)param_1[4]);
  }
  if (param_1[3] != 0) {
    FUN_00453540((undefined4 *)param_1[3]);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_0051e5b0 @ 0x0051e5b0 (SporeApp(V2).c:131746) [reloc_const_func, vcall_this]
void FUN_0051e5b0(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *local_a0;
  undefined4 *local_5c;
  undefined4 *local_34;
  undefined4 *local_28;
  
  FUN_009266b0(&DAT_015de2a0,0x50,0,200,(int *)0x0,0,((int)FUN_00541600),((int)FUN_00541660),0);
  piVar2 = (int *)(param_1 + 0x10);
  if (*piVar2 != 0) {
    puVar3 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00453540(puVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x414,"Skinner",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_28 = nSPSkinner_cPaintMaterial_cPaintMaterial(puVar3);
  }
  piVar2 = (int *)(param_1 + 0xc);
  if (local_28 != (undefined4 *)*piVar2) {
    puVar3 = (undefined4 *)*piVar2;
    if (local_28 != (undefined4 *)0x0) {
      local_28[1] = local_28[1] + 1;
    }
    *piVar2 = (int)local_28;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00453540(puVar3);
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x350,"Skinner",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    local_34 = FUN_0051a8a0(puVar3);
  }
  piVar2 = (int *)(param_1 + 0x18);
  if (local_34 != (undefined4 *)*piVar2) {
    puVar3 = (undefined4 *)*piVar2;
    if (local_34 != (undefined4 *)0x0) {
      local_34[1] = local_34[1] + 1;
    }
    *piVar2 = (int)local_34;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00453540(puVar3);
    }
  }
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  piVar2 = (int *)(param_1 + 0xf0);
  if (*piVar2 != 0) {
    piVar4 = (int *)*piVar2;
    *piVar2 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0x4d2;
  *(undefined4 *)(param_1 + 0x58) = 0x4d2;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 99) = 1;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  FUN_00530c80((undefined4 *)(param_1 + 0x94),*(undefined4 **)(param_1 + 0x94),
               *(undefined4 **)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0xec) = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,0x44edd9c);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,0x247ca7b);
  piVar2 = (int *)FUN_0067ddd0();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x37f23d0,0);
  piVar2 = (int *)(param_1 + 0xf4);
  if (puVar3 != (undefined4 *)*piVar2) {
    piVar4 = (int *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)((void *)(puVar3));
    }
    *piVar2 = (int)puVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)(param_1 + 0xf4) + 0xc))((void *)(*(int *)(param_1 + 0xf4)), 4);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Skinner/MeshAORender",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_5c = (undefined4 *)0x0;
  }
  else {
    local_5c = FUN_00516ba0(puVar3);
  }
  piVar2 = (int *)(param_1 + 0x14);
  if (local_5c != (undefined4 *)*piVar2) {
    piVar4 = (int *)*piVar2;
    if (local_5c != (undefined4 *)0x0) {
      (**(code **)*local_5c)((void *)(local_5c));
    }
    *piVar2 = (int)local_5c;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)**(undefined4 **)(param_1 + 0x14))((void *)(*(int *)(param_1 + 0x14)));
  FUN_00516ca0(*(void **)(param_1 + 0x14),0x46e92e0,DAT_015de57c);
  piVar2 = (int *)FUN_0068f4d0();
  piVar4 = FUN_0041d940((int *)(param_1 + 0xf8));
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), piVar4);
  puVar3 = *(undefined4 **)(param_1 + 0xf8);
  *puVar3 = FUN_005248a0;
  puVar3[1] = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0xf8) + 0x18) = 1;
  piVar2 = (int *)FUN_0068f4d0();
  piVar4 = (int *)(param_1 + 0xfc);
  if (*piVar4 != 0) {
    iVar1 = *piVar4;
    *piVar4 = 0;
    FUN_00690120(iVar1);
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), piVar4);
  puVar3 = *(undefined4 **)(param_1 + 0xfc);
  *puVar3 = FUN_00524a50;
  puVar3[1] = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0xfc) + 0x18) = 1;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1d0,"Skinner",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_a0 = (undefined4 *)0x0;
  }
  else {
    local_a0 = FUN_00507380(puVar3);
  }
  piVar2 = (int *)(param_1 + 0x104);
  if (local_a0 != (undefined4 *)*piVar2) {
    puVar3 = (undefined4 *)*piVar2;
    if (local_a0 != (undefined4 *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    *piVar2 = (int)local_a0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00453540(puVar3);
    }
  }
  return;
}

// FUN_0051ec70 @ 0x0051ec70 (SporeApp(V2).c:131924) [reloc_const, vcall_this]
#undef DAT_015de470
#define DAT_015de470 (*(int *)GIMG(0x15de470))
void FUN_0051ec70(void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (*(int *)((int)param_1 + 0xf8) != 0) {
    uVar4 = FUN_0068f970(*(int *)((int)param_1 + 0xf8));
    if ((1 << ((byte)uVar4 & 0x1f) & 0x3cU) != 0) {
      FUN_00692400(*(void **)((int)param_1 + 0xf8),'\x01');
    }
    piVar5 = (int *)((int)param_1 + 0xf8);
    if (*piVar5 != 0) {
      iVar1 = *piVar5;
      *piVar5 = 0;
      if (iVar1 != 0) {
        FUN_00690120(iVar1);
      }
    }
  }
  if (*(int *)((int)param_1 + 0xfc) != 0) {
    uVar4 = FUN_0068f970(*(int *)((int)param_1 + 0xfc));
    if ((1 << ((byte)uVar4 & 0x1f) & 0x3cU) != 0) {
      FUN_00692400(*(void **)((int)param_1 + 0xfc),'\x01');
    }
    piVar5 = (int *)((int)param_1 + 0xfc);
    if (*piVar5 != 0) {
      iVar1 = *piVar5;
      *piVar5 = 0;
      if (iVar1 != 0) {
        FUN_00690120(iVar1);
      }
    }
  }
  piVar5 = (int *)((int)param_1 + 0x104);
  if (*piVar5 != 0) {
    puVar2 = (undefined4 *)*piVar5;
    *piVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  FUN_00522b40(param_1,0,'\0');
  if (*(int *)((int)param_1 + 0x14) != 0) {
    FUN_00516d30(*(int *)((int)param_1 + 0x14));
    (**(code **)(**(int **)((int)param_1 + 0x14) + 4))((void *)(*(int *)((int)param_1 + 0x14)));
    piVar5 = (int *)((int)param_1 + 0x14);
    if (*piVar5 != 0) {
      piVar3 = (int *)*piVar5;
      *piVar5 = 0;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  piVar5 = (int *)((int)param_1 + 0x100);
  if (*piVar5 != 0) {
    iVar1 = *piVar5;
    *piVar5 = 0;
    if (iVar1 != 0) {
      FUN_00402420(iVar1);
    }
  }
  piVar5 = (int *)((int)param_1 + 0x18);
  if (*piVar5 != 0) {
    puVar2 = (undefined4 *)*piVar5;
    *piVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  piVar5 = (int *)((int)param_1 + 0xc);
  if (*piVar5 != 0) {
    puVar2 = (undefined4 *)*piVar5;
    *piVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  piVar5 = (int *)((int)param_1 + 0xf4);
  if (*piVar5 != 0) {
    piVar3 = (int *)*piVar5;
    *piVar5 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar5 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x37f23d0);
  FUN_009265b0(((int)GIMG(0x15de2a0)));
  FUN_005264d0(&DAT_015de470,0);
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1,0x44edd9c,0xffffd8f1);
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1,0x247ca7b,0xffffd8f1);
  return;
}
#undef DAT_015de470
#define DAT_015de470 (*(undefined4 *)GIMG(0x15de470))

// FUN_0051f0b0 @ 0x0051f0b0 (SporeApp(V2).c:132032) [ci_lift, dup_call_resolved, frame, regvars, stackref]
void FUN_0051f0b0_ghidra(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x288);
  undefined4 stack0xfffffcf0;
  undefined4 stack0xfffffcf4;
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float in_stack_fffffcf4;
  float in_stack_fffffcf8;
#define local_288 GHIDRA_FARR(float, [3], 0x288)
#define local_27c GHIDRA_FVAR(float *, 0x27c)
#define local_278 GHIDRA_FVAR(int, 0x278)
#define local_274 GHIDRA_FVAR(uint, 0x274)
#define local_270 GHIDRA_FVAR(uint *, 0x270)
#define local_26c GHIDRA_FVAR(int, 0x26c)
#define local_268 GHIDRA_FVAR(float *, 0x268)
#define local_264 GHIDRA_FVAR(float *, 0x264)
#define local_260 GHIDRA_FVAR(uint, 0x260)
#define local_25c GHIDRA_FVAR(int, 0x25c)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_254 GHIDRA_FVAR(uint, 0x254)
#define local_250 GHIDRA_FVAR(uint *, 0x250)
#define local_24c GHIDRA_FVAR(int, 0x24c)
#define local_234 GHIDRA_FVAR(float *, 0x234)
#define local_230 GHIDRA_FVAR(int, 0x230)
#define local_22c GHIDRA_FVAR(uint, 0x22c)
#define local_228 GHIDRA_FVAR(int, 0x228)
#define local_224 GHIDRA_FVAR(int, 0x224)
#define local_220 GHIDRA_FVAR(uint, 0x220)
#define local_21c GHIDRA_FVAR(uint *, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_214 GHIDRA_FVAR(float *, 0x214)
#define local_210 GHIDRA_FVAR(float *, 0x210)
#define local_20c GHIDRA_FVAR(uint, 0x20c)
#define local_208 GHIDRA_FVAR(int, 0x208)
#define local_204 GHIDRA_FVAR(int, 0x204)
#define local_200 GHIDRA_FVAR(uint, 0x200)
#define local_1fc GHIDRA_FVAR(uint *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(int, 0x1f8)
#define local_1f4 GHIDRA_FVAR(uint, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(void *, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined1 *, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float *, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined1 *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(void *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined1 *, 0x1c4)
#define local_1c0 GHIDRA_FARR(uint, [4], 0x1c0)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(float, [3], 0x1a4)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FARR(float, [4], 0x180)
#define local_170 GHIDRA_FARR(float, [3], 0x170)
#define local_164 GHIDRA_FARR(float, [3], 0x164)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FARR(float, [3], 0x154)
#define local_148 GHIDRA_FARR(float, [3], 0x148)
#define local_13c GHIDRA_FARR(float, [3], 0x13c)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FARR(float, [5], 0x124)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(uint, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FARR(uint, [42], 0xc4)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  local_cc = (void *)param_1[0xb];
  *(uint *)((int)this + 0x54) = param_1[10] ^ 0x5a81f049;
  local_1c4 = &stack0xfffffcf0;
  uVar4 = *param_1;
  FUN_0051fb60(&stack0xfffffcf4,param_1 + 1);
  local_1c8 = *(void **)((int)this + 0x10);
  FUN_0050c490(local_1c8,local_10,uVar4,in_stack_fffffcf4,in_stack_fffffcf8);
  local_1d4 = &stack0xfffffcf0;
  local_1d0 = (float *)(param_1 + 1);
  local_1cc = &stack0xfffffcf4;
  local_1d8 = *(void **)((int)this + 0x10);
  FUN_0050c5a0(local_1d8,local_1c,*param_1,*local_1d0,(float)param_1[2]);
  local_1dc = 0x3f800000;
  local_1e0 = 0.0;
  if (0.0 <= (float)(int)param_1[8] / (float)(int)param_1[9]) {
    local_1e0 = (float)(int)param_1[8] / (float)(int)param_1[9];
  }
  if (1.0 <= local_1e0) {
    local_1e0 = 1.0;
  }
  local_c8 = local_1e0;
  FUN_004fe2a0(local_c4,0);
  FUN_0051d720(local_cc,local_c8,(int *)param_1,local_10,local_1c,param_2,local_c4);
  local_1e4 = 0x38d1b717;
  local_1ec = (float)param_2[3];
  if ((float)param_2[3] <= 0.0001) {
    local_1ec = 0.0001;
  }
  param_1[6] = (uint)local_1ec;
  local_1f0 = (float)param_2[4];
  local_1f4 = (uint)ROUND(local_1f0);
  param_1[0xc] = local_1f4;
  if ((int)param_1[0xc] < 1) {
    local_1e8 = local_1ec;
    bVar1 = FUN_00526430((int *)((int)local_cc + 4));
    if (!bVar1) {
      switch(*(undefined1 *)((int)local_cc + 0x2d)) {
      default: ;
        local_e4 = (float)param_1[3];
        local_e0 = (float)param_1[4];
        local_dc = (float)param_1[5];
        break;
      case 2: ;
        FUN_0051fb90((uint)*(byte *)((int)local_cc + 0x2f),(float *)((int)local_cc + 0x48),*param_1,
                     param_1[1],param_1[2],(int)local_cc,*(int *)((int)this + 0x20),
                     *(void **)((int)this + 0x10),&local_e4);
        break;
      case 3: ;
        local_e4 = *(float *)((int)local_cc + 0x30);
        local_e0 = *(float *)((int)local_cc + 0x34);
        local_dc = *(float *)((int)local_cc + 0x38);
        break;
      case 4: ;
        local_1f8 = *(int *)((int)this + 0x10);
        local_1fc = (uint *)(*(int *)(local_1f8 + 400) + *param_1 * 4);
        local_20c = *local_1fc >> 0x10;
        local_208 = *(int *)((int)this + 0x20);
        local_204 = *(int *)(local_208 + 8);
        local_210 = (float *)(*(int *)(local_204 + 0x98) + 0x30 + local_20c * 0x8c);
        local_200 = local_20c;
        local_214 = _Unchecked_idl0_T(local_124,(float *)((int)local_cc + 0x30),local_210);
        local_e4 = *local_214;
        local_e0 = local_214[1];
        local_dc = local_214[2];
        break;
      case 5: ;
        local_218 = *(int *)((int)this + 0x10);
        local_21c = (uint *)(*(int *)(local_218 + 400) + *param_1 * 4);
        local_22c = *local_21c >> 0x10;
        local_228 = *(int *)((int)this + 0x20);
        local_224 = *(int *)(local_228 + 8);
        local_230 = *(int *)(local_224 + 0x98) + 0x30 + local_22c * 0x8c;
        local_234 = (float *)(local_230 + 0xc);
        local_130 = *local_234;
        local_12c = *(undefined4 *)(local_230 + 0x10);
        local_128 = *(undefined4 *)(local_230 + 0x14);
        local_220 = local_22c;
        pfVar3 = FUN_0044e460(local_13c,local_1c,&local_130);
        pfVar3 = FUN_00436ce0(local_148,pfVar3);
        local_e4 = *pfVar3;
        local_e0 = pfVar3[1];
        local_dc = pfVar3[2];
        break;
      case 6: ;
        local_24c = *(int *)((int)this + 0x10);
        local_250 = (uint *)(*(int *)(local_24c + 400) + *param_1 * 4);
        local_260 = *local_250 >> 8 & 0xff;
        local_25c = *(int *)((int)this + 0x20);
        local_258 = *(int *)(local_25c + 8);
        local_264 = (float *)(*(int *)(local_258 + 0x98) + 0x30 + local_260 * 0x8c);
        local_254 = local_260;
        local_268 = _Unchecked_idl0_T(local_154,(float *)((int)local_cc + 0x30),local_264);
        local_e4 = *local_268;
        local_e0 = local_268[1];
        local_dc = local_268[2];
        break;
      case 7: ;
        local_26c = *(int *)((int)this + 0x10);
        local_270 = (uint *)(*(int *)(local_26c + 400) + *param_1 * 4);
        local_274 = *local_270 >> 8 & 0xff;
        local_278 = *(int *)(*(int *)((int)this + 0x20) + 8);
        local_110 = local_274 * 0x8c + *(int *)(local_278 + 0x98);
        local_158 = 0.5;
        pfVar3 = &local_158;
        local_10c = local_274;
        pfVar2 = FUN_0041dc10(local_164,(float *)(local_110 + 0x14),(float *)(local_110 + 0x20));
        local_27c = FUN_0041dca0(local_170,pfVar2,pfVar3);
        local_fc = *local_27c;
        local_f8 = local_27c[1];
        local_f4 = local_27c[2];
        FUN_0041dba0(&local_fc,(float *)(local_110 + 0x2c));
        pfVar3 = _Unchecked_idl0_T(local_288,&local_fc,(float *)(local_110 + 0x30));
        FUN_004098a0(&local_fc,pfVar3);
        FUN_0041ddb0(&local_fc,(float *)(local_110 + 0x54));
        pfVar3 = &local_fc;
        pfVar2 = FUN_0050c490(*(void **)((int)this + 0x10),local_180,*param_1,(float)param_1[1],
                              (float)param_1[2]);
        pfVar3 = FUN_0041db10(local_18c,pfVar2,pfVar3);
        local_108 = *pfVar3;
        local_104 = pfVar3[1];
        local_100 = pfVar3[2];
        local_198 = *(float *)(local_110 + 0x3c);
        local_194 = *(undefined4 *)(local_110 + 0x40);
        local_190 = *(undefined4 *)(local_110 + 0x44);
        pfVar3 = FUN_0044e460(local_1a4,&local_108,&local_198);
        pfVar3 = FUN_00436ce0(local_1b0,pfVar3);
        local_e4 = *pfVar3;
        local_e0 = pfVar3[1];
        local_dc = pfVar3[2];
      }
      if ((*(uint *)((int)local_cc + 0x1c) & 0x40) != 0) {
        pfVar3 = (float *)FUN_00422020(local_1c0,(uint *)&local_e4);
        local_e4 = *pfVar3;
        local_e0 = pfVar3[1];
        local_dc = pfVar3[2];
      }
      FUN_00520140(local_1c,&local_e4,local_d8,local_f0);
      FUN_00506760(*(void **)((int)this + 0xc),local_c4,local_10,local_1c,local_d8,local_f0,*param_1
                  );
    }
    param_1[7] = param_1[7] + 1;
  }
  return;
}
#undef local_288
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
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
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1b0
#undef local_1a4
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_180
#undef local_170
#undef local_164
#undef local_158
#undef local_154
#undef local_148
#undef local_13c
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_1c
#undef local_10

// FUN_0051fb60 @ 0x0051fb60 (SporeApp(V2).c:132268)
undefined4 * FUN_0051fb60(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  return this;
}

// FUN_00520110 @ 0x00520110 (SporeApp(V2).c:132436)
uint FUN_00520110(int param_1, uint param_2)
{
  if ((param_2 & 0x80000000) != 0) {
    param_2 = (uint)*(byte *)(*(int *)(param_1 + 0x20) + (param_2 & 0x7fffffff));
  }
  return param_2;
}

// FUN_00520140 @ 0x00520140 (SporeApp(V2).c:132447) [ci_lift, frame]
void FUN_00520140_ghidra(float *param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
  float10 fVar2;
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_0044e460(&local_10,param_1,param_2);
  local_14 = local_10 * local_10 + local_c * local_c + local_8 * local_8;
  if (local_14 <= 0.0) {
    FUN_00520220(param_1,param_3,param_4);
  }
  else {
    fVar2 = (float10)ghidra_CIsqrt();
    local_18 = (float)fVar2;
    SP_operator_div(&local_10,&local_18);
    *param_4 = local_10;
    param_4[1] = local_c;
    param_4[2] = local_8;
    pfVar1 = FUN_0044e460(local_24,&local_10,param_1);
    pfVar1 = FUN_00436ce0(local_30,pfVar1);
    *param_3 = *pfVar1;
    param_3[1] = pfVar1[1];
    param_3[2] = pfVar1[2];
  }
  return;
}
#undef local_30
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00520220 @ 0x00520220 (SporeApp(V2).c:132483) [frame]
void FUN_00520220(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  int iVar2;
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  local_10[0] = 1.0;
  local_10[1] = 1.0;
  local_10[2] = 1.0;
  pfVar1 = FUN_0050a880(local_1c,param_1);
  iVar2 = FUN_004fddb0(pfVar1);
  local_10[iVar2] = 0.0;
  pfVar1 = FUN_0044e460(local_28,local_10,param_1);
  pfVar1 = FUN_00436ce0(local_34,pfVar1);
  *param_2 = *pfVar1;
  param_2[1] = pfVar1[1];
  param_2[2] = pfVar1[2];
  pfVar1 = FUN_0044e460(local_40,param_1,param_2);
  pfVar1 = FUN_00436ce0(local_4c,pfVar1);
  *param_3 = *pfVar1;
  param_3[1] = pfVar1[1];
  param_3[2] = pfVar1[2];
  return;
}
#undef local_4c
#undef local_40
#undef local_34
#undef local_28
#undef local_1c
#undef local_10

// FUN_005202f0 @ 0x005202f0 (SporeApp(V2).c:132516) [ci_lift, dup_call_resolved, frame, regvars, stackref, vcall_this]
void FUN_005202f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x350);
  undefined4 stack0xfffffc64;
  undefined4 stack0xfffffc68;
  undefined4 stack0xfffffc70;
  undefined4 stack0xfffffc74;
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
#define local_350 GHIDRA_FVAR(LARGE_INTEGER, 0x350)
#define puStack_348 GHIDRA_FVAR(undefined4 *, 0x348)
#define puStack_344 GHIDRA_FVAR(undefined4 *, 0x344)
#define puStack_340 GHIDRA_FVAR(undefined4 *, 0x340)
#define puStack_33c GHIDRA_FVAR(undefined4 *, 0x33c)
#define puStack_338 GHIDRA_FVAR(undefined1 *, 0x338)
#define puStack_334 GHIDRA_FVAR(uint *, 0x334)
#define puStack_330 GHIDRA_FVAR(undefined1 *, 0x330)
#define puStack_32c GHIDRA_FVAR(undefined4 *, 0x32c)
#define local_328 GHIDRA_FARR(float, [3], 0x328)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float, 0x318)
#define local_314 GHIDRA_FVAR(float, 0x314)
#define local_310 GHIDRA_FVAR(float *, 0x310)
#define local_30c GHIDRA_FARR(float, [3], 0x30c)
#define local_300 GHIDRA_FARR(float, [3], 0x300)
#define local_2f4 GHIDRA_FARR(float, [3], 0x2f4)
#define local_2e8 GHIDRA_FVAR(float *, 0x2e8)
#define local_2e4 GHIDRA_FARR(float, [3], 0x2e4)
#define local_2d8 GHIDRA_FARR(float, [3], 0x2d8)
#define local_2cc GHIDRA_FVAR(void *, 0x2cc)
#define local_2c8 GHIDRA_FARR(float, [3], 0x2c8)
#define local_2bc GHIDRA_FVAR(float, 0x2bc)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float *, 0x2b0)
#define local_2ac GHIDRA_FARR(float, [3], 0x2ac)
#define local_2a0 GHIDRA_FARR(float, [3], 0x2a0)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float *, 0x290)
#define local_28c GHIDRA_FVAR(undefined1 *, 0x28c)
#define local_288 GHIDRA_FVAR(uint *, 0x288)
#define local_284 GHIDRA_FVAR(undefined1 *, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(void *, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float *, 0x268)
#define local_264 GHIDRA_FVAR(uint *, 0x264)
#define local_258 GHIDRA_FARR(float, [3], 0x258)
#define local_24c GHIDRA_FVAR(float *, 0x24c)
#define local_248 GHIDRA_FARR(float, [3], 0x248)
#define local_23c GHIDRA_FVAR(float *, 0x23c)
#define local_238 GHIDRA_FVAR(float *, 0x238)
#define local_234 GHIDRA_FARR(float, [9], 0x234)
#define local_210 GHIDRA_FARR(float, [3], 0x210)
#define local_204 GHIDRA_FVAR(void *, 0x204)
#define local_200 GHIDRA_FARR(float, [3], 0x200)
#define local_1f4 GHIDRA_FVAR(void *, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float *, 0x1f0)
#define local_1ec GHIDRA_FVAR(float *, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define uStack_1e4 GHIDRA_FVAR(uint, 0x1e4)
#define uStack_1e0 GHIDRA_FVAR(uint, 0x1e0)
#define local_1dc GHIDRA_FVAR(uint, 0x1dc)
#define local_1d8 GHIDRA_FVAR(uint, 0x1d8)
#define local_1d4 GHIDRA_FVAR(uint, 0x1d4)
#define local_1d0 GHIDRA_FVAR(uint, 0x1d0)
#define local_1cc GHIDRA_FVAR(uint, 0x1cc)
#define local_1c8 GHIDRA_FVAR(int, 0x1c8)
#define local_1c4 GHIDRA_FVAR(uint, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FARR(float, [3], 0x1ac)
#define local_1a0 GHIDRA_FVAR(float *, 0x1a0)
#define local_19c GHIDRA_FARR(float, [3], 0x19c)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FARR(float, [6], 0x16c)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float *, 0x100)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FARR(float, [3], 0xe0)
#define local_d4 GHIDRA_FVAR(float *, 0xd4)
#define local_d0 GHIDRA_FVAR(float *, 0xd0)
#define local_cc GHIDRA_FVAR(float *, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float *, 0xbc)
#define local_b8 GHIDRA_FARR(float, [3], 0xb8)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FARR(undefined4, [20], 0x90)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  local_18 = *(int *)((int)this + 0x3c);
  local_1c = (uint *)(*(int *)((int)this + 0x50) * 0x38 + local_18);
  local_20 = *(int *)((int)this + 0x3c);
  local_24 = (int *)((int)this + 0x3c);
  local_28 = (uint *)(((*(int *)((int)this + 0x40) - *local_24) / 0x38) * 0x38 + local_20);
  local_2c = *(int *)((int)this + 0x10);
  local_30 = *(int *)(local_2c + 8);
  local_34 = *(int *)((int)this + 0x10);
  local_38 = *(int *)(local_34 + 0x58);
  local_14 = this;
  do {
    if (local_28 <= local_1c) break;
    local_3c = (int *)local_1c[0xb];
    local_1c[8] = local_1c[8] + 1;
    local_3d = (int)local_1c[9] <= (int)local_1c[8];
    if (0 < (int)local_1c[8]) {
      if ((!(bool)local_3d) || (1e-06 < (float)local_1c[6] || (float)local_1c[6] == 1e-06)) {
        local_94 = DAT_015de718;
        local_98 = 0;
        while( true ) {
          local_9c = *local_1c;
          local_a0 = local_9c * 3;
          local_a4 = (float)local_1c[1];
          local_a8 = (float)local_1c[2];
          local_ac = (1.0 - local_a4) - local_a8;
          local_bc = FUN_0041dca0(local_b8,(float *)(local_1c + 3),&local_94);
          local_c8 = *local_bc;
          local_c4 = local_bc[1];
          local_c0 = local_bc[2];
          local_cc = (float *)(*(int *)(local_38 + local_a0 * 4) * 0xc + local_30);
          local_d0 = (float *)(*(int *)(local_38 + 4 + local_a0 * 4) * 0xc + local_30);
          local_d4 = (float *)(*(int *)(local_38 + 8 + local_a0 * 4) * 0xc + local_30);
          local_e4 = FUN_0041db10(local_e0,local_d0,local_cc);
          local_f0 = *local_e4;
          local_ec = local_e4[1];
          local_e8 = local_e4[2];
          local_100 = FUN_0041db10(local_fc,local_d4,local_cc);
          local_10c = *local_100;
          local_108 = local_100[1];
          local_104 = local_100[2];
          local_110 = local_f0 * local_f0 + local_ec * local_ec + local_e8 * local_e8;
          local_114 = local_f0 * local_10c + local_ec * local_108 + local_e8 * local_104;
          local_118 = local_10c * local_10c + local_108 * local_108 + local_104 * local_104;
          local_11c = local_f0 * local_c8 + local_ec * local_c4 + local_e8 * local_c0;
          local_120 = local_10c * local_c8 + local_108 * local_c4 + local_104 * local_c0;
          local_124 = local_110 * local_118 - local_114 * local_114;
          local_128 = 1.0 / local_124;
          local_12c = (local_118 * local_11c - local_114 * local_120) * local_128;
          local_130 = (-local_114 * local_11c + local_110 * local_120) * local_128;
          local_134 = -local_12c - local_130;
          if (0.0 <= local_12c) {
            local_138 = 3.4028235e+38;
          }
          else {
            local_138 = -local_a4 / local_12c;
          }
          local_13c = local_138;
          if (0.0 <= local_130) {
            local_140 = 3.4028235e+38;
          }
          else {
            local_140 = -local_a8 / local_130;
          }
          local_144 = local_140;
          if (0.0 <= local_134) {
            local_148 = 3.4028235e+38;
          }
          else {
            local_148 = -local_ac / local_134;
          }
          local_14c = local_148;
          if ((((local_138 != 3.4028235e+38) && (local_140 != 3.4028235e+38)) &&
              (local_138 == local_140)) && ((local_138 < local_148 && (local_140 < local_148)))) {
            if (local_12c <= local_130) {
              local_144 = local_140 + 1e-06;
            }
            else {
              local_13c = local_138 + 1e-06;
            }
          }
          if (local_144 <= local_13c) {
            if (local_144 == local_148) {
              if (local_130 <= local_134) {
                local_14c = local_148 + 1e-06;
              }
              else {
                local_144 = local_144 + 1e-06;
              }
            }
            if (local_14c <= local_144) {
              local_150 = local_14c;
              local_154 = 1;
            }
            else {
              local_150 = local_144;
              local_154 = 0;
            }
          }
          else {
            if (local_13c == local_148) {
              if (local_12c <= local_134) {
                local_14c = local_148 + 1e-06;
              }
              else {
                local_13c = local_13c + 1e-06;
              }
            }
            if (local_14c <= local_13c) {
              local_150 = local_14c;
              local_154 = 1;
            }
            else {
              local_150 = local_13c;
              local_154 = 2;
            }
          }
          if (0.00024414063 <= local_150) {
            local_98 = 0;
          }
          else {
            if (10 < local_98) {
              local_3d = '\x01';
              goto LAB_005212e9;
            }
            local_98 = local_98 + 1;
          }
          local_16c[1] = 1.0;
          local_16c[0] = 0.0;
          if (0.0 <= local_150) {
            local_16c[0] = local_150;
          }
          if (1.0 <= local_16c[0]) {
            local_16c[0] = 1.0;
          }
          local_178 = local_ac;
          local_174 = local_a4;
          local_170 = local_a8;
          local_184 = local_134;
          local_180 = local_12c;
          local_17c = local_130;
          local_16c[2] = local_16c[0];
          pfVar2 = FUN_0041de40(local_190,local_16c,&local_184);
          local_1a0 = FUN_0041dc10(local_19c,&local_178,pfVar2);
          local_1ac[0] = *local_1a0;
          local_1ac[1] = local_1a0[1];
          local_1ac[2] = local_1a0[2];
          local_1b0 = local_94 * local_16c[0];
          while ((local_1c[0xc] == 0 && ((float)local_1c[6] <= local_1b0))) {
            local_1b4 = (float)local_1c[6] / local_1b0;
            local_1b8 = (float *)(local_1c + 1);
            local_1bc = local_1b4 * local_180 + local_174;
            local_1c0 = local_1b4 * local_17c + local_170;
            *local_1b8 = local_1bc;
            local_1c[2] = (uint)local_1c0;
            local_1b0 = local_1b0 - (float)local_1c[6];
            FUN_0051f0b0(local_14,local_1c,local_90);
          }
          if (local_1c[0xc] != 0) {
            local_3d = '\x01';
            goto LAB_005212e9;
          }
          local_1c[6] = (uint)((float)local_1c[6] - local_1b0);
          if (1.0 <= local_150) {
            local_268 = (float *)(local_1c + 1);
            local_26c = local_1ac[1];
            local_270 = local_1ac[2];
            *local_268 = local_1ac[1];
            local_1c[2] = (uint)local_1ac[2];
            goto LAB_005212e9;
          }
          local_1c4 = local_a0 + local_154;
          local_1c8 = *(int *)((int)local_14 + 0x10);
          local_1cc = *(uint *)(*(int *)(local_1c8 + 0x94) + local_1c4 * 4);
          if (local_1cc == local_1c4) break;
          local_1d0 = local_1cc / 3;
          local_1d4 = local_1cc % 3;
          local_1d8 = (local_154 + 2U) % 3;
          local_1dc = (local_1d4 + 2) % 3;
          (&fStack_1e8)[local_1dc] = local_1ac[local_1d8];
          local_1ec = local_1ac + (char)(&DAT_013f1ca4)[local_1d8];
          (&fStack_1e8)[(char)(&DAT_013f1ca0)[local_1dc]] = *local_1ec;
          local_1f0 = local_1ac + (char)(&DAT_013f1ca0)[local_1d8];
          (&fStack_1e8)[(char)(&DAT_013f1ca4)[local_1dc]] = *local_1f0;
          local_1f4 = *(void **)((int)local_14 + 0x10);
          FUN_005121c0(local_1f4,local_200,local_9c);
          local_204 = *(void **)((int)local_14 + 0x10);
          FUN_005121c0(local_204,local_210,local_1d0);
          local_238 = (float *)FUN_0069b1c0(local_234,local_200,local_210);
          local_23c = (float *)(local_1c + 3);
          local_24c = _Unchecked_idl0_T(local_248,local_23c,local_238);
          *local_23c = *local_24c;
          local_23c[1] = local_24c[1];
          local_23c[2] = local_24c[2];
          pfVar2 = FUN_00436ce0(local_258,(float *)(local_1c + 3));
          local_1c[3] = (uint)*pfVar2;
          local_1c[4] = (uint)pfVar2[1];
          local_1c[5] = (uint)pfVar2[2];
          *local_1c = local_1d0;
          local_264 = local_1c + 1;
          *local_264 = uStack_1e4;
          local_1c[2] = uStack_1e0;
          local_94 = (1.0 - local_16c[0]) * local_94;
        }
        local_3d = '\x01';
LAB_005212e9: ;
        if (local_3d == '\0') {
          local_274 = *(void **)((int)local_14 + 0x10);
          local_284 = &stack0xfffffc64;
          local_288 = local_1c + 1;
          local_28c = &stack0xfffffc68;
          FUN_0051fb90((uint)*(byte *)((int)local_3c + 0x2f),(float *)(local_3c + 0x12),*local_1c,
                       *local_288,local_1c[2],(int)local_3c,*(int *)((int)local_14 + 0x20),local_274
                       ,&local_280);
          if ((local_3c[7] & 8U) != 0) {
            local_290 = (float *)(local_1c + 3);
            local_294 = *local_290 * local_280 + (float)local_1c[4] * local_27c +
                        (float)local_1c[5] * local_278;
            pfVar2 = FUN_0041dca0(local_2a0,&local_280,&local_294);
            local_2b0 = FUN_0041db10(local_2ac,(float *)(local_1c + 3),pfVar2);
            local_2bc = *local_2b0;
            local_2b8 = local_2b0[1];
            local_2b4 = local_2b0[2];
            pfVar2 = FUN_00436ce0(local_2c8,&local_2bc);
            local_280 = *pfVar2;
            local_27c = pfVar2[1];
            local_278 = pfVar2[2];
          }
          local_2cc = *(void **)((int)local_14 + 0x10);
          pfVar2 = local_2d8;
          pfVar8 = &local_280;
          pfVar7 = &local_280;
          pfVar3 = FUN_005121c0(local_2cc,local_2e4,*local_1c);
          FUN_00520140(pfVar3,pfVar7,pfVar8,pfVar2);
          if ((((float)local_3c[0x15] <= 0.0) || (2 < *(byte *)((int)local_3c + 0x2e))) ||
             (local_2e8 = (float *)(local_1c + 3),
             -0.7 <= *local_2e8 * local_280 + (float)local_1c[4] * local_27c +
                     (float)local_1c[5] * local_278)) {
            pfVar8 = (float *)(local_3c + 0x15);
            pfVar2 = FUN_0041db10(local_2f4,&local_280,(float *)(local_1c + 3));
            pfVar2 = FUN_0041dca0(local_300,pfVar2,pfVar8);
            local_310 = FUN_0041dc10(local_30c,(float *)(local_1c + 3),pfVar2);
            local_31c = *local_310;
            local_318 = local_310[1];
            local_314 = local_310[2];
            pfVar2 = FUN_00436ce0(local_328,&local_31c);
            local_1c[3] = (uint)*pfVar2;
            local_1c[4] = (uint)pfVar2[1];
            local_1c[5] = (uint)pfVar2[2];
          }
          else {
            local_3d = '\x01';
          }
        }
      }
      else {
        FUN_0051f0b0(local_14,local_1c,local_90);
      }
    }
    if (local_3d == '\0') {
      local_1c = local_1c + 0xe;
    }
    else {
      puStack_32c = (undefined4 *)(**(code **)(*local_3c + 0xc))((void *)(local_3c));
      if ((puStack_32c == (undefined4 *)0x0) || (1 < (int)local_1c[0xc])) {
        local_28 = local_28 + -0xe;
        FUN_005218e0(local_1c,local_28);
      }
      else {
        puStack_330 = &stack0xfffffc70;
        puStack_334 = local_1c + 1;
        puStack_338 = &stack0xfffffc74;
        FUN_00523900(local_14,(int *)local_1c,puStack_32c,*local_1c,*puStack_334,local_1c[2],
                     local_1c[10] + 0x3039);
        if (puStack_32c[0x1a] != 0) {
          puStack_340 = FUN_004fde40(&DAT_015de2a0);
          if (puStack_340 == (undefined4 *)0x0) {
            puStack_344 = (undefined4 *)0x0;
          }
          else {
            puStack_340[0x13] = 0;
            puStack_344 = puStack_340;
          }
          puStack_33c = puStack_340;
          FUN_00525d90(local_1c + 0xd,(int)puStack_344);
          puStack_348 = (undefined4 *)local_1c[0xd];
          puVar5 = local_90;
          puVar6 = puStack_348;
          for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
        }
        local_1c = local_1c + 0xe;
      }
    }
    QueryPerformanceCounter(&local_350);
    iVar4 = (*(int *)(param_1 + 0x1c) - GHIDRA_PART(uint, local_350, 4)) -
            (uint)(*(uint *)(param_1 + 0x18) < local_350.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  } while (!bVar1);
  if (local_1c < local_28) {
    *(int *)((int)local_14 + 0x50) = ((int)local_1c - *(int *)((int)local_14 + 0x3c)) / 0x38;
  }
  else {
    *(undefined4 *)((int)local_14 + 0x50) = 0;
  }
  FUN_00525e70((void *)((int)local_14 + 0x3c),
               ((int)local_28 - *(int *)((int)local_14 + 0x3c)) / 0x38);
  return;
}
#undef local_350
#undef puStack_348
#undef puStack_344
#undef puStack_340
#undef puStack_33c
#undef puStack_338
#undef puStack_334
#undef puStack_330
#undef puStack_32c
#undef local_328
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_300
#undef local_2f4
#undef local_2e8
#undef local_2e4
#undef local_2d8
#undef local_2cc
#undef local_2c8
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a0
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_258
#undef local_24c
#undef local_248
#undef local_23c
#undef local_238
#undef local_234
#undef local_210
#undef local_204
#undef local_200
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef fStack_1e8
#undef uStack_1e4
#undef uStack_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a0
#undef local_19c
#undef local_190
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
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
#undef local_104
#undef local_100
#undef local_fc
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_3d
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

// FUN_005218e0 @ 0x005218e0 (SporeApp(V2).c:132982) [vcall_this]
undefined4 * FUN_005218e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  piVar3 = (int *)((int)this + 0x2c);
  puVar1 = (undefined4 *)param_1[0xb];
  if (puVar1 != (undefined4 *)*piVar3) {
    piVar2 = (int *)*piVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *piVar3 = (int)puVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  FUN_00525d90((void *)((int)this + 0x34),param_1[0xd]);
  return this;
}

// FUN_005219d0 @ 0x005219d0 (SporeApp(V2).c:133019) [frame]
undefined4 FUN_005219d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  char cVar2;
  undefined4 **this_00;
  int *piVar3;
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
  
  if (param_1 == 0x247ca7b) {
    param_1 = param_1;
    if ((*(char *)((int)this + 0x7e) != '\0') &&
       (param_1 = (int)this, *(char *)((int)this + 0x7d) != '\0')) {
      *(undefined1 *)((int)this + 0x7c) = 1;
      *(undefined1 *)((int)this + 0x7d) = 0;
      if ((*(int *)((int)this + 0x1c) != 0) &&
         (param_1 = 0, *(char *)(*(int *)((int)this + 0x1c) + 0x6a) != '\0')) {
        piVar3 = (int *)((int)this + 0x100);
        if (*piVar3 != 0) {
          iVar1 = *piVar3;
          *piVar3 = 0;
          FUN_00402420(iVar1);
        }
        param_1 = FUN_0051a6a0(piVar3);
      }
    }
  }
  else if (param_1 == 0x44edd9c) {
    cVar2 = FUN_00522720((int)this);
    if (cVar2 != '\0') {
      FUN_00525cf0(&local_5c,(undefined4 *)((int)this + 0x94));
      FUN_00523690((int)this);
      this_00 = (undefined4 **)((int)this + 0x94);
      if (this_00 != &local_5c) {
        FUN_00530c80(this_00,*this_00,*(undefined4 **)((int)this + 0x98));
        FUN_005283d0(this_00,local_5c,local_58);
      }
      for (local_98 = local_5c; local_98 < local_58; local_98 = local_98 + 2) {
      }
      FUN_00526a40((int *)&local_5c);
    }
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x7d) = 0;
    param_1 = (int)this;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_98
#undef local_5c
#undef local_58

// FUN_00521ba0 @ 0x00521ba0 (SporeApp(V2).c:133073) [frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00521ba0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = DAT_016778dc;
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_00936090(&DAT_016778dc,*(int *)((int)this + 0x58));
    if (*(int *)(*(int *)((int)this + 0xc) + 0x10) == 0) {
      FUN_00506590(*(void **)((int)this + 0xc),*(undefined4 *)(*(int *)((int)this + 0x1c) + 0x5c));
    }
    FUN_00521d70(this,param_1);
    local_c = 1.0;
    local_8 = 1.0;
    FUN_0040cf10(DAT_015fd918,0x75cd84e9,&local_c);
    FUN_0040cf10(DAT_015fd918,0xeaf2bc95,&local_8);
    *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x70) =
         *(undefined4 *)(*(int *)((int)this + 0xc) + 0x28);
    *(float *)(*(int *)((int)this + 0x1c) + 0x74) =
         *(float *)(*(int *)((int)this + 0xc) + 0x24) * local_c;
    *(float *)(*(int *)((int)this + 0x1c) + 0x78) =
         *(float *)(*(int *)((int)this + 0xc) + 0x20) * local_8;
    cVar3 = FUN_00522720((int)this);
    if (cVar3 == '\0') {
      *(undefined1 *)(*(int *)((int)this + 0x1c) + 0x6c) = 1;
      FUN_00522b40(this,0,'\0');
      piVar4 = (int *)((int)this + 0x1c);
      if (*piVar4 != 0) {
        puVar1 = (undefined4 *)*piVar4;
        *piVar4 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00453540(puVar1);
        }
      }
    }
    *(int *)((int)this + 0x58) = DAT_016778dc;
    FUN_00936090(&DAT_016778dc,iVar2);
  }
  return;
}
#undef local_c
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00521d70 @ 0x00521d70 (SporeApp(V2).c:133123) [code_label, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00521d70(void *this, int param_1)
{
  GHIDRA_FRAME(0x1d8);
  extern uint LAB_005226c8();
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
#define local_1d5 GHIDRA_FVAR(undefined1, 0x1d5)
#define local_1cc GHIDRA_FVAR(int *, 0x1cc)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_61 GHIDRA_FVAR(undefined1, 0x61)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(char, 0x58)
#define local_57 GHIDRA_FVAR(char, 0x57)
#define local_56 GHIDRA_FVAR(char, 0x56)
#define local_55 GHIDRA_FVAR(char, 0x55)
#define local_54 GHIDRA_FARR(undefined1, [80], 0x54)
  
  local_56 = FUN_00522720((int)this);
  uVar5 = FUN_0068f970(*(int *)((int)this + 0xfc));
  local_58 = (1 << ((byte)uVar5 & 0x1f) & 0x3cU) != 0;
  uVar5 = FUN_0068f970(*(int *)((int)this + 0xf8));
  local_55 = (1 << ((byte)uVar5 & 0x1f) & 0x3cU) != 0;
  local_57 = '\0';
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + param_1;
  memset(local_54,0,0x4c);
  (**(code **)(**(int **)((int)this + 0xf4) + 0x3c))((void *)(*(int *)((int)this + 0xf4)), 0x3e800000,0x3e800000,local_54);
  if ((((*(char *)((int)this + 0x7e) != '\0') && (*(char *)((int)this + 0x7c) == '\0')) &&
      (*(char *)((int)this + 0x7d) == '\0')) && (local_58 == '\0')) {
    if (((*(int *)((int)this + 0x1c) == 0) || (*(char *)(*(int *)((int)this + 0x1c) + 0x6a) == '\0')
        ) || (*(int *)((int)this + 0x100) == 0)) {
      FUN_00516eb0(*(int *)((int)this + 0x14));
      local_5c = 0xf1cf8a9d;
      iVar6 = FUN_004bb860(*(uint *)(*(int *)(*(int *)((int)this + 0x20) + 8) + 0x18));
      if (iVar6 == 0x438f6347) {
        local_5c = 0xf01f7f52;
      }
      local_6c = 0x40;
      local_70 = FUN_006a2660(DAT_015fd918,0xb8864eac);
      if (local_70 < local_6c) {
        local_1cc = &local_6c;
      }
      else {
        local_1cc = &local_70;
      }
      local_60 = *local_1cc;
      piVar8 = (int *)FUN_0067ddb0();
      uVar2 = (**(code **)(*piVar8 + 0x40))
                        ((void *)(piVar8), 0x46e92e0,DAT_015de57c,*(int *)((int)this + 0x10) + 0x14c,0x247ca7b,
                         local_5c,local_60);
      *(undefined1 *)((int)this + 0x7d) = uVar2;
    }
    else {
      *(undefined1 *)((int)this + 0x7c) = 1;
    }
  }
  if (((*(int *)((int)this + 0xf0) != 0) &&
      (cVar3 = (**(code **)(**(int **)((int)this + 0xf0) + 0x10))((void *)(*(int *)((int)this + 0xf0))), cVar3 == '\0')) &&
     (piVar8 = (int *)((int)this + 0xf0), *piVar8 != 0)) {
    piVar7 = (int *)*piVar8;
    *piVar8 = 0;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if ((*(char *)((int)this + 0x60) != '\0') &&
     (FUN_0051afd0(*(int *)((int)this + 0x18)), *(int *)(*(int *)((int)this + 0x18) + 0x33c) == -1))
  {
    FUN_0051aaa0(*(int *)((int)this + 0x18));
    FUN_005123b0(*(undefined4 **)(*(int *)((int)this + 0xc) + 0xc));
    *(undefined1 *)((int)this + 0x60) = 0;
  }
  bVar4 = FUN_00526430(*(int **)(*(int *)((int)this + 0xc) + 8));
  if (!bVar4) {
    *(undefined1 *)((int)this + 0x61) = 1;
  }
  if ((((*(char *)((int)this + 0x62) != '\0') && (local_55 == '\0')) &&
      (cVar3 = FUN_00525a40((int)this), cVar3 == '\0')) &&
     ((*(int *)((int)this + 0xf0) == 0 &&
      (*(int *)((int)this + 0xec) == *(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 3)))
     ) {
    local_57 = '\x01';
    *(undefined1 *)((int)this + 0x61) = 1;
  }
  if ((*(char *)((int)this + 0x61) != '\0') && (*(char *)((int)this + 0x60) == '\0')) {
    FUN_00526070(*(void **)(*(int *)((int)this + 0xc) + 8),
                 *(uint **)(*(int *)((int)this + 0xc) + 0xc));
    FUN_00526230((void *)(*(int *)(*(int *)((int)this + 0xc) + 8) + 0x14),
                 (uint *)(*(int *)(*(int *)((int)this + 0xc) + 0xc) + 0x14));
    if (local_57 == '\0') {
      if ((*(char *)((int)this + 0x7a) == '\0') || (*(uint *)((int)this + 100) < 0x1f5)) {
        FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                     '\0',1,0,0,0,0xffffffff,0,0,0);
      }
      else {
        FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                     '\0',0,*(undefined4 *)((int)this + 0x68),*(undefined4 *)((int)this + 0x6c),0,
                     0xffffffff,0,0,0);
        *(undefined4 *)((int)this + 100) = 0;
      }
    }
    else {
      if (*(int *)((int)this + 0x1c) == 0) {
        local_1d5 = 0;
      }
      else {
        local_1d5 = *(undefined1 *)(*(int *)((int)this + 0x1c) + 0x68);
      }
      local_61 = local_1d5;
      FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                   '\x01',*(undefined1 *)((int)this + 99),*(undefined4 *)((int)this + 0x68),
                   *(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),
                   *(undefined4 *)((int)this + 0x74),*(undefined1 *)((int)this + 0x78),
                   *(undefined1 *)((int)this + 0x79),local_1d5);
      *(undefined1 *)((int)this + 0x62) = 0;
    }
    FUN_0051afd0(*(int *)((int)this + 0x18));
    *(undefined1 *)((int)this + 0x60) = 1;
    *(undefined1 *)((int)this + 0x61) = 0;
  }
  if (((*(char *)((int)this + 0x61) == '\0') && (local_55 == '\0')) &&
     (cVar3 = FUN_00525a40((int)this), cVar3 != '\0')) {
    *(undefined4 *)(*(int *)((int)this + 0xf8) + 0x14) = 1;
    *(undefined4 *)(*(int *)((int)this + 0xf8) + 0x1c) = 0;
    FUN_006909b0(*(int *)((int)this + 0xf8));
    local_55 = '\x01';
  }
  if (((local_55 == '\0') && (cVar3 = FUN_00525a40((int)this), cVar3 == '\0')) &&
     ((*(int *)((int)this + 0xf0) == 0 &&
      (uVar5 = FUN_0068f970(*(int *)((int)this + 0xfc)), (1 << ((byte)uVar5 & 0x1f) & 0x3cU) == 0)))
     ) {
    do {
      if ((uint)(*(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 3) <=
          *(uint *)((int)this + 0xec)) goto LAB_005226c8;
      iVar6 = *(int *)((int)this + 0xec);
      *(int *)((int)this + 0xec) = *(int *)((int)this + 0xec) + 1;
      local_68 = (undefined4 *)(*(int *)((int)this + 0x94) + iVar6 * 8);
      *(undefined1 *)((int)this + 0x62) = 1;
      FUN_00936090(&DAT_016778dc,local_68[1]);
      piVar8 = *(int **)((int)this + 0xf4);
      piVar7 = (int *)((int)this + 0xf0);
      if (*piVar7 != 0) {
        piVar1 = (int *)*piVar7;
        *piVar7 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar3 = (**(code **)(*piVar8 + 8))((void *)(piVar8), *local_68,0,piVar7);
    } while (cVar3 == '\0');
    (**(code **)(**(int **)((int)this + 0xf0) + 8))((void *)(*(int *)((int)this + 0xf0)), 0);
  }
LAB_005226c8: ;
  if ((local_56 != '\0') && (cVar3 = FUN_00522720((int)this), cVar3 == '\0')) {
    FUN_00523690((int)this);
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x46d485d,0,0);
  }
  return;
}
#undef local_1d5
#undef local_1cc
#undef local_70
#undef local_6c
#undef local_68
#undef local_61
#undef local_60
#undef local_5c
#undef local_58
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00522720 @ 0x00522720 (SporeApp(V2).c:133291)
undefined1 FUN_00522720(int param_1)
{
  undefined1 local_14;
  
  if ((((*(char *)(param_1 + 0x62) == '\0') &&
       ((uint)(*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 3) <=
        *(uint *)(param_1 + 0xec))) && (*(int *)(param_1 + 0xf0) == 0)) &&
     ((*(char *)(param_1 + 0x61) == '\0' && (*(char *)(param_1 + 0x60) == '\0')))) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  return local_14;
}

// FUN_005227a0 @ 0x005227a0 (SporeApp(V2).c:133312)
undefined8 FUN_005227a0(int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  piVar2 = (int *)(param_1 + 0x100);
  piVar3 = piVar2;
  if (*piVar2 != 0) {
    iVar1 = *piVar2;
    *piVar2 = 0;
    piVar3 = (int *)0x0;
    param_2 = piVar2;
    if (iVar1 != 0) {
      uVar4 = FUN_00402420(iVar1);
      param_2 = (int *)((ulonglong)uVar4 >> 0x20);
      piVar3 = (int *)uVar4;
    }
  }
  return CONCAT44(param_2,piVar3);
}

// FUN_00522800 @ 0x00522800 (SporeApp(V2).c:133338) [regvars]
uint FUN_00522800(void *this, int param_1)
{
  undefined4 *puVar1;
  char cVar2;
  undefined3 extraout_var;
  int *piVar3;
  void *pvVar4;
  int local_c;
  int local_8;
  
  pvVar4 = this;
  if (*(int *)((int)this + 0x1c) == 0) {
    cVar2 = FUN_00522720((int)this);
    pvVar4 = (void *)CONCAT31(extraout_var,cVar2);
    if (cVar2 == '\0') {
      piVar3 = (int *)((int)this + 0x1c);
      if (param_1 != *piVar3) {
        puVar1 = (undefined4 *)*piVar3;
        if (param_1 != 0) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        *piVar3 = param_1;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00453540(puVar1);
        }
      }
      FUN_00522b40(this,*(int *)(param_1 + 8),*(char *)(param_1 + 0x69));
      PaintReq_Set(this,*(undefined4 *)(param_1 + 0xc),*(uint *)(param_1 + 0x14) & 0xffffff00,
                   *(uint *)(param_1 + 0x14) & 0xffffff00 | 1,*(undefined4 *)(param_1 + 0x60),
                   *(int *)(param_1 + 0x60) != -1,*(undefined1 *)(param_1 + 100),
                   *(undefined1 *)(param_1 + 0x67));
      FUN_00522b20(this,*(undefined1 *)(param_1 + 0x65));
      *(undefined1 *)((int)this + 99) = *(undefined1 *)(param_1 + 0x66);
      pvVar4 = this;
      for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
        pvVar4 = (void *)FUN_005229c0(local_8,(float *)(param_1 + 0x38 + local_8 * 0xc));
      }
      for (local_c = 0; local_c < 4; local_c = local_c + 1) {
        pvVar4 = (void *)param_1;
        if (*(int *)(param_1 + 0x18 + local_c * 4) != 0) {
          pvVar4 = (void *)FUN_00524870(this,*(undefined4 *)(param_1 + 0x18 + local_c * 4),
                                        *(undefined4 *)(param_1 + 0x28 + local_c * 4));
        }
      }
      return CONCAT31((int3)((uint)pvVar4 >> 8),1);
    }
  }
  return (uint)pvVar4 & 0xffffff00;
}

// FUN_005229c0 @ 0x005229c0 (SporeApp(V2).c:133391) [ci_lift, frame, unknown_ret]
undefined4 FUN_005229c0_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(float, [4], 0x14)
  
  iVar2 = param_1 * 0xc;
  *(float *)(&DAT_015df0f0 + iVar2) = *param_2;
  *(float *)(&DAT_015df0f4 + iVar2) = param_2[1];
  *(float *)(&DAT_015df0f8 + iVar2) = param_2[2];
  pfVar1 = FUN_00529d30(local_14,*param_2,param_2[1],param_2[2]);
  iVar2 = param_1 * 0xc;
  *(float *)(&DAT_015df204 + iVar2) = *pfVar1;
  *(float *)(&DAT_015df208 + iVar2) = pfVar1[1];
  *(float *)(&DAT_015df20c + iVar2) = pfVar1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// nSPSkinner_cPaintSystem_CancelPaintRequest @ 0x00522a40 (SporeApp(V2).c:133414)
void nSPSkinner_cPaintSystem_CancelPaintRequest(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x6b) = 1;
  if (*(int *)((int)this + 0x1c) == param_1) {
    FUN_00523690((int)this);
    FUN_00522b40(this,0,'\0');
    piVar2 = (int *)((int)this + 0x1c);
    if (*piVar2 != 0) {
      puVar1 = (undefined4 *)*piVar2;
      *piVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00453540(puVar1);
      }
    }
  }
  return;
}

// FUN_00522b20 @ 0x00522b20 (SporeApp(V2).c:133455)
void FUN_00522b20(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x7e) = param_1;
  return;
}

// FUN_00522b40 @ 0x00522b40 (SporeApp(V2).c:133467) [dup_call_resolved, frame, vcall_this]
#undef DAT_015de470
#undef DAT_015fd918
#define DAT_015de470 (*(int *)GIMG(0x15de470))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00522b40(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x1b0);
  char param_2 = (char)param_2_;
  char *pcVar1;
  byte *pbVar2;
  undefined1 uVar3;
  short sVar4;
  char cVar5;
  bool bVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define local_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FVAR(float *, 0xec)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  cVar5 = FUN_00522720((int)this);
  if (cVar5 != '\0') {
    FUN_00523690((int)this);
  }
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0xffffffff;
  *(undefined1 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x7a) = 0;
  *(undefined1 *)((int)this + 0x7b) = 0;
  *(int *)((int)this + 0x20) = param_1;
  if (param_1 == 0) {
    piVar11 = (int *)((int)this + 0x10);
    if (*piVar11 != 0) {
      puVar12 = (undefined4 *)*piVar11;
      *piVar11 = 0;
      if (puVar12 != (undefined4 *)0x0) {
        FUN_00453540(puVar12);
      }
    }
    FUN_00516eb0(*(int *)((int)this + 0x14));
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x7d) = 0;
    *(undefined1 *)((int)this + 0x7e) = 0;
  }
  else {
    if (param_2 == '\0') {
      local_80 = *(int *)(param_1 + 0x34);
      local_90 = FUN_00523570(local_80);
      local_8c = (int *)((int)this + 0x10);
      if (local_90 != (undefined4 *)*local_8c) {
        local_88 = (undefined4 *)*local_8c;
        if (local_90 != (undefined4 *)0x0) {
          local_90[1] = local_90[1] + 1;
        }
        *local_8c = (int)local_90;
        if (local_88 != (undefined4 *)0x0) {
          FUN_00453540(local_88);
        }
      }
    }
    else {
      FUN_0041cc60((void *)((int)this + 0x10),*(int *)(param_1 + 0x34));
      local_7c = (int *)(param_1 + 0x34);
      if (*local_7c != 0) {
        local_78 = (undefined4 *)*local_7c;
        *local_7c = 0;
        if (local_78 != (undefined4 *)0x0) {
          FUN_00453540(local_78);
        }
      }
    }
    local_c = -1;
    local_10 = -1;
    local_94 = *(int *)(param_1 + 8);
    local_14 = *(int *)(local_94 + 0x98);
    local_98 = *(int *)(param_1 + 8);
    local_9c = (int *)(local_98 + 0x98);
    local_8 = (*(int *)(local_98 + 0x9c) - *local_9c) / 0x8c;
    FUN_00526450(&DAT_015de470,local_8);
    local_18 = 0;
    while ((local_18 < (int)local_8 &&
           ((local_1c = local_18 * 0x8c + local_14, *(char *)(local_1c + 0xb) == '\x05' ||
            (*(char *)(local_1c + 0xb) == '\x03'))))) {
      *(undefined1 *)(DAT_015de470 + 3 + local_18 * 0x40) = 0;
      *(undefined4 *)(DAT_015de470 + 0x38 + local_18 * 0x40) = 0;
      *(undefined4 *)(DAT_015de470 + 0x3c + local_18 * 0x40) = 0;
      if (*(char *)(local_1c + 0xb) == '\x05') {
        local_5c = 0.5;
        pfVar8 = &local_5c;
        pfVar7 = FUN_0041dc10(local_68,(float *)(local_1c + 0x14),(float *)(local_1c + 0x20));
        local_ec = FUN_0041dca0(local_74,pfVar7,pfVar8);
        local_28 = *local_ec;
        local_24 = local_ec[1];
        local_20 = local_ec[2];
        FUN_0041dba0(&local_28,(float *)(local_1c + 0x2c));
        pfVar8 = _Unchecked_idl0_T(local_f8,&local_28,(float *)(local_1c + 0x30));
        FUN_004098a0(&local_28,pfVar8);
        FUN_0041ddb0(&local_28,(float *)(local_1c + 0x54));
        *(char *)(DAT_015de470 + local_18 * 0x40) = (char)local_18 + -1;
        *(char *)(DAT_015de470 + 1 + local_18 * 0x40) = (char)local_18;
        *(undefined1 *)(DAT_015de470 + 2 + local_18 * 0x40) = 0xff;
        *(undefined4 *)(DAT_015de470 + 0x34 + local_18 * 0x40) = 0x3f800000;
        pfVar8 = (float *)(DAT_015de470 + 4 + local_18 * 0x40);
        *pfVar8 = local_28;
        pfVar8[1] = local_24;
        pfVar8[2] = local_20;
        puVar12 = (undefined4 *)(local_1c + 0x30);
        puVar13 = (undefined4 *)(DAT_015de470 + 0x10 + local_18 * 0x40);
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        local_c = local_18;
      }
      else {
        sVar4 = *(short *)(local_1c + 4);
        iVar9 = (int)sVar4;
        if (((iVar9 == -1) || (local_18 <= iVar9)) ||
           (*(char *)(local_14 + 0xb + iVar9 * 0x8c) != '\x03')) {
          *(undefined1 *)(DAT_015de470 + local_18 * 0x40) = 0xff;
        }
        else {
          pcVar1 = (char *)(DAT_015de470 + 2 + iVar9 * 0x40);
          *pcVar1 = *pcVar1 + '\x01';
          GHIDRA_PART(uchar, local_2c, 0) = (undefined1)sVar4;
          *(undefined1 *)(DAT_015de470 + local_18 * 0x40) = (undefined1)local_2c;
        }
        if ((local_c == -1) || (iVar9 == -1)) {
          uVar3 = 0xff;
        }
        else {
          uVar3 = *(undefined1 *)(DAT_015de470 + 1 + iVar9 * 0x40);
        }
        *(undefined1 *)(DAT_015de470 + 1 + local_18 * 0x40) = uVar3;
        *(undefined1 *)(DAT_015de470 + 2 + local_18 * 0x40) = 0;
        *(float *)(DAT_015de470 + 0x34 + local_18 * 0x40) = ABS(*(float *)(local_1c + 0x70)) + 1e-08
        ;
        puVar12 = (undefined4 *)(DAT_015de470 + 4 + local_18 * 0x40);
        *puVar12 = *(undefined4 *)(local_1c + 0x54);
        puVar12[1] = *(undefined4 *)(local_1c + 0x58);
        puVar12[2] = *(undefined4 *)(local_1c + 0x5c);
        puVar12 = (undefined4 *)(local_1c + 0x30);
        puVar13 = (undefined4 *)(DAT_015de470 + 0x10 + local_18 * 0x40);
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        local_10 = local_18;
        local_2c = iVar9;
      }
      local_18 = local_18 + 1;
    }
    if (local_c < local_10) {
      local_1a0 = &local_10;
    }
    else {
      local_1a0 = &local_c;
    }
    FUN_00526450(&DAT_015de470,*local_1a0 + 1);
    for (local_30 = DAT_015de474 - DAT_015de470 >> 6; local_30 < (int)local_8;
        local_30 = local_30 + 1) {
      local_34 = *(int **)(*(int *)(param_1 + 0xc) + local_30 * 4);
      cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0fef);
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0fe2);
        if (((cVar5 != '\0') || (cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0ff4), cVar5 != '\0')
            ) || ((cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0ff7), cVar5 != '\0' ||
                  (cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0ff2), cVar5 != '\0')))) {
          sVar4 = *(short *)(local_14 + 4 + local_30 * 0x8c);
          while (local_3c = (int)sVar4, local_3c != -1) {
            if (*(char *)(local_14 + 0xb + local_3c * 0x8c) == '\x03') {
              pbVar2 = (byte *)(DAT_015de470 + 3 + local_3c * 0x40);
              *pbVar2 = *pbVar2 | 2;
            }
            sVar4 = *(short *)(local_14 + 4 + local_3c * 0x8c);
          }
        }
      }
      else {
        sVar4 = *(short *)(local_14 + 4 + local_30 * 0x8c);
        while (local_38 = (int)sVar4, local_38 != -1) {
          if (*(char *)(local_14 + 0xb + local_38 * 0x8c) == '\x03') {
            pbVar2 = (byte *)(DAT_015de470 + 3 + local_38 * 0x40);
            *pbVar2 = *pbVar2 | 1;
          }
          sVar4 = *(short *)(local_14 + 4 + local_38 * 0x8c);
        }
      }
    }
    FUN_005241e0((int)this);
    if (local_c < DAT_015de474 - DAT_015de470 >> 6) {
      local_40 = 1.0 / (float)(local_c + 1);
      for (local_44 = 0; local_44 <= local_c; local_44 = local_44 + 1) {
        *(float *)(DAT_015de470 + 0x38 + local_44 * 0x40) = (float)local_44 * local_40;
        *(float *)(DAT_015de470 + 0x3c + local_44 * 0x40) = (float)(local_44 + 1) * local_40;
      }
    }
    local_48 = DAT_015de474 - DAT_015de470 >> 6;
    for (local_4c = 0; local_4c < local_48; local_4c = local_4c + 1) {
      if (*(char *)(DAT_015de470 + 2 + local_4c * 0x40) != -1) {
        local_58 = (int)*(char *)(DAT_015de470 + local_4c * 0x40);
        if (local_58 < 0) {
          local_1ac = 0.0;
        }
        else {
          local_1ac = *(float *)(DAT_015de470 + 0x3c + local_58 * 0x40);
        }
        local_54 = local_1ac;
        *(float *)(DAT_015de470 + 0x38 + local_4c * 0x40) = local_1ac;
        iVar9 = local_4c * 0x40 + DAT_015de470;
        iVar10 = local_4c * 0x40 + DAT_015de470;
        fVar14 = FUN_005235c0(local_4c);
        *(float *)(iVar10 + 0x3c) =
             (float)(((float10)*(float *)(iVar9 + 0x34) / fVar14) * (float10)(1.0 - local_1ac) +
                    (float10)local_54);
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0xfc) + 0x14) = 1;
    *(undefined4 *)(*(int *)((int)this + 0xfc) + 0x1c) = 0;
    FUN_006909b0(*(int *)((int)this + 0xfc));
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x7d) = 0;
    bVar6 = FUN_006a25a0(DAT_015fd918,0x2853e342);
    *(bool *)((int)this + 0x7e) = bVar6;
  }
  return;
}
#undef local_1ac
#undef local_1a0
#undef local_f8
#undef local_ec
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_5c
#undef local_58
#undef local_54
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
#undef DAT_015de470
#undef DAT_015fd918
#define DAT_015de470 (*(undefined4 *)GIMG(0x15de470))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00523570 @ 0x00523570 (SporeApp(V2).c:133735)
undefined4 * FUN_00523570(int param_1)
{
  void *this;
  undefined4 *local_10;
  
  this = (void *)DoAllocateBuckets_e68c90(0x1d0,"Skinner",0);
  if (this == (void *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = FUN_00507c70(this,param_1);
  }
  return local_10;
}

// FUN_005235c0 @ 0x005235c0 (SporeApp(V2).c:133753) [frame]
#undef DAT_015de470
#define DAT_015de470 (*(int *)GIMG(0x15de470))
float10 FUN_005235c0(int param_1)
{
  GHIDRA_FRAME(0x30);
  float10 fVar1;
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 1e-08;
  local_10 = DAT_015de474 - DAT_015de470 >> 6;
  local_c = param_1;
  while (local_c = local_c + 1, local_c < local_10) {
    if (*(char *)(DAT_015de470 + local_c * 0x40) == param_1) {
      fVar1 = FUN_005235c0(local_c);
      local_14 = (float)fVar1;
      if (local_14 <= local_8) {
        local_2c = &local_8;
      }
      else {
        local_2c = &local_14;
      }
      local_8 = *local_2c;
    }
  }
  return (float10)local_8 + (float10)ABS(*(float *)(param_1 * 0x40 + DAT_015de470 + 0x34));
}
#undef local_2c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015de470
#define DAT_015de470 (*(undefined4 *)GIMG(0x15de470))

// FUN_00523690 @ 0x00523690 (SporeApp(V2).c:133786) [reloc_const, reloc_const_func, vcall_this]
void FUN_00523690(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((*(int *)(param_1 + 0xf8) != 0) &&
     (uVar3 = FUN_0068f970(*(int *)(param_1 + 0xf8)), (1 << ((byte)uVar3 & 0x1f) & 0x3cU) != 0)) {
    FUN_00692400(*(void **)(param_1 + 0xf8),'\x01');
  }
  if ((*(int *)(param_1 + 0xfc) != 0) &&
     (uVar3 = FUN_0068f970(*(int *)(param_1 + 0xfc)), (1 << ((byte)uVar3 & 0x1f) & 0x3cU) != 0)) {
    FUN_00692400(*(void **)(param_1 + 0xfc),'\x01');
  }
  if (*(char *)(param_1 + 0x60) != '\0') {
    FUN_0051aaa0(*(int *)(param_1 + 0x18));
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xf0) + 0xc))((void *)(*(int *)(param_1 + 0xf0)), 1);
    piVar4 = (int *)(param_1 + 0xf0);
    if (*piVar4 != 0) {
      piVar1 = (int *)*piVar4;
      *piVar4 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00530c80((undefined4 *)(param_1 + 0x94),*(undefined4 **)(param_1 + 0x94),
               *(undefined4 **)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0xec) = 0;
  FUN_005266f0((undefined4 *)(param_1 + 0x3c),*(void **)(param_1 + 0x3c),
               *(undefined4 **)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  FUN_009265b0(((int)GIMG(0x15de2a0)));
  FUN_009266b0(&DAT_015de2a0,0x50,0,200,(int *)0x0,0,((int)FUN_00541600),((int)FUN_00541660),0);
  FUN_005123b0(*(undefined4 **)(*(int *)(param_1 + 0xc) + 8));
  FUN_005123b0(*(undefined4 **)(*(int *)(param_1 + 0xc) + 0xc));
  iVar2 = *(int *)(param_1 + 0xc);
  eastl_hashtable_DoFreeNodes((void *)(iVar2 + 0x3c),*(int *)(iVar2 + 0x40),*(uint *)(iVar2 + 0x44));
  *(undefined4 *)(iVar2 + 0x48) = 0;
  FUN_005066d0(*(int *)(param_1 + 0xc));
  *(undefined1 *)(param_1 + 0x61) = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}

// FUN_005240e0 @ 0x005240e0 (SporeApp(V2).c:134070)
void FUN_005240e0(void *this, undefined4 *param_1, int param_2, int param_3, int param_4, uint param_5)
{
  FUN_00525f40((void *)((int)this + 0x3c));
  FUN_00523900(this,(int *)(*(int *)((int)this + 0x40) + -0x38),param_1,param_2,param_3,param_4,
               param_5);
  return;
}

// FUN_00524150 @ 0x00524150 (SporeApp(V2).c:134082) [ci_lift, frame, regvars, stackref]
void FUN_00524150_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000008;
  uint in_stack_00000014;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_10 = 0xffffffff;
  FUN_0050bff0(*(void **)((int)this + 0x10),(float *)&stack0x00000008,(float *)0x0,&local_10,
               &local_c,(float *)0x0,(float *)0x0);
  if (local_10 != 0xffffffff) {
    FUN_005240e0(this,param_1,local_10,(int)local_c,local_8,in_stack_00000014);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_005241e0 @ 0x005241e0 (SporeApp(V2).c:134101) [frame]
void FUN_005241e0(int param_1)
{
  GHIDRA_FRAME(0x1e0);
#define local_1e0 GHIDRA_FVAR(uint, 0x1e0)
#define local_1a8 GHIDRA_FVAR(undefined4 *, 0x1a8)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = *(int *)(param_1 + 0x20);
  local_8 = *(int *)(param_1 + 0x10);
  if ((local_c == 0) || (local_8 == 0)) {
    if (local_8 != 0) {
      FUN_004769b0((undefined4 *)(local_8 + 400),*(void **)(local_8 + 400),
                   *(void **)(local_8 + 0x194));
      local_15c = 3;
      FUN_004746c0((void *)(local_8 + 400),
                   (uint)(*(int *)(local_8 + 0x5c) - *(int *)(local_8 + 0x58) >> 2) / 3,&local_15c);
      FUN_004769b0((undefined4 *)(local_8 + 0x1a4),*(void **)(local_8 + 0x1a4),
                   *(void **)(local_8 + 0x1a8));
      local_160 = 3;
      FUN_004746c0((void *)(local_8 + 0x1a4),(*(int *)(local_8 + 0xc) - *(int *)(local_8 + 8)) / 0xc
                   ,&local_160);
    }
  }
  else {
    local_14 = *(int *)(*(int *)(local_c + 8) + 0x98);
    local_18 = (uint)(*(int *)(local_8 + 0x5c) - *(int *)(local_8 + 0x58) >> 2) / 3;
    FUN_004769b0((undefined4 *)(local_8 + 0x1a4),*(void **)(local_8 + 0x1a4),
                 *(void **)(local_8 + 0x1a8));
    FUN_004e0880((void *)(local_8 + 0x1a4),local_18);
    local_10 = *(void **)(local_c + 0x38);
    FUN_00540470(&local_130);
    FUN_004c5e70((int *)&local_130);
    local_138 = 0;
    local_134 = (*(int *)(*(int *)(param_1 + 0x10) + 0xc) - *(int *)(*(int *)(param_1 + 0x10) + 8))
                / 0xc;
    for (; local_138 < local_134; local_138 = local_138 + 1) {
      FUN_00530c80(&local_130,local_130,local_12c);
      ForceGrid_Apply(local_10,(float *)(local_138 * 0xc + *(int *)(*(int *)(param_1 + 0x10) + 8)),
                   &local_130);
      local_144 = 0.0;
      local_140 = 0xffffffff;
      local_14c = (int)local_12c - (int)local_130 >> 3;
      for (local_150 = 0; local_150 < local_14c; local_150 = local_150 + 1) {
        if (local_144 < (float)local_130[local_150 * 2 + 1]) {
          local_154 = local_130[local_150 * 2];
          if ((local_154 & 0x80000000) != 0) {
            local_154 = (uint)*(byte *)(*(int *)(local_c + 0x20) + (local_154 & 0x7fffffff));
          }
          if (local_154 != 0xffffffff) {
            local_140 = local_154;
            local_144 = (float)local_130[local_150 * 2 + 1];
          }
        }
      }
      if (local_140 == 0xffffffff) {
        local_1e0 = 0xffffffff;
      }
      else if ((local_140 & 0x80000000) == 0) {
        local_1e0 = local_140;
      }
      else {
        local_1e0 = (uint)*(byte *)(*(int *)(local_c + 0x20) + (local_140 & 0x7fffffff));
      }
      local_148 = local_1e0;
      local_13c = 0;
      if ((local_1e0 == 0xffffffff) || (*(char *)(local_14 + 0xb + local_1e0 * 0x8c) != '\x05')) {
        if ((local_1e0 != 0xffffffff) && (*(char *)(local_14 + 0xb + local_1e0 * 0x8c) == '\x03')) {
          local_13c = local_140 << 0x10 | 0x22;
          for (; (local_148 != 0xffffffff &&
                 (*(char *)(local_14 + 0xb + local_148 * 0x8c) != '\x05'));
              local_148 = (uint)*(short *)(local_14 + 4 + local_148 * 0x8c)) {
          }
          if (local_148 != 0xffffffff) {
            local_13c = local_148 << 8 | local_13c;
          }
        }
      }
      else {
        local_13c = local_140 << 8 | local_140 << 0x10 | 0x19;
      }
      push_back_0173a0((void *)(local_8 + 0x1a4),&local_13c);
    }
    FUN_004cd3c0((void *)(local_8 + 400),local_18);
    for (local_158 = 0; local_158 < (int)local_18; local_158 = local_158 + 1) {
      *(undefined4 *)(*(int *)(local_8 + 400) + local_158 * 4) =
           *(undefined4 *)
            (*(int *)(local_8 + 0x1a4) + *(int *)(*(int *)(local_8 + 0x58) + local_158 * 0xc) * 4);
    }
    for (local_1a8 = local_130; local_1a8 < local_12c; local_1a8 = local_1a8 + 2) {
    }
    RawVec8_dealloc((int *)&local_130);
  }
  return;
}
#undef local_1e0
#undef local_1a8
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
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005247b0 @ 0x005247b0 (SporeApp(V2).c:134216)
#undef DAT_015de470
#define DAT_015de470 (*(int *)GIMG(0x15de470))
int FUN_005247b0(int param_1)
{
  return param_1 * 0x40 + DAT_015de470;
}
#undef DAT_015de470
#define DAT_015de470 (*(undefined4 *)GIMG(0x15de470))

// FUN_005247d0 @ 0x005247d0 (SporeApp(V2).c:134226)
#undef DAT_015de470
#define DAT_015de470 (*(int *)GIMG(0x15de470))
int FUN_005247d0(void *this, int param_1)
{
  bool bVar1;
  uint uVar2;
  int local_1c;
  
  bVar1 = FUN_00526430(&DAT_015de470);
  if (bVar1) {
    local_1c = 0;
  }
  else {
    uVar2 = *(uint *)(*(int *)(*(int *)((int)this + 0x10) + 0x1a4) + param_1 * 4) >> 0x10;
    if (uVar2 == 0xffffffff) {
      local_1c = 0;
    }
    else {
      local_1c = uVar2 * 0x40 + DAT_015de470;
    }
  }
  return local_1c;
}
#undef DAT_015de470
#define DAT_015de470 (*(undefined4 *)GIMG(0x15de470))

// FUN_00524870 @ 0x00524870 (SporeApp(V2).c:134251) [ci_lift, frame, unknown_ret]
undefined4 FUN_00524870_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = param_1;
  local_8 = param_2;
  FUN_00525ff0((void *)((int)this + 0x94),&local_c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8

// FUN_005248a0 @ 0x005248a0 (SporeApp(V2).c:134265) [frame, regvars]
uint FUN_005248a0(void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x60);
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
#define local_5c GHIDRA_FVAR(LARGE_INTEGER, 0x5c)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(LARGE_INTEGER, 0x4c)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FARR(undefined1, [24], 0x34)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_2;
  local_3c = *(int *)((int)param_2 + 0xc);
  local_c = *(int **)(local_3c + 8);
  local_8 = *(int *)((int)param_2 + 0x10);
  local_10 = 1;
  FUN_0093a560(local_34,4,'\0');
  FUN_0093a480(local_34,local_10,'\x01');
  while (bVar1 = FUN_00425430((int)(local_c + 10)), !bVar1) {
    QueryPerformanceCounter(&local_4c);
    local_44 = local_4c.s.LowPart;
    local_40 = local_4c.s.HighPart;
    iVar4 = (local_18 - GHIDRA_PART(uint, local_4c, 4)) - (uint)(local_1c < local_4c.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar2 = (int *)FUN_00501e20((int)(local_c + 10));
    FUN_00512840(local_c,local_8,piVar2);
    FUN_005263f0((int)(local_c + 10));
  }
  bVar1 = FUN_00526430((int *)((int)local_14 + 0x3c));
  if (!bVar1) {
    QueryPerformanceCounter(&local_5c);
    local_54 = local_5c.s.LowPart;
    local_50 = local_5c.s.HighPart;
    iVar4 = (local_18 - GHIDRA_PART(uint, local_5c, 4)) - (uint)(local_1c < local_5c.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      FUN_005202f0(local_14,(int)local_34);
    }
  }
  bVar1 = FUN_00526430((int *)((int)local_14 + 0x3c));
  if ((bVar1) && (bVar1 = FUN_00425430((int)(local_c + 10)), bVar1)) {
    uVar3 = CONCAT31(extraout_var,1);
  }
  else {
    uVar3 = (local_c[1] - *local_c) / 0x1c;
    if (uVar3 < 0x249f1) {
      uVar3 = FUN_0068f9f0(param_1,FUN_005248a0,param_2);
    }
    else {
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3;
}
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00524a50 @ 0x00524a50 (SporeApp(V2).c:134345) [code_label, frame, vcall_this]
undefined4 FUN_00524a50(void *param_1, int param_2)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00524bdd();
  short sVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
#define local_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_65 GHIDRA_FVAR(char, 0x65)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(float *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(float *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(short *, 0x30)
#define local_2a GHIDRA_FVAR(char, 0x2a)
#define local_29 GHIDRA_FVAR(char, 0x29)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_24 = param_2;
  local_10 = *(int *)(param_2 + 0x20);
  local_c = *(int *)(param_2 + 0x104);
  local_14 = *(void **)(param_2 + 0x10);
  local_8c = *(int *)(local_10 + 8);
  local_20 = *(int *)(local_8c + 0x98);
  local_90 = *(int *)(local_10 + 8);
  local_94 = (int *)(local_90 + 0x98);
  local_8 = (*(int *)(local_90 + 0x9c) - *local_94) / 0x8c;
  local_1c = *(int *)((int)param_1 + 0x1c);
  while ((local_1c < local_8 && ((*(ushort *)(local_20 + 8 + local_1c * 0x8c) & 1) != 0))) {
    local_1c = local_1c + 1;
  }
  local_18 = 0;
  for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
    if ((*(ushort *)(local_20 + 8 + local_28 * 0x8c) & 1) == 0) {
      local_18 = local_18 + 1;
    }
  }
  if (local_8 <= local_1c) {
    FUN_0050c3b0((int)local_14);
    FUN_004769b0((undefined4 *)(local_24 + 0x80),*(void **)(local_24 + 0x80),
                 *(void **)(local_24 + 0x84));
    local_88 = 0xffffffff;
    FUN_004746c0((void *)(local_24 + 0x80),
                 (*(int *)((int)local_14 + 0xc) - *(int *)((int)local_14 + 8)) / 0xc,&local_88);
    local_80 = (int *)0x0;
    piVar9 = (int *)((int)local_14 + 0x58);
    iVar2 = *(int *)((int)local_14 + 0x5c);
    iVar3 = *piVar9;
    while ((int)local_80 < iVar2 - iVar3 >> 2) {
      *(int **)(*(int *)(local_24 + 0x80) +
               *(int *)(*(int *)((int)local_14 + 0x58) + (int)local_80 * 4) * 4) = local_80;
      piVar9 = (int *)((int)local_80 + 1);
      local_80 = piVar9;
    }
    return CONCAT31((int3)((uint)piVar9 >> 8),1);
  }
  local_30 = (short *)(local_1c * 0x8c + local_20);
  local_98 = (int *)(*(int *)(local_10 + 0xa4) + local_1c * 4);
  local_9c = *local_98;
  if (local_9c != 0) {
    local_a0 = (int *)(*(int *)(local_10 + 0xa4) + local_1c * 4);
    local_a4 = *local_a0;
    uVar6 = FUN_0052a700(local_a4,local_c);
    if ((uVar6 & 0xff) != 0) goto LAB_00524bdd;
  }
  FUN_00563de0();
LAB_00524bdd: ;
  FUN_00509450(local_c);
  local_2a = '\0';
  local_29 = '\0';
  local_38 = 0;
  local_a8 = (int *)(local_c + 0x30);
  local_34 = *(int *)(local_c + 0x34) - *local_a8 >> 3;
  for (; local_38 < local_34; local_38 = local_38 + 1) {
    local_3c = (float *)(*(int *)(local_c + 0x30) + local_38 * 8);
    if ((((*local_3c <= 0.0 && *local_3c != 0.0) || (1.0 < *local_3c)) ||
        (local_3c[1] <= -1.0 && local_3c[1] != -1.0)) || (1.0 < local_3c[1])) {
      local_2a = '\x01';
    }
    else if (local_3c[1] <= 0.0 && local_3c[1] != 0.0) {
      local_29 = '\x01';
    }
  }
  if ((local_29 != '\0') && (local_2a == '\0')) {
    local_44 = 0;
    local_ac = (int *)(local_c + 0x30);
    local_40 = *(int *)(local_c + 0x34) - *local_ac >> 3;
    for (; local_44 < local_40; local_44 = local_44 + 1) {
      local_48 = *(int *)(local_c + 0x30) + local_44 * 8;
      *(float *)(local_48 + 4) = *(float *)(local_48 + 4) + 1.0;
      if ((*(float *)(local_48 + 4) <= 0.0 && *(float *)(local_48 + 4) != 0.0) ||
         (1.0 < *(float *)(local_48 + 4))) {
        local_2a = '\x01';
      }
    }
  }
  if (local_2a == '\0') {
    local_4c = (float *)(local_1c * 0x10 + *(int *)(local_10 + 0x90));
    local_54 = 0;
    local_b4 = (int *)(local_c + 0x30);
    local_50 = *(int *)(local_c + 0x34) - *local_b4 >> 3;
    for (; local_54 < local_50; local_54 = local_54 + 1) {
      local_58 = (float *)(*(int *)(local_c + 0x30) + local_54 * 8);
      local_bc = *local_4c;
      local_b8 = (local_4c[2] - local_bc) * *local_58;
      *local_58 = local_bc + local_b8;
      local_c4 = local_4c[1];
      local_c0 = (local_4c[3] - local_c4) * local_58[1];
      local_58[1] = local_c4 + local_c0;
    }
  }
  else {
    FUN_00563de0();
    local_b0 = (undefined4 *)(local_c + 0x80);
    FUN_004769b0(local_b0,(void *)*local_b0,*(void **)(local_c + 0x84));
  }
  bVar4 = FUN_00526430((int *)(local_c + 0x58));
  if (bVar4) {
    FUN_00563de0();
  }
  else {
    bVar4 = FUN_00526430((int *)(local_c + 0x80));
    if (bVar4) {
      FUN_00563de0();
    }
    else {
      local_c8 = (int *)(local_c + 0x80);
      local_cc = *(int *)(local_c + 0x84) - *local_c8 >> 2;
      local_d0 = (int *)(local_c + 0x58);
      if (local_cc == *(int *)(local_c + 0x5c) - *local_d0 >> 2) {
        local_5c = 0;
        sVar1 = *local_30;
        while (local_70 = (int)sVar1, local_70 != -1) {
          if (*(char *)(local_20 + 0xb + local_70 * 0x8c) == '\x05') {
            local_5c = local_70 << 8;
            break;
          }
          sVar1 = *(short *)(local_20 + 4 + local_70 * 0x8c);
        }
        if (*(char *)((int)local_30 + 0xb) == '\x03') {
          local_5c = (int)*local_30 << 0x10 | local_5c | 2;
        }
        else {
          local_5c = local_5c | 4;
          sVar1 = *local_30;
          while (local_74 = (int)sVar1, local_74 != -1) {
            if ((*(char *)(local_20 + 0xb + local_74 * 0x8c) == '\x05') ||
               (*(char *)(local_20 + 0xb + local_74 * 0x8c) == '\x03')) {
              local_5c = local_74 << 0x10 | local_5c;
              break;
            }
            sVar1 = *(short *)(local_20 + 4 + local_74 * 0x8c);
          }
        }
        local_65 = '\0';
        local_d4 = (int *)(*(int *)(local_10 + 0xc) + local_1c * 4);
        local_d8 = (int *)*local_d4;
        if (((local_d8 != (int *)0x0) &&
            (cVar5 = (**(code **)(*local_d8 + 0x24))((void *)(local_d8), 0x317a429d,&local_dc), cVar5 != '\0')) &&
           (*(short *)((int)local_dc + 0x12) == 1)) {
          pcVar7 = (char *)FUN_0041e920(local_dc);
          local_65 = *pcVar7;
        }
        if (local_65 != '\0') {
          local_5c = local_5c | 0x40;
        }
        FUN_004746c0((void *)(local_c + 0x1a4),
                     (*(int *)(local_c + 0xc) - *(int *)(local_c + 8)) / 0xc,&local_5c);
        local_64 = (uint)(*(int *)(local_c + 0x5c) - *(int *)(local_c + 0x58) >> 2) / 3;
        local_60 = *(int *)((int)local_14 + 0x114) - *(int *)((int)local_14 + 0x110) >> 2;
        FUN_0050c6c0(local_14,local_c);
        local_6c = *(int *)(*(int *)((int)local_14 + 0xe4) + local_18 * 4);
        FUN_004cd3c0((void *)(local_6c + 8),local_64);
        for (local_78 = 0; local_78 < (int)local_64; local_78 = local_78 + 1) {
          *(int *)(*(int *)(local_6c + 8) + local_78 * 4) = local_78 + local_60;
        }
        local_84 = ~local_18;
        FUN_004746c0((void *)((int)local_14 + 0x110),local_60 + local_64,&local_84);
        FUN_004746c0((void *)((int)local_14 + 400),local_60 + local_64,&local_5c);
      }
      else {
        FUN_00563de0();
      }
    }
  }
  FUN_00508400(local_c);
  *(int *)((int)param_1 + 0x1c) = local_1c + 1;
  uVar8 = FUN_0068f9f0(param_1,FUN_00524a50,param_2);
  return uVar8;
}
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
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_65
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
#undef local_34
#undef local_30
#undef local_2a
#undef local_29
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00525360 @ 0x00525360 (SporeApp(V2).c:134589)
void FUN_00525360(int param_1, undefined4 *param_2)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 *local_60;
  int local_50;
  int local_40;
  int local_34;
  int local_24;
  int local_20;
  int local_18;
  
  puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x1d0,"Skinner",0);
  if (puVar8 == (undefined4 *)0x0) {
    local_60 = (undefined4 *)0x0;
  }
  else {
    local_60 = FUN_00507380(puVar8);
  }
  if (local_60 != (undefined4 *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  puVar8 = FUN_00523570(*(int *)(param_1 + 0x34));
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x98);
  iVar9 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c;
  local_20 = 0;
  while( true ) {
    local_18 = local_20;
    while ((local_18 < iVar9 && ((*(ushort *)(iVar3 + 8 + local_18 * 0x8c) & 1) != 0))) {
      local_18 = local_18 + 1;
    }
    for (local_24 = 0; local_24 < local_18; local_24 = local_24 + 1) {
    }
    if (iVar9 <= local_18) break;
    if ((*(int *)(*(int *)(param_1 + 0xa4) + local_18 * 4) == 0) ||
       (uVar10 = FUN_0052a700(*(int *)(*(int *)(param_1 + 0xa4) + local_18 * 4),(int)local_60),
       (uVar10 & 0xff) == 0)) {
      FUN_00563de0();
    }
    FUN_00509450((int)local_60);
    bVar6 = false;
    bVar7 = false;
    local_34 = 0;
    for (; local_34 < (int)(local_60[0xd] - local_60[0xc]) >> 3; local_34 = local_34 + 1) {
      pfVar11 = (float *)(local_60[0xc] + local_34 * 8);
      if ((((*pfVar11 <= 0.0 && *pfVar11 != 0.0) || (1.0 < *pfVar11)) ||
          (pfVar11[1] <= -1.0 && pfVar11[1] != -1.0)) || (1.0 < pfVar11[1])) {
        bVar6 = true;
      }
      else if (pfVar11[1] <= 0.0 && pfVar11[1] != 0.0) {
        bVar7 = true;
      }
    }
    if ((bVar7) && (!bVar6)) {
      local_40 = 0;
      iVar4 = local_60[0xd];
      iVar5 = local_60[0xc];
      for (; local_40 < iVar4 - iVar5 >> 3; local_40 = local_40 + 1) {
        iVar1 = local_60[0xc] + local_40 * 8;
        *(float *)(iVar1 + 4) = *(float *)(iVar1 + 4) + 1.0;
        if ((*(float *)(iVar1 + 4) <= 0.0 && *(float *)(iVar1 + 4) != 0.0) ||
           (1.0 < *(float *)(iVar1 + 4))) {
          bVar6 = true;
        }
      }
    }
    if (bVar6) {
      FUN_00563de0();
      FUN_004769b0(local_60 + 0x20,(void *)local_60[0x20],(void *)local_60[0x21]);
    }
    else {
      pfVar11 = (float *)(local_18 * 0x10 + *(int *)(param_1 + 0x90));
      local_50 = 0;
      iVar4 = local_60[0xd];
      iVar5 = local_60[0xc];
      for (; local_50 < iVar4 - iVar5 >> 3; local_50 = local_50 + 1) {
        pfVar2 = (float *)(local_60[0xc] + local_50 * 8);
        *pfVar2 = *pfVar11 + (pfVar11[2] - *pfVar11) * *pfVar2;
        pfVar2[1] = pfVar11[1] + (pfVar11[3] - pfVar11[1]) * pfVar2[1];
      }
    }
    bVar7 = FUN_00526430(local_60 + 0x16);
    if (bVar7) {
      FUN_00563de0();
    }
    else {
      bVar7 = FUN_00526430(local_60 + 0x20);
      if (bVar7) {
        FUN_00563de0();
      }
      else if ((int)(local_60[0x21] - local_60[0x20]) >> 2 ==
               (int)(local_60[0x17] - local_60[0x16]) >> 2) {
        FUN_0050c6c0(puVar8,(int)local_60);
      }
      else {
        FUN_00563de0();
      }
    }
    FUN_00508400((int)local_60);
    local_20 = local_18 + 1;
  }
  FUN_0050c3b0((int)puVar8);
  *param_2 = puVar8;
  if (local_60 != (undefined4 *)0x0) {
    FUN_00453540(local_60);
  }
  return;
}

// FUN_00525a40 @ 0x00525a40 (SporeApp(V2).c:134713) [code_label]
undefined1 FUN_00525a40(int param_1)
{
  extern uint LAB_00525a91();
  bool bVar1;
  undefined1 local_14;
  
  bVar1 = FUN_00526430((int *)(param_1 + 0x3c));
  if (bVar1) {
    if (*(int *)(param_1 + 0xc) != 0) {
      bVar1 = FUN_00425430(*(int *)(*(int *)(param_1 + 0xc) + 8) + 0x28);
      if (!bVar1) goto LAB_00525a91;
    }
    local_14 = 0;
  }
  else {
LAB_00525a91: ;
    local_14 = 1;
  }
  return local_14;
}

// FUN_00525aa0 @ 0x00525aa0 (SporeApp(V2).c:134736) [vcall_this]
undefined4 FUN_00525aa0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (((*(int *)(param_1 + 0x1c) == 0) || (*(char *)(*(int *)(param_1 + 0x1c) + 0x6a) == '\0')) ||
     (*(int *)(param_1 + 0x100) == 0)) {
    piVar2 = (int *)FUN_0067dd40();
    uVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x100);
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
    }
    uVar3 = *puVar1;
  }
  return uVar3;
}

// FUN_00525b40 @ 0x00525b40 (SporeApp(V2).c:134761) [frame]
void FUN_00525b40(void)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
  code **ppcVar2;
  undefined4 *puVar3;
#define local_84 GHIDRA_FARR(code *, [4], 0x84)
#define local_74 GHIDRA_FVAR(code *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(code *, [4], 0x64)
#define local_54 GHIDRA_FVAR(code *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(code *, [4], 0x44)
#define local_34 GHIDRA_FVAR(code *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(code *, [4], 0x24)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_24[0] = (code *)0x0;
  local_24[1] = SWARM_SPSkinPaintClearAddCommands;
  local_24[2] = FUN_0052e560;
  local_24[3] = FUN_0052d0d0;
  local_14 = FUN_0052d310;
  local_10 = 0;
  local_c = DAT_0150cb0c;
  local_8 = DAT_0150cb10;
  ppcVar2 = local_24;
  puVar3 = &DAT_016762f0;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_44[0] = (code *)0x0;
  local_44[1] = FUN_0052f6b0;
  local_44[2] = FUN_00531220;
  local_44[3] = ReadDistributeDescriptionCommand;
  local_34 = WriteDistributeDescriptionCommand;
  local_30 = 0;
  local_2c = DAT_0150cb40;
  local_28 = DAT_0150cb44;
  ppcVar2 = local_44;
  puVar3 = &DAT_01676310;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_64[0] = (code *)0x0;
  local_64[1] = FUN_00539ed0;
  local_64[2] = FUN_00537c10;
  local_64[3] = CreateDesc538;
  local_54 = FUN_00538420;
  local_50 = 0;
  local_4c = DAT_0150cb80;
  local_48 = DAT_0150cb84;
  ppcVar2 = local_64;
  puVar3 = &DAT_01676370;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_84[0] = (code *)0x0;
  local_84[1] = FUN_00535720;
  local_84[2] = FUN_00533ce0;
  local_84[3] = FUN_005354a0;
  local_74 = FUN_00535700;
  local_70 = 0;
  local_6c = DAT_0150cb70;
  local_68 = DAT_0150cb74;
  ppcVar2 = local_84;
  puVar3 = &DAT_01676390;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_84
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00525ce0 @ 0x00525ce0 (SporeApp(V2).c:134853)
void FUN_00525ce0(void)
{
  FUN_00525b40();
  return;
}

// FUN_00525cf0 @ 0x00525cf0 (SporeApp(V2).c:134862)
int * FUN_00525cf0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x40;
  FUN_005283d0(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return this;
}

// FUN_00525d90 @ 0x00525d90 (SporeApp(V2).c:134878)
int * FUN_00525d90(void *this, int param_1)
{
  int *piVar1;
  
  if (param_1 != *(int *)this) {
    piVar1 = *(int **)this;
    if (param_1 != 0) {
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    }
    *(int *)this = param_1;
    if ((piVar1 != (int *)0x0) && (piVar1[0x13] = piVar1[0x13] + -1, piVar1[0x13] < 1)) {
      *piVar1 = (int)DAT_015de2b0;
      DAT_015de2b0 = piVar1;
    }
  }
  return this;
}

// FUN_00525e10 @ 0x00525e10 (SporeApp(V2).c:134901)
void FUN_00525e10(uint *param_1)
{
  uint uVar1;
  uint local_14;
  
  uVar1 = param_1[1];
  for (local_14 = *param_1; local_14 < uVar1; local_14 = local_14 + 0x38) {
    FUN_00526660(local_14);
  }
  FUN_00427440((int *)param_1);
  return;
}

// FUN_00525e70 @ 0x00525e70 (SporeApp(V2).c:134917) [frame]
void FUN_00525e70(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
#define local_3c GHIDRA_FARR(undefined4, [11], 0x3c)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < param_1) {
    local_10 = 0;
    local_8 = 0;
    FUN_00527570(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x38,local_3c);
    FUN_00526660((int)local_3c);
  }
  else {
    FUN_005266f0(this,(void *)(param_1 * 0x38 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_3c
#undef local_10
#undef local_8

// FUN_00525f40 @ 0x00525f40 (SporeApp(V2).c:134939) [frame]
void FUN_00525f40(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
#define local_40 GHIDRA_FARR(undefined4, [11], 0x40)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    iVar1 = *(int *)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x38;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
  }
  else {
    local_14 = 0;
    local_c = 0;
    FUN_005267c0(param_1,*(undefined4 **)((int)param_1 + 4),local_40);
    FUN_00526660((int)local_40);
  }
  return;
}
#undef local_40
#undef local_14
#undef local_c

// FUN_00525ff0 @ 0x00525ff0 (SporeApp(V2).c:134966)
void FUN_00525ff0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  else {
    FUN_00533960(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00526070 @ 0x00526070 (SporeApp(V2).c:134991) [frame]
void FUN_00526070(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x98);
  uint uVar1;
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_00526a90(&local_18,this);
    FUN_00526b30(this,param_1);
    FUN_00526b30(param_1,&local_18);
    for (local_98 = local_18; local_98 < local_14; local_98 = local_98 + 0x1c) {
    }
    FUN_005141b0((int *)&local_18);
  }
  return;
}
#undef local_98
#undef local_18
#undef local_14

// FUN_00526230 @ 0x00526230 (SporeApp(V2).c:135026) [frame]
void FUN_00526230(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x98);
  uint uVar1;
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_00526dd0(&local_18,this);
    FUN_00526e70(this,param_1);
    FUN_00526e70(param_1,&local_18);
    for (local_98 = local_18; local_98 < local_14; local_98 = local_98 + 0x18) {
    }
    FUN_004fd940((int *)&local_18);
  }
  return;
}
#undef local_98
#undef local_18
#undef local_14

// FUN_005263f0 @ 0x005263f0 (SporeApp(V2).c:135059)
void FUN_005263f0(int param_1)
{
  if (*(int *)(param_1 + 8) + 0x48 == *(int *)(param_1 + 0x10)) {
    FUN_00527110(param_1);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x48;
  }
  return;
}

// FUN_00526430 @ 0x00526430 (SporeApp(V2).c:135073)
bool FUN_00526430(int *param_1)
{
  return *param_1 == param_1[1];
}

// FUN_00526450 @ 0x00526450 (SporeApp(V2).c:135081) [frame]
void FUN_00526450(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
#define local_44 GHIDRA_FARR(undefined1, [64], 0x44)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 6) < param_1) {
    FUN_00527f30(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 6),local_44);
  }
  else {
    FUN_00476a40(this,(undefined4 *)(param_1 * 0x40 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_44

// FUN_005264d0 @ 0x005264d0 (SporeApp(V2).c:135099) [frame]
void FUN_005264d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x108);
  int iVar1;
#define local_104 GHIDRA_FVAR(void *, 0x104)
#define local_18 GHIDRA_FARR(uint, [5], 0x18)
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this >> 6))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 6)) {
      FUN_00526450(this,param_1);
    }
    FUN_00527150(local_18,this);
    FUN_005271f0(this,local_18);
    FUN_0045d750(local_18);
  }
  else {
    if (param_1 == 0) {
      local_104 = (void *)0x0;
    }
    else {
      local_104 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 6,4,0);
    }
    FUN_005273a0(*(undefined1 **)this,*(undefined1 **)((int)this + 4),local_104);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_104;
    *(void **)((int)this + 4) =
         (void *)((*(int *)((int)this + 4) - iVar1 >> 6) * 0x40 + (int)local_104);
    *(uint *)((int)this + 8) = param_1 * 0x40 + *(int *)this;
  }
  return;
}
#undef local_104
#undef local_18

// FUN_00526660 @ 0x00526660 (SporeApp(V2).c:135137) [vcall_this]
void FUN_00526660(int param_1)
{
  FUN_005266a0((int *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 4))((void *)(*(int *)(param_1 + 0x2c)));
  }
  return;
}

// FUN_005266a0 @ 0x005266a0 (SporeApp(V2).c:135149)
void FUN_005266a0(int *param_1)
{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)*param_1;
    piVar1[0x13] = piVar1[0x13] + -1;
    if (piVar1[0x13] < 1) {
      *piVar1 = (int)DAT_015de2b0;
      DAT_015de2b0 = piVar1;
    }
  }
  return;
}

// FUN_005266f0 @ 0x005266f0 (SporeApp(V2).c:135169)
void * FUN_005266f0(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_3c;
  void *local_28;
  undefined4 *local_24;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != puVar1; local_24 = local_24 + 0xe) {
    FUN_005218e0(local_28,local_24);
    local_28 = (void *)((int)local_28 + 0x38);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_3c = local_28; local_3c < pvVar2; local_3c = (void *)((int)local_3c + 0x38)) {
    FUN_00526660((int)local_3c);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x38) * -0x38
  ;
  return param_1;
}

// FUN_005267c0 @ 0x005267c0 (SporeApp(V2).c:135195)
void FUN_005267c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_cc;
  int local_c8;
  void *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_c8 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_c8 == 0) {
      local_c8 = 1;
    }
    else {
      local_c8 = local_c8 << 1;
    }
    if (local_c8 == 0) {
      local_cc = (void *)0x0;
    }
    else {
      local_cc = (void *)FUN_0042dee0((int)this + 0xc,local_c8 * 0x38,0,0);
    }
    pvVar2 = FUN_005279c0(*(undefined4 **)this,param_1,local_cc);
    if (pvVar2 != (void *)0x0) {
      FUN_00527440(pvVar2,param_2);
    }
    pvVar2 = FUN_005279c0(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x38));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_cc;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_c8 * 0x38 + (int)local_cc);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0xe;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00527440(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x38));
    }
    local_30 = *(void **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -0x38);
    while (local_2c != param_1) {
      local_2c = local_2c + -0xe;
      local_30 = (void *)((int)local_30 + -0x38);
      FUN_005218e0(local_30,local_2c);
    }
    FUN_005218e0(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
  }
  return;
}

// FUN_00526a40 @ 0x00526a40 (SporeApp(V2).c:135256)
void FUN_00526a40(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00526a90 @ 0x00526a90 (SporeApp(V2).c:135269)
int * FUN_00526a90(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_54;
  
  iVar1 = (param_1[1] - *param_1) / 0x1c;
  if (iVar1 == 0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x1c,4,0);
  }
  *(undefined4 *)this = local_54;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x1c + *(int *)this;
  pvVar2 = FUN_00527a70((void *)*param_1,param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_00526b30 @ 0x00526b30 (SporeApp(V2).c:135293)
uint * FUN_00526b30(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) / 0x1c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < uVar3) {
      pvVar4 = FUN_00527b10(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 0x1c
          ) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x1c + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1c) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             (((*(int *)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c + *param_1) - (int)*param_1);
      FUN_00527a70((void *)(((*(int *)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c + *param_1),
                   param_1[1],*(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar2 - (int)pvVar4) / 0x1c) * 0x1c);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 0x1c)) {
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x1c + *(int *)this;
  }
  return this;
}

// FUN_00526dd0 @ 0x00526dd0 (SporeApp(V2).c:135338)
int * FUN_00526dd0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_54;
  
  iVar1 = (param_1[1] - *param_1) / 0x18;
  if (iVar1 == 0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x18,4,0);
  }
  *(undefined4 *)this = local_54;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x18 + *(int *)this;
  pvVar2 = FUN_00527b70((void *)*param_1,param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_00526e70 @ 0x00526e70 (SporeApp(V2).c:135362)
uint * FUN_00526e70(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) / 0x18;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < uVar3) {
      pvVar4 = FUN_00527c10(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 0x18
          ) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x18 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             (((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18 + *param_1) - (int)*param_1);
      FUN_00527b70((void *)(((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18 + *param_1),
                   param_1[1],*(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar2 - (int)pvVar4) / 0x18) * 0x18);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 0x18)) {
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x18 + *(int *)this;
  }
  return this;
}

// FUN_00527110 @ 0x00527110 (SporeApp(V2).c:135407)
void FUN_00527110(int param_1)
{
  FUN_00569260(*(int *)(param_1 + 0xc));
  FUN_00515170((void *)(param_1 + 8),(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}

// FUN_00527150 @ 0x00527150 (SporeApp(V2).c:135418)
int * FUN_00527150(void *this, int *param_1)
{
  void *pvVar1;
  int iVar2;
  undefined4 local_4c;
  
  iVar2 = param_1[1] - *param_1 >> 6;
  if (iVar2 == 0) {
    local_4c = 0;
  }
  else {
    local_4c = FUN_0042dee0((int)this + 0xc,iVar2 << 6,4,0);
  }
  *(undefined4 *)this = local_4c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar2 * 0x40 + *(int *)this;
  pvVar1 = FUN_00528330((undefined1 *)*param_1,(undefined1 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar1;
  return this;
}
