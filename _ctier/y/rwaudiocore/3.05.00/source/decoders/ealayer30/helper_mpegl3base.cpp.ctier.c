/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011464a0 @ 0x011464a0 (SporeApp(V2).c:2116447) [ci_lift]
void FUN_011464a0_ghidra(float *param_1, void *param_2)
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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int local_14;
  
  if ((((uint)param_1 | (uint)param_2) & 0xf) == 0) {
    memset(param_2,0,0x240);
    pfVar1 = param_1 + 0xc;
    do {
      fVar2 = param_1[0x30];
      fVar3 = param_1[0x31];
      fVar4 = param_1[0x32];
      fVar5 = param_1[0x33];
      fVar6 = fVar2 + param_1[0x24];
      fVar7 = fVar3 + param_1[0x25];
      fVar8 = fVar4 + param_1[0x26];
      fVar9 = fVar5 + param_1[0x27];
      fVar10 = param_1[0x24] + param_1[0x18];
      fVar11 = param_1[0x25] + param_1[0x19];
      fVar12 = param_1[0x26] + param_1[0x1a];
      fVar13 = param_1[0x27] + param_1[0x1b];
      fVar14 = param_1[0x18] + param_1[0xc];
      fVar15 = param_1[0x19] + param_1[0xd];
      fVar16 = param_1[0x1a] + param_1[0xe];
      fVar17 = param_1[0x1b] + param_1[0xf];
      param_1[0x30] = fVar6;
      param_1[0x31] = fVar7;
      param_1[0x32] = fVar8;
      param_1[0x33] = fVar9;
      fVar18 = param_1[0xc] + *param_1;
      fVar20 = param_1[0xd] + param_1[1];
      fVar22 = param_1[0xe] + param_1[2];
      fVar24 = param_1[0xf] + param_1[3];
      param_1[0x18] = fVar14;
      param_1[0x19] = fVar15;
      param_1[0x1a] = fVar16;
      param_1[0x1b] = fVar17;
      fVar2 = param_1[0x3c] + fVar2 + fVar10;
      fVar3 = param_1[0x3d] + fVar3 + fVar11;
      fVar4 = param_1[0x3e] + fVar4 + fVar12;
      fVar5 = param_1[0x3f] + fVar5 + fVar13;
      param_1[0xc] = fVar18;
      param_1[0xd] = fVar20;
      param_1[0xe] = fVar22;
      param_1[0xf] = fVar24;
      fVar10 = fVar10 + fVar18;
      fVar11 = fVar11 + fVar20;
      fVar12 = fVar12 + fVar22;
      fVar13 = fVar13 + fVar24;
      param_1[0x3c] = fVar2;
      param_1[0x3d] = fVar3;
      param_1[0x3e] = fVar4;
      param_1[0x3f] = fVar5;
      param_1[0x24] = fVar10;
      param_1[0x25] = fVar11;
      param_1[0x26] = fVar12;
      param_1[0x27] = fVar13;
      fVar14 = fVar14 * 0.8660254;
      fVar15 = fVar15 * 0.8660254;
      fVar16 = fVar16 * 0.8660254;
      fVar17 = fVar17 * 0.8660254;
      fVar26 = *param_1 + fVar6 * 0.5;
      fVar28 = param_1[1] + fVar7 * 0.5;
      fVar30 = param_1[2] + fVar8 * 0.5;
      fVar32 = param_1[3] + fVar9 * 0.5;
      fVar27 = fVar26 - fVar14;
      fVar29 = fVar28 - fVar15;
      fVar31 = fVar30 - fVar16;
      fVar33 = fVar32 - fVar17;
      fVar26 = fVar26 + fVar14;
      fVar28 = fVar28 + fVar15;
      fVar30 = fVar30 + fVar16;
      fVar32 = fVar32 + fVar17;
      fVar18 = fVar18 + fVar2 * 0.5;
      fVar20 = fVar20 + fVar3 * 0.5;
      fVar22 = fVar22 + fVar4 * 0.5;
      fVar24 = fVar24 + fVar5 * 0.5;
      fVar10 = fVar10 * 0.8660254;
      fVar11 = fVar11 * 0.8660254;
      fVar12 = fVar12 * 0.8660254;
      fVar13 = fVar13 * 0.8660254;
      fVar19 = (fVar18 - fVar10) * 1.9318516;
      fVar21 = (fVar20 - fVar11) * 1.9318516;
      fVar23 = (fVar22 - fVar12) * 1.9318516;
      fVar25 = (fVar24 - fVar13) * 1.9318516;
      fVar2 = (fVar18 + fVar10) * 0.5176381;
      fVar4 = (fVar20 + fVar11) * 0.5176381;
      fVar6 = (fVar22 + fVar12) * 0.5176381;
      fVar8 = (fVar24 + fVar13) * 0.5176381;
      fVar18 = (param_1[0xc] - param_1[0x3c]) * 0.70710677;
      fVar20 = (param_1[0xd] - param_1[0x3d]) * 0.70710677;
      fVar22 = (param_1[0xe] - param_1[0x3e]) * 0.70710677;
      fVar24 = (param_1[0xf] - param_1[0x3f]) * 0.70710677;
      fVar3 = (fVar26 + fVar2) * 0.5043145;
      fVar5 = (fVar28 + fVar4) * 0.5043145;
      fVar7 = (fVar30 + fVar6) * 0.5043145;
      fVar9 = (fVar32 + fVar8) * 0.5043145;
      fVar10 = ((*param_1 - param_1[0x30]) + fVar18) * 0.5411961;
      fVar11 = ((param_1[1] - param_1[0x31]) + fVar20) * 0.5411961;
      fVar12 = ((param_1[2] - param_1[0x32]) + fVar22) * 0.5411961;
      fVar13 = ((param_1[3] - param_1[0x33]) + fVar24) * 0.5411961;
      fVar14 = (fVar27 + fVar19) * 0.6302362;
      fVar15 = (fVar29 + fVar21) * 0.6302362;
      fVar16 = (fVar31 + fVar23) * 0.6302362;
      fVar17 = (fVar33 + fVar25) * 0.6302362;
      fVar27 = (fVar27 - fVar19) * 0.8213398;
      fVar29 = (fVar29 - fVar21) * 0.8213398;
      fVar23 = (fVar31 - fVar23) * 0.8213398;
      fVar25 = (fVar33 - fVar25) * 0.8213398;
      fVar18 = ((*param_1 - param_1[0x30]) - fVar18) * 1.306563;
      fVar19 = ((param_1[1] - param_1[0x31]) - fVar20) * 1.306563;
      fVar20 = ((param_1[2] - param_1[0x32]) - fVar22) * 1.306563;
      fVar21 = ((param_1[3] - param_1[0x33]) - fVar24) * 1.306563;
      fVar2 = (fVar26 - fVar2) * 3.830649;
      fVar4 = (fVar28 - fVar4) * 3.830649;
      fVar6 = (fVar30 - fVar6) * 3.830649;
      fVar8 = (fVar32 - fVar8) * 3.830649;
      *(float *)((int)param_2 + 0x60) = *(float *)((int)param_2 + 0x60) + fVar27 * 0.13052619;
      *(float *)((int)param_2 + 100) = *(float *)((int)param_2 + 100) + fVar29 * 0.13052619;
      *(float *)((int)param_2 + 0x68) = *(float *)((int)param_2 + 0x68) + fVar23 * 0.13052619;
      *(float *)((int)param_2 + 0x6c) = *(float *)((int)param_2 + 0x6c) + fVar25 * 0.13052619;
      *(float *)((int)param_2 + 0x70) = *(float *)((int)param_2 + 0x70) + fVar18 * 0.38268343;
      *(float *)((int)param_2 + 0x74) = *(float *)((int)param_2 + 0x74) + fVar19 * 0.38268343;
      *(float *)((int)param_2 + 0x78) = *(float *)((int)param_2 + 0x78) + fVar20 * 0.38268343;
      *(float *)((int)param_2 + 0x7c) = *(float *)((int)param_2 + 0x7c) + fVar21 * 0.38268343;
      *(float *)((int)param_2 + 0x80) = *(float *)((int)param_2 + 0x80) + fVar2 * 0.6087614;
      *(float *)((int)param_2 + 0x84) = *(float *)((int)param_2 + 0x84) + fVar4 * 0.6087614;
      *(float *)((int)param_2 + 0x88) = *(float *)((int)param_2 + 0x88) + fVar6 * 0.6087614;
      *(float *)((int)param_2 + 0x8c) = *(float *)((int)param_2 + 0x8c) + fVar8 * 0.6087614;
      *(float *)((int)param_2 + 0x90) = *(float *)((int)param_2 + 0x90) + fVar2 * -0.7933533;
      *(float *)((int)param_2 + 0x94) = *(float *)((int)param_2 + 0x94) + fVar4 * -0.7933533;
      *(float *)((int)param_2 + 0x98) = *(float *)((int)param_2 + 0x98) + fVar6 * -0.7933533;
      *(float *)((int)param_2 + 0x9c) = *(float *)((int)param_2 + 0x9c) + fVar8 * -0.7933533;
      *(float *)((int)param_2 + 0xa0) = *(float *)((int)param_2 + 0xa0) + fVar18 * -0.9238795;
      *(float *)((int)param_2 + 0xa4) = *(float *)((int)param_2 + 0xa4) + fVar19 * -0.9238795;
      *(float *)((int)param_2 + 0xa8) = *(float *)((int)param_2 + 0xa8) + fVar20 * -0.9238795;
      *(float *)((int)param_2 + 0xac) = *(float *)((int)param_2 + 0xac) + fVar21 * -0.9238795;
      *(float *)((int)param_2 + 0xb0) = *(float *)((int)param_2 + 0xb0) + fVar27 * -0.9914449;
      *(float *)((int)param_2 + 0xb4) = *(float *)((int)param_2 + 0xb4) + fVar29 * -0.9914449;
      *(float *)((int)param_2 + 0xb8) = *(float *)((int)param_2 + 0xb8) + fVar23 * -0.9914449;
      *(float *)((int)param_2 + 0xbc) = *(float *)((int)param_2 + 0xbc) + fVar25 * -0.9914449;
      *(float *)((int)param_2 + 0xc0) = *(float *)((int)param_2 + 0xc0) + fVar14 * -0.9914449;
      *(float *)((int)param_2 + 0xc4) = *(float *)((int)param_2 + 0xc4) + fVar15 * -0.9914449;
      *(float *)((int)param_2 + 200) = *(float *)((int)param_2 + 200) + fVar16 * -0.9914449;
      *(float *)((int)param_2 + 0xcc) = *(float *)((int)param_2 + 0xcc) + fVar17 * -0.9914449;
      *(float *)((int)param_2 + 0xd0) = *(float *)((int)param_2 + 0xd0) + fVar10 * -0.9238795;
      *(float *)((int)param_2 + 0xd4) = *(float *)((int)param_2 + 0xd4) + fVar11 * -0.9238795;
      *(float *)((int)param_2 + 0xd8) = *(float *)((int)param_2 + 0xd8) + fVar12 * -0.9238795;
      *(float *)((int)param_2 + 0xdc) = *(float *)((int)param_2 + 0xdc) + fVar13 * -0.9238795;
      *(float *)((int)param_2 + 0xe0) = *(float *)((int)param_2 + 0xe0) + fVar3 * -0.7933533;
      *(float *)((int)param_2 + 0xe4) = *(float *)((int)param_2 + 0xe4) + fVar5 * -0.7933533;
      *(float *)((int)param_2 + 0xe8) = *(float *)((int)param_2 + 0xe8) + fVar7 * -0.7933533;
      *(float *)((int)param_2 + 0xec) = *(float *)((int)param_2 + 0xec) + fVar9 * -0.7933533;
      *(float *)((int)param_2 + 0xf0) = *(float *)((int)param_2 + 0xf0) + fVar3 * -0.6087614;
      *(float *)((int)param_2 + 0xf4) = *(float *)((int)param_2 + 0xf4) + fVar5 * -0.6087614;
      *(float *)((int)param_2 + 0xf8) = *(float *)((int)param_2 + 0xf8) + fVar7 * -0.6087614;
      *(float *)((int)param_2 + 0xfc) = *(float *)((int)param_2 + 0xfc) + fVar9 * -0.6087614;
      *(float *)((int)param_2 + 0x100) = *(float *)((int)param_2 + 0x100) + fVar10 * -0.38268343;
      *(float *)((int)param_2 + 0x104) = *(float *)((int)param_2 + 0x104) + fVar11 * -0.38268343;
      *(float *)((int)param_2 + 0x108) = *(float *)((int)param_2 + 0x108) + fVar12 * -0.38268343;
      *(float *)((int)param_2 + 0x10c) = *(float *)((int)param_2 + 0x10c) + fVar13 * -0.38268343;
      param_1 = param_1 + 4;
      *(float *)((int)param_2 + 0x110) = *(float *)((int)param_2 + 0x110) + fVar14 * -0.13052619;
      *(float *)((int)param_2 + 0x114) = *(float *)((int)param_2 + 0x114) + fVar15 * -0.13052619;
      *(float *)((int)param_2 + 0x118) = *(float *)((int)param_2 + 0x118) + fVar16 * -0.13052619;
      *(float *)((int)param_2 + 0x11c) = *(float *)((int)param_2 + 0x11c) + fVar17 * -0.13052619;
      param_2 = (void *)((int)param_2 + 0x60);
    } while (pfVar1 != param_1);
    return;
  }
  local_14 = 4;
  do {
    FUN_011661b0((int)param_1);
    param_1 = param_1 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return;
}

// FUN_011467f0 @ 0x011467f0 (SporeApp(V2).c:2116661) [ci_lift, frame, regvars]
void FUN_011467f0_ghidra(void *this, int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x250);
  int iVar1;
  uint uVar2;
  float *extraout_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FARR(float, [146], 0x24c)
  
  iVar3 = param_2 + param_1 * 2;
  pfVar5 = (float *)(param_1 * 0x900 + *(int *)((int)this + 0x2c4));
  iVar1 = iVar3 * 0x18;
  if ((*(char *)((int)this + iVar3 * 0x18 + 0x15b) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x15d) == '\0')) {
    uVar2 = 0;
  }
  else {
    FUN_0116e4f0((float *)&DAT_014cb7c0,&local_250,param_3);
    FUN_0116e4f0(extraout_ECX,local_24c,param_3 + 1);
    FUN_011661b0((int)(param_3 + 2));
    FUN_011661b0((int)(param_3 + 3));
    FUN_0116f960(param_3,&local_250,pfVar5);
    uVar2 = 1;
  }
  if (*(char *)((int)this + iVar1 + 0x15c) == '\x02') {
    if (uVar2 < 8) {
      pfVar4 = param_3 + uVar2 * 0x48;
      iVar3 = 8 - uVar2;
      do {
        FUN_011464a0(pfVar4,&local_250);
        FUN_0116f960(pfVar4,&local_250,(float *)(((int)pfVar5 - (int)param_3) + (int)pfVar4));
        pfVar4 = pfVar4 + 0x48;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
  }
  else if (uVar2 < 8) {
    pfVar4 = param_3 + uVar2 * 0x48;
    iVar3 = 8 - uVar2;
    do {
      FUN_0116efb0(pfVar4,&local_250,
                   (float *)(&DAT_014cb7c0 + (uint)*(byte *)((int)this + iVar1 + 0x15c) * 0x90));
      FUN_0116f960(pfVar4,&local_250,(float *)((int)pfVar4 + ((int)pfVar5 - (int)param_3)));
      pfVar4 = pfVar4 + 0x48;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}
#undef local_250
#undef local_24c

// FUN_011661b0 @ 0x011661b0 (SporeApp(V2).c:2140553) [ci_lift, regvars]
void FUN_011661b0_ghidra(int param_1)
{
  int in_EAX;
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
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
  
  puVar1 = (undefined4 *)(in_EAX + 0x20);
  iVar3 = 9;
  do {
    iVar4 = iVar3;
    puVar1[4] = 0;
    *puVar1 = 0;
    puVar1[-4] = 0;
    puVar1[-8] = 0;
    puVar1 = puVar1 + 0x10;
    iVar3 = iVar4 + -1;
  } while (iVar3 != 0);
  pfVar2 = (float *)(param_1 + 0x90);
  iVar4 = iVar4 + 2;
  iVar3 = 0;
  do {
    pfVar2[0x18] = pfVar2[0xc] + pfVar2[0x18];
    pfVar2[0xc] = pfVar2[0xc] + *pfVar2;
    fVar9 = pfVar2[-0xc];
    pfVar2[-0xc] = fVar9 + pfVar2[-0x18];
    *pfVar2 = fVar9 + *pfVar2;
    fVar9 = pfVar2[-0x24];
    fVar10 = fVar9 + pfVar2[-0x18];
    pfVar2[0x18] = *pfVar2 + pfVar2[0x18];
    fVar8 = fVar10 + *pfVar2;
    fVar5 = pfVar2[0xc] * 0.5 + fVar9;
    fVar9 = fVar9 - pfVar2[0xc];
    fVar6 = fVar5 - pfVar2[-0xc] * 0.8660254;
    fVar5 = fVar5 + pfVar2[-0xc] * 0.8660254;
    pfVar2[-0x18] = fVar10;
    fVar7 = pfVar2[0x18] * 0.5 + fVar10;
    fVar11 = (fVar10 - pfVar2[0x18]) * 0.70710677;
    *pfVar2 = fVar8;
    fVar8 = fVar8 * 0.8660254;
    fVar10 = (fVar7 - fVar8) * 1.9318516;
    fVar7 = (fVar7 + fVar8) * 0.5176381;
    fVar15 = (fVar5 - fVar7) * 3.830649;
    fVar7 = (fVar7 + fVar5) * 0.5043145;
    fVar12 = (fVar11 + fVar9) * 0.5411961;
    fVar9 = (fVar9 - fVar11) * 1.306563;
    fVar11 = (fVar10 + fVar6) * 0.6302362;
    fVar8 = fVar7 * -0.6087614;
    fVar7 = fVar7 * -0.7933533;
    fVar13 = fVar12 * -0.38268343;
    fVar12 = fVar12 * -0.9238795;
    fVar14 = fVar11 * -0.9914449;
    fVar11 = fVar11 * -0.13052619;
    fVar16 = (fVar6 - fVar10) * 0.8213398;
    fVar6 = fVar9 * 0.38268343;
    fVar9 = fVar9 * -0.9238795;
    fVar10 = fVar15 * 0.6087614;
    fVar15 = fVar15 * -0.7933533;
    fVar5 = fVar16 * -0.9914449;
    fVar16 = fVar16 * 0.13052619;
    if (iVar3 == 0) {
      *(float *)(in_EAX + 0x70) = *(float *)(in_EAX + 0x70) + fVar6;
      *(float *)(in_EAX + 0x90) = *(float *)(in_EAX + 0x90) + fVar15;
      *(float *)(in_EAX + 0xa0) = *(float *)(in_EAX + 0xa0) + fVar9;
      *(float *)(in_EAX + 0xc0) = *(float *)(in_EAX + 0xc0) + fVar14;
      *(float *)(in_EAX + 0xd0) = *(float *)(in_EAX + 0xd0) + fVar12;
      *(float *)(in_EAX + 0xe0) = *(float *)(in_EAX + 0xe0) + fVar7;
      *(float *)(in_EAX + 0xf0) = *(float *)(in_EAX + 0xf0) + fVar8;
      *(float *)(in_EAX + 0x100) = *(float *)(in_EAX + 0x100) + fVar13;
      *(float *)(in_EAX + 0x60) = *(float *)(in_EAX + 0x60) + fVar16;
      *(float *)(in_EAX + 0x80) = *(float *)(in_EAX + 0x80) + fVar10;
      *(float *)(in_EAX + 0xb0) = *(float *)(in_EAX + 0xb0) + fVar5;
      *(float *)(in_EAX + 0x110) = *(float *)(in_EAX + 0x110) + fVar11;
    }
    else if (iVar3 == 6) {
      *(float *)(in_EAX + 0xd0) = *(float *)(in_EAX + 0xd0) + fVar6;
      *(float *)(in_EAX + 0xf0) = *(float *)(in_EAX + 0xf0) + fVar15;
      *(float *)(in_EAX + 0x100) = *(float *)(in_EAX + 0x100) + fVar9;
      *(float *)(in_EAX + 0x120) = *(float *)(in_EAX + 0x120) + fVar14;
      *(float *)(in_EAX + 0x130) = *(float *)(in_EAX + 0x130) + fVar12;
      *(float *)(in_EAX + 0x140) = *(float *)(in_EAX + 0x140) + fVar7;
      *(float *)(in_EAX + 0x150) = *(float *)(in_EAX + 0x150) + fVar8;
      *(float *)(in_EAX + 0x160) = *(float *)(in_EAX + 0x160) + fVar13;
      *(float *)(in_EAX + 0xc0) = *(float *)(in_EAX + 0xc0) + fVar16;
      *(float *)(in_EAX + 0xe0) = *(float *)(in_EAX + 0xe0) + fVar10;
      *(float *)(in_EAX + 0x110) = *(float *)(in_EAX + 0x110) + fVar5;
      *(float *)(in_EAX + 0x170) = *(float *)(in_EAX + 0x170) + fVar11;
    }
    else {
      *(float *)(in_EAX + 0x130) = *(float *)(in_EAX + 0x130) + fVar6;
      *(float *)(in_EAX + 0x150) = *(float *)(in_EAX + 0x150) + fVar15;
      *(float *)(in_EAX + 0x160) = *(float *)(in_EAX + 0x160) + fVar9;
      *(float *)(in_EAX + 0x1b0) = fVar8 + *(float *)(in_EAX + 0x1b0);
      *(float *)(in_EAX + 0x1c0) = fVar13 + *(float *)(in_EAX + 0x1c0);
      *(float *)(in_EAX + 0x120) = *(float *)(in_EAX + 0x120) + fVar16;
      *(float *)(in_EAX + 0x140) = *(float *)(in_EAX + 0x140) + fVar10;
      *(float *)(in_EAX + 0x170) = *(float *)(in_EAX + 0x170) + fVar5;
      *(float *)(in_EAX + 0x180) = fVar14 + *(float *)(in_EAX + 0x180);
      *(float *)(in_EAX + 400) = fVar12 + *(float *)(in_EAX + 400);
      *(float *)(in_EAX + 0x1a0) = fVar7 + *(float *)(in_EAX + 0x1a0);
      *(float *)(in_EAX + 0x1d0) = fVar11 + *(float *)(in_EAX + 0x1d0);
    }
    iVar3 = iVar3 + 6;
    pfVar2 = pfVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// FUN_011673e0 @ 0x011673e0 (SporeApp(V2).c:2140904) [ci_lift, frame, global_type_by_use, regvars]
#undef DAT_016f16ec
#define DAT_016f16ec (*(code * *)GIMG(0x16f16ec))
void FUN_011673e0_ghidra(void *this, int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x240);
  int iVar1;
  void *_Dst;
  uint uVar2;
  float *extraout_ECX;
  float *pfVar3;
  float *extraout_ECX_00;
  int extraout_EDX;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
#define local_240 GHIDRA_FVAR(float, 0x240)
#define afStack_23c GHIDRA_FARR(float, [143], 0x23c)
  
  if (*(int *)((int)this + 0x1b0) == 0) {
    _Dst = (void *)(*DAT_016f16ec)((uint)*(byte *)((int)this + 0x48) * 0x900);
    *(void **)((int)this + 0x1b0) = _Dst;
    if (_Dst == (void *)0x0) {
      *param_3 = 0;
    }
    else {
      memset(_Dst,0,(uint)*(byte *)((int)this + 0x48) * 0x900);
    }
  }
  iVar5 = param_2 + param_1 * 2;
  iVar1 = iVar5 * 0x18;
  if ((*(char *)((int)this + iVar5 * 0x18 + 0x5f) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x61) == '\0')) {
    uVar2 = 0;
  }
  else {
    FUN_011666d0((float *)&DAT_014d7370,&local_240);
    FUN_011666d0(extraout_ECX,afStack_23c);
    FUN_011661b0((int)(param_3 + 2));
    FUN_011661b0((int)(param_3 + 3));
    FUN_01167190((int)param_3,(int)&local_240);
    uVar2 = 1;
  }
  if (*(char *)((int)this + iVar1 + 0x60) == '\x02') {
    if (uVar2 < 8) {
      puVar7 = param_3 + uVar2 * 0x48 + 2;
      iVar5 = 8 - uVar2;
      do {
        FUN_011661b0((int)(puVar7 + -2));
        FUN_011661b0((int)(puVar7 + -1));
        FUN_011661b0((int)puVar7);
        FUN_011661b0((int)(puVar7 + 1));
        FUN_01167190((int)(puVar7 + -2),(int)&local_240);
        puVar7 = puVar7 + 0x48;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  else if (uVar2 < 8) {
    puVar7 = param_3 + uVar2 * 0x48;
    iVar5 = 8 - uVar2;
    do {
      pfVar3 = (float *)(&DAT_014d7370 + (uint)*(byte *)((int)this + iVar1 + 0x60) * 0x90);
      pfVar4 = &local_240;
      iVar6 = 4;
      do {
        FUN_011666d0(pfVar3,pfVar4);
        pfVar4 = (float *)(extraout_EDX + 4);
        iVar6 = iVar6 + -1;
        pfVar3 = extraout_ECX_00;
      } while (iVar6 != 0);
      FUN_01167190((int)puVar7,(int)&local_240);
      puVar7 = puVar7 + 0x48;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}
#undef local_240
#undef afStack_23c
#undef DAT_016f16ec
#define DAT_016f16ec (*(undefined * *)GIMG(0x16f16ec))

// FUN_0116c1a0 @ 0x0116c1a0 (SporeApp(V2).c:2143206) [frame]
void FUN_0116c1a0(void *this, uint param_1, short *param_2, float *param_3)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
#define local_74 GHIDRA_FVAR(short *, 0x74)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_74 = param_2;
  uVar3 = param_1 & 0xfffffffc;
  iVar6 = param_1 - uVar3;
  if (0 < (int)uVar3) {
    local_68 = (uVar3 - 1 >> 2) + 1;
    do {
      iVar7 = 0;
      iVar5 = 0;
      do {
        uVar3 = (uint)*(short *)(iVar7 + (int)local_74);
        iVar4 = 0x1f;
        if (uVar3 != 0) {
          for (; uVar3 >> iVar4 == 0; iVar4 = iVar4 + -1) {
          }
        }
        iVar4 = 0xd - iVar4;
        if (8 < iVar4) {
          iVar4 = 8;
        }
        puVar1 = *(undefined4 **)((int)this + iVar4 * 4 + 0x48);
        *(undefined4 *)((int)local_50 + iVar5) = *puVar1;
        *(float *)((int)local_60 + iVar5) = (float)(int)uVar3;
        iVar7 = iVar7 + 2;
        *(undefined4 *)((int)local_40 + iVar5) = puVar1[1];
        *(undefined4 *)((int)local_30 + iVar5) = puVar1[2];
        *(undefined4 *)((int)local_20 + iVar5) = puVar1[3];
        iVar5 = iVar5 + 4;
      } while (iVar7 < 8);
      local_74 = local_74 + 4;
      *param_3 = local_60[0] * local_40[0] + local_50[0] +
                 local_60[0] * local_60[0] * local_60[0] * local_20[0] +
                 local_60[0] * local_60[0] * local_30[0];
      param_3[1] = local_60[1] * local_40[1] + local_50[1] +
                   local_60[1] * local_60[1] * local_60[1] * local_20[1] +
                   local_60[1] * local_60[1] * local_30[1];
      param_3[2] = local_60[2] * local_40[2] + local_50[2] +
                   local_60[2] * local_60[2] * local_60[2] * local_20[2] +
                   local_60[2] * local_60[2] * local_30[2];
      param_3[3] = local_60[3] * local_40[3] + local_50[3] +
                   local_60[3] * local_60[3] * local_60[3] * local_20[3] +
                   local_60[3] * local_60[3] * local_30[3];
      param_3 = param_3 + 4;
      local_68 = local_68 + -1;
    } while (local_68 != 0);
  }
  if (0 < iVar6) {
    do {
      iVar5 = 0x1f;
      if ((int)*local_74 != 0) {
        for (; (uint)(int)*local_74 >> iVar5 == 0; iVar5 = iVar5 + -1) {
        }
      }
      iVar5 = 0xd - iVar5;
      if (8 < iVar5) {
        iVar5 = 8;
      }
      pfVar2 = *(float **)((int)this + iVar5 * 4 + 0x48);
      fVar8 = (float)(int)*local_74;
      *param_3 = *pfVar2 + pfVar2[3] * fVar8 * fVar8 * fVar8 + pfVar2[2] * fVar8 * fVar8 +
                 pfVar2[1] * fVar8;
      local_74 = local_74 + 1;
      param_3 = param_3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}
#undef local_74
#undef local_68
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20

// FUN_0116c330 @ 0x0116c330 (SporeApp(V2).c:2143295)
undefined4 * FUN_0116c330(undefined4 *param_1)
{
  FUN_01170210(param_1);
  *param_1 = &PTR_FUN_014daaa0;
  param_1[0x72] = 0;
  param_1[0x12] = &DAT_014da460;
  param_1[0x13] = &DAT_014da470;
  param_1[0x14] = &DAT_014da480;
  param_1[0x15] = &DAT_014da490;
  param_1[0x16] = &DAT_014da4a0;
  param_1[0x17] = &DAT_014da4b0;
  param_1[0x18] = &DAT_014da4c0;
  param_1[0x19] = &DAT_014da4d0;
  param_1[0x1a] = &DAT_014da4e0;
  return param_1;
}

// FUN_0116c390 @ 0x0116c390 (SporeApp(V2).c:2143315)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0116c390(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014daaa0;
  if (param_1[0x72] != 0) {
    FUN_0112c850(DAT_016e61a8,param_1[0x72],(int *)0x0);
  }
  FUN_01170540(param_1);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0116c3c0 @ 0x0116c3c0 (SporeApp(V2).c:2143328)
void FUN_0116c3c0(void *this, int param_1, byte *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  int local_c;
  
  iVar2 = param_1 * 0x7c;
  iVar1 = (int)(param_2 + param_1 * 2) * 0x18;
  psVar6 = (short *)(&DAT_014da570 + (uint)*(byte *)((int)this + 0x30) * 0x3c);
  if ((*(char *)((int)this + iVar1 + 0x77) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x78) != '\x02')) {
    iVar4 = 0x16;
  }
  else if (*(char *)((int)this + iVar1 + 0x79) == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = (-(uint)(*(byte *)((int)this + 0x30) < 3) & 0xfffffffe) + 8;
  }
  param_1 = 0;
  if (0 < iVar4) {
    psVar7 = psVar6;
    do {
      iVar3 = (int)*(short *)((int)this + ((iVar2 + 0xd0) - (int)psVar6) + (int)psVar7);
      if (*(char *)((int)this + iVar1 + 0x83) != '\0') {
        iVar3 = iVar3 + (char)(&DAT_014da040)[param_1];
      }
      if (*(float *)(PTR_DAT_015c4620 +
                    (iVar3 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) * 8) != 1.0)
      {
        FUN_01148da0((float *)(param_3 + *psVar7 * 4),
                     *(float *)(PTR_DAT_015c4620 +
                               (iVar3 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) *
                               8),(int)psVar7[1] - (int)*psVar7);
      }
      param_1 = param_1 + 1;
      psVar7 = psVar7 + 1;
    } while (param_1 < iVar4);
  }
  if (iVar4 == 0x16) {
    uVar5 = 0xd;
  }
  else {
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = 3;
    }
  }
  if (uVar5 < 0xd) {
    param_2 = (byte *)(uVar5 + 0x2e + (int)psVar6);
    local_c = 0xd - uVar5;
    psVar6 = (short *)((int)this + uVar5 * 2 + iVar2 + 0x118);
    do {
      uVar5 = (uint)*param_2;
      uVar8 = param_2[1] - uVar5;
      if (*(float *)(PTR_DAT_015c4620 +
                    (((int)psVar6[-0xd] << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f))
                    + (uint)*(byte *)((int)this + iVar1 + 0x80) * 4) * 8) != 1.0) {
        FUN_01148da0((float *)(param_3 + uVar5 * 0xc),
                     *(float *)(PTR_DAT_015c4620 +
                               (((int)psVar6[-0xd] <<
                                ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) +
                               (uint)*(byte *)((int)this + iVar1 + 0x80) * 4) * 8),uVar8);
      }
      iVar2 = uVar5 * 3 + uVar8;
      if (*(float *)(PTR_DAT_015c4620 +
                    (((int)*psVar6 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) +
                    (uint)*(byte *)((int)this + iVar1 + 0x81) * 4) * 8) != 1.0) {
        FUN_01148da0((float *)(param_3 + iVar2 * 4),
                     *(float *)(PTR_DAT_015c4620 +
                               (((int)*psVar6 <<
                                ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) +
                               (uint)*(byte *)((int)this + iVar1 + 0x81) * 4) * 8),uVar8);
      }
      if (*(float *)(PTR_DAT_015c4620 +
                    (((int)psVar6[0xd] << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f))
                    + (uint)*(byte *)((int)this + iVar1 + 0x82) * 4) * 8) != 1.0) {
        FUN_01148da0((float *)(param_3 + (uVar8 + iVar2) * 4),
                     *(float *)(PTR_DAT_015c4620 +
                               (((int)psVar6[0xd] <<
                                ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) +
                               (uint)*(byte *)((int)this + iVar1 + 0x82) * 4) * 8),uVar8);
      }
      param_2 = param_2 + 1;
      psVar6 = psVar6 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_0116e4f0 @ 0x0116e4f0 (SporeApp(V2).c:2144683)
void FUN_0116e4f0(float *param_1, float *param_2, float *param_3)
{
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
  
  param_3[0x44] = param_3[0x40] + param_3[0x44];
  param_3[0x40] = param_3[0x3c] + param_3[0x40];
  param_3[0x3c] = param_3[0x38] + param_3[0x3c];
  param_3[0x38] = param_3[0x34] + param_3[0x38];
  param_3[0x34] = param_3[0x30] + param_3[0x34];
  param_3[0x30] = param_3[0x2c] + param_3[0x30];
  param_3[0x2c] = param_3[0x28] + param_3[0x2c];
  fVar16 = *param_3;
  param_3[0x28] = param_3[0x24] + param_3[0x28];
  param_3[0x24] = param_3[0x20] + param_3[0x24];
  param_3[0x20] = param_3[0x1c] + param_3[0x20];
  param_3[0x1c] = param_3[0x18] + param_3[0x1c];
  param_3[0x18] = param_3[0x14] + param_3[0x18];
  param_3[0x14] = param_3[0x10] + param_3[0x14];
  param_3[0x10] = param_3[0xc] + param_3[0x10];
  param_3[0xc] = param_3[8] + param_3[0xc];
  param_3[8] = param_3[4] + param_3[8];
  fVar1 = fVar16 + param_3[4];
  param_3[0x44] = param_3[0x3c] + param_3[0x44];
  param_3[0x3c] = param_3[0x34] + param_3[0x3c];
  param_3[4] = fVar1;
  param_3[0x34] = param_3[0x2c] + param_3[0x34];
  fVar23 = param_3[0x10];
  param_3[0x2c] = param_3[0x24] + param_3[0x2c];
  param_3[0x24] = param_3[0x1c] + param_3[0x24];
  param_3[0x1c] = param_3[0x14] + param_3[0x1c];
  param_3[0x14] = param_3[0xc] + param_3[0x14];
  fVar2 = fVar1 + param_3[0xc];
  fVar4 = param_3[0x30] + fVar16 * 2.0;
  fVar14 = fVar23 * 1.8793852 + param_3[0x20] * 1.5320889 + param_3[0x40] * 0.34729636 + fVar4;
  fVar15 = ((((fVar23 + fVar16 * 2.0) - param_3[0x20]) - param_3[0x30]) - param_3[0x30]) -
           param_3[0x40];
  fVar21 = ((fVar4 - fVar23 * 0.34729636) - param_3[0x20] * 1.8793852) + param_3[0x40] * 1.5320889;
  fVar5 = ((fVar4 - fVar23 * 1.5320889) + param_3[0x20] * 0.34729636) - param_3[0x40] * 1.8793852;
  fVar18 = param_3[0x18] * 1.7320508;
  fVar9 = (((fVar16 - fVar23) + param_3[0x20]) - param_3[0x30]) + param_3[0x40];
  param_3[0xc] = fVar2;
  fVar16 = param_3[8];
  fVar23 = param_3[0x38];
  fVar4 = param_3[0x28];
  fVar10 = fVar16 * 1.9696155 + fVar18 + fVar4 * 1.2855753 + fVar23 * 0.6840403;
  fVar11 = ((fVar16 - fVar4) - fVar23) * 1.7320508;
  fVar12 = ((fVar16 * 1.2855753 - fVar18) - fVar4 * 0.6840403) + fVar23 * 1.9696155;
  fVar6 = ((fVar16 * 0.6840403 - fVar18) + fVar4 * 1.9696155) - fVar23 * 1.2855753;
  fVar16 = param_3[0x34] + fVar1 * 2.0;
  fVar7 = ((((param_3[0x14] + fVar1 * 2.0) - param_3[0x24]) - param_3[0x34]) - param_3[0x34]) -
          param_3[0x44];
  fVar13 = param_3[0x14] * 1.8793852 + param_3[0x24] * 1.5320889 + param_3[0x44] * 0.34729636 +
           fVar16;
  fVar17 = ((fVar16 - param_3[0x14] * 0.34729636) - param_3[0x24] * 1.8793852) +
           param_3[0x44] * 1.5320889;
  fVar19 = ((fVar16 - param_3[0x14] * 1.5320889) + param_3[0x24] * 0.34729636) -
           param_3[0x44] * 1.8793852;
  fVar16 = param_3[0x2c];
  fVar4 = ((((fVar1 - param_3[0x14]) + param_3[0x24]) - param_3[0x34]) + param_3[0x44]) * 0.70710677
  ;
  fVar23 = param_3[0x3c];
  fVar1 = param_3[0x1c] * 1.7320508;
  fVar20 = fVar2 * 1.9696155 + fVar1 + fVar16 * 1.2855753 + fVar23 * 0.6840403;
  fVar18 = ((fVar2 - fVar16) - fVar23) * 1.7320508;
  fVar22 = ((fVar2 * 1.2855753 - fVar1) - fVar16 * 0.6840403) + fVar23 * 1.9696155;
  fVar2 = ((fVar2 * 0.6840403 - fVar1) + fVar16 * 1.9696155) - fVar23 * 1.2855753;
  fVar16 = fVar10 + fVar14;
  fVar23 = (fVar20 + fVar13) * 0.5019099;
  fVar3 = fVar23 + fVar16;
  fVar16 = fVar16 - fVar23;
  fVar1 = (fVar18 + fVar7) * 0.5176381;
  fVar23 = fVar11 + fVar15;
  fVar24 = fVar1 + fVar23;
  fVar23 = fVar23 - fVar1;
  fVar1 = fVar12 + fVar21;
  fVar8 = (fVar7 - fVar18) * 1.9318516;
  fVar18 = (fVar22 + fVar17) * 0.55168897;
  fVar17 = (fVar17 - fVar22) * 1.1831008;
  fVar22 = fVar18 + fVar1;
  fVar1 = fVar1 - fVar18;
  fVar15 = fVar15 - fVar11;
  fVar7 = (fVar2 + fVar19) * 0.61038727;
  fVar18 = (fVar19 - fVar2) * 0.8717234;
  fVar11 = fVar6 + fVar5;
  fVar2 = fVar7 + fVar11;
  fVar11 = fVar11 - fVar7;
  fVar19 = fVar4 + fVar9;
  fVar9 = fVar9 - fVar4;
  fVar5 = fVar5 - fVar6;
  fVar25 = fVar18 + fVar5;
  fVar5 = fVar5 - fVar18;
  fVar21 = fVar21 - fVar12;
  fVar7 = fVar17 + fVar21;
  fVar21 = fVar21 - fVar17;
  fVar18 = (fVar13 - fVar20) * 5.7368565;
  fVar4 = fVar8 + fVar15;
  fVar15 = fVar15 - fVar8;
  fVar14 = fVar14 - fVar10;
  fVar6 = fVar18 + fVar14;
  fVar14 = fVar14 - fVar18;
  *param_2 = fVar14 * *param_1;
  param_2[4] = param_1[1] * fVar15;
  param_2[8] = param_1[2] * fVar21;
  param_2[0xc] = param_1[3] * fVar5;
  param_2[0x10] = param_1[4] * fVar9;
  param_2[0x14] = param_1[5] * fVar11;
  param_2[0x18] = param_1[6] * fVar1;
  param_2[0x1c] = param_1[7] * fVar23;
  param_2[0x20] = param_1[8] * fVar16;
  param_2[0x24] = param_1[9] * fVar16;
  param_2[0x28] = param_1[10] * fVar23;
  param_2[0x2c] = param_1[0xb] * fVar1;
  param_2[0x30] = param_1[0xc] * fVar11;
  param_2[0x34] = param_1[0xd] * fVar9;
  param_2[0x38] = param_1[0xe] * fVar5;
  param_2[0x3c] = param_1[0xf] * fVar21;
  param_2[0x40] = param_1[0x10] * fVar15;
  param_2[0x44] = param_1[0x11] * fVar14;
  param_2[0x48] = param_1[0x12] * fVar6;
  param_2[0x4c] = param_1[0x13] * fVar4;
  param_2[0x50] = param_1[0x14] * fVar7;
  param_2[0x54] = param_1[0x15] * fVar25;
  param_2[0x58] = param_1[0x16] * fVar19;
  param_2[0x5c] = param_1[0x17] * fVar2;
  param_2[0x60] = param_1[0x18] * fVar22;
  param_2[100] = param_1[0x19] * fVar24;
  param_2[0x68] = param_1[0x1a] * fVar3;
  param_2[0x6c] = param_1[0x1b] * fVar3;
  param_2[0x70] = param_1[0x1c] * fVar24;
  param_2[0x74] = param_1[0x1d] * fVar22;
  param_2[0x78] = param_1[0x1e] * fVar2;
  param_2[0x7c] = param_1[0x1f] * fVar19;
  param_2[0x80] = param_1[0x20] * fVar25;
  param_2[0x84] = param_1[0x21] * fVar7;
  param_2[0x88] = param_1[0x22] * fVar4;
  param_2[0x8c] = param_1[0x23] * fVar6;
  return;
}

// FUN_0116efb0 @ 0x0116efb0 (SporeApp(V2).c:2144849) [ci_lift, frame, regvars]
void FUN_0116efb0_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x140);
  int iVar1;
  float *extraout_ECX;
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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
#define local_140 GHIDRA_FARR(float, [4], 0x140)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FARR(float, [4], 0x120)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FARR(float, [4], 0x100)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FARR(float, [4], 0xe0)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if ((((uint)param_1 | (uint)param_2 | (uint)param_3) & 0xf) == 0) {
    fVar50 = param_1[0x3c] + param_1[0x38];
    fVar51 = param_1[0x3d] + param_1[0x39];
    fVar52 = param_1[0x3e] + param_1[0x3a];
    fVar53 = param_1[0x3f] + param_1[0x3b];
    fVar54 = param_1[0x34] + param_1[0x30];
    fVar57 = param_1[0x35] + param_1[0x31];
    fVar60 = param_1[0x36] + param_1[0x32];
    fVar63 = param_1[0x37] + param_1[0x33];
    fVar66 = param_1[0x2c] + param_1[0x28];
    fVar67 = param_1[0x2d] + param_1[0x29];
    fVar68 = param_1[0x2e] + param_1[0x2a];
    fVar69 = param_1[0x2f] + param_1[0x2b];
    param_1[0x44] = param_1[0x44] + param_1[0x40] + fVar50;
    param_1[0x45] = param_1[0x45] + param_1[0x41] + fVar51;
    param_1[0x46] = param_1[0x46] + param_1[0x42] + fVar52;
    param_1[0x47] = param_1[0x47] + param_1[0x43] + fVar53;
    param_1[0x40] = param_1[0x40] + param_1[0x3c];
    param_1[0x41] = param_1[0x41] + param_1[0x3d];
    param_1[0x42] = param_1[0x42] + param_1[0x3e];
    param_1[0x43] = param_1[0x43] + param_1[0x3f];
    param_1[0x3c] = fVar50 + fVar54;
    param_1[0x3d] = fVar51 + fVar57;
    param_1[0x3e] = fVar52 + fVar60;
    param_1[0x3f] = fVar53 + fVar63;
    param_1[0x38] = param_1[0x38] + param_1[0x34];
    param_1[0x39] = param_1[0x39] + param_1[0x35];
    param_1[0x3a] = param_1[0x3a] + param_1[0x36];
    param_1[0x3b] = param_1[0x3b] + param_1[0x37];
    param_1[0x34] = fVar54 + fVar66;
    param_1[0x35] = fVar57 + fVar67;
    param_1[0x36] = fVar60 + fVar68;
    param_1[0x37] = fVar63 + fVar69;
    param_1[0x30] = param_1[0x30] + param_1[0x2c];
    param_1[0x31] = param_1[0x31] + param_1[0x2d];
    param_1[0x32] = param_1[0x32] + param_1[0x2e];
    param_1[0x33] = param_1[0x33] + param_1[0x2f];
    fVar50 = param_1[0x24] + param_1[0x20];
    fVar51 = param_1[0x25] + param_1[0x21];
    fVar52 = param_1[0x26] + param_1[0x22];
    fVar53 = param_1[0x27] + param_1[0x23];
    fVar54 = param_1[0x1c] + param_1[0x18];
    fVar57 = param_1[0x1d] + param_1[0x19];
    fVar60 = param_1[0x1e] + param_1[0x1a];
    fVar63 = param_1[0x1f] + param_1[0x1b];
    fVar55 = param_1[0x14] + param_1[0x10];
    fVar58 = param_1[0x15] + param_1[0x11];
    fVar61 = param_1[0x16] + param_1[0x12];
    fVar64 = param_1[0x17] + param_1[0x13];
    param_1[0x2c] = fVar66 + fVar50;
    param_1[0x2d] = fVar67 + fVar51;
    param_1[0x2e] = fVar68 + fVar52;
    param_1[0x2f] = fVar69 + fVar53;
    param_1[0x28] = param_1[0x28] + param_1[0x24];
    param_1[0x29] = param_1[0x29] + param_1[0x25];
    param_1[0x2a] = param_1[0x2a] + param_1[0x26];
    param_1[0x2b] = param_1[0x2b] + param_1[0x27];
    param_1[0x24] = fVar50 + fVar54;
    param_1[0x25] = fVar51 + fVar57;
    param_1[0x26] = fVar52 + fVar60;
    param_1[0x27] = fVar53 + fVar63;
    param_1[0x20] = param_1[0x20] + param_1[0x1c];
    param_1[0x21] = param_1[0x21] + param_1[0x1d];
    param_1[0x22] = param_1[0x22] + param_1[0x1e];
    param_1[0x23] = param_1[0x23] + param_1[0x1f];
    param_1[0x1c] = fVar54 + fVar55;
    param_1[0x1d] = fVar57 + fVar58;
    param_1[0x1e] = fVar60 + fVar61;
    param_1[0x1f] = fVar63 + fVar64;
    param_1[0x18] = param_1[0x18] + param_1[0x14];
    param_1[0x19] = param_1[0x19] + param_1[0x15];
    param_1[0x1a] = param_1[0x1a] + param_1[0x16];
    param_1[0x1b] = param_1[0x1b] + param_1[0x17];
    fVar54 = param_1[0xc] + param_1[8];
    fVar57 = param_1[0xd] + param_1[9];
    fVar60 = param_1[0xe] + param_1[10];
    fVar63 = param_1[0xf] + param_1[0xb];
    fVar50 = param_1[4] + *param_1;
    fVar51 = param_1[5] + param_1[1];
    fVar52 = param_1[6] + param_1[2];
    fVar53 = param_1[7] + param_1[3];
    param_1[0x14] = fVar55 + fVar54;
    param_1[0x15] = fVar58 + fVar57;
    param_1[0x16] = fVar61 + fVar60;
    param_1[0x17] = fVar64 + fVar63;
    param_1[0x10] = param_1[0x10] + param_1[0xc];
    param_1[0x11] = param_1[0x11] + param_1[0xd];
    param_1[0x12] = param_1[0x12] + param_1[0xe];
    param_1[0x13] = param_1[0x13] + param_1[0xf];
    param_1[0xc] = fVar54 + fVar50;
    param_1[0xd] = fVar57 + fVar51;
    param_1[0xe] = fVar60 + fVar52;
    param_1[0xf] = fVar63 + fVar53;
    param_1[8] = param_1[8] + param_1[4];
    param_1[9] = param_1[9] + param_1[5];
    param_1[10] = param_1[10] + param_1[6];
    param_1[0xb] = param_1[0xb] + param_1[7];
    param_1[4] = fVar50;
    param_1[5] = fVar51;
    param_1[6] = fVar52;
    param_1[7] = fVar53;
    iVar1 = 0;
    do {
      param_1 = param_1 + iVar1 * 4;
      fVar66 = *param_1 + *param_1;
      fVar67 = param_1[1] + param_1[1];
      fVar68 = param_1[2] + param_1[2];
      fVar69 = param_1[3] + param_1[3];
      fVar56 = param_1[0x30] + fVar66;
      fVar59 = param_1[0x31] + fVar67;
      fVar62 = param_1[0x32] + fVar68;
      fVar65 = param_1[0x33] + fVar69;
      fVar50 = param_1[0x11];
      fVar51 = param_1[0x12];
      fVar52 = param_1[0x13];
      fVar53 = param_1[0x21];
      fVar54 = param_1[0x22];
      fVar57 = param_1[0x23];
      fVar60 = param_1[0x41];
      fVar63 = param_1[0x42];
      fVar55 = param_1[0x43];
      local_120[iVar1 * 4] =
           param_1[0x10] * 1.8793852 + fVar56 + param_1[0x20] * 1.5320889 +
           param_1[0x40] * 0.34729636;
      local_120[iVar1 * 4 + 1] =
           fVar50 * 1.8793852 + fVar59 + fVar53 * 1.5320889 + fVar60 * 0.34729636;
      local_120[iVar1 * 4 + 2] =
           fVar51 * 1.8793852 + fVar62 + fVar54 * 1.5320889 + fVar63 * 0.34729636;
      local_120[iVar1 * 4 + 3] =
           fVar52 * 1.8793852 + fVar65 + fVar57 * 1.5320889 + fVar55 * 0.34729636;
      fVar50 = param_1[0x11];
      fVar51 = param_1[0x12];
      fVar52 = param_1[0x13];
      fVar53 = param_1[0x31];
      fVar54 = param_1[0x32];
      fVar57 = param_1[0x33];
      fVar60 = param_1[0x21];
      fVar63 = param_1[0x22];
      fVar55 = param_1[0x23];
      fVar58 = param_1[0x41];
      fVar61 = param_1[0x42];
      fVar64 = param_1[0x43];
      local_40[iVar1 * 4] =
           (((param_1[0x10] + fVar66) - param_1[0x20]) - (param_1[0x30] + param_1[0x30])) -
           param_1[0x40];
      local_40[iVar1 * 4 + 1] = (((fVar50 + fVar67) - fVar60) - (fVar53 + fVar53)) - fVar58;
      local_40[iVar1 * 4 + 2] = (((fVar51 + fVar68) - fVar63) - (fVar54 + fVar54)) - fVar61;
      local_40[iVar1 * 4 + 3] = (((fVar52 + fVar69) - fVar55) - (fVar57 + fVar57)) - fVar64;
      fVar50 = param_1[0x41];
      fVar51 = param_1[0x42];
      fVar52 = param_1[0x43];
      fVar53 = param_1[0x11];
      fVar54 = param_1[0x12];
      fVar57 = param_1[0x13];
      fVar60 = param_1[0x21];
      fVar63 = param_1[0x22];
      fVar55 = param_1[0x23];
      local_100[iVar1 * 4] =
           ((param_1[0x40] * 1.5320889 + fVar56) - param_1[0x10] * 0.34729636) -
           param_1[0x20] * 1.8793852;
      local_100[iVar1 * 4 + 1] =
           ((fVar50 * 1.5320889 + fVar59) - fVar53 * 0.34729636) - fVar60 * 1.8793852;
      local_100[iVar1 * 4 + 2] =
           ((fVar51 * 1.5320889 + fVar62) - fVar54 * 0.34729636) - fVar63 * 1.8793852;
      local_100[iVar1 * 4 + 3] =
           ((fVar52 * 1.5320889 + fVar65) - fVar57 * 0.34729636) - fVar55 * 1.8793852;
      fVar50 = param_1[0x21];
      fVar51 = param_1[0x22];
      fVar52 = param_1[0x23];
      fVar53 = param_1[0x11];
      fVar54 = param_1[0x12];
      fVar57 = param_1[0x13];
      fVar60 = param_1[0x41];
      fVar63 = param_1[0x42];
      fVar55 = param_1[0x43];
      local_140[iVar1 * 4] =
           ((param_1[0x20] * 0.34729636 + fVar56) - param_1[0x10] * 1.5320889) -
           param_1[0x40] * 1.8793852;
      local_140[iVar1 * 4 + 1] =
           ((fVar50 * 0.34729636 + fVar59) - fVar53 * 1.5320889) - fVar60 * 1.8793852;
      local_140[iVar1 * 4 + 2] =
           ((fVar51 * 0.34729636 + fVar62) - fVar54 * 1.5320889) - fVar63 * 1.8793852;
      local_140[iVar1 * 4 + 3] =
           ((fVar52 * 0.34729636 + fVar65) - fVar57 * 1.5320889) - fVar55 * 1.8793852;
      fVar50 = ((*param_1 - param_1[0x10]) - param_1[0x30]) + param_1[0x20] + param_1[0x40];
      fVar51 = ((param_1[1] - param_1[0x11]) - param_1[0x31]) + param_1[0x21] + param_1[0x41];
      fVar52 = ((param_1[2] - param_1[0x12]) - param_1[0x32]) + param_1[0x22] + param_1[0x42];
      fVar53 = ((param_1[3] - param_1[0x13]) - param_1[0x33]) + param_1[0x23] + param_1[0x43];
      if ((short)iVar1 != 0) {
        fVar50 = fVar50 * 0.70710677;
        fVar51 = fVar51 * 0.70710677;
        fVar52 = fVar52 * 0.70710677;
        fVar53 = fVar53 * 0.70710677;
      }
      local_e0[iVar1 * 4] = fVar50;
      local_e0[iVar1 * 4 + 1] = fVar51;
      local_e0[iVar1 * 4 + 2] = fVar52;
      local_e0[iVar1 * 4 + 3] = fVar53;
      fVar58 = param_1[0x18] * 1.7320508;
      fVar61 = param_1[0x19] * 1.7320508;
      fVar64 = param_1[0x1a] * 1.7320508;
      fVar66 = param_1[0x1b] * 1.7320508;
      fVar50 = param_1[9];
      fVar51 = param_1[10];
      fVar52 = param_1[0xb];
      fVar53 = param_1[0x29];
      fVar54 = param_1[0x2a];
      fVar57 = param_1[0x2b];
      fVar60 = param_1[0x39];
      fVar63 = param_1[0x3a];
      fVar55 = param_1[0x3b];
      local_a0[iVar1 * 4] =
           param_1[8] * 1.9696155 + fVar58 + param_1[0x28] * 1.2855753 + param_1[0x38] * 0.6840403;
      local_a0[iVar1 * 4 + 1] =
           fVar50 * 1.9696155 + fVar61 + fVar53 * 1.2855753 + fVar60 * 0.6840403;
      local_a0[iVar1 * 4 + 2] =
           fVar51 * 1.9696155 + fVar64 + fVar54 * 1.2855753 + fVar63 * 0.6840403;
      local_a0[iVar1 * 4 + 3] =
           fVar52 * 1.9696155 + fVar66 + fVar57 * 1.2855753 + fVar55 * 0.6840403;
      fVar50 = param_1[9];
      fVar51 = param_1[10];
      fVar52 = param_1[0xb];
      fVar53 = param_1[0x29];
      fVar54 = param_1[0x2a];
      fVar57 = param_1[0x2b];
      fVar60 = param_1[0x39];
      fVar63 = param_1[0x3a];
      fVar55 = param_1[0x3b];
      local_60[iVar1 * 4] = ((param_1[8] - param_1[0x28]) - param_1[0x38]) * 1.7320508;
      local_60[iVar1 * 4 + 1] = ((fVar50 - fVar53) - fVar60) * 1.7320508;
      local_60[iVar1 * 4 + 2] = ((fVar51 - fVar54) - fVar63) * 1.7320508;
      local_60[iVar1 * 4 + 3] = ((fVar52 - fVar57) - fVar55) * 1.7320508;
      fVar50 = param_1[9];
      fVar51 = param_1[10];
      fVar52 = param_1[0xb];
      fVar53 = param_1[0x29];
      fVar54 = param_1[0x2a];
      fVar57 = param_1[0x2b];
      fVar60 = param_1[0x39];
      fVar63 = param_1[0x3a];
      fVar55 = param_1[0x3b];
      local_c0[iVar1 * 4] =
           (param_1[8] * 1.2855753 + param_1[0x38] * 1.9696155) -
           (param_1[0x28] * 0.6840403 + fVar58);
      local_c0[iVar1 * 4 + 1] =
           (fVar50 * 1.2855753 + fVar60 * 1.9696155) - (fVar53 * 0.6840403 + fVar61);
      local_c0[iVar1 * 4 + 2] =
           (fVar51 * 1.2855753 + fVar63 * 1.9696155) - (fVar54 * 0.6840403 + fVar64);
      local_c0[iVar1 * 4 + 3] =
           (fVar52 * 1.2855753 + fVar55 * 1.9696155) - (fVar57 * 0.6840403 + fVar66);
      fVar50 = param_1[0x39];
      fVar51 = param_1[0x3a];
      fVar52 = param_1[0x3b];
      fVar53 = param_1[9];
      fVar54 = param_1[10];
      fVar57 = param_1[0xb];
      fVar60 = param_1[0x29];
      fVar63 = param_1[0x2a];
      fVar55 = param_1[0x2b];
      local_80[iVar1 * 4] =
           (param_1[8] * 0.6840403 + param_1[0x28] * 1.9696155) -
           (param_1[0x38] * 1.2855753 + fVar58);
      local_80[iVar1 * 4 + 1] =
           (fVar53 * 0.6840403 + fVar60 * 1.9696155) - (fVar50 * 1.2855753 + fVar61);
      local_80[iVar1 * 4 + 2] =
           (fVar54 * 0.6840403 + fVar63 * 1.9696155) - (fVar51 * 1.2855753 + fVar64);
      local_80[iVar1 * 4 + 3] =
           (fVar57 * 0.6840403 + fVar55 * 1.9696155) - (fVar52 * 1.2855753 + fVar66);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 2);
    fVar18 = (local_110 + local_90) * 0.5019099;
    fVar26 = (fStack_10c + fStack_8c) * 0.5019099;
    fVar34 = (fStack_108 + fStack_88) * 0.5019099;
    fVar42 = (fStack_104 + fStack_84) * 0.5019099;
    fVar54 = local_120[0] + local_a0[0] + fVar18;
    fVar66 = local_120[1] + local_a0[1] + fVar26;
    fVar2 = local_120[2] + local_a0[2] + fVar34;
    fVar10 = local_120[3] + local_a0[3] + fVar42;
    fVar18 = (local_120[0] + local_a0[0]) - fVar18;
    fVar26 = (local_120[1] + local_a0[1]) - fVar26;
    fVar34 = (local_120[2] + local_a0[2]) - fVar34;
    fVar42 = (local_120[3] + local_a0[3]) - fVar42;
    fVar19 = (local_30 + local_50) * 0.5176381;
    fVar27 = (fStack_2c + fStack_4c) * 0.5176381;
    fVar35 = (fStack_28 + fStack_48) * 0.5176381;
    fVar43 = (fStack_24 + fStack_44) * 0.5176381;
    fVar57 = local_40[0] + local_60[0] + fVar19;
    fVar67 = local_40[1] + local_60[1] + fVar27;
    fVar3 = local_40[2] + local_60[2] + fVar35;
    fVar11 = local_40[3] + local_60[3] + fVar43;
    fVar19 = (local_40[0] + local_60[0]) - fVar19;
    fVar27 = (local_40[1] + local_60[1]) - fVar27;
    fVar35 = (local_40[2] + local_60[2]) - fVar35;
    fVar43 = (local_40[3] + local_60[3]) - fVar43;
    fVar20 = (local_f0 + local_b0) * 0.55168897;
    fVar28 = (fStack_ec + fStack_ac) * 0.55168897;
    fVar36 = (fStack_e8 + fStack_a8) * 0.55168897;
    fVar44 = (fStack_e4 + fStack_a4) * 0.55168897;
    fVar60 = local_100[0] + local_c0[0] + fVar20;
    fVar68 = local_100[1] + local_c0[1] + fVar28;
    fVar4 = local_100[2] + local_c0[2] + fVar36;
    fVar12 = local_100[3] + local_c0[3] + fVar44;
    fVar20 = (local_100[0] + local_c0[0]) - fVar20;
    fVar28 = (local_100[1] + local_c0[1]) - fVar28;
    fVar36 = (local_100[2] + local_c0[2]) - fVar36;
    fVar44 = (local_100[3] + local_c0[3]) - fVar44;
    fVar21 = (local_130 + local_70) * 0.61038727;
    fVar29 = (fStack_12c + fStack_6c) * 0.61038727;
    fVar37 = (fStack_128 + fStack_68) * 0.61038727;
    fVar45 = (fStack_124 + fStack_64) * 0.61038727;
    fVar63 = local_140[0] + local_80[0] + fVar21;
    fVar69 = local_140[1] + local_80[1] + fVar29;
    fVar5 = local_140[2] + local_80[2] + fVar37;
    fVar13 = local_140[3] + local_80[3] + fVar45;
    fVar21 = (local_140[0] + local_80[0]) - fVar21;
    fVar29 = (local_140[1] + local_80[1]) - fVar29;
    fVar37 = (local_140[2] + local_80[2]) - fVar37;
    fVar45 = (local_140[3] + local_80[3]) - fVar45;
    fVar22 = (local_130 - local_70) * 0.8717234;
    fVar30 = (fStack_12c - fStack_6c) * 0.8717234;
    fVar38 = (fStack_128 - fStack_68) * 0.8717234;
    fVar46 = (fStack_124 - fStack_64) * 0.8717234;
    fVar55 = (local_140[0] - local_80[0]) + fVar22;
    fVar56 = (local_140[1] - local_80[1]) + fVar30;
    fVar6 = (local_140[2] - local_80[2]) + fVar38;
    fVar14 = (local_140[3] - local_80[3]) + fVar46;
    fVar22 = (local_140[0] - local_80[0]) - fVar22;
    fVar30 = (local_140[1] - local_80[1]) - fVar30;
    fVar38 = (local_140[2] - local_80[2]) - fVar38;
    fVar46 = (local_140[3] - local_80[3]) - fVar46;
    fVar23 = (local_f0 - local_b0) * 1.1831008;
    fVar31 = (fStack_ec - fStack_ac) * 1.1831008;
    fVar39 = (fStack_e8 - fStack_a8) * 1.1831008;
    fVar47 = (fStack_e4 - fStack_a4) * 1.1831008;
    fVar58 = (local_100[0] - local_c0[0]) + fVar23;
    fVar59 = (local_100[1] - local_c0[1]) + fVar31;
    fVar7 = (local_100[2] - local_c0[2]) + fVar39;
    fVar15 = (local_100[3] - local_c0[3]) + fVar47;
    fVar23 = (local_100[0] - local_c0[0]) - fVar23;
    fVar31 = (local_100[1] - local_c0[1]) - fVar31;
    fVar39 = (local_100[2] - local_c0[2]) - fVar39;
    fVar47 = (local_100[3] - local_c0[3]) - fVar47;
    fVar24 = (local_30 - local_50) * 1.9318516;
    fVar32 = (fStack_2c - fStack_4c) * 1.9318516;
    fVar40 = (fStack_28 - fStack_48) * 1.9318516;
    fVar48 = (fStack_24 - fStack_44) * 1.9318516;
    fVar61 = (local_40[0] - local_60[0]) + fVar24;
    fVar62 = (local_40[1] - local_60[1]) + fVar32;
    fVar8 = (local_40[2] - local_60[2]) + fVar40;
    fVar16 = (local_40[3] - local_60[3]) + fVar48;
    fVar24 = (local_40[0] - local_60[0]) - fVar24;
    fVar32 = (local_40[1] - local_60[1]) - fVar32;
    fVar40 = (local_40[2] - local_60[2]) - fVar40;
    fVar48 = (local_40[3] - local_60[3]) - fVar48;
    fVar25 = (local_110 - local_90) * 5.7368565;
    fVar33 = (fStack_10c - fStack_8c) * 5.7368565;
    fVar41 = (fStack_108 - fStack_88) * 5.7368565;
    fVar49 = (fStack_104 - fStack_84) * 5.7368565;
    fVar64 = (local_120[0] - local_a0[0]) + fVar25;
    fVar65 = (local_120[1] - local_a0[1]) + fVar33;
    fVar9 = (local_120[2] - local_a0[2]) + fVar41;
    fVar17 = (local_120[3] - local_a0[3]) + fVar49;
    fVar25 = (local_120[0] - local_a0[0]) - fVar25;
    fVar33 = (local_120[1] - local_a0[1]) - fVar33;
    fVar41 = (local_120[2] - local_a0[2]) - fVar41;
    fVar49 = (local_120[3] - local_a0[3]) - fVar49;
    fVar50 = *param_3;
    fVar51 = param_3[1];
    fVar52 = param_3[2];
    fVar53 = param_3[3];
    *param_2 = fVar25 * fVar50;
    param_2[1] = fVar33 * fVar50;
    param_2[2] = fVar41 * fVar50;
    param_2[3] = fVar49 * fVar50;
    param_2[4] = fVar24 * fVar51;
    param_2[5] = fVar32 * fVar51;
    param_2[6] = fVar40 * fVar51;
    param_2[7] = fVar48 * fVar51;
    param_2[8] = fVar23 * fVar52;
    param_2[9] = fVar31 * fVar52;
    param_2[10] = fVar39 * fVar52;
    param_2[0xb] = fVar47 * fVar52;
    param_2[0xc] = fVar22 * fVar53;
    param_2[0xd] = fVar30 * fVar53;
    param_2[0xe] = fVar38 * fVar53;
    param_2[0xf] = fVar46 * fVar53;
    fVar50 = param_3[4];
    fVar51 = param_3[5];
    fVar52 = param_3[6];
    fVar53 = param_3[7];
    param_2[0x10] = (local_e0[0] - local_d0) * fVar50;
    param_2[0x11] = (local_e0[1] - fStack_cc) * fVar50;
    param_2[0x12] = (local_e0[2] - fStack_c8) * fVar50;
    param_2[0x13] = (local_e0[3] - fStack_c4) * fVar50;
    param_2[0x14] = fVar21 * fVar51;
    param_2[0x15] = fVar29 * fVar51;
    param_2[0x16] = fVar37 * fVar51;
    param_2[0x17] = fVar45 * fVar51;
    param_2[0x18] = fVar20 * fVar52;
    param_2[0x19] = fVar28 * fVar52;
    param_2[0x1a] = fVar36 * fVar52;
    param_2[0x1b] = fVar44 * fVar52;
    param_2[0x1c] = fVar19 * fVar53;
    param_2[0x1d] = fVar27 * fVar53;
    param_2[0x1e] = fVar35 * fVar53;
    param_2[0x1f] = fVar43 * fVar53;
    fVar50 = param_3[8];
    fVar51 = param_3[9];
    fVar52 = param_3[10];
    fVar53 = param_3[0xb];
    param_2[0x20] = fVar18 * fVar50;
    param_2[0x21] = fVar26 * fVar50;
    param_2[0x22] = fVar34 * fVar50;
    param_2[0x23] = fVar42 * fVar50;
    param_2[0x24] = fVar18 * fVar51;
    param_2[0x25] = fVar26 * fVar51;
    param_2[0x26] = fVar34 * fVar51;
    param_2[0x27] = fVar42 * fVar51;
    param_2[0x28] = fVar19 * fVar52;
    param_2[0x29] = fVar27 * fVar52;
    param_2[0x2a] = fVar35 * fVar52;
    param_2[0x2b] = fVar43 * fVar52;
    param_2[0x2c] = fVar20 * fVar53;
    param_2[0x2d] = fVar28 * fVar53;
    param_2[0x2e] = fVar36 * fVar53;
    param_2[0x2f] = fVar44 * fVar53;
    fVar50 = param_3[0xc];
    fVar51 = param_3[0xd];
    fVar52 = param_3[0xe];
    fVar53 = param_3[0xf];
    param_2[0x30] = fVar21 * fVar50;
    param_2[0x31] = fVar29 * fVar50;
    param_2[0x32] = fVar37 * fVar50;
    param_2[0x33] = fVar45 * fVar50;
    param_2[0x34] = (local_e0[0] - local_d0) * fVar51;
    param_2[0x35] = (local_e0[1] - fStack_cc) * fVar51;
    param_2[0x36] = (local_e0[2] - fStack_c8) * fVar51;
    param_2[0x37] = (local_e0[3] - fStack_c4) * fVar51;
    param_2[0x38] = fVar22 * fVar52;
    param_2[0x39] = fVar30 * fVar52;
    param_2[0x3a] = fVar38 * fVar52;
    param_2[0x3b] = fVar46 * fVar52;
    param_2[0x3c] = fVar23 * fVar53;
    param_2[0x3d] = fVar31 * fVar53;
    param_2[0x3e] = fVar39 * fVar53;
    param_2[0x3f] = fVar47 * fVar53;
    fVar50 = param_3[0x10];
    fVar51 = param_3[0x11];
    fVar52 = param_3[0x12];
    fVar53 = param_3[0x13];
    param_2[0x40] = fVar24 * fVar50;
    param_2[0x41] = fVar32 * fVar50;
    param_2[0x42] = fVar40 * fVar50;
    param_2[0x43] = fVar48 * fVar50;
    param_2[0x44] = fVar25 * fVar51;
    param_2[0x45] = fVar33 * fVar51;
    param_2[0x46] = fVar41 * fVar51;
    param_2[0x47] = fVar49 * fVar51;
    param_2[0x48] = fVar64 * fVar52;
    param_2[0x49] = fVar65 * fVar52;
    param_2[0x4a] = fVar9 * fVar52;
    param_2[0x4b] = fVar17 * fVar52;
    param_2[0x4c] = fVar61 * fVar53;
    param_2[0x4d] = fVar62 * fVar53;
    param_2[0x4e] = fVar8 * fVar53;
    param_2[0x4f] = fVar16 * fVar53;
    fVar50 = param_3[0x14];
    fVar51 = param_3[0x15];
    fVar52 = param_3[0x16];
    fVar53 = param_3[0x17];
    param_2[0x50] = fVar58 * fVar50;
    param_2[0x51] = fVar59 * fVar50;
    param_2[0x52] = fVar7 * fVar50;
    param_2[0x53] = fVar15 * fVar50;
    param_2[0x54] = fVar55 * fVar51;
    param_2[0x55] = fVar56 * fVar51;
    param_2[0x56] = fVar6 * fVar51;
    param_2[0x57] = fVar14 * fVar51;
    param_2[0x58] = (local_e0[0] + local_d0) * fVar52;
    param_2[0x59] = (local_e0[1] + fStack_cc) * fVar52;
    param_2[0x5a] = (local_e0[2] + fStack_c8) * fVar52;
    param_2[0x5b] = (local_e0[3] + fStack_c4) * fVar52;
    param_2[0x5c] = fVar63 * fVar53;
    param_2[0x5d] = fVar69 * fVar53;
    param_2[0x5e] = fVar5 * fVar53;
    param_2[0x5f] = fVar13 * fVar53;
    fVar50 = param_3[0x18];
    fVar51 = param_3[0x19];
    fVar52 = param_3[0x1a];
    fVar53 = param_3[0x1b];
    param_2[0x60] = fVar60 * fVar50;
    param_2[0x61] = fVar68 * fVar50;
    param_2[0x62] = fVar4 * fVar50;
    param_2[99] = fVar12 * fVar50;
    param_2[100] = fVar57 * fVar51;
    param_2[0x65] = fVar67 * fVar51;
    param_2[0x66] = fVar3 * fVar51;
    param_2[0x67] = fVar11 * fVar51;
    param_2[0x68] = fVar54 * fVar52;
    param_2[0x69] = fVar66 * fVar52;
    param_2[0x6a] = fVar2 * fVar52;
    param_2[0x6b] = fVar10 * fVar52;
    param_2[0x6c] = fVar54 * fVar53;
    param_2[0x6d] = fVar66 * fVar53;
    param_2[0x6e] = fVar2 * fVar53;
    param_2[0x6f] = fVar10 * fVar53;
    fVar50 = param_3[0x1c];
    fVar51 = param_3[0x1d];
    fVar52 = param_3[0x1e];
    fVar53 = param_3[0x1f];
    param_2[0x70] = fVar57 * fVar50;
    param_2[0x71] = fVar67 * fVar50;
    param_2[0x72] = fVar3 * fVar50;
    param_2[0x73] = fVar11 * fVar50;
    param_2[0x74] = fVar60 * fVar51;
    param_2[0x75] = fVar68 * fVar51;
    param_2[0x76] = fVar4 * fVar51;
    param_2[0x77] = fVar12 * fVar51;
    param_2[0x78] = fVar63 * fVar52;
    param_2[0x79] = fVar69 * fVar52;
    param_2[0x7a] = fVar5 * fVar52;
    param_2[0x7b] = fVar13 * fVar52;
    param_2[0x7c] = (local_e0[0] + local_d0) * fVar53;
    param_2[0x7d] = (local_e0[1] + fStack_cc) * fVar53;
    param_2[0x7e] = (local_e0[2] + fStack_c8) * fVar53;
    param_2[0x7f] = (local_e0[3] + fStack_c4) * fVar53;
    fVar50 = param_3[0x20];
    fVar51 = param_3[0x21];
    fVar52 = param_3[0x22];
    fVar53 = param_3[0x23];
    param_2[0x80] = fVar55 * fVar50;
    param_2[0x81] = fVar56 * fVar50;
    param_2[0x82] = fVar6 * fVar50;
    param_2[0x83] = fVar14 * fVar50;
    param_2[0x84] = fVar58 * fVar51;
    param_2[0x85] = fVar59 * fVar51;
    param_2[0x86] = fVar7 * fVar51;
    param_2[0x87] = fVar15 * fVar51;
    param_2[0x88] = fVar61 * fVar52;
    param_2[0x89] = fVar62 * fVar52;
    param_2[0x8a] = fVar8 * fVar52;
    param_2[0x8b] = fVar16 * fVar52;
    param_2[0x8c] = fVar64 * fVar53;
    param_2[0x8d] = fVar65 * fVar53;
    param_2[0x8e] = fVar9 * fVar53;
    param_2[0x8f] = fVar17 * fVar53;
    return;
  }
  iVar1 = (int)param_2 - (int)param_1;
  local_14 = 4;
  do {
    FUN_0116e4f0(param_3,(float *)(iVar1 + (int)param_1),param_1);
    param_1 = param_1 + 1;
    local_14 = local_14 + -1;
    param_3 = extraout_ECX;
  } while (local_14 != 0);
  return;
}
#undef local_140
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef local_120
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef local_100
#undef local_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef local_e0
#undef local_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef local_c0
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_14

// FUN_0116f960 @ 0x0116f960 (SporeApp(V2).c:2145530)
void FUN_0116f960(float *param_1, float *param_2, float *param_3)
{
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
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  
  if ((((uint)param_1 | (uint)param_2 | (uint)param_3) & 0xf) == 0) {
    iVar16 = 9;
    pfVar15 = param_3;
    do {
      fVar1 = pfVar15[1];
      fVar2 = pfVar15[2];
      fVar3 = pfVar15[3];
      fVar4 = pfVar15[4];
      fVar5 = pfVar15[5];
      fVar6 = pfVar15[6];
      fVar7 = pfVar15[7];
      fVar8 = param_2[1];
      fVar9 = param_2[2];
      fVar10 = param_2[3];
      fVar11 = param_2[4];
      fVar12 = param_2[5];
      fVar13 = param_2[6];
      fVar14 = param_2[7];
      *param_1 = *pfVar15 + *param_2;
      param_1[1] = fVar1 + fVar8;
      param_1[2] = fVar2 + fVar9;
      param_1[3] = fVar3 + fVar10;
      param_1[4] = fVar4 + fVar11;
      param_1[5] = fVar5 + fVar12;
      param_1[6] = fVar6 + fVar13;
      param_1[7] = fVar7 + fVar14;
      pfVar15 = pfVar15 + 8;
      param_2 = param_2 + 8;
      param_1 = param_1 + 8;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    iVar16 = 9;
    do {
      fVar1 = param_2[1];
      fVar2 = param_2[2];
      fVar3 = param_2[3];
      fVar4 = param_2[4];
      fVar5 = param_2[5];
      fVar6 = param_2[6];
      fVar7 = param_2[7];
      *param_3 = *param_2;
      param_3[1] = fVar1;
      param_3[2] = fVar2;
      param_3[3] = fVar3;
      param_3[4] = fVar4;
      param_3[5] = fVar5;
      param_3[6] = fVar6;
      param_3[7] = fVar7;
      param_3 = param_3 + 8;
      param_2 = param_2 + 8;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    return;
  }
  pfVar15 = param_2 + 0xc;
  iVar16 = (int)param_2 - (int)param_1;
  iVar19 = (int)param_3 - (int)param_2;
  pfVar18 = param_1 + 4;
  param_2 = (float *)&DAT_00000004;
  pfVar17 = param_3 + 0x10;
  do {
    pfVar18[-4] = pfVar15[-0xc] + pfVar17[-0x10];
    *pfVar18 = *(float *)(iVar16 + (int)pfVar18) +
               *(float *)(((int)param_3 - (int)param_1) + (int)pfVar18);
    pfVar18[4] = pfVar15[-4] + pfVar17[-8];
    pfVar18[8] = *pfVar15 + *(float *)(iVar19 + (int)pfVar15);
    pfVar18[0xc] = pfVar15[4] + *pfVar17;
    pfVar18[0x10] = pfVar15[8] + pfVar17[4];
    pfVar18[0x14] = pfVar15[0xc] + pfVar17[8];
    pfVar18[0x18] = pfVar15[0x10] + pfVar17[0xc];
    pfVar18[0x1c] = pfVar15[0x14] + pfVar17[0x10];
    pfVar18[0x20] = pfVar15[0x18] + pfVar17[0x14];
    pfVar18[0x24] = pfVar15[0x1c] + pfVar17[0x18];
    pfVar18[0x28] = pfVar15[0x20] + pfVar17[0x1c];
    pfVar18[0x2c] = pfVar15[0x24] + pfVar17[0x20];
    pfVar18[0x30] = pfVar15[0x28] + pfVar17[0x24];
    pfVar18[0x34] = pfVar15[0x2c] + pfVar17[0x28];
    pfVar18[0x38] = pfVar15[0x30] + pfVar17[0x2c];
    pfVar18[0x3c] = pfVar15[0x34] + pfVar17[0x30];
    pfVar18[0x40] = pfVar15[0x38] + pfVar17[0x34];
    pfVar17[-0x10] = pfVar15[0x3c];
    *(float *)(((int)param_3 - (int)param_1) + (int)pfVar18) = pfVar15[0x40];
    pfVar17[-8] = pfVar15[0x44];
    *(float *)(iVar19 + (int)pfVar15) = pfVar15[0x48];
    *pfVar17 = pfVar15[0x4c];
    pfVar17[4] = pfVar15[0x50];
    pfVar17[8] = pfVar15[0x54];
    pfVar17[0xc] = pfVar15[0x58];
    pfVar17[0x10] = pfVar15[0x5c];
    pfVar17[0x14] = pfVar15[0x60];
    pfVar17[0x18] = pfVar15[100];
    pfVar17[0x1c] = pfVar15[0x68];
    pfVar17[0x20] = pfVar15[0x6c];
    pfVar18 = pfVar18 + 1;
    pfVar17[0x24] = pfVar15[0x70];
    param_2 = (float *)((int)param_2 + -1);
    pfVar17[0x28] = pfVar15[0x74];
    pfVar17[0x2c] = pfVar15[0x78];
    pfVar17[0x30] = pfVar15[0x7c];
    pfVar17[0x34] = pfVar15[0x80];
    pfVar15 = pfVar15 + 1;
    pfVar17 = pfVar17 + 1;
  } while (param_2 != (float *)0x0);
  return;
}

// FUN_0116fc20 @ 0x0116fc20 (SporeApp(V2).c:2145661) [ci_lift, frame, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0116fc20_ghidra(void *this, int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x250);
  void *_Dst;
  uint uVar1;
  float *extraout_ECX;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FARR(float, [146], 0x24c)
  
  if (*(int *)((int)this + 0x1c8) == 0) {
    _Dst = (void *)FUN_0112c820(DAT_016e61a8,(uint)*(byte *)((int)this + 0x3c) * 0x900,
                                "MP3HybridHistory",0x10,(int *)0x0);
    *(void **)((int)this + 0x1c8) = _Dst;
    if (_Dst == (void *)0x0) {
      *param_3 = 0.0;
      return;
    }
    memset(_Dst,0,(uint)*(byte *)((int)this + 0x3c) * 0x900);
  }
  iVar2 = (param_2 + param_1 * 2) * 0x18;
  pfVar5 = (float *)(param_1 * 0x900 + *(int *)((int)this + 0x1c8));
  if ((*(char *)((int)this + iVar2 + 0x77) == '\0') || (*(char *)((int)this + iVar2 + 0x79) == '\0')
     ) {
    uVar1 = 0;
  }
  else {
    FUN_0116e4f0((float *)&DAT_014da860,&local_250,param_3);
    FUN_0116e4f0(extraout_ECX,local_24c,param_3 + 1);
    FUN_011661b0((int)(param_3 + 2));
    FUN_011661b0((int)(param_3 + 3));
    FUN_0116f960(param_3,&local_250,pfVar5);
    uVar1 = 1;
  }
  if (*(char *)((int)this + iVar2 + 0x78) == '\x02') {
    if (uVar1 < 8) {
      pfVar4 = param_3 + uVar1 * 0x48;
      iVar2 = 8 - uVar1;
      do {
        FUN_011464a0(pfVar4,&local_250);
        FUN_0116f960(pfVar4,&local_250,(float *)(((int)pfVar5 - (int)param_3) + (int)pfVar4));
        pfVar4 = pfVar4 + 0x48;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  else if (uVar1 < 8) {
    pfVar4 = param_3 + uVar1 * 0x48;
    iVar3 = 8 - uVar1;
    do {
      FUN_0116efb0(pfVar4,&local_250,
                   (float *)(&DAT_014da860 + (uint)*(byte *)((int)this + iVar2 + 0x78) * 0x90));
      FUN_0116f960(pfVar4,&local_250,(float *)((int)pfVar4 + ((int)pfVar5 - (int)param_3)));
      pfVar4 = pfVar4 + 0x48;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}
#undef local_250
#undef local_24c
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
