/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_010d2d80 @ 0x010d2d80 (SporeApp(V2).c:2043691) [code_label, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d2d80(void *this, int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_010d3245();
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  LPVOID pvVar13;
  LPVOID pvVar14;
  undefined4 *puVar15;
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = "TtCapsTriangle";
    uVar12 = rdtsc();
    puVar15[1] = (int)uVar12;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  iVar4 = *param_1;
  local_70 = param_1;
  pfVar5 = (float *)param_1[2];
  local_6c = param_2;
  fVar1 = *(float *)(iVar4 + 0x10);
  fVar6 = *(float *)(iVar4 + 0x14);
  fVar7 = *(float *)(iVar4 + 0x18);
  local_54 = 0;
  iVar8 = *param_2;
  local_60 = *pfVar5 * fVar1 + pfVar5[4] * fVar6 + pfVar5[8] * fVar7 + pfVar5[0xc];
  local_5c = pfVar5[1] * fVar1 + pfVar5[9] * fVar7 + pfVar5[5] * fVar6 + pfVar5[0xd];
  local_58 = pfVar5[2] * fVar1 + pfVar5[6] * fVar6 + pfVar5[10] * fVar7 + pfVar5[0xe];
  fVar1 = *(float *)(iVar4 + 0x20);
  fVar6 = *(float *)(iVar4 + 0x24);
  fVar7 = *(float *)(iVar4 + 0x28);
  local_50 = *pfVar5 * fVar1 + pfVar5[4] * fVar6 + pfVar5[8] * fVar7 + pfVar5[0xc];
  pfVar9 = (float *)param_2[2];
  local_44 = 0;
  local_4c = pfVar5[1] * fVar1 + pfVar5[9] * fVar7 + pfVar5[5] * fVar6 + pfVar5[0xd];
  local_48 = pfVar5[2] * fVar1 + pfVar5[6] * fVar6 + pfVar5[10] * fVar7 + pfVar5[0xe];
  local_e8 = pfVar9[2];
  fVar1 = *pfVar9;
  fVar6 = pfVar9[1];
  fVar7 = pfVar9[4];
  local_dc = pfVar9[5];
  local_d8 = pfVar9[6];
  fVar2 = pfVar9[8];
  local_cc = pfVar9[9];
  local_c8 = pfVar9[10];
  local_20 = pfVar9[0xc];
  local_bc = pfVar9[0xd];
  local_b8 = pfVar9[0xe];
  fVar3 = *(float *)(iVar8 + 0x10);
  fVar10 = *(float *)(iVar8 + 0x14);
  fVar11 = *(float *)(iVar8 + 0x18);
  local_34 = 0;
  local_40 = fVar1 * fVar3 + fVar7 * fVar10 + fVar2 * fVar11 + local_20;
  local_3c = fVar6 * fVar3 + local_dc * fVar10 + local_cc * fVar11 + local_bc;
  local_38 = local_e8 * fVar3 + local_d8 * fVar10 + local_c8 * fVar11 + local_b8;
  fVar10 = *(float *)(iVar8 + 0x24);
  fVar11 = *(float *)(iVar8 + 0x28);
  fVar3 = *(float *)(iVar8 + 0x20);
  local_24 = 0;
  local_30 = fVar1 * fVar3 + fVar7 * fVar10 + fVar2 * fVar11 + local_20;
  local_2c = fVar6 * fVar3 + local_dc * fVar10 + local_cc * fVar11 + local_bc;
  local_28 = local_e8 * fVar3 + local_d8 * fVar10 + local_c8 * fVar11 + local_b8;
  fVar3 = *(float *)(iVar8 + 0x30);
  fVar10 = *(float *)(iVar8 + 0x34);
  fVar11 = *(float *)(iVar8 + 0x38);
  local_14 = 0;
  local_20 = fVar1 * fVar3 + fVar7 * fVar10 + fVar2 * fVar11 + local_20;
  local_1c = fVar6 * fVar3 + local_dc * fVar10 + local_cc * fVar11 + local_bc;
  local_18 = local_e8 * fVar3 + local_d8 * fVar10 + local_c8 * fVar11 + local_b8;
  FUN_01107270(&local_60,*(float *)(iVar4 + 0xc),&local_40,*(float *)(iVar8 + 0xc),
               (float *)((int)this + 0x14),*(float *)(param_3 + 8),0,&local_f0);
  if (local_b4 <= local_d4) {
    if (*(float *)(param_3 + 8) <= local_b4) goto LAB_010d3245;
    local_90 = local_d0;
    local_8c = local_cc;
    local_88 = local_c8;
    local_84 = local_c4;
    local_80 = local_c0;
    local_7c = local_bc;
    local_78 = local_b8;
    local_74 = local_b4;
  }
  else {
    if (*(float *)(param_3 + 8) <= local_d4) goto LAB_010d3245;
    local_90 = local_f0;
    local_8c = local_ec;
    local_88 = local_e8;
    local_84 = local_e4;
    local_80 = local_e0;
    local_7c = local_dc;
    local_78 = local_d8;
    local_74 = local_d4;
  }
  (**(code **)(*param_4 + 4))((void *)(param_4), &local_90);
LAB_010d3245: ;
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = &DAT_0149cc24;
    uVar12 = rdtsc();
    puVar15[1] = (int)uVar12;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  return;
}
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d32a0 @ 0x010d32a0 (SporeApp(V2).c:2043858) [code_label, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d32a0(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_010d3777();
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  LPVOID pvVar13;
  LPVOID pvVar14;
  undefined4 *puVar15;
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_74 GHIDRA_FARR(float, [5], 0x74)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = "TtCapsTriangle";
    uVar12 = rdtsc();
    puVar15[1] = (int)uVar12;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  hkCollideTriangleUtil_setupPointTriangleDistanceCache((float *)(*param_2 + 0x10),local_74);
  iVar4 = *param_1;
  local_90 = param_1;
  pfVar5 = (float *)param_1[2];
  local_8c = param_2;
  fVar1 = *(float *)(iVar4 + 0x10);
  fVar6 = *(float *)(iVar4 + 0x14);
  fVar7 = *(float *)(iVar4 + 0x18);
  iVar8 = *param_2;
  local_54 = 0;
  local_60 = *pfVar5 * fVar1 + pfVar5[4] * fVar6 + pfVar5[8] * fVar7 + pfVar5[0xc];
  local_5c = pfVar5[1] * fVar1 + pfVar5[5] * fVar6 + pfVar5[9] * fVar7 + pfVar5[0xd];
  local_58 = pfVar5[2] * fVar1 + pfVar5[6] * fVar6 + pfVar5[10] * fVar7 + pfVar5[0xe];
  fVar1 = *(float *)(iVar4 + 0x20);
  fVar6 = *(float *)(iVar4 + 0x24);
  fVar7 = *(float *)(iVar4 + 0x28);
  pfVar9 = (float *)param_2[2];
  local_44 = 0;
  local_50 = *pfVar5 * fVar1 + pfVar5[4] * fVar6 + pfVar5[8] * fVar7 + pfVar5[0xc];
  local_4c = pfVar5[1] * fVar1 + pfVar5[5] * fVar6 + pfVar5[9] * fVar7 + pfVar5[0xd];
  local_48 = pfVar5[2] * fVar1 + pfVar5[6] * fVar6 + pfVar5[10] * fVar7 + pfVar5[0xe];
  local_108 = pfVar9[2];
  fVar1 = *pfVar9;
  fVar6 = pfVar9[1];
  fVar7 = pfVar9[4];
  local_fc = pfVar9[5];
  local_f8 = pfVar9[6];
  fVar2 = pfVar9[8];
  local_ec = pfVar9[9];
  local_e8 = pfVar9[10];
  local_20 = pfVar9[0xc];
  local_dc = pfVar9[0xd];
  local_d8 = pfVar9[0xe];
  fVar3 = *(float *)(iVar8 + 0x10);
  fVar10 = *(float *)(iVar8 + 0x14);
  fVar11 = *(float *)(iVar8 + 0x18);
  local_40 = fVar1 * fVar3 + fVar7 * fVar10 + fVar2 * fVar11 + local_20;
  local_3c = fVar6 * fVar3 + local_fc * fVar10 + local_ec * fVar11 + local_dc;
  local_38 = local_108 * fVar3 + local_f8 * fVar10 + local_e8 * fVar11 + local_d8;
  local_34 = 0;
  fVar10 = *(float *)(iVar8 + 0x24);
  fVar3 = *(float *)(iVar8 + 0x20);
  fVar11 = *(float *)(iVar8 + 0x28);
  local_24 = 0;
  local_30 = fVar1 * fVar3 + fVar7 * fVar10 + fVar2 * fVar11 + local_20;
  local_2c = fVar6 * fVar3 + local_fc * fVar10 + local_ec * fVar11 + local_dc;
  local_28 = local_108 * fVar3 + local_f8 * fVar10 + local_e8 * fVar11 + local_d8;
  fVar3 = *(float *)(iVar8 + 0x30);
  fVar10 = *(float *)(iVar8 + 0x34);
  fVar11 = *(float *)(iVar8 + 0x38);
  local_14 = 0;
  local_20 = fVar1 * fVar3 + fVar7 * fVar10 + fVar2 * fVar11 + local_20;
  local_1c = fVar6 * fVar3 + local_fc * fVar10 + local_ec * fVar11 + local_dc;
  local_18 = local_108 * fVar3 + local_f8 * fVar10 + local_e8 * fVar11 + local_d8;
  FUN_01107270(&local_60,*(float *)(iVar4 + 0xc),&local_40,*(float *)(iVar8 + 0xc),local_74,
               *(float *)(param_3 + 8),0,&local_110);
  if (local_d4 <= local_f4) {
    if (*(float *)(param_3 + 8) <= local_d4) goto LAB_010d3777;
    local_b0 = local_f0;
    local_ac = local_ec;
    local_a8 = local_e8;
    local_a4 = local_e4;
    local_a0 = local_e0;
    local_9c = local_dc;
    local_98 = local_d8;
    local_94 = local_d4;
  }
  else {
    if (*(float *)(param_3 + 8) <= local_f4) goto LAB_010d3777;
    local_b0 = local_110;
    local_ac = local_10c;
    local_a8 = local_108;
    local_a4 = local_104;
    local_a0 = local_100;
    local_9c = local_fc;
    local_98 = local_f8;
    local_94 = local_f4;
  }
  (**(code **)(*param_4 + 4))((void *)(param_4), &local_b0);
LAB_010d3777: ;
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = &DAT_0149cc24;
    uVar12 = rdtsc();
    puVar15[1] = (int)uVar12;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  return;
}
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
#undef local_74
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d37d0 @ 0x010d37d0 (SporeApp(V2).c:2044027) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d37d0(void *this, int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xc0);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  LPVOID pvVar18;
  LPVOID pvVar19;
  undefined4 *puVar20;
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(float, [7], 0x70)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_34 GHIDRA_FVAR(float, 0x34)
  
  pvVar18 = TlsGetValue(DAT_016e42a8);
  pvVar19 = TlsGetValue(DAT_016e42a4);
  if (pvVar19 < pvVar18) {
    puVar20 = TlsGetValue(DAT_016e42a4);
    *puVar20 = "TtCapsTriangle";
    uVar17 = rdtsc();
    puVar20[1] = (int)uVar17;
    TlsSetValue(DAT_016e42a4,puVar20 + 3);
  }
  pfVar4 = (float *)param_1[2];
  iVar5 = *param_1;
  fVar1 = *(float *)(iVar5 + 0x10);
  fVar6 = *(float *)(iVar5 + 0x14);
  fVar7 = *(float *)(iVar5 + 0x18);
  local_b4 = 0;
  iVar8 = *param_2;
  local_c0 = *pfVar4 * fVar1 + pfVar4[4] * fVar6 + pfVar4[8] * fVar7 + pfVar4[0xc];
  local_bc = fVar1 * pfVar4[1] + pfVar4[5] * fVar6 + pfVar4[9] * fVar7 + pfVar4[0xd];
  local_b8 = pfVar4[2] * fVar1 + pfVar4[6] * fVar6 + pfVar4[10] * fVar7 + pfVar4[0xe];
  fVar1 = *(float *)(iVar5 + 0x20);
  fVar6 = *(float *)(iVar5 + 0x24);
  fVar7 = *(float *)(iVar5 + 0x28);
  local_b0 = *pfVar4 * fVar1 + pfVar4[4] * fVar6 + pfVar4[8] * fVar7 + pfVar4[0xc];
  pfVar9 = (float *)param_2[2];
  local_a4 = 0;
  local_ac = fVar1 * pfVar4[1] + pfVar4[5] * fVar6 + pfVar4[9] * fVar7 + pfVar4[0xd];
  local_a8 = pfVar4[2] * fVar1 + pfVar4[6] * fVar6 + pfVar4[10] * fVar7 + pfVar4[0xe];
  fVar10 = pfVar9[2];
  fVar1 = *pfVar9;
  fVar11 = pfVar9[5];
  fVar6 = pfVar9[1];
  fVar7 = pfVar9[4];
  fVar12 = pfVar9[6];
  fVar2 = pfVar9[8];
  local_80 = pfVar9[0xc];
  fVar13 = pfVar9[9];
  fVar3 = *(float *)(iVar8 + 0x10);
  fVar14 = pfVar9[10];
  local_7c = pfVar9[0xd];
  local_78 = pfVar9[0xe];
  fVar15 = *(float *)(iVar8 + 0x14);
  fVar16 = *(float *)(iVar8 + 0x18);
  local_94 = 0;
  local_a0 = fVar1 * fVar3 + fVar7 * fVar15 + fVar2 * fVar16 + local_80;
  local_9c = fVar6 * fVar3 + fVar11 * fVar15 + fVar13 * fVar16 + local_7c;
  local_98 = fVar10 * fVar3 + fVar12 * fVar15 + fVar14 * fVar16 + local_78;
  fVar15 = *(float *)(iVar8 + 0x24);
  fVar16 = *(float *)(iVar8 + 0x28);
  fVar3 = *(float *)(iVar8 + 0x20);
  local_84 = 0;
  local_90 = fVar1 * fVar3 + fVar7 * fVar15 + fVar2 * fVar16 + local_80;
  local_8c = fVar6 * fVar3 + fVar11 * fVar15 + fVar13 * fVar16 + local_7c;
  local_88 = fVar10 * fVar3 + fVar12 * fVar15 + fVar14 * fVar16 + local_78;
  fVar3 = *(float *)(iVar8 + 0x30);
  fVar15 = *(float *)(iVar8 + 0x34);
  fVar16 = *(float *)(iVar8 + 0x38);
  local_74 = 0;
  local_80 = fVar1 * fVar3 + fVar7 * fVar15 + fVar2 * fVar16 + local_80;
  local_7c = fVar6 * fVar3 + fVar11 * fVar15 + fVar13 * fVar16 + local_7c;
  local_78 = fVar10 * fVar3 + fVar12 * fVar15 + fVar14 * fVar16 + local_78;
  FUN_01107270(&local_c0,*(float *)(iVar5 + 0xc),&local_a0,*(float *)(iVar8 + 0xc),
               (float *)((int)this + 0x14),*(float *)(param_3 + 8),0,local_70);
  if ((local_54 < 0.0) || (local_34 < 0.0)) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar18 = TlsGetValue(DAT_016e42a8);
  pvVar19 = TlsGetValue(DAT_016e42a4);
  if (pvVar19 < pvVar18) {
    puVar20 = TlsGetValue(DAT_016e42a4);
    *puVar20 = &DAT_0149cc24;
    uVar17 = rdtsc();
    puVar20[1] = (int)uVar17;
    TlsSetValue(DAT_016e42a4,puVar20 + 3);
  }
  return;
}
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
#undef local_54
#undef local_34
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d3c10 @ 0x010d3c10 (SporeApp(V2).c:2044153) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d3c10(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xd8);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  LPVOID pvVar18;
  LPVOID pvVar19;
  undefined4 *puVar20;
#define local_d4 GHIDRA_FARR(float, [5], 0xd4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(float, [7], 0x70)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_34 GHIDRA_FVAR(float, 0x34)
  
  pvVar18 = TlsGetValue(DAT_016e42a8);
  pvVar19 = TlsGetValue(DAT_016e42a4);
  if (pvVar19 < pvVar18) {
    puVar20 = TlsGetValue(DAT_016e42a4);
    *puVar20 = "TtCapsTriangle";
    uVar17 = rdtsc();
    puVar20[1] = (int)uVar17;
    TlsSetValue(DAT_016e42a4,puVar20 + 3);
  }
  hkCollideTriangleUtil_setupPointTriangleDistanceCache((float *)(*param_2 + 0x10),local_d4);
  pfVar4 = (float *)param_1[2];
  iVar5 = *param_1;
  fVar1 = *(float *)(iVar5 + 0x10);
  fVar6 = *(float *)(iVar5 + 0x14);
  fVar7 = *(float *)(iVar5 + 0x18);
  iVar8 = *param_2;
  local_b4 = 0;
  local_c0 = *pfVar4 * fVar1 + pfVar4[4] * fVar6 + pfVar4[8] * fVar7 + pfVar4[0xc];
  local_bc = fVar1 * pfVar4[1] + pfVar4[5] * fVar6 + pfVar4[9] * fVar7 + pfVar4[0xd];
  local_b8 = pfVar4[2] * fVar1 + pfVar4[6] * fVar6 + pfVar4[10] * fVar7 + pfVar4[0xe];
  fVar1 = *(float *)(iVar5 + 0x20);
  fVar6 = *(float *)(iVar5 + 0x24);
  fVar7 = *(float *)(iVar5 + 0x28);
  local_b0 = *pfVar4 * fVar1 + pfVar4[4] * fVar6 + pfVar4[8] * fVar7 + pfVar4[0xc];
  pfVar9 = (float *)param_2[2];
  local_a4 = 0;
  local_ac = fVar1 * pfVar4[1] + pfVar4[5] * fVar6 + pfVar4[9] * fVar7 + pfVar4[0xd];
  local_a8 = pfVar4[2] * fVar1 + pfVar4[6] * fVar6 + pfVar4[10] * fVar7 + pfVar4[0xe];
  fVar10 = pfVar9[2];
  fVar1 = *pfVar9;
  fVar11 = pfVar9[5];
  fVar6 = pfVar9[1];
  fVar7 = pfVar9[4];
  fVar12 = pfVar9[6];
  fVar2 = pfVar9[8];
  local_80 = pfVar9[0xc];
  fVar13 = pfVar9[9];
  fVar3 = *(float *)(iVar8 + 0x10);
  fVar14 = pfVar9[10];
  local_7c = pfVar9[0xd];
  local_78 = pfVar9[0xe];
  fVar15 = *(float *)(iVar8 + 0x14);
  fVar16 = *(float *)(iVar8 + 0x18);
  local_a0 = fVar1 * fVar3 + fVar7 * fVar15 + fVar2 * fVar16 + local_80;
  local_9c = fVar6 * fVar3 + fVar11 * fVar15 + fVar13 * fVar16 + local_7c;
  local_98 = fVar10 * fVar3 + fVar12 * fVar15 + fVar14 * fVar16 + local_78;
  local_94 = 0;
  fVar3 = *(float *)(iVar8 + 0x20);
  fVar15 = *(float *)(iVar8 + 0x24);
  fVar16 = *(float *)(iVar8 + 0x28);
  local_84 = 0;
  local_90 = fVar1 * fVar3 + fVar7 * fVar15 + fVar2 * fVar16 + local_80;
  local_8c = fVar6 * fVar3 + fVar11 * fVar15 + fVar13 * fVar16 + local_7c;
  local_88 = fVar10 * fVar3 + fVar12 * fVar15 + fVar14 * fVar16 + local_78;
  fVar3 = *(float *)(iVar8 + 0x30);
  fVar15 = *(float *)(iVar8 + 0x34);
  fVar16 = *(float *)(iVar8 + 0x38);
  local_74 = 0;
  local_80 = fVar1 * fVar3 + fVar7 * fVar15 + fVar2 * fVar16 + local_80;
  local_7c = fVar6 * fVar3 + fVar11 * fVar15 + fVar13 * fVar16 + local_7c;
  local_78 = fVar10 * fVar3 + fVar12 * fVar15 + fVar14 * fVar16 + local_78;
  FUN_01107270(&local_c0,*(float *)(iVar5 + 0xc),&local_a0,*(float *)(iVar8 + 0xc),local_d4,
               *(float *)(param_3 + 8),0,local_70);
  if ((local_54 < 0.0) || (local_34 < 0.0)) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar18 = TlsGetValue(DAT_016e42a8);
  pvVar19 = TlsGetValue(DAT_016e42a4);
  if (pvVar19 < pvVar18) {
    puVar20 = TlsGetValue(DAT_016e42a4);
    *puVar20 = &DAT_0149cc24;
    uVar17 = rdtsc();
    puVar20[1] = (int)uVar17;
    TlsSetValue(DAT_016e42a4,puVar20 + 3);
  }
  return;
}
#undef local_d4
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
#undef local_54
#undef local_34
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d4070 @ 0x010d4070 (SporeApp(V2).c:2044281) [frame]
void FUN_010d4070(void *this, int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010d37d0(this,param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d40b0 @ 0x010d40b0 (SporeApp(V2).c:2044297) [frame]
void FUN_010d40b0(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010d3c10(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d40f0 @ 0x010d40f0 (SporeApp(V2).c:2044313) [frame]
void FUN_010d40f0(void *this, int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d2d80(this,param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d4130 @ 0x010d4130 (SporeApp(V2).c:2044329) [frame]
void FUN_010d4130(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d32a0(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d41f0 @ 0x010d41f0 (SporeApp(V2).c:2044345) [code_label, frame]
void FUN_010d41f0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d2800();
  extern uint LAB_010d2860();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010d2860;
  local_14 = FUN_010d40b0;
  local_10 = FUN_010d4130;
  local_c = FUN_010d6580;
  local_8 = 1;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,6,8);
  local_18 = &LAB_010d2800;
  local_14 = FUN_010d3c10;
  local_10 = FUN_010d32a0;
  local_c = FUN_010ebc80;
  local_8 = 0;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,8,6);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010d42c0 @ 0x010d42c0 (SporeApp(V2).c:2044374) [code_label, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d42c0(void *this, int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x118);
  extern uint LAB_010d46c2();
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  short sVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  float *pfVar12;
  short *psVar13;
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(float, [15], 0x70)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtCapsCaps";
    uVar7 = rdtsc();
    puVar11[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  local_70[7] = *(float *)(param_3 + 8);
  iVar2 = *param_1;
  pfVar12 = (float *)param_1[2];
  local_ec = pfVar12[9];
  local_e8 = pfVar12[10];
  local_dc = pfVar12[0xd];
  local_d8 = pfVar12[0xe];
  fVar1 = *(float *)(iVar2 + 0x10);
  fVar3 = *(float *)(iVar2 + 0x14);
  fVar4 = *(float *)(iVar2 + 0x18);
  iVar5 = *param_2;
  local_84 = 0;
  local_90 = *pfVar12 * fVar1 + pfVar12[4] * fVar3 + pfVar12[8] * fVar4 + pfVar12[0xc];
  local_8c = pfVar12[1] * fVar1 + pfVar12[5] * fVar3 + local_ec * fVar4 + local_dc;
  local_88 = pfVar12[2] * fVar1 + pfVar12[6] * fVar3 + local_e8 * fVar4 + local_d8;
  fVar1 = *(float *)(iVar2 + 0x20);
  fVar3 = *(float *)(iVar2 + 0x24);
  fVar4 = *(float *)(iVar2 + 0x28);
  local_80 = *pfVar12 * fVar1 + pfVar12[4] * fVar3 + pfVar12[8] * fVar4 + pfVar12[0xc];
  pfVar6 = (float *)param_2[2];
  local_74 = 0;
  local_7c = pfVar12[1] * fVar1 + pfVar12[5] * fVar3 + local_ec * fVar4 + local_dc;
  local_78 = pfVar12[2] * fVar1 + pfVar12[6] * fVar3 + local_e8 * fVar4 + local_d8;
  local_c8 = pfVar6[2];
  local_bc = pfVar6[5];
  local_b8 = pfVar6[6];
  local_ac = pfVar6[9];
  fVar1 = *(float *)(iVar5 + 0x10);
  local_a8 = pfVar6[10];
  local_9c = pfVar6[0xd];
  local_98 = pfVar6[0xe];
  fVar3 = *(float *)(iVar5 + 0x14);
  fVar4 = *(float *)(iVar5 + 0x18);
  local_104 = 0;
  local_110 = *pfVar6 * fVar1 + pfVar6[4] * fVar3 + pfVar6[8] * fVar4 + pfVar6[0xc];
  local_10c = pfVar6[1] * fVar1 + local_bc * fVar3 + local_ac * fVar4 + local_9c;
  local_108 = local_c8 * fVar1 + local_b8 * fVar3 + local_a8 * fVar4 + local_98;
  fVar1 = *(float *)(iVar5 + 0x20);
  fVar3 = *(float *)(iVar5 + 0x24);
  fVar4 = *(float *)(iVar5 + 0x28);
  local_f4 = 0;
  local_100 = *pfVar6 * fVar1 + pfVar6[4] * fVar3 + pfVar6[8] * fVar4 + pfVar6[0xc];
  local_fc = pfVar6[1] * fVar1 + local_bc * fVar3 + local_ac * fVar4 + local_9c;
  local_f8 = local_c8 * fVar1 + local_b8 * fVar3 + local_a8 * fVar4 + local_98;
  local_34 = local_70[7];
  local_14 = local_70[7];
  FUN_01106490(&local_90,*(float *)(iVar2 + 0xc),&local_110,*(float *)(iVar5 + 0xc),local_70);
  psVar13 = (short *)((int)this + 0xc);
  pfVar12 = local_70 + 2;
  local_114 = 3;
  do {
    if (*(float *)(param_3 + 8) <= pfVar12[5]) {
      if (*psVar13 != -1) {
        (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), *psVar13);
        *psVar13 = -1;
      }
    }
    else {
      if (*psVar13 == -1) {
        sVar8 = (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), param_1,param_2,param_3,pfVar12 + -2);
        *psVar13 = sVar8;
        if (sVar8 == -1) goto LAB_010d46c2;
      }
      pfVar6 = (float *)*param_4;
      *param_4 = (int)(pfVar6 + 0xc);
      *pfVar6 = pfVar12[-2];
      pfVar6[1] = pfVar12[-1];
      pfVar6[2] = *pfVar12;
      pfVar6[3] = pfVar12[1];
      pfVar6[4] = pfVar12[2];
      pfVar6[5] = pfVar12[3];
      pfVar6[6] = pfVar12[4];
      pfVar6[7] = pfVar12[5];
      *(short *)(pfVar6 + 8) = *psVar13;
    }
LAB_010d46c2: ;
    psVar13 = psVar13 + 1;
    pfVar12 = pfVar12 + 8;
    local_114 = local_114 + -1;
    if (local_114 == 0) {
      pvVar9 = TlsGetValue(DAT_016e42a8);
      pvVar10 = TlsGetValue(DAT_016e42a4);
      if (pvVar10 < pvVar9) {
        puVar11 = TlsGetValue(DAT_016e42a4);
        *puVar11 = &DAT_0149cc24;
        uVar7 = rdtsc();
        puVar11[1] = (int)uVar7;
        TlsSetValue(DAT_016e42a4,puVar11 + 3);
      }
      return;
    }
  } while( true );
}
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_ec
#undef local_e8
#undef local_dc
#undef local_d8
#undef local_c8
#undef local_bc
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_34
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d4730 @ 0x010d4730 (SporeApp(V2).c:2044527) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d4730(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xe0);
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
  int iVar11;
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(float, [8], 0x40)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
  
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "TtCapsCaps";
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  iVar11 = *param_1;
  local_20 = param_1;
  pfVar2 = (float *)param_1[2];
  local_1c = param_2;
  local_bc = pfVar2[9];
  local_b8 = pfVar2[10];
  local_ac = pfVar2[0xd];
  local_a8 = pfVar2[0xe];
  fVar1 = *(float *)(iVar11 + 0x10);
  fVar3 = *(float *)(iVar11 + 0x14);
  fVar4 = *(float *)(iVar11 + 0x18);
  local_54 = 0;
  iVar5 = *param_2;
  local_60 = *pfVar2 * fVar1 + pfVar2[4] * fVar3 + pfVar2[8] * fVar4 + pfVar2[0xc];
  local_5c = pfVar2[1] * fVar1 + pfVar2[5] * fVar3 + local_bc * fVar4 + local_ac;
  local_58 = pfVar2[2] * fVar1 + pfVar2[6] * fVar3 + local_b8 * fVar4 + local_a8;
  fVar1 = *(float *)(iVar11 + 0x20);
  fVar3 = *(float *)(iVar11 + 0x24);
  fVar4 = *(float *)(iVar11 + 0x28);
  local_50 = *pfVar2 * fVar1 + pfVar2[4] * fVar3 + pfVar2[8] * fVar4 + pfVar2[0xc];
  pfVar6 = (float *)param_2[2];
  local_44 = 0;
  local_4c = pfVar2[1] * fVar1 + pfVar2[5] * fVar3 + local_bc * fVar4 + local_ac;
  local_48 = pfVar2[2] * fVar1 + pfVar2[6] * fVar3 + local_b8 * fVar4 + local_a8;
  local_98 = pfVar6[2];
  local_8c = pfVar6[5];
  local_88 = pfVar6[6];
  local_7c = pfVar6[9];
  fVar1 = *(float *)(iVar5 + 0x10);
  local_78 = pfVar6[10];
  local_6c = pfVar6[0xd];
  local_68 = pfVar6[0xe];
  fVar3 = *(float *)(iVar5 + 0x14);
  fVar4 = *(float *)(iVar5 + 0x18);
  local_d4 = 0;
  local_e0 = *pfVar6 * fVar1 + pfVar6[4] * fVar3 + pfVar6[8] * fVar4 + pfVar6[0xc];
  local_dc = pfVar6[1] * fVar1 + local_8c * fVar3 + local_7c * fVar4 + local_6c;
  local_d8 = local_98 * fVar1 + local_88 * fVar3 + local_78 * fVar4 + local_68;
  fVar1 = *(float *)(iVar5 + 0x20);
  fVar3 = *(float *)(iVar5 + 0x24);
  fVar4 = *(float *)(iVar5 + 0x28);
  local_c4 = 0;
  local_d0 = *pfVar6 * fVar1 + pfVar6[4] * fVar3 + pfVar6[8] * fVar4 + pfVar6[0xc];
  local_cc = pfVar6[1] * fVar1 + local_8c * fVar3 + local_7c * fVar4 + local_6c;
  local_c8 = local_98 * fVar1 + local_88 * fVar3 + local_78 * fVar4 + local_68;
  iVar11 = FUN_01106f80(&local_60,*(float *)(iVar11 + 0xc),&local_e0,*(float *)(iVar5 + 0xc),
                        *(float *)(param_3 + 8),local_40);
  if (iVar11 == 0) {
    (**(code **)(*param_4 + 4))((void *)(param_4), local_40);
  }
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = &DAT_0149cc24;
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  return;
}
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_98
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_20
#undef local_1c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d4b00 @ 0x010d4b00 (SporeApp(V2).c:2044645) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d4b00(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xe0);
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
  int iVar11;
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(float, [8], 0x40)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
  
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "TtCapsCaps";
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  iVar11 = *param_1;
  local_20 = param_1;
  pfVar2 = (float *)param_1[2];
  local_1c = param_2;
  local_bc = pfVar2[9];
  local_b8 = pfVar2[10];
  local_ac = pfVar2[0xd];
  local_a8 = pfVar2[0xe];
  fVar1 = *(float *)(iVar11 + 0x10);
  fVar3 = *(float *)(iVar11 + 0x14);
  fVar4 = *(float *)(iVar11 + 0x18);
  local_54 = 0;
  iVar5 = *param_2;
  local_60 = *pfVar2 * fVar1 + pfVar2[4] * fVar3 + pfVar2[8] * fVar4 + pfVar2[0xc];
  local_5c = pfVar2[1] * fVar1 + pfVar2[5] * fVar3 + local_bc * fVar4 + local_ac;
  local_58 = pfVar2[2] * fVar1 + pfVar2[6] * fVar3 + local_b8 * fVar4 + local_a8;
  fVar1 = *(float *)(iVar11 + 0x20);
  fVar3 = *(float *)(iVar11 + 0x24);
  fVar4 = *(float *)(iVar11 + 0x28);
  local_50 = *pfVar2 * fVar1 + pfVar2[4] * fVar3 + pfVar2[8] * fVar4 + pfVar2[0xc];
  pfVar6 = (float *)param_2[2];
  local_44 = 0;
  local_4c = pfVar2[1] * fVar1 + pfVar2[5] * fVar3 + local_bc * fVar4 + local_ac;
  local_48 = pfVar2[2] * fVar1 + pfVar2[6] * fVar3 + local_b8 * fVar4 + local_a8;
  local_98 = pfVar6[2];
  local_8c = pfVar6[5];
  local_88 = pfVar6[6];
  local_7c = pfVar6[9];
  fVar1 = *(float *)(iVar5 + 0x10);
  local_78 = pfVar6[10];
  local_6c = pfVar6[0xd];
  local_68 = pfVar6[0xe];
  fVar3 = *(float *)(iVar5 + 0x14);
  fVar4 = *(float *)(iVar5 + 0x18);
  local_d4 = 0;
  local_e0 = *pfVar6 * fVar1 + pfVar6[4] * fVar3 + pfVar6[8] * fVar4 + pfVar6[0xc];
  local_dc = pfVar6[1] * fVar1 + local_8c * fVar3 + local_7c * fVar4 + local_6c;
  local_d8 = local_98 * fVar1 + local_88 * fVar3 + local_78 * fVar4 + local_68;
  fVar1 = *(float *)(iVar5 + 0x20);
  fVar3 = *(float *)(iVar5 + 0x24);
  fVar4 = *(float *)(iVar5 + 0x28);
  local_c4 = 0;
  local_d0 = *pfVar6 * fVar1 + pfVar6[4] * fVar3 + pfVar6[8] * fVar4 + pfVar6[0xc];
  local_cc = pfVar6[1] * fVar1 + local_8c * fVar3 + local_7c * fVar4 + local_6c;
  local_c8 = local_98 * fVar1 + local_88 * fVar3 + local_78 * fVar4 + local_68;
  iVar11 = FUN_01106f80(&local_60,*(float *)(iVar11 + 0xc),&local_e0,*(float *)(iVar5 + 0xc),
                        *(float *)(param_3 + 8),local_40);
  if (iVar11 == 0) {
    (**(code **)(*param_4 + 4))((void *)(param_4), local_40);
  }
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = &DAT_0149cc24;
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  return;
}
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_98
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_20
#undef local_1c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d4ed0 @ 0x010d4ed0 (SporeApp(V2).c:2044763) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d4ed0(int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(float, [8], 0x40)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtCapsCaps";
    uVar8 = rdtsc();
    puVar11[1] = (int)uVar8;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  pfVar2 = (float *)param_1[2];
  iVar3 = *param_1;
  fVar1 = *(float *)(iVar3 + 0x10);
  fVar4 = *(float *)(iVar3 + 0x18);
  fVar5 = *(float *)(iVar3 + 0x14);
  local_74 = 0;
  iVar6 = *param_2;
  local_80 = *pfVar2 * fVar1 + pfVar2[4] * fVar5 + pfVar2[8] * fVar4 + pfVar2[0xc];
  local_7c = pfVar2[1] * fVar1 + pfVar2[5] * fVar5 + pfVar2[9] * fVar4 + pfVar2[0xd];
  local_78 = pfVar2[2] * fVar1 + pfVar2[6] * fVar5 + pfVar2[10] * fVar4 + pfVar2[0xe];
  fVar1 = *(float *)(iVar3 + 0x20);
  fVar4 = *(float *)(iVar3 + 0x24);
  fVar5 = *(float *)(iVar3 + 0x28);
  local_70 = *pfVar2 * fVar1 + pfVar2[4] * fVar4 + pfVar2[8] * fVar5 + pfVar2[0xc];
  pfVar7 = (float *)param_2[2];
  local_64 = 0;
  local_6c = pfVar2[1] * fVar1 + pfVar2[5] * fVar4 + pfVar2[9] * fVar5 + pfVar2[0xd];
  local_68 = pfVar2[2] * fVar1 + pfVar2[6] * fVar4 + pfVar2[10] * fVar5 + pfVar2[0xe];
  fVar1 = *(float *)(iVar6 + 0x10);
  fVar4 = *(float *)(iVar6 + 0x18);
  fVar5 = *(float *)(iVar6 + 0x14);
  local_94 = 0;
  local_a0 = *pfVar7 * fVar1 + pfVar7[4] * fVar5 + pfVar7[8] * fVar4 + pfVar7[0xc];
  local_9c = pfVar7[1] * fVar1 + pfVar7[5] * fVar5 + pfVar7[9] * fVar4 + pfVar7[0xd];
  local_98 = pfVar7[2] * fVar1 + pfVar7[6] * fVar5 + pfVar7[10] * fVar4 + pfVar7[0xe];
  fVar1 = *(float *)(iVar6 + 0x20);
  fVar4 = *(float *)(iVar6 + 0x24);
  fVar5 = *(float *)(iVar6 + 0x28);
  local_84 = 0;
  local_44 = 0;
  local_54 = 0;
  local_90 = *pfVar7 * fVar1 + pfVar7[4] * fVar4 + pfVar7[8] * fVar5 + pfVar7[0xc];
  local_8c = pfVar7[1] * fVar1 + pfVar7[5] * fVar4 + pfVar7[9] * fVar5 + pfVar7[0xd];
  local_88 = pfVar7[2] * fVar1 + pfVar7[6] * fVar4 + pfVar7[10] * fVar5 + pfVar7[0xe];
  local_50 = local_70 - local_80;
  local_4c = local_6c - local_7c;
  local_48 = local_68 - local_78;
  local_60 = local_90 - local_a0;
  local_5c = local_8c - local_9c;
  local_58 = local_88 - local_98;
  FUN_01105940(&local_80,&local_50,&local_a0,&local_60,local_40);
  fVar1 = *(float *)(iVar6 + 0xc) + *(float *)(iVar3 + 0xc);
  if (local_20 < fVar1 * fVar1) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar8 = rdtsc();
    puVar11[1] = (int)uVar8;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  return;
}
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
#undef local_20
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d5320 @ 0x010d5320 (SporeApp(V2).c:2044872) [code_label, frame]
void FUN_010d5320(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d4280();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_8 = 0;
  local_7 = 0;
  local_18 = &LAB_010d4280;
  local_14 = FUN_010d4ed0;
  local_10 = FUN_010d4b00;
  local_c = FUN_010ebc80;
  FUN_010cd3e0(param_1,&local_18,8,8);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010d53d0 @ 0x010d53d0 (SporeApp(V2).c:2044894) [code_label, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d53d0(void *this, int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_010d56f0();
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined2 uVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = "TtSphereBox";
    uVar7 = rdtsc();
    puVar13[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  iVar3 = param_1[2];
  pfVar4 = (float *)*param_4;
  setTransformedInversePos_ae4740(local_20,(float *)param_2[2],(float *)(iVar3 + 0x30));
  iVar5 = *param_2;
  fVar1 = ABS(local_20[0]);
  iVar6 = *param_1;
  fVar2 = ABS(local_20[1]);
  fVar8 = ABS(local_20[2]);
  local_30 = fVar1;
  if (*(float *)(iVar5 + 0x10) <= fVar1) {
    local_30 = *(float *)(iVar5 + 0x10);
  }
  local_2c = fVar2;
  if (*(float *)(iVar5 + 0x14) <= fVar2) {
    local_2c = *(float *)(iVar5 + 0x14);
  }
  local_28 = fVar8;
  if (*(float *)(iVar5 + 0x18) <= fVar8) {
    local_28 = *(float *)(iVar5 + 0x18);
  }
  local_30 = local_30 - fVar1;
  local_2c = local_2c - fVar2;
  local_28 = local_28 - fVar8;
  if ((0.0 <= local_28 && 0.0 <= local_2c) && 0.0 <= local_30) {
    fVar1 = fVar1 - *(float *)(iVar5 + 0x10);
    fVar2 = fVar2 - *(float *)(iVar5 + 0x14);
    fVar8 = fVar8 - *(float *)(iVar5 + 0x18);
    if (fVar1 <= fVar2) {
      pfVar14 = (float *)param_2[2];
      if (fVar2 <= fVar8) goto LAB_010d56f0;
      iVar15 = 1;
      pfVar14 = pfVar14 + 4;
    }
    else {
      pfVar14 = (float *)param_2[2];
      if (fVar1 <= fVar8) {
LAB_010d56f0: ;
        iVar15 = 2;
        pfVar14 = pfVar14 + 8;
        fVar2 = fVar8;
      }
      else {
        iVar15 = 0;
        fVar2 = fVar1;
      }
    }
    fVar1 = local_20[iVar15];
    pfVar4[4] = *pfVar14;
    pfVar4[5] = pfVar14[1];
    pfVar4[6] = pfVar14[2];
    if (fVar1 < 0.0) {
      pfVar4[4] = -pfVar4[4];
      pfVar4[5] = -pfVar4[5];
      pfVar4[6] = -pfVar4[6];
      pfVar4[7] = -pfVar4[7];
    }
    fVar1 = (fVar2 - *(float *)(iVar5 + 0xc)) - *(float *)(iVar6 + 0xc);
  }
  else {
    fVar1 = SQRT(local_2c * local_2c + local_28 * local_28 + local_30 * local_30);
    fVar2 = 1.0 / fVar1;
    fVar1 = fVar1 - (*(float *)(iVar5 + 0xc) + *(float *)(iVar6 + 0xc));
    if (*(float *)(param_3 + 8) < fVar1) {
      if (*(short *)((int)this + 0xc) != -1) {
        (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), *(short *)((int)this + 0xc));
        *(undefined2 *)((int)this + 0xc) = 0xffff;
      }
      goto LAB_010d57ec;
    }
    fVar8 = -(float)((uint)(local_30 * fVar2) ^ (uint)local_20[0] & 0x80000000);
    fVar9 = -(float)((uint)(local_2c * fVar2) ^ (uint)local_20[1] & 0x80000000);
    pfVar14 = (float *)param_2[2];
    fVar2 = -(float)((uint)(local_28 * fVar2) ^ (uint)local_20[2] & 0x80000000);
    pfVar4[4] = fVar8 * *pfVar14 + fVar9 * pfVar14[4] + fVar2 * pfVar14[8];
    pfVar4[5] = fVar8 * pfVar14[1] + fVar9 * pfVar14[5] + fVar2 * pfVar14[9];
    pfVar4[6] = fVar8 * pfVar14[2] + fVar9 * pfVar14[6] + fVar2 * pfVar14[10];
    pfVar4[7] = 0.0;
  }
  fVar2 = *(float *)(iVar6 + 0xc);
  *pfVar4 = *(float *)(iVar3 + 0x30);
  fVar2 = -fVar1 - fVar2;
  pfVar4[1] = *(float *)(iVar3 + 0x34);
  pfVar4[2] = *(float *)(iVar3 + 0x38);
  pfVar4[3] = *(float *)(iVar3 + 0x3c);
  *pfVar4 = fVar2 * pfVar4[4] + *pfVar4;
  pfVar4[1] = fVar2 * pfVar4[5] + pfVar4[1];
  pfVar4[2] = fVar2 * pfVar4[6] + pfVar4[2];
  pfVar4[3] = fVar2 * pfVar4[7] + pfVar4[3];
  pfVar4[7] = fVar1;
  if (*(short *)((int)this + 0xc) == -1) {
    uVar10 = (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), param_1,param_2,param_3,pfVar4);
    *(undefined2 *)((int)this + 0xc) = uVar10;
  }
  if (*(short *)((int)this + 0xc) != -1) {
    *(short *)(pfVar4 + 8) = *(short *)((int)this + 0xc);
    *param_4 = *param_4 + 0x30;
  }
LAB_010d57ec: ;
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = &DAT_0149cc24;
    uVar7 = rdtsc();
    puVar13[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d5850 @ 0x010d5850 (SporeApp(V2).c:2045038) [code_label, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d5850(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_010d5c4c();
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
  
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtSphereBox";
    uVar4 = rdtsc();
    puVar11[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar1 = param_1[2];
  local_20 = param_1;
  local_1c = param_2;
  setTransformedInversePos_ae4740(local_50,(float *)param_2[2],(float *)(iVar1 + 0x30));
  iVar2 = *param_2;
  fVar5 = ABS(local_50[0]);
  iVar3 = *param_1;
  fVar6 = ABS(local_50[1]);
  fVar7 = ABS(local_50[2]);
  local_60 = fVar5;
  if (*(float *)(iVar2 + 0x10) <= fVar5) {
    local_60 = *(float *)(iVar2 + 0x10);
  }
  local_5c = fVar6;
  if (*(float *)(iVar2 + 0x14) <= fVar6) {
    local_5c = *(float *)(iVar2 + 0x14);
  }
  local_58 = fVar7;
  if (*(float *)(iVar2 + 0x18) <= fVar7) {
    local_58 = *(float *)(iVar2 + 0x18);
  }
  local_60 = local_60 - fVar5;
  local_5c = local_5c - fVar6;
  local_58 = local_58 - fVar7;
  if ((0.0 <= local_58 && 0.0 <= local_5c) && 0.0 <= local_60) {
    iVar2 = *param_2;
    fVar5 = fVar5 - *(float *)(iVar2 + 0x10);
    fVar6 = fVar6 - *(float *)(iVar2 + 0x14);
    fVar7 = fVar7 - *(float *)(iVar2 + 0x18);
    if (fVar5 <= fVar6) {
      if (fVar6 <= fVar7) {
        pfVar13 = (float *)param_2[2];
        goto LAB_010d5b76;
      }
      iVar12 = param_2[2];
      local_30 = *(float *)(iVar12 + 0x10);
      local_2c = *(float *)(iVar12 + 0x14);
      local_28 = *(float *)(iVar12 + 0x18);
      iVar12 = 1;
    }
    else {
      pfVar13 = (float *)param_2[2];
      if (fVar5 <= fVar7) {
LAB_010d5b76: ;
        iVar12 = 2;
        pfVar13 = pfVar13 + 8;
        fVar6 = fVar7;
      }
      else {
        iVar12 = 0;
        fVar6 = fVar5;
      }
      local_30 = *pfVar13;
      local_2c = pfVar13[1];
      local_28 = pfVar13[2];
    }
    if (local_50[iVar12] < 0.0) {
      local_30 = -local_30;
      local_2c = -local_2c;
      local_28 = -local_28;
      local_24 = -local_24;
    }
    fVar5 = (fVar6 - *(float *)(iVar2 + 0xc)) - *(float *)(iVar3 + 0xc);
  }
  else {
    fVar5 = SQRT(local_5c * local_5c + local_58 * local_58 + local_60 * local_60);
    fVar6 = 1.0 / fVar5;
    fVar5 = fVar5 - (*(float *)(*param_2 + 0xc) + *(float *)(iVar3 + 0xc));
    if (*(float *)(param_3 + 8) < fVar5) goto LAB_010d5c4c;
    fVar7 = -(float)((uint)(local_60 * fVar6) ^ (uint)local_50[0] & 0x80000000);
    fVar8 = -(float)((uint)(local_5c * fVar6) ^ (uint)local_50[1] & 0x80000000);
    pfVar13 = (float *)param_2[2];
    fVar6 = -(float)((uint)(local_58 * fVar6) ^ (uint)local_50[2] & 0x80000000);
    local_30 = fVar7 * *pfVar13 + fVar8 * pfVar13[4] + fVar6 * pfVar13[8];
    local_2c = fVar7 * pfVar13[1] + fVar8 * pfVar13[5] + fVar6 * pfVar13[9];
    local_24 = 0.0;
    local_28 = fVar7 * pfVar13[2] + fVar8 * pfVar13[6] + fVar6 * pfVar13[10];
  }
  fVar6 = -fVar5 - *(float *)(iVar3 + 0xc);
  local_40 = local_30 * fVar6 + *(float *)(iVar1 + 0x30);
  local_3c = local_2c * fVar6 + *(float *)(iVar1 + 0x34);
  local_38 = local_28 * fVar6 + *(float *)(iVar1 + 0x38);
  local_34 = local_24 * fVar6 + *(float *)(iVar1 + 0x3c);
  local_24 = fVar5;
  (**(code **)(*param_4 + 4))((void *)(param_4), &local_40);
LAB_010d5c4c: ;
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar4 = rdtsc();
    puVar11[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d5ca0 @ 0x010d5ca0 (SporeApp(V2).c:2045178) [code_label, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d5ca0(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_010d609c();
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
  
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtSphereBox";
    uVar4 = rdtsc();
    puVar11[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar1 = param_1[2];
  local_20 = param_1;
  local_1c = param_2;
  setTransformedInversePos_ae4740(local_50,(float *)param_2[2],(float *)(iVar1 + 0x30));
  iVar2 = *param_2;
  fVar5 = ABS(local_50[0]);
  iVar3 = *param_1;
  fVar6 = ABS(local_50[1]);
  fVar7 = ABS(local_50[2]);
  local_60 = fVar5;
  if (*(float *)(iVar2 + 0x10) <= fVar5) {
    local_60 = *(float *)(iVar2 + 0x10);
  }
  local_5c = fVar6;
  if (*(float *)(iVar2 + 0x14) <= fVar6) {
    local_5c = *(float *)(iVar2 + 0x14);
  }
  local_58 = fVar7;
  if (*(float *)(iVar2 + 0x18) <= fVar7) {
    local_58 = *(float *)(iVar2 + 0x18);
  }
  local_60 = local_60 - fVar5;
  local_5c = local_5c - fVar6;
  local_58 = local_58 - fVar7;
  if ((0.0 <= local_58 && 0.0 <= local_5c) && 0.0 <= local_60) {
    iVar2 = *param_2;
    fVar5 = fVar5 - *(float *)(iVar2 + 0x10);
    fVar6 = fVar6 - *(float *)(iVar2 + 0x14);
    fVar7 = fVar7 - *(float *)(iVar2 + 0x18);
    if (fVar5 <= fVar6) {
      if (fVar6 <= fVar7) {
        pfVar13 = (float *)param_2[2];
        goto LAB_010d5fc6;
      }
      iVar12 = param_2[2];
      local_30 = *(float *)(iVar12 + 0x10);
      local_2c = *(float *)(iVar12 + 0x14);
      local_28 = *(float *)(iVar12 + 0x18);
      iVar12 = 1;
    }
    else {
      pfVar13 = (float *)param_2[2];
      if (fVar5 <= fVar7) {
LAB_010d5fc6: ;
        iVar12 = 2;
        pfVar13 = pfVar13 + 8;
        fVar6 = fVar7;
      }
      else {
        iVar12 = 0;
        fVar6 = fVar5;
      }
      local_30 = *pfVar13;
      local_2c = pfVar13[1];
      local_28 = pfVar13[2];
    }
    if (local_50[iVar12] < 0.0) {
      local_30 = -local_30;
      local_2c = -local_2c;
      local_28 = -local_28;
      local_24 = -local_24;
    }
    fVar5 = (fVar6 - *(float *)(iVar2 + 0xc)) - *(float *)(iVar3 + 0xc);
  }
  else {
    fVar5 = SQRT(local_5c * local_5c + local_58 * local_58 + local_60 * local_60);
    fVar6 = 1.0 / fVar5;
    fVar5 = fVar5 - (*(float *)(*param_2 + 0xc) + *(float *)(iVar3 + 0xc));
    if (*(float *)(param_3 + 8) < fVar5) goto LAB_010d609c;
    fVar7 = -(float)((uint)(local_60 * fVar6) ^ (uint)local_50[0] & 0x80000000);
    fVar8 = -(float)((uint)(local_5c * fVar6) ^ (uint)local_50[1] & 0x80000000);
    pfVar13 = (float *)param_2[2];
    fVar6 = -(float)((uint)(local_58 * fVar6) ^ (uint)local_50[2] & 0x80000000);
    local_30 = fVar7 * *pfVar13 + fVar8 * pfVar13[4] + fVar6 * pfVar13[8];
    local_2c = fVar7 * pfVar13[1] + fVar8 * pfVar13[5] + fVar6 * pfVar13[9];
    local_24 = 0.0;
    local_28 = fVar7 * pfVar13[2] + fVar8 * pfVar13[6] + fVar6 * pfVar13[10];
  }
  fVar6 = -fVar5 - *(float *)(iVar3 + 0xc);
  local_40 = local_30 * fVar6 + *(float *)(iVar1 + 0x30);
  local_3c = local_2c * fVar6 + *(float *)(iVar1 + 0x34);
  local_38 = local_28 * fVar6 + *(float *)(iVar1 + 0x38);
  local_34 = local_24 * fVar6 + *(float *)(iVar1 + 0x3c);
  local_24 = fVar5;
  (**(code **)(*param_4 + 4))((void *)(param_4), &local_40);
LAB_010d609c: ;
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar4 = rdtsc();
    puVar11[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d60f0 @ 0x010d60f0 (SporeApp(V2).c:2045318) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d60f0(int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  LPVOID pvVar11;
  undefined4 *puVar12;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  pvVar10 = TlsGetValue(DAT_016e42a8);
  pvVar11 = TlsGetValue(DAT_016e42a4);
  if (pvVar11 < pvVar10) {
    puVar12 = TlsGetValue(DAT_016e42a4);
    *puVar12 = "TtSphereBox";
    uVar5 = rdtsc();
    puVar12[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar12 + 3);
  }
  iVar1 = param_1[2];
  iVar2 = *param_1;
  iVar3 = *param_2;
  setTransformedInversePos_ae4740(&local_30,(float *)param_2[2],(float *)(iVar1 + 0x30));
  local_40 = ABS(local_30);
  local_3c = ABS(local_2c);
  local_38 = ABS(local_28);
  if (*(float *)(iVar3 + 0x10) <= local_40) {
    local_40 = *(float *)(iVar3 + 0x10);
  }
  if (*(float *)(iVar3 + 0x14) <= local_3c) {
    local_3c = *(float *)(iVar3 + 0x14);
  }
  if (*(float *)(iVar3 + 0x18) <= local_38) {
    local_38 = *(float *)(iVar3 + 0x18);
  }
  local_40 = (float)((uint)local_40 ^ (uint)local_30 & 0x80000000);
  local_3c = (float)((uint)local_3c ^ (uint)local_2c & 0x80000000);
  local_38 = (float)((uint)local_38 ^ (uint)local_28 & 0x80000000);
  pfVar4 = (float *)param_2[2];
  local_18 = local_40 * pfVar4[2] + local_3c * pfVar4[6] + local_38 * pfVar4[10] + pfVar4[0xe];
  fVar6 = (local_40 * *pfVar4 + local_3c * pfVar4[4] + local_38 * pfVar4[8] + pfVar4[0xc]) -
          *(float *)(iVar1 + 0x30);
  fVar7 = (local_40 * pfVar4[1] + local_3c * pfVar4[5] + local_38 * pfVar4[9] + pfVar4[0xd]) -
          *(float *)(iVar1 + 0x34);
  fVar9 = local_18 - *(float *)(iVar1 + 0x38);
  fVar8 = *(float *)(iVar3 + 0xc) + *(float *)(iVar2 + 0xc);
  if (fVar6 * fVar6 + fVar7 * fVar7 + fVar9 * fVar9 < fVar8 * fVar8) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar10 = TlsGetValue(DAT_016e42a8);
  pvVar11 = TlsGetValue(DAT_016e42a4);
  if (pvVar11 < pvVar10) {
    puVar12 = TlsGetValue(DAT_016e42a4);
    *puVar12 = &DAT_0149cc24;
    uVar5 = rdtsc();
    puVar12[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar12 + 3);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d6360 @ 0x010d6360 (SporeApp(V2).c:2045394) [frame]
void FUN_010d6360(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010d60f0(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d63a0 @ 0x010d63a0 (SporeApp(V2).c:2045410) [frame]
void FUN_010d63a0(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d5850(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d63e0 @ 0x010d63e0 (SporeApp(V2).c:2045426) [frame]
void FUN_010d63e0(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d5ca0(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d64a0 @ 0x010d64a0 (SporeApp(V2).c:2045442) [code_label, frame]
void FUN_010d64a0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d5370();
  extern uint LAB_010d53a0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010d53a0;
  local_14 = FUN_010d6360;
  local_10 = FUN_010d63e0;
  local_c = FUN_010d6580;
  local_8 = 1;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,7,4);
  local_18 = &LAB_010d5370;
  local_14 = FUN_010d60f0;
  local_10 = FUN_010d5ca0;
  local_c = FUN_010ebc80;
  local_8 = 0;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,4,7);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010d6580 @ 0x010d6580 (SporeApp(V2).c:2045471) [frame]
void FUN_010d6580(undefined4 *param_1, undefined4 *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  piVar3 = param_3;
  piVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010ebc80(param_2,param_1,local_40,(int *)&local_a0,(int *)&local_70);
    return;
  }
  FUN_010ebc80(param_2,param_1,local_40,(int *)&local_a0,(int *)0x0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010d66e0 @ 0x010d66e0 (SporeApp(V2).c:2045535) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d66e0(void *this, int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined2 uVar14;
  LPVOID pvVar15;
  LPVOID pvVar16;
  undefined4 *puVar17;
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar15 = TlsGetValue(DAT_016e42a8);
  pvVar16 = TlsGetValue(DAT_016e42a4);
  if (pvVar16 < pvVar15) {
    puVar17 = TlsGetValue(DAT_016e42a4);
    *puVar17 = "TtSphereTri";
    uVar13 = rdtsc();
    puVar17[1] = (int)uVar13;
    TlsSetValue(DAT_016e42a4,puVar17 + 3);
  }
  iVar6 = *param_1;
  iVar7 = param_1[2];
  pfVar8 = (float *)*param_4;
  pfVar9 = (float *)param_2[2];
  fVar1 = *pfVar9;
  local_78 = pfVar9[2];
  fVar2 = pfVar9[1];
  iVar10 = *param_2;
  fVar3 = pfVar9[4];
  local_6c = pfVar9[5];
  local_68 = pfVar9[6];
  fVar4 = pfVar9[8];
  local_5c = pfVar9[9];
  local_58 = pfVar9[10];
  local_20 = pfVar9[0xc];
  local_4c = pfVar9[0xd];
  local_48 = pfVar9[0xe];
  fVar5 = *(float *)(iVar10 + 0x10);
  fVar11 = *(float *)(iVar10 + 0x18);
  fVar12 = *(float *)(iVar10 + 0x14);
  local_34 = 0;
  local_40 = fVar1 * fVar5 + fVar3 * fVar12 + fVar4 * fVar11 + local_20;
  local_3c = fVar5 * fVar2 + local_6c * fVar12 + local_5c * fVar11 + local_4c;
  local_38 = local_78 * fVar5 + local_68 * fVar12 + local_58 * fVar11 + local_48;
  fVar11 = *(float *)(iVar10 + 0x28);
  fVar12 = *(float *)(iVar10 + 0x24);
  fVar5 = *(float *)(iVar10 + 0x20);
  local_30 = fVar1 * fVar5 + fVar3 * fVar12 + fVar4 * fVar11 + local_20;
  local_24 = 0;
  local_2c = fVar5 * fVar2 + local_6c * fVar12 + local_5c * fVar11 + local_4c;
  local_28 = local_78 * fVar5 + local_68 * fVar12 + local_58 * fVar11 + local_48;
  fVar5 = *(float *)(iVar10 + 0x38);
  fVar11 = *(float *)(iVar10 + 0x34);
  fVar12 = *(float *)(iVar10 + 0x30);
  local_14 = 0;
  local_20 = fVar1 * fVar12 + fVar3 * fVar11 + fVar4 * fVar5 + local_20;
  local_1c = fVar12 * fVar2 + local_6c * fVar11 + local_5c * fVar5 + local_4c;
  local_18 = local_78 * fVar12 + local_68 * fVar11 + local_58 * fVar5 + local_48;
  hkCollideTriangleUtil_closestPointTriangle((float *)(iVar7 + 0x30),&local_40,(float *)((int)this + 0x10),&local_80);
  fVar1 = *(float *)(iVar6 + 0xc) + *(float *)(iVar10 + 0xc);
  if (fVar1 + *(float *)(param_3 + 8) <= local_70) {
    if (*(short *)((int)this + 0xc) != -1) {
      (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), *(short *)((int)this + 0xc));
      *(undefined2 *)((int)this + 0xc) = 0xffff;
    }
  }
  else {
    fVar2 = *(float *)(iVar10 + 0xc) - local_70;
    *pfVar8 = *(float *)(iVar7 + 0x30);
    pfVar8[1] = *(float *)(iVar7 + 0x34);
    pfVar8[2] = *(float *)(iVar7 + 0x38);
    pfVar8[3] = *(float *)(iVar7 + 0x3c);
    *pfVar8 = local_80 * fVar2 + *pfVar8;
    pfVar8[1] = local_7c * fVar2 + pfVar8[1];
    pfVar8[2] = local_78 * fVar2 + pfVar8[2];
    pfVar8[3] = local_74 * fVar2 + pfVar8[3];
    pfVar8[4] = local_80;
    pfVar8[5] = local_7c;
    pfVar8[6] = local_78;
    pfVar8[7] = local_74;
    pfVar8[7] = local_70 - fVar1;
    if (*(short *)((int)this + 0xc) == -1) {
      uVar14 = (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), param_1,param_2,param_3,pfVar8);
      *(undefined2 *)((int)this + 0xc) = uVar14;
    }
    if (*(short *)((int)this + 0xc) != -1) {
      *(short *)(pfVar8 + 8) = *(short *)((int)this + 0xc);
      *param_4 = *param_4 + 0x30;
    }
  }
  pvVar15 = TlsGetValue(DAT_016e42a8);
  pvVar16 = TlsGetValue(DAT_016e42a4);
  if (pvVar16 < pvVar15) {
    puVar17 = TlsGetValue(DAT_016e42a4);
    *puVar17 = &DAT_0149cc24;
    uVar13 = rdtsc();
    puVar17[1] = (int)uVar13;
    TlsSetValue(DAT_016e42a4,puVar17 + 3);
  }
  return;
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_58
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d6a80 @ 0x010d6a80 (SporeApp(V2).c:2045672) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d6a80(void *this, int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xb0);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  LPVOID pvVar13;
  LPVOID pvVar14;
  undefined4 *puVar15;
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = "TtSphereTri";
    uVar12 = rdtsc();
    puVar15[1] = (int)uVar12;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  iVar6 = *param_2;
  iVar7 = param_1[2];
  iVar8 = *param_1;
  local_50 = param_1;
  pfVar9 = (float *)param_2[2];
  local_4c = param_2;
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  local_a8 = pfVar9[2];
  fVar3 = pfVar9[4];
  local_9c = pfVar9[5];
  local_98 = pfVar9[6];
  fVar4 = pfVar9[8];
  local_8c = pfVar9[9];
  local_88 = pfVar9[10];
  local_20 = pfVar9[0xc];
  local_7c = pfVar9[0xd];
  local_78 = pfVar9[0xe];
  fVar5 = *(float *)(iVar6 + 0x10);
  fVar10 = *(float *)(iVar6 + 0x18);
  fVar11 = *(float *)(iVar6 + 0x14);
  local_34 = 0;
  local_40 = fVar1 * fVar5 + fVar3 * fVar11 + fVar4 * fVar10 + local_20;
  local_3c = fVar2 * fVar5 + local_9c * fVar11 + local_8c * fVar10 + local_7c;
  local_38 = local_a8 * fVar5 + local_98 * fVar11 + local_88 * fVar10 + local_78;
  fVar10 = *(float *)(iVar6 + 0x28);
  fVar11 = *(float *)(iVar6 + 0x24);
  fVar5 = *(float *)(iVar6 + 0x20);
  local_30 = fVar1 * fVar5 + fVar3 * fVar11 + fVar4 * fVar10 + local_20;
  local_24 = 0;
  local_2c = fVar2 * fVar5 + local_9c * fVar11 + local_8c * fVar10 + local_7c;
  local_28 = local_a8 * fVar5 + local_98 * fVar11 + local_88 * fVar10 + local_78;
  fVar5 = *(float *)(iVar6 + 0x38);
  fVar10 = *(float *)(iVar6 + 0x34);
  fVar11 = *(float *)(iVar6 + 0x30);
  local_14 = 0;
  local_20 = fVar1 * fVar11 + fVar3 * fVar10 + fVar4 * fVar5 + local_20;
  local_1c = fVar2 * fVar11 + local_9c * fVar10 + local_8c * fVar5 + local_7c;
  local_18 = local_a8 * fVar11 + local_98 * fVar10 + local_88 * fVar5 + local_78;
  hkCollideTriangleUtil_closestPointTriangle((float *)(iVar7 + 0x30),&local_40,(float *)((int)this + 0x10),&local_b0);
  fVar1 = *(float *)(iVar8 + 0xc) + *(float *)(iVar6 + 0xc);
  if (local_a0 < fVar1 + *(float *)(param_3 + 8)) {
    fVar2 = *(float *)(iVar6 + 0xc) - local_a0;
    local_5c = local_ac;
    local_70 = local_b0 * fVar2 + *(float *)(iVar7 + 0x30);
    local_58 = local_a8;
    local_60 = local_b0;
    local_6c = local_ac * fVar2 + *(float *)(iVar7 + 0x34);
    local_68 = local_a8 * fVar2 + *(float *)(iVar7 + 0x38);
    local_64 = local_a4 * fVar2 + *(float *)(iVar7 + 0x3c);
    local_54 = local_a0 - fVar1;
    (**(code **)(*param_4 + 4))((void *)(param_4), &local_70);
  }
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = &DAT_0149cc24;
    uVar12 = rdtsc();
    puVar15[1] = (int)uVar12;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  return;
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d6e00 @ 0x010d6e00 (SporeApp(V2).c:2045800) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d6e00(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xc0);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  LPVOID pvVar13;
  LPVOID pvVar14;
  undefined4 *puVar15;
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = "TtSphereTri";
    uVar12 = rdtsc();
    puVar15[1] = (int)uVar12;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  hkCollideTriangleUtil_setupClosestPointTriangleCache((float *)(*param_2 + 0x10),local_50);
  iVar6 = *param_1;
  iVar7 = param_1[2];
  local_60 = param_1;
  pfVar8 = (float *)param_2[2];
  local_5c = param_2;
  fVar1 = *pfVar8;
  fVar2 = pfVar8[1];
  local_b8 = pfVar8[2];
  iVar9 = *param_2;
  fVar3 = pfVar8[4];
  local_ac = pfVar8[5];
  local_a8 = pfVar8[6];
  fVar4 = pfVar8[8];
  local_9c = pfVar8[9];
  local_98 = pfVar8[10];
  local_20 = pfVar8[0xc];
  local_8c = pfVar8[0xd];
  local_88 = pfVar8[0xe];
  fVar5 = *(float *)(iVar9 + 0x10);
  fVar10 = *(float *)(iVar9 + 0x18);
  fVar11 = *(float *)(iVar9 + 0x14);
  local_34 = 0;
  local_40 = fVar1 * fVar5 + fVar3 * fVar11 + fVar4 * fVar10 + local_20;
  local_3c = fVar2 * fVar5 + local_ac * fVar11 + local_9c * fVar10 + local_8c;
  local_38 = local_b8 * fVar5 + local_a8 * fVar11 + local_98 * fVar10 + local_88;
  fVar10 = *(float *)(iVar9 + 0x28);
  fVar11 = *(float *)(iVar9 + 0x24);
  fVar5 = *(float *)(iVar9 + 0x20);
  local_24 = 0;
  local_30 = fVar1 * fVar5 + fVar3 * fVar11 + fVar4 * fVar10 + local_20;
  local_2c = fVar2 * fVar5 + local_ac * fVar11 + local_9c * fVar10 + local_8c;
  local_28 = local_b8 * fVar5 + local_a8 * fVar11 + local_98 * fVar10 + local_88;
  fVar5 = *(float *)(iVar9 + 0x38);
  fVar10 = *(float *)(iVar9 + 0x34);
  fVar11 = *(float *)(iVar9 + 0x30);
  local_14 = 0;
  local_20 = fVar1 * fVar11 + fVar3 * fVar10 + fVar4 * fVar5 + local_20;
  local_1c = fVar2 * fVar11 + local_ac * fVar10 + local_9c * fVar5 + local_8c;
  local_18 = local_b8 * fVar11 + local_a8 * fVar10 + local_98 * fVar5 + local_88;
  hkCollideTriangleUtil_closestPointTriangle((float *)(iVar7 + 0x30),&local_40,local_50,&local_c0);
  fVar1 = *(float *)(iVar6 + 0xc) + *(float *)(iVar9 + 0xc);
  if (local_b0 < fVar1 + *(float *)(param_3 + 8)) {
    fVar2 = *(float *)(iVar9 + 0xc) - local_b0;
    local_6c = local_bc;
    local_80 = local_c0 * fVar2 + *(float *)(iVar7 + 0x30);
    local_68 = local_b8;
    local_70 = local_c0;
    local_7c = local_bc * fVar2 + *(float *)(iVar7 + 0x34);
    local_78 = local_b8 * fVar2 + *(float *)(iVar7 + 0x38);
    local_74 = local_b4 * fVar2 + *(float *)(iVar7 + 0x3c);
    local_64 = local_b0 - fVar1;
    (**(code **)(*param_4 + 4))((void *)(param_4), &local_80);
  }
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = &DAT_0149cc24;
    uVar12 = rdtsc();
    puVar15[1] = (int)uVar12;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  return;
}
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_98
#undef local_8c
#undef local_88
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
#undef local_50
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d7190 @ 0x010d7190 (SporeApp(V2).c:2045930) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d7190(void *this, int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtSphereTri";
    uVar5 = rdtsc();
    puVar11[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar1 = param_1[2];
  pfVar2 = (float *)param_2[2];
  fVar6 = *(float *)(iVar1 + 0x30) - pfVar2[0xc];
  iVar3 = *param_1;
  fVar8 = *(float *)(iVar1 + 0x34) - pfVar2[0xd];
  iVar4 = *param_2;
  fVar7 = *(float *)(iVar1 + 0x38) - pfVar2[0xe];
  local_40 = fVar6 * *pfVar2 + fVar8 * pfVar2[1] + fVar7 * pfVar2[2];
  local_3c = fVar6 * pfVar2[4] + fVar8 * pfVar2[5] + fVar7 * pfVar2[6];
  local_38 = fVar6 * pfVar2[8] + fVar8 * pfVar2[9] + fVar7 * pfVar2[10];
  local_34 = 0;
  hkCollideTriangleUtil_closestPointTriangle(&local_40,(float *)(iVar4 + 0x10),(float *)((int)this + 0x10),local_30);
  if (local_20 < *(float *)(iVar4 + 0xc) + *(float *)(iVar3 + 0xc)) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar5 = rdtsc();
    puVar11[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_20
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d7300 @ 0x010d7300 (SporeApp(V2).c:2045989) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d7300(int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  LPVOID pvVar11;
  undefined4 *puVar12;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  pvVar10 = TlsGetValue(DAT_016e42a8);
  pvVar11 = TlsGetValue(DAT_016e42a4);
  if (pvVar11 < pvVar10) {
    puVar12 = TlsGetValue(DAT_016e42a4);
    *puVar12 = "TtSphereTri";
    uVar6 = rdtsc();
    puVar12[1] = (int)uVar6;
    TlsSetValue(DAT_016e42a4,puVar12 + 3);
  }
  iVar2 = *param_2;
  iVar3 = *param_1;
  pfVar1 = (float *)(iVar2 + 0x10);
  hkCollideTriangleUtil_setupClosestPointTriangleCache(pfVar1,local_40);
  iVar4 = param_1[2];
  pfVar5 = (float *)param_2[2];
  fVar7 = *(float *)(iVar4 + 0x30) - pfVar5[0xc];
  fVar9 = *(float *)(iVar4 + 0x34) - pfVar5[0xd];
  fVar8 = *(float *)(iVar4 + 0x38) - pfVar5[0xe];
  local_50 = fVar7 * *pfVar5 + fVar9 * pfVar5[1] + fVar8 * pfVar5[2];
  local_4c = fVar7 * pfVar5[4] + fVar9 * pfVar5[5] + fVar8 * pfVar5[6];
  local_48 = fVar7 * pfVar5[8] + fVar9 * pfVar5[9] + fVar8 * pfVar5[10];
  local_44 = 0;
  hkCollideTriangleUtil_closestPointTriangle(&local_50,pfVar1,local_40,local_30);
  if (local_20 < *(float *)(iVar2 + 0xc) + *(float *)(iVar3 + 0xc)) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar10 = TlsGetValue(DAT_016e42a8);
  pvVar11 = TlsGetValue(DAT_016e42a4);
  if (pvVar11 < pvVar10) {
    puVar12 = TlsGetValue(DAT_016e42a4);
    *puVar12 = &DAT_0149cc24;
    uVar6 = rdtsc();
    puVar12[1] = (int)uVar6;
    TlsSetValue(DAT_016e42a4,puVar12 + 3);
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_20
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d7470 @ 0x010d7470 (SporeApp(V2).c:2046052) [frame]
void FUN_010d7470(void *this, int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010d7190(this,param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d74b0 @ 0x010d74b0 (SporeApp(V2).c:2046069) [frame]
void FUN_010d74b0(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010d7300(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d74f0 @ 0x010d74f0 (SporeApp(V2).c:2046085) [frame]
void FUN_010d74f0(void *this, int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d6a80(this,param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d7530 @ 0x010d7530 (SporeApp(V2).c:2046101) [frame]
void FUN_010d7530(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d6e00(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d75f0 @ 0x010d75f0 (SporeApp(V2).c:2046117) [code_label, frame]
void FUN_010d75f0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d6530();
  extern uint LAB_010d6680();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010d6680;
  local_14 = FUN_010d74b0;
  local_10 = FUN_010d7530;
  local_c = FUN_010d6580;
  local_8 = 1;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,6,4);
  local_18 = &LAB_010d6530;
  local_14 = FUN_010d7300;
  local_10 = FUN_010d6e00;
  local_c = FUN_010ebc80;
  local_8 = 0;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,4,6);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010d7680 @ 0x010d7680 (SporeApp(V2).c:2046146) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010d7680_ghidra(undefined4 *param_1)
{
  if (*(short *)(param_1 + 3) != -1) {
    (**(code **)(*(int *)param_1[2] + 0x10))(*(short *)(param_1 + 3));
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010d7710 @ 0x010d7710 (SporeApp(V2).c:2046158) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d7710(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined2 uVar12;
  LPVOID pvVar13;
  LPVOID pvVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
#define local_a0 GHIDRA_FARR(float, [7], 0xa0)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = "TtSphereCapsule";
    uVar11 = rdtsc();
    puVar15[1] = (int)uVar11;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  iVar2 = *param_1;
  iVar3 = param_1[2];
  pfVar4 = (float *)*param_4;
  pfVar5 = (float *)param_2[2];
  iVar6 = *param_2;
  local_4c = pfVar5[5];
  local_58 = pfVar5[2];
  local_3c = pfVar5[9];
  fVar1 = *(float *)(iVar6 + 0x10);
  local_48 = pfVar5[6];
  local_2c = pfVar5[0xd];
  local_38 = pfVar5[10];
  fVar7 = *(float *)(iVar6 + 0x18);
  local_28 = pfVar5[0xe];
  fVar8 = *(float *)(iVar6 + 0x14);
  local_74 = 0.0;
  pfVar18 = (float *)(iVar3 + 0x30);
  local_80 = *pfVar5 * fVar1 + pfVar5[4] * fVar8 + pfVar5[8] * fVar7 + pfVar5[0xc];
  local_7c = pfVar5[1] * fVar1 + local_4c * fVar8 + local_3c * fVar7 + local_2c;
  local_78 = local_58 * fVar1 + local_48 * fVar8 + local_38 * fVar7 + local_28;
  fVar1 = *(float *)(iVar6 + 0x28);
  fVar7 = *(float *)(iVar6 + 0x24);
  fVar8 = *(float *)(iVar6 + 0x20);
  local_70 = *pfVar5 * fVar8 + pfVar5[4] * fVar7 + pfVar5[8] * fVar1 + pfVar5[0xc];
  local_64 = 0.0;
  local_6c = pfVar5[1] * fVar8 + local_4c * fVar7 + local_3c * fVar1 + local_2c;
  local_68 = local_58 * fVar8 + local_48 * fVar7 + local_38 * fVar1 + local_28;
  hkCollideTriangleUtil_closestPointLineSeg(pfVar18,&local_80,&local_70,&local_20);
  local_a0[0] = *pfVar18 - local_20;
  local_a0[1] = *(float *)(iVar3 + 0x34) - local_1c;
  local_a0[2] = *(float *)(iVar3 + 0x38) - local_18;
  local_a0[3] = *(float *)(iVar3 + 0x3c) - local_14;
  fVar1 = *(float *)(iVar2 + 0xc) + *(float *)(iVar6 + 0xc);
  fVar8 = fVar1 + *(float *)(param_3 + 8);
  fVar7 = local_a0[2] * local_a0[2] + local_a0[0] * local_a0[0] + local_a0[1] * local_a0[1];
  if (fVar8 * fVar8 <= fVar7) {
    if (*(short *)(local_84 + 0xc) != -1) {
      (**(code **)(**(int **)(local_84 + 8) + 0x10))((void *)(*(int *)(local_84 + 8)), *(short *)(local_84 + 0xc));
      *(undefined2 *)(local_84 + 0xc) = 0xffff;
    }
  }
  else {
    if (fVar7 <= 0.0) {
      local_a0[0] = local_70 - local_80;
      local_a0[1] = local_6c - local_7c;
      local_a0[2] = local_68 - local_78;
      local_a0[3] = local_64 - local_74;
      fVar8 = ABS(local_70 - local_80);
      fVar7 = ABS(local_6c - local_7c);
      bVar10 = fVar8 <= fVar7;
      if (!bVar10) {
        fVar8 = fVar7;
      }
      fVar7 = 0.0;
      uVar17 = (uint)!bVar10;
      if (fVar8 <= ABS(local_68 - local_78)) {
        uVar16 = 2;
      }
      else {
        uVar16 = uVar17;
        uVar17 = 2;
      }
      pfVar4[uVar17 + 4] = 0.0;
      fVar8 = local_a0[bVar10];
      fVar9 = local_a0[uVar16];
      pfVar4[7] = 0.0;
      pfVar4[bVar10 + 4] = fVar9;
      pfVar4[uVar16 + 4] = -fVar8;
    }
    else {
      fVar7 = SQRT(fVar7);
      pfVar4[4] = local_a0[0];
      pfVar4[5] = local_a0[1];
      pfVar4[6] = local_a0[2];
      pfVar4[7] = local_a0[3];
    }
    fVar8 = pfVar4[6] * pfVar4[6] + pfVar4[5] * pfVar4[5] + pfVar4[4] * pfVar4[4];
    if (fVar8 == 0.0) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = 1.0 / SQRT(fVar8);
    }
    pfVar4[4] = fVar8 * pfVar4[4];
    pfVar4[5] = fVar8 * pfVar4[5];
    pfVar4[6] = fVar8 * pfVar4[6];
    pfVar4[7] = fVar8 * pfVar4[7];
    fVar8 = *(float *)(iVar6 + 0xc);
    *pfVar4 = *pfVar18;
    fVar8 = fVar8 - fVar7;
    pfVar4[1] = *(float *)(iVar3 + 0x34);
    pfVar4[2] = *(float *)(iVar3 + 0x38);
    pfVar4[3] = *(float *)(iVar3 + 0x3c);
    *pfVar4 = fVar8 * pfVar4[4] + *pfVar4;
    pfVar4[1] = fVar8 * pfVar4[5] + pfVar4[1];
    pfVar4[2] = fVar8 * pfVar4[6] + pfVar4[2];
    pfVar4[3] = fVar8 * pfVar4[7] + pfVar4[3];
    pfVar4[7] = fVar7 - fVar1;
    if (*(short *)(local_84 + 0xc) == -1) {
      uVar12 = (**(code **)(**(int **)(local_84 + 8) + 8))((void *)(*(int *)(local_84 + 8)), param_1,param_2,param_3,pfVar4);
      *(undefined2 *)(local_84 + 0xc) = uVar12;
    }
    if (*(short *)(local_84 + 0xc) != -1) {
      *(short *)(pfVar4 + 8) = *(short *)(local_84 + 0xc);
      *param_4 = *param_4 + 0x30;
    }
  }
  pvVar13 = TlsGetValue(DAT_016e42a8);
  pvVar14 = TlsGetValue(DAT_016e42a4);
  if (pvVar14 < pvVar13) {
    puVar15 = TlsGetValue(DAT_016e42a4);
    *puVar15 = &DAT_0149cc24;
    uVar11 = rdtsc();
    puVar15[1] = (int)uVar11;
    TlsSetValue(DAT_016e42a4,puVar15 + 3);
  }
  return;
}
#undef local_a0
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
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d7be0 @ 0x010d7be0 (SporeApp(V2).c:2046331) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d7be0(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xc0);
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  undefined8 uVar9;
  float fVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = "TtSphereCapsule";
    uVar9 = rdtsc();
    puVar13[1] = (int)uVar9;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  iVar2 = *param_2;
  iVar3 = param_1[2];
  iVar4 = *param_1;
  local_90 = param_1;
  pfVar5 = (float *)param_2[2];
  local_8c = param_2;
  local_4c = pfVar5[5];
  local_58 = pfVar5[2];
  local_3c = pfVar5[9];
  fVar1 = *(float *)(iVar2 + 0x10);
  local_48 = pfVar5[6];
  local_2c = pfVar5[0xd];
  local_38 = pfVar5[10];
  fVar6 = *(float *)(iVar2 + 0x18);
  local_28 = pfVar5[0xe];
  fVar7 = *(float *)(iVar2 + 0x14);
  local_74 = 0.0;
  pfVar16 = (float *)(iVar3 + 0x30);
  local_80 = *pfVar5 * fVar1 + pfVar5[4] * fVar7 + pfVar5[8] * fVar6 + pfVar5[0xc];
  local_7c = pfVar5[1] * fVar1 + local_4c * fVar7 + local_3c * fVar6 + local_2c;
  local_78 = local_58 * fVar1 + local_48 * fVar7 + local_38 * fVar6 + local_28;
  fVar1 = *(float *)(iVar2 + 0x28);
  fVar6 = *(float *)(iVar2 + 0x24);
  fVar7 = *(float *)(iVar2 + 0x20);
  local_70 = *pfVar5 * fVar7 + pfVar5[4] * fVar6 + pfVar5[8] * fVar1 + pfVar5[0xc];
  local_64 = 0.0;
  local_6c = pfVar5[1] * fVar7 + local_4c * fVar6 + local_3c * fVar1 + local_2c;
  local_68 = local_58 * fVar7 + local_48 * fVar6 + local_38 * fVar1 + local_28;
  hkCollideTriangleUtil_closestPointLineSeg(pfVar16,&local_80,&local_70,&local_20);
  local_c0[0] = *pfVar16 - local_20;
  local_c0[1] = *(float *)(iVar3 + 0x34) - local_1c;
  local_c0[2] = *(float *)(iVar3 + 0x38) - local_18;
  local_c0[3] = *(float *)(iVar3 + 0x3c) - local_14;
  fVar1 = *(float *)(iVar4 + 0xc) + *(float *)(iVar2 + 0xc);
  fVar7 = fVar1 + *(float *)(param_3 + 8);
  fVar6 = local_c0[0] * local_c0[0] + local_c0[1] * local_c0[1] + local_c0[2] * local_c0[2];
  if (fVar6 < fVar7 * fVar7) {
    if (fVar6 <= 0.0) {
      local_c0[0] = local_70 - local_80;
      local_c0[1] = local_6c - local_7c;
      local_c0[2] = local_68 - local_78;
      local_c0[3] = local_64 - local_74;
      fVar6 = ABS(local_70 - local_80);
      fVar7 = ABS(local_6c - local_7c);
      bVar8 = fVar6 <= fVar7;
      if (!bVar8) {
        fVar6 = fVar7;
      }
      uVar14 = (uint)!bVar8;
      uVar15 = 2;
      if (ABS(local_68 - local_78) < fVar6) {
        uVar14 = 2;
        uVar15 = (uint)!bVar8;
      }
      fVar6 = local_c0[bVar8];
      fVar7 = local_c0[uVar15];
      local_a0[uVar14] = 0.0;
      local_a0[3] = 0.0;
      local_a0[bVar8] = fVar7;
      local_a0[uVar15] = -fVar6;
      fVar6 = 0.0;
    }
    else {
      fVar6 = SQRT(fVar6);
      local_a0[2] = local_c0[2];
      local_a0[0] = local_c0[0];
      local_a0[1] = local_c0[1];
      local_a0[3] = local_c0[3];
    }
    fVar7 = local_a0[0] * local_a0[0] + local_a0[1] * local_a0[1] + local_a0[2] * local_a0[2];
    if (fVar7 == 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 1.0 / SQRT(fVar7);
    }
    local_a0[0] = local_a0[0] * fVar7;
    local_a0[1] = local_a0[1] * fVar7;
    local_a0[2] = local_a0[2] * fVar7;
    fVar10 = *(float *)(iVar2 + 0xc) - fVar6;
    local_b0 = local_a0[0] * fVar10 + *pfVar16;
    local_ac = local_a0[1] * fVar10 + *(float *)(iVar3 + 0x34);
    local_a8 = local_a0[2] * fVar10 + *(float *)(iVar3 + 0x38);
    local_a4 = local_a0[3] * fVar7 * fVar10 + *(float *)(iVar3 + 0x3c);
    local_a0[3] = fVar6 - fVar1;
    (**(code **)(*param_4 + 4))((void *)(param_4), &local_b0);
  }
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = &DAT_0149cc24;
    uVar9 = rdtsc();
    puVar13[1] = (int)uVar9;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  return;
}
#undef local_c0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_90
#undef local_8c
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
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d8080 @ 0x010d8080 (SporeApp(V2).c:2046488) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d8080(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xc0);
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  undefined8 uVar9;
  float fVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = "TtSphereCapsule";
    uVar9 = rdtsc();
    puVar13[1] = (int)uVar9;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  iVar2 = *param_2;
  iVar3 = param_1[2];
  iVar4 = *param_1;
  local_90 = param_1;
  pfVar5 = (float *)param_2[2];
  local_8c = param_2;
  local_4c = pfVar5[5];
  local_58 = pfVar5[2];
  local_3c = pfVar5[9];
  fVar1 = *(float *)(iVar2 + 0x10);
  local_48 = pfVar5[6];
  local_2c = pfVar5[0xd];
  local_38 = pfVar5[10];
  fVar6 = *(float *)(iVar2 + 0x18);
  local_28 = pfVar5[0xe];
  fVar7 = *(float *)(iVar2 + 0x14);
  local_74 = 0.0;
  pfVar16 = (float *)(iVar3 + 0x30);
  local_80 = *pfVar5 * fVar1 + pfVar5[4] * fVar7 + pfVar5[8] * fVar6 + pfVar5[0xc];
  local_7c = pfVar5[1] * fVar1 + local_4c * fVar7 + local_3c * fVar6 + local_2c;
  local_78 = local_58 * fVar1 + local_48 * fVar7 + local_38 * fVar6 + local_28;
  fVar1 = *(float *)(iVar2 + 0x28);
  fVar6 = *(float *)(iVar2 + 0x24);
  fVar7 = *(float *)(iVar2 + 0x20);
  local_70 = *pfVar5 * fVar7 + pfVar5[4] * fVar6 + pfVar5[8] * fVar1 + pfVar5[0xc];
  local_64 = 0.0;
  local_6c = pfVar5[1] * fVar7 + local_4c * fVar6 + local_3c * fVar1 + local_2c;
  local_68 = local_58 * fVar7 + local_48 * fVar6 + local_38 * fVar1 + local_28;
  hkCollideTriangleUtil_closestPointLineSeg(pfVar16,&local_80,&local_70,&local_20);
  local_c0[0] = *pfVar16 - local_20;
  local_c0[1] = *(float *)(iVar3 + 0x34) - local_1c;
  local_c0[2] = *(float *)(iVar3 + 0x38) - local_18;
  local_c0[3] = *(float *)(iVar3 + 0x3c) - local_14;
  fVar1 = *(float *)(iVar4 + 0xc) + *(float *)(iVar2 + 0xc);
  fVar7 = fVar1 + *(float *)(param_3 + 8);
  fVar6 = local_c0[0] * local_c0[0] + local_c0[1] * local_c0[1] + local_c0[2] * local_c0[2];
  if (fVar6 < fVar7 * fVar7) {
    if (fVar6 <= 0.0) {
      local_c0[0] = local_70 - local_80;
      local_c0[1] = local_6c - local_7c;
      local_c0[2] = local_68 - local_78;
      local_c0[3] = local_64 - local_74;
      fVar6 = ABS(local_70 - local_80);
      fVar7 = ABS(local_6c - local_7c);
      bVar8 = fVar6 <= fVar7;
      if (!bVar8) {
        fVar6 = fVar7;
      }
      uVar14 = (uint)!bVar8;
      uVar15 = 2;
      if (ABS(local_68 - local_78) < fVar6) {
        uVar14 = 2;
        uVar15 = (uint)!bVar8;
      }
      fVar6 = local_c0[bVar8];
      fVar7 = local_c0[uVar15];
      local_a0[uVar14] = 0.0;
      local_a0[3] = 0.0;
      local_a0[bVar8] = fVar7;
      local_a0[uVar15] = -fVar6;
      fVar6 = 0.0;
    }
    else {
      fVar6 = SQRT(fVar6);
      local_a0[2] = local_c0[2];
      local_a0[0] = local_c0[0];
      local_a0[1] = local_c0[1];
      local_a0[3] = local_c0[3];
    }
    fVar7 = local_a0[0] * local_a0[0] + local_a0[1] * local_a0[1] + local_a0[2] * local_a0[2];
    if (fVar7 == 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 1.0 / SQRT(fVar7);
    }
    local_a0[0] = local_a0[0] * fVar7;
    local_a0[1] = local_a0[1] * fVar7;
    local_a0[2] = local_a0[2] * fVar7;
    fVar10 = *(float *)(iVar2 + 0xc) - fVar6;
    local_b0 = local_a0[0] * fVar10 + *pfVar16;
    local_ac = local_a0[1] * fVar10 + *(float *)(iVar3 + 0x34);
    local_a8 = local_a0[2] * fVar10 + *(float *)(iVar3 + 0x38);
    local_a4 = local_a0[3] * fVar7 * fVar10 + *(float *)(iVar3 + 0x3c);
    local_a0[3] = fVar6 - fVar1;
    (**(code **)(*param_4 + 4))((void *)(param_4), &local_b0);
  }
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = &DAT_0149cc24;
    uVar9 = rdtsc();
    puVar13[1] = (int)uVar9;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  return;
}
#undef local_c0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_90
#undef local_8c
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
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d8520 @ 0x010d8520 (SporeApp(V2).c:2046645) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d8520(int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtSphereCapsule";
    uVar8 = rdtsc();
    puVar11[1] = (int)uVar8;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar2 = *param_2;
  pfVar3 = (float *)param_2[2];
  local_48 = pfVar3[2];
  iVar4 = *param_1;
  local_3c = pfVar3[5];
  local_2c = pfVar3[9];
  fVar1 = *(float *)(iVar2 + 0x10);
  local_38 = pfVar3[6];
  local_1c = pfVar3[0xd];
  local_28 = pfVar3[10];
  local_18 = pfVar3[0xe];
  fVar5 = *(float *)(iVar2 + 0x18);
  fVar6 = *(float *)(iVar2 + 0x14);
  iVar7 = param_1[2];
  local_64 = 0;
  local_70 = *pfVar3 * fVar1 + pfVar3[4] * fVar6 + pfVar3[8] * fVar5 + pfVar3[0xc];
  local_6c = pfVar3[1] * fVar1 + local_3c * fVar6 + local_2c * fVar5 + local_1c;
  local_68 = local_48 * fVar1 + local_38 * fVar6 + local_28 * fVar5 + local_18;
  fVar1 = *(float *)(iVar2 + 0x28);
  fVar5 = *(float *)(iVar2 + 0x24);
  fVar6 = *(float *)(iVar2 + 0x20);
  local_60 = *pfVar3 * fVar6 + pfVar3[4] * fVar5 + pfVar3[8] * fVar1 + pfVar3[0xc];
  local_54 = 0;
  local_5c = pfVar3[1] * fVar6 + local_3c * fVar5 + local_2c * fVar1 + local_1c;
  local_58 = local_48 * fVar6 + local_38 * fVar5 + local_28 * fVar1 + local_18;
  hkCollideTriangleUtil_closestPointLineSeg((float *)(iVar7 + 0x30),&local_70,&local_60,&local_80);
  local_80 = local_80 - *(float *)(iVar7 + 0x30);
  local_7c = local_7c - *(float *)(iVar7 + 0x34);
  local_78 = local_78 - *(float *)(iVar7 + 0x38);
  fVar1 = *(float *)(iVar2 + 0xc) + *(float *)(iVar4 + 0xc);
  if (local_80 * local_80 + local_7c * local_7c + local_78 * local_78 < fVar1 * fVar1) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar8 = rdtsc();
    puVar11[1] = (int)uVar8;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  return;
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_48
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d8800 @ 0x010d8800 (SporeApp(V2).c:2046734) [frame]
void FUN_010d8800(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010d8520(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d8840 @ 0x010d8840 (SporeApp(V2).c:2046750) [frame]
void FUN_010d8840(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d7be0(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d8880 @ 0x010d8880 (SporeApp(V2).c:2046766) [frame]
void FUN_010d8880(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d8080(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d8940 @ 0x010d8940 (SporeApp(V2).c:2046782) [code_label, frame]
void FUN_010d8940(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d76b0();
  extern uint LAB_010d76e0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010d76e0;
  local_14 = FUN_010d8800;
  local_10 = FUN_010d8880;
  local_c = FUN_010d6580;
  local_8 = 1;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,8,4);
  local_18 = &LAB_010d76b0;
  local_14 = FUN_010d8520;
  local_10 = FUN_010d8080;
  local_c = FUN_010ebc80;
  local_8 = 0;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,4,8);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkSphereSphereAgent_cleanup @ 0x010d89d0 (SporeApp(V2).c:2046811) [ci_lift, vcall_this, vcall_unknown_this]
void hkSphereSphereAgent_cleanup_ghidra(undefined4 *param_1)
{
  if (*(short *)(param_1 + 3) != -1) {
    (**(code **)(*(int *)param_1[2] + 0x10))(*(short *)(param_1 + 3));
    *(undefined2 *)(param_1 + 3) = 0xffff;
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010d8a30 @ 0x010d8a30 (SporeApp(V2).c:2046824) [vcall_this]
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#undef DAT_016e42a4
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(undefined4 *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(undefined4 *)GIMG(0x15b9b2c))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d8a30(void *this, int *param_1, int *param_2, int param_3, int *param_4)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined2 uVar14;
  LPVOID pvVar15;
  LPVOID pvVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  code *pcVar20;
  
  pcVar20 = ((code *)TlsGetValue);
  pvVar15 = TlsGetValue(DAT_016e42a8);
  pvVar16 = TlsGetValue(DAT_016e42a4);
  if (pvVar16 < pvVar15) {
    puVar17 = TlsGetValue(DAT_016e42a4);
    *puVar17 = "TtSphereSphere";
    uVar8 = rdtsc();
    puVar17[1] = (int)uVar8;
    TlsSetValue(DAT_016e42a4,puVar17 + 3);
  }
  iVar3 = *param_1;
  iVar4 = param_1[2];
  iVar5 = *param_2;
  iVar6 = param_2[2];
  fVar9 = *(float *)(iVar4 + 0x30) - *(float *)(iVar6 + 0x30);
  fVar10 = *(float *)(iVar4 + 0x34) - *(float *)(iVar6 + 0x34);
  fVar11 = *(float *)(iVar4 + 0x38) - *(float *)(iVar6 + 0x38);
  fVar1 = *(float *)(iVar4 + 0x3c);
  fVar2 = *(float *)(iVar6 + 0x3c);
  fVar12 = fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
  fVar13 = *(float *)(param_3 + 8) + *(float *)(iVar5 + 0xc) + *(float *)(iVar3 + 0xc);
  if (fVar13 * fVar13 <= fVar12) {
    if (*(short *)((int)this + 0xc) != -1) {
      (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), *(short *)((int)this + 0xc));
      *(undefined2 *)((int)this + 0xc) = 0xffff;
    }
  }
  else {
    pfVar7 = (float *)*param_4;
    if (fVar12 <= 0.0) {
      pfVar7[4] = DAT_015b9b20;
      pfVar7[5] = DAT_015b9b24;
      pfVar7[6] = DAT_015b9b28;
      pfVar7[7] = DAT_015b9b2c;
      fVar1 = -(*(float *)(iVar5 + 0xc) + *(float *)(iVar3 + 0xc));
    }
    else {
      fVar13 = 1.0 / SQRT(fVar12);
      pfVar7[4] = fVar9 * fVar13;
      pfVar7[5] = fVar10 * fVar13;
      pfVar7[6] = fVar11 * fVar13;
      pfVar7[7] = (fVar1 - fVar2) * fVar13;
      fVar1 = fVar13 * fVar12 - (*(float *)(iVar5 + 0xc) + *(float *)(iVar3 + 0xc));
    }
    fVar2 = *(float *)(iVar5 + 0xc);
    *pfVar7 = *(float *)(iVar6 + 0x30);
    pfVar7[1] = *(float *)(iVar6 + 0x34);
    pfVar7[2] = *(float *)(iVar6 + 0x38);
    pfVar7[3] = *(float *)(iVar6 + 0x3c);
    *pfVar7 = fVar2 * pfVar7[4] + *pfVar7;
    pfVar7[1] = fVar2 * pfVar7[5] + pfVar7[1];
    pfVar7[2] = fVar2 * pfVar7[6] + pfVar7[2];
    pfVar7[3] = fVar2 * pfVar7[7] + pfVar7[3];
    pfVar7[7] = fVar1;
    if (*(short *)((int)this + 0xc) == -1) {
      uVar14 = (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), param_1,param_2,param_3,pfVar7);
      *(undefined2 *)((int)this + 0xc) = uVar14;
    }
    pcVar20 = ((code *)TlsGetValue);
    if (*(short *)((int)this + 0xc) != -1) {
      *(short *)(pfVar7 + 8) = *(short *)((int)this + 0xc);
      *param_4 = *param_4 + 0x30;
      pcVar20 = ((code *)TlsGetValue);
    }
  }
  uVar18 = (*pcVar20)(DAT_016e42a8);
  uVar19 = (*pcVar20)(DAT_016e42a4);
  if (uVar19 < uVar18) {
    puVar17 = (undefined4 *)(*pcVar20)(DAT_016e42a4);
    *puVar17 = &DAT_0149cc24;
    uVar8 = rdtsc();
    puVar17[1] = (int)uVar8;
    TlsSetValue(DAT_016e42a4,puVar17 + 3);
  }
  return;
}
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#undef DAT_016e42a4
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(float *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(float *)GIMG(0x15b9b2c))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d8c80 @ 0x010d8c80 (SporeApp(V2).c:2046927) [frame, vcall_this]
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_016e42a4
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(undefined4 *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d8c80(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  LPVOID pvVar11;
  undefined4 *puVar12;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
  
  pvVar10 = TlsGetValue(DAT_016e42a8);
  pvVar11 = TlsGetValue(DAT_016e42a4);
  if (pvVar11 < pvVar10) {
    puVar12 = TlsGetValue(DAT_016e42a4);
    *puVar12 = "TtSphereSphere";
    uVar5 = rdtsc();
    puVar12[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar12 + 3);
  }
  iVar2 = *param_2;
  local_20 = param_1;
  iVar3 = param_1[2];
  local_1c = param_2;
  iVar4 = param_2[2];
  fVar1 = *(float *)(iVar3 + 0x30) - *(float *)(iVar4 + 0x30);
  fVar6 = *(float *)(iVar3 + 0x34) - *(float *)(iVar4 + 0x34);
  fVar7 = *(float *)(iVar3 + 0x38) - *(float *)(iVar4 + 0x38);
  fVar8 = fVar1 * fVar1 + fVar6 * fVar6 + fVar7 * fVar7;
  fVar9 = *(float *)(param_3 + 8) + *(float *)(iVar2 + 0xc) + *(float *)(*param_1 + 0xc);
  if (fVar8 < fVar9 * fVar9) {
    if (fVar8 <= 0.0) {
      fVar9 = 0.0;
      local_30 = DAT_015b9b20;
      local_2c = DAT_015b9b24;
      local_28 = DAT_015b9b28;
    }
    else {
      fVar9 = 1.0 / SQRT(fVar8);
      local_30 = fVar1 * fVar9;
      local_2c = fVar6 * fVar9;
      local_28 = fVar7 * fVar9;
      local_24 = (*(float *)(iVar3 + 0x3c) - *(float *)(iVar4 + 0x3c)) * fVar9;
      fVar9 = fVar9 * fVar8;
    }
    fVar1 = *(float *)(iVar2 + 0xc);
    local_40 = local_30 * fVar1 + *(float *)(iVar4 + 0x30);
    local_3c = local_2c * fVar1 + *(float *)(iVar4 + 0x34);
    local_38 = local_28 * fVar1 + *(float *)(iVar4 + 0x38);
    local_34 = local_24 * fVar1 + *(float *)(iVar4 + 0x3c);
    local_24 = fVar9 - (*(float *)(iVar2 + 0xc) + *(float *)(*param_1 + 0xc));
    (**(code **)(*param_4 + 4))((void *)(param_4), &local_40);
  }
  pvVar10 = TlsGetValue(DAT_016e42a8);
  pvVar11 = TlsGetValue(DAT_016e42a4);
  if (pvVar11 < pvVar10) {
    puVar12 = TlsGetValue(DAT_016e42a4);
    *puVar12 = &DAT_0149cc24;
    uVar5 = rdtsc();
    puVar12[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar12 + 3);
  }
  return;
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
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_016e42a4
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(float *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d8e90 @ 0x010d8e90 (SporeApp(V2).c:2047009) [frame, vcall_this]
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_016e42a4
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(undefined4 *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d8e90(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  LPVOID pvVar11;
  undefined4 *puVar12;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
  
  pvVar10 = TlsGetValue(DAT_016e42a8);
  pvVar11 = TlsGetValue(DAT_016e42a4);
  if (pvVar11 < pvVar10) {
    puVar12 = TlsGetValue(DAT_016e42a4);
    *puVar12 = "TtSphereSphere";
    uVar5 = rdtsc();
    puVar12[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar12 + 3);
  }
  iVar2 = *param_2;
  local_20 = param_1;
  iVar3 = param_1[2];
  local_1c = param_2;
  iVar4 = param_2[2];
  fVar1 = *(float *)(iVar3 + 0x30) - *(float *)(iVar4 + 0x30);
  fVar6 = *(float *)(iVar3 + 0x34) - *(float *)(iVar4 + 0x34);
  fVar7 = *(float *)(iVar3 + 0x38) - *(float *)(iVar4 + 0x38);
  fVar8 = fVar1 * fVar1 + fVar6 * fVar6 + fVar7 * fVar7;
  fVar9 = *(float *)(param_3 + 8) + *(float *)(iVar2 + 0xc) + *(float *)(*param_1 + 0xc);
  if (fVar8 < fVar9 * fVar9) {
    if (fVar8 <= 0.0) {
      fVar9 = 0.0;
      local_30 = DAT_015b9b20;
      local_2c = DAT_015b9b24;
      local_28 = DAT_015b9b28;
    }
    else {
      fVar9 = 1.0 / SQRT(fVar8);
      local_30 = fVar1 * fVar9;
      local_2c = fVar6 * fVar9;
      local_28 = fVar7 * fVar9;
      local_24 = (*(float *)(iVar3 + 0x3c) - *(float *)(iVar4 + 0x3c)) * fVar9;
      fVar9 = fVar9 * fVar8;
    }
    fVar1 = *(float *)(iVar2 + 0xc);
    local_40 = local_30 * fVar1 + *(float *)(iVar4 + 0x30);
    local_3c = local_2c * fVar1 + *(float *)(iVar4 + 0x34);
    local_38 = local_28 * fVar1 + *(float *)(iVar4 + 0x38);
    local_34 = local_24 * fVar1 + *(float *)(iVar4 + 0x3c);
    local_24 = fVar9 - (*(float *)(iVar2 + 0xc) + *(float *)(*param_1 + 0xc));
    (**(code **)(*param_4 + 4))((void *)(param_4), &local_40);
  }
  pvVar10 = TlsGetValue(DAT_016e42a8);
  pvVar11 = TlsGetValue(DAT_016e42a4);
  if (pvVar11 < pvVar10) {
    puVar12 = TlsGetValue(DAT_016e42a4);
    *puVar12 = &DAT_0149cc24;
    uVar5 = rdtsc();
    puVar12[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar12 + 3);
  }
  return;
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
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_016e42a4
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(float *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d90a0 @ 0x010d90a0 (SporeApp(V2).c:2047091) [vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d90a0(int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
  
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "TtSphereSphere";
    uVar3 = rdtsc();
    puVar10[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  iVar1 = param_2[2];
  iVar2 = param_1[2];
  fVar4 = *(float *)(iVar1 + 0x30) - *(float *)(iVar2 + 0x30);
  fVar7 = *(float *)(iVar1 + 0x34) - *(float *)(iVar2 + 0x34);
  fVar6 = *(float *)(iVar1 + 0x38) - *(float *)(iVar2 + 0x38);
  fVar5 = *(float *)(*param_1 + 0xc) + *(float *)(*param_2 + 0xc);
  if (fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6 < fVar5 * fVar5) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar10[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  return;
}
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d91a0 @ 0x010d91a0 (SporeApp(V2).c:2047137) [vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d91a0(int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
  
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "TtSphereSphere";
    uVar3 = rdtsc();
    puVar10[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  iVar1 = param_2[2];
  iVar2 = param_1[2];
  fVar4 = *(float *)(iVar1 + 0x30) - *(float *)(iVar2 + 0x30);
  fVar7 = *(float *)(iVar1 + 0x34) - *(float *)(iVar2 + 0x34);
  fVar6 = *(float *)(iVar1 + 0x38) - *(float *)(iVar2 + 0x38);
  fVar5 = *(float *)(*param_1 + 0xc) + *(float *)(*param_2 + 0xc);
  if (fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6 < fVar5 * fVar5) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar10[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  return;
}
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d92a0 @ 0x010d92a0 (SporeApp(V2).c:2047183) [code_label, frame]
void FUN_010d92a0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d8a00();
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_4 = 0;
  local_3 = 0;
  local_14 = &LAB_010d8a00;
  local_10 = FUN_010d91a0;
  local_c = FUN_010d8e90;
  local_8 = FUN_010ebc80;
  FUN_010cd3e0(param_1,&local_14,4,4);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef local_3

// FUN_010d92f0 @ 0x010d92f0 (SporeApp(V2).c:2047205) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010d92f0_ghidra(undefined4 *param_1)
{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    puVar1 = (undefined2 *)((int)param_1 + 0x12);
    do {
      (**(code **)(*(int *)param_1[2] + 0x10))(*puVar1);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 2;
    } while (iVar2 < (int)(uint)*(byte *)((int)param_1 + 0x31));
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010d93e0 @ 0x010d93e0 (SporeApp(V2).c:2047226)
void FUN_010d93e0(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x5c);
  fVar1 = *(float *)(param_1 + 0xc0);
  fVar2 = *(float *)(param_1 + 0xc4);
  fVar3 = *(float *)(param_1 + 200);
  *(float *)(param_1 + 0xd0) =
       fVar1 * *(float *)(param_1 + 0x20) +
       fVar2 * *(float *)(param_1 + 0x24) + fVar3 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0xd4) =
       fVar1 * *(float *)(param_1 + 0x30) +
       fVar2 * *(float *)(param_1 + 0x34) + fVar3 * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0xd8) =
       fVar1 * *(float *)(param_1 + 0x40) +
       fVar2 * *(float *)(param_1 + 0x44) + fVar3 * *(float *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0xdc) = 0;
  return;
}

// FUN_010d9470 @ 0x010d9470 (SporeApp(V2).c:2047255) [frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d9470(void *this, int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x180);
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  LPVOID pvVar12;
  LPVOID pvVar13;
  undefined4 *puVar14;
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(int *, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
  
  pvVar12 = TlsGetValue(DAT_016e42a8);
  pvVar13 = TlsGetValue(DAT_016e42a4);
  if (pvVar13 < pvVar12) {
    puVar14 = TlsGetValue(DAT_016e42a4);
    *puVar14 = "TtBoxBox";
    uVar5 = rdtsc();
    puVar14[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar14 + 3);
  }
  iVar3 = *param_1;
  fVar1 = *(float *)(iVar3 + 0xc);
  iVar4 = *param_2;
  fVar8 = fVar1 + *(float *)(iVar3 + 0x10);
  fVar7 = fVar1 + *(float *)(iVar3 + 0x14);
  fVar6 = fVar1 + *(float *)(iVar3 + 0x18);
  fVar1 = fVar1 + *(float *)(iVar3 + 0x1c);
  fVar2 = *(float *)(iVar4 + 0xc);
  fVar11 = fVar2 + *(float *)(iVar4 + 0x10);
  fVar10 = fVar2 + *(float *)(iVar4 + 0x14);
  fVar9 = fVar2 + *(float *)(iVar4 + 0x18);
  fVar2 = fVar2 + *(float *)(iVar4 + 0x1c);
  hkTransform_setMulInverseMul(&local_180,(float *)param_1[2],(float *)param_2[2]);
  local_c0 = *(float *)(param_3 + 8);
  local_130 = param_4;
  local_128 = param_2[2];
  local_138 = param_3;
  local_134 = *(undefined4 *)((int)this + 8);
  local_12c = param_1[2];
  local_120 = local_180;
  local_11c = local_17c;
  local_118 = local_178;
  local_114 = local_174;
  local_110 = local_170;
  local_10c = local_16c;
  local_108 = local_168;
  local_104 = local_164;
  local_100 = local_160;
  local_fc = local_15c;
  local_f8 = local_158;
  local_f4 = local_154;
  local_f0 = local_150;
  local_ec = local_14c;
  local_e8 = local_148;
  local_140 = param_1;
  local_13c = param_2;
  local_e4 = local_144;
  local_b0 = fVar8 + local_c0;
  local_ac = fVar7 + local_c0;
  local_a8 = fVar6 + local_c0;
  local_8c = 0x3c23d70a;
  local_a4 = fVar1 + local_c0;
  local_a0 = fVar11 + local_c0;
  local_9c = fVar10 + local_c0;
  local_98 = fVar9 + local_c0;
  local_94 = fVar2 + local_c0;
  local_e0 = fVar8;
  local_dc = fVar7;
  local_d8 = fVar6;
  local_d4 = fVar1;
  local_d0 = fVar11;
  local_cc = fVar10;
  local_c8 = fVar9;
  local_c4 = fVar2;
  local_bc = local_c0;
  local_b8 = local_c0;
  local_b4 = local_c0;
  local_90 = local_c0;
  FUN_0110b3a0(&local_140,(byte *)((int)this + 0x10));
  pvVar12 = TlsGetValue(DAT_016e42a8);
  pvVar13 = TlsGetValue(DAT_016e42a4);
  if (pvVar13 < pvVar12) {
    puVar14 = TlsGetValue(DAT_016e42a4);
    *puVar14 = &DAT_0149cc24;
    uVar5 = rdtsc();
    puVar14[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar14 + 3);
  }
  return;
}
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d97a0 @ 0x010d97a0 (SporeApp(V2).c:2047416) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d97a0(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x1d8);
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
#define local_1d8 GHIDRA_FARR(char, [4], 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(int *, 0x170)
#define local_16c GHIDRA_FVAR(int *, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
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
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_40 GHIDRA_FARR(float, [8], 0x40)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
  
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtBoxBox";
    uVar3 = rdtsc();
    local_1d4 = (undefined4)uVar3;
    puVar6[1] = local_1d4;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  iVar1 = *param_1;
  local_1b4 = *(float *)(iVar1 + 0xc);
  iVar2 = *param_2;
  local_1c0 = local_1b4 + *(float *)(iVar1 + 0x10);
  local_1bc = local_1b4 + *(float *)(iVar1 + 0x14);
  local_1b8 = local_1b4 + *(float *)(iVar1 + 0x18);
  local_1b4 = local_1b4 + *(float *)(iVar1 + 0x1c);
  local_1c4 = *(float *)(iVar2 + 0xc);
  local_1d0 = local_1c4 + *(float *)(iVar2 + 0x10);
  local_1cc = local_1c4 + *(float *)(iVar2 + 0x14);
  local_1c8 = local_1c4 + *(float *)(iVar2 + 0x18);
  local_1c4 = local_1c4 + *(float *)(iVar2 + 0x1c);
  hkTransform_setMulInverseMul(&local_1b0,(float *)param_1[2],(float *)param_2[2]);
  local_f0 = *(float *)(param_3 + 8);
  local_15c = param_1[2];
  local_168 = 0;
  local_164 = 0;
  local_160 = 0;
  local_158 = param_2[2];
  local_150 = local_1b0;
  local_14c = local_1ac;
  local_148 = local_1a8;
  local_144 = local_1a4;
  local_140 = local_1a0;
  local_13c = local_19c;
  local_138 = local_198;
  local_134 = local_194;
  local_130 = local_190;
  local_12c = local_18c;
  local_128 = local_188;
  local_124 = local_184;
  local_120 = local_180;
  local_11c = local_17c;
  local_118 = local_178;
  local_170 = param_1;
  local_16c = param_2;
  local_114 = local_174;
  local_110 = local_1c0;
  local_10c = local_1bc;
  local_108 = local_1b8;
  local_e0 = local_1c0 + local_f0;
  local_104 = local_1b4;
  local_100 = local_1d0;
  local_fc = local_1cc;
  local_dc = local_1bc + local_f0;
  local_f8 = local_1c8;
  local_f4 = local_1c4;
  local_d8 = local_1b8 + local_f0;
  local_bc = 0x3c23d70a;
  local_20 = param_1;
  local_1c = param_2;
  local_d4 = local_1b4 + local_f0;
  local_d0 = local_1d0 + local_f0;
  local_cc = local_1cc + local_f0;
  local_c8 = local_1c8 + local_f0;
  local_c4 = local_1c4 + local_f0;
  local_ec = local_f0;
  local_e8 = local_f0;
  local_e4 = local_f0;
  local_c0 = local_f0;
  FUN_0110b260(&local_170,local_1d8,local_40);
  if (local_1d8[0] != '\0') {
    (**(code **)(*param_4 + 4))((void *)(param_4), local_40);
  }
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar3 = rdtsc();
    local_1d4 = (undefined4)uVar3;
    puVar6[1] = local_1d4;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  return;
}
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
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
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
#undef local_40
#undef local_20
#undef local_1c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d9b10 @ 0x010d9b10 (SporeApp(V2).c:2047589) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d9b10(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x180);
  float fVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  undefined4 *puVar13;
  int iVar14;
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(int *, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
  
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = "TtBoxBox";
    uVar4 = rdtsc();
    puVar13[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  iVar14 = *param_1;
  fVar1 = *(float *)(iVar14 + 0xc);
  iVar3 = *param_2;
  fVar7 = fVar1 + *(float *)(iVar14 + 0x10);
  fVar6 = fVar1 + *(float *)(iVar14 + 0x14);
  fVar5 = fVar1 + *(float *)(iVar14 + 0x18);
  fVar1 = fVar1 + *(float *)(iVar14 + 0x1c);
  fVar2 = *(float *)(iVar3 + 0xc);
  fVar10 = fVar2 + *(float *)(iVar3 + 0x10);
  fVar9 = fVar2 + *(float *)(iVar3 + 0x14);
  fVar8 = fVar2 + *(float *)(iVar3 + 0x18);
  fVar2 = fVar2 + *(float *)(iVar3 + 0x1c);
  hkTransform_setMulInverseMul(&local_180,(float *)param_1[2],(float *)param_2[2]);
  local_c0 = *(float *)(param_3 + 8);
  local_12c = param_1[2];
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_128 = param_2[2];
  local_120 = local_180;
  local_11c = local_17c;
  local_118 = local_178;
  local_114 = local_174;
  local_110 = local_170;
  local_10c = local_16c;
  local_108 = local_168;
  local_104 = local_164;
  local_100 = local_160;
  local_fc = local_15c;
  local_f8 = local_158;
  local_f4 = local_154;
  local_f0 = local_150;
  local_ec = local_14c;
  local_e8 = local_148;
  local_140 = param_1;
  local_13c = param_2;
  local_e4 = local_144;
  local_b0 = fVar7 + local_c0;
  local_ac = fVar6 + local_c0;
  local_8c = 0x3c23d70a;
  local_a8 = fVar5 + local_c0;
  local_a4 = fVar1 + local_c0;
  local_a0 = fVar10 + local_c0;
  local_9c = fVar9 + local_c0;
  local_98 = fVar8 + local_c0;
  local_94 = fVar2 + local_c0;
  local_e0 = fVar7;
  local_dc = fVar6;
  local_d8 = fVar5;
  local_d4 = fVar1;
  local_d0 = fVar10;
  local_cc = fVar9;
  local_c8 = fVar8;
  local_c4 = fVar2;
  local_bc = local_c0;
  local_b8 = local_c0;
  local_b4 = local_c0;
  local_90 = local_c0;
  FUN_010d93e0((int)&local_140);
  iVar14 = FUN_01109460(&local_140,&local_c0);
  if (iVar14 == 0) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = &DAT_0149cc24;
    uVar4 = rdtsc();
    puVar13[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  return;
}
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d9e50 @ 0x010d9e50 (SporeApp(V2).c:2047754) [code_label, frame]
void FUN_010d9e50(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d9330();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_8 = 0;
  local_7 = 0;
  local_18 = &LAB_010d9330;
  local_14 = FUN_010d9b10;
  local_10 = FUN_010d97a0;
  local_c = FUN_010ebc80;
  FUN_010cd3e0(param_1,&local_18,7,7);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010d9f10 @ 0x010d9f10 (SporeApp(V2).c:2047776) [code_label, frame]
void FUN_010d9f10(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d9ea0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010d9ea0;
  local_14 = FUN_010edaa0;
  local_10 = hkGskBaseAgent_getPenetrations;
  local_c = FUN_010ebc80;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,1,1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkPredGskfAgent_processCollision @ 0x010d9f60 (SporeApp(V2).c:2047798) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void hkPredGskfAgent_processCollision_ghidra(void *this, float *param_1, float *param_2, int param_3, uint *param_4)
{
  GHIDRA_FRAME(0x388);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  float *pfVar12;
  int iVar13;
  byte *unaff_EBX;
  ushort *puVar14;
  float *pfVar15;
  code *pcVar16;
  int iVar17;
#define piStack_384 GHIDRA_FVAR(int *, 0x384)
#define local_37c GHIDRA_FVAR(float, 0x37c)
#define fStack_378 GHIDRA_FVAR(float, 0x378)
#define local_374 GHIDRA_FVAR(void *, 0x374)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define fStack_36c GHIDRA_FVAR(float, 0x36c)
#define fStack_368 GHIDRA_FVAR(float, 0x368)
#define fStack_364 GHIDRA_FVAR(float, 0x364)
#define fStack_360 GHIDRA_FVAR(float, 0x360)
#define fStack_35c GHIDRA_FVAR(float, 0x35c)
#define fStack_358 GHIDRA_FVAR(float, 0x358)
#define fStack_354 GHIDRA_FVAR(float, 0x354)
#define fStack_350 GHIDRA_FVAR(float, 0x350)
#define fStack_34c GHIDRA_FVAR(float, 0x34c)
#define fStack_348 GHIDRA_FVAR(float, 0x348)
#define fStack_344 GHIDRA_FVAR(float, 0x344)
#define fStack_340 GHIDRA_FVAR(float, 0x340)
#define fStack_33c GHIDRA_FVAR(float, 0x33c)
#define fStack_338 GHIDRA_FVAR(float, 0x338)
#define iStack_330 GHIDRA_FVAR(int, 0x330)
#define uStack_328 GHIDRA_FVAR(undefined4, 0x328)
#define local_324 GHIDRA_FVAR(uint, 0x324)
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float **, 0x318)
#define local_314 GHIDRA_FVAR(float *, 0x314)
#define local_310 GHIDRA_FVAR(float, 0x310)
#define local_30c GHIDRA_FVAR(float, 0x30c)
#define local_308 GHIDRA_FVAR(float *, 0x308)
#define local_304 GHIDRA_FVAR(float *, 0x304)
#define local_300 GHIDRA_FVAR(float *, 0x300)
#define pfStack_2fc GHIDRA_FVAR(float *, 0x2fc)
#define iStack_2f8 GHIDRA_FVAR(int, 0x2f8)
#define uStack_2f4 GHIDRA_FVAR(undefined4, 0x2f4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define afStack_29c GHIDRA_FARR(float, [3], 0x29c)
#define local_290 GHIDRA_FVAR(int, 0x290)
#define local_28c GHIDRA_FVAR(int, 0x28c)
#define local_288 GHIDRA_FVAR(int, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(undefined1, 0x280)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_270 GHIDRA_FARR(undefined1, [180], 0x270)
#define auStack_1bc GHIDRA_FARR(undefined1, [44], 0x1bc)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define uStack_184 GHIDRA_FVAR(undefined4, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
  
  pcVar16 = ((code *)TlsGetValue);
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "LtPredGskf";
    puVar8[3] = &DAT_0149de20;
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar8 + 4);
  }
  if (*(float *)((int)this + 0x18) == *(float *)(param_3 + 0x10)) {
LAB_010da1d7: ;
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_3 + 0x14);
    fVar3 = param_1[2];
    fVar4 = param_2[2];
    pfVar15 = (float *)((int)this + 0x20);
    local_310 = *(float *)((int)fVar4 + 0x50) - *(float *)((int)fVar4 + 0x40);
    local_30c = *(float *)((int)fVar4 + 0x54) - *(float *)((int)fVar4 + 0x44);
    local_308 = (float *)ghidra_f2p((*(float *)((int)fVar4 + 0x58) - *(float *)((int)fVar4 + 0x48)));
    fVar2 = *(float *)(param_3 + 0x18) * *(float *)((int)fVar3 + 0x5c);
    fVar1 = *(float *)(param_3 + 0x18) * *(float *)((int)fVar4 + 0x5c);
    local_320 = local_310 * fVar1 +
                (*(float *)((int)fVar3 + 0x40) - *(float *)((int)fVar3 + 0x50)) * fVar2;
    local_31c = local_30c * fVar1 +
                (*(float *)((int)fVar3 + 0x44) - *(float *)((int)fVar3 + 0x54)) * fVar2;
    local_318 = (float **)ghidra_f2p(
                (ghidra_p2f((void *)(local_308)) * fVar1 +
                (*(float *)((int)fVar3 + 0x48) - *(float *)((int)fVar3 + 0x58)) * fVar2));
    pfVar12 = *(float **)(param_3 + 0x28);
    local_314 = (float *)ghidra_f2p((*(float *)((int)fVar3 + 0xa0) * *(float *)((int)fVar3 + 0x9c) * fVar2 +
                         *(float *)((int)fVar4 + 0xa0) * *(float *)((int)fVar4 + 0x9c) * fVar1));
    fVar3 = (*(float *)((int)this + 0x2c) -
            (local_320 * *pfVar15 +
            local_31c * *(float *)((int)this + 0x24) +
            ghidra_p2f((void *)(local_318)) * *(float *)((int)this + 0x28))) - ghidra_p2f((void *)(local_314));
    if ((*pfVar12 < fVar3) && (*(float *)((int)this + 0x1c) * 0.5 < fVar3)) {
      pvVar6 = TlsGetValue(DAT_016e42a8);
      pvVar7 = TlsGetValue(DAT_016e42a4);
      if (pvVar7 < pvVar6) {
        puVar8 = TlsGetValue(DAT_016e42a4);
        *puVar8 = "Sttim";
        uVar5 = rdtsc();
        puVar8[1] = (int)uVar5;
        TlsSetValue(DAT_016e42a4,puVar8 + 3);
      }
      *(float *)((int)this + 0x2c) = fVar3;
      pcVar16 = ((code *)TlsGetValue);
      if (*(char *)((int)this + 0x32) != '\0') {
        hkGskManifold_cleanup((undefined1 *)((int)this + 0x30),*(int **)((int)this + 8));
        pcVar16 = ((code *)TlsGetValue);
      }
      goto LAB_010da380;
    }
    if (*(char *)(pfVar12 + 4) != '\0') {
      pvVar6 = TlsGetValue(DAT_016e42a8);
      pvVar7 = TlsGetValue(DAT_016e42a4);
      if (pvVar7 < pvVar6) {
        puVar8 = TlsGetValue(DAT_016e42a4);
        *puVar8 = "Sttoi";
        uVar5 = rdtsc();
        puVar8[1] = (int)uVar5;
        TlsSetValue(DAT_016e42a4,puVar8 + 3);
      }
      pfStack_2fc = param_2;
      uStack_2f4 = *(undefined4 *)((int)this + 8);
      afStack_29c[0] = local_31c;
      fStack_2a0 = local_320;
      afStack_29c[2] = ghidra_p2f((void *)(local_314));
      pfVar12 = *(float **)(param_3 + 0x28);
      afStack_29c[1] = ghidra_p2f((void *)(local_318));
      local_300 = param_1;
      iStack_2f8 = param_3;
      local_37c = pfVar12[6] * *(float *)((int)this + 0x1c) + *(float *)((int)this + 0x2c);
      fVar4 = pfVar12[5] * *(float *)((int)this + 0x1c);
      if (fVar4 < local_37c) {
        local_37c = fVar4;
      }
      fStack_2b0 = fVar3;
      if (fVar3 < local_37c) {
        fStack_378 = pfVar12[10] * *(float *)((int)this + 0x1c) + *(float *)((int)this + 0x2c);
        fVar3 = pfVar12[9] * *(float *)((int)this + 0x1c);
        if (fVar3 < fStack_378) {
          fStack_378 = fVar3;
        }
        FUN_01112950((int *)&local_300,*(float *)((int)this + 0x1c),local_37c,fStack_378,
                     (ushort *)((int)this + 0xc),pfVar15,(int)param_4);
        pcVar16 = ((code *)TlsGetValue);
        goto LAB_010da528;
      }
    }
    pcVar16 = ((code *)TlsGetValue);
    if (pfVar12[3] < fVar3) {
      pvVar6 = TlsGetValue(DAT_016e42a8);
      pvVar7 = TlsGetValue(DAT_016e42a4);
      if (pvVar7 < pvVar6) {
        puVar8 = TlsGetValue(DAT_016e42a4);
        *puVar8 = "StgetPoints";
        uVar5 = rdtsc();
        puVar8[1] = (int)uVar5;
        TlsSetValue(DAT_016e42a4,puVar8 + 3);
      }
      *(float *)((int)this + 0x2c) = fVar3;
      fStack_178 = *(float *)(param_3 + 8);
      fStack_180 = (float)((int *)ghidra_f2p(*param_1))[3];
      fStack_17c = *(float *)((int)*param_2 + 0xc);
      fStack_190 = *pfVar15;
      uStack_18c = *(undefined4 *)((int)this + 0x24);
      uStack_184 = *(undefined4 *)((int)this + 0x2c);
      fStack_174 = fStack_17c + fStack_180 + fStack_178;
      pbVar11 = (byte *)((int)this + 0x30);
      fStack_174 = fStack_174 * fStack_174;
      uStack_188 = *(undefined4 *)((int)this + 0x28);
      local_374 = this;
      if (*(byte *)((int)this + 0x32) != 0) {
        local_324 = (int)this + (uint)*(byte *)((int)this + 0x32) * 8 + 0x34;
        (**(code **)(*(int *)ghidra_f2p(*param_1) + 0x28))((void *)ghidra_f2p((*param_1)), local_324,*pbVar11,&local_290);
        pfVar12 = (float *)ghidra_f2p(param_1[2]);
        pbVar11 = (byte *)ghidra_f2p(*pfVar12);
        fVar3 = pfVar12[1];
        uVar10 = (uint)*unaff_EBX;
        local_374 = (void *)ghidra_f2p(pfVar12[2]);
        fStack_36c = pfVar12[4];
        fStack_368 = pfVar12[5];
        fStack_364 = pfVar12[6];
        fStack_35c = pfVar12[8];
        fStack_358 = pfVar12[9];
        fStack_354 = pfVar12[10];
        fStack_34c = pfVar12[0xc];
        fStack_348 = pfVar12[0xd];
        fStack_344 = pfVar12[0xe];
        iVar17 = 0;
        if (3 < uVar10) {
          iVar13 = (uVar10 - 4 >> 2) + 1;
          iVar17 = iVar13 * 4;
          pfVar12 = afStack_29c + 2;
          do {
            fVar4 = pfVar12[-2];
            fVar1 = pfVar12[-1];
            fVar2 = *pfVar12;
            pfVar12[-2] = ghidra_p2f((void *)(pbVar11)) * fVar4 + fStack_36c * fVar1 + fStack_35c * fVar2 +
                          fStack_34c;
            pfVar12[-1] = fVar3 * fVar4 + fStack_368 * fVar1 + fStack_358 * fVar2 + fStack_348;
            *pfVar12 = ghidra_p2f((void *)(local_374)) * fVar4 + fStack_364 * fVar1 + fStack_354 * fVar2 +
                       fStack_344;
            pfVar12[1] = 0.0;
            fVar4 = pfVar12[2];
            fVar1 = pfVar12[3];
            fVar2 = pfVar12[4];
            pfVar12[2] = ghidra_p2f((void *)(pbVar11)) * fVar4 + fStack_36c * fVar1 + fStack_35c * fVar2 +
                         fStack_34c;
            pfVar12[3] = fVar3 * fVar4 + fStack_368 * fVar1 + fStack_358 * fVar2 + fStack_348;
            pfVar12[4] = ghidra_p2f((void *)(local_374)) * fVar4 + fStack_364 * fVar1 + fStack_354 * fVar2 +
                         fStack_344;
            pfVar12[5] = 0.0;
            fVar4 = pfVar12[6];
            fVar1 = pfVar12[7];
            fVar2 = pfVar12[8];
            iVar13 = iVar13 + -1;
            pfVar12[6] = ghidra_p2f((void *)(pbVar11)) * fVar4 + fStack_36c * fVar1 + fStack_35c * fVar2 +
                         fStack_34c;
            pfVar12[7] = fVar3 * fVar4 + fStack_368 * fVar1 + fStack_358 * fVar2 + fStack_348;
            pfVar12[8] = ghidra_p2f((void *)(local_374)) * fVar4 + fStack_364 * fVar1 + fStack_354 * fVar2 +
                         fStack_344;
            pfVar12[9] = 0.0;
            fVar4 = pfVar12[10];
            fVar1 = pfVar12[0xb];
            fVar2 = pfVar12[0xc];
            pfVar12[10] = ghidra_p2f((void *)(pbVar11)) * fVar4 + fStack_36c * fVar1 + fStack_35c * fVar2 +
                          fStack_34c;
            pfVar12[0xb] = fVar3 * fVar4 + fStack_368 * fVar1 + fStack_358 * fVar2 + fStack_348;
            pfVar12[0xc] = ghidra_p2f((void *)(local_374)) * fVar4 + fStack_364 * fVar1 + fStack_354 * fVar2 +
                           fStack_344;
            pfVar12[0xd] = 0.0;
            pfVar12 = pfVar12 + 0x10;
          } while (iVar13 != 0);
        }
        if (iVar17 < (int)uVar10) {
          iVar13 = uVar10 - iVar17;
          pfVar12 = afStack_29c + iVar17 * 4 + 2;
          do {
            fVar4 = pfVar12[-2];
            iVar13 = iVar13 + -1;
            fVar1 = pfVar12[-1];
            fVar2 = *pfVar12;
            pfVar12[-2] = ghidra_p2f((void *)(pbVar11)) * fVar4 + fStack_36c * fVar1 + fStack_35c * fVar2 +
                          fStack_34c;
            pfVar12[-1] = fVar3 * fVar4 + fStack_368 * fVar1 + fStack_358 * fVar2 + fStack_348;
            *pfVar12 = ghidra_p2f((void *)(local_374)) * fVar4 + fStack_364 * fVar1 + fStack_354 * fVar2 +
                       fStack_344;
            pfVar12[1] = 0.0;
            pfVar12 = pfVar12 + 4;
          } while (iVar13 != 0);
        }
        (**(code **)(*piStack_384 + 0x28))
                  ((void *)(piStack_384), iStack_330 + uVar10 * 2,unaff_EBX[1],afStack_29c + uVar10 * 4);
        pfVar12 = (float *)ghidra_f2p(param_2[2]);
        local_370 = *pfVar12;
        fStack_36c = pfVar12[1];
        uVar9 = (uint)unaff_EBX[1];
        fStack_368 = pfVar12[2];
        fStack_360 = pfVar12[4];
        fStack_35c = pfVar12[5];
        fStack_358 = pfVar12[6];
        fStack_350 = pfVar12[8];
        fStack_34c = pfVar12[9];
        fStack_348 = pfVar12[10];
        fStack_340 = pfVar12[0xc];
        fStack_33c = pfVar12[0xd];
        fStack_338 = pfVar12[0xe];
        iVar17 = 0;
        if (3 < uVar9) {
          iVar13 = (uVar9 - 4 >> 2) + 1;
          iVar17 = iVar13 * 4;
          pfVar12 = &local_284 + uVar10 * 4;
          do {
            fVar3 = pfVar12[-6];
            fVar4 = pfVar12[-5];
            fVar1 = pfVar12[-4];
            pfVar12[-6] = local_370 * fVar3 + fStack_360 * fVar4 + fStack_350 * fVar1 + fStack_340;
            pfVar12[-5] = fStack_36c * fVar3 + fStack_35c * fVar4 + fStack_34c * fVar1 + fStack_33c;
            pfVar12[-4] = fStack_368 * fVar3 + fStack_358 * fVar4 + fStack_348 * fVar1 + fStack_338;
            pfVar12[-3] = 0.0;
            fVar3 = pfVar12[-2];
            fVar4 = pfVar12[-1];
            fVar1 = *pfVar12;
            pfVar12[-2] = local_370 * fVar3 + fStack_360 * fVar4 + fStack_350 * fVar1 + fStack_340;
            pfVar12[-1] = fStack_36c * fVar3 + fStack_35c * fVar4 + fStack_34c * fVar1 + fStack_33c;
            *pfVar12 = fStack_368 * fVar3 + fStack_358 * fVar4 + fStack_348 * fVar1 + fStack_338;
            pfVar12[1] = 0.0;
            fVar3 = pfVar12[2];
            fVar4 = pfVar12[3];
            fVar1 = pfVar12[4];
            iVar13 = iVar13 + -1;
            pfVar12[2] = local_370 * fVar3 + fStack_360 * fVar4 + fStack_350 * fVar1 + fStack_340;
            pfVar12[3] = fStack_36c * fVar3 + fStack_35c * fVar4 + fStack_34c * fVar1 + fStack_33c;
            pfVar12[4] = fStack_368 * fVar3 + fStack_358 * fVar4 + fStack_348 * fVar1 + fStack_338;
            pfVar12[5] = 0.0;
            fVar3 = pfVar12[6];
            fVar4 = pfVar12[7];
            fVar1 = pfVar12[8];
            pfVar12[6] = local_370 * fVar3 + fStack_360 * fVar4 + fStack_350 * fVar1 + fStack_340;
            pfVar12[7] = fStack_36c * fVar3 + fStack_35c * fVar4 + fStack_34c * fVar1 + fStack_33c;
            pfVar12[8] = fStack_368 * fVar3 + fStack_358 * fVar4 + fStack_348 * fVar1 + fStack_338;
            pfVar12[9] = 0.0;
            pfVar12 = pfVar12 + 0x10;
          } while (iVar13 != 0);
        }
        if (iVar17 < (int)uVar9) {
          iVar13 = uVar9 - iVar17;
          pfVar12 = afStack_29c + uVar10 * 4 + iVar17 * 4 + 2;
          do {
            fVar3 = pfVar12[-2];
            iVar13 = iVar13 + -1;
            fVar4 = pfVar12[-1];
            fVar1 = *pfVar12;
            pfVar12[-2] = local_370 * fVar3 + fStack_360 * fVar4 + fStack_350 * fVar1 + fStack_340;
            pfVar12[-1] = fStack_36c * fVar3 + fStack_35c * fVar4 + fStack_34c * fVar1 + fStack_33c;
            *pfVar12 = fStack_368 * fVar3 + fStack_358 * fVar4 + fStack_348 * fVar1 + fStack_338;
            pfVar12[1] = 0.0;
            pfVar12 = pfVar12 + 4;
          } while (iVar13 != 0);
        }
      }
      FUN_0110fe20(pbVar11,(int)&local_290,0,(int *)param_4,*(int **)((int)local_374 + 8));
      pcVar16 = ((code *)TlsGetValue);
      goto LAB_010da380;
    }
  }
  else {
    if (*(char *)(*(int *)(param_3 + 0x28) + 0x10) != '\0') {
      pvVar6 = TlsGetValue(DAT_016e42a8);
      pvVar7 = TlsGetValue(DAT_016e42a4);
      if (pvVar7 < pvVar6) {
        puVar8 = TlsGetValue(DAT_016e42a4);
        *puVar8 = "TtrecalcT0";
        uVar5 = rdtsc();
        puVar8[1] = (int)uVar5;
        TlsSetValue(DAT_016e42a4,puVar8 + 3);
      }
      local_310 = *param_1;
      local_30c = param_1[1];
      local_308 = &local_370;
      local_31c = param_2[1];
      local_320 = *param_2;
      local_318 = &local_300;
      local_304 = param_1;
      local_314 = param_2;
      hkSweptTransformUtil_lerp2((float *)((int)param_1[2] + 0x40),*(float *)(param_3 + 0x10),&local_370);
      hkSweptTransformUtil_lerp2((float *)((int)param_2[2] + 0x40),*(float *)(param_3 + 0x10),(float *)&local_300)
      ;
      local_290 = (int)*(char *)((int)this + 0x14);
      puVar14 = (ushort *)((int)this + 0xc);
      local_28c = (int)*(char *)((int)this + 0x15);
      local_284 = (float)(int)*(char *)((int)this + 0x17);
      local_288 = (int)*(char *)((int)this + 0x16);
      local_280 = 0;
      local_27c = 0;
      (**(code **)(*(int *)ghidra_f2p(*param_1) + 0x28))((void *)ghidra_f2p((*param_1)), puVar14,local_290,local_270);
      (**(code **)(*(int *)unaff_EBX + 0x28))
                ((void *)(unaff_EBX), puVar14 + (int)afStack_29c[0],afStack_29c[1],auStack_1bc);
      FUN_010ed380(&local_310,&local_320,**(undefined4 **)(param_3 + 0x28),&local_290,
                   (float *)((int)this + 0x20));
      if (local_27c != 0) {
        hkGsk_exitAndExportCacheImpl(&local_290,puVar14);
      }
      pvVar6 = TlsGetValue(DAT_016e42a8);
      pvVar7 = TlsGetValue(DAT_016e42a4);
      if (pvVar7 < pvVar6) {
        puVar8 = TlsGetValue(DAT_016e42a4);
        *puVar8 = &DAT_0149cc24;
        uVar5 = rdtsc();
        puVar8[1] = (int)uVar5;
        TlsSetValue(DAT_016e42a4,puVar8 + 3);
      }
      goto LAB_010da1d7;
    }
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_3 + 0x14);
  }
LAB_010da528: ;
  uStack_328 = (*pcVar16)(DAT_016e42a8);
  uVar10 = (*pcVar16)(DAT_016e42a4);
  if (uVar10 < local_324) {
    puVar8 = (undefined4 *)(*pcVar16)(DAT_016e42a4);
    *puVar8 = "Stprocess";
    uVar5 = rdtsc();
    local_324 = (uint)uVar5;
    puVar8[1] = local_324;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  processCollisionNoTim(this,(int *)param_1,(int *)param_2,param_3,param_4);
LAB_010da380: ;
  uVar10 = (*pcVar16)(DAT_016e42a8);
  uVar9 = (*pcVar16)(DAT_016e42a4);
  if (uVar9 < uVar10) {
    puVar8 = (undefined4 *)(*pcVar16)(DAT_016e42a4);
    *puVar8 = &DAT_0143cd94;
    uVar5 = rdtsc();
    iStack_330 = (int)uVar5;
    puVar8[1] = iStack_330;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  return;
}
#undef piStack_384
#undef local_37c
#undef fStack_378
#undef local_374
#undef local_370
#undef fStack_36c
#undef fStack_368
#undef fStack_364
#undef fStack_360
#undef fStack_35c
#undef fStack_358
#undef fStack_354
#undef fStack_350
#undef fStack_34c
#undef fStack_348
#undef fStack_344
#undef fStack_340
#undef fStack_33c
#undef fStack_338
#undef iStack_330
#undef uStack_328
#undef local_324
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef pfStack_2fc
#undef iStack_2f8
#undef uStack_2f4
#undef fStack_2b0
#undef fStack_2a0
#undef afStack_29c
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_270
#undef auStack_1bc
#undef fStack_190
#undef uStack_18c
#undef uStack_188
#undef uStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dac50 @ 0x010dac50 (SporeApp(V2).c:2048220) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010dac50_ghidra(undefined4 *param_1)
{
  short sVar1;
  int iVar2;
  
  if ((param_1[2] != 0) && (iVar2 = 0, 0 < (int)param_1[4])) {
    do {
      sVar1 = *(short *)(param_1[3] + iVar2 * 2);
      if (sVar1 != -1) {
        (**(code **)(*(int *)param_1[2] + 0x10))(sVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[4]);
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010dac90 @ 0x010dac90 (SporeApp(V2).c:2048241) [frame, vcall_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dac90(undefined4 *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xd0);
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
#define pvStack_cc GHIDRA_FVAR(LPVOID, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [2], 0x50)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
  
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "LtHeightField";
    puVar7[3] = "GetSpheres";
    uVar4 = rdtsc();
    local_c8 = (int)uVar4;
    puVar7[1] = local_c8;
    TlsSetValue(DAT_016e42a4,puVar7 + 4);
  }
  piVar12 = (int *)*param_1;
  local_b8 = *param_2;
  hkTransform_setMulInverseMul(local_50,(float *)param_2[2],(float *)param_1[2]);
  (**(code **)(*piVar12 + 0x1c))((void *)(piVar12), &local_c4);
  local_b8 = local_c8;
  piVar8 = TlsGetValue(DAT_016e4174);
  piStack_c0 = (int *)piVar8[8];
  fVar14 = (float)((local_c8 + 1) * 0x10);
  fStack_58 = fVar14;
  if ((int *)piVar8[0xb] < piStack_c0 + (local_c8 + 1) * 4) {
    piStack_c0 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), fVar14);
  }
  else {
    piVar8[8] = (int)(piStack_c0 + (local_c8 + 1) * 4);
  }
  pvStack_cc = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvStack_cc) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "StgetSpheres";
    uVar4 = rdtsc();
    pvStack_cc = (LPVOID)uVar4;
    puVar7[1] = pvStack_cc;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  iVar9 = (**(code **)(*piVar12 + 0x20))((void *)(piVar12), piStack_c0);
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "Sttransform";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  fStack_a4 = fStack_54;
  fStack_a0 = local_50[0];
  fStack_94 = fStack_44;
  fStack_a8 = fStack_58;
  fStack_90 = fStack_40;
  fStack_84 = fStack_34;
  fStack_98 = fStack_48;
  fStack_80 = fStack_30;
  fStack_74 = fStack_24;
  fStack_88 = fStack_38;
  fStack_70 = fStack_20;
  fStack_78 = fStack_28;
  iStack_60 = 0;
  if (3 < iStack_bc) {
    pfVar11 = (float *)(local_c4 + 0x1c);
    iVar13 = (iStack_bc - 4U >> 2) + 1;
    iStack_60 = iVar13 * 4;
    pfVar10 = (float *)(iVar9 + 0x18);
    do {
      fVar1 = pfVar10[-5];
      fVar14 = pfVar10[-6];
      fVar2 = pfVar10[-4];
      fVar3 = pfVar10[-3];
      pfVar11[-5] = local_50[0] * fVar14 + fStack_40 * fVar1 + fStack_30 * fVar2 + fStack_20;
      pfVar11[-7] = fStack_58 * fVar14 + fStack_48 * fVar1 + fStack_38 * fVar2 + fStack_28;
      pfVar11[-4] = fVar3;
      pfVar11[-6] = fStack_54 * fVar14 + fStack_44 * fVar1 + fStack_34 * fVar2 + fStack_24;
      fVar1 = pfVar10[-1];
      fVar2 = *pfVar10;
      fVar14 = pfVar10[-2];
      fVar3 = pfVar10[1];
      pfVar11[-3] = fStack_58 * fVar14 + fStack_48 * fVar1 + fStack_38 * fVar2 + fStack_28;
      pfVar11[-2] = fStack_54 * fVar14 + fStack_44 * fVar1 + fStack_34 * fVar2 + fStack_24;
      *(float *)((local_c4 - iVar9) + (int)pfVar10) =
           local_50[0] * fVar14 + fStack_40 * fVar1 + fStack_30 * fVar2 + fStack_20;
      *pfVar11 = fVar3;
      fVar14 = pfVar10[2];
      fVar1 = pfVar10[3];
      fVar2 = pfVar10[4];
      fVar3 = pfVar10[5];
      pfVar11[3] = local_50[0] * fVar14 + fStack_40 * fVar1 + fStack_30 * fVar2 + fStack_20;
      pfVar11[1] = fStack_58 * fVar14 + fStack_48 * fVar1 + fStack_38 * fVar2 + fStack_28;
      pfVar11[4] = fVar3;
      pfVar11[2] = fStack_54 * fVar14 + fStack_44 * fVar1 + fStack_34 * fVar2 + fStack_24;
      fVar1 = pfVar10[7];
      fVar2 = pfVar10[8];
      fVar14 = pfVar10[6];
      fStack_b0 = local_50[0] * fVar14 + fStack_40 * fVar1 + fStack_30 * fVar2 + fStack_20;
      fStack_ac = pfVar10[9];
      pfVar11[5] = fStack_58 * fVar14 + fStack_48 * fVar1 + fStack_38 * fVar2 + fStack_28;
      pfVar11[7] = fStack_b0;
      pfVar11[6] = fStack_54 * fVar14 + fStack_44 * fVar1 + fStack_34 * fVar2 + fStack_24;
      pfVar11[8] = fStack_ac;
      pfVar11 = pfVar11 + 0x10;
      pfVar10 = pfVar10 + 0x10;
      iVar13 = iVar13 + -1;
      fVar14 = fStack_5c;
    } while (iVar13 != 0);
  }
  if (iStack_60 < iStack_bc) {
    pfVar11 = (float *)(iStack_60 * 0x10 + 8 + iVar9);
    iVar13 = iStack_bc - iStack_60;
    pfVar10 = (float *)(local_c4 + 0xc + iStack_60 * 0x10);
    do {
      fVar2 = pfVar11[-1];
      fVar1 = pfVar11[-2];
      fVar3 = *pfVar11;
      fStack_ac = pfVar11[1];
      pfVar11 = pfVar11 + 4;
      iVar13 = iVar13 + -1;
      fStack_b0 = local_50[0] * fVar1 + fStack_40 * fVar2 + fStack_30 * fVar3 + fStack_20;
      pfVar10[-3] = fStack_58 * fVar1 + fStack_48 * fVar2 + fStack_38 * fVar3 + fStack_28;
      pfVar10[-2] = fStack_54 * fVar1 + fStack_44 * fVar2 + fStack_34 * fVar3 + fStack_24;
      *(float *)((local_c4 - iVar9) + -0x10 + (int)pfVar11) = fStack_b0;
      *pfVar10 = fStack_ac;
      pfVar10 = pfVar10 + 4;
    } while (iVar13 != 0);
  }
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "StCollide";
    uVar4 = rdtsc();
    fStack_5c = (float)uVar4;
    puVar7[1] = fStack_5c;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  piVar12 = TlsGetValue(DAT_016e4174);
  iVar9 = piVar12[8];
  if ((uint)piVar12[0xb] < (uint)(iVar9 + (int)fVar14)) {
    iVar9 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), fVar14);
  }
  else {
    piVar12[8] = iVar9 + (int)fVar14;
  }
  local_b8 = local_c4;
  fStack_b0 = *(float *)(param_3 + 8);
  iStack_b4 = iStack_bc;
  (**(code **)(*piStack_c0 + 0x1c))((void *)(piStack_c0), &local_b8,iVar9);
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "StExamine";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  local_c4 = local_c4 + -1;
  if (-1 < local_c4) {
    pfVar11 = (float *)(iVar9 + 0xc);
    do {
      if (*pfVar11 < 0.0) {
        (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
        break;
      }
      pfVar11 = pfVar11 + 4;
      local_c4 = local_c4 + -1;
    } while (-1 < local_c4);
  }
  piVar12 = TlsGetValue(DAT_016e4174);
  piVar12[8] = iVar9;
  if (iVar9 == piVar12[10]) {
    (**(code **)(*piVar12 + 0x10))((void *)(piVar12), iVar9);
  }
  piVar12 = TlsGetValue(DAT_016e4174);
  piVar12[8] = (int)pvStack_cc;
  if (pvStack_cc == (LPVOID)piVar12[10]) {
    (**(code **)(*piVar12 + 0x10))((void *)(piVar12), pvStack_cc);
  }
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = &DAT_0143cd94;
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  return;
}
#undef pvStack_cc
#undef local_c8
#undef local_c4
#undef piStack_c0
#undef iStack_bc
#undef local_b8
#undef iStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef iStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010db380 @ 0x010db380 (SporeApp(V2).c:2048485) [frame, vcall_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010db380(undefined4 *param_1, float *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xe0);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined8 uVar5;
  int *piVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  LPVOID pvVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  code *pcVar20;
  float *pfVar21;
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define pvStack_d4 GHIDRA_FVAR(LPVOID, 0xd4)
#define iStack_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define pvStack_c4 GHIDRA_FVAR(LPVOID, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define pfStack_8c GHIDRA_FVAR(float *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [2], 0x50)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
  
  pcVar20 = ((code *)TlsGetValue);
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "LtHeightField";
    puVar9[3] = &DAT_014a49e8;
    uVar5 = rdtsc();
    puVar9[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar9 + 4);
  }
  piVar14 = (int *)*param_1;
  local_c8 = *param_2;
  hkTransform_setMulInverseMul(local_50,(float *)ghidra_f2p(param_2[2]),(float *)param_1[2]);
  (**(code **)(*piVar14 + 0x1c))((void *)(piVar14), &local_a8);
  piVar6 = piStack_ac;
  piVar10 = TlsGetValue(DAT_016e4174);
  fVar11 = (float)piVar10[8];
  fStack_58 = (float)(((int)piVar6 + 1) * 0x10);
  if ((uint)piVar10[0xb] < (uint)((int)fVar11 + (int)fStack_58)) {
    fVar11 = (float)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), fStack_58);
  }
  else {
    piVar10[8] = (int)fVar11 + (int)fStack_58;
  }
  fStack_60 = fVar11;
  pvStack_d4 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvStack_d4) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "StgetSpheres";
    uVar5 = rdtsc();
    pvStack_d4 = (LPVOID)uVar5;
    puVar9[1] = pvStack_d4;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  iVar12 = (**(code **)(*piVar14 + 0x20))((void *)(piVar14), fVar11);
  fStack_60 = (float)iVar12;
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "Sttransform";
    uVar5 = rdtsc();
    puVar9[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  fStack_a0 = local_50[0];
  fStack_a4 = fStack_54;
  puStack_90 = puStack_40;
  local_a8 = fStack_58;
  fStack_94 = fStack_44;
  fStack_80 = fStack_30;
  fStack_98 = fStack_48;
  fStack_84 = fStack_34;
  fStack_70 = fStack_20;
  fStack_88 = fStack_38;
  fStack_74 = fStack_24;
  fStack_78 = fStack_28;
  iStack_cc = 0;
  fVar19 = (float)iVar12;
  if (3 < (int)pvStack_d4) {
    iVar18 = ((int)pvStack_d4 - 4U >> 2) + 1;
    pfVar13 = (float *)(iVar12 + 0x18);
    iStack_cc = iVar18 * 4;
    pfVar21 = (float *)((int)fVar11 + 0x1c);
    do {
      fVar1 = pfVar13[-5];
      fVar19 = pfVar13[-6];
      fVar2 = pfVar13[-4];
      fVar3 = pfVar13[-3];
      pfVar21[-5] = local_50[0] * fVar19 + ghidra_p2f((void *)(puStack_40)) * fVar1 + fStack_30 * fVar2 + fStack_20
      ;
      pfVar21[-7] = fStack_58 * fVar19 + fStack_48 * fVar1 + fStack_38 * fVar2 + fStack_28;
      pfVar21[-4] = fVar3;
      pfVar21[-6] = fStack_54 * fVar19 + fStack_44 * fVar1 + fStack_34 * fVar2 + fStack_24;
      fVar1 = pfVar13[-1];
      fVar2 = *pfVar13;
      fVar19 = pfVar13[-2];
      fVar3 = pfVar13[1];
      pfVar21[-3] = fStack_58 * fVar19 + fStack_48 * fVar1 + fStack_38 * fVar2 + fStack_28;
      pfVar21[-2] = fStack_54 * fVar19 + fStack_44 * fVar1 + fStack_34 * fVar2 + fStack_24;
      *(float *)(((int)fVar11 - iVar12) + (int)pfVar13) =
           local_50[0] * fVar19 + ghidra_p2f((void *)(puStack_40)) * fVar1 + fStack_30 * fVar2 + fStack_20;
      *pfVar21 = fVar3;
      fVar19 = pfVar13[2];
      fVar1 = pfVar13[3];
      fVar2 = pfVar13[4];
      fVar3 = pfVar13[5];
      pfVar21[3] = local_50[0] * fVar19 + ghidra_p2f((void *)(puStack_40)) * fVar1 + fStack_30 * fVar2 + fStack_20;
      pfVar21[1] = fStack_58 * fVar19 + fStack_48 * fVar1 + fStack_38 * fVar2 + fStack_28;
      pfVar21[4] = fVar3;
      pfVar21[2] = fStack_54 * fVar19 + fStack_44 * fVar1 + fStack_34 * fVar2 + fStack_24;
      fVar1 = pfVar13[7];
      fStack_dc = pfVar13[8];
      fVar19 = pfVar13[6];
      fStack_c0 = local_50[0] * fVar19 + ghidra_p2f((void *)(puStack_40)) * fVar1 + fStack_30 * fStack_dc +
                  fStack_20;
      fStack_bc = pfVar13[9];
      pfVar21[5] = fStack_58 * fVar19 + fStack_48 * fVar1 + fStack_38 * fStack_dc + fStack_28;
      pfVar21[7] = fStack_c0;
      pfVar21[6] = fStack_54 * fVar19 + fStack_44 * fVar1 + fStack_34 * fStack_dc + fStack_24;
      pfVar21[8] = fStack_bc;
      pfVar21 = pfVar21 + 0x10;
      pfVar13 = pfVar13 + 0x10;
      iVar18 = iVar18 + -1;
      fVar19 = fStack_60;
    } while (iVar18 != 0);
  }
  if (iStack_cc < (int)pvStack_d4) {
    iVar12 = (int)pvStack_d4 - iStack_cc;
    pfVar13 = (float *)(iStack_cc * 0x10 + 8 + (int)fVar19);
    pfVar21 = (float *)(iStack_cc * 0x10 + 0xc + (int)fVar11);
    do {
      fVar2 = pfVar13[-1];
      fVar1 = pfVar13[-2];
      fStack_dc = *pfVar13;
      fStack_bc = pfVar13[1];
      iVar12 = iVar12 + -1;
      fStack_c0 = local_50[0] * fVar1 + ghidra_p2f((void *)(puStack_40)) * fVar2 + fStack_30 * fStack_dc +
                  fStack_20;
      pfVar21[-3] = fStack_58 * fVar1 + fStack_48 * fVar2 + fStack_38 * fStack_dc + fStack_28;
      pfVar21[-2] = fStack_54 * fVar1 + fStack_44 * fVar2 + fStack_34 * fStack_dc + fStack_24;
      *(float *)((int)pfVar13 + ((int)fVar11 - (int)fVar19)) = fStack_c0;
      *pfVar21 = fStack_bc;
      pfVar13 = pfVar13 + 4;
      pfVar21 = pfVar21 + 4;
    } while (iVar12 != 0);
  }
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "Stcollide";
    uVar5 = rdtsc();
    fStack_60 = (float)uVar5;
    puVar9[1] = fStack_60;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  piVar14 = TlsGetValue(DAT_016e4174);
  pvVar7 = (LPVOID)piVar14[8];
  if ((uint)piVar14[0xb] < (uint)((int)pvVar7 + iStack_5c)) {
    pvVar7 = (LPVOID)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), iStack_5c);
  }
  else {
    piVar14[8] = (int)pvVar7 + iStack_5c;
  }
  fStack_c0 = *(float *)(param_3 + 8);
  pvStack_c4 = pvStack_d4;
  local_c8 = fVar11;
  (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), &local_c8,pvVar7);
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar15 = TlsGetValue(DAT_016e42a4);
  if (pvVar15 < pvVar8) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "Stexamine";
    uVar5 = rdtsc();
    puVar9[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  fVar19 = *(float *)(param_3 + 8);
  if (-1 < (int)fStack_dc + -1) {
    pfVar13 = (float *)((int)pvVar7 + 0xc);
    pfVar21 = (float *)((int)fVar11 + 8);
    iVar12 = (int)pvVar7 - (int)fStack_6c;
    do {
      if (*pfVar13 < fVar19 != (*pfVar13 == fVar19)) {
        local_c8 = *pfVar21;
        puStack_90 = param_1;
        fVar1 = -pfVar21[1] - *pfVar13;
        pfStack_8c = param_2;
        pfVar4 = (float *)ghidra_f2p(param_2[2]);
        fVar11 = fVar1 * pfVar13[-3] + pfVar21[-2];
        fVar2 = fVar1 * pfVar13[-2] + pfVar21[-1];
        fVar1 = fVar1 * *(float *)(iVar12 + (int)pfVar21) + local_c8;
        fStack_b0 = fVar11 * *pfVar4 + fVar2 * pfVar4[4] + fVar1 * pfVar4[8] + pfVar4[0xc];
        piStack_ac = (int *)ghidra_f2p((fVar11 * pfVar4[1] + fVar2 * pfVar4[5] + fVar1 * pfVar4[9] +
                            pfVar4[0xd]));
        local_a8 = fVar11 * pfVar4[2] + fVar2 * pfVar4[6] + fVar1 * pfVar4[10] + pfVar4[0xe];
        fStack_a4 = 0.0;
        fVar11 = pfVar13[-3];
        fVar1 = pfVar13[-2];
        fVar2 = *(float *)(iVar12 + (int)pfVar21);
        fStack_a0 = fVar11 * *pfVar4 + fVar1 * pfVar4[4] + fVar2 * pfVar4[8];
        fStack_9c = fVar11 * pfVar4[1] + fVar1 * pfVar4[5] + fVar2 * pfVar4[9];
        fStack_94 = *pfVar13;
        fStack_98 = fVar11 * pfVar4[2] + fVar1 * pfVar4[6] + fVar2 * pfVar4[10];
        (**(code **)(*param_4 + 4))((void *)(param_4), &fStack_b0);
      }
      pfVar21 = pfVar21 + 4;
      pfVar13 = pfVar13 + 4;
      fStack_dc = (float)((int)fStack_dc + -1);
      pvVar7 = pvStack_d4;
      pcVar20 = ((code *)TlsGetValue);
      fVar11 = fStack_6c;
    } while (fStack_dc != 0.0);
  }
  piVar14 = (int *)(*pcVar20)(DAT_016e4174);
  piVar14[8] = (int)pvVar7;
  if (pvVar7 == (LPVOID)piVar14[10]) {
    (**(code **)(*piVar14 + 0x10))((void *)(piVar14), pvVar7);
  }
  piVar14 = (int *)(*pcVar20)(DAT_016e4174);
  piVar14[8] = (int)fVar11;
  if (fVar11 == (float)piVar14[10]) {
    (**(code **)(*piVar14 + 0x10))((void *)(piVar14), fVar11);
  }
  uVar16 = (*pcVar20)(DAT_016e42a8);
  uVar17 = (*pcVar20)(DAT_016e42a4);
  if (uVar17 < uVar16) {
    puVar9 = (undefined4 *)(*pcVar20)(DAT_016e42a4);
    *puVar9 = &DAT_0143cd94;
    uVar5 = rdtsc();
    puVar9[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  return;
}
#undef fStack_dc
#undef pvStack_d4
#undef iStack_cc
#undef local_c8
#undef pvStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b0
#undef piStack_ac
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef puStack_90
#undef pfStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_60
#undef iStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef fStack_48
#undef fStack_44
#undef puStack_40
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dbbe0 @ 0x010dbbe0 (SporeApp(V2).c:2048769) [frame, vcall_this]
void FUN_010dbbe0(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
  
  local_24 = param_2[5];
  local_20 = *(undefined4 *)((int)this + 0x40);
  local_1c = param_1;
  pfVar4 = *(float **)(param_1 + 8);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  local_30 = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8];
  local_2c = fVar1 * pfVar4[1] + fVar2 * pfVar4[5] + fVar3 * pfVar4[9];
  local_28 = fVar1 * pfVar4[2] + fVar2 * pfVar4[6] + fVar3 * pfVar4[10];
  fVar1 = -*(float *)((int)this + 0x20);
  local_40 = local_30 * fVar1 +
             local_24 * *(float *)((int)this + 0x30) + *(float *)((int)this + 0x10);
  local_3c = local_2c * fVar1 +
             local_24 * *(float *)((int)this + 0x34) + *(float *)((int)this + 0x14);
  local_38 = local_28 * fVar1 +
             local_24 * *(float *)((int)this + 0x38) + *(float *)((int)this + 0x18);
  local_34 = fVar1 * 0.0 + local_24 * *(float *)((int)this + 0x3c) + *(float *)((int)this + 0x1c);
  (**(code **)(**(int **)((int)this + 0x44) + 4))((void *)(*(int *)((int)this + 0x44)), &local_40);
  fVar1 = *(float *)(*(int *)((int)this + 0x44) + 4);
  if (fVar1 < *(float *)((int)this + 4)) {
    *(float *)((int)this + 4) = fVar1;
    return;
  }
  *(float *)((int)this + 4) = *(float *)((int)this + 4);
  return;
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

// FUN_010dbd30 @ 0x010dbd30 (SporeApp(V2).c:2048817) [frame, vcall_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dbd30(undefined4 *param_1, float *param_2, int param_3, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x110);
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(int *, 0x104)
#define pvStack_100 GHIDRA_FVAR(LPVOID, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FARR(float, [2], 0xe0)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define ppuStack_68 GHIDRA_FVAR(undefined **, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "LtHeightField";
    puVar9[3] = "ClosestPoints";
    uVar6 = rdtsc();
    local_108 = (float)uVar6;
    puVar9[1] = local_108;
    TlsSetValue(DAT_016e42a4,puVar9 + 4);
  }
  if (param_5 != (int *)0x0) {
    FUN_010db380(param_1,param_2,param_3,param_5);
  }
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "StGetSpheres";
    uVar6 = rdtsc();
    local_108 = (float)uVar6;
    puVar9[1] = local_108;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  piVar12 = (int *)*param_1;
  local_fc = *param_2;
  hkTransform_setMulInverseMul(local_e0,(float *)ghidra_f2p(param_2[2]),(float *)param_1[2]);
  (**(code **)(*piVar12 + 0x1c))((void *)(piVar12), &local_104);
  fStack_f8 = local_108;
  piVar10 = TlsGetValue(DAT_016e4174);
  iStack_10c = piVar10[8];
  iVar13 = ((int)local_108 + 1) * 0x10;
  uVar1 = iStack_10c + iVar13;
  if ((uint)piVar10[0xb] < uVar1) {
    iStack_10c = (**(code **)(*piVar10 + 0xc))((void *)(piVar10), iVar13);
  }
  else {
    piVar10[8] = uVar1;
  }
  fVar14 = *(float *)(param_3 + 0x10);
  pfVar11 = (float *)ghidra_f2p(param_2[2]);
  fVar2 = *(float *)(param_3 + 0x14);
  fVar3 = *(float *)(param_3 + 0x18);
  fStack_f4 = fVar14 * *pfVar11 + fVar2 * pfVar11[1] + fVar3 * pfVar11[2];
  fStack_f0 = fVar14 * pfVar11[4] + fVar2 * pfVar11[5] + fVar3 * pfVar11[6];
  fStack_ec = fVar14 * pfVar11[8] + fVar2 * pfVar11[9] + fVar3 * pfVar11[10];
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x20))((void *)(piVar12), iStack_10c);
  pvStack_100 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvStack_100) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "StCastSpheres";
    uVar6 = rdtsc();
    pvStack_100 = (LPVOID)uVar6;
    puVar9[1] = pvStack_100;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  uStack_74 = *(undefined4 *)(param_3 + 0x20);
  uStack_38 = *(undefined4 *)(param_3 + 0x10);
  uStack_34 = *(undefined4 *)(param_3 + 0x14);
  uStack_30 = *(undefined4 *)(param_3 + 0x18);
  uStack_2c = *(undefined4 *)(param_3 + 0x1c);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_64 = 0x3f800000;
  ppuStack_68 = &PTR_FUN_014a4978;
  puStack_28 = param_1;
  uStack_24 = param_4;
  fVar14 = local_fc;
  if (0 < (int)local_fc) {
    do {
      fVar2 = *pfVar11;
      fStack_78 = pfVar11[3];
      fVar3 = pfVar11[1];
      fVar4 = pfVar11[2];
      pfVar5 = (float *)param_1[2];
      uStack_9c = 0;
      uStack_8c = 0;
      fStack_a8 = fStack_e8 * fVar2 + fStack_d8 * fVar3 + fStack_c8 * fVar4 + fStack_b8;
      fStack_a4 = fStack_e4 * fVar2 + fStack_d4 * fVar3 + fStack_c4 * fVar4 + fStack_b4;
      fStack_a0 = local_e0[0] * fVar2 + fStack_d0 * fVar3 + fStack_c0 * fVar4 + fStack_b0;
      fStack_98 = fStack_f8 + fStack_a8;
      fStack_94 = fStack_f4 + fStack_a4;
      fStack_90 = fStack_f0 + fStack_a0;
      fVar2 = *pfVar11;
      fVar3 = pfVar11[1];
      fVar4 = pfVar11[2];
      fStack_58 = fVar2 * *pfVar5 + fVar3 * pfVar5[4] + fVar4 * pfVar5[8] + pfVar5[0xc];
      fStack_54 = fVar2 * pfVar5[1] + fVar3 * pfVar5[5] + fVar4 * pfVar5[9] + pfVar5[0xd];
      fStack_50 = fVar2 * pfVar5[2] + fVar3 * pfVar5[6] + fVar4 * pfVar5[10] + pfVar5[0xe];
      fStack_48 = pfVar11[3];
      uStack_4c = 0;
      (**(code **)(*local_104 + 0x20))((void *)(local_104), &fStack_a8,param_2,&ppuStack_68);
      pfVar11 = pfVar11 + 4;
      fVar14 = (float)((int)fVar14 + -1);
    } while (fVar14 != 0.0);
  }
  piVar12 = TlsGetValue(DAT_016e4174);
  piVar12[8] = iStack_110;
  if (iStack_110 == piVar12[10]) {
    (**(code **)(*piVar12 + 0x10))((void *)(piVar12), iStack_110);
  }
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = &DAT_0143cd94;
    uVar6 = rdtsc();
    local_104 = (int *)uVar6;
    puVar9[1] = local_104;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  return;
}
#undef iStack_110
#undef iStack_10c
#undef local_108
#undef local_104
#undef pvStack_100
#undef local_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef local_e0
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef uStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef fStack_78
#undef uStack_74
#undef ppuStack_68
#undef uStack_64
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef uStack_4c
#undef fStack_48
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef puStack_28
#undef uStack_24
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dc180 @ 0x010dc180 (SporeApp(V2).c:2049000) [frame]
void FUN_010dc180(int *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010dac90(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dc1c0 @ 0x010dc1c0 (SporeApp(V2).c:2049016) [frame]
void FUN_010dc1c0(float *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010db380(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dc200 @ 0x010dc200 (SporeApp(V2).c:2049032) [frame]
void FUN_010dc200(float *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(undefined4, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  puVar3 = param_3;
  puVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010dbd30(param_2,param_1,(int)local_40,&local_a0,(int *)&local_70);
    return;
  }
  FUN_010dbd30(param_2,param_1,(int)local_40,&local_a0,(int *)0x0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010dc300 @ 0x010dc300 (SporeApp(V2).c:2049096) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dc300_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xe0);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 uVar7;
  short sVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  DWORD DVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  float *pfVar18;
  short *unaff_EBX;
  int iVar19;
  float *pfVar20;
  code *pcVar21;
  uint unaff_EDI;
  int iVar22;
  DWORD DVar23;
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_d4 GHIDRA_FVAR(LPVOID, 0xd4)
#define local_d0 GHIDRA_FVAR(LPVOID, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(uint, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(void *, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
  
  pcVar21 = ((code *)TlsGetValue);
  local_54 = this;
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "LtHeightField";
    puVar11[3] = &DAT_014a49e8;
    uVar7 = rdtsc();
    puVar11[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar11 + 4);
  }
  local_cc = (int *)*param_1;
  local_d0 = (LPVOID)*param_2;
  hkTransform_setMulInverseMul(&local_50,(float *)param_2[2],(float *)param_1[2]);
  iVar16 = *(int *)((int)this + 0x10);
  local_a4 = (void *)iVar16;
  piVar12 = TlsGetValue(DAT_016e4174);
  local_c4 = piVar12[8];
  iVar19 = (iVar16 + 1) * 0x10;
  if ((uint)piVar12[0xb] < (uint)(local_c4 + iVar19)) {
    local_c4 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), iVar19);
  }
  else {
    piVar12[8] = local_c4 + iVar19;
  }
  local_c8 = *(int *)((int)local_54 + 0xc);
  local_d4 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < local_d4) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "StgetSpheres";
    uVar7 = rdtsc();
    local_d4 = (LPVOID)uVar7;
    puVar11[1] = local_d4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar13 = (**(code **)(*local_cc + 0x20))((void *)(local_cc), local_c4);
  local_a4 = local_54;
  fStack_a0 = local_50;
  fStack_9c = fStack_4c;
  fStack_94 = fStack_44;
  fStack_90 = fStack_40;
  fStack_8c = fStack_3c;
  fStack_84 = fStack_34;
  fStack_80 = fStack_30;
  fStack_7c = fStack_2c;
  fStack_74 = fStack_24;
  fStack_70 = fStack_20;
  fStack_6c = fStack_1c;
  local_d0 = (LPVOID)0x0;
  if (3 < iVar16) {
    pfVar18 = (float *)(local_c8 + 0x1c);
    iVar22 = (iVar16 - 4U >> 2) + 1;
    local_d0 = (LPVOID)(iVar22 * 4);
    pfVar20 = (float *)(iVar13 + 0x18);
    do {
      fVar2 = pfVar20[-5];
      fVar1 = pfVar20[-6];
      fVar3 = pfVar20[-4];
      fVar4 = pfVar20[-3];
      pfVar18[-5] = fStack_4c * fVar1 + fStack_3c * fVar2 + fStack_2c * fVar3 + fStack_1c;
      pfVar18[-7] = ghidra_p2f((void *)(local_54)) * fVar1 + fStack_44 * fVar2 + fStack_34 * fVar3 + fStack_24;
      pfVar18[-4] = fVar4;
      pfVar18[-6] = local_50 * fVar1 + fStack_30 * fVar3 + fStack_40 * fVar2 + fStack_20;
      fVar2 = pfVar20[-1];
      fVar3 = *pfVar20;
      fVar1 = pfVar20[-2];
      fVar4 = pfVar20[1];
      pfVar18[-3] = ghidra_p2f((void *)(local_54)) * fVar1 + fStack_44 * fVar2 + fStack_34 * fVar3 + fStack_24;
      pfVar18[-2] = local_50 * fVar1 + fStack_30 * fVar3 + fStack_40 * fVar2 + fStack_20;
      *(float *)((local_c8 - iVar13) + (int)pfVar20) =
           fStack_4c * fVar1 + fStack_3c * fVar2 + fStack_2c * fVar3 + fStack_1c;
      *pfVar18 = fVar4;
      fVar1 = pfVar20[2];
      fVar2 = pfVar20[3];
      fVar3 = pfVar20[4];
      fVar4 = pfVar20[5];
      pfVar18[3] = fStack_4c * fVar1 + fStack_3c * fVar2 + fStack_2c * fVar3 + fStack_1c;
      pfVar18[1] = ghidra_p2f((void *)(local_54)) * fVar1 + fStack_44 * fVar2 + fStack_34 * fVar3 + fStack_24;
      pfVar18[4] = fVar4;
      pfVar18[2] = local_50 * fVar1 + fStack_30 * fVar3 + fStack_40 * fVar2 + fStack_20;
      piStack_e0 = (int *)ghidra_f2p(pfVar20[7]);
      fVar2 = pfVar20[8];
      fVar1 = pfVar20[6];
      fStack_bc = fStack_4c * fVar1 + fStack_3c * ghidra_p2f((void *)(piStack_e0)) + fStack_2c * fVar2 + fStack_1c;
      fStack_b8 = pfVar20[9];
      pfVar18[5] = ghidra_p2f((void *)(local_54)) * fVar1 + fStack_44 * ghidra_p2f((void *)(piStack_e0)) + fStack_34 * fVar2 +
                   fStack_24;
      pfVar18[7] = fStack_bc;
      pfVar18[6] = local_50 * fVar1 + fStack_30 * fVar2 + fStack_40 * ghidra_p2f((void *)(piStack_e0)) + fStack_20;
      pfVar18[8] = fStack_b8;
      pfVar18 = pfVar18 + 0x10;
      pfVar20 = pfVar20 + 0x10;
      iVar22 = iVar22 + -1;
      pcVar21 = ((code *)TlsGetValue);
      iVar16 = iStack_a8;
    } while (iVar22 != 0);
  }
  if ((int)local_d0 < iVar16) {
    iVar22 = iVar16 - (int)local_d0;
    pfVar18 = (float *)((int)local_d0 * 0x10 + 8 + iVar13);
    pfVar20 = (float *)((int)local_d0 * 0x10 + 0xc + local_c8);
    do {
      piStack_e0 = (int *)ghidra_f2p(pfVar18[-1]);
      fVar1 = pfVar18[-2];
      fVar2 = *pfVar18;
      fStack_b8 = pfVar18[1];
      iVar22 = iVar22 + -1;
      fStack_bc = fStack_4c * fVar1 + fStack_3c * ghidra_p2f((void *)(piStack_e0)) + fStack_2c * fVar2 + fStack_1c;
      pfVar20[-3] = ghidra_p2f((void *)(local_54)) * fVar1 + fStack_44 * ghidra_p2f((void *)(piStack_e0)) + fStack_34 * fVar2 +
                    fStack_24;
      pfVar20[-2] = local_50 * fVar1 + fStack_30 * fVar2 + fStack_40 * ghidra_p2f((void *)(piStack_e0)) + fStack_20
      ;
      *(float *)((int)pfVar18 + (local_c8 - iVar13)) = fStack_bc;
      *pfVar20 = fStack_b8;
      pfVar18 = pfVar18 + 4;
      pfVar20 = pfVar20 + 4;
      pcVar21 = ((code *)TlsGetValue);
    } while (iVar22 != 0);
  }
  piVar12 = (int *)(*pcVar21)(DAT_016e4174);
  DVar14 = piVar12[8];
  if ((uint)piVar12[0xb] < DVar14 + iVar19) {
    DVar14 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), iVar19);
  }
  else {
    piVar12[8] = DVar14 + iVar19;
  }
  DVar23 = DAT_016e42a8;
  uStack_b0 = (*pcVar21)();
  uVar15 = (*pcVar21)(DAT_016e42a4);
  if (uVar15 < uStack_b4) {
    puVar11 = (undefined4 *)(*pcVar21)(DAT_016e42a4);
    *puVar11 = "Stcollide";
    uVar7 = rdtsc();
    uStack_b4 = (uint)uVar7;
    puVar11[1] = uStack_b4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  local_c8 = *(undefined4 *)(param_3 + 8);
  local_d0 = local_d4;
  local_cc = (int *)iVar16;
  (**(code **)(*piStack_e0 + 0x1c))((void *)(piStack_e0), &local_d0,DVar14);
  iVar19 = (*pcVar21)(DAT_016e42a8);
  uVar15 = (*pcVar21)(DAT_016e42a4);
  if (uVar15 < unaff_EDI) {
    puVar11 = (undefined4 *)(*pcVar21)(DAT_016e42a4);
    *puVar11 = "Stexamine";
    uVar7 = rdtsc();
    puVar11[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  fVar1 = *(float *)(param_3 + 8);
  if (-1 < iVar16 + -1) {
    iVar19 = DVar23 - DVar14;
    pfVar20 = (float *)(DVar14 + 0xc);
    pfVar18 = (float *)(DVar14 + 8);
    DVar14 = DVar23;
    do {
      if (*pfVar20 <= fVar1) {
        fVar3 = -pfVar18[1];
        pfVar5 = (float *)*param_4;
        fVar2 = fVar3 * pfVar20[-3] + pfVar18[-2];
        fVar4 = fVar3 * pfVar20[-2] + pfVar18[-1];
        pfVar6 = (float *)param_2[2];
        fVar3 = fVar3 * *(float *)(iVar19 + (int)pfVar18) + *pfVar18;
        *pfVar5 = fVar2 * *pfVar6 + fVar4 * pfVar6[4] + fVar3 * pfVar6[8] + pfVar6[0xc];
        pfVar5[1] = fVar4 * pfVar6[5] + fVar3 * pfVar6[9] + fVar2 * pfVar6[1] + pfVar6[0xd];
        pfVar5[2] = fVar4 * pfVar6[6] + fVar3 * pfVar6[10] + fVar2 * pfVar6[2] + pfVar6[0xe];
        pfVar5[3] = 0.0;
        pfVar6 = (float *)param_2[2];
        fVar2 = pfVar20[-3];
        fVar3 = pfVar20[-2];
        fVar4 = *(float *)(iVar19 + (int)pfVar18);
        pfVar5[4] = fVar2 * *pfVar6 + fVar3 * pfVar6[4] + fVar4 * pfVar6[8];
        pfVar5[5] = fVar2 * pfVar6[1] + fVar3 * pfVar6[5] + fVar4 * pfVar6[9];
        pfVar5[6] = fVar2 * pfVar6[2] + fVar3 * pfVar6[6] + fVar4 * pfVar6[10];
        pfVar5[7] = 0.0;
        pfVar5[7] = *pfVar20;
        if (*unaff_EBX == -1) {
          sVar8 = (**(code **)(**(int **)((int)fStack_74 + 8) + 8))((void *)(*(int *)((int)fStack_74 + 8)), param_1,param_2,param_3,pfVar5);
          *unaff_EBX = sVar8;
          if (sVar8 != -1) {
            *param_4 = *param_4 + 0x30;
          }
        }
        else {
          *param_4 = *param_4 + 0x30;
        }
        *(short *)(pfVar5 + 8) = *unaff_EBX;
        pcVar21 = ((code *)TlsGetValue);
      }
      else if (*unaff_EBX != -1) {
        (**(code **)(**(int **)((int)fStack_74 + 8) + 0x10))((void *)(*(int *)((int)fStack_74 + 8)), *unaff_EBX);
        *unaff_EBX = -1;
      }
      unaff_EBX = unaff_EBX + 1;
      pfVar18 = pfVar18 + 4;
      pfVar20 = pfVar20 + 4;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  piVar12 = (int *)(*pcVar21)(DAT_016e4174);
  piVar12[8] = DVar14;
  if (DVar14 == piVar12[10]) {
    (**(code **)(*piVar12 + 0x10))((void *)(piVar12), DVar14);
  }
  piVar12 = (int *)(*pcVar21)(DAT_016e4174);
  piVar12[8] = iVar19;
  if (iVar19 == piVar12[10]) {
    (**(code **)(*piVar12 + 0x10))((void *)(piVar12), iVar19);
  }
  uVar15 = (*pcVar21)(DAT_016e42a8);
  uVar17 = (*pcVar21)(DAT_016e42a4);
  if (uVar17 < uVar15) {
    puVar11 = (undefined4 *)(*pcVar21)(DAT_016e42a4);
    *puVar11 = &DAT_0143cd94;
    uVar7 = rdtsc();
    puVar11[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  return;
}
#undef piStack_e0
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef fStack_bc
#undef fStack_b8
#undef uStack_b4
#undef uStack_b0
#undef iStack_a8
#undef local_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef local_54
#undef local_50
#undef fStack_4c
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dcb80 @ 0x010dcb80 (SporeApp(V2).c:2049388) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010dcb80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_014a4a1c;
  if (-1 < *(int *)((int)this + 0x14)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0xc),
                 (*(uint *)((int)this + 0x14) & 0x3fffffff) << 1,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010dcbe0 @ 0x010dcbe0 (SporeApp(V2).c:2049408) [ci_lift, frame, regvars, vcall_this]
undefined4 * FUN_010dcbe0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_EBP;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piVar1 = (int *)((int)this + 0xc);
  *(undefined2 *)((int)this + 6) = 1;
  *(int *)((int)this + 8) = param_4;
  *(undefined ***)this = &PTR_FUN_014a4a1c;
  *piVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x80000000;
  if (param_4 != 0) {
    (**(code **)(*(int *)*param_1 + 0x1c))((void *)(*param_1), local_8);
    iVar3 = *(int *)((int)this + 0x10);
    if (iVar3 < (int)unaff_EBP) {
      uVar4 = *(uint *)((int)this + 0x14) & 0x3fffffff;
      if ((int)uVar4 < (int)unaff_EBP) {
        uVar4 = uVar4 * 2;
        uVar2 = unaff_EBP;
        if ((int)unaff_EBP < (int)uVar4) {
          uVar2 = uVar4;
        }
        FUN_0107f4a0(piVar1,uVar2,2);
      }
      for (; iVar3 < (int)unaff_EBP; iVar3 = iVar3 + 1) {
        *(undefined2 *)(*piVar1 + iVar3 * 2) = 0xffff;
      }
    }
    *(uint *)((int)this + 0x10) = unaff_EBP;
  }
  return this;
}
#undef local_8

// FUN_010dcd00 @ 0x010dcd00 (SporeApp(V2).c:2049450)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010dcd00(undefined4 *param_1)
{
  LPVOID this;
  
  *param_1 = &PTR_FUN_014a4a1c;
  if (-1 < (int)param_1[5]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[3],(param_1[5] & 0x3fffffff) << 1,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010dcdc0 @ 0x010dcdc0 (SporeApp(V2).c:2049466) [frame]
void FUN_010dcdc0(int *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010dac90(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dce00 @ 0x010dce00 (SporeApp(V2).c:2049482) [frame]
void FUN_010dce00(float *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010db380(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dcf50 @ 0x010dcf50 (SporeApp(V2).c:2049562) [global_type_by_use, vcall_this]
undefined4 * FUN_010dcf50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010dcd00(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}

// FUN_010dcfc0 @ 0x010dcfc0 (SporeApp(V2).c:2049574) [code_label, frame]
void FUN_010dcfc0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010dcc80();
  extern uint LAB_010dcf80();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010dcf80;
  local_14 = FUN_010dc180;
  local_10 = FUN_010dc1c0;
  local_c = FUN_010dc200;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x12,0x15);
  local_18 = &LAB_010dcc80;
  local_14 = FUN_010dac90;
  local_10 = FUN_010db380;
  local_c = FUN_010dbd30;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x15,0x12);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010dd180 @ 0x010dd180 (SporeApp(V2).c:2049603) [vcall_this]
void FUN_010dd180(undefined4 *param_1)
{
  if (*(char *)(param_1 + 0x21) != '\0') {
    hkGskManifold_cleanup((undefined1 *)(param_1 + 0xc),(int *)param_1[2]);
    (**(code **)*param_1)((void *)(param_1), 1);
    return;
  }
  invalidateTim_hkBvTreeStreamAgent_UAEXAAUhkCollisionInput_Z(param_1 + 0xc,param_1[0x20],param_1[2]);
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010dd1d0 @ 0x010dd1d0 (SporeApp(V2).c:2049618)
void FUN_010dd1d0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 0x1030) = param_1[0xc0d];
  *(undefined4 *)((int)this + 0x1010) = param_1[4];
  *(undefined4 *)((int)this + 0x1014) = param_1[5];
  *(undefined4 *)((int)this + 0x1018) = param_1[6];
  *(undefined4 *)((int)this + 0x101c) = param_1[7];
  *(undefined4 *)((int)this + 0x1020) = param_1[8];
  *(undefined4 *)((int)this + 0x1024) = param_1[9];
  *(undefined4 *)((int)this + 0x1028) = param_1[10];
  *(undefined4 *)((int)this + 0x102c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x1034) = param_1[0xc0c];
  if ((undefined4 *)param_1[0xc10] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_1[0xc10];
    for (iVar1 = 0x402; this = (void *)((int)this + 4), iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined4 *)this = *puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}

// FUN_010dd260 @ 0x010dd260 (SporeApp(V2).c:2049647)
void FUN_010dd260(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = *(undefined4 *)this;
  param_1[0xc0d] = *(undefined4 *)((int)this + 0x1030);
  param_1[4] = *(undefined4 *)((int)this + 0x1010);
  param_1[5] = *(undefined4 *)((int)this + 0x1014);
  param_1[6] = *(undefined4 *)((int)this + 0x1018);
  param_1[7] = *(undefined4 *)((int)this + 0x101c);
  param_1[8] = *(undefined4 *)((int)this + 0x1020);
  param_1[9] = *(undefined4 *)((int)this + 0x1024);
  param_1[10] = *(undefined4 *)((int)this + 0x1028);
  param_1[0xb] = *(undefined4 *)((int)this + 0x102c);
  param_1[0xc0c] = *(undefined4 *)((int)this + 0x1034);
  if ((undefined4 *)param_1[0xc10] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_1[0xc10];
    for (iVar1 = 0x402; this = (void *)((int)this + 4), iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)this;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}

// hkConvexListConvexShape_getCollisionSpheresInfo @ 0x010dd380 (SporeApp(V2).c:2049676) [frame, vcall_this]
void hkConvexListConvexShape_getCollisionSpheresInfo(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x14)) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x10) + iVar1 * 8) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0x10) + iVar1 * 8)), local_8);
      *param_1 = *param_1 + local_8[0];
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x14));
  }
  return;
}
#undef local_8

// FUN_010dd3d0 @ 0x010dd3d0 (SporeApp(V2).c:2049697) [frame]
void FUN_010dd3d0(undefined4 *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010e0d50(param_2,param_1,param_3,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dd410 @ 0x010dd410 (SporeApp(V2).c:2049713) [frame]
void FUN_010dd410(undefined4 *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010e0850(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dd450 @ 0x010dd450
/* GHIDRA-STUB: body failed to compile as C: called object 'FUN_010e0ad0' is not a function or function pointer @@ FUN_010e0ad0(param_2,param_1,local_40,&local_a0,&local_70); */
void FUN_010dd450_ghidra(undefined4 *param_1, undefined4 *param_2, int *param_3, undefined4 param_4, int param_5)
{
  ghidra_unimplemented("FUN_010dd450_ghidra");
}
#if 0
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined **local_a0;
  undefined4 local_9c;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined **local_70;
  undefined4 local_6c;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[4];
  piVar3 = param_3;
  piVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010e0ad0(param_2,param_1,local_40,&local_a0,&local_70);
    return;
  }
  FUN_010e0ad0(param_2,param_1,local_40,&local_a0,0);
  return;
#endif

// FUN_010dd580 @ 0x010dd580 (SporeApp(V2).c:2049793) [frame, vcall_this]
void FUN_010dd580(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  int iVar2;
  int iVar3;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar3 = 0;
  local_2c = -3.40282e+38;
  local_24 = 0;
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0x14)) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x10) + iVar3 * 8) + 0x24))((void *)(*(int *)(*(int *)((int)this + 0x10) + iVar3 * 8)), param_1,&local_20);
      fVar1 = fStack_18 * param_1[2] + fStack_1c * param_1[1] + local_20 * *param_1;
      if (local_2c < fVar1) {
        *param_2 = local_20;
        param_2[1] = fStack_1c;
        param_2[2] = fStack_18;
        param_2[3] = fStack_14;
        local_2c = fVar1;
        local_24 = iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = local_24;
    } while (iVar3 < *(int *)((int)this + 0x14));
  }
  param_2[3] = (float)(((uint)param_2[3] & 0xc0ffffff) + iVar2 * 0x100 | 0x3f000000);
  return;
}
#undef local_2c
#undef local_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_010dd640 @ 0x010dd640 (SporeApp(V2).c:2049832) [frame]
undefined4 * FUN_010dd640(void *this, undefined4 *param_1, int *param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
#define local_90 GHIDRA_FVAR(undefined ***, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_7a GHIDRA_FVAR(undefined2, 0x7a)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined **, 0x68)
#define local_62 GHIDRA_FVAR(undefined2, 0x62)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  local_88 = param_2[2];
  local_84 = param_2;
  local_7a = 1;
  local_78 = 0;
  local_80 = &PTR_LAB_014a4abc;
  local_70 = *(int **)(*param_2 + 0x10);
  local_74 = *(undefined4 *)(*local_70 + 0xc);
  local_8c = param_2[1];
  local_6c = *(undefined4 *)(*param_2 + 0x14);
  local_90 = &local_80;
  FUN_010ec660(this,param_1,&local_90,param_4);
  *(undefined ***)this = &PTR_LAB_014a4af0;
  *(undefined4 *)((int)this + 0x80) = *param_3;
  *(undefined1 *)((int)this + 0x84) = 1;
  local_58 = *(int **)(*param_2 + 0x10);
  local_5c = *(undefined4 *)(*local_58 + 0xc);
  local_54 = *(undefined4 *)(*param_2 + 0x14);
  piVar1 = (int *)*param_1;
  local_62 = 1;
  local_60 = 0;
  local_68 = &PTR_LAB_014a4abc;
  hkTransform_setMulInverseMul(local_50,(float *)param_1[2],(float *)param_2[2]);
  FUN_01113e90((void *)((int)this + 0xc),piVar1,(int *)&local_68,local_50);
  *(undefined4 *)((int)this + 0x2c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x18) = 0xbf800000;
  return this;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7a
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_62
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50

// FUN_010dd7b0 @ 0x010dd7b0 (SporeApp(V2).c:2049885) [ci_lift, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dd7b0_ghidra(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0xc0);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
#define local_bc GHIDRA_FVAR(undefined **, 0xbc)
#define local_b8 GHIDRA_FVAR(char, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined ***, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined **, 0xa4)
#define local_9e GHIDRA_FVAR(undefined2, 0x9e)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined **, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_70 GHIDRA_FARR(undefined4, [7], 0x70)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(undefined1, [32], 0x40)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LtCvxList";
    puVar4[3] = "checkHull";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  local_ac = param_2[2];
  local_a8 = param_2;
  local_9e = 1;
  local_9c = 0;
  local_a4 = &PTR_LAB_014a4abc;
  local_94 = *(int **)(*param_2 + 0x10);
  local_98 = *(undefined4 *)(*local_94 + 0xc);
  local_b0 = param_2[1];
  local_90 = *(undefined4 *)(*param_2 + 0x14);
  local_b4 = &local_a4;
  local_bc = &PTR_LAB_014a4aac;
  local_b8 = '\0';
  FUN_010edaa0(param_1,&local_b4,param_3,(int *)&local_bc);
  if (local_b8 == '\0') {
    local_80 = &PTR_FUN_013ef52c;
    local_50 = 0;
    local_54 = 3.40282e+38;
    local_7c = 0x7f7fffee;
    hkGskBaseAgent_getPenetrations(param_1,&local_b4,(int)param_3,(int *)&local_80);
    if (local_50 != 0) {
      if (*(float *)(*param_2 + 0x1c) < local_54) {
        local_20 = param_1;
        local_1c = param_2;
        FUN_01101fd0(local_40,local_70);
        (**(code **)(*param_4 + 4))((void *)(param_4), local_40);
      }
      else {
        pvVar2 = TlsGetValue(DAT_016e42a8);
        pvVar3 = TlsGetValue(DAT_016e42a4);
        if (pvVar3 < pvVar2) {
          puVar4 = TlsGetValue(DAT_016e42a4);
          *puVar4 = "Stchildren";
          uVar1 = rdtsc();
          puVar4[1] = (int)uVar1;
          TlsSetValue(DAT_016e42a4,puVar4 + 3);
        }
        FUN_010dd410(param_1,param_2,param_3,param_4);
      }
    }
  }
  else {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 < pvVar2) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = "Stchildren";
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    local_88 = 0x7f7fffee;
    local_8c = &PTR_LAB_014a4394;
    local_84 = param_4;
    FUN_010e0850(param_2,param_1,param_3,&local_8c);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9e
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_54
#undef local_50
#undef local_40
#undef local_20
#undef local_1c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dda70 @ 0x010dda70 (SporeApp(V2).c:2049995) [frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dda70(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x40);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
#define local_3c GHIDRA_FVAR(undefined **, 0x3c)
#define local_38 GHIDRA_FVAR(char, 0x38)
#define local_34 GHIDRA_FVAR(undefined **, 0x34)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined ***, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LtCvxList";
    puVar4[3] = "checkHull";
    uVar1 = rdtsc();
    local_3c = (undefined **)uVar1;
    puVar4[1] = local_3c;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  local_20 = param_2[2];
  local_1c = param_2;
  local_12 = 1;
  local_10 = 0;
  local_18 = &PTR_LAB_014a4abc;
  local_8 = *(int **)(*param_2 + 0x10);
  local_c = *(undefined4 *)(*local_8 + 0xc);
  local_24 = param_2[1];
  local_4 = *(undefined4 *)(*param_2 + 0x14);
  local_28 = &local_18;
  local_3c = &PTR_LAB_014a4aac;
  local_38 = '\0';
  FUN_010edaa0(param_1,&local_28,param_3,(int *)&local_3c);
  if (local_38 != '\0') {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 < pvVar2) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = "Stchildren";
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    local_30 = 0;
    local_34 = &PTR_LAB_014a43a4;
    local_2c = param_4;
    FUN_010e0d50(param_2,param_1,param_3,(int)&local_34);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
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
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010ddc30 @ 0x010ddc30 (SporeApp(V2).c:2050071) [frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010ddc30(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0x68);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
#define local_68 GHIDRA_FVAR(undefined ***, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined **, 0x58)
#define local_52 GHIDRA_FVAR(undefined2, 0x52)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(char, 0x38)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LtCvsListAgent";
    puVar4[3] = "checkHull";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  local_60 = param_2[2];
  local_5c = param_2;
  local_52 = 1;
  local_50 = 0;
  local_58 = &PTR_LAB_014a4abc;
  local_48 = *(int **)(*param_2 + 0x10);
  local_4c = *(undefined4 *)(*local_48 + 0xc);
  local_64 = param_2[1];
  local_44 = *(undefined4 *)(*param_2 + 0x14);
  local_68 = &local_58;
  local_40 = &PTR_LAB_014a4ab4;
  local_38 = '\0';
  local_14 = 0x7f7fffee;
  local_3c = 0x7f7fffee;
  FUN_010ebc80(param_1,&local_68,param_3,(int *)&local_40,(int *)&local_40);
  if (local_38 != '\0') {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 < pvVar2) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = "Stchild";
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    FUN_010dd450(param_1,param_2,param_3,param_4,param_5);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_52
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dde10 @ 0x010dde10 (SporeApp(V2).c:2050145) [frame]
void FUN_010dde10(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010dda70(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dde50 @ 0x010dde50 (SporeApp(V2).c:2050161) [frame]
void FUN_010dde50(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010dda70(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dde90 @ 0x010dde90 (SporeApp(V2).c:2050177) [frame]
void FUN_010dde90(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010dd7b0(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010dded0 @ 0x010dded0 (SporeApp(V2).c:2050193) [frame]
void FUN_010dded0(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010dd7b0(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010ddf10 @ 0x010ddf10 (SporeApp(V2).c:2050209) [frame]
void FUN_010ddf10(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  piVar3 = param_3;
  piVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010ddc30(param_2,param_1,local_40,&local_a0,(int)&local_70);
    return;
  }
  FUN_010ddc30(param_2,param_1,local_40,&local_a0,0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010de080 @ 0x010de080 (SporeApp(V2).c:2050273) [code_label, frame]
void FUN_010de080(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010dd750();
  extern uint LAB_010de010();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010de010;
  local_14 = FUN_010dde50;
  local_10 = FUN_010dded0;
  local_c = FUN_010ddf10;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0xd,1);
  local_18 = &LAB_010dd750;
  local_14 = FUN_010dda70;
  local_10 = FUN_010dd7b0;
  local_c = FUN_010ddc30;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,1,0xd);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkConvexListAgent_processCollision @ 0x010de110 (SporeApp(V2).c:2050304) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void hkConvexListAgent_processCollision_ghidra(void *this, float *param_1, int *param_2, int param_3, uint *param_4)
{
  GHIDRA_FRAME(0x1170);
  extern uint LAB_010de3d8();
  short sVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
#define local_1170 GHIDRA_FVAR(float, 0x1170)
#define local_116c GHIDRA_FVAR(float, 0x116c)
#define local_1168 GHIDRA_FVAR(float, 0x1168)
#define local_1154 GHIDRA_FVAR(undefined ***, 0x1154)
#define local_1150 GHIDRA_FVAR(int, 0x1150)
#define local_114c GHIDRA_FVAR(int, 0x114c)
#define local_1148 GHIDRA_FVAR(int *, 0x1148)
#define local_1144 GHIDRA_FVAR(undefined **, 0x1144)
#define local_113e GHIDRA_FVAR(undefined2, 0x113e)
#define local_113c GHIDRA_FVAR(undefined4, 0x113c)
#define local_1138 GHIDRA_FVAR(undefined4, 0x1138)
#define local_1134 GHIDRA_FVAR(int *, 0x1134)
#define local_1130 GHIDRA_FVAR(undefined4, 0x1130)
#define local_112c GHIDRA_FVAR(undefined **, 0x112c)
#define local_1126 GHIDRA_FVAR(undefined2, 0x1126)
#define local_1124 GHIDRA_FVAR(undefined4, 0x1124)
#define local_1120 GHIDRA_FVAR(undefined4, 0x1120)
#define local_111c GHIDRA_FVAR(int, 0x111c)
#define local_1118 GHIDRA_FVAR(int, 0x1118)
#define local_1114 GHIDRA_FVAR(undefined1 *, 0x1114)
#define local_1110 GHIDRA_FVAR(float, 0x1110)
#define local_110c GHIDRA_FVAR(float, 0x110c)
#define local_1108 GHIDRA_FVAR(undefined ***, 0x1108)
#define local_1104 GHIDRA_FVAR(undefined4, 0x1104)
#define local_1100 GHIDRA_FVAR(float *, 0x1100)
#define local_10fc GHIDRA_FVAR(int *, 0x10fc)
#define local_10f8 GHIDRA_FVAR(int, 0x10f8)
#define local_10f4 GHIDRA_FVAR(undefined4, 0x10f4)
#define local_10f0 GHIDRA_FARR(undefined1, [80], 0x10f0)
#define local_10a0 GHIDRA_FVAR(float, 0x10a0)
#define local_109c GHIDRA_FVAR(float, 0x109c)
#define local_1098 GHIDRA_FVAR(float, 0x1098)
#define local_1094 GHIDRA_FVAR(float, 0x1094)
#define local_1090 GHIDRA_FARR(undefined1, [64], 0x1090)
#define local_1050 GHIDRA_FARR(undefined1, [4144], 0x1050)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x10de120;
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "LtCvxLst";
    puVar11[3] = &DAT_014a4ba8;
    uVar3 = rdtsc();
    puVar11[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar11 + 4);
  }
  piVar16 = (int *)*param_2;
  fVar2 = param_1[2];
  iVar12 = param_2[2];
  local_1170 = *(float *)(iVar12 + 0x50) - *(float *)(iVar12 + 0x40);
  local_116c = *(float *)(iVar12 + 0x54) - *(float *)(iVar12 + 0x44);
  local_1168 = *(float *)(iVar12 + 0x58) - *(float *)(iVar12 + 0x48);
  fVar5 = *(float *)(param_3 + 0x18) * *(float *)((int)fVar2 + 0x5c);
  fVar4 = *(float *)(param_3 + 0x18) * *(float *)(iVar12 + 0x5c);
  fVar6 = local_1170 * fVar4 +
          (*(float *)((int)fVar2 + 0x40) - *(float *)((int)fVar2 + 0x50)) * fVar5;
  fVar7 = local_116c * fVar4 +
          (*(float *)((int)fVar2 + 0x44) - *(float *)((int)fVar2 + 0x54)) * fVar5;
  fVar8 = local_1168 * fVar4 +
          (*(float *)((int)fVar2 + 0x48) - *(float *)((int)fVar2 + 0x58)) * fVar5;
  fVar2 = *(float *)(iVar12 + 0xa0) * *(float *)(iVar12 + 0x9c) * fVar4 +
          *(float *)((int)fVar2 + 0xa0) * *(float *)((int)fVar2 + 0x9c) * fVar5;
  FUN_010dd1d0(local_1050,param_4);
  if (*(char *)((int)this + 0x84) != '\0') goto LAB_010de3d8;
  do {
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = "StStream";
      uVar3 = rdtsc();
      puVar11[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    sVar1 = *(short *)((int)this + 0x86);
    *(short *)((int)this + 0x86) = sVar1 + -1;
    if (-1 < sVar1) {
LAB_010de5fa: ;
      local_10f8 = param_3;
      local_10fc = param_2;
      *(float *)((int)this + 0x40) =
           *(float *)((int)this + 0x40) - SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6);
      local_10f4 = *(undefined4 *)((int)this + 8);
      local_1100 = param_1;
      local_10a0 = fVar6;
      local_109c = fVar7;
      local_1098 = fVar8;
      local_1094 = fVar2;
      hkTransform_setMulInverseMul(local_10f0,(float *)ghidra_f2p(param_1[2]),(float *)param_2[2]);
      iVar12 = piVar16[5];
      piVar13 = TlsGetValue(DAT_016e4174);
      puVar14 = (uint *)piVar13[8];
      uVar17 = iVar12 * 4 + 0x14U & 0xfffffff0;
      uVar15 = (int)puVar14 + uVar17;
      if ((uint)piVar13[0xb] < uVar15) {
        puVar14 = (uint *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13), uVar17);
      }
      else {
        piVar13[8] = uVar15;
      }
      uVar15 = 0;
      if (0 < iVar12) {
        do {
          puVar14[uVar15] = uVar15;
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < iVar12);
      }
      puVar14[iVar12] = 0xffffffff;
      FUN_011048d0((int *)((int)this + 0x30),(int *)&local_1100,piVar16,puVar14,iVar12,param_4);
      piVar16 = TlsGetValue(DAT_016e4174);
      piVar16[8] = (int)puVar14;
      if (puVar14 == (uint *)piVar16[10]) {
        (**(code **)(*piVar16 + 0x10))((void *)(piVar16), puVar14);
      }
LAB_010de70b: ;
      pvVar9 = TlsGetValue(DAT_016e42a8);
      pvVar10 = TlsGetValue(DAT_016e42a4);
      if (pvVar10 < pvVar9) {
        puVar11 = TlsGetValue(DAT_016e42a4);
        *puVar11 = &DAT_0143cd94;
        uVar3 = rdtsc();
        puVar11[1] = (int)uVar3;
        TlsSetValue(DAT_016e42a4,puVar11 + 3);
      }
      return;
    }
    *(undefined2 *)((int)this + 0x86) = 0x19;
    local_111c = piVar16[4];
    local_1118 = piVar16[5];
    local_1126 = 1;
    local_1124 = 0;
    local_1120 = 0;
    local_112c = &PTR_LAB_014a4abc;
    hkTransform_setMulInverseMul(local_1090,(float *)ghidra_f2p(param_1[2]),(float *)param_2[2]);
    local_110c = *param_1;
    local_1110 = param_1[2];
    local_1108 = &local_112c;
    local_1114 = local_1090;
    local_1104 = *(undefined4 *)(param_3 + 8);
    iVar12 = FUN_0110fa20(&local_1114,(ushort *)((int)this + 0xc),(float *)((int)this + 0x20),
                          &local_1170);
    if (iVar12 == 0) {
      *(float *)((int)this + 0x40) = -*(float *)((int)this + 0x2c);
      goto LAB_010de5fa;
    }
    invalidateTim_hkBvTreeStreamAgent_UAEXAAUhkCollisionInput_Z((int *)((int)this + 0x30),*(int *)((int)this + 0x80),*(undefined4 *)((int)this + 8)
                );
    *(undefined4 *)((int)this + 0x30) = 0;
    *(undefined1 *)((int)this + 0x84) = 1;
    FUN_010dd260(local_1050,param_4);
    local_112c = &PTR_FUN_013ef094;
LAB_010de3d8: ;
    if ((*(float *)(param_3 + 8) < *(float *)((int)this + 0x2c)) &&
       (*(float *)((int)this + 0x2c) =
             *(float *)((int)this + 0x2c) -
             (fVar6 * *(float *)((int)this + 0x20) +
              fVar7 * *(float *)((int)this + 0x24) + fVar8 * *(float *)((int)this + 0x28) + fVar2),
       *(float *)(param_3 + 8) < *(float *)((int)this + 0x2c))) {
      if (*(char *)((int)this + 0x32) != '\0') {
        hkGskManifold_cleanup((undefined1 *)((int)this + 0x30),*(int **)((int)this + 8));
      }
      goto LAB_010de70b;
    }
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = "StGsk";
      uVar3 = rdtsc();
      puVar11[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    local_114c = param_2[2];
    local_1148 = param_2;
    local_113e = 1;
    local_113c = 0;
    local_1144 = &PTR_LAB_014a4abc;
    local_1134 = *(int **)(*param_2 + 0x10);
    local_1138 = *(undefined4 *)(*local_1134 + 0xc);
    local_1150 = param_2[1];
    local_1130 = *(undefined4 *)(*param_2 + 0x14);
    local_1154 = &local_1144;
    hkPredGskfAgent_processCollision(this,param_1,(float *)&local_1154,param_3,param_4);
    if ((float)param_4[0xc0d] == local_20) {
      if (*(char *)((int)this + 0x32) == '\0') goto LAB_010de70b;
      uVar17 = (uint)*(byte *)((int)this + 0x34);
      uVar15 = uVar17;
      do {
        if ((int)(*(byte *)((int)this + 0x35) + uVar17) <= (int)(uVar15 + 1)) goto LAB_010de70b;
        iVar12 = uVar15 + 0x39;
        uVar15 = uVar15 + 1;
      } while ((*(ushort *)
                 ((int)this +
                 (uint)*(byte *)((int)this + 0x32) * 8 +
                 (*(byte *)(uVar17 + 0x38 + (int)this) >> 3) + 0x34) & 0xff00) ==
               (*(ushort *)
                 ((int)this +
                 (uint)*(byte *)((int)this + 0x32) * 8 + (*(byte *)(iVar12 + (int)this) >> 3) + 0x34
                 ) & 0xff00));
    }
    hkGskManifold_cleanup((undefined1 *)((int)this + 0x30),*(int **)((int)this + 8));
    piVar13 = (int *)((int)this + 0x30);
    *(undefined1 *)((int)this + 0x84) = 0;
    if (piVar13 != (int *)0x0) {
      *piVar13 = (int)this + 0x3c;
      *(undefined4 *)((int)this + 0x34) = 0;
      *(undefined4 *)((int)this + 0x38) = 0x80000001;
    }
    FUN_01103bc0(piVar13);
    *(undefined2 *)((int)this + 0x86) = 0x19;
    *(undefined4 *)((int)this + 0x40) = 0;
    FUN_010dd260(local_1050,param_4);
    local_1144 = &PTR_FUN_013ef094;
  } while( true );
}
#undef local_1170
#undef local_116c
#undef local_1168
#undef local_1154
#undef local_1150
#undef local_114c
#undef local_1148
#undef local_1144
#undef local_113e
#undef local_113c
#undef local_1138
#undef local_1134
#undef local_1130
#undef local_112c
#undef local_1126
#undef local_1124
#undef local_1120
#undef local_111c
#undef local_1118
#undef local_1114
#undef local_1110
#undef local_110c
#undef local_1108
#undef local_1104
#undef local_1100
#undef local_10fc
#undef local_10f8
#undef local_10f4
#undef local_10f0
#undef local_10a0
#undef local_109c
#undef local_1098
#undef local_1094
#undef local_1090
#undef local_1050
#undef local_20
#undef uStack_14
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// hkListAgent_cleanup @ 0x010de7e0 (SporeApp(V2).c:2050545) [vcall_this]
void hkListAgent_cleanup(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < (int)param_1[4]) {
    do {
      (**(code **)(**(int **)(param_1[3] + iVar1 * 4) + 0x18))((void *)(*(int *)(param_1[3] + iVar1 * 4)));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[4]);
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// hkListAgent_invalidateTim @ 0x010de810 (SporeApp(V2).c:2050563) [vcall_this]
void hkListAgent_invalidateTim(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0xc) + iVar1 * 4) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0xc) + iVar1 * 4)), param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x10));
  }
  return;
}

// hkListAgent_warpTime @ 0x010de840 (SporeApp(V2).c:2050580) [vcall_this]
void hkListAgent_warpTime(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0xc) + iVar1 * 4) + 0x24))
                ((void *)(*(int *)(*(int *)((int)this + 0xc) + iVar1 * 4)), param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x10));
  }
  return;
}

// FUN_010de890 @ 0x010de890 (SporeApp(V2).c:2050598) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_010de890_ghidra(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  int iVar11;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = param_3;
  iVar1 = *param_1;
  local_8 = param_1[2];
  local_4 = param_1;
  local_1c = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      local_10 = *(int **)(*(int *)(iVar1 + 0x10) + local_1c * 8);
      local_c = local_1c;
      pcVar5 = (char *)(*(code *)**(undefined4 **)piVar4[1])
                                 (&param_3,piVar4,param_2,param_1,iVar1,local_1c);
      if (*pcVar5 == '\0') {
        ppuVar10 = *(undefined ***)(*(int *)((int)this + 0xc) + local_1c * 4);
        ppuVar6 = FUN_010cd8d0();
        if (ppuVar10 != ppuVar6) {
          (**(code **)(*ppuVar10 + 0x18))((void *)(ppuVar10));
          iVar11 = *(int *)((int)this + 0xc);
          ppuVar10 = FUN_010cd8d0();
          *(undefined ***)(iVar11 + local_1c * 4) = ppuVar10;
        }
      }
      else {
        ppuVar10 = *(undefined ***)(*(int *)((int)this + 0xc) + local_1c * 4);
        ppuVar6 = FUN_010cd8d0();
        if (ppuVar10 == ppuVar6) {
          uVar9 = *(undefined4 *)((int)this + 8);
          iVar2 = *piVar4;
          iVar7 = (**(code **)(*local_10 + 8))((void *)(local_10));
          iVar8 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
          iVar11 = iVar2 + 0x590;
          if ((char)piVar4[3] == '\0') {
            iVar11 = iVar2 + 400;
          }
          iVar3 = *(int *)((int)this + 0xc);
          uVar9 = (**(code **)(iVar2 + 0x990 + (uint)*(byte *)(iVar7 * 0x20 + iVar11 + iVar8) * 0x14
                              ))(&local_10,param_2,piVar4,uVar9);
          *(undefined4 *)(iVar3 + local_1c * 4) = uVar9;
        }
        else {
          (**(code **)(*ppuVar10 + 0x1c))((void *)(ppuVar10), &local_10,param_2,piVar4);
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < *(int *)((int)this + 0x10));
  }
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010de9e0 @ 0x010de9e0 (SporeApp(V2).c:2050668) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010de9e0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "Ttlist";
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  iVar1 = *(int *)((int)this + 0x10);
  puVar6 = *(undefined4 **)((int)this + 0xc);
  local_8 = param_1[2];
  iVar2 = *param_1;
  iVar7 = 0;
  local_4 = param_1;
  if (0 < iVar1) {
    do {
      local_10 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar7 * 8);
      local_c = iVar7;
      (**(code **)(*(int *)*puVar6 + 0x14))((void *)(*puVar6), &local_10,param_2,param_3,param_4);
      puVar6 = puVar6 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010deae0 @ 0x010deae0 (SporeApp(V2).c:2050722) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010deae0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtListAgent";
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  iVar1 = *(int *)((int)this + 0x10);
  puVar6 = *(undefined4 **)((int)this + 0xc);
  local_8 = param_1[2];
  iVar2 = *param_1;
  iVar7 = 0;
  local_4 = param_1;
  if (0 < iVar1) {
    do {
      local_10 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar7 * 8);
      local_c = iVar7;
      (**(code **)(*(int *)*puVar6 + 0xc))((void *)(*puVar6), &local_10,param_2,param_3,param_4);
      puVar6 = puVar6 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dece0 @ 0x010dece0 (SporeApp(V2).c:2050831) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dece0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pcVar9 = ((code *)TlsGetValue);
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "TtListAgent";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  local_8 = param_1[2];
  iVar1 = *param_1;
  local_4 = param_1;
  iVar8 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      local_10 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar8 * 8);
      local_c = iVar8;
      (**(code **)(**(int **)(*(int *)((int)this + 0xc) + iVar8 * 4) + 8))
                ((void *)(*(int *)(*(int *)((int)this + 0xc) + iVar8 * 4)), &local_10,param_2,param_3,param_4);
      pcVar9 = ((code *)TlsGetValue);
      if (*(char *)(param_4 + 4) != '\0') break;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0x10));
  }
  uVar6 = (*pcVar9)(DAT_016e42a8);
  uVar7 = (*pcVar9)(DAT_016e42a4);
  if (uVar7 < uVar6) {
    puVar5 = (undefined4 *)(*pcVar9)(DAT_016e42a4);
    *puVar5 = &DAT_0149cc24;
    uVar2 = rdtsc();
    local_8 = (int)uVar2;
    puVar5[1] = local_8;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dedf0 @ 0x010dedf0 (SporeApp(V2).c:2050889) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 * FUN_010dedf0_ghidra(void *this, int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined **ppuVar12;
  int iVar13;
  int iVar14;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  *(undefined4 *)((int)this + 8) = param_4;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a4bd0;
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = (int)this + 0x18;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x80000004;
  local_8 = param_1[2];
  piVar2 = (int *)*param_1;
  local_4 = param_1;
  uVar6 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  uVar7 = *(uint *)((int)this + 0x14) & 0x3fffffff;
  if ((int)uVar7 < (int)uVar6) {
    uVar7 = uVar7 * 2;
    if ((int)uVar7 <= (int)uVar6) {
      uVar7 = uVar6;
    }
    FUN_0107f4a0(piVar1,uVar7,4);
  }
  piVar5 = param_3;
  *(uint *)((int)this + 0x10) = uVar6;
  iVar14 = 0;
  if (*(int *)((int)this + 0x10) < 1) {
    return this;
  }
  do {
    piStack_10 = *(int **)(piVar2[4] + iVar14 * 8);
    iStack_c = iVar14;
    pcVar8 = (char *)(*(code *)**(undefined4 **)piVar5[1])
                               (&param_3,piVar5,param_2,param_1,piVar2,iVar14);
    if (*pcVar8 == '\0') {
      iVar3 = *piVar1;
      ppuVar12 = FUN_010cd8d0();
      *(undefined ***)(iVar3 + iVar14 * 4) = ppuVar12;
    }
    else {
      iVar3 = *piVar5;
      iVar9 = (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
      iVar10 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
      if ((char)piVar5[3] == '\0') {
        iVar13 = iVar3 + 400;
      }
      else {
        iVar13 = iVar3 + 0x590;
      }
      iVar4 = *piVar1;
      uVar11 = (**(code **)(iVar3 + 0x990 + (uint)*(byte *)(iVar9 * 0x20 + iVar13 + iVar10) * 0x14))
                         (&piStack_10,param_2,piVar5,param_4);
      *(undefined4 *)(iVar4 + iVar14 * 4) = uVar11;
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 < *(int *)((int)this + 0x10));
  return this;
}
#undef piStack_10
#undef iStack_c
#undef local_8
#undef local_4

// FUN_010def60 @ 0x010def60 (SporeApp(V2).c:2050969)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010def60(undefined4 *param_1)
{
  LPVOID this;
  
  if (-1 < (int)param_1[5]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[3],param_1[5] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010defc0 @ 0x010defc0 (SporeApp(V2).c:2050984) [frame]
void FUN_010defc0(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010dece0(this,param_2,param_1,param_3,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010df000 @ 0x010df000 (SporeApp(V2).c:2051001) [frame]
void FUN_010df000(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010deae0(this,param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010df100 @ 0x010df100 (SporeApp(V2).c:2051018) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010df100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  if (-1 < *(int *)((int)this + 0x14)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0xc),*(int *)((int)this + 0x14) << 2,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010df250 @ 0x010df250 (SporeApp(V2).c:2051102) [global_type_by_use, vcall_this]
undefined4 * FUN_010df250(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010def60(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}

// FUN_010df2c0 @ 0x010df2c0 (SporeApp(V2).c:2051114) [code_label, frame]
void FUN_010df2c0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010df0c0();
  extern uint LAB_010df280();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010df280;
  local_14 = FUN_010dd3d0;
  local_10 = FUN_010dd410;
  local_c = FUN_010dd450;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,-1,0xc);
  local_18 = &LAB_010df0c0;
  local_14 = FUN_010e0d50;
  local_10 = FUN_010e0850;
  local_c = FUN_010e0ad0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0xc,-1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010df350 @ 0x010df350 (SporeApp(V2).c:2051143) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010df350_ghidra(undefined4 *param_1)
{
  if (param_1[7] == 0x1a) {
    (**(code **)(*(int *)param_1[5] + 0x20))(param_1[3],param_1[4]);
  }
  if (param_1[8] == 0x1a) {
    (**(code **)(*(int *)param_1[6] + 0x20))(param_1[4],param_1[3]);
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010df3d0 @ 0x010df3d0 (SporeApp(V2).c:2051158) [vcall_this]
undefined4 * FUN_010df3d0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a4c38;
  puVar3 = (undefined4 *)param_1[3];
  puVar2 = param_1;
  while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
    puVar2 = puVar1;
    puVar3 = (undefined4 *)puVar1[3];
  }
  *(undefined4 **)((int)this + 0xc) = puVar2;
  puVar3 = (undefined4 *)param_2[3];
  puVar2 = param_2;
  while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
    puVar2 = puVar1;
    puVar3 = (undefined4 *)puVar1[3];
  }
  *(undefined4 **)((int)this + 0x10) = puVar2;
  uVar4 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  *(undefined4 *)((int)this + 0x1c) = uVar4;
  uVar4 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  *(undefined4 *)((int)this + 0x20) = uVar4;
  return this;
}

// FUN_010df500 @ 0x010df500 (SporeApp(V2).c:2051193) [code_label, frame]
void FUN_010df500(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010df3b0();
  extern uint LAB_010df440();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_8 = 0;
  local_18 = &LAB_010df440;
  local_14 = &LAB_010df3b0;
  local_10 = sys_gui;
  local_c = sys_gui;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x1a,-1);
  FUN_010cd3e0(param_1,&local_18,-1,0x1a);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkTransformAgent_cleanup @ 0x010df560 (SporeApp(V2).c:2051216) [ci_lift, vcall_this, vcall_unknown_this]
void hkTransformAgent_cleanup_ghidra(undefined4 *param_1)
{
  (**(code **)(*(int *)param_1[3] + 0x18))();
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010df5d0 @ 0x010df5d0 (SporeApp(V2).c:2051226)
void FUN_010df5d0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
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
  puVar2 = param_1 + 0x10;
  puVar3 = (undefined4 *)((int)this + 0x40);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined2 *)((int)this + 0xac) = *(undefined2 *)(param_1 + 0x2b);
  *(undefined2 *)((int)this + 0xae) = *(undefined2 *)((int)param_1 + 0xae);
  return;
}

// FUN_010df6b0 @ 0x010df6b0 (SporeApp(V2).c:2051270) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 * FUN_010df6b0_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0xc8);
  undefined4 stack0xffffff28;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
#define auStack_c8 GHIDRA_FARR(undefined1, [196], 0xc8)
  
  puVar3 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x10,0x1c);
  puVar3[2] = param_4;
  *(undefined2 *)(puVar3 + 1) = 0x10;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  *puVar3 = &PTR_LAB_014a4c88;
  iVar1 = *param_1;
  piVar2 = *(int **)(iVar1 + 0xc);
  FUN_010df5d0(auStack_c8,(undefined4 *)param_1[2]);
  hkTransform_setMul(auStack_c8,(float *)param_1[2],(float *)(iVar1 + 0x20));
  iVar1 = *param_3;
  iVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  iVar5 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  if ((char)param_3[3] == '\0') {
    iVar7 = iVar1 + 400;
  }
  else {
    iVar7 = iVar1 + 0x590;
  }
  uVar6 = (**(code **)(iVar1 + 0x990 + (uint)*(byte *)(iVar4 * 0x20 + iVar7 + iVar5) * 0x14))
                    (&stack0xffffff28,param_2,param_3,param_4);
  puVar3[3] = uVar6;
  return puVar3;
}
#undef auStack_c8

// FUN_010df7a0 @ 0x010df7a0 (SporeApp(V2).c:2051308) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010df7a0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0xd0);
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined1 *, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FARR(undefined1, [64], 0xc0)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(undefined1, [16], 0x60)
#define local_50 GHIDRA_FARR(undefined1, [16], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "TtTransform";
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  iVar1 = *param_1;
  hkTransform_setMul(local_c0,(float *)param_1[2],(float *)(iVar1 + 0x20));
  iVar2 = param_1[2];
  local_80 = *(undefined4 *)(iVar2 + 0x40);
  local_7c = *(undefined4 *)(iVar2 + 0x44);
  local_78 = *(undefined4 *)(iVar2 + 0x48);
  local_74 = *(undefined4 *)(iVar2 + 0x4c);
  local_70 = *(undefined4 *)(iVar2 + 0x50);
  local_6c = *(undefined4 *)(iVar2 + 0x54);
  local_68 = *(undefined4 *)(iVar2 + 0x58);
  local_64 = *(undefined4 *)(iVar2 + 0x5c);
  hkQuaternion_setMul(local_60,(float *)(iVar2 + 0x60),(float *)(iVar1 + 0x10));
  hkQuaternion_setMul(local_50,(float *)(iVar2 + 0x70),(float *)(iVar1 + 0x10));
  fVar4 = *(float *)(iVar2 + 0x80) - *(float *)(iVar1 + 0x50);
  fVar6 = *(float *)(iVar2 + 0x84) - *(float *)(iVar1 + 0x54);
  fVar5 = *(float *)(iVar2 + 0x88) - *(float *)(iVar1 + 0x58);
  local_40 = fVar4 * *(float *)(iVar1 + 0x20) +
             fVar6 * *(float *)(iVar1 + 0x24) + fVar5 * *(float *)(iVar1 + 0x28);
  local_3c = fVar4 * *(float *)(iVar1 + 0x30) +
             fVar6 * *(float *)(iVar1 + 0x34) + fVar5 * *(float *)(iVar1 + 0x38);
  local_34 = 0;
  local_38 = fVar4 * *(float *)(iVar1 + 0x40) +
             fVar6 * *(float *)(iVar1 + 0x44) + fVar5 * *(float *)(iVar1 + 0x48);
  local_30 = *(undefined4 *)(iVar2 + 0x90);
  local_2c = *(undefined4 *)(iVar2 + 0x94);
  local_28 = *(undefined4 *)(iVar2 + 0x98);
  local_24 = *(undefined4 *)(iVar2 + 0x9c);
  local_20 = *(undefined4 *)(iVar2 + 0xa0);
  local_c4 = param_1;
  local_c8 = local_c0;
  local_d0 = *(undefined4 *)(iVar1 + 0xc);
  local_cc = param_1[1];
  (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), &local_d0,param_2,param_3,param_4);
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dfae0 @ 0x010dfae0 (SporeApp(V2).c:2051448) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dfae0_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x60);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtTransform";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  iVar5 = *param_1;
  hkTransform_setMul(local_50,(float *)param_1[2],(float *)(iVar5 + 0x20));
  local_54 = param_1;
  local_58 = local_50;
  local_60 = *(int **)(iVar5 + 0xc);
  local_5c = param_1[1];
  iVar5 = (**(code **)(*local_60 + 8))((void *)(local_60));
  iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  (**(code **)(*param_3 + (*(byte *)(iVar5 * 0x20 + *param_3 + 400 + iVar6) + 0x7b) * 0x14))
            (&local_60,param_2,param_3,param_4,param_5);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dfc00 @ 0x010dfc00 (SporeApp(V2).c:2051497) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dfc00(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "TtTransform";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  iVar1 = *param_1;
  hkTransform_setMul(local_50,(float *)param_1[2],(float *)(iVar1 + 0x20));
  local_58 = local_50;
  local_54 = param_1;
  local_5c = param_1[1];
  local_60 = *(undefined4 *)(iVar1 + 0xc);
  (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), &local_60,param_2,param_3,param_4);
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0149cc24;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dfd00 @ 0x010dfd00 (SporeApp(V2).c:2051542) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dfd00_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x60);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtTransform";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  iVar5 = *param_1;
  hkTransform_setMul(local_50,(float *)param_1[2],(float *)(iVar5 + 0x20));
  local_54 = param_1;
  local_58 = local_50;
  local_60 = *(int **)(iVar5 + 0xc);
  local_5c = param_1[1];
  iVar5 = (**(code **)(*local_60 + 8))((void *)(local_60));
  iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  (**(code **)(*param_3 + 0x998 + (uint)*(byte *)(iVar5 * 0x20 + *param_3 + 400 + iVar6) * 0x14))
            (&local_60,param_2,param_3,param_4);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dfe10 @ 0x010dfe10 (SporeApp(V2).c:2051590) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dfe10(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "TtTransform";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  iVar1 = *param_1;
  hkTransform_setMul(local_50,(float *)param_1[2],(float *)(iVar1 + 0x20));
  local_58 = local_50;
  local_54 = param_1;
  local_60 = *(undefined4 *)(iVar1 + 0xc);
  local_5c = param_1[1];
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0149cc24;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), &local_60,param_2,param_3,param_4);
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010dff10 @ 0x010dff10 (SporeApp(V2).c:2051635) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010dff10_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x60);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtTransform";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  iVar5 = *param_1;
  hkTransform_setMul(local_50,(float *)param_1[2],(float *)(iVar5 + 0x20));
  local_54 = param_1;
  local_58 = local_50;
  local_60 = *(int **)(iVar5 + 0xc);
  local_5c = param_1[1];
  iVar5 = (**(code **)(*local_60 + 8))((void *)(local_60));
  iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  (**(code **)(*param_3 + 0x994 + (uint)*(byte *)(iVar5 * 0x20 + *param_3 + 400 + iVar6) * 0x14))
            (&local_60,param_2,param_3,param_4);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e0020 @ 0x010e0020 (SporeApp(V2).c:2051683) [frame, vcall_this]
void FUN_010e0020(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  iVar1 = *param_1;
  hkTransform_setMul(local_50,(float *)param_1[2],(float *)(iVar1 + 0x20));
  local_54 = param_1;
  local_58 = local_50;
  local_5c = param_1[1];
  local_60 = *(undefined4 *)(iVar1 + 0xc);
  (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), &local_60,param_2,param_3);
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50

// FUN_010e0080 @ 0x010e0080 (SporeApp(V2).c:2051705) [frame]
void FUN_010e0080(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010dff10(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e00c0 @ 0x010e00c0 (SporeApp(V2).c:2051721) [frame]
void FUN_010e00c0(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010dfd00(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e0100 @ 0x010e0100 (SporeApp(V2).c:2051737) [frame]
void FUN_010e0100(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  piVar3 = param_3;
  piVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010dfae0(param_2,param_1,local_40,&local_a0,&local_70);
    return;
  }
  FUN_010dfae0(param_2,param_1,local_40,&local_a0,0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010e0240 @ 0x010e0240 (SporeApp(V2).c:2051801) [frame]
void FUN_010e0240(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010dfc00(this,param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e0410 @ 0x010e0410 (SporeApp(V2).c:2051884) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 * FUN_010e0410_ghidra(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0xc8);
  undefined4 stack0xffffff28;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
#define auStack_c8 GHIDRA_FARR(undefined1, [196], 0xc8)
  
  puVar3 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x10,0x1c);
  puVar3[2] = param_4;
  *(undefined2 *)(puVar3 + 1) = 0x10;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  *puVar3 = &PTR_LAB_014a4c88;
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 0xc);
  FUN_010df5d0(auStack_c8,(undefined4 *)param_2[2]);
  hkTransform_setMul(auStack_c8,(float *)param_2[2],(float *)(iVar1 + 0x20));
  iVar1 = *param_3;
  iVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  iVar5 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  if ((char)param_3[3] == '\0') {
    iVar7 = iVar1 + 400;
  }
  else {
    iVar7 = iVar1 + 0x590;
  }
  uVar6 = (**(code **)(iVar1 + 0x990 + (uint)*(byte *)(iVar4 * 0x20 + iVar7 + iVar5) * 0x14))
                    (&stack0xffffff28,param_1,param_3,param_4);
  puVar3[3] = uVar6;
  *puVar3 = &PTR_LAB_014a4cc8;
  return puVar3;
}
#undef auStack_c8

// FUN_010e0500 @ 0x010e0500 (SporeApp(V2).c:2051923) [frame]
void FUN_010e0500(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = FUN_010e0410;
  local_14 = FUN_010e0080;
  local_10 = FUN_010e00c0;
  local_c = FUN_010e0100;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,-1,0x19);
  local_18 = FUN_010df6b0;
  local_14 = FUN_010dff10;
  local_10 = FUN_010dfd00;
  local_c = FUN_010dfae0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x19,-1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkShapeCollectionAgent_invalidateTim @ 0x010e0590 (SporeApp(V2).c:2051952) [vcall_this]
void hkShapeCollectionAgent_invalidateTim(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 4 + iVar1 * 8) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0xc) + 4 + iVar1 * 8)), param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x10));
  }
  return;
}

// FUN_010e05c0 @ 0x010e05c0 (SporeApp(V2).c:2051969) [vcall_this]
void FUN_010e05c0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 4 + iVar1 * 8) + 0x24))
                ((void *)(*(int *)(*(int *)((int)this + 0xc) + 4 + iVar1 * 8)), param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x10));
  }
  return;
}

// FUN_010e0850 @ 0x010e0850 (SporeApp(V2).c:2052117) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e0850_ghidra(undefined4 *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x228);
  undefined4 stack0xfffffdc0;
  int *piVar1;
  undefined8 uVar2;
  code *pcVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
#define local_228 GHIDRA_FVAR(undefined4, 0x228)
#define auStack_221 GHIDRA_FARR(undefined1, [9], 0x221)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4 *, 0x214)
  
  pcVar3 = ((code *)TlsGetValue);
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtShapeCollection";
    uVar2 = rdtsc();
    local_228 = (undefined4)uVar2;
    puVar6[1] = local_228;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  local_218 = param_1[2];
  piVar1 = (int *)*param_1;
  local_214 = param_1;
  local_228 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  iVar7 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  while (iVar7 != -1) {
    piVar13 = piVar1;
    pcVar8 = (char *)(*(code *)**(undefined4 **)param_3[1])
                               (auStack_221,param_3,param_2,param_1,piVar1,iVar7);
    if (*pcVar8 != '\0') {
      piVar9 = (int *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), iVar7,&local_228);
      iVar10 = (**(code **)(*piVar9 + 8))((void *)(piVar9));
      (**(code **)(*param_3 + 0x998 +
                  (uint)*(byte *)(iVar10 * 0x20 + *param_3 + 400 + (int)piVar13) * 0x14))
                (&stack0xfffffdc0,param_2,param_3,param_4);
    }
    iVar7 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar7);
    pcVar3 = ((code *)TlsGetValue);
  }
  uVar11 = (*pcVar3)(DAT_016e42a8);
  uVar12 = (*pcVar3)(DAT_016e42a4);
  if (uVar12 < uVar11) {
    puVar6 = (undefined4 *)(*pcVar3)(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  return;
}
#undef local_228
#undef auStack_221
#undef local_218
#undef local_214
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e0c30 @ 0x010e0c30 (SporeApp(V2).c:2052314) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e0c30_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x228);
  int *piVar1;
  void *pvVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
#define local_228 GHIDRA_FVAR(int, 0x228)
#define local_224 GHIDRA_FVAR(void *, 0x224)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4 *, 0x214)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pcVar9 = ((code *)TlsGetValue);
  local_224 = this;
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtShapeCollection";
    uVar3 = rdtsc();
    local_228 = (int)uVar3;
    puVar6[1] = local_228;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  local_218 = param_1[2];
  piVar1 = (int *)*param_1;
  puVar6 = *(undefined4 **)((int)this + 0xc);
  local_228 = *(int *)((int)local_224 + 0x10);
  local_214 = param_1;
  while (local_228 = local_228 + -1, -1 < local_228) {
    pvVar2 = (void *)*puVar6;
    local_228 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), pvVar2,local_210);
    local_224 = pvVar2;
    (**(code **)(*(int *)puVar6[1] + 8))(&local_228,param_2,param_3,param_4);
    pcVar9 = ((code *)TlsGetValue);
    if (*(char *)(param_4 + 4) != '\0') break;
    puVar6 = puVar6 + 2;
  }
  uVar7 = (*pcVar9)(DAT_016e42a8);
  uVar8 = (*pcVar9)(DAT_016e42a4);
  if (uVar8 < uVar7) {
    puVar6 = (undefined4 *)(*pcVar9)(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  return;
}
#undef local_228
#undef local_224
#undef local_218
#undef local_214
#undef local_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e0d50 @ 0x010e0d50 (SporeApp(V2).c:2052373) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e0d50_ghidra(undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x230);
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
#define iStack_230 GHIDRA_FVAR(int, 0x230)
#define local_228 GHIDRA_FVAR(int *, 0x228)
#define uStack_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4 *, 0x214)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pcVar11 = ((code *)TlsGetValue);
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "TtShapeCollection";
    uVar2 = rdtsc();
    local_228 = (int *)uVar2;
    puVar5[1] = local_228;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  local_218 = param_1[2];
  piVar1 = (int *)*param_1;
  local_214 = param_1;
  local_228 = (int *)(**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  iVar6 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  while (iVar6 != -1) {
    pcVar7 = (char *)(*(code *)**(undefined4 **)param_3[1])
                               ((int)&uStack_224 + 3,param_3,param_2,param_1,piVar1,iVar6);
    if (*pcVar7 != '\0') {
      local_228 = (int *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), iVar6,auStack_210);
      uStack_224 = iVar6;
      iVar8 = (**(code **)(*local_228 + 8))((void *)(local_228));
      (**(code **)(*param_3 + 0x994 +
                  (uint)*(byte *)(iVar8 * 0x20 + *param_3 + 400 + iStack_230) * 0x14))
                (&local_228,param_2,param_3,param_4);
      pcVar11 = ((code *)TlsGetValue);
      if (*(char *)(param_4 + 4) != '\0') break;
    }
    iVar6 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar6);
    pcVar11 = ((code *)TlsGetValue);
  }
  uVar9 = (*pcVar11)(DAT_016e42a8);
  uVar10 = (*pcVar11)(DAT_016e42a4);
  if (uVar10 < uVar9) {
    puVar5 = (undefined4 *)(*pcVar11)(DAT_016e42a4);
    *puVar5 = &DAT_0149cc24;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  return;
}
#undef iStack_230
#undef local_228
#undef uStack_224
#undef local_218
#undef local_214
#undef auStack_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e0ec0 @ 0x010e0ec0 (SporeApp(V2).c:2052440) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_010e0ec0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x240);
  extern uint LAB_010e0f2f();
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *unaff_EBX;
  int unaff_ESI;
  undefined4 *puVar8;
#define piStack_240 GHIDRA_FVAR(int *, 0x240)
#define puStack_23c GHIDRA_FVAR(undefined4 *, 0x23c)
#define uStack_231 GHIDRA_FVAR(undefined1, 0x231)
#define local_230 GHIDRA_FVAR(int *, 0x230)
#define local_22c GHIDRA_FVAR(void *, 0x22c)
#define aiStack_228 GHIDRA_FARR(int, [4], 0x228)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4 *, 0x214)
  
  piVar6 = (int *)*param_1;
  local_218 = param_1[2];
  local_214 = param_1;
  local_230 = piVar6;
  local_22c = this;
  iVar1 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
  puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  aiStack_228[0] = iVar1;
  if (0 < iVar1) {
    do {
      if (0 < *(int *)((int)this + 0x10)) {
        piVar6 = *(int **)((int)this + 0xc);
        iVar1 = 0;
        do {
          if ((undefined4 *)*piVar6 == puVar2) goto LAB_010e0f2f;
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 2;
        } while (iVar1 < *(int *)((int)this + 0x10));
      }
      iVar1 = -1;
LAB_010e0f2f: ;
      puVar8 = param_1;
      puStack_23c = puVar2;
      pcVar3 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                 (&uStack_231,param_3,param_2,param_1,local_230,puVar2);
      if (*pcVar3 == '\0') {
        if (iVar1 != -1) {
          (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 4 + iVar1 * 8) + 0x18))((void *)(*(int *)(*(int *)((int)this + 0xc) + 4 + iVar1 * 8)));
          iVar5 = *(int *)((int)this + 0x10) + -1;
          *(int *)((int)this + 0x10) = iVar5;
          iVar4 = *(int *)((int)this + 0xc);
          *(undefined4 *)(iVar4 + iVar1 * 8) = *(undefined4 *)(iVar4 + iVar5 * 8);
          *(undefined4 *)(iVar4 + 4 + iVar1 * 8) = *(undefined4 *)(iVar4 + 4 + iVar5 * 8);
        }
      }
      else {
        piStack_240 = (int *)(**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX), puVar2,aiStack_228);
        puStack_23c = puVar8;
        if (iVar1 == -1) {
          if (*(uint *)((int)this + 0x10) == (*(uint *)((int)this + 0x14) & 0x3fffffff)) {
            reserveMore((int *)((int)this + 0xc),8);
          }
          piVar6 = (int *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x10) * 8);
          *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
          *piVar6 = (int)puVar8;
          this = *(void **)(unaff_ESI + 8);
          iVar1 = *param_3;
          iVar4 = (**(code **)(*piStack_240 + 8))((void *)(piStack_240));
          iVar5 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
          if ((char)param_3[3] == '\0') {
            iVar7 = iVar1 + 400;
          }
          else {
            iVar7 = iVar1 + 0x590;
          }
          iVar1 = (**(code **)(iVar1 + 0x990 + (uint)*(byte *)(iVar4 * 0x20 + iVar7 + iVar5) * 0x14)
                  )(&piStack_240,param_2,param_3,this);
          piVar6[1] = iVar1;
        }
        else {
          (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 4 + iVar1 * 8) + 0x1c))
                    ((void *)(*(int *)(*(int *)((int)this + 0xc) + 4 + iVar1 * 8)), &piStack_240,param_2,param_3);
        }
      }
      puVar2 = (undefined4 *)(**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), puVar2);
      aiStack_228[0] = aiStack_228[0] + -1;
    } while (aiStack_228[0] != 0);
  }
  return;
}
#undef piStack_240
#undef puStack_23c
#undef uStack_231
#undef local_230
#undef local_22c
#undef aiStack_228
#undef local_218
#undef local_214

// FUN_010e1090 @ 0x010e1090 (SporeApp(V2).c:2052535) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 * FUN_010e1090_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x248);
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
#define piStack_244 GHIDRA_FVAR(int *, 0x244)
#define piStack_240 GHIDRA_FVAR(int *, 0x240)
#define uStack_23c GHIDRA_FVAR(undefined4, 0x23c)
#define uStack_238 GHIDRA_FVAR(undefined4, 0x238)
#define uStack_230 GHIDRA_FVAR(uint, 0x230)
#define local_228 GHIDRA_FVAR(undefined4 *, 0x228)
#define local_224 GHIDRA_FVAR(int *, 0x224)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4 *, 0x214)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  *(undefined4 *)((int)this + 8) = param_4;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a4d14;
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = (int)this + 0x18;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x80000004;
  local_218 = param_1[2];
  piVar9 = (int *)*param_1;
  local_214 = param_1;
  local_228 = this;
  local_224 = piVar9;
  uStack_23c = (**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
  uVar3 = *(uint *)((int)this + 0x14) & 0x3fffffff;
  if ((int)uVar3 < (int)uStack_23c) {
    uVar3 = uVar3 * 2;
    if ((int)uVar3 <= (int)uStack_23c) {
      uVar3 = uStack_23c;
    }
    FUN_0107f4a0(piVar1,uVar3,8);
  }
  uStack_238 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
  if (0 < (int)uStack_23c) {
    uStack_230 = uStack_23c;
    do {
      uVar11 = uStack_238;
      local_228 = (undefined4 *)(**(code **)(*piVar9 + 0x28))((void *)(piVar9), uStack_238,auStack_210);
      local_224 = piStack_240;
      pcVar4 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                 ((int)&uStack_23c + 3,param_3,param_2,param_1,piVar9,piStack_240);
      if (*pcVar4 != '\0') {
        iVar5 = *(int *)((int)this + 0x10);
        *(int *)((int)this + 0x10) = iVar5 + 1;
        iVar10 = *param_3;
        puVar2 = (undefined4 *)(*piVar1 + iVar5 * 8);
        iVar5 = (**(code **)(*piStack_240 + 8))((void *)(piStack_240));
        iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
        if ((char)param_3[3] == '\0') {
          iVar8 = iVar10 + 400;
        }
        else {
          iVar8 = iVar10 + 0x590;
        }
        uVar7 = (**(code **)(iVar10 + 0x990 + (uint)*(byte *)(iVar5 * 0x20 + iVar8 + iVar6) * 0x14))
                          (&piStack_240,param_2,param_3,param_4);
        puVar2[1] = uVar7;
        *puVar2 = uVar11;
        piVar9 = piStack_244;
      }
      uStack_238 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), uVar11);
      uStack_230 = uStack_230 - 1;
    } while (uStack_230 != 0);
    return local_228;
  }
  return this;
}
#undef piStack_244
#undef piStack_240
#undef uStack_23c
#undef uStack_238
#undef uStack_230
#undef local_228
#undef local_224
#undef local_218
#undef local_214
#undef auStack_210

// FUN_010e1380 @ 0x010e1380 (SporeApp(V2).c:2052656) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010e1380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  if (-1 < *(int *)((int)this + 0x14)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0xc),*(int *)((int)this + 0x14) << 3,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010e1510 @ 0x010e1510 (SporeApp(V2).c:2052740) [code_label, frame]
void FUN_010e1510(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010e1340();
  extern uint LAB_010e14d0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010e14d0;
  local_14 = FUN_010dd3d0;
  local_10 = FUN_010dd410;
  local_c = FUN_010dd450;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,-1,2);
  local_18 = &LAB_010e1340;
  local_14 = FUN_010e0d50;
  local_10 = FUN_010e0850;
  local_c = FUN_010e0ad0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,2,-1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010e15a0 @ 0x010e15a0 (SporeApp(V2).c:2052769) [frame]
void FUN_010e15a0(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010e5130(param_2,param_1,param_3,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e15e0 @ 0x010e15e0 (SporeApp(V2).c:2052785) [frame]
void FUN_010e15e0(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010e4d50(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e1620 @ 0x010e1620 (SporeApp(V2).c:2052801) [ci_lift, frame]
void FUN_010e1620_ghidra(int param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(undefined4, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  puVar3 = param_3;
  puVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010e17e0(param_2,param_1,(int)local_40,&local_a0,&local_70);
    return;
  }
  FUN_010e17e0(param_2,param_1,(int)local_40,&local_a0,0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010e1720 @ 0x010e1720 (SporeApp(V2).c:2052865) [code_label, frame]
void FUN_010e1720(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010ceb50();
  extern uint LAB_010ceea0();
  extern uint LAB_010e1c00();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010ceea0;
  local_14 = FUN_010e15a0;
  local_10 = FUN_010e15e0;
  local_c = FUN_010e1620;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x18,1);
  local_18 = &LAB_010ceb50;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e17e0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,1,0x18);
  local_18 = &LAB_010e1c00;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e17e0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x18,0x18);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010e17e0 @ 0x010e17e0 (SporeApp(V2).c:2052901) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e17e0_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0xf8);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  float unaff_EBX;
  float unaff_ESI;
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define auStack_8c GHIDRA_FARR(undefined1, [60], 0x8c)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtMopp";
    uVar1 = rdtsc();
    local_f4 = (float)uVar1;
    puVar4[1] = local_f4;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  hkTransform_setMulInverseMul(local_50,*(float **)(param_2 + 8),(float *)param_1[2]);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), local_50,*(undefined4 *)(param_3 + 8),&local_f0);
  setRotatedInverseDir_ae4810(&fStack_dc,*(float **)(param_2 + 8),(float *)(param_3 + 0x10));
  fStack_a0 = *(float *)(param_3 + 8);
  fStack_cc = (unaff_ESI + fStack_ec) * 0.5;
  puStack_98 = param_1;
  iStack_94 = param_2;
  fStack_c8 = (fStack_e8 + unaff_EBX) * 0.5;
  fStack_c4 = (fStack_e4 + local_f4) * 0.5;
  fStack_c0 = (fStack_e0 + local_f0) * 0.5;
  fStack_bc = fStack_dc + fStack_cc;
  fStack_b8 = fStack_d8 + fStack_c8;
  fStack_b4 = fStack_d4 + fStack_c4;
  fStack_b0 = fStack_d0 + fStack_c0;
  fStack_ac = (fStack_ec - unaff_ESI) * 0.5 + fStack_a0;
  fStack_a8 = (fStack_e8 - unaff_EBX) * 0.5 + fStack_a0;
  fStack_a4 = (fStack_e4 - local_f4) * 0.5 + fStack_a0;
  fStack_a0 = (fStack_e0 - local_f0) * 0.5 + fStack_a0;
  iStack_9c = param_3;
  FUN_01115400(auStack_8c,&fStack_cc,param_4,param_5);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_f4
#undef local_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef iStack_9c
#undef puStack_98
#undef iStack_94
#undef auStack_8c
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e19f0 @ 0x010e19f0 (SporeApp(V2).c:2052983) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010e19f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_014a4d8c;
  if (-1 < *(int *)((int)this + 0x14)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0xc),
                 (*(uint *)((int)this + 0x14) & 0x3fffffff) * 0xc,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010e1a50 @ 0x010e1a50 (SporeApp(V2).c:2053003)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010e1a50(undefined4 *param_1)
{
  LPVOID this;
  
  *param_1 = &PTR_FUN_014a4d8c;
  if (-1 < (int)param_1[5]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[3],(param_1[5] & 0x3fffffff) * 0xc,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010e1aa0 @ 0x010e1aa0 (SporeApp(V2).c:2053019) [frame]
void FUN_010e1aa0(void *this, int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010e4fb0(this,param_2,param_1,param_3,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e1bd0 @ 0x010e1bd0 (SporeApp(V2).c:2053102) [global_type_by_use, vcall_this]
undefined4 * FUN_010e1bd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010e1a50(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}

// FUN_010e1c70 @ 0x010e1c70 (SporeApp(V2).c:2053114) [code_label, frame]
void FUN_010e1c70(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010e1c00();
  extern uint LAB_010e21f0();
  extern uint LAB_010e5450();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010e5450;
  local_14 = FUN_010e15a0;
  local_10 = FUN_010e15e0;
  local_c = FUN_010e1620;
  local_8 = 1;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,0x18,-1);
  local_18 = &LAB_010e21f0;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e17e0;
  local_8 = 0;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,-1,0x18);
  local_18 = &LAB_010e1c00;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e17e0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x18,0x18);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkBvTreeAgent_cleanup @ 0x010e1d30 (SporeApp(V2).c:2053150) [vcall_this]
void hkBvTreeAgent_cleanup(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  iVar1 = iVar2 + param_1[4] * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    if (*(int **)(iVar2 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x18))((void *)(*(int *)(iVar2 + 8)));
    }
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010e1e00 @ 0x010e1e00 (SporeApp(V2).c:2053169) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_010e1e00_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x238);
  char *pcVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define iStack_230 GHIDRA_FVAR(int, 0x230)
#define local_228 GHIDRA_FVAR(int *, 0x228)
#define local_224 GHIDRA_FVAR(int, 0x224)
#define piStack_220 GHIDRA_FVAR(int *, 0x220)
#define piStack_21c GHIDRA_FVAR(int *, 0x21c)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  local_228 = *(int **)(*param_2 + 0xc);
  local_224 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    local_234 = 0;
    do {
      iVar10 = local_234;
      local_228 = (int *)(**(code **)(*local_228 + 0x28))
                                   ((void *)(local_228), *(undefined4 *)(local_234 + *(int *)((int)this + 0xc)),local_210
                                   );
      piStack_21c = param_2;
      piStack_220 = (int *)param_2[2];
      piVar8 = (int *)(*(int *)((int)this + 0xc) + iVar10);
      local_224 = *piVar8;
      pcVar1 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                 ((int)&local_234 + 3,param_3,param_1,param_2,iStack_230,*piVar8);
      if (*pcVar1 == '\0') {
        ppuVar6 = *(undefined ***)(iVar10 + 8 + *(int *)((int)this + 0xc));
        ppuVar2 = FUN_010cd8d0();
        if (ppuVar6 != ppuVar2) {
          (**(code **)(*ppuVar6 + 0x18))((void *)(ppuVar6));
          iStack_230 = *(int *)((int)this + 0xc) + iVar10;
          ppuVar6 = FUN_010cd8d0();
          *(undefined ***)(iStack_230 + 8) = ppuVar6;
        }
      }
      else {
        ppuVar6 = *(undefined ***)(iVar10 + 8 + *(int *)((int)this + 0xc));
        ppuVar2 = FUN_010cd8d0();
        if (ppuVar6 == ppuVar2) {
          iStack_230 = *(int *)((int)this + 8);
          iVar10 = *param_3;
          iVar3 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
          iVar4 = (**(code **)(*piStack_220 + 8))((void *)(piStack_220));
          if ((char)param_3[3] == '\0') {
            iVar7 = iVar10 + 400;
          }
          else {
            iVar7 = iVar10 + 0x590;
          }
          iVar9 = *(int *)((int)this + 0xc) + local_234;
          uVar5 = (**(code **)(iVar10 + 0x990 + (uint)*(byte *)(iVar3 * 0x20 + iVar7 + iVar4) * 0x14
                              ))(param_1,&piStack_220,param_3,iStack_230);
          *(undefined4 *)(iVar9 + 8) = uVar5;
          iVar10 = local_234;
        }
        else {
          (**(code **)(*ppuVar6 + 0x1c))((void *)(ppuVar6), param_1,&piStack_220,param_3);
        }
      }
      local_224 = local_224 + 1;
      local_234 = iVar10 + 0xc;
    } while (local_224 < *(int *)((int)this + 0x10));
  }
  return;
}
#undef local_234
#undef iStack_230
#undef local_228
#undef local_224
#undef piStack_220
#undef piStack_21c
#undef local_210

// FUN_010e1f90 @ 0x010e1f90 (SporeApp(V2).c:2053248) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_010e1f90_ghidra(undefined4 *param_1, int param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff84;
  float fVar1;
  float fVar2;
  float fVar3;
  float unaff_EBX;
  float unaff_ESI;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  hkTransform_setMulInverseMul(local_50,*(float **)(param_2 + 8),(float *)param_1[2]);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), local_50,*(undefined4 *)(param_3 + 8),param_4);
  setRotatedInverseDir_ae4810(&stack0xffffff84,*(float **)(param_2 + 8),(float *)(param_3 + 0x10));
  fStack_6c = unaff_ESI;
  if (0.0 < unaff_ESI) {
    fStack_6c = 0.0;
  }
  fVar1 = unaff_EBX;
  if (0.0 < unaff_EBX) {
    fVar1 = 0.0;
  }
  fVar2 = fStack_74;
  if (0.0 < fStack_74) {
    fVar2 = 0.0;
  }
  fVar3 = fStack_70;
  if (0.0 < fStack_70) {
    fVar3 = 0.0;
  }
  if (unaff_ESI < 0.0) {
    unaff_ESI = 0.0;
  }
  if (unaff_EBX < 0.0) {
    unaff_EBX = 0.0;
  }
  if (fStack_74 < 0.0) {
    fStack_74 = 0.0;
  }
  if (fStack_70 < 0.0) {
    fStack_70 = 0.0;
  }
  *param_4 = fStack_6c + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  param_4[4] = unaff_ESI + param_4[4];
  param_4[5] = unaff_EBX + param_4[5];
  param_4[6] = fStack_74 + param_4[6];
  param_4[7] = fStack_70 + param_4[7];
  return;
}
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef local_50

// FUN_010e2110 @ 0x010e2110 (SporeApp(V2).c:2053305) [ci_lift, vcall_this]
void FUN_010e2110_ghidra(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 4))((void *)(param_1), "BvTreeAgt",8,this);
  if (-1 < (int)*(uint *)((int)this + 0x14)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "AgentPtrs",8,*(undefined4 *)((int)this + 0xc),*(int *)((int)this + 0x10) * 0xc,
               (*(uint *)((int)this + 0x14) & 0x3fffffff) * 0xc);
  }
  iVar2 = *(int *)((int)this + 0xc);
  iVar1 = iVar2 + *(int *)((int)this + 0x10) * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(*param_1 + 0xc))((void *)(param_1), "Agent",8,*(int *)(iVar2 + 8));
    }
  }
  return;
}

// FUN_010e21a0 @ 0x010e21a0 (SporeApp(V2).c:2053329)
void FUN_010e21a0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a4d8c;
  *(undefined4 *)((int)this + 0x14) = 0x80000000;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x7f7fffee;
  *(undefined4 *)((int)this + 0x34) = 0x7f7fffee;
  *(undefined4 *)((int)this + 0x38) = 0x7f7fffee;
  *(undefined4 *)((int)this + 0x3c) = 0x7f7fffee;
  *(undefined4 *)((int)this + 0x20) = 0x7f7fffee;
  *(undefined4 *)((int)this + 0x24) = 0x7f7fffee;
  *(undefined4 *)((int)this + 0x28) = 0x7f7fffee;
  *(undefined4 *)((int)this + 0x2c) = 0x7f7fffee;
  return;
}

// FUN_010e2270 @ 0x010e2270 (SporeApp(V2).c:2053351) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#undef DAT_016e4178
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
void FUN_010e2270_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x4d0);
  undefined4 stack0xfffffb13;
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  LPVOID pvVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
#define uStack_4d0 GHIDRA_FVAR(undefined4, 0x4d0)
#define iStack_4cc GHIDRA_FVAR(int, 0x4cc)
#define piStack_4c4 GHIDRA_FVAR(int *, 0x4c4)
#define uStack_4c0 GHIDRA_FVAR(uint, 0x4c0)
#define uStack_4bc GHIDRA_FVAR(uint, 0x4bc)
#define local_4b8 GHIDRA_FVAR(int *, 0x4b8)
#define fStack_4ac GHIDRA_FVAR(float, 0x4ac)
#define fStack_4a8 GHIDRA_FVAR(float, 0x4a8)
#define fStack_4a4 GHIDRA_FVAR(float, 0x4a4)
#define local_4a0 GHIDRA_FVAR(undefined4, 0x4a0)
#define fStack_49c GHIDRA_FVAR(float, 0x49c)
#define fStack_498 GHIDRA_FVAR(float, 0x498)
#define piStack_494 GHIDRA_FVAR(int *, 0x494)
#define apiStack_490 GHIDRA_FARR(int *, [2], 0x490)
#define iStack_488 GHIDRA_FVAR(int, 0x488)
#define piStack_484 GHIDRA_FVAR(int *, 0x484)
#define auStack_474 GHIDRA_FARR(undefined1, [512], 0x474)
#define piStack_274 GHIDRA_FVAR(int *, 0x274)
#define uStack_270 GHIDRA_FVAR(uint, 0x270)
#define puStack_26c GHIDRA_FVAR(undefined1 *, 0x26c)
#define uStack_268 GHIDRA_FVAR(undefined4, 0x268)
#define uStack_264 GHIDRA_FVAR(undefined4, 0x264)
#define auStack_260 GHIDRA_FARR(undefined1, [528], 0x260)
#define local_50 GHIDRA_FARR(undefined4, [19], 0x50)
  
  uVar14 = uStack_4d0;
  local_4b8 = this;
  hkTransform_setMulInverseMul(local_50,(float *)param_2[2],(float *)param_1[2]);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1));
  if (DAT_015ba318 != '\0') {
    uStack_4d0 = CONCAT13(1,(undefined3)uStack_4d0);
    if (fStack_498 < *(float *)((int)this + 0x34) == (fStack_498 == *(float *)((int)this + 0x34))) {
      uStack_4d0 = uVar14 & 0xffffff;
    }
    if ((byte)(((ghidra_p2f((void *)(piStack_494)) < *(float *)((int)this + 0x38) !=
                (ghidra_p2f((void *)(piStack_494)) == *(float *)((int)this + 0x38))) << 1 | GHIDRA_PART(uchar, uStack_4d0, 3) << 2 |
               (fStack_49c < *(float *)((int)this + 0x30) !=
               (fStack_49c == *(float *)((int)this + 0x30))) * -8) &
              ((*(float *)((int)this + 0x28) < fStack_4a4 !=
               (*(float *)((int)this + 0x28) == fStack_4a4)) << 1 |
               (*(float *)((int)this + 0x24) < fStack_4a8 !=
               (*(float *)((int)this + 0x24) == fStack_4a8)) << 2 |
              (*(float *)((int)this + 0x20) < fStack_4ac !=
              (*(float *)((int)this + 0x20) == fStack_4ac)) << 3)) == 0xe) {
      return;
    }
    *(float *)((int)this + 0x20) = fStack_4ac;
    *(float *)((int)this + 0x24) = fStack_4a8;
    *(float *)((int)this + 0x28) = fStack_4a4;
    *(undefined4 *)((int)this + 0x2c) = local_4a0;
    *(float *)((int)this + 0x30) = fStack_49c;
    *(float *)((int)this + 0x34) = fStack_498;
    *(int **)((int)this + 0x38) = piStack_494;
    *(int **)((int)this + 0x3c) = apiStack_490[0];
  }
  piVar8 = (int *)*param_2;
  puStack_26c = auStack_260;
  uStack_268 = 0;
  uStack_264 = 0x80000080;
  (**(code **)(*piVar8 + 0x24))((void *)(piVar8), &fStack_4ac,&puStack_26c);
  iVar10 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
  if (iVar10 < *(int *)(DAT_016e4178 + 8)) {
    iVar10 = *(int *)(DAT_016e4178 + 8) - iVar10;
  }
  else {
    iVar10 = 0;
  }
  if (iVar10 < (int)((uStack_270 - *(int *)((int)this + 0x10)) * 0x80)) {
    *(undefined4 *)(DAT_016e4178 + 4) = 1;
    goto LAB_010e2b8f;
  }
  piStack_494 = (int *)piVar8[3];
  piStack_484 = param_2;
  iStack_488 = param_2[2];
  if (DAT_016e58f9 != '\0') {
    uVar7 = *(undefined4 *)((int)this + 8);
    piVar19 = *(int **)((int)this + 0xc);
    piVar16 = (int *)((int)this + 0xc);
    piVar8 = piVar19 + *(int *)((int)this + 0x10) * 3;
    piVar20 = piStack_274 + uStack_270;
    piVar12 = piStack_274;
    uVar14 = uStack_270;
    piVar6 = piStack_274;
    if (piVar19 != piVar8) {
      do {
        piVar1 = piVar12;
        if ((piVar6 == piVar20) || (*piVar19 != *piVar6)) {
          while (piVar6 = piVar1, piVar6 != piVar20) {
            if (*piVar19 == *piVar6) {
              piVar6 = piVar6 + 1;
              goto LAB_010e257e;
            }
            piVar1 = piVar6 + 1;
          }
          (**(code **)(*(int *)piVar19[2] + 0x18))();
          *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -1;
          iVar10 = ((int)piVar19 - *piVar16) / 0xc;
          if (iVar10 < *(int *)((int)this + 0x10)) {
            iVar17 = iVar10 * 0xc;
            do {
              puVar11 = (undefined4 *)(iVar17 + *piVar16);
              *puVar11 = puVar11[3];
              puVar11[1] = puVar11[4];
              puVar11[2] = puVar11[5];
              iVar10 = iVar10 + 1;
              iVar17 = iVar17 + 0xc;
            } while (iVar10 < *(int *)((int)this + 0x10));
          }
          piVar19 = piVar19 + -3;
          piVar8 = piVar8 + -3;
          piVar12 = piStack_274;
          uVar14 = uStack_270;
        }
        else {
          piVar6 = piVar6 + 1;
        }
LAB_010e257e: ;
        piVar19 = piVar19 + 3;
      } while (piVar19 != piVar8);
    }
    uVar2 = *(uint *)((int)this + 0x10);
    if (uVar14 != uVar2) {
      piVar19 = (int *)*piVar16;
      piVar20 = piVar19 + uVar2 * 3;
      piVar8 = piVar12 + uVar14;
      piVar6 = piVar12;
      for (; piVar12 != piVar8; piVar12 = piVar12 + 1) {
        if ((piVar19 == piVar20) || (*piVar19 != *piVar12)) {
          uVar14 = uVar2 + 1;
          iVar17 = (int)piVar12 - (int)piVar6 >> 2;
          iVar10 = uVar2 - iVar17;
          uVar2 = *(uint *)((int)this + 0x14) & 0x3fffffff;
          if ((int)uVar2 < (int)uVar14) {
            uVar2 = uVar2 * 2;
            if ((int)uVar2 <= (int)uVar14) {
              uVar2 = uVar14;
            }
            FUN_0107f4a0(piVar16,uVar2,0xc);
          }
          iVar17 = iVar17 * 0xc;
          iVar13 = *piVar16 + iVar17;
          iVar4 = iVar13 + 0xc;
          if (-1 < iVar10 + -1) {
            puVar11 = (undefined4 *)(iVar4 + (iVar10 + -1) * 0xc);
            do {
              puVar18 = (undefined4 *)((iVar13 - iVar4) + (int)puVar11);
              *puVar11 = *puVar18;
              puVar11[1] = puVar18[1];
              puVar11[2] = puVar18[2];
              puVar11 = puVar11 + -3;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          *(uint *)((int)this + 0x10) = uVar14;
          piVar20 = (int *)*piVar12;
          piVar19 = (int *)(*piVar16 + iVar17);
          fStack_498 = (float)(**(code **)(*piStack_494 + 0x28))((void *)(piStack_494), piVar20,auStack_474);
          piStack_494 = piVar20;
          pcVar3 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                     (&stack0xfffffb13,param_3,param_1,param_2,fStack_49c,
                                      local_50[0]);
          if (*pcVar3 == '\0') {
            ppuVar5 = FUN_010cd8d0();
          }
          else {
            iVar10 = *param_3;
            iVar17 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
            iVar4 = (**(code **)(*apiStack_490[0] + 8))();
            if ((char)param_3[3] == '\0') {
              iVar13 = iVar10 + 400;
            }
            else {
              iVar13 = iVar10 + 0x590;
            }
            ppuVar5 = (undefined **)
                      (**(code **)(iVar10 + 0x990 +
                                  (uint)*(byte *)(iVar17 * 0x20 + iVar13 + iVar4) * 0x14))
                                (param_1,apiStack_490,param_3,uVar7);
          }
          piVar19[2] = (int)ppuVar5;
          *piVar19 = *piVar12;
          uVar2 = *(uint *)((int)this + 0x10);
          piVar20 = (int *)(*piVar16 + uVar2 * 0xc);
          piVar6 = piStack_274;
        }
        piVar19 = piVar19 + 3;
      }
    }
    goto LAB_010e2b8f;
  }
  uStack_4d0 = uStack_4d0 & 0xffffff00;
  if (1 < (int)uStack_270) {
    FUN_010cdc20((int)piStack_274,0,uStack_270 - 1,uStack_4d0);
  }
  uVar14 = uStack_270;
  piVar12 = piStack_274;
  uVar7 = *(undefined4 *)(iStack_4cc + 8);
  piVar19 = *(int **)(iStack_4cc + 0xc);
  piVar8 = piVar19 + *(int *)(iStack_4cc + 0x10) * 3;
  piVar20 = piStack_274 + uStack_270;
  piStack_4c4 = (int *)0x0;
  uStack_4c0 = 0;
  uStack_4bc = 0x80000000;
  piVar16 = TlsGetValue(DAT_016e4174);
  piVar6 = (int *)piVar16[8];
  uVar15 = uVar14 * 0xc + 0x10 & 0xfffffff0;
  uVar2 = (int)piVar6 + uVar15;
  if ((uint)piVar16[0xb] < uVar2) {
    piVar6 = (int *)(**(code **)(*piVar16 + 0xc))((void *)(piVar16), uVar15);
  }
  else {
    piVar16[8] = uVar2;
  }
  uStack_4bc = uVar14 | 0x80000000;
  uVar2 = uStack_270;
  piStack_4c4 = piVar6;
  local_4b8 = piVar6;
  if ((int)(uVar14 & 0x3fffffff) < (int)uStack_270) {
    uVar14 = (uVar14 & 0x3fffffff) * 2;
    uVar2 = uStack_270;
    if ((int)uStack_270 < (int)uVar14) {
      uVar2 = uVar14;
    }
    FUN_0107f4a0(&piStack_4c4,uVar2,0xc);
    uVar2 = uStack_270;
    piVar6 = piStack_4c4;
  }
  while (uStack_4c0 = uVar2, piVar19 != piVar8) {
    if (piVar12 == piVar20) goto joined_r0x010e2997;
    piVar16 = (int *)*piVar12;
    if (piVar16 == (int *)*piVar19) {
      *piVar6 = *piVar19;
      piVar6[1] = piVar19[1];
      piVar16 = piVar19 + 2;
      piVar19 = piVar19 + 3;
      piVar6[2] = *piVar16;
      piVar12 = piVar12 + 1;
      uVar2 = uStack_4c0;
      piVar6 = piVar6 + 3;
    }
    else if (piVar16 < (int *)*piVar19) {
      fStack_498 = (float)(**(code **)(*piStack_494 + 0x28))((void *)(piStack_494), piVar16,auStack_474);
      piStack_494 = piVar16;
      pcVar3 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                 (&stack0xfffffb13,param_3,param_1,param_2,fStack_49c,*piVar12);
      if (*pcVar3 == '\0') {
        ppuVar5 = FUN_010cd8d0();
        piVar6[2] = (int)ppuVar5;
      }
      else {
        iVar10 = *param_3;
        iVar17 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
        iVar4 = (**(code **)(*apiStack_490[0] + 8))();
        if ((char)param_3[3] == '\0') {
          iVar13 = iVar10 + 400;
        }
        else {
          iVar13 = iVar10 + 0x590;
        }
        iVar10 = (**(code **)(iVar10 + 0x990 +
                             (uint)*(byte *)(iVar17 * 0x20 + iVar13 + iVar4) * 0x14))
                           (param_1,apiStack_490,param_3,uVar7);
        piVar6[2] = iVar10;
      }
      *piVar6 = *piVar12;
      piVar6 = piVar6 + 3;
      piVar12 = piVar12 + 1;
      uVar2 = uStack_4c0;
    }
    else {
      if ((int *)piVar19[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar19[2] + 0x18))();
      }
      piVar19 = piVar19 + 3;
      uVar2 = uStack_4c0;
    }
  }
joined_r0x010e29bd: ;
  for (; piVar12 != piVar20; piVar12 = piVar12 + 1) {
    piVar8 = (int *)*piVar12;
    fStack_498 = (float)(**(code **)(*piStack_494 + 0x28))((void *)(piStack_494), piVar8,auStack_474);
    piStack_494 = piVar8;
    pcVar3 = (char *)(*(code *)**(undefined4 **)param_3[1])
                               (&stack0xfffffb13,param_3,param_1,param_2,fStack_49c,*piVar12);
    if (*pcVar3 == '\0') {
      ppuVar5 = FUN_010cd8d0();
      piVar6[2] = (int)ppuVar5;
    }
    else {
      iVar10 = *param_3;
      iVar17 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
      iVar4 = (**(code **)(*apiStack_490[0] + 8))();
      if ((char)param_3[3] == '\0') {
        iVar13 = iVar10 + 400;
      }
      else {
        iVar13 = iVar10 + 0x590;
      }
      iVar10 = (**(code **)(iVar10 + 0x990 + (uint)*(byte *)(iVar17 * 0x20 + iVar13 + iVar4) * 0x14)
               )(param_1,apiStack_490,param_3,uVar7);
      piVar6[2] = iVar10;
    }
    *piVar6 = *piVar12;
    piVar6 = piVar6 + 3;
  }
  if ((int)(*(uint *)(iStack_4cc + 0x14) & 0x3fffffff) < (int)uStack_4c0) {
    if (-1 < (int)*(uint *)(iStack_4cc + 0x14)) {
      pvVar9 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar9,*(undefined4 **)(iStack_4cc + 0xc),
                   (*(uint *)(iStack_4cc + 0x14) & 0x3fffffff) * 0xc,0x14);
    }
    pvVar9 = TlsGetValue(DAT_016e4174);
    uVar7 = allocateChunk(pvVar9,uStack_4c0 * 0xc,0x14);
    *(undefined4 *)(iStack_4cc + 0xc) = uVar7;
    *(uint *)(iStack_4cc + 0x14) = *(uint *)(iStack_4cc + 0x14) & 0x40000000 | uStack_4c0;
  }
  piVar20 = local_4b8;
  *(uint *)(iStack_4cc + 0x10) = uStack_4c0;
  piVar8 = *(int **)(iStack_4cc + 0xc);
  piVar19 = piStack_4c4;
  if (0 < (int)uStack_4c0) {
    do {
      *piVar8 = *piVar19;
      piVar8[1] = piVar19[1];
      uStack_4c0 = uStack_4c0 - 1;
      piVar8[2] = piVar19[2];
      piVar19 = piVar19 + 3;
      piVar8 = piVar8 + 3;
    } while (uStack_4c0 != 0);
  }
  piVar8 = TlsGetValue(DAT_016e4174);
  piVar8[8] = (int)piVar20;
  if (piVar20 == (int *)piVar8[10]) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), piVar20);
  }
  if (-1 < (int)uStack_4bc) {
    pvVar9 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar9,piStack_4c4,(uStack_4bc & 0x3fffffff) * 0xc,0x14);
  }
LAB_010e2b8f: ;
  if (-1 < (int)puStack_26c) {
    pvVar9 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar9,piStack_274,(int)puStack_26c << 2,0x14);
  }
  return;
joined_r0x010e2997: ;
  for (; piVar19 != piVar8; piVar19 = piVar19 + 3) {
    if ((int *)piVar19[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar19[2] + 0x18))();
    }
  }
  goto joined_r0x010e29bd;
}
#undef uStack_4d0
#undef iStack_4cc
#undef piStack_4c4
#undef uStack_4c0
#undef uStack_4bc
#undef local_4b8
#undef fStack_4ac
#undef fStack_4a8
#undef fStack_4a4
#undef local_4a0
#undef fStack_49c
#undef fStack_498
#undef piStack_494
#undef apiStack_490
#undef iStack_488
#undef piStack_484
#undef auStack_474
#undef piStack_274
#undef uStack_270
#undef puStack_26c
#undef uStack_268
#undef uStack_264
#undef auStack_260
#undef local_50
#undef DAT_016e4174
#undef DAT_016e4178
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))
