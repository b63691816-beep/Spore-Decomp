/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ebe3e0 @ 0x00ebe3e0 (SporeApp(V2).c:1706657) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_015a960c
#define _DAT_015a960c (*(undefined4 *)GIMG(0x15a960c))
void FUN_00ebe3e0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x150);
  float param_1 = (float)param_1_;
  float fVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *this_00;
  float *pfVar9;
  undefined4 *puVar10;
  bool bVar11;
  float fVar12;
  ulonglong uVar13;
  float *pfVar14;
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(ushort, 0xc0)
#define local_be GHIDRA_FVAR(short, 0xbe)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FARR(undefined4, [4], 0xac)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_00ebd420((int)this);
  uVar3 = FUN_00ebb8b0();
  this_00 = *(int **)((int)this + 8);
  if (this_00 != *(int **)((int)this + 0xc)) {
    bVar11 = (char)uVar3 == '\0';
    pfVar9 = (float *)(this_00 + 4);
    do {
      uVar13 = FUN_00bc3190((int)(pfVar9 + 6));
      uVar3 = (uint)(uVar13 >> 0x20);
      local_78 = (undefined4)uVar13;
      uStack_74 = uVar3 & 0x7fffffff;
      uStack_84 = uVar3 & 0x80000000;
      local_88 = 0;
      fVar1 = (float)((-(float10)(longlong)(((ulonglong)uVar3 & 0x80000000) << 0x20) +
                      (float10)(uVar13 & 0x7fffffffffffffff)) * (float10)0.001);
      bVar2 = bVar11;
      if (pfVar9[-3] == 0.0) {
        if (*(float *)(*this_00 + 0x30) <= fVar1 && fVar1 != *(float *)(*this_00 + 0x30)) {
          FUN_00bc3130((int)(pfVar9 + 6));
          pfVar9[-3] = 1.4013e-45;
        }
      }
      else if (((int)pfVar9[-3] - 1U < 2) &&
              (*(float *)(*this_00 + 0x34) <= fVar1 && fVar1 != *(float *)(*this_00 + 0x34))) {
        bVar2 = true;
      }
      iVar8 = *this_00;
      if (*(int *)(iVar8 + 0x14) == 1) {
        if (*(char *)(iVar8 + 0x51) == '\0') {
          if (*(char *)(iVar8 + 0x50) == '\0') {
            local_104 = pfVar9[-1];
            local_138 = 1.0 / SQRT(local_104 * local_104 + *pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1]
                                  );
            local_140 = local_104 * local_138;
            local_13c = *pfVar9 * local_138;
            local_138 = local_138 * pfVar9[1];
            pfVar5 = (float *)FUN_006985b0(local_58,&local_140);
            local_dc = *pfVar5;
            local_108 = 1.0 / SQRT(local_dc * local_dc + pfVar5[1] * pfVar5[1] +
                                   pfVar5[2] * pfVar5[2]);
            local_110 = local_dc * local_108;
            local_10c = pfVar5[1] * local_108;
            local_108 = pfVar5[2] * local_108;
            local_11c = local_108 * local_13c - local_10c * local_138;
            local_114 = local_10c * local_140 - local_13c * local_110;
            local_118 = local_138 * local_110 - local_108 * local_140;
            local_12c = 1.0 / SQRT(local_118 * local_118 +
                                   local_114 * local_114 + local_11c * local_11c);
            local_134 = local_12c * local_11c;
            local_130 = local_118 * local_12c;
            local_12c = local_114 * local_12c;
            FUN_00ebbb40(&local_80);
            local_100 = local_80 * local_110 + local_7c * local_134;
            local_f8 = local_108 * local_80 + local_7c * local_12c;
            local_fc = local_10c * local_80 + local_7c * local_130;
            fVar12 = *(float *)(*this_00 + 0x48) * _DAT_015a960c;
            fVar1 = 1.0 / SQRT(local_fc * local_fc + local_f8 * local_f8 + local_100 * local_100 +
                               1e-08);
            local_150 = pfVar9[2] + fVar1 * local_100 * fVar12 * param_1;
            local_14c = pfVar9[3] + local_fc * fVar1 * fVar12 * param_1;
            local_148 = pfVar9[4] + local_f8 * fVar1 * fVar12 * param_1;
          }
          else {
            piVar6 = (int *)FUN_0067ddd0();
            piVar6 = (int *)(**(code **)(*piVar6 + 0x8c))((void *)(piVar6), 0x354a47b,0);
            pfVar5 = (float *)(**(code **)(*piVar6 + 0x28))((void *)(piVar6), &local_6c,pfVar9 + -1);
            local_150 = *pfVar5 * DAT_015a9610;
            local_14c = pfVar5[1] * DAT_015a9610;
            local_148 = pfVar5[2] * DAT_015a9610;
          }
        }
        else {
          FUN_00ebb980(&local_70,local_4c);
          local_ec = local_68 - pfVar9[1];
          local_f0 = local_6c - *pfVar9;
          local_f4 = local_70 - pfVar9[-1];
          fVar1 = 1.0 / SQRT(local_f4 * local_f4 + local_f0 * local_f0 + local_ec * local_ec + 1e-08
                            );
          local_148 = *(float *)(*this_00 + 0x48);
          local_150 = local_148 * fVar1 * local_f4;
          local_14c = local_f0 * fVar1 * local_148;
          local_148 = local_ec * fVar1 * local_148;
        }
        local_e8 = param_1 * pfVar9[2] + pfVar9[-1];
        local_e0 = pfVar9[4] * param_1 + pfVar9[1];
        local_e4 = pfVar9[3] * param_1 + *pfVar9;
        fVar12 = 1.0 / SQRT(local_e4 * local_e4 + local_e0 * local_e0 + local_e8 * local_e8);
        fVar1 = pfVar9[-2];
        pfVar9[-1] = fVar1 * fVar12 * local_e8;
        *pfVar9 = fVar1 * local_e4 * fVar12;
        pfVar9[1] = fVar1 * local_e0 * fVar12;
        pfVar9[2] = local_150;
        pfVar9[3] = local_14c;
        pfVar9[4] = local_148;
      }
      else if (*(int *)(iVar8 + 0x14) - 2U < 2) {
        pfVar5 = local_40;
        pfVar14 = pfVar9 + -1;
        pvVar4 = (void *)FUN_00b3d350();
        pfVar5 = (float *)FUN_00b81630(pvVar4,pfVar5,pfVar14);
        pfVar9[-1] = *pfVar5;
        *pfVar9 = pfVar5[1];
        pfVar9[1] = pfVar5[2];
      }
      local_128 = DAT_016c741c;
      local_124 = DAT_016c7420;
      local_120 = DAT_016c7424;
      local_d8 = DAT_016c7428;
      local_d4 = DAT_016c742c;
      local_d0 = DAT_016c7430;
      local_ac[0] = DAT_016c741c;
      local_cc = DAT_016c7434;
      local_ac[1] = DAT_016c7420;
      local_ac[2] = DAT_016c7424;
      local_c8 = DAT_016c7438;
      local_ac[3] = DAT_016c7428;
      local_9c = DAT_016c742c;
      local_98 = DAT_016c7430;
      local_c4 = DAT_016c743c;
      local_94 = DAT_016c7434;
      local_bc = pfVar9[-1];
      local_90 = DAT_016c7438;
      local_b8 = *pfVar9;
      local_8c = DAT_016c743c;
      pfVar5 = pfVar9 + -1;
      local_b4 = pfVar9[1];
      local_c0 = 4;
      local_b0 = *(undefined4 *)(*this_00 + 0x20);
      puVar7 = local_34;
      local_be = 2;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar5 = (float *)FUN_00b7f190(pvVar4,puVar7,pfVar5);
      puVar7 = FUN_0059c190(local_24,pfVar5);
      puVar10 = local_ac;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      local_c0 = local_c0 | 2;
      local_be = local_be + 1;
      (**(code **)(*(int *)ghidra_f2p(pfVar9[0xe]) + 0x18))(&local_c0);
      if (bVar2) {
        (**(code **)(*(int *)ghidra_f2p(pfVar9[0xe]) + 0xc))(0);
        if ((int *)ghidra_f2p(pfVar9[0xf]) != (int *)0x0) {
          (**(code **)(*(int *)ghidra_f2p(pfVar9[0xf]) + 0xc))(0);
        }
        FUN_00ebbc10(this_00,(undefined4 *)(*(int *)((int)this + 0xc) + -0x50));
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -0x50;
        iVar8 = *(int *)((int)this + 0xc);
        if (*(int **)(iVar8 + 0x4c) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x4c) + 4))((void *)(*(int *)(iVar8 + 0x4c)));
        }
        if (*(int **)(iVar8 + 0x48) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x48) + 4))((void *)(*(int *)(iVar8 + 0x48)));
        }
        FUN_00b638b0((undefined4 *)(iVar8 + 0x28));
      }
      else {
        this_00 = this_00 + 0x14;
        pfVar9 = pfVar9 + 0x14;
      }
    } while (this_00 != *(int **)((int)this + 0xc));
  }
  return;
}
#undef local_150
#undef local_14c
#undef local_148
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
#undef local_be
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef uStack_84
#undef local_80
#undef local_7c
#undef local_78
#undef uStack_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_58
#undef local_4c
#undef local_40
#undef local_34
#undef local_24
#undef _DAT_015a960c
