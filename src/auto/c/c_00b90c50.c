/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b90c50 @ 0x00b90c50 (SporeApp(V2).c:1209982) [vcall_this]
void FUN_00b90c50(int param_1)
{
  void *this;
  char cVar1;
  int iVar2;
  
  this = *(void **)(param_1 + 0x34);
  iVar2 = *(int *)((int)this + 0x324);
  *(undefined1 *)(iVar2 + 0x108) = 0;
  iVar2 = (**(code **)(*(int *)(iVar2 + 0x34) + 0xac))((void *)(iVar2 + 0x34));
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
  }
  cVar1 = (**(code **)(*(int *)((int)this + 0x120) + 0x58))((void *)((int)this + 0x120));
  if (cVar1 == '\0') {
    FUN_00be6900(this,*(int *)(param_1 + 0x10) != 0);
  }
  return;
}

// FUN_00b90cb0 @ 0x00b90cb0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ iVar1 = (DAT_016888f0 - DAT_016888ec) / 0x34; */
uint FUN_00b90cb0_ghidra(float *param_1, double param_2_)
{
  ghidra_unimplemented("FUN_00b90cb0_ghidra");
  return (uint)0;
}
#if 0
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  
  iVar1 = (DAT_016888f0 - DAT_016888ec) / 0x34;
  iVar3 = 0;
  pfVar2 = (float *)((DAT_016888f0 - DAT_016888ec) * 0x4ec4ec4f);
  if (0 < iVar1) {
    pfVar4 = (float *)(DAT_016888ec + 8);
    do {
      if (SQRT((param_1[2] - *pfVar4) * (param_1[2] - *pfVar4) +
               (param_1[1] - pfVar4[-1]) * (param_1[1] - pfVar4[-1]) +
               (*param_1 - pfVar4[-2]) * (*param_1 - pfVar4[-2])) < pfVar4[1] + param_2) {
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 0xd;
      pfVar2 = param_1;
    } while (iVar3 < iVar1);
  }
  return (uint)pfVar2 & 0xffffff00;
#endif

// FUN_00b90d70 @ 0x00b90d70 (SporeApp(V2).c:1210034) [frame, regvars]
undefined4 FUN_00b90d70(int *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  int iVar1;
  byte bVar2;
  float fVar3;
  uint in_EAX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (1.5258789e-05 <= param_3) {
    fVar6 = ((float)param_1[1] + 0.5) * (1.0 / (float)param_2) * 2.0 - 1.0;
    fVar5 = ((float)*param_1 + 0.5) * (1.0 / (float)param_2) * 2.0 - 1.0;
    iVar1 = (param_1[2] >> 1) * 4;
    fVar3 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + 1.0);
    fVar7 = fVar3;
    if ((param_1[2] & 1U) != 0) {
      fVar7 = -fVar3;
    }
    in_EAX = (uint)(byte)(&DAT_01465941)[iVar1];
    bVar2 = (&DAT_01465942)[iVar1];
    local_c[(byte)(&DAT_01465940)[iVar1]] = fVar7 * fVar5;
    local_c[in_EAX] = fVar3 * fVar6;
    local_c[bVar2] = fVar7;
    fVar4 = (float10)fcos((float10)((90.0 - param_3) * 0.017453292));
    if (fVar4 <= ABS(((float10)local_c[1] + (float10)local_c[0]) * (float10)0.0 +
                     (float10)local_c[2])) {
      return 0;
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_c

// FUN_00b90ea0 @ 0x00b90ea0 (SporeApp(V2).c:1210072) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b90ea0_ghidra(void *this, float *param_1, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0xc8);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FARR(float, [4], 0x8c)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FARR(int, [28], 0x74)
  
  local_b0 = *param_1;
  local_ac = param_1[1];
  local_a8 = param_1[2];
  fVar9 = SQRT(local_a8 * local_a8 + local_ac * local_ac + local_b0 * local_b0);
  if (1.5258789e-05 < fVar9) {
    fVar9 = 1.0 / fVar9;
    local_b0 = local_b0 * fVar9;
    local_ac = local_ac * fVar9;
    local_a8 = local_a8 * fVar9;
    pfVar5 = &param_3;
    if (param_3 <= param_2) {
      pfVar5 = &param_2;
    }
    if (*pfVar5 <= param_4 && param_4 != *pfVar5) {
      pfVar5 = &param_4;
    }
    local_b4 = *pfVar5;
    iVar6 = *(int *)((int)this + 0x24);
    local_a0 = ABS(local_b0);
    fVar12 = ABS(local_ac);
    local_9c = fVar9 * param_2 * fVar9 * param_2;
    local_a4 = ABS(local_a8);
    local_94 = fVar9 * param_3 * fVar9 * param_3;
    local_90 = fVar9 * param_4 * fVar9 * param_4;
    fVar10 = (float)iVar6 * 0.5;
    if ((local_a4 < local_a0) || (local_a4 < fVar12)) {
      if (fVar12 < local_a0) {
        local_c0 = (int)((local_ac / local_b0 + 1.0) * fVar10);
        local_bc = (int)((local_a8 / local_a0 + 1.0) * fVar10);
        local_b8 = 2;
        if (local_b0 < 0.0) {
          local_b8 = 3;
        }
      }
      else {
        local_c0 = (int)((local_a8 / local_ac + 1.0) * fVar10);
        local_bc = (int)((local_b0 / fVar12 + 1.0) * fVar10);
        if (local_ac < 0.0) {
          local_b8 = 5;
        }
        else {
          local_b8 = 4;
        }
      }
    }
    else {
      local_c0 = (int)((local_b0 / local_a8 + 1.0) * fVar10);
      local_bc = (int)((local_ac / local_a4 + 1.0) * fVar10);
      if (local_a8 < 0.0) {
        local_b8 = 1;
      }
      else {
        local_b8 = 0;
      }
    }
    if (local_c0 == iVar6) {
      local_c0 = local_c0 + -1;
    }
    if (local_bc == iVar6) {
      local_bc = local_bc + -1;
    }
    local_8c[0] = (float)iVar6 * fVar9 * local_b4;
    iVar6 = (int)ROUND(local_8c[0]);
    if ((float)iVar6 < local_8c[0]) {
      iVar6 = iVar6 + 1;
    }
    local_7c = this;
    local_c4 = FUN_00685450(*(uint *)((int)this + 0x24),&local_c0,iVar6,&local_78);
    if (0 < local_c4) {
      piVar7 = local_74;
      do {
        iVar6 = piVar7[1];
        uVar2 = piVar7[-1];
        if (iVar6 < piVar7[3]) {
          do {
            iVar8 = *piVar7;
            if (iVar8 < piVar7[2]) {
              do {
                iVar3 = *(int *)((int)local_7c + 0x24);
                puVar1 = (uint *)(*(int *)((int)local_7c + 0x34) + 4 +
                                 ((iVar3 * uVar2 + iVar6) * iVar3 + iVar8) * 0xc);
                uVar4 = *puVar1;
                if ((uVar4 & 7) == 0) {
                  fVar11 = ((float)iVar6 + 0.5) * (1.0 / (float)iVar3) * 2.0 - 1.0;
                  fVar10 = ((float)iVar8 + 0.5) * (1.0 / (float)iVar3) * 2.0 - 1.0;
                  iVar3 = ((int)uVar2 >> 1) * 4;
                  fVar9 = 1.0 / SQRT(fVar10 * fVar10 + fVar11 * fVar11 + 1.0);
                  fVar12 = fVar9;
                  if ((uVar2 & 1) != 0) {
                    fVar12 = -fVar9;
                  }
                  local_8c[(byte)(&DAT_01465940)[iVar3]] = fVar12 * fVar10;
                  local_8c[(byte)(&DAT_01465941)[iVar3]] = fVar9 * fVar11;
                  local_8c[(byte)(&DAT_01465942)[iVar3]] = fVar12;
                  fVar9 = (local_8c[2] - local_a8) * (local_8c[2] - local_a8) +
                          (local_8c[1] - local_ac) * (local_8c[1] - local_ac) +
                          (local_8c[0] - local_b0) * (local_8c[0] - local_b0);
                  if ((fVar9 <= local_9c) && (0.0 < local_9c)) {
                    *puVar1 = uVar4 | 0x10;
                  }
                  if ((fVar9 <= local_94) && (0.0 < local_94)) {
                    *puVar1 = *puVar1 | 0x20;
                  }
                  if ((fVar9 <= local_90) && (0.0 < local_90)) {
                    *puVar1 = *puVar1 | 0x40;
                  }
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < piVar7[2]);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < piVar7[3]);
        }
        piVar7 = piVar7 + 5;
        local_c4 = local_c4 + -1;
      } while (local_c4 != 0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_94
#undef local_90
#undef local_8c
#undef local_7c
#undef local_78
#undef local_74

// FUN_00b91320 @ 0x00b91320 (SporeApp(V2).c:1210228) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b91320_ghidra(void *this, float *param_1, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0xc8);
  float param_2 = (float)param_2_;
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FARR(float, [4], 0x8c)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FARR(int, [28], 0x74)
  
  local_a8 = *param_1;
  local_a4 = param_1[1];
  local_a0 = param_1[2];
  fVar9 = SQRT(local_a0 * local_a0 + local_a4 * local_a4 + local_a8 * local_a8);
  if ((1.5258789e-05 < fVar9) && (1.5258789e-05 <= param_2)) {
    iVar6 = *(int *)((int)this + 0x24);
    fVar9 = 1.0 / fVar9;
    local_a8 = local_a8 * fVar9;
    local_b0 = ABS(local_a8);
    local_a4 = local_a4 * fVar9;
    local_a0 = local_a0 * fVar9;
    fVar12 = ABS(local_a4);
    local_90 = fVar9 * param_2 * fVar9 * param_2;
    local_b4 = ABS(local_a0);
    fVar10 = (float)iVar6 * 0.5;
    if ((local_b4 < local_b0) || (local_b4 < fVar12)) {
      if (fVar12 < local_b0) {
        local_c0 = (int)((local_a4 / local_a8 + 1.0) * fVar10);
        local_bc = (int)((local_a0 / local_b0 + 1.0) * fVar10);
        local_b8 = 2;
        if (local_a8 < 0.0) {
          local_b8 = 3;
        }
      }
      else {
        local_c0 = (int)((local_a0 / local_a4 + 1.0) * fVar10);
        local_bc = (int)((local_a8 / fVar12 + 1.0) * fVar10);
        if (local_a4 < 0.0) {
          local_b8 = 5;
        }
        else {
          local_b8 = 4;
        }
      }
    }
    else {
      local_c0 = (int)((local_a8 / local_a0 + 1.0) * fVar10);
      local_bc = (int)((local_a4 / local_b4 + 1.0) * fVar10);
      if (local_a0 < 0.0) {
        local_b8 = 1;
      }
      else {
        local_b8 = 0;
      }
    }
    if (local_c0 == iVar6) {
      local_c0 = local_c0 + -1;
    }
    if (local_bc == iVar6) {
      local_bc = local_bc + -1;
    }
    local_8c[0] = (float)iVar6 * fVar9 * param_2;
    iVar6 = (int)ROUND(local_8c[0]);
    if ((float)iVar6 < local_8c[0]) {
      iVar6 = iVar6 + 1;
    }
    local_9c = this;
    local_c4 = FUN_00685450(*(uint *)((int)this + 0x24),&local_c0,iVar6,&local_78);
    local_7c = param_3 | 7;
    if (0 < local_c4) {
      piVar7 = local_74;
      do {
        iVar6 = piVar7[1];
        uVar3 = piVar7[-1];
        if (iVar6 < piVar7[3]) {
          do {
            iVar8 = *piVar7;
            if (iVar8 < piVar7[2]) {
              do {
                iVar4 = *(int *)((int)this + 0x24);
                puVar1 = (uint *)(*(int *)((int)this + 0x34) + 4 +
                                 ((iVar4 * uVar3 + iVar6) * iVar4 + iVar8) * 0xc);
                uVar5 = *puVar1;
                if ((local_7c & uVar5) == 0) {
                  fVar11 = ((float)iVar6 + 0.5) * (1.0 / (float)iVar4) * 2.0 - 1.0;
                  fVar10 = ((float)iVar8 + 0.5) * (1.0 / (float)iVar4) * 2.0 - 1.0;
                  iVar4 = ((int)uVar3 >> 1) * 4;
                  fVar9 = 1.0 / SQRT(fVar10 * fVar10 + fVar11 * fVar11 + 1.0);
                  fVar12 = fVar9;
                  if ((uVar3 & 1) != 0) {
                    fVar12 = -fVar9;
                  }
                  local_8c[(byte)(&DAT_01465940)[iVar4]] = fVar12 * fVar10;
                  bVar2 = (&DAT_01465942)[iVar4];
                  local_8c[(byte)(&DAT_01465941)[iVar4]] = fVar9 * fVar11;
                  local_8c[bVar2] = fVar12;
                  if ((local_8c[2] - local_a0) * (local_8c[2] - local_a0) +
                      (local_8c[1] - local_a4) * (local_8c[1] - local_a4) +
                      (local_8c[0] - local_a8) * (local_8c[0] - local_a8) <= local_90) {
                    *puVar1 = uVar5 | param_3;
                  }
                }
                iVar8 = iVar8 + 1;
                this = local_9c;
              } while (iVar8 < piVar7[2]);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < piVar7[3]);
        }
        piVar7 = piVar7 + 5;
        local_c4 = local_c4 + -1;
      } while (local_c4 != 0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_7c
#undef local_78
#undef local_74

// FUN_00b91750 @ 0x00b91750 (SporeApp(V2).c:1210368) [ci_lift, unknown_ret]
undefined4 FUN_00b91750_ghidra(void *this, uint param_1, uint param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x24);
  do {
    iVar2 = FUN_00684ca0(iVar1,&param_1,&param_2,&param_3,(int *)0x0,(int *)0x0);
  } while (iVar2 != 0);
  Cell907F0_F(this,(*(int *)((int)this + 0x24) * param_1 + param_3) * *(int *)((int)this + 0x24) +
                    param_2,param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b917b0 @ 0x00b917b0 (SporeApp(V2).c:1210385)
float10 FUN_00b917b0(int param_1, int *param_2)
{
  return (float10)(int)(*(ushort *)
                         (*(int *)(param_1 + 0x2c) +
                         ((uint)(*(int *)(param_1 + 0x38) * *param_2) / *(uint *)(param_1 + 0x24) +
                          (uint)(param_2[1] * *(int *)(param_1 + 0x3c)) / *(uint *)(param_1 + 0x24)
                          + param_2[2] * *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x48)) * 2) -
                       0x8000) * (float10)*(float *)(param_1 + 0x44) * (float10)3.051851e-05 +
         (float10)*(float *)(param_1 + 0x4c);
}

// FUN_00b91810 @ 0x00b91810 (SporeApp(V2).c:1210399) [code_label, frame]
void FUN_00b91810(void *this, uint *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00b91e45();
  extern uint LAB_00b91f15();
  extern uint LAB_00b91f7f();
  int iVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 *puVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  puVar15 = param_1;
  local_c = *param_1;
  local_4 = (uint *)param_1[2];
  local_14 = (uint *)param_1[1];
  local_8 = param_1[1];
  iVar1 = *(int *)((int)this + 0x24);
  local_18 = (uint *)*param_1;
  local_20 = local_18 + -iVar1;
  local_24 = local_18 + iVar1;
  uVar2 = param_1[1];
  local_28 = (uint *)(uVar2 + iVar1 * -4);
  local_10 = (uint *)param_1[2];
  puVar13 = local_18;
  while( true ) {
    puVar14 = puVar13;
    puVar12 = local_14;
    puVar13 = (uint *)((int)puVar14 - 1);
    local_1c = *(uint **)((int)this + 0x24);
    local_2c = local_10;
    local_34 = puVar13;
    local_30 = local_14;
    do {
      iVar10 = FUN_00684ca0((int)local_1c,(uint *)&local_2c,(uint *)&local_34,(int *)&local_30,
                            (int *)0x0,(int *)0x0);
    } while (iVar10 != 0);
    if (*(int *)(*(int *)((int)this + 0x34) +
                (int)((int)((int)local_2c * *(int *)((int)this + 0x24) + (int)local_30) *
                      *(int *)((int)this + 0x24) + (int)local_34) * 0xc) != 0) break;
    iVar10 = *(int *)((int)this + 0x24);
    local_2c = local_10;
    local_34 = puVar12;
    local_30 = puVar13;
    do {
      iVar11 = FUN_00684ca0(iVar10,(uint *)&local_2c,(uint *)&local_30,(int *)&local_34,(int *)0x0,
                            (int *)0x0);
    } while (iVar11 != 0);
    bVar8 = Cell907F0_F(this,(int)((int)((int)local_2c * *(int *)((int)this + 0x24) + (int)local_34
                                         ) * *(int *)((int)this + 0x24) + (int)local_30),
                         (int)local_2c,(int)local_30,(int)local_34);
    puVar12 = local_14;
    if ((!bVar8) || ((int)puVar13 <= (int)local_20)) break;
  }
  puVar13 = (uint *)*puVar15;
  local_20 = puVar14;
  while( true ) {
    puVar14 = puVar13;
    local_1c = *(uint **)((int)this + 0x24);
    puVar13 = (uint *)((int)puVar14 + 1);
    local_2c = local_10;
    local_34 = puVar13;
    local_30 = puVar12;
    do {
      iVar10 = FUN_00684ca0((int)local_1c,(uint *)&local_2c,(uint *)&local_34,(int *)&local_30,
                            (int *)0x0,(int *)0x0);
    } while (iVar10 != 0);
    if (*(int *)(*(int *)((int)this + 0x34) +
                (int)((int)((int)local_2c * *(int *)((int)this + 0x24) + (int)local_30) *
                      *(int *)((int)this + 0x24) + (int)local_34) * 0xc) != 0) break;
    iVar10 = *(int *)((int)this + 0x24);
    local_2c = local_10;
    local_34 = puVar12;
    local_30 = puVar13;
    do {
      iVar11 = FUN_00684ca0(iVar10,(uint *)&local_2c,(uint *)&local_30,(int *)&local_34,(int *)0x0,
                            (int *)0x0);
    } while (iVar11 != 0);
    bVar8 = Cell907F0_F(this,(int)((int)((int)local_2c * *(int *)((int)this + 0x24) + (int)local_34
                                         ) * *(int *)((int)this + 0x24) + (int)local_30),
                         (int)local_2c,(int)local_30,(int)local_34);
    if ((!bVar8) || (puVar12 = local_14, (int)local_24 <= (int)puVar13)) break;
  }
  puVar13 = (uint *)(((int)puVar14 - (int)local_20) / 2 + (int)local_20);
  puVar14 = (uint *)puVar15[1];
  while( true ) {
    puVar12 = puVar14;
    local_1c = *(uint **)((int)this + 0x24);
    puVar14 = (uint *)((int)puVar12 - 1);
    local_2c = local_10;
    local_34 = puVar13;
    local_30 = puVar14;
    do {
      iVar10 = FUN_00684ca0((int)local_1c,(uint *)&local_2c,(uint *)&local_34,(int *)&local_30,
                            (int *)0x0,(int *)0x0);
    } while (iVar10 != 0);
    if (*(int *)(*(int *)((int)this + 0x34) +
                (int)((int)((int)local_2c * *(int *)((int)this + 0x24) + (int)local_30) *
                      *(int *)((int)this + 0x24) + (int)local_34) * 0xc) != 0) break;
    iVar10 = *(int *)((int)this + 0x24);
    local_2c = local_10;
    local_34 = puVar14;
    local_30 = puVar13;
    do {
      iVar11 = FUN_00684ca0(iVar10,(uint *)&local_2c,(uint *)&local_30,(int *)&local_34,(int *)0x0,
                            (int *)0x0);
    } while (iVar11 != 0);
    bVar8 = Cell907F0_F(this,(int)((int)((int)local_2c * *(int *)((int)this + 0x24) + (int)local_34
                                         ) * *(int *)((int)this + 0x24) + (int)local_30),
                         (int)local_2c,(int)local_30,(int)local_34);
    puVar15 = param_1;
    if ((!bVar8) || ((int)puVar14 <= (int)local_28)) break;
  }
  puVar15 = (uint *)puVar15[1];
  local_1c = puVar12;
  while( true ) {
    iVar10 = *(int *)((int)this + 0x24);
    puVar15 = (uint *)((int)puVar15 + 1);
    param_1 = local_10;
    local_30 = puVar13;
    local_2c = puVar15;
    do {
      iVar11 = FUN_00684ca0(iVar10,(uint *)&param_1,(uint *)&local_30,(int *)&local_2c,(int *)0x0,
                            (int *)0x0);
    } while (iVar11 != 0);
    if (*(int *)(*(int *)((int)this + 0x34) +
                (int)((int)((int)param_1 * *(int *)((int)this + 0x24) + (int)local_2c) *
                      *(int *)((int)this + 0x24) + (int)local_30) * 0xc) != 0) break;
    iVar10 = *(int *)((int)this + 0x24);
    local_2c = local_10;
    param_1 = puVar15;
    local_30 = puVar13;
    do {
      iVar11 = FUN_00684ca0(iVar10,(uint *)&local_2c,(uint *)&local_30,(int *)&param_1,(int *)0x0,
                            (int *)0x0);
    } while (iVar11 != 0);
    bVar8 = Cell907F0_F(this,(int)((int)((int)local_2c * *(int *)((int)this + 0x24) + (int)param_1)
                                    * *(int *)((int)this + 0x24) + (int)local_30),(int)local_2c,
                         (int)local_30,(int)param_1);
    if ((!bVar8) || ((int)(uVar2 + iVar1 * 4) <= (int)puVar15)) break;
  }
  puVar15 = (uint *)(((int)puVar15 + (-1 - (int)local_1c)) / 2 + (int)local_1c);
  bVar8 = true;
  bVar5 = true;
  bVar6 = true;
  bVar3 = true;
  param_1 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
  puVar14 = puVar15;
  local_34 = puVar15;
  local_30 = puVar15;
  local_38 = puVar13;
  local_3c = puVar13;
LAB_00b91bf5: ;
  puVar12 = local_4;
  if ((bVar8) || ((char)param_1 != '\0')) {
    if ((int)puVar14 <= (int)local_34) {
      if (bVar8) {
        iVar1 = *(int *)((int)this + 0x24);
        local_24 = (uint *)((int)puVar13 - 1);
        local_2c = local_4;
        local_28 = puVar14;
        do {
          iVar10 = FUN_00684ca0(iVar1,(uint *)&local_2c,(uint *)&local_24,(int *)&local_28,
                                (int *)0x0,(int *)0x0);
        } while (iVar10 != 0);
        if ((*(int *)(*(int *)((int)this + 0x34) +
                     (int)((int)((int)local_2c * *(int *)((int)this + 0x24) + (int)local_28) *
                           *(int *)((int)this + 0x24) + (int)local_24) * 0xc) != 0) ||
           (cVar9 = FUN_00b91750(this,(uint)puVar12,(int)local_38 - 1,(int)puVar14), cVar9 == '\0'))
        goto LAB_00b91c82;
        bVar4 = 1;
      }
      else {
LAB_00b91c82: ;
        bVar4 = 0;
      }
      bVar8 = (bool)(bVar3 & bVar4);
      puVar13 = local_38;
      bVar3 = bVar8;
      if ((char)param_1 != '\0') {
        iVar1 = *(int *)((int)this + 0x24);
        local_2c = (uint *)((int)local_3c + 1);
        local_24 = puVar12;
        local_28 = puVar14;
        do {
          iVar10 = FUN_00684ca0(iVar1,(uint *)&local_24,(uint *)&local_2c,(int *)&local_28,
                                (int *)0x0,(int *)0x0);
        } while (iVar10 != 0);
        if ((*(int *)(*(int *)((int)this + 0x34) +
                     (int)((int)((int)local_24 * *(int *)((int)this + 0x24) + (int)local_28) *
                           *(int *)((int)this + 0x24) + (int)local_2c) * 0xc) == 0) &&
           (cVar9 = FUN_00b91750(this,(uint)puVar12,(int)local_3c + 1,(int)puVar14), cVar9 != '\0'))
        {
          param_1 = (uint *)((uint)param_1 & 0xffffff01);
          puVar15 = local_30;
          puVar14 = (uint *)((int)puVar14 + 1);
          goto LAB_00b91bf5;
        }
      }
      param_1 = (uint *)((uint)param_1 & 0xffffff00);
      puVar15 = local_30;
      puVar14 = (uint *)((int)puVar14 + 1);
      goto LAB_00b91bf5;
    }
    if (bVar8) {
      puVar13 = (uint *)((int)puVar13 - 1);
      local_38 = puVar13;
    }
    if ((char)param_1 != '\0') {
      local_3c = (uint *)((int)local_3c + 1);
    }
  }
  local_1c = (uint *)((int)puVar15 - 1);
  local_2c = (uint *)((int)local_34 + 1);
  puVar14 = puVar13;
  while( true ) {
    puVar12 = local_4;
    puVar7 = param_2;
    if ((!bVar5) && (!bVar6)) goto LAB_00b91f7f;
    if ((int)local_3c < (int)puVar14) break;
    if (bVar5) {
      iVar1 = *(int *)((int)this + 0x24);
      local_24 = local_4;
      local_28 = local_1c;
      local_20 = puVar14;
      do {
        iVar10 = FUN_00684ca0(iVar1,(uint *)&local_24,(uint *)&local_20,(int *)&local_28,(int *)0x0,
                              (int *)0x0);
      } while (iVar10 != 0);
      if (*(int *)(*(int *)((int)this + 0x34) +
                  (int)((int)((int)local_24 * *(int *)((int)this + 0x24) + (int)local_28) *
                        *(int *)((int)this + 0x24) + (int)local_20) * 0xc) != 0) goto LAB_00b91e45;
      iVar1 = *(int *)((int)this + 0x24);
      local_24 = local_1c;
      local_20 = puVar12;
      local_28 = puVar14;
      do {
        iVar10 = FUN_00684ca0(iVar1,(uint *)&local_20,(uint *)&local_28,(int *)&local_24,(int *)0x0,
                              (int *)0x0);
      } while (iVar10 != 0);
      bVar8 = Cell907F0_F(this,(int)((int)((int)local_20 * *(int *)((int)this + 0x24) +
                                           (int)local_24) * *(int *)((int)this + 0x24) +
                                     (int)local_28),(int)local_20,(int)local_28,(int)local_24);
      if (!bVar8) goto LAB_00b91e45;
      bVar4 = 1;
    }
    else {
LAB_00b91e45: ;
      bVar4 = 0;
    }
    bVar5 = (bool)(bVar5 & bVar4);
    if (bVar6) {
      iVar1 = *(int *)((int)this + 0x24);
      local_24 = local_2c;
      local_20 = puVar12;
      local_28 = puVar14;
      do {
        iVar10 = FUN_00684ca0(iVar1,(uint *)&local_20,(uint *)&local_28,(int *)&local_24,(int *)0x0,
                              (int *)0x0);
      } while (iVar10 != 0);
      if (*(int *)(*(int *)((int)this + 0x34) +
                  (int)((int)((int)local_20 * *(int *)((int)this + 0x24) + (int)local_24) *
                        *(int *)((int)this + 0x24) + (int)local_28) * 0xc) != 0) goto LAB_00b91f15;
      iVar1 = *(int *)((int)this + 0x24);
      local_24 = local_2c;
      local_20 = puVar12;
      local_28 = puVar14;
      do {
        iVar10 = FUN_00684ca0(iVar1,(uint *)&local_20,(uint *)&local_28,(int *)&local_24,(int *)0x0,
                              (int *)0x0);
      } while (iVar10 != 0);
      bVar8 = Cell907F0_F(this,(int)((int)((int)local_20 * *(int *)((int)this + 0x24) +
                                           (int)local_24) * *(int *)((int)this + 0x24) +
                                     (int)local_28),(int)local_20,(int)local_28,(int)local_24);
      if (!bVar8) goto LAB_00b91f15;
      bVar4 = 1;
    }
    else {
LAB_00b91f15: ;
      bVar4 = 0;
    }
    bVar6 = (bool)(bVar6 & bVar4);
    puVar14 = (uint *)((int)puVar14 + 1);
    puVar15 = local_30;
    puVar13 = local_38;
    bVar8 = bVar3;
  }
  if (bVar5) {
    puVar15 = local_1c;
    local_30 = local_1c;
  }
  if (bVar6) {
    local_34 = local_2c;
  }
  puVar14 = puVar15;
  if (((!bVar5) || ((!bVar8 && ((char)param_1 == '\0')))) &&
     ((!bVar6 || ((!bVar8 && ((char)param_1 == '\0')))))) {
LAB_00b91f7f: ;
    param_2[1] = GHIDRA_PART(uchar, local_4, 0);
    *(short *)(param_2 + 6) = (short)puVar13;
    *param_2 = 1;
    *(short *)(param_2 + 2) = (short)puVar15;
    *(short *)(param_2 + 4) = (short)local_34;
    *(undefined2 *)(param_2 + 8) = GHIDRA_PART(ushort, local_3c, 0);
    param_1 = puVar15;
    puVar13 = local_38;
    local_20 = local_4;
    if ((int)puVar15 <= (int)local_34) {
      do {
        for (; (int)puVar13 <= (int)local_3c; puVar13 = (uint *)((int)puVar13 + 1)) {
          iVar1 = *(int *)((int)this + 0x24);
          param_2 = (undefined1 *)param_1;
          local_1c = puVar13;
          local_4 = local_20;
          do {
            iVar10 = FUN_00684ca0(iVar1,(uint *)&local_20,(uint *)&local_1c,(int *)&param_2,
                                  (int *)0x0,(int *)0x0);
          } while (iVar10 != 0);
          iVar1 = *(int *)((int)this + 0x24);
          local_1c = param_1;
          param_2 = (undefined1 *)local_4;
          local_20 = puVar13;
          do {
            iVar10 = FUN_00684ca0(iVar1,(uint *)&param_2,(uint *)&local_20,(int *)&local_1c,
                                  (int *)0x0,(int *)0x0);
          } while (iVar10 != 0);
          *(undefined1 **)
           (*(int *)((int)this + 0x34) +
           (int)((int)((int)param_2 * *(int *)((int)this + 0x24) + (int)local_1c) *
                 *(int *)((int)this + 0x24) + (int)local_20) * 0xc) = puVar7;
          local_20 = local_4;
        }
        param_1 = (uint *)((int)param_1 + 1);
        puVar13 = local_38;
      } while ((int)param_1 <= (int)local_34);
    }
    *(int *)(puVar7 + 0xc) =
         (((int)*(short *)(puVar7 + 8) - (int)*(short *)(puVar7 + 6)) + 1) *
         (((int)*(short *)(puVar7 + 4) - (int)*(short *)(puVar7 + 2)) + 1);
    return;
  }
  goto LAB_00b91bf5;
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
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b920b0 @ 0x00b920b0 (SporeApp(V2).c:1210767) [frame]
bool FUN_00b920b0(void *this, uint param_1, uint param_2, uint param_3, int param_4, float *param_5)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_18 = param_3;
  local_14 = param_4;
  local_10 = param_2;
  FUN_00b906f0(*(int *)((int)this + 0x24),&local_10,&local_18,&local_14);
  fVar6 = 1.0 / (float)*(int *)((int)this + 0x24);
  fVar5 = ((float)local_14 + 0.5) * fVar6 * 2.0 - 1.0;
  fVar4 = ((float)(int)local_18 + 0.5) * fVar6 * 2.0 - 1.0;
  iVar3 = ((int)local_10 >> 1) * 4;
  fVar6 = 1.0 / SQRT(fVar4 * fVar4 + fVar5 * fVar5 + 1.0);
  fVar7 = fVar6;
  if ((local_10 & 1) != 0) {
    fVar7 = -fVar6;
  }
  uVar2 = *(uint *)((int)this + 0x24);
  local_c[(byte)(&DAT_01465940)[iVar3]] = fVar7 * fVar4;
  bVar1 = (&DAT_01465942)[iVar3];
  local_c[(byte)(&DAT_01465941)[iVar3]] = fVar6 * fVar5;
  local_c[bVar1] = fVar7;
  fVar6 = (float)(int)(*(ushort *)
                        (*(int *)((int)this + 0x2c) +
                        ((*(int *)((int)this + 0x38) * local_18) / uVar2 +
                         (uint)(*(int *)((int)this + 0x3c) * local_14) / uVar2 +
                         *(int *)((int)this + 0x3c) * local_10 + *(int *)((int)this + 0x48)) * 2) -
                      0x8000) * *(float *)((int)this + 0x44) * 3.051851e-05 +
          *(float *)((int)this + 0x4c);
  local_c[0] = local_c[0] * fVar6;
  local_c[1] = local_c[1] * fVar6;
  local_c[2] = local_c[2] * fVar6;
  iVar3 = Cell90750_F(this,param_2,param_3,param_4);
  *param_5 = local_c[0];
  param_5[1] = local_c[1];
  param_5[2] = local_c[2];
  return (*(uint *)(iVar3 + 4) & param_1) != 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00b92280 @ 0x00b92280 (SporeApp(V2).c:1210820) [regvars]
uint FUN_00b92280(float *param_1, uint param_2)
{
  ushort uVar1;
  void *this;
  undefined2 extraout_var;
  uint uVar2;
  uint uVar3;
  
  this = (void *)FUN_00b3d350();
  uVar1 = FUN_00b88590(this,param_1);
  uVar3 = CONCAT22(extraout_var,uVar1);
  if (*(char *)(uVar3 + *(int *)((int)this + 100)) == '\0') {
    uVar2 = FUN_00b7ea00(this,uVar3);
    uVar3 = CONCAT31((int3)(uVar2 >> 8),1);
    if (param_2 < uVar2) {
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00b922c0 @ 0x00b922c0 (SporeApp(V2).c:1210844) [frame]
#undef DAT_0156c084
#define DAT_0156c084 (*(uint *)GIMG(0x156c084))
float * FUN_00b922c0(undefined4 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x170);
  float param_2 = (float)param_2_;
  uint *puVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FARR(float, [4], 0x154)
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
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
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
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar6 = (float *)*param_1;
  pfVar3 = (float *)param_1[1];
  if (pfVar6 != pfVar3) {
    local_12c = DAT_0156c0ac / (float)DAT_0156c084;
    pfVar5 = pfVar6;
    while (pfVar4 = pfVar5, pfVar5 = pfVar4 + 3, pfVar5 != pfVar3) {
      local_8c = pfVar4[2];
      local_c0 = pfVar4[1];
      local_10 = *pfVar4;
      local_6c = pfVar5[2] - local_8c;
      local_70 = pfVar5[1] - local_c0;
      local_74 = *pfVar5 - local_10;
      local_138 = SQRT(local_74 * local_74 + local_70 * local_70 + local_6c * local_6c);
      if (1.5258789e-05 < local_138) {
        local_16c = 1.0 / local_138;
        local_168 = local_70 * local_16c;
        local_164 = local_6c * local_16c;
        local_16c = local_16c * local_74;
        local_144 = 1.0 / SQRT(local_10 * local_10 + local_c0 * local_c0 + local_8c * local_8c +
                               1e-08);
        local_160 = local_144 * local_10;
        local_15c = local_144 * local_c0;
        local_158 = local_144 * local_8c;
        FUN_0069b600(local_154,&local_16c,&local_160);
        pfVar6 = (float *)FUN_0059aed0(local_c,(float *)&DAT_01688900,local_154);
        local_64 = *pfVar6;
        local_5c = pfVar6[2];
        local_60 = pfVar6[1];
        local_118 = 1.0 / SQRT(local_60 * local_60 + local_5c * local_5c + local_64 * local_64 +
                               1e-08);
        local_11c = local_118 * local_64;
        local_114 = local_118 * local_5c;
        local_118 = local_118 * local_60;
        local_10c = 0.0;
        if (0.0 < local_138) {
          do {
            local_128 = *pfVar4 + local_16c * local_10c;
            local_124 = pfVar4[1] + local_168 * local_10c;
            fVar13 = ABS(local_128);
            local_120 = pfVar4[2] + local_164 * local_10c;
            fVar12 = ABS(local_124);
            fVar11 = (float)DAT_0156c084 * 0.5;
            fVar2 = ABS(local_120);
            if ((fVar2 < fVar13) || (fVar2 < fVar12)) {
              if (fVar12 < fVar13) {
                local_14 = (local_124 / local_128 + 1.0) * fVar11;
                iVar7 = (int)local_14;
                local_18 = (local_120 / fVar13 + 1.0) * fVar11;
                iVar8 = (int)local_18;
                iVar9 = 2;
                if (local_128 < 0.0) {
                  iVar9 = 3;
                }
              }
              else {
                local_84 = (local_120 / local_124 + 1.0) * fVar11;
                iVar7 = (int)local_84;
                local_7c = (local_128 / fVar12 + 1.0) * fVar11;
                iVar8 = (int)local_7c;
                if (local_124 < 0.0) {
                  iVar9 = 5;
                }
                else {
                  iVar9 = 4;
                }
              }
            }
            else {
              local_78 = (local_128 / local_120 + 1.0) * fVar11;
              iVar7 = (int)local_78;
              local_94 = (local_124 / fVar2 + 1.0) * fVar11;
              iVar8 = (int)local_94;
              if (local_120 < 0.0) {
                iVar9 = 1;
              }
              else {
                iVar9 = 0;
              }
            }
            if (iVar7 == DAT_0156c084) {
              iVar7 = iVar7 + -1;
            }
            if (iVar8 == DAT_0156c084) {
              iVar8 = iVar8 + -1;
            }
            puVar1 = (uint *)(DAT_0156c094 + 4 +
                             ((iVar9 * DAT_0156c084 + iVar8) * DAT_0156c084 + iVar7) * 0xc);
            *puVar1 = *puVar1 | 0xf0;
            for (local_110 = local_12c; local_110 < param_2; local_110 = local_110 + local_12c) {
              local_e0 = local_118 * local_110;
              local_54 = local_11c * local_110 + local_128;
              local_50 = local_e0 + local_124;
              fVar13 = ABS(local_54);
              local_28 = local_114 * local_110;
              local_4c = local_28 + local_120;
              fVar12 = ABS(local_50);
              fVar2 = ABS(local_4c);
              fVar11 = (float)DAT_0156c084 * 0.5;
              if ((fVar2 < fVar13) || (fVar2 < fVar12)) {
                if (fVar12 < fVar13) {
                  local_e8 = (local_50 / local_54 + 1.0) * fVar11;
                  iVar7 = (int)local_e8;
                  local_90 = (local_4c / fVar13 + 1.0) * fVar11;
                  iVar8 = (int)local_90;
                  iVar9 = 2;
                  if (local_54 < 0.0) {
                    iVar9 = 3;
                  }
                }
                else {
                  local_f0 = (local_4c / local_50 + 1.0) * fVar11;
                  iVar7 = (int)local_f0;
                  local_58 = (local_54 / fVar12 + 1.0) * fVar11;
                  iVar8 = (int)local_58;
                  if (local_50 < 0.0) {
                    iVar9 = 5;
                  }
                  else {
                    iVar9 = 4;
                  }
                }
              }
              else {
                local_f8 = (local_54 / local_4c + 1.0) * fVar11;
                iVar7 = (int)local_f8;
                local_98 = (local_50 / fVar2 + 1.0) * fVar11;
                iVar8 = (int)local_98;
                if (local_4c < 0.0) {
                  iVar9 = 1;
                }
                else {
                  iVar9 = 0;
                }
              }
              if (iVar7 == DAT_0156c084) {
                iVar7 = iVar7 + -1;
              }
              if (iVar8 == DAT_0156c084) {
                iVar8 = iVar8 + -1;
              }
              local_44 = local_128 - local_11c * local_110;
              local_40 = local_124 - local_e0;
              fVar13 = ABS(local_44);
              local_3c = local_120 - local_28;
              fVar12 = ABS(local_40);
              puVar1 = (uint *)(DAT_0156c094 + 4 +
                               ((iVar9 * DAT_0156c084 + iVar8) * DAT_0156c084 + iVar7) * 0xc);
              *puVar1 = *puVar1 | 0xf0;
              fVar11 = (float)DAT_0156c084 * 0.5;
              fVar2 = ABS(local_3c);
              if ((fVar2 < fVar13) || (fVar2 < fVar12)) {
                if (fVar12 < fVar13) {
                  local_c8 = (local_40 / local_44 + 1.0) * fVar11;
                  iVar7 = (int)local_c8;
                  local_80 = (local_3c / fVar13 + 1.0) * fVar11;
                  iVar8 = (int)local_80;
                  iVar9 = 2;
                  if (local_44 < 0.0) {
                    iVar9 = 3;
                  }
                }
                else {
                  local_d0 = (local_3c / local_40 + 1.0) * fVar11;
                  iVar7 = (int)local_d0;
                  local_48 = (local_44 / fVar12 + 1.0) * fVar11;
                  iVar8 = (int)local_48;
                  if (local_40 < 0.0) {
                    iVar9 = 5;
                  }
                  else {
                    iVar9 = 4;
                  }
                }
              }
              else {
                local_d8 = (local_44 / local_3c + 1.0) * fVar11;
                iVar7 = (int)local_d8;
                local_88 = (local_40 / fVar2 + 1.0) * fVar11;
                iVar8 = (int)local_88;
                if (local_3c < 0.0) {
                  iVar9 = 1;
                }
                else {
                  iVar9 = 0;
                }
              }
              if (iVar7 == DAT_0156c084) {
                iVar7 = iVar7 + -1;
              }
              if (iVar8 == DAT_0156c084) {
                iVar8 = iVar8 + -1;
              }
              puVar1 = (uint *)(DAT_0156c094 + 4 +
                               ((iVar9 * DAT_0156c084 + iVar8) * DAT_0156c084 + iVar7) * 0xc);
              *puVar1 = *puVar1 | 0xf0;
            }
            local_10c = local_10c + local_12c;
          } while (local_10c < local_138);
        }
        iVar7 = DAT_0156c094;
        fVar13 = *pfVar5;
        fVar12 = (float)DAT_0156c084 * 0.5;
        local_130 = ABS(fVar13);
        local_13c = pfVar5[1];
        local_140 = ABS(local_13c);
        fVar2 = pfVar5[2];
        local_134 = ABS(fVar2);
        if ((local_134 < local_130) || (local_134 < local_140)) {
          if (local_140 < local_130) {
            local_a8 = (local_13c / fVar13 + 1.0) * fVar12;
            iVar8 = (int)local_a8;
            local_68 = (pfVar5[2] / local_130 + 1.0) * fVar12;
            iVar9 = (int)local_68;
            iVar10 = 2;
            if (*pfVar5 < 0.0) {
              iVar10 = 3;
            }
          }
          else {
            local_b0 = (fVar2 / local_13c + 1.0) * fVar12;
            iVar8 = (int)local_b0;
            local_38 = (*pfVar5 / local_140 + 1.0) * fVar12;
            iVar9 = (int)local_38;
            if (pfVar5[1] < 0.0) {
              iVar10 = 5;
            }
            else {
              iVar10 = 4;
            }
          }
        }
        else {
          local_104 = (fVar13 / fVar2 + 1.0) * fVar12;
          iVar8 = (int)local_104;
          local_b8 = (pfVar5[1] / local_134 + 1.0) * fVar12;
          iVar9 = (int)local_b8;
          if (pfVar5[2] < 0.0) {
            iVar10 = 1;
          }
          else {
            iVar10 = 0;
          }
        }
        if (iVar8 == DAT_0156c084) {
          iVar8 = iVar8 + -1;
        }
        if (iVar9 == DAT_0156c084) {
          iVar9 = iVar9 + -1;
        }
        iVar8 = (iVar10 * DAT_0156c084 + iVar9) * DAT_0156c084 + iVar8;
        puVar1 = (uint *)(DAT_0156c094 + 4 + iVar8 * 0xc);
        *puVar1 = *puVar1 | 0xf0;
        pfVar6 = (float *)(iVar7 + 4 + iVar8 * 0xc);
        local_108 = local_12c;
        while (local_108 < param_2) {
          local_dc = local_11c * local_108;
          local_34 = local_dc + *pfVar5;
          local_cc = local_108 * local_114;
          local_d4 = local_108 * local_118;
          local_30 = local_d4 + pfVar5[1];
          fVar13 = ABS(local_34);
          local_2c = local_cc + pfVar5[2];
          fVar12 = ABS(local_30);
          fVar11 = (float)DAT_0156c084 * 0.5;
          fVar2 = ABS(local_2c);
          if ((fVar2 < fVar13) || (fVar2 < fVar12)) {
            if (fVar12 < fVar13) {
              local_ec = (local_30 / local_34 + 1.0) * fVar11;
              iVar7 = (int)local_ec;
              local_e4 = (local_2c / fVar13 + 1.0) * fVar11;
              iVar8 = (int)local_e4;
              iVar9 = 2;
              if (local_34 < 0.0) {
                iVar9 = 3;
              }
            }
            else {
              local_fc = (local_2c / local_30 + 1.0) * fVar11;
              iVar7 = (int)local_fc;
              local_f4 = (local_34 / fVar12 + 1.0) * fVar11;
              iVar8 = (int)local_f4;
              if (local_30 < 0.0) {
                iVar9 = 5;
              }
              else {
                iVar9 = 4;
              }
            }
          }
          else {
            local_a0 = (local_34 / local_2c + 1.0) * fVar11;
            iVar7 = (int)local_a0;
            local_100 = (local_30 / fVar2 + 1.0) * fVar11;
            iVar8 = (int)local_100;
            if (local_2c < 0.0) {
              iVar9 = 1;
            }
            else {
              iVar9 = 0;
            }
          }
          if (iVar7 == DAT_0156c084) {
            iVar7 = iVar7 + -1;
          }
          if (iVar8 == DAT_0156c084) {
            iVar8 = iVar8 + -1;
          }
          puVar1 = (uint *)(DAT_0156c094 + 4 +
                           ((iVar9 * DAT_0156c084 + iVar8) * DAT_0156c084 + iVar7) * 0xc);
          *puVar1 = *puVar1 | 0xf0;
          iVar7 = DAT_0156c094;
          local_24 = *pfVar5 - local_dc;
          local_20 = pfVar5[1] - local_d4;
          local_140 = ABS(local_24);
          local_1c = pfVar5[2] - local_cc;
          local_130 = ABS(local_20);
          fVar13 = (float)DAT_0156c084 * 0.5;
          local_134 = ABS(local_1c);
          if ((local_134 < local_140) || (local_134 < local_130)) {
            if (local_130 < local_140) {
              local_a4 = (local_20 / local_24 + 1.0) * fVar13;
              iVar8 = (int)local_a4;
              local_9c = (local_1c / local_140 + 1.0) * fVar13;
              iVar9 = (int)local_9c;
              iVar10 = 2;
              if (local_24 < 0.0) {
                iVar10 = 3;
              }
            }
            else {
              local_b4 = (local_1c / local_20 + 1.0) * fVar13;
              iVar8 = (int)local_b4;
              local_ac = (local_24 / local_130 + 1.0) * fVar13;
              iVar9 = (int)local_ac;
              if (local_20 < 0.0) {
                iVar10 = 5;
              }
              else {
                iVar10 = 4;
              }
            }
          }
          else {
            local_c4 = (local_24 / local_1c + 1.0) * fVar13;
            iVar8 = (int)local_c4;
            local_bc = (local_20 / local_134 + 1.0) * fVar13;
            iVar9 = (int)local_bc;
            if (local_1c < 0.0) {
              iVar10 = 1;
            }
            else {
              iVar10 = 0;
            }
          }
          if (iVar8 == DAT_0156c084) {
            iVar8 = iVar8 + -1;
          }
          if (iVar9 == DAT_0156c084) {
            iVar9 = iVar9 + -1;
          }
          local_108 = local_108 + local_12c;
          iVar8 = (iVar10 * DAT_0156c084 + iVar9) * DAT_0156c084 + iVar8;
          puVar1 = (uint *)(DAT_0156c094 + 4 + iVar8 * 0xc);
          *puVar1 = *puVar1 | 0xf0;
          pfVar6 = (float *)(iVar7 + 4 + iVar8 * 0xc);
        }
      }
    }
  }
  return pfVar6;
}
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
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
#undef DAT_0156c084
#define DAT_0156c084 (*(int *)GIMG(0x156c084))

// FUN_00b930c0 @ 0x00b930c0 (SporeApp(V2).c:1211321) [regvars, vcall_this]
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 *)GIMG(0x168890c))
#define DAT_01688910 (*(int *)GIMG(0x1688910))
undefined4 FUN_00b930c0(int *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint3 extraout_var;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar3 = param_1;
  iVar6 = (int)DAT_01688910 - (int)DAT_0168890c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)(iVar6 >> 4);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
  puVar2 = DAT_01688910;
  uVar5 = (uint)extraout_var << 8;
  for (puVar7 = DAT_0168890c; puVar7 != puVar2; puVar7 = puVar7 + 4) {
    piVar4 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    param_1 = (int *)*puVar7;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
    piVar4 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    param_1 = (int *)puVar7[1];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
    FUN_00ae2e40(piVar3,(uint *)(puVar7[2] + 0x504));
    piVar4 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    cVar1 = *(char *)(puVar7 + 3);
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),cVar1 != '\0');
    uVar5 = FUN_0093a9a0(piVar4,&param_1,1);
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 * *)GIMG(0x168890c))
#define DAT_01688910 (*(undefined4 * *)GIMG(0x1688910))

// FUN_00b931c0 @ 0x00b931c0 (SporeApp(V2).c:1211362) [ci_lift, regvars, vcall_this]
undefined4 FUN_00b931c0_ghidra(int *param_1, int param_2, uint param_3)
{
  uint in_EAX;
  void *this;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    piVar4 = param_1 + 0x69;
    if ((int *)*piVar4 != (int *)0x0) {
      FUN_00b225d0(this,(int *)*piVar4);
      piVar3 = (int *)*piVar4;
      if (piVar3 != (int *)0x0) {
        *piVar4 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (param_2 == -1) {
      param_2 = param_1[0x43];
    }
    if (param_3 == 0xffffffff) {
      param_3 = param_1[0x44];
    }
    in_EAX = param_2;
    if ((param_2 != 0) && (param_3 != 0)) {
      if (param_2 == 0x36be27e) {
        iVar1 = FUN_00b21000(this,0x36be27e,param_3);
        piVar4 = (int *)0x0;
        if (iVar1 != 0) {
          uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), iVar1,param_1 + 0x45,param_1 + 0x6a);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else {
        piVar3 = FUN_00b23650(this,param_2,param_3,(int)(param_1 + 0x45),(int)(param_1 + 0x6a));
        piVar4 = FUN_00b5f950(piVar4,piVar3);
        if (piVar3 == (int *)0x0) {
          *(undefined1 *)(param_1 + 0x71) = 1;
        }
      }
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b932a0 @ 0x00b932a0 (SporeApp(V2).c:1211414) [frame]
void FUN_00b932a0(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar4 = (float *)FUN_0059aed0(&local_34,(float *)&DAT_0168894c,param_2);
  fVar1 = *pfVar4;
  fVar9 = pfVar4[1];
  fVar2 = pfVar4[2];
  iVar8 = 0;
  fVar3 = 1.0 / SQRT(fVar9 * fVar9 + fVar1 * fVar1 + fVar2 * fVar2 + 1e-08);
  local_34 = -(fVar3 * fVar1);
  local_30 = -(fVar3 * fVar9);
  local_3c = param_3 * 2.0;
  local_2c = -(fVar3 * fVar2);
  local_38 = param_3;
  do {
    fVar9 = (local_3c - local_38) * 0.5 + local_38;
    local_24 = local_30 * fVar9 + param_1[1];
    local_20 = local_2c * fVar9 + param_1[2];
    pfVar4 = &local_28;
    pfVar10 = local_1c;
    local_28 = *param_1 + local_34 * fVar9;
    pvVar5 = (void *)FUN_00b3d350();
    pfVar4 = (float *)FUN_00b815a0(pvVar5,pfVar10,pfVar4);
    local_28 = *pfVar4;
    local_24 = pfVar4[1];
    local_20 = pfVar4[2];
    pfVar4 = &local_28;
    pvVar5 = (void *)FUN_00b3d350();
    uVar6 = FUN_00b7e3e0(pvVar5,pfVar4);
    fVar1 = fVar9;
    if ((char)uVar6 == '\0') {
      fVar1 = local_3c;
      local_38 = fVar9;
    }
    local_3c = fVar1;
  } while ((0.1 <= local_3c - local_38) && (iVar8 = iVar8 + 1, iVar8 < 0xc));
  fVar9 = fVar9 - param_3;
  pfVar4 = local_1c;
  *param_1 = *param_1 + local_34 * fVar9;
  param_1[1] = local_30 * fVar9 + param_1[1];
  param_1[2] = local_2c * fVar9 + param_1[2];
  pfVar10 = param_1;
  pvVar5 = (void *)FUN_00b3d350();
  pfVar4 = (float *)FUN_00b815a0(pvVar5,pfVar4,pfVar10);
  *param_1 = *pfVar4;
  param_1[1] = pfVar4[1];
  param_1[2] = pfVar4[2];
  pfVar7 = (float *)FUN_00bd8750(local_1c,param_1);
  pfVar4 = local_10;
  pfVar10 = param_1;
  pvVar5 = (void *)FUN_00b3d350();
  pfVar4 = FUN_00b7f250(pvVar5,pfVar4,pfVar10,pfVar7);
  *param_2 = *pfVar4;
  param_2[1] = pfVar4[1];
  param_2[2] = pfVar4[2];
  param_2[3] = pfVar4[3];
  if (param_3 < 55.0) {
    *param_1 = *param_1 + local_34 * 20.0;
    param_1[1] = local_30 * 20.0 + param_1[1];
    param_1[2] = local_2c * 20.0 + param_1[2];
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
#undef local_10

// FUN_00b93550 @ 0x00b93550 (SporeApp(V2).c:1211501) [ci_lift]
int FUN_00b93550_ghidra(int param_1, int param_2)
{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar2 = FUN_00b8d8f0(*(int *)(param_2 + 0x13c));
  pvVar3 = (void *)FUN_00b3d2a0();
  pvVar3 = (void *)FUN_00ba6d80(pvVar3,uVar2);
  bVar1 = FUN_00bb9af0(pvVar3,0x100);
  iVar4 = FUN_00ff35d0(param_1);
  if (bVar1) {
    puVar5 = (undefined4 *)0x2;
  }
  else {
    iVar6 = 0;
    FUN_00b3d430();
    puVar5 = FUN_00bbe5f0(iVar6);
  }
  return (int)ROUND((float)(int)puVar5 * ((float)iVar4 / (float)(byte)(!bVar1 * '\x02' + 2)));
}

// FUN_00b935e0 @ 0x00b935e0 (SporeApp(V2).c:1211529)
undefined4 * FUN_00b935e0(undefined4 *param_1, void *param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  int local_18;
  int local_14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x7f7fffff;
  if (((param_2 != (void *)0x0) && (param_3 != 0)) &&
     (piVar3 = (int *)FUN_00c71000((int)param_2), 1 < (uint)(piVar3[1] - *piVar3 >> 2))) {
    local_14 = 0;
    iVar4 = *(int *)(param_3 + 0x40) - *(int *)(param_3 + 0x3c) >> 2;
    if (0 < iVar4) {
      do {
        uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x3c) + local_14 * 4);
        local_18 = 0;
        iVar5 = FUN_00c710c0((int)param_2);
        if (0 < iVar5) {
          do {
            iVar6 = FUN_00c71030(param_2,local_18);
            if (iVar6 != param_3) {
              iVar10 = 0;
              iVar7 = *(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2;
              if (0 < iVar7) {
                do {
                  uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x3c) + iVar10 * 4);
                  pfVar8 = (float *)FUN_00572590(uVar2);
                  pfVar9 = (float *)FUN_00572590(uVar1);
                  fVar11 = (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8) +
                           (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                           (pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]);
                  if (fVar11 < (float)param_1[2]) {
                    param_1[2] = fVar11;
                    *param_1 = uVar2;
                    param_1[1] = iVar6;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iVar7);
              }
            }
            local_18 = local_18 + 1;
          } while (local_18 < iVar5);
        }
        local_14 = local_14 + 1;
      } while (local_14 < iVar4);
    }
  }
  return param_1;
}

// FUN_00b93750 @ 0x00b93750 (SporeApp(V2).c:1211593) [frame]
void FUN_00b93750(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  void *this;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if (0 < param_1) {
    local_10 = param_1;
    do {
      uVar2 = FUN_00c710c0((int)param_2);
      iVar3 = FUN_00a68fb0(&DAT_01601760,uVar2);
      pvVar4 = (void *)FUN_00c71030(param_2,iVar3);
      if ((((*(int *)((int)pvVar4 + 0x40) - *(int *)((int)pvVar4 + 0x3c) & 0xfffffffcU) != 0) &&
          (FUN_00b935e0(&local_c,param_2,(int)pvVar4), this = local_8, local_c != 0)) &&
         (local_8 != (void *)0x0)) {
        bVar1 = false;
        iVar5 = *(int *)((int)local_8 + 0x40) - *(int *)((int)local_8 + 0x3c) >> 2;
        iVar3 = 0;
        if (0 < iVar5) {
          do {
            if (bVar1) break;
            if (*(int *)(*(int *)((int)this + 0x3c) + iVar3 * 4) == local_c) {
              FUN_00ff2d50(this,iVar3,pvVar4);
              bVar1 = true;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar5);
        }
      }
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b93810 @ 0x00b93810 (SporeApp(V2).c:1211637) [ci_lift, unknown_ret]
undefined4 FUN_00b93810_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_014659c4;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b93840 @ 0x00b93840 (SporeApp(V2).c:1211649) [ci_lift, unknown_ret]
undefined4 FUN_00b93840_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_014659e0;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b93870 @ 0x00b93870 (SporeApp(V2).c:1211661) [vcall_this]
void FUN_00b93870(int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = rand();
  iVar1 = iVar1 % *(int *)(param_1 + 0x30);
  uVar3 = 0;
  uVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  if (uVar2 != 0) {
    piVar4 = *(int **)(param_1 + 8);
    do {
      iVar1 = iVar1 - *piVar4;
      if (iVar1 < 0) {
                    // WARNING: Could not recover jumptable at 0x00b938ae. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + uVar3 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar3 * 4)));
        return;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}

// FUN_00b938b0 @ 0x00b938b0 (SporeApp(V2).c:1211692) [vcall_this]
undefined4 FUN_00b938b0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x36be27e);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x36be278);
    return uVar2;
  }
  return 0;
}

// FUN_00b93960 @ 0x00b93960 (SporeApp(V2).c:1211746) [vcall_this]
undefined4 FUN_00b93960(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,&DAT_018c816a);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x901f1362);
    return uVar2;
  }
  return 0;
}

// FUN_00b93980 @ 0x00b93980 (SporeApp(V2).c:1211762)
undefined4 * FUN_00b93980(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x44) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00b939f0 @ 0x00b939f0 (SporeApp(V2).c:1211786)
void FUN_00b939f0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00b93980(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[0x10];
        puVar1[0x10] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00b93ba0 @ 0x00b93ba0 (SporeApp(V2).c:1211892) [frame, vcall_this]
int * FUN_00b93ba0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  float *pfVar2;
  void *this;
  float fVar3;
  float *pfVar4;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  while( true ) {
    if (param_1 == param_2) {
      return param_1;
    }
    pfVar4 = local_c;
    fVar3 = 70.0;
    pfVar2 = (float *)(**(code **)(*(int *)(*param_1 + 0x34) + 0x2c))((void *)(*param_1 + 0x34));
    this = (void *)FUN_00b3d350();
    cVar1 = FUN_00b8bb70(this,pfVar2,fVar3,pfVar4);
    if (cVar1 == '\0') break;
    param_1 = param_1 + 1;
  }
  return param_1;
}
#undef local_c

// FUN_00b93bf0 @ 0x00b93bf0 (SporeApp(V2).c:1211919) [frame, vcall_this]
int * FUN_00b93bf0(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  float *pfVar2;
  void *this;
  float fVar3;
  float *pfVar4;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    pfVar4 = local_c;
    fVar3 = 70.0;
    pfVar2 = (float *)(**(code **)(*(int *)(*param_1 + 0x34) + 0x2c))((void *)(*param_1 + 0x34));
    this = (void *)FUN_00b3d350();
    cVar1 = FUN_00b8bb70(this,pfVar2,fVar3,pfVar4);
    if (cVar1 != '\0') {
      *param_3 = *param_1;
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}
#undef local_c

// FUN_00b93c60 @ 0x00b93c60 (SporeApp(V2).c:1211949)
int * FUN_00b93c60(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00b93cc0 @ 0x00b93cc0 (SporeApp(V2).c:1211969) [vcall_this]
void FUN_00b93cc0(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  FUN_00b93a90((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b93d70. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00b93d80 @ 0x00b93d80 (SporeApp(V2).c:1212008)
int FUN_00b93d80(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b93dc0 @ 0x00b93dc0 (SporeApp(V2).c:1212035) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
float10 FUN_00b93dc0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00b93f10();
  undefined4 stack0xffffffdc;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  float unaff_ESI;
  undefined4 uVar5;
  undefined4 uVar6;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = param_2;
  if ((param_2 == (int *)0x0) || (param_2 == (int *)0x2)) {
    local_14 = 0x42420000;
  }
  else {
    local_14 = 0x42832560;
  }
  param_2 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar6 = 0x2e4b4cc;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0x2e4b4cc,&param_2);
  if (cVar2 == '\0') goto LAB_00b93f10;
  uStack_18 = 0;
  local_14 = 0;
  uStack_10 = 0;
  switch((int)(piVar4)) {
  case 0x0: ;
    uVar5 = 0x44449ba;
    break;
  case 0x1: ;
    uVar5 = 0x44449bb;
    break;
  case 0x2: ;
    uVar5 = 0x44449bc;
    break;
  case 0x3: ;
    uVar5 = 0x44449bd;
    break;
  default: ;
    goto switchD_00b93e3c_default;
  }
  FUN_006a1250(piStack_4,uVar5,&uStack_18,param_1,uVar6);
switchD_00b93e3c_default: ;
  uStack_10 = 0x40828100;
  piVar4 = (int *)PropertyManager();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uStack_18,uStack_10,&stack0xffffffdc);
LAB_00b93f10: ;
  if (piStack_4 != (int *)0x0) {
    (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  }
  return (float10)unaff_ESI;
}
#undef uStack_18
#undef local_14
#undef uStack_10
#undef piStack_4

// FUN_00b93f40 @ 0x00b93f40 (SporeApp(V2).c:1212100) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015d9c70
#define DAT_015d9c70 (*(char *)GIMG(0x15d9c70))
void FUN_00b93f40_ghidra(undefined4 param_1, undefined4 *param_2, int param_3, int param_4)
{
  undefined4 stack0xffffffec;
  short sVar1;
  code *pcVar2;
  char cVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (((int *)param_2[0x10f] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_2[0x10f] + 0x24))(0xa8f33541,&param_2), cVar3 == '\0')) {
    cVar3 = '\0';
  }
  else {
    sVar1 = *(short *)((int)param_2 + 0x12);
    if ((sVar1 == 1) || (cVar3 = DAT_015d9c70, sVar1 == 0x10)) {
      if ((*(byte *)(param_2 + 4) & 0x30) == 0) {
        cVar3 = *(char *)(-(uint)(sVar1 != 0) & (uint)param_2);
      }
      else {
        cVar3 = *(char *)*param_2;
      }
    }
  }
  pvVar4 = (void *)FUN_00b3d300();
  piVar5 = FUN_00b20c60(pvVar4,0x36be27e);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x36be278);
  }
  piVar5[0x47] = 0;
  piVar5[0x48] = 0;
  piVar5[0x49] = 0;
  piVar5[0x4f] = 0;
  piVar5[0x45] = param_4;
  piVar5[0x44] = param_3;
  piVar5[0x4a] = (uint)(cVar3 == '\0');
  pcVar2 = *(code **)(piVar5[0xd] + 0x38);
  piVar5[0x42] = -0x6e01ae85;
  piVar5[0x43] = 0x1be418e;
  piVar5[0x4b] = 0;
  piVar5[0x4c] = 0;
  piVar5[0x4d] = 0;
  piVar5[0x4e] = 0;
  piVar5[0x50] = 5;
  (*pcVar2)(param_1);
  puVar6 = (undefined4 *)&stack0xffffffec;
  pvVar4 = (void *)FUN_00b3d350();
  FUN_00b7f190(pvVar4,puVar6,param_1);
  (**(code **)(piVar5[0xd] + 0x3c))((void *)(piVar5 + 0xd), &stack0xffffffec);
  FUN_00b931c0(piVar5,-1,0xffffffff);
  return;
}
#undef DAT_015d9c70
#define DAT_015d9c70 (*(undefined1 *)GIMG(0x15d9c70))

// FUN_00b94090 @ 0x00b94090 (SporeApp(V2).c:1212159) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00b94090_ghidra(undefined4 param_1, undefined4 param_2, int param_3, undefined4 *param_4, int param_5_)
{
  char param_5 = (char)param_5_;
  code *pcVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this,0x36be27e);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x36be278);
  }
  pcVar1 = *(code **)(piVar2[0xd] + 0x38);
  piVar2[0x42] = 0;
  piVar2[0x45] = 0;
  piVar2[0x43] = param_3;
  piVar2[0x44] = (int)param_4;
  (*pcVar1)(param_1);
  uVar3 = (**(code **)(piVar2[0xd] + 0x3c))((void *)(piVar2 + 0xd), param_1);
  if (param_3 == 0x1be418e) {
    piVar2[0x42] = -0x6e01ae85;
  }
  else if (param_3 == 0x36be27e) {
    piVar2[0x42] = (int)param_4;
  }
  if (param_5 != '\0') {
    uVar3 = FUN_00b931c0(piVar2,-1,0xffffffff);
    if ((char)uVar3 != '\0') {
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
      goto LAB_00b94141;
    }
  }
  uVar3 = uVar3 & 0xffffff00;
LAB_00b94141: ;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = piVar2;
  }
  return uVar3;
}

// FUN_00b94150 @ 0x00b94150
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'uint' {aka 'unsigned int'}) @@ (**(code **)(*GHIDRA_PART(uint, local_a4, 4) + 0x54))(&uStack_80,(int *)local_a4); */
int * FUN_00b94150_ghidra(uint param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  ghidra_unimplemented("FUN_00b94150_ghidra");
  return (int *)0;
}
#if 0
  int *this;
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_a4;
  void *pvStack_9c;
  void *pvStack_98;
  int local_94;
  char local_90 [16];
  ushort uStack_80;
  short sStack_7e;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 auStack_6c [8];
  float afStack_4c [2];
  undefined4 auStack_44 [6];
  undefined1 auStack_2c [40];
  
  FUN_00b3d300();
  local_94 = FUN_00b3d350();
  local_a4._4_4_ = *(int **)(local_94 + 0x24);
  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  local_90[4] = '\0';
  local_90[5] = '\0';
  local_90[6] = '\0';
  local_90[7] = '\0';
  local_90[0xc] = '\0';
  local_90[0xd] = '\0';
  local_90[8] = '\0';
  local_90[9] = '\0';
  local_90[10] = '\x01';
  local_90[0xb] = '\0';
  this = FUN_00c93160(param_1,0,DAT_0169ca74,(undefined1 *)(DAT_0169ca74 * 10),0,(void *)0x0);
  if (param_4 == '\0') {
    local_a4._0_4_ = (int *)0x0;
    piVar1 = (int *)PropertyManager();
    piVar4 = (int *)local_a4;
    if ((int *)local_a4 != (int *)0x0) {
      local_a4._0_4_ = (int *)0x0;
      (**(code **)(*piVar4 + 4))();
    }
    (**(code **)(*piVar1 + 0x2c))(0x3bce99e9,0x302a1c9,&local_a4);
    if ((int *)local_a4 != (int *)0x0) {
      uStack_7c = DAT_01688890;
      uStack_78 = DAT_01688894;
      sStack_7e = 0;
      uStack_74 = DAT_01688898;
      uStack_80 = 0;
      uStack_70 = 0x3f800000;
      FUN_0041cb40(auStack_6c,&DAT_01688924);
      puVar2 = (undefined4 *)(**(code **)(this[0x48] + 0x2c))();
      uStack_7c = *puVar2;
      uStack_78 = puVar2[1];
      uStack_74 = puVar2[2];
      uStack_80 = uStack_80 | 4;
      sStack_7e = sStack_7e + 1;
      pfVar3 = (float *)(**(code **)(this[0x48] + 0x30))();
      puVar2 = FUN_0059c190(auStack_2c,pfVar3);
      puVar7 = auStack_6c;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar7 = puVar7 + 1;
      }
      uStack_80 = uStack_80 | 2;
      sStack_7e = sStack_7e + 1;
      (**(code **)(*local_a4._4_4_ + 0x54))(&uStack_80,(int *)local_a4);
      if ((int *)local_a4 != (int *)0x0) {
        (**(code **)(*(int *)local_a4 + 4))();
      }
    }
  }
  uVar8 = 0;
  local_a4 = (double)(ZEXT48(local_a4._4_4_) << 0x20);
  do {
    iVar6 = *(int *)((int)&DAT_01465a04 + uVar8);
    if (((local_90[iVar6] != '\0') && (piVar4 = FUN_00c8f6e0(this,iVar6), piVar4 == (int *)0x0)) &&
       (piVar4 = (int *)(**(code **)(*this + 0xb4))(iVar6), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 100))(this);
      local_a4 = (double)_DAT_01688948;
      fVar9 = FUN_009360d0((int *)&DAT_01601760);
      fVar10 = (float10)local_a4;
      fVar9 = fVar9 * fVar10;
      if ((fVar9 < fVar10) && (fVar10 = fVar9, fVar9 < (float10)0)) {
        fVar10 = (float10)0;
      }
      local_a4 = (double)fVar10;
      fVar10 = FUN_009360d0((int *)&DAT_01601760);
      fVar9 = (float10)4.0;
      fVar11 = fVar10 * (float10)6.0 + fVar9;
      fVar10 = (float10)10.0;
      if (((float10)10.0 <= fVar11) || (fVar10 = fVar11, fVar9 <= fVar11)) {
        fVar9 = fVar10;
      }
      fVar13 = (float)local_a4;
      fVar12 = (float)fVar9;
      pfVar3 = (float *)(**(code **)(this[0x48] + 0x2c))();
      FUN_00b81a40(pvStack_98,afStack_4c,pfVar3,fVar12,fVar13);
      (**(code **)(piVar4[0xd] + 0x38))(afStack_4c);
      iVar6 = piVar4[0xd];
      uVar5 = (**(code **)(iVar6 + 0x2c))();
      puVar2 = FUN_00b7f190(pvStack_9c,auStack_44,uVar5);
      (**(code **)(iVar6 + 0x3c))(puVar2);
      uVar8 = (uint)(int *)local_a4;
    }
    uVar8 = uVar8 + 4;
    local_a4 = (double)CONCAT44(local_a4._4_4_,uVar8);
  } while (uVar8 < 0x28);
  FUN_00c998c0(this,'\0');
  return this;
#endif

// FUN_00b94420 @ 0x00b94420 (SporeApp(V2).c:1212340) [ci_lift, frame]
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
char FUN_00b94420_ghidra(void *param_1, float *param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  void *this;
  float *pfVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float fVar7;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  this = (void *)FUN_00b3d350();
  pfVar1 = (float *)FUN_00b7ee70(this,local_20,param_2);
  if (((param_5 <= SQRT(*pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2])) ||
      (uVar2 = FUN_00b832d0(this,param_2,15.0), (char)uVar2 != '\0')) ||
     (uVar2 = FUN_00b832d0(this,param_2,20.0), (char)uVar2 == '\0')) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  FUN_00c73520(param_1,&local_14);
  iVar6 = 0;
  iVar5 = local_10 - local_14 >> 2;
  if (0 < iVar5) {
    do {
      if (cVar4 == '\0') break;
      pfVar1 = (float *)FUN_00572590(*(undefined4 *)(local_14 + iVar6 * 4));
      if (((*pfVar1 != DAT_01688890) || (pfVar1[1] != DAT_01688894)) || (pfVar1[2] != DAT_01688898))
      {
        fVar7 = *param_2 - *pfVar1;
        if ((param_2[2] - pfVar1[2]) * (param_2[2] - pfVar1[2]) + fVar7 * fVar7 +
            (param_2[1] - pfVar1[1]) * (param_2[1] - pfVar1[1]) <= param_3 * param_3) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  piVar3 = (int *)FUN_00c71010((int)param_1);
  iVar6 = 0;
  iVar5 = piVar3[1] - *piVar3 >> 2;
  if (0 < iVar5) {
    do {
      if (cVar4 == '\0') break;
      pfVar1 = (float *)FUN_006e64f0(*(int *)(*piVar3 + iVar6 * 4));
      if (((*pfVar1 != DAT_01688890) || (pfVar1[1] != DAT_01688894)) || (pfVar1[2] != DAT_01688898))
      {
        fVar7 = *param_2 - *pfVar1;
        if ((param_2[1] - pfVar1[1]) * (param_2[1] - pfVar1[1]) +
            (param_2[2] - pfVar1[2]) * (param_2[2] - pfVar1[2]) + fVar7 * fVar7 <= param_4 * param_4
           ) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  uVar2 = FUN_00b90cb0(param_2,32.0);
  if ((char)uVar2 != '\0') {
    cVar4 = '\0';
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return cVar4;
}
#undef local_20
#undef local_14
#undef local_10
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))

// FUN_00b94a90 @ 0x00b94a90 (SporeApp(V2).c:1212544) [ci_lift, unknown_ret]
undefined4 FUN_00b94a90_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01465a2c;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b94ac0 @ 0x00b94ac0 (SporeApp(V2).c:1212556) [frame]
void FUN_00b94ac0(void *this, int param_1, ushort *param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
#define local_2c GHIDRA_FARR(double, [2], 0x2c)
#define local_1c GHIDRA_FVAR(undefined8, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_1c = (double)*(float *)((int)this + 8);
  local_2c[0] = (double)*(float *)((int)this + 0xc);
  fVar3 = FUN_009360d0((int *)&DAT_01601760);
  fVar4 = (float10)local_2c[0];
  fVar5 = (float10)local_1c;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar4 <= fVar3) || (fVar4 = fVar5, fVar3 < fVar5)) {
    fVar3 = fVar4;
  }
  local_1c = (double)((ulonglong)(uint)(float)fVar3 << 0x20);
  local_14 = 0.0;
  pfVar2 = FUN_00472b80((float *)local_2c,(float *)(param_1 + 0x14),0.0);
  local_10 = *pfVar2;
  local_c = pfVar2[1];
  local_8 = pfVar2[2];
  local_4 = pfVar2[3];
  pfVar2 = (float *)FUN_0059aed0((float *)local_2c,(float *)&local_1c,&local_10);
  fVar1 = pfVar2[2];
  fVar6 = *pfVar2 + *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 8) + pfVar2[1];
  local_14 = *(float *)(param_1 + 0xc);
  *param_2 = *param_2 | 4;
  param_2[1] = param_2[1] + 1;
  local_1c = (double)CONCAT44(fVar7,fVar6);
  *(float *)(param_2 + 2) = fVar6;
  local_14 = local_14 + fVar1;
  *(float *)(param_2 + 4) = fVar7;
  *(float *)(param_2 + 6) = local_14;
  FUN_00537dc0(param_3,param_2);
  return;
}
#undef local_2c
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b94be0 @ 0x00b94be0 (SporeApp(V2).c:1212608) [frame]
void FUN_00b94be0(void *this, int param_1, ushort *param_2, ushort *param_3)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
  double *pdVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_34 GHIDRA_FVAR(double, 0x34)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_009360d0((int *)&DAT_01601760);
  local_1c = 0;
  uVar1 = local_c;
  do {
    local_c = uVar1;
    fVar11 = *(float *)((int)this + 0xc);
    fVar7 = FUN_009360d0((int *)&DAT_01601760);
    fVar8 = (float10)fVar11;
    fVar9 = (float10)-fVar11;
    fVar7 = fVar7 * (fVar8 - fVar9) + fVar9;
    if ((fVar7 < fVar8) && (fVar8 = fVar7, fVar7 < fVar9)) {
      fVar8 = fVar9;
    }
    fVar11 = *(float *)((int)this + 0xc);
    local_34 = (double)-fVar11;
    fVar9 = FUN_009360d0((int *)&DAT_01601760);
    fVar7 = (float10)fVar11;
    fVar10 = (float10)local_34;
    fVar9 = fVar9 * (fVar7 - fVar10) + fVar10;
    if ((fVar9 < fVar7) && (fVar7 = fVar9, fVar9 < fVar10)) {
      fVar7 = fVar10;
    }
    local_24 = (float)fVar7;
    local_20 = (float)fVar8;
    local_c = 0;
    fVar8 = SQRT((float10)(double)fVar8 * (float10)(double)fVar8 + fVar7 * fVar7);
    local_14 = local_24;
    local_10 = local_20;
  } while (((float10)*(float *)((int)this + 8) < fVar8) &&
          (uVar1 = 0, (float)fVar8 < *(float *)((int)this + 0xc)));
  pfVar5 = (float *)(param_1 + 0x14);
  pdVar2 = (double *)FUN_00472b80(&local_24,pfVar5,0.0);
  local_34 = *pdVar2;
  local_2c = *(float *)(pdVar2 + 1);
  local_28 = *(float *)((int)pdVar2 + 0xc);
  pfVar3 = (float *)FUN_0059aed0(&local_24,&local_14,(float *)&local_34);
  fVar11 = *pfVar3 + *(float *)(param_1 + 4);
  fVar12 = pfVar3[1] + *(float *)(param_1 + 8);
  fVar13 = pfVar3[2] + *(float *)(param_1 + 0xc);
  pfVar3 = pfVar5;
  pfVar6 = (float *)(param_2 + 10);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar6 = pfVar6 + 1;
  }
  *param_2 = *param_2 | 2;
  param_2[1] = param_2[1] + 1;
  pfVar3 = (float *)(param_3 + 10);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar3 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar3 = pfVar3 + 1;
  }
  *param_3 = *param_3 | 2;
  param_3[1] = param_3[1] + 1;
  param_2[1] = param_2[1] + 1;
  *param_2 = *param_2 | 4;
  *(float *)(param_2 + 2) = fVar11;
  *(float *)(param_2 + 4) = fVar12;
  *(float *)(param_2 + 6) = fVar13;
  *param_3 = *param_3 | 4;
  param_3[1] = param_3[1] + 1;
  *(float *)(param_3 + 2) = fVar11;
  *(float *)(param_3 + 4) = fVar12;
  *(float *)(param_3 + 6) = fVar13;
  return;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_00b94de0 @ 0x00b94de0 (SporeApp(V2).c:1212707) [frame]
#undef _DAT_0168897c
#undef _DAT_01688980
#undef _DAT_01688984
#define _DAT_0168897c (*(undefined4 *)GIMG(0x168897c))
#define _DAT_01688980 (*(undefined4 *)GIMG(0x1688980))
#define _DAT_01688984 (*(undefined4 *)GIMG(0x1688984))
void FUN_00b94de0(void *this, ushort *param_1, ushort *param_2, void *param_3)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  double *pdVar2;
  float *pfVar3;
  int iVar4;
  void *this_00;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
#define local_60 GHIDRA_FVAR(double, 0x60)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(double, [2], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = (float10)6.283180236816406;
  fVar6 = fVar6 * fVar7;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)0)) {
    fVar7 = (float10)0;
  }
  pfVar5 = (float *)(param_1 + 10);
  fVar6 = (float10)fsin(fVar7 * (float10)0.5);
  local_38 = (float)fVar6;
  local_60 = (double)CONCAT44(GHIDRA_PART(uint, local_60, 4),local_38);
  fVar7 = (float10)fcos(fVar7 * (float10)0.5);
  local_40 = local_38 * _DAT_0168897c;
  local_3c = local_38 * _DAT_01688980;
  local_38 = local_38 * _DAT_01688984;
  local_34 = (float)fVar7;
  pdVar2 = (double *)FUN_00472b80((float *)local_50,pfVar5,0.0);
  local_60 = *pdVar2;
  local_58 = *(float *)(pdVar2 + 1);
  local_54 = *(float *)((int)pdVar2 + 0xc);
  pfVar3 = (float *)FUN_0059aed0((float *)local_50,(float *)&DAT_0168894c,&local_40);
  local_40 = *pfVar3;
  local_3c = pfVar3[1];
  local_38 = pfVar3[2];
  pfVar3 = (float *)FUN_0059aed0((float *)local_50,&local_40,(float *)&local_60);
  local_40 = *pfVar3;
  local_3c = pfVar3[1];
  local_38 = pfVar3[2];
  local_50[0] = (double)*(float *)((int)this + 8);
  local_60 = (double)*(float *)((int)this + 0xc);
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = (float10)local_60;
  fVar8 = (float10)local_50[0];
  fVar6 = fVar6 * (fVar7 - fVar8) + fVar8;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < fVar8)) {
    fVar7 = fVar8;
  }
  fVar1 = (float)fVar7;
  local_30 = *(float *)(param_1 + 2) + local_40 * fVar1;
  local_2c = *(float *)(param_1 + 4) + local_3c * fVar1;
  local_28 = *(float *)(param_1 + 6);
  *param_2 = *param_2 | 4;
  param_2[1] = param_2[1] + 1;
  local_28 = local_28 + local_38 * fVar1;
  *(float *)(param_2 + 2) = local_30;
  *(float *)(param_2 + 4) = local_2c;
  *(float *)(param_2 + 6) = local_28;
  iVar4 = FUN_00b3d350();
  if (iVar4 != 0) {
    local_40 = *(float *)(param_1 + 2) - local_30;
    local_3c = *(float *)(param_1 + 4) - local_2c;
    local_38 = *(float *)(param_1 + 6) - local_28;
    pfVar5 = &local_40;
    pfVar3 = &local_30;
    pdVar2 = local_50;
    this_00 = (void *)FUN_00b3d350();
    pfVar5 = FUN_00b7f250(this_00,(float *)pdVar2,pfVar3,pfVar5);
    pfVar5 = FUN_004a9b40(local_24,pfVar5);
  }
  pfVar3 = (float *)(param_2 + 10);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar3 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar3 = pfVar3 + 1;
  }
  *param_2 = *param_2 | 2;
  param_2[1] = param_2[1] + 1;
  FUN_00537dc0(param_3,param_1);
  return;
}
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef _DAT_0168897c
#undef _DAT_01688980
#undef _DAT_01688984

// FUN_00b95050 @ 0x00b95050 (SporeApp(V2).c:1212804) [ci_lift, unknown_ret]
undefined4 FUN_00b95050_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01465a50;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b95070 @ 0x00b95070 (SporeApp(V2).c:1212820)
void FUN_00b95070(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01465a50;
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00b950b0 @ 0x00b950b0 (SporeApp(V2).c:1212840) [ci_lift, regvars]
void * FUN_00b950b0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x480,0x48,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x480;
  *(undefined4 *)((int)this + 0x2c) = 0x48;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00b93980(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00b95160 @ 0x00b95160 (SporeApp(V2).c:1212875) [vcall_this]
void FUN_00b95160(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      uVar5 = param_4;
      uVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
      }
      FUN_00b93a90(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00b951d0 @ 0x00b951d0 (SporeApp(V2).c:1212906)
void FUN_00b951d0(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00b93cc0(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00b95240 @ 0x00b95240 (SporeApp(V2).c:1212921)
void FUN_00b95240(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x18) {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00b95280 @ 0x00b95280 (SporeApp(V2).c:1212937)
int FUN_00b95280(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
  }
  FUN_00829110(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00b952e0 @ 0x00b952e0 (SporeApp(V2).c:1212954) [ci_lift, unknown_ret]
undefined4 FUN_00b952e0_ghidra(int param_1, int param_2, uint *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2 - param_1 >> 4;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar1 = *(uint *)(iVar3 * 0x10 + param_1);
      iVar2 = iVar3 * 0x10 + param_1;
      if ((uVar1 < *param_3) || ((uVar1 <= *param_3 && (*(uint *)(iVar2 + 4) < param_3[1])))) {
        param_1 = iVar2 + 0x10;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b95340 @ 0x00b95340 (SporeApp(V2).c:1212980) [ci_lift, unknown_ret]
undefined4 FUN_00b95340_ghidra(int param_1, int param_2, uint *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2 - param_1 >> 4;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar1 = *(uint *)(iVar3 * 0x10 + param_1);
      iVar2 = iVar3 * 0x10 + param_1;
      if ((uVar1 <= *param_3) && ((uVar1 < *param_3 || (*(uint *)(iVar2 + 4) <= param_3[1])))) {
        param_1 = iVar2 + 0x10;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b953a0 @ 0x00b953a0 (SporeApp(V2).c:1213006)
undefined4 * FUN_00b953a0(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (puVar1 + 4 != (int *)0x0) {
    puVar1[4] = param_1[4];
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00b953a0((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
    if (puVar3 + 4 != (undefined4 *)0x0) {
      puVar3[4] = puVar2[4];
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_00b953a0((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}

// FUN_00b95480 @ 0x00b95480 (SporeApp(V2).c:1213049) [vcall_this]
int * FUN_00b95480(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  char cVar1;
  
  while( true ) {
    while (cVar1 = (*(code *)param_4)(*param_1,param_3), cVar1 != '\0') {
      param_1 = param_1 + 1;
    }
    cVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    while (param_2 = param_2 + -1, cVar1 != '\0') {
      cVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00b95500 @ 0x00b95500 (SporeApp(V2).c:1213074) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b95500_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined **ppuVar4;
  undefined4 unaff_ESI;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define apuStack_28 GHIDRA_FARR(undefined *, [2], 0x28)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define apuStack_18 GHIDRA_FARR(undefined2 *, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  iVar1 = FUN_00b3d350();
  piVar2 = *(int **)(iVar1 + 0x24);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
    if (iVar1 != 0) {
      puVar8 = &stack0xffffffc4;
      uVar7 = 0x3d03f84;
      uVar9 = 0;
      puStack_38 = (undefined *)0x0;
      uStack_34 = 0;
      piVar2 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
      uVar3 = FUN_006a1250(piVar2,uVar7,puVar8,unaff_ESI,uVar9);
      if ((char)uVar3 != '\0') {
        puStack_20 = &_Src_01667bac;
        puStack_1c = &_Src_01667bac;
        apuStack_18[0] = &DAT_01667bae;
        puStack_30 = &_Src_01667bac;
        puStack_2c = &_Src_01667bac;
        apuStack_28[0] = &DAT_01667bad;
        piVar2 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), &stack0xffffffc4,&puStack_20);
        ppuVar4 = (undefined **)ConvertToString8(apuStack_18,apuStack_28);
        puVar5 = &DAT_01667bad;
        puVar6 = &_Src_01667bac;
        if (ppuVar4 != &puStack_38) {
          FUN_00454cb0(&puStack_38,*ppuVar4,ppuVar4[1]);
          puVar5 = puStack_30;
          puVar6 = puStack_38;
        }
        if ((1 < iStack_10 - (int)apuStack_18[0]) && (apuStack_18[0] != (undefined2 *)0x0)) {
          FUN_00f47380((int)apuStack_18[0]);
        }
        if ((1 < (int)puVar5 - (int)puVar6) && (puVar6 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar6);
        }
        if ((2 < (int)((int)puStack_20 - (int)apuStack_28[0] & 0xfffffffeU)) &&
           (apuStack_28[0] != (undefined *)0x0)) {
          FUN_00f47380((int)apuStack_28[0]);
        }
      }
    }
  }
  return;
}
#undef puStack_38
#undef uStack_34
#undef puStack_30
#undef puStack_2c
#undef apuStack_28
#undef puStack_20
#undef puStack_1c
#undef apuStack_18
#undef iStack_10

// FUN_00b95900 @ 0x00b95900 (SporeApp(V2).c:1213251) [frame]
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
bool FUN_00b95900(void *this, uint param_1, uint *param_2, double param_3_, double param_4_, uint param_5)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  iVar4 = Cell90750_F(this,param_2[2],*param_2,param_2[1]);
  fVar11 = *(float *)(iVar4 + 8);
  if (fVar11 < 0.0) {
    local_2c = DAT_01688890;
    local_28 = DAT_01688894;
    local_24 = DAT_01688898;
    if ((param_1 & *(uint *)(iVar4 + 4)) == 0) {
      local_20[0] = (float)*(int *)((int)this + 0x24) / *(float *)((int)this + 0x4c);
      fVar11 = local_20[0] * param_3;
      iVar6 = (int)ROUND(fVar11);
      if ((float)iVar6 < fVar11) {
        iVar6 = iVar6 + 1;
      }
      local_20[0] = local_20[0] * param_4;
      iVar7 = (int)ROUND(local_20[0]);
      if ((float)iVar7 < local_20[0]) {
        iVar7 = iVar7 + 1;
      }
      bVar3 = FUN_00b95630(this,param_1,param_2[2],*param_2,*param_2,param_2[1],param_2[1],iVar6,
                           iVar7,&local_2c);
      if (param_4 <= 0.0) {
        if ((!bVar3) || (uVar5 = FUN_0041dd30(&local_2c,&DAT_01688890), (char)uVar5 == '\0')) {
          return bVar3;
        }
        fVar11 = 1.0 / (float)*(int *)((int)this + 0x24);
        fVar10 = ((float)(int)param_2[1] + 0.5) * fVar11 * 2.0 - 1.0;
        fVar9 = ((float)(int)*param_2 + 0.5) * fVar11 * 2.0 - 1.0;
        iVar6 = ((int)param_2[2] >> 1) * 4;
        fVar11 = 1.0 / SQRT(fVar9 * fVar9 + fVar10 * fVar10 + 1.0);
        fVar12 = fVar11;
        if ((param_2[2] & 1) != 0) {
          fVar12 = -fVar11;
        }
        bVar1 = (&DAT_01465941)[iVar6];
        bVar2 = (&DAT_01465942)[iVar6];
        local_20[(byte)(&DAT_01465940)[iVar6]] = fVar12 * fVar9;
        local_20[bVar1] = fVar11 * fVar10;
        local_20[bVar2] = fVar12;
        fVar8 = FUN_00b917b0((int)this,(int *)param_2);
        fVar11 = (float)fVar8;
        local_24 = local_20[2] * fVar11 - local_24;
        local_28 = local_20[1] * fVar11 - local_28;
        local_2c = local_20[0] * fVar11 - local_2c;
        fVar11 = SQRT(local_2c * local_2c + local_28 * local_28 + local_24 * local_24);
        *(float *)(iVar4 + 8) = fVar11;
        if (fVar11 < param_3) {
          return false;
        }
        return true;
      }
    }
    else {
      bVar3 = FUN_00b920b0(this,param_1,param_2[2],*param_2,param_2[1],&local_2c);
    }
    if (bVar3 == false) {
      return false;
    }
    fVar11 = 1.0 / (float)*(int *)((int)this + 0x24);
    fVar10 = ((float)(int)param_2[1] + 0.5) * fVar11 * 2.0 - 1.0;
    fVar9 = ((float)(int)*param_2 + 0.5) * fVar11 * 2.0 - 1.0;
    iVar6 = ((int)param_2[2] >> 1) * 4;
    fVar11 = 1.0 / SQRT(fVar9 * fVar9 + fVar10 * fVar10 + 1.0);
    fVar12 = fVar11;
    if ((param_2[2] & 1) != 0) {
      fVar12 = -fVar11;
    }
    bVar1 = (&DAT_01465941)[iVar6];
    bVar2 = (&DAT_01465942)[iVar6];
    local_20[(byte)(&DAT_01465940)[iVar6]] = fVar12 * fVar9;
    local_20[bVar1] = fVar11 * fVar10;
    local_20[bVar2] = fVar12;
    fVar8 = FUN_00b917b0((int)this,(int *)param_2);
    fVar11 = (float)fVar8;
    local_20[2] = local_20[2] * fVar11 - local_24;
    local_20[1] = local_20[1] * fVar11 - local_28;
    local_20[0] = local_20[0] * fVar11 - local_2c;
    fVar11 = SQRT(local_20[0] * local_20[0] + local_20[1] * local_20[1] + local_20[2] * local_20[2])
    ;
    *(float *)(iVar4 + 8) = fVar11;
    if ((param_5 != 0) && (uVar5 = FUN_00b92280(&local_2c,param_5), (char)uVar5 == '\0')) {
      return false;
    }
  }
  else if (fVar11 == 3.4028235e+38) {
    return false;
  }
  if (param_3 <= fVar11) {
    if ((param_4 <= 0.0) || (fVar11 <= param_4)) {
      return true;
    }
  }
  return false;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))

// FUN_00b95e90 @ 0x00b95e90 (SporeApp(V2).c:1213413)
undefined4 * FUN_00b95e90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01465a50;
  iVar1 = *(int *)((int)this + 0x1c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b95ef0 @ 0x00b95ef0 (SporeApp(V2).c:1213436) [ci_lift, unknown_ret]
undefined4 FUN_00b95ef0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b95f70 @ 0x00b95f70 (SporeApp(V2).c:1213463) [code_label]
void FUN_00b95f70(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00b95fb2();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_8 = *(uint **)(iVar1 + uVar2 * 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  if (local_8 != (uint *)0x0) {
    do {
      if ((*param_2 == *local_8) && (param_2[1] == local_8[1])) goto LAB_00b95fb2;
      local_8 = (uint *)local_8[0x10];
    } while (local_8 != (uint *)0x0);
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00b95fb2: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00b96130 @ 0x00b96130 (SporeApp(V2).c:1213543)
void FUN_00b96130(int param_1, int *param_2, void *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 4);
  if (piVar2 < param_2) {
    iVar3 = (int)piVar2 - param_1;
    do {
      iVar1 = FUN_00a68fb0(param_3,(iVar3 >> 2) + 1);
      SwapRefs(piVar2,(int *)(param_1 + iVar1 * 4));
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (piVar2 < param_2);
  }
  return;
}

// FUN_00b96180 @ 0x00b96180 (SporeApp(V2).c:1213565)
void FUN_00b96180(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar3 = puVar1;
      if (*param_2 < (int)puVar3[4]) {
        puVar1 = (undefined4 *)puVar3[1];
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  if ((puVar3 == (undefined4 *)((int)this + 4)) || (*param_2 < (int)puVar3[4])) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    piVar2[4] = *param_2;
    piVar2[5] = param_2[1];
  }
  eastl_RBTreeInsert(piVar2,puVar3,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}

// FUN_00b96220 @ 0x00b96220 (SporeApp(V2).c:1213605)
int * FUN_00b96220(int *param_1, int param_2, int param_3, uint *param_4)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = param_3 - param_2 >> 4;
  if (0 < iVar3) {
    uVar4 = *param_4;
    do {
      iVar2 = iVar3 >> 1;
      uVar1 = *(uint *)(iVar2 * 0x10 + param_2);
      iVar5 = iVar2 * 0x10 + param_2;
      if ((uVar1 < uVar4) ||
         ((uVar1 <= uVar4 && (uVar4 = *param_4, *(uint *)(iVar5 + 4) < param_4[1])))) {
        param_2 = iVar5 + 0x10;
        iVar2 = iVar3 + (-1 - iVar2);
        iVar5 = param_3;
      }
      else if ((uVar1 <= uVar4) && (*(uint *)(iVar5 + 4) <= param_4[1])) {
        iVar3 = FUN_00b95340(iVar5 + 0x10,param_3,param_4);
        iVar5 = FUN_00b952e0(param_2,iVar5,param_4);
        *param_1 = iVar5;
        param_1[1] = iVar3;
        return param_1;
      }
      param_3 = iVar5;
      iVar3 = iVar2;
    } while (0 < iVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_2;
  return param_1;
}

// FUN_00b962d0 @ 0x00b962d0 (SporeApp(V2).c:1213645)
int FUN_00b962d0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00b953a0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00b96360 @ 0x00b96360 (SporeApp(V2).c:1213687) [frame]
void FUN_00b96360(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_2 != param_3) {
    iVar1 = *(int *)((int)this + 4);
    uVar2 = ((int)param_3 - (int)param_2) / 0x3c;
    if (uVar2 <= (uint)((*(int *)((int)this + 8) - iVar1) / 0x3c)) {
      puVar3 = *(undefined4 **)((int)this + 4);
      uVar6 = (iVar1 - (int)param_1) / 0x3c;
      if (uVar2 < uVar6) {
        FUN_00b3f260(&local_4,puVar3 + uVar2 * -0xf,puVar3,puVar3);
        puVar5 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x3c;
        FUN_00ac4470(param_1,puVar3 + uVar2 * -0xf,puVar3);
        FUN_00ac4360(param_2,param_3,puVar5);
        return;
      }
      local_4 = param_2 + uVar6 * 0xf;
      FUN_00b3f260(&param_3,local_4,param_3,puVar3);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar6) * 0x3c;
      FUN_00b3f260(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x3c;
      FUN_00ac4470(param_2,local_4,puVar5 + uVar6 * 0xf);
      return;
    }
    iVar1 = (iVar1 - *(int *)this) / 0x3c;
    uVar6 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    if (uVar6 <= uVar2 + iVar1) {
      uVar6 = uVar2 + iVar1;
    }
    if (uVar6 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(uVar6 * 0x3c,"Simulator",0);
    }
    puVar5 = param_1;
    puVar4 = FUN_00ac2130(*(undefined4 **)this,param_1,puVar3);
    FUN_00b3f260(&param_2,param_2,param_3,puVar4);
    puVar5 = FUN_00ac2130(puVar5,*(undefined4 **)((int)this + 4),param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar6 * 0xf;
  }
  return;
}
#undef local_4

// FUN_00b96560 @ 0x00b96560 (SporeApp(V2).c:1213752)
int FUN_00b96560(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00b953a0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00b965d0 @ 0x00b965d0 (SporeApp(V2).c:1213793)
int * FUN_00b965d0(void *this, int *param_1, uint *param_2)
{
  FUN_00b96220(param_1,*(int *)this,*(int *)((int)this + 4),param_2);
  return param_1;
}

// FUN_00b96600 @ 0x00b96600 (SporeApp(V2).c:1213802) [ci_lift, unknown_ret]
undefined4 FUN_00b96600_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00b966a0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00b966a0: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b96710 @ 0x00b96710 (SporeApp(V2).c:1213859) [ci_lift, unknown_ret]
undefined4 FUN_00b96710_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 4;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-4];
      puVar2[1] = puVar2[-3];
      puVar2[2] = puVar2[-2];
      puVar2[3] = puVar2[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = (int)puVar2 - *(int *)this >> 4;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iVar1 * 2;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00b967ba;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 << 4,"Simulator",0);
LAB_00b967ba: ;
  puVar3 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
  }
  uVar4 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar3 + 4);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar1 * 4;
  *(undefined4 **)this = puVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b96820 @ 0x00b96820 (SporeApp(V2).c:1213919) [ci_lift, unknown_ret]
undefined4 FUN_00b96820_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"Simulator",0);
  }
  else {
    *(int *)((int)this + 0x18) = *piVar1;
  }
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b968b0 @ 0x00b968b0 (SporeApp(V2).c:1213951)
void * FUN_00b968b0(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_00b96900 @ 0x00b96900 (SporeApp(V2).c:1213968)
undefined4 * FUN_00b96900(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00473460(param_3 + 1,param_1 + 1);
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b96940 @ 0x00b96940 (SporeApp(V2).c:1213987)
int FUN_00b96940(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
    param_3 = param_3 + 0x34;
  }
  return param_3;
}

// FUN_00b969a0 @ 0x00b969a0 (SporeApp(V2).c:1214008)
void * FUN_00b969a0(uint *param_1, uint *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00473500(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b969e0 @ 0x00b969e0 (SporeApp(V2).c:1214026) [ci_lift, frame]
#undef _DAT_0168887c
#undef _DAT_01688880
#define _DAT_0168887c (*(undefined4 *)GIMG(0x168887c))
#define _DAT_01688880 (*(undefined4 *)GIMG(0x1688880))
void FUN_00b969e0_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  float fVar1;
  float10 fVar2;
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0x18657795,(int *)0x24a4f5a);
  fVar1 = (float)FUN_00b3d350();
  fVar2 = FUN_00b7ec50(fVar1);
  FUN_007f25c0(local_94,(byte *)"water_fraction",(float)fVar2);
  FUN_007f2500((int)local_94);
  fVar2 = FUN_007f2590(local_94,(byte *)"population_min");
  DAT_01688888 = (int)fVar2;
  fVar2 = FUN_007f2590(local_94,(byte *)"population_max");
  DAT_01688884 = (int)fVar2;
  fVar2 = FUN_007f2590(local_94,(byte *)"wealth_min");
  _DAT_01688880 = (float)fVar2;
  fVar2 = FUN_007f2590(local_94,(byte *)"wealth_max");
  _DAT_0168887c = (float)fVar2;
  FUN_007f1d90(local_94);
  return;
}
#undef local_94
#undef _DAT_0168887c
#undef _DAT_01688880

// FUN_00b96aa0 @ 0x00b96aa0 (SporeApp(V2).c:1214053) [ci_lift, frame]
void FUN_00b96aa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  void *this;
  uint *puVar2;
  float10 fVar3;
  float10 fVar4;
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0xa1ed6e3c,(int *)0x24a4f5a);
  FUN_007f2500((int)local_94);
  fVar3 = FUN_007f2590(local_94,(byte *)"num_tribes");
  iVar1 = (int)fVar3;
  fVar3 = FUN_007f2590(local_94,(byte *)"tribe_pop");
  fVar4 = FUN_007f2590(local_94,(byte *)"tribe_food");
  if (0 < iVar1) {
    do {
      this = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator/cTribeData",0);
      if (this == (void *)0x0) {
        puVar2 = (uint *)0x0;
      }
      else {
        puVar2 = FUN_00ff06a0(this,(int)fVar3,(int)fVar4);
      }
      FUN_00b8ef00(param_1,puVar2);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_007f1d90(local_94);
  return;
}
#undef local_94

// FUN_00b96b80 @ 0x00b96b80 (SporeApp(V2).c:1214089) [ci_lift, frame]
void FUN_00b96b80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  void *this;
  int *this_00;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0x18657795,(int *)0x24a4f5a);
  FUN_007f2500((int)local_94);
  fVar5 = FUN_007f2590(local_94,(byte *)"num_cities");
  local_a8 = (int)fVar5;
  fVar5 = FUN_007f2590(local_94,(byte *)"wealth_min");
  fVar6 = FUN_007f2590(local_94,(byte *)"wealth_max");
  if (0 < local_a8) {
    local_9c = (int)(longlong)ROUND(fVar6 - (float10)(float)fVar5);
    do {
      iVar1 = FUN_00a68fb0(&DAT_01601760,local_9c + 1);
      this = (void *)DoAllocateBuckets_e68c90(0x50,"Simulator/cCivData",0);
      if (this == (void *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_00ff34c0(this,(int)((float)iVar1 + (float)fVar5));
      }
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_00ff1cb0(puVar2);
      }
      FUN_009879d0(puVar2,4);
      iVar1 = FUN_00a68fb0(&DAT_01601760,3);
      iVar1 = FUN_00bef920(iVar1);
      FUN_00bfc460(puVar2,iVar1);
      iVar3 = FUN_00a68fb0(&DAT_01601760,3);
      uVar4 = FUN_00bebc90(iVar1,iVar3);
      SetCanvas_120320(puVar2,uVar4);
      FUN_00ff2c70(this_00,(int)puVar2);
      FUN_00b8eec0(param_1,this_00);
      local_a8 = local_a8 + -1;
    } while (local_a8 != 0);
    FUN_007f1d90(local_94);
    return;
  }
  FUN_007f1d90(local_94);
  return;
}
#undef local_a8
#undef local_9c
#undef local_94

// FUN_00b96d40 @ 0x00b96d40 (SporeApp(V2).c:1214149) [ci_lift, frame]
void FUN_00b96d40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xb8);
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  float10 fVar9;
  uint uVar10;
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FARR(undefined1, [12], 0xb0)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0x9dd95c4,(int *)0x24a4f5a);
  FUN_007f2500((int)local_94);
  bVar1 = FUN_00c6fe50((int)param_1);
  if (bVar1) {
    fVar9 = FUN_007f2590(local_94,(byte *)"num_cities_in_home_planet");
  }
  else {
    fVar9 = FUN_007f2590(local_94,(byte *)"num_cities_in_colony");
  }
  local_b4 = (int)fVar9;
  uVar10 = 0x100;
  uVar2 = FUN_00b8d8f0((int)param_1);
  pvVar3 = (void *)FUN_00b3d2a0();
  pvVar3 = (void *)FUN_00ba6d80(pvVar3,uVar2);
  bVar1 = FUN_00bb9af0(pvVar3,uVar10);
  if (bVar1) {
    local_b4 = 1;
  }
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x50,"Simulator/cCivData",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00ff3440(piVar4);
  }
  iVar5 = FUN_00b8de30((int)param_1);
  uVar6 = FUN_00b1fdb0(iVar5);
  FUN_0097d160(piVar4,uVar6);
  iVar5 = FUN_00b8de30((int)param_1);
  if (iVar5 != 0) {
    uVar2 = FUN_00b1fdb0(iVar5);
    pvVar3 = (void *)FUN_00b3d2a0();
    pvVar3 = (void *)FUN_00ba9370(pvVar3,uVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_00c352f0(pvVar3,local_b0);
      FUN_00ff3190(piVar4,(int)local_b0);
      sym_1_DoNukeSubtree_12a3b0(local_a4);
    }
  }
  if (0 < local_b4) {
    do {
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = FUN_00ff1cb0(puVar7);
      }
      uVar10 = 0x100;
      uVar2 = FUN_00b8d8f0((int)param_1);
      pvVar3 = (void *)FUN_00b3d2a0();
      pvVar3 = (void *)FUN_00ba6d80(pvVar3,uVar2);
      bVar1 = FUN_00bb9af0(pvVar3,uVar10);
      if (bVar1) {
        FUN_009879d0(puVar7,2);
      }
      else {
        FUN_009879d0(puVar7,4);
        puVar7[0xb] = 0x96;
      }
      iVar5 = FUN_00b8de30((int)param_1);
      iVar5 = FUN_00b1fdb0(iVar5);
      iVar8 = FUN_00b3d2a0();
      iVar8 = FUN_00885c90(iVar8);
      if (iVar5 == iVar8) {
        uVar6 = 0x280852f1;
      }
      else {
        uVar6 = 0xfd701f6f;
      }
      SetCanvas_120320(puVar7,uVar6);
      FUN_00ff2c70(piVar4,(int)puVar7);
      local_b4 = local_b4 + -1;
    } while (local_b4 != 0);
  }
  FUN_00b8eec0(param_1,piVar4);
  FUN_007f1d90(local_94);
  return;
}
#undef local_b4
#undef local_b0
#undef local_a4
#undef local_94

// FUN_00b96f40 @ 0x00b96f40 (SporeApp(V2).c:1214250)
void FUN_00b96f40(void *param_1, int param_2)
{
  if (param_1 != (void *)0x0) {
    if (param_2 == 2) {
      FUN_00b96aa0(param_1);
    }
    else {
      if (param_2 == 4) {
        FUN_00b96b80(param_1);
        FUN_00b8d920(param_1,'\x01');
        return;
      }
      if (param_2 == 5) {
        FUN_00b96d40(param_1);
        FUN_00b8d920(param_1,'\x01');
        return;
      }
    }
    FUN_00b8d920(param_1,'\x01');
  }
  return;
}

// FUN_00b96fa0 @ 0x00b96fa0 (SporeApp(V2).c:1214276) [ci_lift, frame]
#undef DAT_01688890
#define DAT_01688890 (*(float *)GIMG(0x1688890))
void FUN_00b96fa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa0);
  undefined4 uVar1;
  int *piVar2;
  void *this;
  void *this_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  FUN_007f1e60(local_94);
  FUN_007f2240(0x18657795,(int *)0x24a4f5a);
  FUN_007f2500((int)local_94);
  FUN_007f2590(local_94,(byte *)"num_harvesters");
  fVar6 = FUN_007f2590(local_94,(byte *)"num_offensive_vehicles");
  local_9c = 0;
  piVar2 = (int *)FUN_00c71000((int)param_1);
  iVar4 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar4) {
    do {
      this = (void *)FUN_00c71030(param_1,local_9c);
      if (((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) != 0) &&
         (uVar1 = *(undefined4 *)(**(int **)((int)this + 0x3c) + 0x34), iVar5 = (int)fVar6,
         0 < (int)fVar6)) {
        do {
          this_00 = (void *)DoAllocateBuckets_e68c90(0x14,"Simulator/cVehicleData",0);
          if (this_00 == (void *)0x0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_00ff0df0(this_00,&DAT_01688890,2,uVar1);
          }
          FUN_00ff2d20(this,uVar3);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      local_9c = local_9c + 1;
    } while (local_9c < iVar4);
  }
  FUN_007f1d90(local_94);
  return;
}
#undef local_9c
#undef local_94
#undef DAT_01688890
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))

// FUN_00b970c0 @ 0x00b970c0 (SporeApp(V2).c:1214325) [frame]
int FUN_00b970c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00b96220(&local_8,*(int *)this,*(int *)((int)this + 4),param_1);
  return local_4 - local_8 >> 4;
}
#undef local_8
#undef local_4

// FUN_00b970f0 @ 0x00b970f0 (SporeApp(V2).c:1214337)
void FUN_00b970f0(uint param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x34) {
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}

// FUN_00b97140 @ 0x00b97140 (SporeApp(V2).c:1214357)
int FUN_00b97140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return iVar2 * 0x10 + *(int *)this;
    }
  }
  else {
    FUN_00b96710(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// FUN_00b971b0 @ 0x00b971b0 (SporeApp(V2).c:1214383) [code_label]
undefined4 * FUN_00b971b0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00b97205();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00b97205;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00b97205: ;
  FUN_00b96820(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b97240 @ 0x00b97240 (SporeApp(V2).c:1214426)
undefined4 * FUN_00b97240(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  FUN_00b96560((void *)((int)this + 0x18),(int)(param_1 + 6));
  return this;
}

// FUN_00b97280 @ 0x00b97280 (SporeApp(V2).c:1214441)
void FUN_00b97280(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Simulator",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00b97460 @ 0x00b97460 (SporeApp(V2).c:1214539)
undefined4 * FUN_00b97460(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
      param_3[5] = param_1[5];
      FUN_00b96560(param_3 + 6,(int)(param_1 + 6));
    }
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b974c0 @ 0x00b974c0 (SporeApp(V2).c:1214563)
undefined4 * FUN_00b974c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00473500(param_3 + 1,param_1 + 1);
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b97500 @ 0x00b97500 (SporeApp(V2).c:1214580)
undefined4 * FUN_00b97500(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    FUN_00473500(param_3 + -5,(uint *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00b97540 @ 0x00b97540 (SporeApp(V2).c:1214602)
undefined4 * FUN_00b97540(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
    param_3[5] = param_1[5];
    FUN_00b962d0(param_3 + 6,(int)(param_1 + 6));
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b975a0 @ 0x00b975a0 (SporeApp(V2).c:1214624)
undefined4 * FUN_00b975a0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x34;
    puVar2 = param_3 + -0xd;
    *puVar2 = *(undefined4 *)(param_2 + -0x34);
    param_3[-0xc] = *(undefined4 *)(param_2 + -0x30);
    param_3[-0xb] = *(undefined4 *)(param_2 + -0x2c);
    param_3[-10] = *(undefined4 *)(param_2 + -0x28);
    *(undefined1 *)(param_3 + -9) = *(undefined1 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    FUN_00b962d0(param_3 + -7,param_2 + -0x1c);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00b97600 @ 0x00b97600 (SporeApp(V2).c:1214651) [frame]
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 *)GIMG(0x168890c))
#define DAT_01688910 (*(int *)GIMG(0x1688910))
void FUN_00b97600(uint param_1, undefined4 param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  void *this;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  this = (void *)FUN_00401090();
  iVar1 = FUN_004e0050(this,param_2,param_3);
  puVar5 = DAT_01688910;
  local_14 = *(undefined4 *)(iVar1 + 0x14);
  local_18 = param_1;
  FUN_00b96220((int *)&local_10,DAT_0168890c,(int)DAT_01688910,&local_18);
  puVar3 = local_10;
  puVar4 = local_c;
  if (local_10 != local_c) {
    do {
      if ((param_4 == 0) || (param_4 == puVar3[2])) {
        puVar2 = puVar3 + 4;
        puVar4 = puVar5;
        if (puVar2 < puVar5) {
          do {
            *puVar3 = *puVar2;
            puVar3[1] = puVar2[1];
            puVar3[2] = puVar2[2];
            puVar3[3] = puVar2[3];
            puVar2 = puVar2 + 4;
            puVar3 = puVar3 + 4;
            puVar4 = DAT_01688910;
          } while (puVar2 != puVar5);
        }
        puVar5 = puVar4 + -4;
        DAT_01688910 = puVar5;
        FUN_00b96220((int *)&local_10,DAT_0168890c,(int)puVar5,&local_18);
        puVar3 = local_10;
        puVar4 = local_c;
      }
      else {
        puVar3 = puVar3 + 4;
      }
    } while (puVar3 != puVar4);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 * *)GIMG(0x168890c))
#define DAT_01688910 (*(undefined4 * *)GIMG(0x1688910))

// FUN_00b976f0 @ 0x00b976f0 (SporeApp(V2).c:1214705)
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 *)GIMG(0x168890c))
#define DAT_01688910 (*(int *)GIMG(0x1688910))
void FUN_00b976f0(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_01688910;
  puVar1 = DAT_0168890c;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(DAT_01688910,DAT_01688910,DAT_0168890c);
  DAT_01688910 = DAT_01688910 + ((int)puVar2 - (int)puVar1 >> 4) * -4;
  return;
}
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 * *)GIMG(0x168890c))
#define DAT_01688910 (*(undefined4 * *)GIMG(0x1688910))

// FUN_00b981a0 @ 0x00b981a0 (SporeApp(V2).c:1214998)
void FUN_00b981a0(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  piVar3 = (int *)((int)this + 8);
  if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar3,puVar1,&param_1);
  }
  puVar1 = *(undefined4 **)((int)this + 0x20);
  if (puVar1 < *(undefined4 **)((int)this + 0x24)) {
    *(undefined4 **)((int)this + 0x20) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
    }
  }
  else {
    FUN_00b96600((void *)((int)this + 0x1c),puVar1,&param_2);
  }
  *(undefined4 *)((int)this + 0x30) = 0;
  iVar2 = *(int *)((int)this + 0xc) - *piVar3 >> 2;
  if (iVar2 != 0) {
    piVar3 = (int *)*piVar3;
    do {
      *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00b98230 @ 0x00b98230 (SporeApp(V2).c:1215041)
int * FUN_00b98230(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00b952e0(*(int *)this,*(int *)((int)this + 4),param_2);
  iVar2 = FUN_00b97140(this,puVar1,param_2);
  *param_1 = iVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b98270 @ 0x00b98270 (SporeApp(V2).c:1215056)
undefined4 * FUN_00b98270(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = puVar1 + 8;
    puVar1[3] = puVar1 + 8;
    puVar1[7] = 0;
    puVar1[4] = puVar1 + 0x10;
    FUN_01011cc0(puVar1 + 2,param_1 + 2);
  }
  puVar1[0x10] = 0;
  return puVar1;
}

// FUN_00b982e0 @ 0x00b982e0 (SporeApp(V2).c:1215083) [vcall_this]
void FUN_00b982e0(void *this, int param_1, uint param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1 + local_4 * 4);
      while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
        piVar1 = (int *)puVar4[3];
        puVar2 = (undefined4 *)puVar4[0x10];
        for (piVar5 = (int *)puVar4[2]; piVar5 < piVar1; piVar5 = piVar5 + 1) {
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
          }
        }
        iVar3 = puVar4[2];
        if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
          FUN_00f47380(iVar3);
        }
        if (puVar4 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar4 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar4)) {
            FUN_00f47380((int)puVar4);
          }
          else {
            *puVar4 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar4;
          }
        }
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_00b983b0 @ 0x00b983b0 (SporeApp(V2).c:1215129) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00b983b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00b90730();
  extern uint LAB_00b985e1();
  extern uint LAB_00b987a7();
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  void *_Src;
  int *piVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 *_Dst;
  int *piVar20;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  FUN_00bbf6c0(*(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 0xc),&LAB_00b90730);
  local_8 = *(undefined4 **)(param_1 + 8);
  puVar17 = *(undefined4 **)(param_1 + 0xc);
  local_4 = puVar17;
  if (local_8 != puVar17) {
    do {
      pcVar1 = (char *)*local_8;
      if (*pcVar1 != '\0') {
        uVar16 = (uint)pcVar1[1];
        local_38 = (uint)*(short *)(pcVar1 + 2);
        local_48 = (int)*(short *)(pcVar1 + 4);
        local_40 = (uint)*(short *)(pcVar1 + 6);
        local_44 = (int)*(short *)(pcVar1 + 8);
        bVar8 = true;
        bVar9 = true;
        bVar5 = true;
        bVar7 = true;
        do {
          do {
            iVar18 = 0;
            local_28 = 0;
            local_24 = 0;
            local_2c = 0;
            local_30 = local_38;
            while( true ) {
              if ((!bVar5) && (!bVar7)) goto LAB_00b985e1;
              if (local_48 < (int)local_30) break;
              iVar13 = *(int *)(param_1 + 0x24);
              local_18 = local_40 - 1;
              local_20 = uVar16;
              local_1c = local_30;
              do {
                iVar12 = FUN_00684ca0(iVar13,&local_20,&local_18,(int *)&local_1c,(int *)0x0,
                                      (int *)0x0);
              } while (iVar12 != 0);
              iVar13 = *(int *)(param_1 + 0x24);
              pcVar2 = *(char **)(*(int *)(param_1 + 0x34) +
                                 ((iVar13 * local_20 + local_1c) * iVar13 + local_18) * 0xc);
              local_10 = local_30;
              local_c = local_44 + 1;
              local_14 = uVar16;
              do {
                iVar12 = FUN_00684ca0(iVar13,&local_14,&local_c,(int *)&local_10,(int *)0x0,
                                      (int *)0x0);
              } while (iVar12 != 0);
              pcVar3 = *(char **)(*(int *)(param_1 + 0x34) +
                                 ((*(int *)(param_1 + 0x24) * local_14 + local_10) *
                                  *(int *)(param_1 + 0x24) + local_c) * 0xc);
              if ((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) ||
                  ((int)*(short *)(pcVar2 + 2) < (int)local_38)) ||
                 ((local_48 < *(short *)(pcVar2 + 4) ||
                  ((iVar18 != 0 &&
                   (((int)*(short *)(pcVar2 + 8) - (int)*(short *)(pcVar2 + 6)) + 1 != iVar18))))))
              {
                bVar6 = 0;
              }
              else {
                bVar6 = 1;
              }
              bVar5 = (bool)(bVar5 & bVar6);
              if ((bVar5) && (iVar18 == 0)) {
                iVar18 = ((int)*(short *)(pcVar2 + 8) - (int)*(short *)(pcVar2 + 6)) + 1;
              }
              if (((((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
                   ((int)*(short *)(pcVar3 + 2) < (int)local_38)) ||
                  (local_48 < *(short *)(pcVar3 + 4))) ||
                 ((local_2c != 0 &&
                  (((int)*(short *)(pcVar3 + 8) - (int)*(short *)(pcVar3 + 6)) + 1 != local_2c)))) {
                bVar6 = 0;
              }
              else {
                bVar6 = 1;
              }
              bVar7 = (bool)(bVar7 & bVar6);
              if ((bVar7) && (local_2c == 0)) {
                local_2c = ((int)*(short *)(pcVar3 + 8) - (int)*(short *)(pcVar3 + 6)) + 1;
              }
              local_30 = local_30 + 1;
            }
            if (bVar5) {
              local_40 = local_40 - iVar18;
            }
            if (bVar7) {
              local_44 = local_44 + local_2c;
            }
LAB_00b985e1: ;
            uVar19 = local_40;
            while( true ) {
              if ((!bVar8) && (!bVar9)) goto LAB_00b987a7;
              if (local_44 < (int)uVar19) break;
              iVar18 = *(int *)(param_1 + 0x24);
              local_14 = uVar19;
              local_10 = local_38 - 1;
              local_c = uVar16;
              do {
                iVar13 = FUN_00684ca0(iVar18,&local_c,&local_14,(int *)&local_10,(int *)0x0,
                                      (int *)0x0);
              } while (iVar13 != 0);
              iVar18 = *(int *)(param_1 + 0x24);
              pcVar2 = *(char **)(*(int *)(param_1 + 0x34) +
                                 ((iVar18 * local_c + local_10) * iVar18 + local_14) * 0xc);
              local_20 = uVar19;
              local_1c = local_48 + 1;
              local_18 = uVar16;
              do {
                iVar13 = FUN_00684ca0(iVar18,&local_18,&local_20,(int *)&local_1c,(int *)0x0,
                                      (int *)0x0);
              } while (iVar13 != 0);
              pcVar3 = *(char **)(*(int *)(param_1 + 0x34) +
                                 ((*(int *)(param_1 + 0x24) * local_18 + local_1c) *
                                  *(int *)(param_1 + 0x24) + local_20) * 0xc);
              if (((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) ||
                   ((int)*(short *)(pcVar2 + 6) < (int)local_40)) ||
                  (local_44 < *(short *)(pcVar2 + 8))) ||
                 ((local_28 != 0 &&
                  (((int)*(short *)(pcVar2 + 4) - (int)*(short *)(pcVar2 + 2)) + 1 != local_28)))) {
                bVar6 = 0;
              }
              else {
                bVar6 = 1;
              }
              bVar8 = (bool)(bVar8 & bVar6);
              if ((bVar8) && (local_28 == 0)) {
                local_28 = ((int)*(short *)(pcVar2 + 4) - (int)*(short *)(pcVar2 + 2)) + 1;
              }
              if ((((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
                  ((int)*(short *)(pcVar3 + 6) < (int)local_40)) ||
                 ((local_44 < *(short *)(pcVar3 + 8) ||
                  ((local_24 != 0 &&
                   (((int)*(short *)(pcVar3 + 4) - (int)*(short *)(pcVar3 + 2)) + 1 != local_24)))))
                 ) {
                bVar6 = 0;
              }
              else {
                bVar6 = 1;
              }
              bVar9 = (bool)(bVar9 & bVar6);
              if ((bVar9) && (local_24 == 0)) {
                local_24 = ((int)*(short *)(pcVar3 + 4) - (int)*(short *)(pcVar3 + 2)) + 1;
              }
              uVar19 = uVar19 + 1;
            }
            if (bVar8) {
              local_38 = local_38 - local_28;
            }
            if (bVar9) {
              local_48 = local_48 + local_24;
            }
          } while ((bVar8) || (bVar9));
LAB_00b987a7: ;
        } while ((bVar5) || (bVar7));
        *(undefined2 *)(pcVar1 + 6) = (undefined2)local_40;
        *(short *)(pcVar1 + 2) = (short)local_38;
        *(short *)(pcVar1 + 4) = (short)local_48;
        *(undefined2 *)(pcVar1 + 8) = (undefined2)local_44;
        for (uVar19 = local_38; uVar10 = local_40, (int)uVar19 <= local_48; uVar19 = uVar19 + 1) {
          for (; (int)uVar10 <= local_44; uVar10 = uVar10 + 1) {
            iVar18 = *(int *)(param_1 + 0x24);
            local_14 = uVar10;
            local_10 = uVar19;
            local_c = uVar16;
            do {
              iVar13 = FUN_00684ca0(iVar18,&local_c,&local_14,(int *)&local_10,(int *)0x0,(int *)0x0
                                   );
            } while (iVar13 != 0);
            pcVar2 = *(char **)(*(int *)(param_1 + 0x34) +
                               ((*(int *)(param_1 + 0x24) * local_c + local_10) *
                                *(int *)(param_1 + 0x24) + local_14) * 0xc);
            if ((pcVar2 != (char *)0x0) && (pcVar2 != pcVar1)) {
              *pcVar2 = '\0';
              iVar18 = *(int *)(param_1 + 0x24);
              local_14 = uVar10;
              local_10 = uVar19;
              local_c = uVar16;
              do {
                iVar13 = FUN_00684ca0(iVar18,&local_c,&local_14,(int *)&local_10,(int *)0x0,
                                      (int *)0x0);
              } while (iVar13 != 0);
              *(char **)(*(int *)(param_1 + 0x34) +
                        ((*(int *)(param_1 + 0x24) * local_c + local_10) * *(int *)(param_1 + 0x24)
                        + local_14) * 0xc) = pcVar1;
            }
          }
        }
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
        pcVar1[0x14] = '\0';
        local_18 = local_40 - 1;
        local_1c = local_44 + 1;
        for (uVar19 = local_38; puVar17 = local_4, (int)uVar19 <= local_48; uVar19 = uVar19 + 1) {
          iVar18 = *(int *)(param_1 + 0x24);
          local_14 = local_18;
          local_10 = uVar19;
          local_c = uVar16;
          do {
            iVar13 = FUN_00684ca0(iVar18,&local_c,&local_14,(int *)&local_10,(int *)0x0,(int *)0x0);
          } while (iVar13 != 0);
          pcVar1[0x10] = pcVar1[0x10] |
                         *(byte *)(*(int *)(param_1 + 0x34) + 4 +
                                  ((*(int *)(param_1 + 0x24) * local_c + local_10) *
                                   *(int *)(param_1 + 0x24) + local_14) * 0xc);
          iVar18 = *(int *)(param_1 + 0x24);
          local_14 = local_1c;
          local_10 = uVar19;
          local_c = uVar16;
          do {
            iVar13 = FUN_00684ca0(iVar18,&local_c,&local_14,(int *)&local_10,(int *)0x0,(int *)0x0);
          } while (iVar13 != 0);
          pcVar1[0x12] = pcVar1[0x12] |
                         *(byte *)(*(int *)(param_1 + 0x34) + 4 +
                                  ((*(int *)(param_1 + 0x24) * local_c + local_10) *
                                   *(int *)(param_1 + 0x24) + local_14) * 0xc);
        }
        for (; local_4 = puVar17, (int)uVar10 <= local_44; uVar10 = uVar10 + 1) {
          iVar18 = *(int *)(param_1 + 0x24);
          local_10 = local_38 - 1;
          local_14 = uVar10;
          local_c = uVar16;
          do {
            iVar13 = FUN_00684ca0(iVar18,&local_c,&local_14,(int *)&local_10,(int *)0x0,(int *)0x0);
          } while (iVar13 != 0);
          pcVar1[0x11] = pcVar1[0x11] |
                         *(byte *)(*(int *)(param_1 + 0x34) + 4 +
                                  ((*(int *)(param_1 + 0x24) * local_c + local_10) *
                                   *(int *)(param_1 + 0x24) + local_14) * 0xc);
          iVar18 = *(int *)(param_1 + 0x24);
          local_10 = local_48 + 1;
          local_14 = uVar10;
          local_c = uVar16;
          do {
            iVar13 = FUN_00684ca0(iVar18,&local_c,&local_14,(int *)&local_10,(int *)0x0,(int *)0x0);
          } while (iVar13 != 0);
          pcVar1[0x13] = pcVar1[0x13] |
                         *(byte *)(*(int *)(param_1 + 0x34) + 4 +
                                  ((*(int *)(param_1 + 0x24) * local_c + local_10) *
                                   *(int *)(param_1 + 0x24) + local_14) * 0xc);
          puVar17 = local_4;
        }
        pcVar1[0x14] = pcVar1[0x13] | pcVar1[0x12] | pcVar1[0x11] | pcVar1[0x10];
        *(uint *)(pcVar1 + 0xc) = ((local_44 - local_40) + 1) * ((local_48 - local_38) + 1);
      }
      local_8 = local_8 + 1;
    } while (local_8 != puVar17);
  }
  puVar17 = *(undefined4 **)(param_1 + 0xc);
  _Dst = *(undefined4 **)(param_1 + 8);
  do {
    if (_Dst == puVar17) {
LAB_00b98b04: ;
      _Src = *(void **)(param_1 + 0xc);
      memcpy(_Dst,_Src,0);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)_Src - (int)_Dst >> 2) * -4;
      piVar4 = *(int **)(param_1 + 0xc);
      piVar14 = *(int **)(param_1 + 8);
      if (piVar14 != piVar4) {
        iVar13 = 0;
        iVar12 = (int)piVar4 - (int)piVar14 >> 2;
        for (iVar18 = iVar12; iVar18 != 0; iVar18 = iVar18 >> 1) {
          iVar13 = iVar13 + 1;
        }
        FUN_00d53940(piVar14,piVar4,iVar13 * 2 + -2,&LAB_00b90730);
        if (iVar12 < 0x1d) {
          FUN_00b909f0(piVar14,piVar4,&LAB_00b90730);
        }
        else {
          piVar20 = piVar14 + 0x1c;
          FUN_00b909f0(piVar14,piVar20,&LAB_00b90730);
          if (piVar20 != piVar4) {
            do {
              iVar18 = *piVar20;
              iVar13 = piVar20[-1];
              piVar14 = piVar20;
              piVar15 = piVar20;
              if (*(int *)(iVar13 + 0xc) < *(int *)(iVar18 + 0xc)) {
                do {
                  piVar15 = piVar14 + -1;
                  *piVar14 = iVar13;
                  iVar13 = piVar14[-2];
                  piVar14 = piVar15;
                } while (*(int *)(iVar13 + 0xc) < *(int *)(iVar18 + 0xc));
              }
              piVar20 = piVar20 + 1;
              *piVar15 = iVar18;
            } while (piVar20 != piVar4);
            return GHIDRA_UNKNOWN_RET;
          }
        }
      }
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(char *)*_Dst == '\0') {
      puVar11 = _Dst;
      if (_Dst != puVar17) {
        while (puVar11 = puVar11 + 1, puVar11 != puVar17) {
          if (*(char *)*puVar11 != '\0') {
            *_Dst = (char *)*puVar11;
            _Dst = _Dst + 1;
          }
        }
      }
      goto LAB_00b98b04;
    }
    _Dst = _Dst + 1;
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_38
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
#undef local_4

// FUN_00b98c00 @ 0x00b98c00 (SporeApp(V2).c:1215481) [ci_lift, frame, vcall_this]
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 *)GIMG(0x168890c))
#define DAT_01688910 (*(int *)GIMG(0x1688910))
undefined4 FUN_00b98c00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  void *pvVar7;
  uint *puVar8;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define auStack_28 GHIDRA_FARR(uint, [2], 0x28)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define auStack_1c GHIDRA_FARR(uint, [4], 0x1c)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_30 = (void *)FUN_00401090();
  piVar4 = param_1;
  local_38 = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&local_38,1,0);
  puVar2 = DAT_01688910;
  puVar1 = DAT_0168890c;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(DAT_01688910,DAT_01688910,DAT_0168890c);
  DAT_01688910 = DAT_01688910 + ((int)puVar2 - (int)puVar1 >> 4) * -4;
  uVar6 = FUN_00b95ef0(&DAT_0168890c,local_38);
  uStack_34 = 0;
  if (local_38 != 0) {
    do {
      uStack_2c = 0;
      auStack_28[0] = 0;
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,&uStack_2c,1,0);
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,auStack_28,1,0);
      auStack_1c[0] = 0;
      auStack_1c[1] = 0;
      auStack_1c[2] = 0;
      FUN_00ae2ed0(piVar4,auStack_1c);
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5), &param_1);
      FUN_0093ac80(piVar5);
      pvVar7 = FUN_004df550(local_30,auStack_1c);
      uVar6 = uStack_2c;
      puVar3 = DAT_01688910;
      if (pvVar7 != (void *)0x0) {
        uStack_20 = CONCAT31(GHIDRA_PART(uint3, uStack_20, 1),GHIDRA_PART(uchar, param_1, 0));
        uStack_c = auStack_28[0];
        uStack_4 = uStack_20;
        auStack_1c[3] = uStack_2c;
        pvStack_8 = pvVar7;
        puVar8 = (uint *)FUN_00b952e0((int)DAT_0168890c,(int)DAT_01688910,auStack_1c + 3);
        if ((puVar8 == puVar3) && (puVar3 != DAT_01688914)) {
          DAT_01688910 = puVar3 + 4;
          if (puVar3 != (uint *)0x0) {
            *puVar3 = uVar6;
            puVar3[1] = uStack_c;
            puVar3[2] = (uint)pvStack_8;
            puVar3[3] = uStack_4;
          }
        }
        else {
          FUN_00b96710(&DAT_0168890c,puVar8,auStack_1c + 3);
        }
      }
      uVar6 = uStack_34 + 1;
      uStack_34 = uVar6;
    } while (uVar6 < local_38);
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}
#undef local_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef auStack_28
#undef uStack_20
#undef auStack_1c
#undef uStack_c
#undef pvStack_8
#undef uStack_4
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 * *)GIMG(0x168890c))
#define DAT_01688910 (*(undefined4 * *)GIMG(0x1688910))

// FUN_00b98dd0 @ 0x00b98dd0 (SporeApp(V2).c:1215564) [frame]
void FUN_00b98dd0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_2;
  uVar6 = uVar1 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar2 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00b98270(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar1 % local_4;
        FUN_00b939f0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0x10] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[0x10];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar2 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00b98ea0 @ 0x00b98ea0 (SporeApp(V2).c:1215610)
void FUN_00b98ea0(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00b97280(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00b98f00 @ 0x00b98f00 (SporeApp(V2).c:1215633) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00b98f00_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_38 = local_20;
  local_34 = local_38;
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar1 = *(int **)(pcVar3 + 8);
  piVar2 = local_34;
  for (piVar7 = *(int **)(pcVar3 + 4); piVar7 != piVar1; piVar7 = piVar7 + 1) {
    local_3c = *piVar7;
    piVar6 = piVar2;
    if ((*(int *)(local_3c + 0x108) == -0x6e01ae85) && (*(int *)(local_3c + 0x110) == -0x27398fde))
    {
      if (piVar2 < &stack0x00000000) {
        local_34 = piVar2 + 1;
        piVar6 = local_34;
        if (piVar2 != (int *)0x0) {
          *piVar2 = local_3c;
        }
      }
      else {
        FUN_00b96600(&local_38,piVar2,&local_3c);
        piVar6 = local_34;
      }
    }
    piVar2 = piVar6;
  }
  if (local_38 != piVar2) {
    iVar4 = FUN_006a2660(DAT_015fd918,0x508662a);
    if ((iVar4 < 0) || ((int)local_34 - (int)local_38 >> 2 <= iVar4)) {
      iVar4 = FUN_00a68fb0(&DAT_016888e8,(int)local_34 - (int)local_38 >> 2);
    }
    FUN_00d1bef0(iVar4);
    puVar5 = (undefined4 *)(**(code **)(*(int *)(local_38[iVar4] + 0x34) + 0x2c))((void *)(local_38[iVar4] + 0x34));
    *param_1 = *puVar5;
    param_1[1] = puVar5[1];
    param_1[2] = puVar5[2];
    if (param_2 != (int *)0x0) {
      *param_2 = local_38[iVar4];
    }
    if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
      param_2 = (int *)FUN_00f47380((int)local_38);
    }
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
    local_38 = (int *)FUN_00f47380((int)local_38);
  }
  return (uint)local_38 & 0xffffff00;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_20
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// SP_nProcLevelGen_GetTRGStartingLocation @ 0x00b99070 (SporeApp(V2).c:1215700) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00b99070_ghidra(undefined4 *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00b9919a();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0x00000000;
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *this;
  void *this_00;
  char *pcVar5;
  float *pfVar6;
  undefined2 extraout_var;
  int *piVar7;
  int *piVar8;
  int *piVar9;
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00989360(iVar3);
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)FUN_00c6acc0(iVar3);
    *param_1 = *puVar4;
    param_1[1] = puVar4[1];
    param_1[2] = puVar4[2];
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 1;
    }
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  this = (void *)FUN_00b3d350();
  piStack_98 = aiStack_80;
  iVar3 = -1;
  piStack_94 = piStack_98;
  this_00 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar9 = *(int **)(pcVar5 + 4);
  piStack_9c = *(int **)(pcVar5 + 8);
  piVar8 = piStack_94;
  piVar7 = piStack_94;
  if (piVar9 != piStack_9c) {
    do {
      iVar1 = *piVar9;
      piVar8 = piVar7;
      iStack_a0 = iVar1;
      if (*(int *)(iVar1 + 0x108) == -0x6e01ae85) {
        if (*(int *)(iVar1 + 0x110) == -0x27398fde) {
          pfVar6 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
          uVar2 = FUN_00b88590(this,pfVar6);
          iVar3 = CONCAT22(extraout_var,uVar2);
          piVar7 = piStack_94;
          if (piStack_94 < &stack0x00000000) {
LAB_00b9916f: ;
            piStack_94 = piVar7 + 1;
            piVar8 = piStack_94;
            if (piVar7 != (int *)0x0) {
              *piVar7 = iVar1;
            }
          }
          else {
LAB_00b9919a: ;
            FUN_00b96600(&piStack_98,piVar7,&iStack_a0);
            piVar8 = piStack_94;
          }
        }
        else if (*(int *)(iVar1 + 0x110) == -0x512f722c) {
          if (&stack0x00000000 <= piVar7) goto LAB_00b9919a;
          goto LAB_00b9916f;
        }
      }
      piVar9 = piVar9 + 1;
      piVar7 = piVar8;
    } while (piVar9 != piStack_9c);
  }
  piVar9 = FUN_00b90960(piStack_98,piVar8,iVar3);
  if (piVar9 != piVar8) {
    piVar9 = FUN_00b909a0(piVar9 + 1,piVar8,piVar9,iVar3);
  }
  piVar8 = piStack_94;
  memcpy(piVar9,piStack_94,0);
  piStack_94 = piStack_94 + -((int)piVar8 - (int)piVar9 >> 2);
  if (piStack_98 == piStack_94) {
    if ((piStack_98 != (int *)0x0) && (piStack_98[-1] != 0)) {
      piStack_94 = (int *)FUN_00f47380((int)piStack_98);
    }
    return (uint)piStack_94 & 0xffffff00;
  }
  iVar3 = FUN_006a2660(DAT_015fd918,0x508662a);
  if ((iVar3 < 0) || ((int)piStack_94 - (int)piStack_98 >> 2 <= iVar3)) {
    iVar3 = FUN_00a68fb0(&DAT_016888e8,(int)piStack_94 - (int)piStack_98 >> 2);
  }
  FUN_00d1bef0(iVar3);
  puVar4 = (undefined4 *)(**(code **)(*(int *)(piStack_98[iVar3] + 0x34) + 0x2c))((void *)(piStack_98[iVar3] + 0x34));
  *param_1 = *puVar4;
  param_1[1] = puVar4[1];
  param_1[2] = puVar4[2];
  if ((piStack_98 != (int *)0x0) && (piStack_98[-1] != 0)) {
    piStack_98 = (int *)FUN_00f47380((int)piStack_98);
  }
  return CONCAT31((int3)((uint)piStack_98 >> 8),1);
}
#undef iStack_a0
#undef piStack_9c
#undef piStack_98
#undef piStack_94
#undef aiStack_80
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b992c0 @ 0x00b992c0 (SporeApp(V2).c:1215901) [code_label, frame, vcall_this]
void FUN_00b992c0(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  FUN_00b93c60(local_14,*(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2);
  FUN_00829110((int *)&local_18,*(int **)(pcVar2 + 4),*(int **)(pcVar2 + 8),(int)local_14[0]);
  piVar3 = local_14[0];
  if (local_14[0] != local_18) {
    do {
      piVar1 = (int *)*piVar3;
      if ((int *)piVar1[0x69] != (int *)0x0) {
        FUN_00b225d0(this,(int *)piVar1[0x69]);
      }
      if ((piVar1[0x42] == -0x6e01ae85) &&
         ((piVar1[0x44] == -0x27398fde || (piVar1[0x44] == -0x512f722c)))) {
        *(undefined1 *)(piVar1 + 0x71) = 1;
      }
      else {
        FUN_00b225d0(this,piVar1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != local_18);
  }
  piVar3 = local_14[0];
  if (local_14[0] < local_18) {
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < local_18);
  }
  if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00b993c0 @ 0x00b993c0 (SporeApp(V2).c:1215949) [code_label]
int FUN_00b993c0(int param_1)
{
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
  
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar3 = *(int **)(pcVar2 + 4);
  while( true ) {
    if (piVar3 == *(int **)(pcVar2 + 8)) {
      return 0;
    }
    iVar1 = *piVar3;
    if ((*(int *)(iVar1 + 0x108) == -0x2e72da33) && (*(int *)(iVar1 + 0x24) == param_1)) break;
    piVar3 = piVar3 + 1;
  }
  return iVar1;
}

// FUN_00b99420 @ 0x00b99420 (SporeApp(V2).c:1215973) [code_label, vcall_this]
int * FUN_00b99420(void)
{
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  
  pvVar3 = (void *)FUN_00401090();
  piVar4 = (int *)FUN_004df420(pvVar3);
  piVar5 = (int *)FUN_0067cb40();
  pvVar3 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar1 = *(int **)(pcVar6 + 8);
  piVar8 = piVar1;
  for (piVar11 = *(int **)(pcVar6 + 4); piVar11 != piVar1; piVar11 = piVar11 + 1) {
    piVar8 = (int *)0x0;
    if (*(int **)(*piVar11 + 0x1a4) != (int *)0x0) {
      pvVar3 = (void *)(**(code **)(**(int **)(*piVar11 + 0x1a4) + 0xc))((void *)(*(int *)(*piVar11 + 0x1a4)), 0x52aa6117);
      piVar8 = (int *)0x0;
      if (((pvVar3 != (void *)0x0) && (piVar8 = *(int **)((int)pvVar3 + 0xa4), piVar8 != (int *)0x0)
          ) && (piVar8 != piVar4)) {
        (**(code **)(*piVar5 + 0x58))((void *)(piVar5), piVar8 + 0x141,0);
        iVar9 = *(int *)((int)pvVar3 + 0xac) - *(int *)((int)pvVar3 + 0xa8);
        piVar8 = (int *)(iVar9 * 0x2aaaaaab);
        iVar2 = iVar9 >> 0x1f;
        iVar9 = iVar9 / 0xc + iVar2;
        if (iVar9 != iVar2) {
          uVar10 = 0;
          do {
            pvVar7 = FUN_00c6abf0(pvVar3,uVar10);
            piVar8 = (int *)0x0;
            if (pvVar7 != (void *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), (int)pvVar7 + 0x504,0);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < (uint)(iVar9 - iVar2));
        }
      }
    }
  }
  return piVar8;
}

// FUN_00b99530 @ 0x00b99530 (SporeApp(V2).c:1216026) [code_label, vcall_this]
void FUN_00b99530(int param_1_, int param_2, uint param_3)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00b99649();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *this;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  this = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar8 = *(int **)(pcVar5 + 4);
  piVar1 = *(int **)(pcVar5 + 8);
  do {
    if (piVar8 == piVar1) {
      return;
    }
    iVar2 = *piVar8;
    iVar3 = *(int *)(iVar2 + 0x10c);
    if (((iVar3 != 0) && (*(uint *)(iVar2 + 0x110) != 0)) &&
       ((param_1 == '\0' || ((*(int *)(iVar2 + 0x1a4) == 0 && (*(char *)(iVar2 + 0x1c4) == '\0')))))
       ) {
      if ((param_2 != 0) && (param_3 != 0)) {
        bVar9 = false;
        uVar6 = 0;
        do {
          if (param_3 <= uVar6) {
            if (!bVar9) goto LAB_00b99649;
            break;
          }
          bVar9 = *(int *)(param_2 + uVar6 * 4) == iVar3;
          uVar6 = uVar6 + 1;
        } while (!bVar9);
      }
      piVar7 = FUN_00b23650(this,iVar3,*(uint *)(iVar2 + 0x110),iVar2 + 0x114,iVar2 + 0x1a8);
      if (*(int **)(iVar2 + 0x1a4) != (int *)0x0) {
        FUN_00b225d0(this,*(int **)(iVar2 + 0x1a4));
      }
      piVar4 = *(int **)(iVar2 + 0x1a4);
      if (piVar7 != piVar4) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        *(int **)(iVar2 + 0x1a4) = piVar7;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
LAB_00b99649: ;
    piVar8 = piVar8 + 1;
  } while( true );
}

// FUN_00b99670 @ 0x00b99670 (SporeApp(V2).c:1216087) [code_label, vcall_this]
char * FUN_00b99670(void)
{
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  this = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar1 = *(int **)(pcVar4 + 8);
  pcVar5 = pcVar4 + 4;
  for (piVar7 = *(int **)(pcVar4 + 4); piVar7 != piVar1; piVar7 = piVar7 + 1) {
    iVar2 = *piVar7;
    if (*(int **)(iVar2 + 0x1a4) != (int *)0x0) {
      FUN_00b225d0(this,*(int **)(iVar2 + 0x1a4));
      piVar3 = *(int **)(iVar2 + 0x1a4);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x1a4) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    *(undefined4 *)(iVar2 + 0x1a8) = *puVar6;
    *(undefined4 *)(iVar2 + 0x1ac) = puVar6[1];
    *(undefined4 *)(iVar2 + 0x1b0) = puVar6[2];
    pcVar5 = (char *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
    *(undefined4 *)(iVar2 + 0x1b4) = *(undefined4 *)pcVar5;
    *(undefined4 *)(iVar2 + 0x1b8) = *(undefined4 *)(pcVar5 + 4);
    *(undefined4 *)(iVar2 + 0x1bc) = *(undefined4 *)(pcVar5 + 8);
    *(undefined4 *)(iVar2 + 0x1c0) = *(undefined4 *)(pcVar5 + 0xc);
    *(undefined1 *)(iVar2 + 0x1c4) = 0;
    *(undefined1 *)(iVar2 + 0xa9) = 1;
  }
  return pcVar5;
}

// FUN_00b99760 @ 0x00b99760 (SporeApp(V2).c:1216130) [frame, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00b99760(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *this;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = 0;
  puVar1 = DAT_0167a60c;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
        DAT_0167a60c = puVar1;
      }
      else {
        puVar1 = FUN_00ae5c30(puVar1);
        DAT_0167a60c = puVar1;
      }
    }
    iVar5 = puVar1[0x2b];
    if (0 < iVar5) {
      iVar4 = 0;
      do {
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
          if (puVar1 == (undefined4 *)0x0) {
            puVar1 = (undefined4 *)0x0;
            DAT_0167a60c = puVar1;
          }
          else {
            puVar1 = FUN_00ae5c30(puVar1);
            DAT_0167a60c = puVar1;
          }
        }
        this = (int *)(puVar1[5] + iVar4);
        if (((char)this[9] == '\0') && ((bool)*(char *)((int)this + 0x25) == (local_14 == 1))) {
          iVar2 = FUN_00b993c0(*this);
          puVar1 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
          uStack_c = *puVar1;
          uStack_8 = puVar1[1];
          uStack_4 = puVar1[2];
          uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),*(undefined1 *)((int)this + 0x31));
          piVar3 = FUN_00b94150((uint)&uStack_c,this[10],uStack_10,'\x01');
          FUN_00ae38f0(this,piVar3);
          this[0x11] = piVar3[0x8d];
          puVar1 = DAT_0167a60c;
        }
        iVar4 = iVar4 + 100;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    local_14 = local_14 + 1;
  } while (local_14 < 2);
  return;
}
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00b998a0 @ 0x00b998a0 (SporeApp(V2).c:1216200) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0167a60c
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
#define DAT_01688924 (*(float *)GIMG(0x1688924))
#define _DAT_0168887c (*(undefined4 *)GIMG(0x168887c))
#define _DAT_01688880 (*(undefined4 *)GIMG(0x1688880))
int * FUN_00b998a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xb8);
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff48;
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  float *pfVar4;
  int *this;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int unaff_EBX;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined1 uVar18;
  int **ppiVar19;
  int **ppiVar20;
  float fVar21;
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined8, 0x94)
#define afStack_8c GHIDRA_FARR(float, [2], 0x8c)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined *, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined2 *, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define auStack_44 GHIDRA_FARR(undefined1, [32], 0x44)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
  
  pvVar2 = (void *)FUN_00b3d300();
  local_84 = (float)param_1[1];
  local_80 = param_1[2];
  local_7c = (undefined *)param_1[3];
  local_9c = (int *)param_1[4];
  local_98 = (float)param_1[5];
  ppiVar20 = &local_9c;
  pfVar4 = &local_84;
  ppiVar19 = &local_b4;
  local_94 = *(double *)(param_1 + 6);
  pvVar3 = (void *)FUN_00b3d350();
  pfVar4 = FUN_00b7f1f0(pvVar3,(float *)ppiVar19,pfVar4,(float *)ppiVar20);
  local_b4 = (int *)ghidra_f2p(*pfVar4);
  local_b0 = pfVar4[1];
  local_ac = (int *)ghidra_f2p(pfVar4[2]);
  local_a8 = pfVar4[3];
  local_94 = *(double *)(pfVar4 + 2);
  param_1[4] = (int)local_b4;
  param_1[5] = (int)local_b0;
  param_1[6] = (int)local_ac;
  param_1[7] = (int)local_a8;
  local_9c = local_b4;
  local_98 = local_b0;
  this = (int *)FUN_00bd9d70(&local_84,0);
  ppiVar20 = &local_b4;
  fVar21 = 2.1529234e+15;
  local_a0 = this;
  pvVar3 = (void *)FUN_004010a0();
  FUN_005ecf80(pvVar3,(int *)ppiVar20,(int)fVar21);
  (**(code **)this[0xd])((void *)(this + 0xd));
  if ((2 < (int)((int)local_b0 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  piVar5 = FUN_00b20c60(pvVar2,&DAT_018c816a);
  if (piVar5 == (int *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x901f1362);
  }
  uVar17 = 0xaa9a8ed7;
  uVar15 = 0x416ca7fa;
  piVar5 = this;
  FUN_00cf74c0();
  SP_cCivModeStrategy_PostFeedbackEvent(piVar5,uVar15,uVar17);
  SP_cCivilization_Init(pvVar2,param_1[0xf],'\0');
  *(undefined1 *)((int)pvVar2 + 0x8a) = *(undefined1 *)((int)param_1 + 0x25);
  *(int *)((int)pvVar2 + 0x40) = param_1[0x11];
  puVar6 = (undefined4 *)FUN_00b6f0c0();
  FUN_00bef8f0(pvVar2,puVar6);
  local_7c = &_Src_01667bac;
  puStack_78 = &_Src_01667bac;
  puStack_74 = &DAT_01667bae;
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  pvVar3 = (void *)FUN_00bef950((int)piVar5);
  FUN_004da330(pvVar3,&local_7c);
  FUN_00b6f380((void *)((int)pvVar2 + 0x3c),&local_7c);
  local_94 = (double)CONCAT44(1,(undefined4)local_94);
  piVar5 = (int *)sym_1_find_5c3d00((void *)((int)pvVar2 + 0x44),(int *)&stack0xffffff48,
                               (uint *)((int)&local_94 + 4));
  (*(code *)**(undefined4 **)((int)pvVar2 + 0x34))((void *)((int)pvVar2 + 0x34), *(undefined4 *)(*piVar5 + 0x14));
  uVar18 = 0;
  iVar7 = FUN_00bef920(param_1[10]);
  FUN_00be73d0(this,iVar7,uVar18);
  FUN_00bf4370(pvVar2,this);
  iVar7 = FUN_00a68fb0(&DAT_01601760,(DAT_01688884 - DAT_01688888) + 1);
  fVar21 = _DAT_0168887c;
  local_94 = (double)_DAT_01688880;
  iVar7 = iVar7 + DAT_01688888;
  piVar5 = (int *)((ulonglong)(double)_DAT_0168887c >> 0x20);
  fVar11 = FUN_009360d0((int *)&DAT_01601760);
  fVar12 = (float10)fVar21;
  fVar13 = (float10)local_94;
  fVar11 = fVar11 * (fVar12 - fVar13) + fVar13;
  if ((fVar11 < fVar12) && (fVar12 = fVar11, fVar11 < fVar13)) {
    fVar12 = fVar13;
  }
  FUN_00be8680(this,afStack_8c,(float)fVar12,iVar7,0,'\0',0,0,param_1[0xd]);
  local_ac = (int *)0x0;
  piVar8 = (int *)PropertyManager();
  piVar10 = local_ac;
  if (local_ac != (int *)0x0) {
    local_ac = (int *)0x0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  cVar1 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), param_1[0x12],param_1[0x14],&local_ac);
  if (cVar1 != '\0') {
    puStack_78 = (undefined *)ghidra_f2p(DAT_01688890);
    puStack_74 = (undefined2 *)ghidra_f2p(DAT_01688894);
    iStack_70 = DAT_01688898;
    local_7c = (undefined *)0x0;
    uStack_6c = 0x3f800000;
    FUN_0041cb40(auStack_68,&DAT_01688924);
    puStack_78 = (undefined *)param_1[1];
    GHIDRA_PART(ushort, local_7c, 0) = (ushort)local_7c | 4;
    GHIDRA_PART(ushort, local_7c, 2) = GHIDRA_PART(ushort, local_7c, 2) + 1;
    puStack_74 = (undefined2 *)param_1[2];
    iStack_70 = param_1[3];
    puVar6 = FUN_0059c190(auStack_44,(float *)&stack0xffffff38);
    puVar14 = auStack_68;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar14 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar14 = puVar14 + 1;
    }
    local_7c = (undefined *)(CONCAT22(GHIDRA_PART(ushort, local_7c, 2) + 1,(ushort)local_7c) | 2);
    iVar7 = FUN_00b3d350();
    iVar7 = (**(code **)(**(int **)(iVar7 + 0x24) + 0x54))((void *)(*(int *)(iVar7 + 0x24)), &local_7c,piVar5);
    local_b4[0xba] = iVar7;
    iVar7 = FUN_00bd81f0((int)local_b4);
    this = local_b4;
    if (iVar7 != 0) {
      iVar7 = local_b4[0xba];
      iVar9 = FUN_00bd81f0((int)local_b4);
      *(int *)(iVar9 + 0xbc) = iVar7;
      *(undefined4 *)(iVar9 + 0xc0) = 0;
      this = local_b4;
    }
  }
  FUN_00ae42f0(param_1,0);
  iVar7 = FUN_00b3d4d0();
  if (((*(int *)(iVar7 + 0x2c) == 1) || (*(int *)(iVar7 + 0x2c) == 2)) &&
     (iVar7 = FUN_00b3d4d0(), *(int *)(iVar7 + 0x148) == 0x2d25aee1)) {
    iVar7 = 0;
    puVar6 = FUN_00ad7a30(&local_7c,this + 0x48);
    puVar14 = (undefined4 *)0x9aa7f68f;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar3,puVar14,puVar6,iVar7);
    FUN_00ad7ad0((int)&local_7c);
    FUN_00bd7f70(this,(undefined4 *)&stack0xffffff38,&local_a0);
    iVar7 = FUN_00bd9b40((int)this);
    puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar7 + 0x34) + 0x30))((void *)(iVar7 + 0x34));
    FUN_00ad79d0(auStack_44,(undefined4 *)&stack0xffffff38,puVar6);
    iVar7 = 0;
    puVar16 = auStack_44;
    puVar6 = (undefined4 *)0x3f04cafe;
    piStack_24 = local_a0;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar3,puVar6,puVar16,iVar7);
    piVar10 = (int *)GetServer();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x445f729,0,0);
    }
    FUN_00ad7ad0((int)auStack_44);
  }
  piVar10 = (int *)FUN_00b993c0(*param_1);
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar3,piVar10);
  if (*(char *)((int)pvVar2 + 0x8a) == '\0') {
    FUN_00befd80(pvVar2,*(float *)((int)pvVar2 + 0x98) * 4.0,'\0');
  }
  iVar7 = FUN_00cf74c0();
  if (iVar7 != 0) {
    iVar7 = FUN_00cf74c0();
    iVar7 = GetThreadStackSize(iVar7);
    if (iVar7 != 0) {
      piVar10 = this;
      iVar7 = FUN_00cf74c0();
      pvVar2 = (void *)GetThreadStackSize(iVar7);
      FUN_00ce8de0(pvVar2,piVar10);
    }
  }
  *(undefined1 *)(this[0xc9] + 0x108) = 1;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar6 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar6);
    }
  }
  FUN_00ae3230(DAT_0167a60c,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((2 < (int)((int)local_84 - (int)afStack_8c[0] & 0xfffffffeU)) && (afStack_8c[0] != 0.0)) {
    FUN_00f47380((int)afStack_8c[0]);
  }
  return this;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef afStack_8c
#undef local_84
#undef local_80
#undef local_7c
#undef puStack_78
#undef puStack_74
#undef iStack_70
#undef uStack_6c
#undef auStack_68
#undef auStack_44
#undef piStack_24
#undef DAT_0167a60c
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))
#define DAT_01688924 (*(undefined4 *)GIMG(0x1688924))

// FUN_00b99ed0 @ 0x00b99ed0 (SporeApp(V2).c:1216433) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#undef DAT_0167a60c
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define _DAT_0168887c (*(undefined4 *)GIMG(0x168887c))
#define _DAT_01688880 (*(undefined4 *)GIMG(0x1688880))
int * FUN_00b99ed0_ghidra(int *param_1, float *param_2, double *param_3)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float *this;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  void *pvVar11;
  void *unaff_EBX;
  float *pfVar12;
  int *unaff_EBP;
  int *this_00;
  int unaff_ESI;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  undefined1 uVar16;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(double, 0x3c)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(double, 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar3 = (int *)FUN_00b3d300();
  this_00 = (int *)0x0;
  iVar4 = FUN_00a68fb0(&DAT_01601760,(DAT_01688884 - DAT_01688888) + 1);
  local_3c = (double)_DAT_01688880;
  iVar4 = DAT_01688888 + iVar4;
  local_2c = (double)_DAT_0168887c;
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_2c;
  fVar15 = (float10)local_3c;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  local_44 = (float)fVar14;
  iVar9 = param_1[0xd];
  iVar5 = FUN_00cf74c0();
  pfVar12 = param_2;
  if (*(char *)(iVar5 + 0x29) == '\x01') {
    if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
      iVar4 = FUN_00cf74c0();
      puVar10 = *(undefined4 **)(iVar4 + 0x104);
      if (puVar10 != (undefined4 *)0x0) {
        puVar10[0x10] = puVar10[0x10] + 1;
        if ((int)puVar10[0x10] < 2) {
          (**(code **)(*(int *)*puVar10 + 0x170))((void *)(*puVar10), puVar10,(uint)puVar10[1] >> 0x1f);
        }
        else {
          puVar10[0x10] = puVar10[0x10] + -1;
        }
      }
      (**(code **)(*(int *)*puVar10 + 0x16c))((void *)(*puVar10), puVar10,0);
      iVar4 = FUN_00cf74c0();
      puVar10 = *(undefined4 **)(iVar4 + 0x104);
      if (puVar10 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar4 + 0x104) = 0;
        if ((int)puVar10[0x10] < 2) {
          (**(code **)(*(int *)*puVar10 + 0x170))((void *)(*puVar10), puVar10,(uint)puVar10[1] >> 0x1f);
        }
        else {
          puVar10[0x10] = puVar10[0x10] + -1;
        }
      }
    }
    piVar3 = (int *)FUN_00bfc5f0((int)piVar3);
    pfVar12 = param_2;
    this = param_2;
    if (piVar3 != (int *)0x0) {
      fStack_1c = *param_2;
      fStack_18 = param_2[1];
      puStack_14 = (undefined *)ghidra_f2p(param_2[2]);
      uVar6 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      this_00 = (int *)FUN_00bd9d70(&fStack_1c,0);
      (**(code **)(*this_00 + 0x48))((void *)(this_00), uVar6);
      this = (float *)FUN_00b25fb0(unaff_EBP);
      FUN_00befc40(this,piVar3);
      puStack_14 = &_Src_01667bac;
      puStack_10 = &_Src_01667bac;
      puStack_c = &DAT_01667bae;
      pvStack_40 = (void *)FUN_00c8e820(piVar3,0);
      FUN_004da330(pvStack_40,(int *)&puStack_14);
      FUN_00b6f380(this + 0xf,&puStack_14);
      local_44 = 1.82169e-44;
      piVar7 = (int *)sym_1_find_5c3d00(this + 0x11,&iStack_30,(uint *)&local_44);
      (**(code **)ghidra_f2p(this[0xd]))((void *)(this + 0xd), *(undefined4 *)(*piVar7 + 0x14));
      FUN_00bebdd0(this,(undefined4 *)((int)local_44 + 0x504));
      local_44 = this[0xd];
      uVar6 = (**(code **)(piVar3[0xd] + 0xc))((void *)(piVar3 + 0xd));
      (**(code **)((int)local_44 + 8))(uVar6);
      uVar16 = 0;
      iVar4 = FUN_00bef920(param_1[10]);
      FUN_00be73d0(this_00,iVar4,uVar16);
      FUN_00bf4370(this,this_00);
      pvVar11 = unaff_EBX;
      FUN_00b21410(unaff_EBX,piVar3);
      FUN_00b21410(unaff_EBX,(int *)this);
      (**(code **)((int)*this + 0x48))(iStack_8);
      uVar8 = FUN_00b20790(unaff_EBX,(uint)puStack_c);
      if ((int)uVar8 < 5) {
        FUN_00b23560(unaff_EBX,(int *)this);
      }
      FUN_00be8680(this_00,(float *)&local_2c,unaff_EBP,unaff_ESI,0,'\x01',0,0,(int)pvVar11);
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      FUN_00bf4eb0((int)piVar3);
      iVar4 = FUN_00bd9b40((int)this_00);
      iVar9 = FUN_00b3d300();
      iVar9 = FUN_00f67d90(iVar9);
      (**(code **)(*(int *)(iVar4 + 0x34) + 0x94))((void *)(iVar4 + 0x34), iVar9 + 0x1150);
      puVar10 = (undefined4 *)(**(code **)(this_00[0x48] + 0x2c))((void *)(this_00 + 0x48));
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      *(undefined4 *)(iVar4 + 0x1178) = *puVar10;
      *(undefined4 *)(iVar4 + 0x117c) = puVar10[1];
      *(undefined4 *)(iVar4 + 0x1180) = puVar10[2];
      piVar3 = (int *)FUN_00a1ad10((int)param_1);
      if (piVar3 != (int *)0x0) {
        pvVar11 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar11,piVar3);
        FUN_00ae38f0(param_1,(int *)0x0);
      }
      pfVar12 = param_2;
      if ((2 < (int)(iStack_8 - (int)puStack_10 & 0xfffffffeU)) && (puStack_10 != (undefined *)0x0))
      {
        FUN_00f47380((int)puStack_10);
        pfVar12 = param_2;
      }
    }
  }
  else {
    this_00 = (int *)FUN_00bd9d70(param_2,0);
    this = (float *)FUN_00b25fb0(piVar3);
    *(undefined1 *)((int)this + 0x8a) = *(undefined1 *)((int)param_1 + 0x25);
    local_3c = 6.557079078272693e-302;
    local_34 = &DAT_01667bae;
    pvVar11 = (void *)FUN_00401090();
    pvVar11 = (void *)FUN_004df420(pvVar11);
    FUN_004da330(pvVar11,(int *)&local_3c);
    FUN_00b6f380(this + 0xf,(undefined4 *)&local_3c);
    param_2 = (float *)0xd;
    piVar3 = (int *)sym_1_find_5c3d00(this + 0x11,(int *)&local_2c,(uint *)&param_2);
    (**(code **)ghidra_f2p(this[0xd]))((void *)(this + 0xd), *(undefined4 *)(*piVar3 + 0x14));
    FUN_00bebdd0(this,(undefined4 *)((int)pvVar11 + 0x504));
    uVar16 = 0;
    iVar5 = FUN_00bef920(param_1[10]);
    FUN_00be73d0(this_00,iVar5,uVar16);
    FUN_00bf4370(this,this_00);
    FUN_00be8680(this_00,pfVar12,local_44,iVar4,0,'\x01',0,0,iVar9);
    piVar3 = (int *)FUN_00b993c0(*param_1);
    pvVar11 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar11,piVar3);
    *param_1 = -1;
    if ((2 < (int)((int)local_34 - GHIDRA_PART(uint, local_3c, 0) & 0xfffffffeU)) && (GHIDRA_PART(uint, local_3c, 0) != 0)) {
      FUN_00f47380(GHIDRA_PART(uint, local_3c, 0));
    }
  }
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  FUN_00bf4fc0(piVar3);
  *(undefined1 *)(this_00[0xc9] + 0x108) = 1;
  piVar3 = (int *)(*(int *)(this_00[0xc9] + 0x110) + *(int *)(this_00[0xc9] + 0x254) * 0xc);
  iVar4 = piVar3[1];
  iVar9 = piVar3[2];
  param_1[0x12] = *piVar3;
  param_1[0x13] = iVar4;
  param_1[0x14] = iVar9;
  fVar1 = pfVar12[1];
  fVar2 = pfVar12[2];
  param_1[1] = (int)*pfVar12;
  param_1[2] = (int)fVar1;
  param_1[3] = (int)fVar2;
  iVar4 = *(int *)((int)param_3 + 4);
  local_2c = *param_3;
  iStack_24 = *(int *)(param_3 + 1);
  iStack_20 = *(int *)((int)param_3 + 0xc);
  param_1[4] = *(int *)param_3;
  param_1[5] = iVar4;
  param_1[6] = iStack_24;
  param_1[7] = iStack_20;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar10 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar10);
    }
  }
  FUN_00ae3230(DAT_0167a60c,'\x01');
  param_2 = (float *)&DAT_0000000b;
  piVar3 = (int *)sym_1_find_5c3d00(this + 0x11,(int *)&param_3,(uint *)&param_2);
  (**(code **)this_00[0xd])((void *)(this_00 + 0xd), *(undefined4 *)(*piVar3 + 0x14));
  piVar3 = this_00;
  iVar4 = FUN_00cf74c0();
  pvVar11 = (void *)GetThreadStackSize(iVar4);
  FUN_00ce8de0(pvVar11,piVar3);
  return this_00;
}
#undef local_44
#undef pvStack_40
#undef local_3c
#undef local_34
#undef iStack_30
#undef local_2c
#undef iStack_24
#undef iStack_20
#undef fStack_1c
#undef fStack_18
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef iStack_8
#undef DAT_015fd928
#undef DAT_0167a60c
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00b9a4d0 @ 0x00b9a4d0 (SporeApp(V2).c:1216652) [code_label, vcall_this]
void FUN_00b9a4d0(void *param_1)
{
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  piVar2 = (int *)FUN_00c71000((int)param_1);
  iVar10 = 0;
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar9 = *(int **)(pcVar4 + 4);
  piVar1 = *(int **)(pcVar4 + 8);
  while ((piVar9 != piVar1 && (iVar10 < piVar2[1] - *piVar2 >> 2))) {
    iVar8 = *piVar9;
    if (*(int *)(iVar8 + 0x108) == -0x2e72da33) {
      uVar5 = FUN_00b6e050();
      pvVar3 = (void *)FUN_00c71030(param_1,iVar10);
      FUN_00fcc200(pvVar3,uVar5);
      iVar6 = FUN_00c71030(param_1,iVar10);
      pvVar3 = (void *)**(undefined4 **)(iVar6 + 0x3c);
      puVar7 = (undefined4 *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
      FUN_00ff0430(pvVar3,puVar7);
      iVar8 = FUN_00b93550((int)pvVar3,(int)param_1);
      if (iVar8 != 0) {
        FUN_009879d0(pvVar3,iVar8);
        iVar10 = iVar10 + 1;
      }
    }
    piVar9 = piVar9 + 1;
  }
  return;
}

// FUN_00b9a5b0 @ 0x00b9a5b0 (SporeApp(V2).c:1216695)
int * FUN_00b9a5b0(void *this, uint param_1)
{
  *(int *)this = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(int *)((int)this + 8) = (int)this + 0x2c;
  *(undefined4 *)((int)this + 0x14) = 0;
  FUN_004cd3c0(this,param_1);
  return this;
}

// FUN_00b9a5e0 @ 0x00b9a5e0 (SporeApp(V2).c:1216708)
void * FUN_00b9a5e0(void *this, void *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00b969a0(param_2,*(uint **)((int)this + 4),param_1);
  FUN_01023030(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00b9a630 @ 0x00b9a630 (SporeApp(V2).c:1216723) [frame, vcall_this]
void FUN_00b9a630(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *this;
  void *_Dst;
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  size_t _Size;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  _Dst = *(void **)(param_1 + 8);
  _Src = *(void **)(param_1 + 0xc);
  this = (int *)(param_1 + 8);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(int *)(param_1 + 0xc) - *this >> 2 != 0) {
    FUN_00b98ea0(this,0);
  }
  FUN_00b93c60(&local_14,*(int *)(param_1 + 0xc) - *this >> 2);
  _Size = *(int *)(param_1 + 0xc) - *this;
  local_10 = memcpy(local_14,(void *)*this,_Size);
  local_10 = (void *)((int)local_10 + ((int)_Size >> 2) * 4);
  FUN_00ebf480(this,(int *)&local_14);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00f47380(*(int *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_00f47380(*(int *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}
#undef local_14
#undef local_10

// FUN_00b9a740 @ 0x00b9a740 (SporeApp(V2).c:1216784) [reloc_const]
void FUN_00b9a740(void)
{
  FUN_00b9a630(((int)GIMG(0x156c060)));
  return;
}

// FUN_00b9a750 @ 0x00b9a750 (SporeApp(V2).c:1216793) [code_label, frame, vcall_this]
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 *)GIMG(0x168890c))
#define DAT_01688910 (*(int *)GIMG(0x1688910))
int FUN_00b9a750(uint param_1, undefined4 param_2, int param_3, int param_4, undefined1 *param_5)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00b9a886();
  extern uint LAB_00b9a899();
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int **ppiVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char cVar11;
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar6 = 0;
  uVar5 = 0;
  uVar9 = param_2;
  iVar2 = param_3;
  pvVar1 = (void *)FUN_00401090();
  iVar2 = FUN_004e0050(pvVar1,uVar9,iVar2);
  local_48 = *(undefined4 *)(iVar2 + 0x14);
  local_4c = param_1;
  if (((param_1 != 0) &&
      (FUN_00b96220(&local_44,DAT_0168890c,DAT_01688910,&local_4c), local_44 != local_40)) &&
     (local_44 != DAT_01688910)) {
    iVar6 = *(int *)(local_44 + 8);
    uVar5 = *(undefined1 *)(local_44 + 0xc);
    if (iVar6 != 0) goto LAB_00b9a899;
  }
  local_2c = local_14;
  local_28 = local_2c;
  FUN_004cd3c0(&local_2c,1);
  pvVar1 = (void *)FUN_00401090();
  iVar2 = FUN_004e0050(pvVar1,param_2,param_3);
  if (iVar2 != 0) {
    cVar11 = '\0';
    iVar8 = 1;
    ppiVar7 = &local_2c;
    iVar3 = iVar2;
    iVar10 = param_4;
    FUN_00401090();
    iVar3 = FUN_004dfff0((int *)ppiVar7,iVar3,iVar8,iVar10,cVar11);
    if (iVar3 < 1) {
      cVar11 = '\x01';
      iVar3 = 1;
      ppiVar7 = &local_2c;
      FUN_00401090();
      iVar2 = FUN_004dfff0((int *)ppiVar7,iVar2,iVar3,param_4,cVar11);
      if (iVar2 < 1) goto LAB_00b9a886;
      uVar5 = 1;
    }
    iVar6 = *local_2c;
    if (iVar6 != 0) {
      local_3c = local_4c;
      local_40 = CONCAT31(GHIDRA_PART(uint3, local_40, 1),uVar5);
      local_38 = local_48;
      local_30 = local_40;
      local_34 = iVar6;
      FUN_00b98230(&DAT_0168890c,&local_44,&local_3c);
    }
  }
LAB_00b9a886: ;
  if ((local_2c != (int *)0x0) && (local_2c[-1] != 0)) {
    FUN_00f47380((int)local_2c);
  }
LAB_00b9a899: ;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = uVar5;
  }
  if (iVar6 != 0) {
    piVar4 = (int *)FUN_0067cb40();
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4), iVar6 + 0x504,1);
  }
  return iVar6;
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
#undef local_14
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_0168890c (*(undefined4 * *)GIMG(0x168890c))
#define DAT_01688910 (*(undefined4 * *)GIMG(0x1688910))

// FUN_00b9a8d0 @ 0x00b9a8d0 (SporeApp(V2).c:1216884) [frame, regvars, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00b9a8d0(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x70);
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  void *pvVar8;
  undefined2 extraout_var;
  float *pfVar9;
  undefined4 uVar10;
  uint uVar11;
  float fVar12;
  char cVar13;
#define afStack_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(undefined4, [25], 0x64)
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar5 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar5);
    }
  }
  puVar2 = DAT_0167a60c;
  puVar6 = (undefined4 *)DAT_0167a60c[6];
  puVar5 = DAT_0167a60c + 5;
  if (puVar6 < (undefined4 *)DAT_0167a60c[7]) {
    DAT_0167a60c[6] = puVar6 + 0x19;
    if (puVar6 != (undefined4 *)0x0) {
      SP_tMarkerNode_InitMarkerNode(puVar6);
    }
  }
  else {
    puVar6 = (undefined4 *)SP_tMarkerNode_InitMarkerNode(local_64);
    FUN_00ae5d60(puVar5,(undefined4 *)puVar2[6],puVar6);
    SP_tMarkerNode_ReleaseMarkerNode((int)local_64);
  }
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar5 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar5);
    }
  }
  iVar1 = DAT_0167a60c[6];
  pfVar7 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  pvVar8 = (void *)FUN_00b3d350();
  uVar4 = FUN_00b88590(pvVar8,pfVar7);
  *(uint *)(iVar1 + -0x44) = CONCAT22(extraout_var,uVar4);
  *(undefined1 *)(iVar1 + -0x3e) = param_2;
  *(undefined1 *)(iVar1 + -0x40) = 0;
  pfVar7 = afStack_70;
  *(undefined4 *)(iVar1 + -100) = *(undefined4 *)(param_1 + 0x24);
  fVar12 = 70.0;
  pfVar9 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  pvVar8 = (void *)FUN_00b3d350();
  uVar3 = FUN_00b8bb70(pvVar8,pfVar9,fVar12,pfVar7);
  *(undefined1 *)(iVar1 + -0x33) = uVar3;
  uVar10 = FUN_00a68fb0(&DAT_01601760,3);
  cVar13 = '\0';
  *(undefined4 *)(iVar1 + -0x30) = uVar10;
  pvVar8 = (void *)FUN_00b3d2a0();
  uVar11 = PlanetObj_AllocID(pvVar8,cVar13);
  *(uint *)(iVar1 + -0x28) = uVar11;
  return;
}
#undef afStack_70
#undef local_64
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00b9aa10 @ 0x00b9aa10 (SporeApp(V2).c:1216961) [ci_lift, code_label, frame, regvars]
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
#define DAT_0168890c (*(undefined4 *)GIMG(0x168890c))
#define DAT_01688910 (*(int *)GIMG(0x1688910))
void FUN_00b9aa10_ghidra(float *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00b9b056();
  float fVar1;
  int iVar2;
  void *pvVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined1 **ppuVar14;
  undefined4 *puVar15;
  char cVar16;
#define local_e0 GHIDRA_FVAR(char, 0xe0)
#define local_df GHIDRA_FVAR(char, 0xdf)
#define local_de GHIDRA_FVAR(char, 0xde)
#define local_dd GHIDRA_FVAR(char, 0xdd)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d5 GHIDRA_FVAR(char, 0xd5)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(void *, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(double, 0xb4)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(double, 0x84)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(undefined1, [20], 0x4c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FARR(float, [6], 0x28)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
  
  FUN_00b3d300();
  iVar2 = FUN_00b3d350();
  pvVar3 = (void *)FUN_00401090();
  local_c4 = pvVar3;
  FUN_004df420(pvVar3);
  puVar4 = (undefined *)FUN_00b5b800();
  local_dd = puVar4 == &DAT_01654c01;
  iVar5 = FUN_0067cb40();
  if (iVar5 != 0) {
    local_64 = local_4c;
    local_5c = &local_38;
    local_50 = 0;
    local_60 = local_64;
    FUN_004cd3c0(&local_64,1);
    fVar11 = FUN_00b7e390(iVar2);
    local_78 = (float)fVar11;
    local_bc = 0;
    if (param_3 != 0) {
      do {
        local_b8 = *(int *)(param_2 + local_bc * 4);
        puVar6 = (undefined4 *)FUN_004e0050(pvVar3,local_b8,0);
        if (puVar6 != (undefined4 *)0x0) {
          iVar2 = FUN_004dfff0((int *)&local_64,(int)puVar6,1,0,'\0');
          if (iVar2 < 1) {
            cVar16 = '\x01';
            iVar5 = 0;
            iVar2 = 1;
            ppuVar14 = &local_64;
            puVar15 = puVar6;
            FUN_00401090();
            iVar2 = FUN_004dfff0((int *)ppuVar14,(int)puVar15,iVar2,iVar5,cVar16);
            if (iVar2 < 1) goto LAB_00b9b056;
          }
          local_b4 = (double)(float)puVar6[0xc0];
          local_84 = (double)(float)puVar6[0xc1];
          fVar12 = FUN_009360d0((int *)&DAT_016888e8);
          fVar11 = (float10)local_84;
          fVar13 = (float10)local_b4;
          fVar12 = fVar12 * (fVar11 - fVar13) + fVar13;
          if ((fVar12 < fVar11) && (fVar11 = fVar12, fVar12 < fVar13)) {
            fVar11 = fVar13;
          }
          local_d4 = (float)fVar11;
          fVar1 = ROUND(local_d4);
          local_b4 = (double)CONCAT44(GHIDRA_PART(uint, local_b4, 4),(int)fVar1);
          fVar11 = FUN_004e1c70((int *)puVar6[0x10f],0x4934caca,1.0);
          local_dc = (float)fVar11;
          FUN_00b938d0(local_28,(int *)puVar6[0x10f],0x1ee4cafd,DAT_0156bfc4,DAT_0156bfc8,
                       DAT_0156bfcc);
          local_dc = local_28[DAT_0156c060] * local_dc;
          fVar11 = FUN_009360d0((int *)&DAT_016888e8);
          local_d4 = (float)fVar11;
          if ((0 < (int)fVar1) && (local_d4 <= local_dc)) {
            uVar7 = DAT_016895a4 + 1;
            DAT_016895a4 = uVar7;
            local_c8 = uVar7;
            FUN_00b938d0(local_28 + 3,(int *)puVar6[0x10f],0x6b152f47,DAT_01688890,DAT_01688894,
                         DAT_01688898);
            local_9c = local_28[DAT_0156c060 + 3];
            if (0 < (int)local_9c) {
              uVar7 = DAT_016895a4 % (uint)(int)local_9c + 1;
              local_c8 = uVar7;
            }
            local_88 = (float)puVar6[0xb8] + local_78;
            local_d5 = 1 < (uint)((int)(puVar6[0xe8] - puVar6[0xe7]) >> 2);
            local_7c = (float)puVar6[0xb9] + local_78;
            local_de = '\x01';
            local_df = local_dd;
            local_e0 = '\0';
            FUN_00407190((int *)puVar6[0x10f],0x80cd38c6,&local_de);
            FUN_00407190((int *)puVar6[0x10f],0x3a509d24,&local_df);
            FUN_00407190((int *)puVar6[0x10f],0x835025da,&local_e0);
            local_dc = 0.0;
            if (local_de != '\0') {
              local_dc = 2.24208e-44;
            }
            if (local_df != '\0') {
              local_dc = (float)((uint)local_dc | 0x20);
            }
            if (local_e0 != '\0') {
              local_dc = (float)((uint)local_dc | 0x40);
            }
            pvVar3 = local_c4;
            if (0 < (int)GHIDRA_PART(uint, local_b4, 0)) {
              local_d4 = GHIDRA_PART(uint, local_b4, 0);
              iVar2 = 0;
              while( true ) {
                if (local_d5 == '\0') {
                  local_c0 = 100.0;
                  local_ac = 1000.0;
                }
                else {
                  local_c0 = *(float *)(puVar6[0xe7] + iVar2 * 4);
                  local_ac = *(float *)(puVar6[0xe7] + iVar2 * 4 + 4);
                }
                local_b4 = (double)CONCAT44(GHIDRA_PART(uint, local_b4, 4),
                                            (iVar2 + 2U) %
                                            (uint)((int)(puVar6[0xe8] - puVar6[0xe7]) >> 2));
                uVar8 = FUN_00b97720(local_a8,param_1,*(char *)(puVar6 + 0xcd),local_c0,local_ac,
                                     (float)puVar6[0xb5],(float)puVar6[0xb6],(float)puVar6[0xb7],
                                     local_88,local_7c,(float)puVar6[0xba],(float)puVar6[0xbb],0.0,
                                     (uint)local_dc,&local_64,0,'\0');
                uVar10 = uVar7;
                if ((char)uVar8 != '\0') {
                  if (local_dd == '\0') {
                    iVar5 = 0;
                    iVar2 = local_b8;
                    pvVar3 = (void *)FUN_00401090();
                    iVar2 = FUN_004e0050(pvVar3,iVar2,iVar5);
                    uVar8 = *(undefined4 *)(iVar2 + 0x14);
                    local_98 = uVar7;
                    local_94 = uVar8;
                    FUN_00b96220(&local_38,DAT_0168890c,DAT_01688910,&local_98);
                    if ((local_38 == local_34) || (uVar10 = local_c8, local_38 == DAT_01688910)) {
                      local_90 = 0;
                      local_8c = uVar8;
                      uVar9 = FUN_00b970c0(&DAT_0168890c,&local_90);
                      uVar10 = local_c8;
                      if (uVar9 != 0) {
                        FUN_00b965d0(&DAT_0168890c,local_30,&local_90);
                        iVar2 = FUN_00a68fb0(&DAT_016888e8,uVar9);
                        iVar2 = iVar2 * 0x10 + local_30[0];
                        local_6c = *(undefined4 *)(iVar2 + 8);
                        local_68 = *(undefined4 *)(iVar2 + 0xc);
                        local_70 = local_94;
                        local_74 = uVar7;
                        FUN_00b98230(&DAT_0168890c,local_10,&local_74);
                        uVar10 = local_c8;
                      }
                    }
                  }
                  fVar11 = (float10)FUN_00b906a0((float)puVar6[0xbc],(float)puVar6[0xbd]);
                  local_84 = (double)CONCAT44(GHIDRA_PART(uint, local_84, 4),(float)fVar11);
                  FUN_00b93f40(local_a8,puVar6,local_b8,uVar10);
                  FUN_00b90ea0(&DAT_0156c060,local_a8,(float)puVar6[0xc2],(float)puVar6[0xc3],
                               (float)puVar6[0xc4]);
                  local_cc = 0;
                  local_d0 = 0;
                  uVar8 = FUN_006a0840((int *)puVar6[0x10f],(int *)0xdb9bfc2c,(int)&local_cc,
                                       &local_d0,unaff_EDI);
                  if (((char)uVar8 != '\0') && (0 < (int)local_cc)) {
                    FUN_00b9b090(local_a8,local_d0,local_cc,puVar6[4]);
                  }
                  uVar7 = (int)(puVar6[0xed] - puVar6[0xec]) >> 2;
                  if (uVar7 != 0) {
                    FUN_00b9aa10(local_a8,puVar6[0xec],uVar7);
                  }
                }
                local_d4 = (float)((int)local_d4 + -1);
                pvVar3 = local_c4;
                if (local_d4 == 0.0) break;
                uVar7 = uVar10;
                iVar2 = (int)GHIDRA_PART(uint, local_b4, 0);
              }
            }
          }
        }
LAB_00b9b056: ;
        local_bc = local_bc + 1;
      } while (local_bc < param_3);
    }
    if ((local_64 != (undefined1 *)0x0) && (*(int *)(local_64 + -4) != 0)) {
      FUN_00f47380((int)local_64);
    }
  }
  return;
}
#undef local_e0
#undef local_df
#undef local_de
#undef local_dd
#undef local_dc
#undef local_d5
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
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
#undef local_4c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_10
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_0168890c
#undef DAT_01688910
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))
#define DAT_0168890c (*(undefined4 * *)GIMG(0x168890c))
#define DAT_01688910 (*(undefined4 * *)GIMG(0x1688910))

// FUN_00b9b090 @ 0x00b9b090 (SporeApp(V2).c:1217194) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015d115d
#undef _DAT_01688948
#define DAT_015d115d (*(char *)GIMG(0x15d115d))
#define _DAT_01688948 (*(undefined4 *)GIMG(0x1688948))
int FUN_00b9b090_ghidra(float *param_1, int param_2, uint param_3, int param_4)
{
  GHIDRA_FRAME(0x148);
  extern uint LAB_00d7e2d7();
  short sVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined1 *puVar15;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  uint uVar16;
  int *unaff_EDI;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  int *piVar22;
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define cStack_142 GHIDRA_FVAR(char, 0x142)
#define cStack_141 GHIDRA_FVAR(char, 0x141)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined8, 0x120)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(void *, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define puStack_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define apuStack_b4 GHIDRA_FARR(undefined4 *, [2], 0xb4)
#define apuStack_ac GHIDRA_FARR(undefined4 *, [2], 0xac)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define afStack_8c GHIDRA_FARR(float, [3], 0x8c)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  local_124 = 0;
  piVar4 = (int *)PropertyManager();
  local_d0 = piVar4;
  FUN_00b3d300();
  local_110 = (void *)FUN_00b3d350();
  fVar17 = FUN_00b7e390((int)local_110);
  local_a4 = (float)fVar17;
  local_138 = 0;
  iVar13 = 0;
  if (param_3 != 0) {
    do {
      local_148 = (int *)0x0;
      cVar2 = (**(code **)(*piVar4 + 0x2c))
                        ((void *)(piVar4), *(undefined4 *)(param_2 + local_138 * 4),0x302a1c9,&local_148);
      if (((cVar2 != '\0') && (cVar2 = (**(code **)(*local_148 + 0x1c))((void *)(local_148), 0xd50059a5), cVar2 != '\0'))
         && (cVar2 = (**(code **)(*local_148 + 0x1c))((void *)(local_148), 0x100e7b1c), cVar2 != '\0')) {
        fVar17 = FUN_004e1c70(local_148,0x4934caca,1.0);
        uStack_120 = (double)CONCAT44(GHIDRA_PART(uint, uStack_120, 4),(float)fVar17);
        fVar17 = FUN_009360d0((int *)&DAT_016888e8);
        if (fVar17 <= (float10)(float)uStack_120) {
          piVar4 = (int *)0xd50059a5;
          puStack_9c = (undefined4 *)(**(code **)(*local_148 + 0x28))((void *)(local_148));
          sVar1 = *(short *)((int)puStack_9c + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puStack_9c + 4) & 0x30) == 0) {
              puStack_9c = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puStack_9c);
            }
            else {
              puStack_9c = (undefined4 *)*puStack_9c;
            }
          }
          else {
            puStack_9c = &DAT_015d1164;
          }
          puStack_9c = (undefined4 *)*puStack_9c;
          piVar22 = (int *)0x100e7b1c;
          puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI));
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar14 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar14 = (int *)*puVar5;
            }
          }
          else {
            piVar14 = &DAT_015d1164;
          }
          iVar13 = *piVar14;
          piVar14 = (int *)0x54f1ce40;
          puVar5 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI));
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 1) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              puVar15 = (undefined1 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              puVar15 = (undefined1 *)*puVar5;
            }
          }
          else {
            puVar15 = &DAT_015d115d;
          }
          fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),*puVar15);
          cVar2 = '\0';
          piVar21 = (int *)0x678d47a2;
          uStack_120 = (double)((ulonglong)uStack_120 & 0xffffffff00000000);
          local_148 = (int *)0x0;
          fStack_140 = 0.0;
          unaff_ESI = (int *)0x0;
          unaff_EDI = (int *)((uint)unaff_EDI & 0xffff);
          local_124 = 0;
          uVar16 = 0;
          fStack_118 = (float)((uint)fStack_118 & 0xffffff00);
          puVar5 = (undefined4 *)(**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX));
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 0x30) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              puVar5 = (undefined4 *)*puVar5;
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_006bb5d0();
          }
          puStack_f4 = (undefined4 *)*puVar5;
          fStack_f0 = (float)puVar5[1];
          puVar5 = (undefined4 *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), 0xe4ad4e84);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 0x30) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              puVar5 = (undefined4 *)*puVar5;
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_006bb5d0();
          }
          uStack_120 = (double)CONCAT44(*puVar5,(float)uStack_120);
          fStack_118 = (float)puVar5[1];
          puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x94b1298e);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 0x30) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              puVar5 = (undefined4 *)*puVar5;
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_006bb5d0();
          }
          fStack_d8 = (float)*puVar5;
          fStack_d4 = (float)puVar5[1];
          puVar5 = (undefined4 *)(**(code **)(*piVar22 + 0x28))((void *)(piVar22), 0xebc9f3ba);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 0x30) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              puVar5 = (undefined4 *)*puVar5;
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_006bb5d0();
          }
          puStack_e8 = (undefined4 *)*puVar5;
          fStack_e4 = (float)puVar5[1];
          if (((piVar14 != (int *)0x0) &&
              (cVar3 = (**(code **)(*piVar14 + 0x24))((void *)(piVar14), 0xc75c3509,&puStack_c4), cVar3 != '\0')) &&
             (*(short *)((int)puStack_c4 + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(puStack_c4);
            fStack_130 = *pfVar6;
          }
          puVar5 = (undefined4 *)(**(code **)(*piVar14 + 0x28))((void *)(piVar14), 0x440a932b);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 0x30) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar4 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar4 = (int *)*puVar5;
            }
          }
          else {
            piVar4 = (int *)FUN_006bb5d0();
          }
          local_110 = (void *)*piVar4;
          iStack_10c = piVar4[1];
          puVar5 = (undefined4 *)(**(code **)(*piVar21 + 0x28))((void *)(piVar21), &LAB_00d7e2d7);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 0x30) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              pfVar6 = (float *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              pfVar6 = (float *)*puVar5;
            }
          }
          else {
            pfVar6 = (float *)FUN_006bb5d0();
          }
          fStack_d8 = *pfVar6;
          fStack_d4 = pfVar6[1];
          if (local_148 != (int *)0x0) {
            cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0x24a02634,apuStack_b4);
            if ((cVar3 != '\0') && (*(short *)((int)apuStack_b4[0] + 0x12) == 0xd)) {
              pfVar6 = (float *)FUN_0041ea70(apuStack_b4[0]);
              fStack_13c = *pfVar6;
            }
            if (local_148 != (int *)0x0) {
              cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0xcbb8d102,apuStack_ac);
              if ((cVar3 != '\0') && (*(short *)((int)apuStack_ac[0] + 0x12) == 0xd)) {
                pfVar6 = (float *)FUN_0041ea70(apuStack_ac[0]);
                fStack_134 = *pfVar6;
              }
              if (local_148 != (int *)0x0) {
                cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0x561c98ac,&puStack_e8);
                if ((cVar3 != '\0') && (*(short *)((int)puStack_e8 + 0x12) == 0xd)) {
                  pfVar6 = (float *)FUN_0041ea70(puStack_e8);
                  fStack_140 = *pfVar6;
                }
                if (local_148 != (int *)0x0) {
                  cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0x80cd38c6,&puStack_90);
                  if ((cVar3 != '\0') && (*(short *)((int)puStack_90 + 0x12) == 1)) {
                    pcVar7 = (char *)FUN_0041e920(puStack_90);
                    cVar2 = *pcVar7;
                  }
                  if (local_148 != (int *)0x0) {
                    cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0x3a509d24,&puStack_dc);
                    if ((cVar3 != '\0') && (*(short *)((int)puStack_dc + 0x12) == 1)) {
                      pcVar7 = (char *)FUN_0041e920(puStack_dc);
                      cStack_141 = *pcVar7;
                    }
                    if (local_148 != (int *)0x0) {
                      cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0x835025da,&puStack_94);
                      if ((cVar3 != '\0') && (*(short *)((int)puStack_94 + 0x12) == 1)) {
                        pcVar7 = (char *)FUN_0041e920(puStack_94);
                        cStack_142 = *pcVar7;
                      }
                      if (local_148 != (int *)0x0) {
                        cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0x173b0bb7,&puStack_f4);
                        if ((cVar3 != '\0') && (*(short *)((int)puStack_f4 + 0x12) == 0xd)) {
                          pfVar6 = (float *)FUN_0041ea70(puStack_f4);
                          fStack_118 = *pfVar6;
                        }
                        if (local_148 != (int *)0x0) {
                          cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0x8915e39f,&puStack_9c);
                          if ((cVar3 != '\0') && (*(short *)((int)puStack_9c + 0x12) == 10)) {
                            puVar8 = FUN_0041ea00(puStack_9c);
                            uVar16 = *puVar8;
                          }
                          if (((local_148 != (int *)0x0) &&
                              (cVar3 = (**(code **)(*local_148 + 0x24))((void *)(local_148), 0x5c0c06f,&puStack_c4),
                              cVar3 != '\0')) && (*(short *)((int)puStack_c4 + 0x12) == 1)) {
                            puVar5 = FUN_0041e920(puStack_c4);
                            iStack_10c = CONCAT31(GHIDRA_PART(uint3, iStack_10c, 1),*(undefined1 *)puVar5);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          fStack_a0 = fStack_f0 + local_a4;
          fStack_b8 = fStack_ec + local_a4;
          fVar17 = (float10)FUN_00b906a0(fStack_e4,fStack_e0);
          uStack_120 = (double)CONCAT44(GHIDRA_PART(uint, uStack_120, 4),(float)fVar17);
          uVar9 = (uint)ROUND((float)fVar17);
          uVar10 = 0;
          if (cVar2 != '\0') {
            uVar10 = 0x10;
          }
          if (cStack_141 != '\0') {
            uVar10 = uVar10 | 0x20;
          }
          if (cStack_142 != '\0') {
            uVar10 = uVar10 | 0x40;
          }
          uVar11 = FUN_00b97720(&fStack_130,param_1,(char)apuStack_b4[1],fStack_c0,fStack_bc,
                                fStack_cc,fStack_c8,fStack_114,fStack_a0,fStack_b8,fStack_d8,
                                fStack_d4,fStack_118,uVar10,&fStack_64,uVar16,(char)iStack_10c);
          if ((char)uVar11 != '\0') {
            if (1 < uVar9) {
              if ((1.5258789e-05 < fStack_13c) && (fStack_13c < fStack_104)) {
                fStack_13c = fStack_104;
              }
              if ((1.5258789e-05 < fStack_134) && (fStack_134 < fStack_104)) {
                fStack_134 = fStack_104;
              }
              if ((1.5258789e-05 < fStack_140) && (fStack_140 < fStack_104)) {
                fStack_140 = fStack_104;
              }
            }
            FUN_00b90ea0(&DAT_0156c060,&fStack_130,fStack_13c,fStack_134,fStack_140);
            fStack_80 = fStack_130;
            fStack_7c = fStack_12c;
            fStack_78 = fStack_128;
            uVar16 = uVar9;
            if (uVar9 != 0) {
              do {
                FUN_00b7e3b0(local_110,afStack_8c,&fStack_130);
                FUN_006985b0(&fStack_100,afStack_8c);
                uStack_120 = (double)_DAT_01688948;
                FUN_009360d0((int *)&DAT_016888e8);
                pfVar6 = FUN_00453b20(afStack_24,afStack_8c);
                FUN_0041cb40(&fStack_64,pfVar6);
                fVar18 = fStack_4c * fStack_f8;
                fVar19 = fStack_48 * fStack_f8;
                fVar20 = fStack_60 * fStack_100;
                fStack_f8 = fStack_50 * fStack_fc + fStack_44 * fStack_f8 + fStack_5c * fStack_100;
                fStack_100 = fStack_58 * fStack_fc + fVar18 + fStack_64 * fStack_100;
                fStack_fc = fStack_54 * fStack_fc + fVar19 + fVar20;
                pfVar6 = FUN_0069b600(afStack_34,&fStack_100,afStack_8c);
                fStack_74 = *pfVar6;
                fStack_70 = pfVar6[1];
                fStack_6c = pfVar6[2];
                fStack_68 = pfVar6[3];
                iVar12 = param_4;
                if (param_4 == 0) {
                  iVar12 = *(int *)(param_2 + local_138 * 4);
                }
                uVar11 = FUN_00b94090(&fStack_130,&fStack_74,iVar13,puStack_98,(char)iVar12);
                pfVar6 = (float *)FUN_00b81780(local_110,afStack_40,&fStack_130,fStack_108,
                                               fStack_104);
                fStack_130 = *pfVar6;
                fStack_12c = pfVar6[1];
                fStack_128 = pfVar6[2];
                if ((char)uVar11 != '\0') {
                  local_124 = local_124 + 1;
                }
                uVar16 = uVar16 - 1;
              } while (uVar16 != 0);
              if ((uVar9 != 0) &&
                 (cVar2 = (**(code **)(*local_148 + 0x1c))((void *)(local_148), 0xbb64b481), cVar2 != '\0')) {
                puVar8 = (uint *)(**(code **)(*local_148 + 0x28))((void *)(local_148), 0xbb64b481);
                if ((puVar8[4] & 0x30) == 0) {
                  uVar16 = (uint)(*(short *)((int)puVar8 + 0x12) != 0);
                  uVar9 = -(uint)(*(short *)((int)puVar8 + 0x12) != 0) & (uint)puVar8;
                }
                else {
                  uVar16 = puVar8[2];
                  uVar9 = *puVar8;
                }
                FUN_00b9aa10(&fStack_80,uVar9,uVar16);
              }
            }
          }
        }
      }
      if (local_148 != (int *)0x0) {
        (**(code **)(*local_148 + 4))((void *)(local_148));
      }
      local_138 = local_138 + 1;
      iVar13 = local_124;
      piVar4 = local_d0;
    } while (local_138 < param_3);
  }
  return iVar13;
}
#undef local_148
#undef cStack_142
#undef cStack_141
#undef fStack_140
#undef fStack_13c
#undef local_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef local_124
#undef uStack_120
#undef fStack_118
#undef fStack_114
#undef local_110
#undef iStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef puStack_f4
#undef fStack_f0
#undef fStack_ec
#undef puStack_e8
#undef fStack_e4
#undef fStack_e0
#undef puStack_dc
#undef fStack_d8
#undef fStack_d4
#undef local_d0
#undef fStack_cc
#undef fStack_c8
#undef puStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef apuStack_b4
#undef apuStack_ac
#undef local_a4
#undef fStack_a0
#undef puStack_9c
#undef puStack_98
#undef puStack_94
#undef puStack_90
#undef afStack_8c
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef afStack_34
#undef afStack_24
#undef DAT_015d115d
#undef _DAT_01688948
#define DAT_015d115d (*(undefined1 *)GIMG(0x15d115d))

// FUN_00b9bed0 @ 0x00b9bed0 (SporeApp(V2).c:1217621) [ci_lift, code_label, frame]
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
void FUN_00b9bed0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b9c0bd();
  extern uint LAB_00b9c0d0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 uVar6;
  void *this;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  pvVar2 = (void *)FUN_00b3d300();
  if (pvVar2 != (void *)0x0) {
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    iVar8 = *(int *)(pcVar3 + 8);
    iVar9 = *(int *)(pcVar3 + 4);
    pvVar2 = (void *)FUN_00b3d350();
    if (pvVar2 != (void *)0x0) {
      FUN_007f1e60(local_94);
      FUN_007f2240(0xa1ed6e3c,(int *)0x24a4f5a);
      FUN_007f2500((int)local_94);
      fVar11 = FUN_007f2590(local_94,(byte *)"num_tribes_near_water");
      local_a8 = (float)fVar11;
      fVar11 = FUN_007f2590(local_94,(byte *)"min_dist_to_neighbor_tribe");
      local_ac = (float)fVar11;
      fVar11 = FUN_007f2590(local_94,(byte *)"max_dist_to_neighbor_tribe");
      local_a4 = (float)fVar11;
      fVar11 = FUN_007f2590(local_94,(byte *)"max_tribe_location_slope");
      local_b0 = (float)fVar11;
      piVar4 = (int *)FUN_00c71010((int)param_1);
      iVar7 = *piVar4;
      if (0 < iVar8 - iVar9 >> 2) {
        iVar7 = iVar7 + 4;
      }
      if (iVar7 != piVar4[1]) {
        do {
          local_bc = DAT_01688890;
          local_b8 = DAT_01688894;
          bVar10 = false;
          iVar8 = iVar7 - *piVar4 >> 2;
          local_b4 = DAT_01688898;
          iVar9 = 0;
          do {
            if (bVar10) goto LAB_00b9c0d0;
            pfVar5 = (float *)FUN_00b81720(pvVar2,local_a0);
            local_bc = *pfVar5;
            local_b8 = pfVar5[1];
            local_b4 = pfVar5[2];
            uVar6 = FUN_00b7e3e0(pvVar2,&local_bc);
            bVar10 = (char)uVar6 != '\0';
            if (local_a8 <= (float)iVar8) {
              if (!bVar10) {
                cVar1 = FUN_00b94670(param_1,&local_bc,3.4028235e+38,3.4028235e+38,local_ac,local_a4
                                     ,local_b0);
                goto LAB_00b9c0b5;
              }
LAB_00b9c0bd: ;
              bVar10 = false;
            }
            else {
              if (bVar10) goto LAB_00b9c0bd;
              cVar1 = FUN_00b94420(param_1,&local_bc,3.4028235e+38,local_ac,local_b0);
LAB_00b9c0b5: ;
              if (cVar1 == '\0') goto LAB_00b9c0bd;
              bVar10 = true;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 500);
          if (bVar10) {
LAB_00b9c0d0: ;
            this = (void *)FUN_00c71110(param_1,iVar8);
            FUN_00980c20(this,&local_bc);
          }
          iVar7 = iVar7 + 4;
        } while (iVar7 != piVar4[1]);
      }
      iVar9 = 0;
      iVar8 = FUN_00c71120((int)param_1);
      if (0 < iVar8) {
        do {
          pfVar5 = (float *)FUN_006e64f0(*(int *)(*piVar4 + iVar9 * 4));
          if (((*pfVar5 == DAT_01688890) && (pfVar5[1] == DAT_01688894)) &&
             (pfVar5[2] == DAT_01688898)) {
            FUN_00c71140(param_1,iVar9);
          }
          else {
            iVar9 = iVar9 + 1;
          }
          iVar8 = FUN_00c71120((int)param_1);
        } while (iVar9 < iVar8);
      }
      FUN_007f1d90(local_94);
    }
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
#undef local_a0
#undef local_94
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))

// FUN_00b9c180 @ 0x00b9c180 (SporeApp(V2).c:1217734) [frame]
int FUN_00b9c180(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x88);
#define local_84 GHIDRA_FARR(uint, [3], 0x84)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined1 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined1 **, 0x68)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FARR(undefined1, [32], 0x58)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  FUN_00b95f70(this,local_84,param_1);
  if (local_84[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_38 = local_20;
    local_74 = param_1[1];
    local_78 = *param_1;
    local_70 = local_58;
    local_68 = &local_38;
    local_5c = 0;
    local_6c = local_70;
    local_34 = local_38;
    FUN_01011cc0(&local_70,(int *)&local_38);
    local_84[0] = local_84[0] & 0xffffff00;
    FUN_00b98dd0(this,local_84,&local_78);
    FUN_00ae6970((int *)&local_70);
    FUN_00ae6970((int *)&local_38);
  }
  return local_84[0] + 8;
}
#undef local_84
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_58
#undef local_38
#undef local_34
#undef local_20

// FUN_00b9c250 @ 0x00b9c250 (SporeApp(V2).c:1217770)
void FUN_00b9c250(undefined4 *param_1)
{
  void *pvVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  
  pvVar1 = (void *)*param_1;
  puVar2 = (uint *)param_1[1];
  piVar3 = FUN_00b969a0(puVar2,puVar2,pvVar1);
  FUN_01023030(piVar3,(int *)param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}

// FUN_00b9c2a0 @ 0x00b9c2a0 (SporeApp(V2).c:1217789)
undefined4 * FUN_00b9c2a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00b974c0(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00b95240((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_00b9c2f0 @ 0x00b9c2f0 (SporeApp(V2).c:1217804)
void FUN_00b9c2f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      FUN_00473460(puVar1 + 1,puVar1 + -5);
    }
    FUN_00b97500((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00473500(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00b9c3b8;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00b9c3b8: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00b96900(puVar1,param_1,local_8);
  FUN_00b93d80((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    FUN_00473460(puVar3 + 1,param_2 + 1);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00b96900(param_1,puVar1,puVar3 + 6);
  FUN_00b93d80((int)param_1,(int)puVar1,(int)(puVar3 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_00b9c450 @ 0x00b9c450 (SporeApp(V2).c:1217865)
void FUN_00b9c450(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00b97240(puVar1,puVar1 + -0xd);
    }
    FUN_00b975a0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0xd),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
    param_1[5] = param_2[5];
    FUN_00b962d0(param_1 + 6,(int)(param_2 + 6));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x34;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00b9c526;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x34,"Simulator",0);
LAB_00b9c526: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00b97460(puVar1,param_1,local_8);
  FUN_00b96940((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00b97240(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00b97460(param_1,puVar1,this_00 + 0xd);
  FUN_00b96940((int)param_1,(int)puVar1,(int)(this_00 + 0xd));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0xd;
  return;
}

// FUN_00b9c5c0 @ 0x00b9c5c0 (SporeApp(V2).c:1217929) [vcall_this]
void FUN_00b9c5c0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00b9a630(param_1);
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00b9c630 @ 0x00b9c630 (SporeApp(V2).c:1217957) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00b9c630_ghidra(void *this, int param_1, int param_2, int param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  
  FUN_00b9a630((int)this);
  *(undefined1 *)((int)this + 4) = 1;
  iVar5 = FUN_006a2660(DAT_015fd918,0x4f421d6);
  *(int *)this = iVar5;
  if ((iVar5 < 0) || (2 < iVar5)) {
    *(undefined4 *)this = 0;
  }
  FUN_00d01790((void *)((int)this + 8),0xc000);
  pvVar6 = (void *)DoAllocateBuckets_e68c90(0x120000,"Simulator/ProcLevelGen",0);
  if (pvVar6 == (void *)0x0) {
    pvVar6 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar6,0x18,0xc000,FUN_00b90720);
  }
  iVar5 = param_1;
  *(void **)((int)this + 0x54) = pvVar6;
  iVar7 = 0;
  do {
    *(undefined1 *)(iVar7 + *(int *)((int)this + 0x54)) = 0;
    iVar7 = iVar7 + 0x18;
  } while (iVar7 < 0x120000);
  piVar8 = &param_2;
  if (0x7f < param_2) {
    piVar8 = &DAT_01465964;
  }
  iVar7 = *piVar8;
  *(int *)((int)this + 0x28) = param_3;
  *(int *)((int)this + 0x24) = iVar7;
  param_3 = (int)ROUND(*(float *)(param_1 + 0x3c) * 32767.0) + 0x8000;
  param_1 = 0;
  puVar9 = (ushort *)&param_3;
  if (param_3 < 1) {
    puVar9 = (ushort *)&param_1;
  }
  *(uint *)((int)this + 0x40) = (uint)*puVar9;
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(iVar5 + 0x38);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(iVar5 + 0x34);
  puVar10 = *(undefined4 **)(iVar5 + 8);
  uVar1 = puVar10[2];
  *(uint *)((int)this + 0x3c) = uVar1 * uVar1;
  *(uint *)((int)this + 0x38) = uVar1;
  puVar2 = *(undefined4 **)(iVar5 + 0xc);
  *(uint *)((int)this + 0x48) = (uVar1 / (uint)(param_2 * 2)) * (uVar1 + 1);
  puVar3 = *(undefined4 **)((int)this + 0x1c);
  if (puVar10 != puVar3) {
    puVar10[1] = puVar10[1] + 1;
    *(undefined4 **)((int)this + 0x1c) = puVar10;
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar5 = puVar3[1], puVar3[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      puVar3[1] = 1;
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  puVar10 = *(undefined4 **)((int)this + 0x20);
  if (puVar2 != puVar10) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(undefined4 **)((int)this + 0x20) = puVar2;
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar5 = puVar10[1], puVar10[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      puVar10[1] = 1;
      (**(code **)*puVar10)((void *)(puVar10), 1);
    }
  }
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x10);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(*(int *)((int)this + 0x20) + 0x10);
  uVar1 = param_2 * param_2 * 6;
  lVar4 = (ulonglong)uVar1 * 0xc;
  iVar5 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,
                       "Simulator/ProcLevelGen",0);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar7 = uVar1 - 1;
    if (-1 < iVar7) {
      puVar10 = (undefined4 *)(iVar5 + 8);
      do {
        puVar10[-2] = 0;
        puVar10[-1] = 0;
        *puVar10 = 0xbf800000;
        puVar10 = puVar10 + 3;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      *(int *)((int)this + 0x34) = iVar5;
      return;
    }
  }
  *(int *)((int)this + 0x34) = iVar5;
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b9c830 @ 0x00b9c830 (SporeApp(V2).c:1218067) [ci_lift, frame, regvars]
void FUN_00b9c830_ghidra(int *param_1, float *param_2, double param_3_, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  ushort uVar1;
  void *this;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *piVar4;
  float *pfVar5;
  undefined4 unaff_EDI;
  int iVar6;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this = (void *)FUN_00b3d350();
  local_14 = this;
  iVar2 = FUN_00b3d440();
  piVar4 = (int *)(iVar2 + 0x1e5f0);
  local_8 = piVar4;
  uVar1 = FUN_00b88590(this,param_2);
  local_10 = CONCAT22(extraout_var,uVar1);
  local_28 = 0;
  local_1c = 0;
  uVar3 = FUN_006a0840(param_1,param_4,(int)&local_28,&local_1c,unaff_EDI);
  if (((char)uVar3 != '\0') && (0 < (int)local_28)) {
    iVar6 = *piVar4;
    iVar2 = *(int *)(iVar2 + 0x1e5f4);
    if (iVar6 != iVar2) {
      pfVar5 = (float *)(iVar6 + 8);
      do {
        if (((param_3 == 3.4028235e+38) ||
            ((*param_2 - *pfVar5) * (*param_2 - *pfVar5) +
             (param_2[2] - pfVar5[2]) * (param_2[2] - pfVar5[2]) +
             (param_2[1] - pfVar5[1]) * (param_2[1] - pfVar5[1]) < param_3)) &&
           (uVar1 = FUN_00b88590(local_14,pfVar5), local_10 == CONCAT22(extraout_var_00,uVar1))) {
          FUN_00b9b090(pfVar5,local_1c,local_28,0);
        }
        iVar6 = iVar6 + 0x19a8;
        pfVar5 = pfVar5 + 0x66a;
        piVar4 = local_8;
      } while (iVar6 != iVar2);
    }
  }
  local_20 = 0;
  local_18 = 0;
  uVar3 = FUN_006a0840(param_1,param_5,(int)&local_20,&local_18,unaff_EDI);
  if ((((char)uVar3 != '\0') && (0 < local_20)) && (local_4 = 0, 0 < local_20)) {
    do {
      local_24 = 0;
      local_c = 0;
      uVar3 = FUN_006a0840(param_1,*(int **)(local_18 + local_4 * 4),(int)&local_24,&local_c,
                           unaff_EDI);
      if (((char)uVar3 != '\0') && (0 < (int)local_24)) {
        iVar2 = *piVar4;
        iVar6 = piVar4[1];
        if (iVar2 != iVar6) {
          pfVar5 = (float *)(iVar2 + 8);
          do {
            if (((param_3 == 3.4028235e+38) ||
                ((param_2[2] - pfVar5[2]) * (param_2[2] - pfVar5[2]) +
                 (param_2[1] - pfVar5[1]) * (param_2[1] - pfVar5[1]) +
                 (*param_2 - *pfVar5) * (*param_2 - *pfVar5) < param_3)) &&
               (uVar1 = FUN_00b88590(local_14,pfVar5), local_10 == CONCAT22(extraout_var_01,uVar1)))
            {
              FUN_00b9aa10(pfVar5,local_c,local_24);
            }
            iVar2 = iVar2 + 0x19a8;
            pfVar5 = pfVar5 + 0x66a;
            piVar4 = local_8;
          } while (iVar2 != iVar6);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < local_20);
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b9caa0 @ 0x00b9caa0 (SporeApp(V2).c:1218161) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00b9caa0_ghidra(void)
{
  GHIDRA_FRAME(0x1a0);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00b9ce93();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xfffffe58;
  undefined4 stack0xfffffe60;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  char cVar5;
  bool bVar6;
  ushort uVar7;
  int *piVar8;
  int iVar9;
  void *pvVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  float *pfVar14;
  char *pcVar15;
  float **ppfVar16;
  int *piVar17;
  float *pfVar18;
  undefined2 extraout_var;
  void *this;
  undefined2 extraout_var_00;
  undefined4 *******pppppppuVar19;
  undefined4 *******pppppppuVar20;
  uint uVar21;
  int iVar22;
  undefined4 *******pppppppuVar23;
  int *unaff_EBP;
  int *piVar24;
  float *unaff_ESI;
  uint uVar25;
  undefined4 *puVar26;
  uint uVar27;
  float10 fVar28;
  undefined **ppuVar29;
  float *pfVar30;
  float fVar31;
  float fVar32;
  float *pfVar33;
#define pfStack_19c GHIDRA_FVAR(float *, 0x19c)
#define local_198 GHIDRA_FVAR(int *, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
  undefined4 *****pppppuStack_18c;
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define pvStack_184 GHIDRA_FVAR(void *, 0x184)
#define apfStack_180 GHIDRA_FARR(float *, [2], 0x180)
#define uStack_175 GHIDRA_FVAR(undefined1, 0x175)
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define pfStack_170 GHIDRA_FVAR(float *, 0x170)
#define puStack_16c GHIDRA_FVAR(undefined1 *, 0x16c)
#define puStack_168 GHIDRA_FVAR(undefined1 *, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define piStack_160 GHIDRA_FVAR(int *, 0x160)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define piStack_158 GHIDRA_FVAR(int *, 0x158)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define afStack_128 GHIDRA_FARR(float, [5], 0x128)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define aiStack_10c GHIDRA_FARR(int, [2], 0x10c)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define auStack_ec GHIDRA_FARR(undefined1, [4], 0xec)
  undefined4 ******ppppppuStack_e8;
  undefined4 ******ppppppuStack_e4;
  undefined4 ******ppppppuStack_e0;
#define uStack_dc GHIDRA_FVAR(uint, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define auStack_d4 GHIDRA_FARR(undefined4, [2], 0xd4)
#define pfStack_cc GHIDRA_FVAR(float *, 0xcc)
#define pfStack_c8 GHIDRA_FVAR(float *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define auStack_c0 GHIDRA_FARR(undefined1, [160], 0xc0)
#define auStack_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  FUN_00b3d300();
  piVar8 = (int *)PropertyManager();
  local_198 = (int *)0x0;
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00f67d90(iVar9);
  iVar9 = FUN_00c75420(iVar9);
  piVar17 = local_198;
  pfVar14 = *(float **)(&DAT_01465990 + iVar9 * 4);
  local_174 = pfVar14;
  if (local_198 != (int *)0x0) {
    local_198 = (int *)0x0;
    (**(code **)(*piVar17 + 4))((void *)(piVar17));
  }
  cVar5 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), pfVar14,0x302a1c9,&local_198);
  if (cVar5 != '\0') {
    pvVar10 = (void *)FUN_00b3d350();
    pvStack_184 = pvVar10;
    uVar11 = SP_nProcLevelGen_GetTRGStartingLocation(&local_198,&uStack_175);
    FUN_00b992c0();
    if ((char)uVar11 == '\0') {
      puVar26 = (undefined4 *)FUN_00b81720(pvVar10,afStack_128);
      local_198 = (int *)*puVar26;
      fStack_194 = (float)puVar26[1];
      fStack_190 = (float)puVar26[2];
    }
    else {
      cVar5 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0x3d7f90a,0x302a1c9,&stack0xfffffe60);
      if (cVar5 != '\0') {
        unaff_ESI = (float *)0x0;
        pfStack_19c = (float *)0x0;
        fStack_188 = 0.0;
        FUN_0040cf10((int *)0x0,0x24a02634,(undefined4 *)&stack0xfffffe58);
        FUN_0040cf10((int *)0x0,0xcbb8d102,&pfStack_19c);
        FUN_0040cf10((int *)0x0,0x561c98ac,&fStack_188);
        FUN_00b90ea0(&DAT_0156c060,(float *)&local_198,0.0,ghidra_p2f((void *)(pfStack_19c)),fStack_188);
        cVar5 = (**(code **)(_DAT_00000000 + 0x1c))(0xbb64b481);
        if (cVar5 != '\0') {
          puVar12 = (uint *)(**(code **)(_DAT_00000000 + 0x28))(0xbb64b481);
          if ((puVar12[4] & 0x30) == 0) {
            uVar21 = (uint)(*(short *)((int)puVar12 + 0x12) != 0);
            uVar27 = -(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12;
          }
          else {
            uVar21 = puVar12[2];
            uVar27 = *puVar12;
          }
          FUN_00b9aa10((float *)&local_198,uVar27,uVar21);
        }
      }
    }
    uVar11 = FUN_0104c100(((int)GIMG(0x1581208)));
    pvVar10 = (void *)0x0;
    uVar13 = FUN_0104bd80(((int)GIMG(0x1581208)));
    FUN_00c99dc0(&local_198,uVar13,uVar11,pvVar10);
    uVar27 = 0;
    afStack_128[0] = -1.6259574e+22;
    afStack_128[1] = 2.775433e+21;
    afStack_128[2] = -4.548124e+30;
    afStack_128[3] = -1.5340626e-23;
    uVar21 = 6;
    if (((unaff_EBP != (int *)0x0) &&
        (cVar5 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xa6df0147,&stack0xfffffe58), uVar21 = 6,
        cVar5 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
      puVar12 = FUN_0041ea00(unaff_ESI);
      uVar21 = *puVar12;
    }
    uVar25 = 0;
    if (uVar21 != 0) {
      do {
        if (3 < uVar25) break;
        unaff_ESI = (float *)ghidra_f2p(afStack_128[uVar25]);
        iVar9 = FUN_00b9b090((float *)&local_198,(int)&stack0xfffffe58,1,(int)unaff_ESI);
        if (iVar9 == 0) {
          uVar25 = uVar25 + 1;
        }
        else {
          uVar27 = uVar27 + iVar9;
        }
      } while (uVar27 < uVar21);
    }
    bVar6 = FUN_006a25a0(DAT_015fd918,0x4d8f5e6);
    pfVar14 = (float *)FUN_00ac8fa0(unaff_EBP,0xd914eed2,3);
    pfStack_19c = pfVar14;
    fVar28 = FUN_004e1c70(unaff_EBP,0x1d92aa9d,1.0);
    pppppuStack_18c = (undefined4 *****)ghidra_f2p((float)(fVar28 * (float10)0.5));
    fVar28 = FUN_004e1c70(unaff_EBP,0x7f8d0f30,250.0);
    fStack_188 = (float)(fVar28 * fVar28);
    fVar28 = FUN_004e1c70(unaff_EBP,0x78044a34,30.0);
    fStack_13c = (float)fVar28;
    piVar17 = piStack_160;
    if ((bVar6) && (pfVar14 != (float *)0x0)) {
      piStack_160 = (int *)0x0;
      piStack_15c = (int *)0x0;
      piStack_158 = (int *)0x0;
      FUN_00d01790(&piStack_160,uVar27);
      pvVar10 = (void *)FUN_00b3d300();
      pcVar15 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                             0x36be27e);
      piVar8 = *(int **)(pcVar15 + 8);
      piVar3 = piStack_15c;
      for (piVar17 = *(int **)(pcVar15 + 4); piVar17 != piVar8; piVar17 = piVar17 + 1) {
        piVar24 = piVar3;
        if (*(int *)(*piVar17 + 0x108) == 0x57f09e5e) {
          piVar1 = (int *)(*piVar17 + 0x34);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
          }
          if (piVar3 < piStack_158) {
            piVar24 = piVar3 + 1;
            piStack_15c = piVar24;
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)piVar1;
              if (piVar1 == (int *)0x0) goto LAB_00b9ce93;
              (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
            }
          }
          else {
            FUN_00bab900(&piStack_160,piVar3,(int *)&stack0xfffffe58);
            piVar24 = piStack_15c;
          }
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
          }
        }
LAB_00b9ce93: ;
        pfVar14 = pfStack_19c;
        piVar3 = piVar24;
      }
      unaff_ESI = (float *)((int)piStack_15c - (int)piStack_160 >> 2);
      ppfVar16 = &pfStack_19c;
      if (unaff_ESI <= pfVar14) {
        ppfVar16 = (float **)&stack0xfffffe58;
      }
      pfVar14 = *ppfVar16;
      FUN_00b95fe0(piStack_160,piStack_160 + (int)pfVar14,piStack_15c,local_198,fStack_194,
                   fStack_190);
      iVar9 = FUN_00cd40b0();
      pvVar10 = *(void **)(iVar9 + 0x2c);
      puVar12 = *(uint **)(iVar9 + 0x30);
      aiStack_10c[0] = iVar9;
      piVar17 = FUN_00b969a0(puVar12,puVar12,pvVar10);
      FUN_01023030(piVar17,*(int **)(iVar9 + 0x30));
      iVar22 = (int)((ulonglong)((longlong)((int)puVar12 - (int)pvVar10) * -0x66666667) >> 0x20);
      *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + ((iVar22 >> 3) - (iVar22 >> 0x1f)) * 0x14;
      FUN_00c77a00((void *)(iVar9 + 0x2c),(uint)pfVar14);
      local_174 = (float *)0x0;
      pfStack_170 = (float *)0x0;
      puStack_16c = (undefined1 *)0x0;
      pfVar33 = (float *)0x0;
      if (pfVar14 != (float *)0x0) {
        do {
          pfVar18 = (float *)(**(code **)(*(int *)piStack_160[(int)pfVar33] + 0x2c))();
          if (fStack_188 <=
              (ghidra_p2f((void *)(local_198)) - *pfVar18) * (ghidra_p2f((void *)(local_198)) - *pfVar18) +
              (fStack_190 - pfVar18[2]) * (fStack_190 - pfVar18[2]) +
              (fStack_194 - pfVar18[1]) * (fStack_194 - pfVar18[1])) break;
          FUN_00ac4570(&local_174,local_174,pfStack_170);
          fStack_14c = *pfVar18 - ghidra_p2f((void *)(local_198));
          fStack_144 = pfVar18[2] - fStack_190;
          fStack_148 = pfVar18[1] - fStack_194;
          unaff_ESI = (float *)ghidra_f2p((1.0 / SQRT(fStack_148 * fStack_148 +
                                           fStack_144 * fStack_144 + fStack_14c * fStack_14c + 1e-08
                                          )));
          pfStack_19c = (float *)ghidra_f2p((ghidra_p2f((void *)(unaff_ESI)) * fStack_14c * fStack_13c));
          fStack_140 = fStack_148 * ghidra_p2f((void *)(unaff_ESI)) * fStack_13c;
          fStack_138 = fStack_144 * ghidra_p2f((void *)(unaff_ESI)) * fStack_13c;
          fStack_104 = ghidra_p2f((void *)(pfStack_19c)) + ghidra_p2f((void *)(local_198));
          fStack_100 = fStack_140 + fStack_194;
          fStack_fc = fStack_138 + fStack_190;
          FUN_00b815a0(pvStack_184,&fStack_134,&fStack_104);
          fStack_f8 = *pfVar18 - ghidra_p2f((void *)(pfStack_19c));
          fStack_f4 = pfVar18[1] - fStack_140;
          fStack_f0 = pfVar18[2] - fStack_138;
          FUN_00b815a0(pvStack_184,afStack_128,&fStack_f8);
          fVar32 = 1.0;
          ppfVar16 = &local_174;
          fVar31 = 0.0;
          pfVar18 = afStack_128;
          pfVar30 = &fStack_134;
          ppuVar29 = &PTR_DAT_01565b18;
          pvVar10 = (void *)FUN_00b3d290();
          cVar5 = CAStar_findPath(pvVar10,(int *)ppuVar29,(int *)pfVar30,(int *)pfVar18,(int)ppfVar16,
                               fVar31,fVar32);
          if (cVar5 != '\0') {
            FUN_00b89770((void *)(iVar9 + 0x2c));
            iVar22 = *(int *)(aiStack_10c[0] + 0x30);
            puVar26 = (undefined4 *)(iVar22 + -0x14);
            FUN_00473890(puVar26,((int)pfStack_170 - (int)local_174) / 0x3c + 1);
            pfVar18 = *(float **)(iVar22 + -0x10);
            if (pfVar18 < *(float **)(iVar22 + -0xc)) {
              *(float **)(iVar22 + -0x10) = pfVar18 + 3;
              pfVar30 = local_174;
              pfVar4 = pfStack_170;
              if (pfVar18 != (float *)0x0) {
                *pfVar18 = fStack_134;
                pfVar18[1] = fStack_130;
                pfVar18[2] = fStack_12c;
              }
            }
            else {
              FUN_004b5ad0(puVar26,pfVar18,&fStack_134);
              pfVar30 = local_174;
              pfVar4 = pfStack_170;
            }
            for (; unaff_ESI = pfStack_170, pfVar30 != pfStack_170; pfVar30 = pfVar30 + 0xf) {
              pfStack_170 = pfVar4;
              FUN_00b815a0(pvStack_184,afStack_128 + 4,pfVar30);
              puVar2 = *(undefined4 **)(iVar22 + -0x10);
              if (puVar2 < *(undefined4 **)(iVar22 + -0xc)) {
                *(undefined4 **)(iVar22 + -0x10) = puVar2 + 3;
                if (puVar2 != (undefined4 *)0x0) {
                  *puVar2 = afStack_128[4];
                  puVar2[1] = uStack_114;
                  puVar2[2] = uStack_110;
                }
              }
              else {
                FUN_004b5ad0(puVar26,puVar2,afStack_128 + 4);
              }
              pfVar4 = pfStack_170;
              pfStack_170 = unaff_ESI;
            }
            pfStack_170 = pfVar4;
            FUN_00b922c0(puVar26,ghidra_p2f((void *)(pppppuStack_18c)));
          }
          pfVar33 = (float *)((int)pfVar33 + 1);
        } while (pfVar33 < pfVar14);
      }
      piVar8 = piStack_160;
      piVar17 = piStack_160;
      piVar3 = piStack_15c;
      if ((local_174 != (float *)0x0) && (local_174[-1] != 0.0)) {
        FUN_00f47380((int)local_174);
        piVar8 = piStack_160;
        piVar17 = piStack_160;
        piVar3 = piStack_15c;
      }
      for (; piVar1 = piStack_15c, piVar24 = piStack_160, piVar8 < piStack_15c; piVar8 = piVar8 + 1)
      {
        piStack_160 = piVar17;
        piStack_15c = piVar3;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 0xc0))((void *)(*piVar8));
        }
        piVar17 = piStack_160;
        piVar3 = piStack_15c;
        piStack_15c = piVar1;
        piStack_160 = piVar24;
      }
      piStack_15c = piVar3;
      if ((piStack_160 != (int *)0x0) && (piStack_160[-1] != 0)) {
        piStack_160 = piVar17;
        FUN_00f47380((int)piVar24);
        piVar17 = piStack_160;
      }
    }
    piStack_160 = piVar17;
    cVar5 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), 0xa1d6248e);
    if (cVar5 != '\0') {
      puVar12 = (uint *)(**(code **)((int)*unaff_ESI + 0x28))(0xa1d6248e);
      if ((puVar12[4] & 0x30) == 0) {
        uVar21 = (uint)(*(short *)((int)puVar12 + 0x12) != 0);
        uVar27 = -(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12;
      }
      else {
        uVar21 = puVar12[2];
        uVar27 = *puVar12;
      }
      FUN_00b9aa10((float *)&pfStack_19c,uVar27,uVar21);
    }
    cVar5 = (**(code **)((int)*unaff_ESI + 0x1c))(0xf7084224);
    if (cVar5 != '\0') {
      puVar12 = (uint *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), 0xf7084224);
      if ((puVar12[4] & 0x30) == 0) {
        uVar21 = (uint)(*(short *)((int)puVar12 + 0x12) != 0);
        uVar27 = -(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12;
      }
      else {
        uVar21 = puVar12[2];
        uVar27 = *puVar12;
      }
      FUN_00b9b090((float *)&local_198,uVar27,uVar21,0);
    }
    pfVar14 = (float *)0x471c4000;
    if (((unaff_EBP != (int *)0x0) &&
        (cVar5 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xf64f11be,apfStack_180), cVar5 != '\0')) &&
       (*(short *)((int)apfStack_180[0] + 0x12) == 0xd)) {
      pfVar14 = apfStack_180[0];
      if (((uint)apfStack_180[0][4] & 0x30) != 0) {
        pfVar14 = (float *)ghidra_f2p(*apfStack_180[0]);
      }
      pfVar14 = (float *)ghidra_f2p((*pfVar14 * *pfVar14));
    }
    FUN_00b9c830(unaff_EBP,(float *)&local_198,ghidra_p2f((void *)(pfVar14)),(int *)0x204e6edd,(int *)0x73cc6df5);
    local_174 = (float *)0x0;
    eastl_fixed_pool_base_init(&local_174,(int)auStack_c0,0xa0,0x14,4);
    pfVar14 = local_174;
    puStack_168 = auStack_20;
    puStack_16c = auStack_c0;
    uStack_164 = 0x14;
    ppppppuStack_e8 = (undefined4 ******)0x0;
    ppppppuStack_e4 = (undefined4 ******)0x0;
    ppppppuStack_e0 = (undefined4 ******)0x0;
    uStack_dc = 0;
    uStack_d8 = 0;
    auStack_d4[0] = 0;
    eastl_fixed_pool_base_init(auStack_d4,(int)local_174,0xa0,0x14,4);
    pvVar10 = pvStack_184;
    ppppppuStack_e8 = &ppppppuStack_e8;
    pfStack_cc = pfVar14;
    pfStack_c8 = pfVar14 + 0x28;
    uStack_c4 = 0x14;
    ppppppuStack_e0 = (undefined4 *******)0x0;
    uStack_dc = uStack_dc & 0xffffff00;
    uStack_d8 = 0;
    ppppppuStack_e4 = ppppppuStack_e8;
    uVar7 = FUN_00b88590(pvStack_184,(float *)&local_198);
    pppppuStack_18c = (undefined4 *****)CONCAT22(extraout_var,uVar7);
    apfStack_180[0] = (float *)((uint)apfStack_180[0] & 0xffffff00);
    FUN_00b971b0(auStack_ec,apfStack_180,(uint *)&pppppuStack_18c);
    this = (void *)FUN_00b3d300();
    pcVar15 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    piVar8 = *(int **)(pcVar15 + 8);
    for (piVar17 = *(int **)(pcVar15 + 4); piVar17 != piVar8; piVar17 = piVar17 + 1) {
      iVar9 = *piVar17;
      if ((*(int *)(iVar9 + 0x108) == -0x6e01ae85) &&
         ((*(int *)(iVar9 + 0x110) == -0x512f722c || (*(int *)(iVar9 + 0x110) == -0x27398fde)))) {
        pfVar14 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
        uVar7 = FUN_00b88590(pvVar10,pfVar14);
        pppppuStack_18c = (undefined4 *****)CONCAT22(extraout_var_00,uVar7);
        pppppppuVar23 = &ppppppuStack_e8;
        pppppppuVar19 = (undefined4 *******)ppppppuStack_e0;
        if ((undefined4 *******)ppppppuStack_e0 != (undefined4 *******)0x0) {
          do {
            if (pppppppuVar19[4] < pppppuStack_18c) {
              pppppppuVar20 = (undefined4 *******)*pppppppuVar19;
            }
            else {
              pppppppuVar20 = (undefined4 *******)pppppppuVar19[1];
              pppppppuVar23 = pppppppuVar19;
            }
            pppppppuVar19 = pppppppuVar20;
          } while (pppppppuVar20 != (undefined4 *******)0x0);
          if ((pppppppuVar23 != &ppppppuStack_e8) && (pppppppuVar23[4] <= pppppuStack_18c))
          goto LAB_00b9d5fe;
        }
        apfStack_180[0] = (float *)((uint)apfStack_180[0] & 0xffffff00);
        FUN_00b971b0(auStack_ec,aiStack_10c,(uint *)&pppppuStack_18c);
        FUN_00b9c830(unaff_EBP,pfVar14,3.4028235e+38,(int *)0x84f2454a,(int *)0x242811c2);
      }
LAB_00b9d5fe: ;
    }
    FUN_00d3b370(auStack_ec,ppppppuStack_e0);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef pfStack_19c
#undef local_198
#undef fStack_194
#undef fStack_190
#undef fStack_188
#undef pvStack_184
#undef apfStack_180
#undef uStack_175
#undef local_174
#undef pfStack_170
#undef puStack_16c
#undef puStack_168
#undef uStack_164
#undef piStack_160
#undef piStack_15c
#undef piStack_158
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef afStack_128
#undef uStack_114
#undef uStack_110
#undef aiStack_10c
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef auStack_ec
#undef uStack_dc
#undef uStack_d8
#undef auStack_d4
#undef pfStack_cc
#undef pfStack_c8
#undef uStack_c4
#undef auStack_c0
#undef auStack_20
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b9d640 @ 0x00b9d640 (SporeApp(V2).c:1218613) [ci_lift, frame]
int FUN_00b9d640_ghidra(float *param_1, uint *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x8);
  float *this;
  float *pfVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar2 = param_2;
  pfVar1 = param_1;
  if (*(char *)(param_1 + 4) != '\0') {
    this = param_1 + 6;
    piVar3 = (int *)sym_1_find_5c3d00(this,(int *)&param_1,param_2);
    if ((float *)*piVar3 == pfVar1 + 7) {
      iVar4 = FUN_00b9b090(pfVar1,(int)puVar2,1,*puVar2);
      if (iVar4 == 0) {
        param_1 = (float *)((uint)param_1 & 0xffffff00);
        FUN_00a17a70(this,local_8,puVar2);
        return 0;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = *param_3 + iVar4;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = *param_4 - iVar4;
      }
      return iVar4;
    }
  }
  return 0;
}
#undef local_8

// FUN_00b9d6d0 @ 0x00b9d6d0 (SporeApp(V2).c:1218649) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b9d6d0_ghidra(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  int *piVar1;
  char cVar2;
  float *pfVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *unaff_retaddr;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = param_2;
  local_4 = 0.0;
  local_8 = (undefined4 *)0x0;
  local_c = 0.0;
  if (param_2 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x24a02634,&param_2);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(unaff_retaddr);
      local_c = *pfVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xcbb8d102,&stack0x00000000);
    if ((cVar2 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
      FUN_0041ea70(local_8);
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x561c98ac,&local_8);
    if ((cVar2 != '\0') && (*(short *)((int)param_2 + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(param_2);
      local_c = *pfVar3;
    }
  }
  FUN_00b90ea0(&DAT_0156c060,param_1,local_4,ghidra_p2f((void *)(local_8)),local_c);
  cVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0xbb64b481);
  if (cVar2 != '\0') {
    puVar4 = (uint *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xbb64b481);
    if ((puVar4[4] & 0x30) == 0) {
      uVar6 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
      uVar5 = -(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4;
    }
    else {
      uVar6 = puVar4[2];
      uVar5 = *puVar4;
    }
    FUN_00b9aa10(param_1,uVar5,uVar6);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b9d820 @ 0x00b9d820 (SporeApp(V2).c:1218706) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0156c084
#undef DAT_015fd918
#undef DAT_015fd928
#undef DAT_0167a60c
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_0156c084 (*(uint *)GIMG(0x156c084))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
#define DAT_01688924 (*(float *)GIMG(0x1688924))
#define _DAT_0168887c (*(undefined4 *)GIMG(0x168887c))
#define _DAT_01688880 (*(undefined4 *)GIMG(0x1688880))
void FUN_00b9d820_ghidra(void)
{
  GHIDRA_FRAME(0x5c8);
  extern uint LAB_00accc30();
  extern uint LAB_00acdff0();
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00b9f699();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xfffffa28;
  undefined4 stack0xfffffa2c;
  undefined4 stack0xfffffa30;
  undefined4 stack0xfffffa38;
  code *pcVar1;
  undefined4 *puVar2;
  int **ppiVar3;
  int **ppiVar4;
  int *piVar5;
  short sVar6;
  undefined1 uVar7;
  char cVar8;
  ushort uVar9;
  int *piVar10;
  undefined4 *puVar11;
  void *pvVar12;
  int iVar13;
  float *pfVar14;
  undefined2 extraout_var;
  char *pcVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined2 extraout_var_00;
  float *pfVar18;
  undefined2 extraout_var_01;
  int *piVar19;
  undefined2 extraout_var_02;
  uint uVar20;
  undefined4 *puVar21;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  int iVar22;
  float *pfVar23;
  uint *puVar24;
  uint uVar25;
  int **ppiVar26;
  int **ppiVar27;
  int *unaff_EBP;
  ushort *puVar28;
  int *unaff_ESI;
  ushort *puVar29;
  int *unaff_EDI;
  ushort *puVar30;
  float10 fVar31;
  int **ppiVar32;
  float fVar33;
  float fVar34;
  double *pdVar35;
  void **ppvVar36;
  undefined1 *puVar37;
  undefined4 uVar38;
  int *piVar39;
  int *piVar40;
  int *piVar41;
  int *piVar42;
#define local_5c4 GHIDRA_FVAR(float, 0x5c4)
#define fStack_5c0 GHIDRA_FVAR(float, 0x5c0)
#define ppiStack_5bc GHIDRA_FVAR(int **, 0x5bc)
#define piStack_5b8 GHIDRA_FVAR(int *, 0x5b8)
#define local_5b4 GHIDRA_FVAR(int *, 0x5b4)
#define ppiStack_5b0 GHIDRA_FVAR(int **, 0x5b0)
#define fStack_5ac GHIDRA_FVAR(float, 0x5ac)
#define ppiStack_5a8 GHIDRA_FVAR(int **, 0x5a8)
#define ppiStack_5a4 GHIDRA_FVAR(int **, 0x5a4)
#define ppiStack_5a0 GHIDRA_FVAR(int **, 0x5a0)
#define local_59c GHIDRA_FVAR(void *, 0x59c)
#define fStack_598 GHIDRA_FVAR(float, 0x598)
#define local_594 GHIDRA_FVAR(float, 0x594)
#define fStack_590 GHIDRA_FVAR(float, 0x590)
#define local_58c GHIDRA_FVAR(float, 0x58c)
#define uStack_588 GHIDRA_FVAR(uint, 0x588)
#define pvStack_584 GHIDRA_FVAR(void *, 0x584)
#define piStack_580 GHIDRA_FVAR(int *, 0x580)
#define pvStack_578 GHIDRA_FVAR(void *, 0x578)
#define piStack_574 GHIDRA_FVAR(int *, 0x574)
#define local_570 GHIDRA_FVAR(int *, 0x570)
#define dStack_56c GHIDRA_FVAR(double, 0x56c)
#define local_560 GHIDRA_FVAR(undefined4, 0x560)
#define fStack_55c GHIDRA_FVAR(float, 0x55c)
#define fStack_558 GHIDRA_FVAR(float, 0x558)
#define fStack_554 GHIDRA_FVAR(float, 0x554)
#define fStack_550 GHIDRA_FVAR(float, 0x550)
#define fStack_54c GHIDRA_FVAR(float, 0x54c)
#define fStack_548 GHIDRA_FVAR(float, 0x548)
#define piStack_544 GHIDRA_FVAR(int *, 0x544)
#define iStack_540 GHIDRA_FVAR(int, 0x540)
#define iStack_53c GHIDRA_FVAR(int, 0x53c)
#define iStack_538 GHIDRA_FVAR(int, 0x538)
#define fStack_534 GHIDRA_FVAR(float, 0x534)
#define pfStack_530 GHIDRA_FVAR(float *, 0x530)
#define local_52c GHIDRA_FVAR(int *, 0x52c)
#define fStack_528 GHIDRA_FVAR(float, 0x528)
#define fStack_524 GHIDRA_FVAR(float, 0x524)
#define fStack_520 GHIDRA_FVAR(float, 0x520)
#define fStack_51c GHIDRA_FVAR(float, 0x51c)
#define fStack_518 GHIDRA_FVAR(float, 0x518)
#define fStack_514 GHIDRA_FVAR(float, 0x514)
#define fStack_510 GHIDRA_FVAR(float, 0x510)
#define fStack_50c GHIDRA_FVAR(float, 0x50c)
#define afStack_508 GHIDRA_FARR(float, [4], 0x508)
#define fStack_4f8 GHIDRA_FVAR(float, 0x4f8)
#define fStack_4f4 GHIDRA_FVAR(float, 0x4f4)
#define fStack_4f0 GHIDRA_FVAR(float, 0x4f0)
#define fStack_4ec GHIDRA_FVAR(float, 0x4ec)
#define fStack_4e8 GHIDRA_FVAR(float, 0x4e8)
#define fStack_4e4 GHIDRA_FVAR(float, 0x4e4)
#define uStack_4e0 GHIDRA_FVAR(undefined4, 0x4e0)
#define uStack_4dc GHIDRA_FVAR(undefined4, 0x4dc)
#define fStack_4d8 GHIDRA_FVAR(float, 0x4d8)
#define fStack_4d4 GHIDRA_FVAR(float, 0x4d4)
#define fStack_4d0 GHIDRA_FVAR(float, 0x4d0)
#define fStack_4cc GHIDRA_FVAR(float, 0x4cc)
#define fStack_4c8 GHIDRA_FVAR(float, 0x4c8)
#define uStack_4c4 GHIDRA_FVAR(undefined4, 0x4c4)
#define uStack_4c0 GHIDRA_FVAR(undefined4, 0x4c0)
#define uStack_4bc GHIDRA_FVAR(undefined4, 0x4bc)
#define fStack_4b8 GHIDRA_FVAR(float, 0x4b8)
#define fStack_4b4 GHIDRA_FVAR(float, 0x4b4)
#define fStack_4b0 GHIDRA_FVAR(float, 0x4b0)
#define fStack_4ac GHIDRA_FVAR(float, 0x4ac)
#define uStack_4a8 GHIDRA_FVAR(undefined4, 0x4a8)
#define uStack_4a4 GHIDRA_FVAR(undefined4, 0x4a4)
#define uStack_4a0 GHIDRA_FVAR(undefined4, 0x4a0)
#define fStack_49c GHIDRA_FVAR(float, 0x49c)
#define fStack_498 GHIDRA_FVAR(float, 0x498)
#define fStack_494 GHIDRA_FVAR(float, 0x494)
#define fStack_490 GHIDRA_FVAR(float, 0x490)
#define fStack_48c GHIDRA_FVAR(float, 0x48c)
#define fStack_484 GHIDRA_FVAR(float, 0x484)
#define fStack_480 GHIDRA_FVAR(float, 0x480)
#define fStack_474 GHIDRA_FVAR(float, 0x474)
#define puStack_468 GHIDRA_FVAR(ushort *, 0x468)
#define puStack_464 GHIDRA_FVAR(ushort *, 0x464)
#define puStack_460 GHIDRA_FVAR(ushort *, 0x460)
#define uStack_454 GHIDRA_FVAR(undefined4, 0x454)
#define auStack_450 GHIDRA_FARR(ushort, [64], 0x450)
#define uStack_3d0 GHIDRA_FVAR(ushort, 0x3d0)
#define sStack_3ce GHIDRA_FVAR(short, 0x3ce)
#define fStack_3cc GHIDRA_FVAR(float, 0x3cc)
#define fStack_3c8 GHIDRA_FVAR(float, 0x3c8)
#define fStack_3c4 GHIDRA_FVAR(float, 0x3c4)
#define uStack_3c0 GHIDRA_FVAR(undefined4, 0x3c0)
#define afStack_3bc GHIDRA_FARR(float, [4], 0x3bc)
#define uStack_3ac GHIDRA_FVAR(undefined4, 0x3ac)
#define uStack_3a8 GHIDRA_FVAR(undefined4, 0x3a8)
#define uStack_3a4 GHIDRA_FVAR(undefined4, 0x3a4)
#define uStack_3a0 GHIDRA_FVAR(undefined4, 0x3a0)
#define uStack_39c GHIDRA_FVAR(undefined4, 0x39c)
#define iStack_378 GHIDRA_FVAR(int, 0x378)
#define ppiStack_36c GHIDRA_FVAR(int **, 0x36c)
#define ppiStack_368 GHIDRA_FVAR(int **, 0x368)
#define ppiStack_364 GHIDRA_FVAR(int **, 0x364)
#define uStack_358 GHIDRA_FVAR(undefined4, 0x358)
#define apiStack_354 GHIDRA_FARR(int *, [21], 0x354)
#define iStack_300 GHIDRA_FVAR(int, 0x300)
#define piStack_2f4 GHIDRA_FVAR(int *, 0x2f4)
#define piStack_2f0 GHIDRA_FVAR(int *, 0x2f0)
#define piStack_2ec GHIDRA_FVAR(int *, 0x2ec)
#define uStack_2e0 GHIDRA_FVAR(undefined4, 0x2e0)
#define aiStack_2dc GHIDRA_FARR(int, [29], 0x2dc)
#define auStack_268 GHIDRA_FARR(undefined4, [3], 0x268)
#define aiStack_25c GHIDRA_FARR(int, [6], 0x25c)
#define local_244 GHIDRA_FARR(undefined4, [31], 0x244)
#define afStack_1c8 GHIDRA_FARR(float, [3], 0x1c8)
#define afStack_1bc GHIDRA_FARR(float, [3], 0x1bc)
#define pfStack_1b0 GHIDRA_FVAR(float *, 0x1b0)
#define pfStack_1ac GHIDRA_FVAR(float *, 0x1ac)
#define pfStack_1a8 GHIDRA_FVAR(float *, 0x1a8)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define afStack_198 GHIDRA_FARR(float, [96], 0x198)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  local_560 = FUN_00b3d300();
  piVar10 = (int *)PropertyManager();
  local_52c = piVar10;
  FUN_00bfb8f0();
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  FUN_00ae5d10(DAT_0167a60c + 5,(void *)DAT_0167a60c[5],(undefined4 *)DAT_0167a60c[6]);
  FUN_007f1e60(local_244);
  FUN_007f2240(0x18657795,(int *)0x24a4f5a);
  pvVar12 = (void *)FUN_00b3d350();
  local_59c = pvVar12;
  fVar31 = FUN_00b7ec50(ghidra_p2f((void *)(pvVar12)));
  FUN_007f25c0(local_244,(byte *)"water_fraction",(float)fVar31);
  FUN_007f2500((int)local_244);
  fVar31 = FUN_007f2590(local_244,(byte *)"num_cities");
  local_594 = (float)fVar31;
  local_570 = (int *)(int)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)GIMG(0x1465bf4));
  local_594 = (float)fVar31;
  local_58c = (float)(int)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)"population_min");
  local_594 = (float)fVar31;
  DAT_01688888 = (int)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)"population_max");
  local_594 = (float)fVar31;
  DAT_01688884 = (int)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)"wealth_min");
  _DAT_01688880 = (float)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)"wealth_max");
  _DAT_0168887c = (float)fVar31;
  FUN_00cf74c0();
  FUN_00b992c0();
  local_5b4 = (int *)0x0;
  piVar42 = (int *)0x302a1c9;
  piVar41 = (int *)0xd90671c3;
  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  piVar40 = (int *)&stack0xfffffa30;
  piVar39 = (int *)0x302a1c9;
  uVar38 = 0x5e1cef75;
  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
  piStack_2f4 = aiStack_2dc;
  piStack_2ec = aiStack_25c;
  puStack_468 = auStack_450;
  puStack_460 = &uStack_3d0;
  pfStack_1b0 = afStack_198;
  local_5c4 = DAT_01688894;
  pfStack_1a8 = afStack_18;
  piStack_5b8 = (int *)0xffffffff;
  fStack_5c0 = DAT_01688898;
  piStack_574 = (int *)0x0;
  uStack_2e0 = 0;
  uStack_454 = 0;
  uStack_19c = 0;
  fVar34 = DAT_01688890;
  puStack_464 = puStack_468;
  piStack_2f0 = piStack_2f4;
  pfStack_1ac = pfStack_1b0;
  if ((char)((uint)piVar42 >> 0x18) != '\0') {
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00bfc5f0(iVar13);
    pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x120) + 0x2c))((void *)(iVar13 + 0x120));
    fVar34 = *pfVar14;
    local_5c4 = pfVar14[1];
    fStack_5c0 = pfVar14[2];
    uVar9 = FUN_00b88590(pvVar12,(float *)&stack0xfffffa38);
    piStack_5b8 = (int *)CONCAT22(extraout_var,uVar9);
    FUN_00b9d6d0((float *)&stack0xfffffa38,unaff_ESI);
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00bfc5f0(iVar13);
    FUN_00c8e490(iVar13);
    ppiStack_5bc = (int **)0x7f7fffff;
    pcVar15 = FUN_00b21340(pvStack_578,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                           0x36be27e);
    piVar19 = *(int **)(pcVar15 + 8);
    for (piVar10 = *(int **)(pcVar15 + 4); piVar10 != piVar19; piVar10 = piVar10 + 1) {
      piVar17 = (int *)*piVar10;
      if ((piVar17[0x42] == -0x6e01ae85) &&
         ((piVar17[0x44] == -0x27398fde || (piVar17[0x44] == -0x512f722c)))) {
        pfVar14 = (float *)(**(code **)(piVar17[0xd] + 0x2c))((void *)(piVar17 + 0xd));
        piVar5 = piStack_574;
        ppiVar32 = (int **)ghidra_f2p(((pfVar14[2] - fStack_5c0) * (pfVar14[2] - fStack_5c0) +
                            (pfVar14[1] - local_5c4) * (pfVar14[1] - local_5c4) +
                           (*pfVar14 - fVar34) * (*pfVar14 - fVar34)));
        if ((ghidra_p2f((void *)(ppiVar32)) < ghidra_p2f((void *)(ppiStack_5bc))) &&
           ((ppiStack_5bc = ppiVar32, piVar17 != piStack_574 &&
            ((**(code **)*piVar17)((void *)(piVar17)), piStack_574 = piVar17, piVar5 != (int *)0x0)))) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
    }
  }
  pcVar15 = FUN_00b21340(pvStack_578,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                         0x36be27e);
  iVar13 = *(int *)(pcVar15 + 8) - *(int *)(pcVar15 + 4) >> 2;
  if (iVar13 == 0) {
    ppiStack_5a8 = (int **)0x0;
  }
  else {
    ppiStack_5a8 = (int **)DoAllocateBuckets_e68c90(iVar13 * 4,"Simulator",0);
  }
  ppiVar3 = ppiStack_5a8;
  FUN_00829110((int *)&ppiStack_5bc,*(int **)(pcVar15 + 4),*(int **)(pcVar15 + 8),(int)ppiStack_5a8)
  ;
  ppiStack_5a0 = ppiVar3;
  ppiVar32 = ppiStack_5bc;
  ppiVar27 = ppiStack_5a8;
  ppiVar26 = ppiStack_5a8;
  if (ppiVar3 != ppiStack_5bc) {
    do {
      piVar10 = *ppiStack_5a0;
      pfVar14 = pfStack_1ac;
      if ((piVar10[0x42] == -0x6e01ae85) &&
         ((piVar10[0x44] == -0x27398fde || (piVar10[0x44] == -0x512f722c)))) {
        if (piVar10 != piStack_574) {
          piVar19 = piVar10 + 0xd;
          pfVar14 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
          fVar33 = (float)DAT_0156c084 * 0.5;
          fStack_598 = *pfVar14;
          fStack_534 = ABS(fStack_598);
          local_59c = (void *)ghidra_f2p(pfVar14[1]);
          fStack_5ac = ABS(ghidra_p2f((void *)(local_59c)));
          ppiStack_5b0 = (int **)ghidra_f2p(pfVar14[2]);
          fStack_4d4 = ABS(ghidra_p2f((void *)(ppiStack_5b0)));
          if ((fStack_4d4 < fStack_534) || (fStack_4d4 < fStack_5ac)) {
            if (fStack_5ac < fStack_534) {
              local_52c = (int *)ghidra_f2p(((ghidra_p2f((void *)(local_59c)) / fStack_598 + 1.0) * fVar33));
              local_570 = (int *)ghidra_f2p(((pfVar14[2] / fStack_534 + 1.0) * fVar33));
            }
            else {
              fStack_49c = (ghidra_p2f((void *)(ppiStack_5b0)) / ghidra_p2f((void *)(local_59c)) + 1.0) * fVar33;
              pfStack_530 = (float *)ghidra_f2p(((*pfVar14 / fStack_5ac + 1.0) * fVar33));
            }
          }
          else {
            fStack_4ac = (fStack_598 / ghidra_p2f((void *)(ppiStack_5b0)) + 1.0) * fVar33;
            fStack_4d8 = (pfVar14[1] / fStack_4d4 + 1.0) * fVar33;
          }
          uVar16 = (**(code **)(*piVar19 + 0x30))((void *)(piVar19));
          fStack_534 = (float)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
          pvVar12 = (void *)FUN_00b3d300();
          piVar17 = FUN_00b20c60(pvVar12,0x36be27e);
          if (piVar17 == (int *)0x0) {
            ppiVar32 = (int **)0x0;
          }
          else {
            ppiVar32 = (int **)(**(code **)(*piVar17 + 0xc))((void *)(piVar17), 0x36be278);
          }
          pcVar1 = (code *)ppiVar32[0xd][0xe];
          ppiVar32[0x42] = (int *)0x0;
          ppiVar32[0x45] = (int *)0x0;
          ppiVar32[0x43] = (int *)0x36be27e;
          ppiVar32[0x44] = (int *)0xd18d25cd;
          (*pcVar1)(fStack_534);
          (*(code *)ppiVar32[0xd][0xf])(uVar16);
          ppiVar32[0x42] = (int *)0xd18d25cd;
          FUN_00b931c0((int *)ppiVar32,-1,0xffffffff);
          ppiStack_5b0 = ppiVar32;
          if (piStack_2f0 < piStack_2ec) {
            piVar17 = piStack_2f0 + 1;
            if (piStack_2f0 != (int *)0x0) {
              *piStack_2f0 = (int)ppiVar32;
            }
          }
          else {
            FUN_00b96600(&piStack_2f4,piStack_2f0,&ppiStack_5b0);
            piVar17 = piStack_2f0;
          }
          piStack_2f0 = piVar17;
          if (puStack_464 < puStack_460) {
            puVar30 = puStack_464 + 2;
            if (puStack_464 != (ushort *)0x0) {
              *(int ***)puStack_464 = ppiStack_5b0;
            }
          }
          else {
            FUN_00b96600(&puStack_468,(undefined4 *)puStack_464,&ppiStack_5b0);
            puVar30 = puStack_464;
          }
          puStack_464 = puVar30;
          if (piVar10[0x44] == -0x27398fde) {
            pfVar14 = (float *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
            uVar9 = FUN_00b88590(local_5b4,pfVar14);
            piStack_5b8 = (int *)CONCAT22(extraout_var_00,uVar9);
          }
        }
        pfVar18 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
        if (pfStack_1ac < pfStack_1a8) {
          pfVar14 = pfStack_1ac + 3;
          if (pfStack_1ac != (float *)0x0) {
            *pfStack_1ac = *pfVar18;
            pfStack_1ac[1] = pfVar18[1];
            pfStack_1ac[2] = pfVar18[2];
          }
        }
        else {
          FUN_004b5ad0(&pfStack_1b0,pfStack_1ac,pfVar18);
          pfVar14 = pfStack_1ac;
        }
      }
      pfStack_1ac = pfVar14;
      ppiStack_5a0 = ppiStack_5a0 + 1;
      ppiVar32 = ppiStack_5bc;
      ppiVar27 = ppiStack_5a8;
      ppiVar26 = ppiStack_5a8;
    } while (ppiStack_5a0 != ppiStack_5bc);
  }
  for (; ppiVar4 = ppiStack_5a8, ppiVar3 = ppiStack_5bc, ppiVar27 < ppiStack_5bc;
      ppiVar27 = ppiVar27 + 1) {
    ppiStack_5bc = ppiVar32;
    ppiStack_5a8 = ppiVar26;
    if (*ppiVar27 != (int *)0x0) {
      (**(code **)(**ppiVar27 + 4))();
    }
    ppiVar32 = ppiStack_5bc;
    ppiVar26 = ppiStack_5a8;
    ppiStack_5a8 = ppiVar4;
    ppiStack_5bc = ppiVar3;
  }
  ppiStack_5bc = ppiVar32;
  if ((ppiStack_5a8 != (int **)0x0) && (ppiStack_5a8[-1] != (int *)0x0)) {
    ppiStack_5a8 = ppiVar26;
    FUN_00f47380((int)ppiVar4);
    ppiVar26 = ppiStack_5a8;
  }
  ppiStack_5a8 = ppiVar26;
  FUN_00b21340(pvStack_578,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar17 = piStack_2f0;
  piVar19 = piStack_5b8;
  iVar13 = 0;
  piVar10 = piStack_2f4;
  if ((char)((uint)piVar42 >> 0x18) == '\0') {
    for (; piVar10 != piVar17; piVar10 = piVar10 + 1) {
      pfVar14 = (float *)(**(code **)(*(int *)(*piVar10 + 0x34) + 0x2c))((void *)(*piVar10 + 0x34));
      pvVar12 = (void *)FUN_00b3d350();
      uVar9 = FUN_00b88590(pvVar12,pfVar14);
      if (piVar19 != (int *)CONCAT22(extraout_var_01,uVar9)) {
        if (piVar10 != piVar17) {
          piVar10 = FUN_00b909a0(piVar10 + 1,piVar17,piVar10,(int)piVar19);
        }
        break;
      }
    }
    piVar19 = piStack_2f0;
    memcpy(piVar10,piStack_2f0,0);
    piStack_2f0 = piStack_2f0 + -((int)piVar19 - (int)piVar10 >> 2);
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00f67d90(iVar13);
    iVar13 = FUN_00c75420(iVar13);
    piVar10 = piStack_2f0;
    if (iVar13 < 1) {
      piVar19 = FUN_00b93ba0(piStack_2f4,piStack_2f0);
      if (piVar19 != piVar10) {
        piVar19 = FUN_00b93bf0(piVar19 + 1,piVar10,piVar19);
      }
      piVar10 = piStack_2f0;
      memcpy(piVar19,piStack_2f0,0);
      piStack_2f0 = piStack_2f0 + -((int)piVar10 - (int)piVar19 >> 2);
    }
    iVar13 = FUN_006a2660(DAT_015fd918,0x508662a);
    if ((iVar13 < 0) || ((int)piStack_2f0 - (int)piStack_2f4 >> 2 <= iVar13)) {
      iVar13 = FUN_00a68fb0(&DAT_016888e8,(int)piStack_2f0 - (int)piStack_2f4 >> 2);
    }
    iVar13 = piStack_2f4[iVar13];
    pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
    fVar34 = *pfVar14;
    local_5c4 = pfVar14[1];
    fStack_5c0 = pfVar14[2];
    uVar9 = FUN_00b88590(local_5b4,(float *)&stack0xfffffa38);
    piStack_5b8 = (int *)CONCAT22(extraout_var_02,uVar9);
    FUN_00b9d6d0((float *)&stack0xfffffa38,unaff_ESI);
    uVar20 = (int)puStack_464 - (int)puStack_468 >> 2;
    uVar25 = 0;
    if (uVar20 != 0) {
      do {
        if (*(int *)(puStack_468 + uVar25 * 2) == iVar13) {
          *(undefined4 *)(puStack_468 + uVar25 * 2) =
               *(undefined4 *)(puStack_468 + (uVar20 - 1) * 2);
          puStack_464 = puStack_464 + -2;
          break;
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < uVar20);
    }
  }
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  puVar2 = DAT_0167a60c;
  puVar21 = (undefined4 *)DAT_0167a60c[6];
  puVar11 = DAT_0167a60c + 5;
  if (puVar21 < (undefined4 *)DAT_0167a60c[7]) {
    DAT_0167a60c[6] = puVar21 + 0x19;
    if (puVar21 != (undefined4 *)0x0) {
      SP_tMarkerNode_InitMarkerNode(puVar21);
    }
  }
  else {
    puVar21 = (undefined4 *)SP_tMarkerNode_InitMarkerNode((undefined4 *)&uStack_3d0);
    FUN_00ae5d60(puVar11,(undefined4 *)puVar2[6],puVar21);
    SP_tMarkerNode_ReleaseMarkerNode((int)&uStack_3d0);
  }
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  iVar22 = DAT_0167a60c[6];
  if ((char)((uint)piVar42 >> 0x18) == '\0') {
    uVar16 = *(undefined4 *)(iVar13 + 0x24);
  }
  else {
    uVar16 = 0xffffffff;
  }
  ppvVar36 = &pvStack_584;
  pfVar14 = (float *)&stack0xfffffa38;
  fVar33 = 70.0;
  *(undefined4 *)(iVar22 + -100) = uVar16;
  *(int **)(iVar22 + -0x44) = piStack_5b8;
  *(undefined1 *)(iVar22 + -0x40) = 1;
  *(undefined1 *)(iVar22 + -0x3f) = 0;
  *(undefined1 *)(iVar22 + -0x34) = 1;
  pvVar12 = (void *)FUN_00b3d350();
  uVar7 = FUN_00b8bb70(pvVar12,pfVar14,fVar33,(float *)ppvVar36);
  *(undefined1 *)(iVar22 + -0x33) = uVar7;
  uVar16 = FUN_00a68fb0(&DAT_01601760,3);
  *(undefined4 *)(iVar22 + -0x30) = uVar16;
  uVar16 = FUN_00b1f9d0();
  *(undefined4 *)(iVar22 + -0x28) = uVar16;
  iVar13 = FUN_00b3d300();
  if ((char)((uint)piVar42 >> 0x18) == '\0') {
    iVar13 = FUN_00f67d90(iVar13);
    iVar13 = *(int *)(iVar13 + 0x1174);
    uVar16 = 0;
    if (iVar13 == 0) {
      uVar16 = 0;
    }
    else if (iVar13 == 1) {
      uVar16 = 2;
    }
    else if (iVar13 == 2) {
      uVar16 = 1;
    }
    *(undefined4 *)(iVar22 + -0x3c) = uVar16;
  }
  else {
    piVar10 = (int *)FUN_00bfc5f0(iVar13);
    FUN_00ae38f0((undefined4 *)(iVar22 + -100),piVar10);
    pfVar14 = &fStack_550;
    fStack_550 = 0.0;
    fStack_54c = 0.0;
    fStack_548 = 0.0;
    iVar13 = FUN_00b3d300();
    pvVar12 = (void *)FUN_00bfc5f0(iVar13);
    FUN_00c8eb50(pvVar12,pfVar14);
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00f67d90(iVar13);
    if (*(int *)(iVar13 + 0x1104) == -0x3d356b6b) {
      *(undefined4 *)(iVar22 + -0x3c) = 1;
    }
    else {
      *(uint *)(iVar22 + -0x3c) = (*(int *)(iVar13 + 0x1104) != 0x60a78928) - 1 & 2;
    }
  }
  uVar20 = (int)puStack_464 - (int)puStack_468 >> 2;
  if (uVar20 < uStack_588) {
    uStack_588 = uVar20;
  }
  ppiVar32 = (int **)(uStack_588 - 1);
  FUN_00afb8a0((int)puStack_468,(undefined4 *)puStack_464,&DAT_016888e8);
  puVar29 = puStack_464;
  ppiStack_36c = apiStack_354;
  ppiStack_364 = &piStack_2f4;
  uStack_358 = 0;
  ppiStack_368 = ppiStack_36c;
  ppiVar27 = ppiStack_5a4;
  puVar28 = puStack_468;
  for (puVar30 = puStack_468; ppiStack_5a4 = ppiVar27, puStack_468 = puVar28, puVar30 != puVar29;
      puVar30 = puVar30 + 2) {
    pfVar14 = (float *)(**(code **)(*(int *)(*(int *)puVar30 + 0x34) + 0x2c))((void *)(*(int *)puVar30 + 0x34));
    uVar9 = FUN_00b88590(local_5b4,pfVar14);
    piVar10 = (int *)CONCAT22(extraout_var_03,uVar9);
    for (ppiVar27 = ppiStack_36c; (ppiVar27 < ppiStack_368 && (*ppiVar27 != piVar10));
        ppiVar27 = ppiVar27 + 3) {
    }
    if (ppiVar27 == ppiStack_368) {
      if (ppiStack_368 < ppiStack_364) {
        ppiVar27 = ppiStack_368 + 3;
        if (ppiStack_368 != (int **)0x0) {
          *ppiStack_368 = (int *)0x0;
          ppiStack_368[1] = (int *)0x0;
          ppiStack_368[2] = (int *)0x0;
        }
      }
      else {
        fStack_550 = 0.0;
        fStack_54c = 0.0;
        fStack_548 = 0.0;
        FUN_00b535d0(&ppiStack_36c,ppiStack_368,&fStack_550);
        ppiVar27 = ppiStack_368;
      }
      ppiStack_368 = ppiVar27;
      ppiVar27 = ppiStack_368;
      ppiStack_368[-3] = piVar10;
      ppiStack_368[-1] = (int *)(uint)(piVar10 == piStack_5b8);
      piVar10 = (int *)FUN_00b7ea00(local_5b4,(int)piVar10);
      ppiVar27[-2] = piVar10;
    }
    ppiVar27 = ppiStack_5a4;
    puVar28 = puStack_468;
  }
  piVar10 = piVar41;
  if (puVar28 != puStack_464) {
    do {
      iVar13 = *(int *)puVar28;
      pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
      uVar9 = FUN_00b88590(local_5b4,pfVar14);
      piVar10 = piVar41;
      if (piStack_5b8 == (int *)CONCAT22(extraout_var_04,uVar9)) {
        pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
        FUN_00b9d6d0(pfVar14,piVar41);
        FUN_00b9a8d0(iVar13,1);
        ppiVar32 = (int **)((int)ppiVar32 + -1);
        puVar30 = puVar28 + 2;
        if (puVar30 < puStack_464) {
          memcpy(puVar28,puVar30,(int)puStack_464 - (int)puVar30);
        }
        puStack_464 = puStack_464 + -2;
        ppiVar27 = (int **)((int)ppiVar27 + -1);
        if (ppiVar27 == (int **)0x0) break;
      }
      else {
        puVar28 = puVar28 + 2;
      }
      piVar41 = piVar10;
    } while (puVar28 != puStack_464);
  }
  puVar29 = puStack_468;
  puVar30 = puStack_464;
  ppiStack_5bc = ppiStack_368;
  ppiStack_5b0 = ppiStack_36c;
  ppiVar27 = ppiVar32;
  piVar41 = local_5b4;
  puVar28 = puStack_468;
  if (ppiStack_36c != ppiStack_368) {
    do {
      piVar41 = *ppiStack_5b0;
      puVar28 = puVar29;
      if ((piVar41 != piStack_5b8) && (piVar19 = piVar10, puVar29 != puVar30)) {
        do {
          iVar13 = *(int *)puVar29;
          pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
          uVar9 = FUN_00b88590(local_5b4,pfVar14);
          piVar10 = piVar19;
          if (piVar41 == (int *)CONCAT22(extraout_var_05,uVar9)) {
            ppvVar36 = &pvStack_584;
            fVar33 = 70.0;
            pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
            pvVar12 = (void *)FUN_00b3d350();
            cVar8 = FUN_00b8bb70(pvVar12,pfVar14,fVar33,(float *)ppvVar36);
            piVar10 = piVar19;
            if (cVar8 != '\0') {
              pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
              FUN_00b9d6d0(pfVar14,piVar19);
              FUN_00b9a8d0(iVar13,0);
              ppiVar32 = (int **)((int)ppiVar32 + -1);
              puVar30 = puVar29 + 2;
              if (puVar30 < puStack_464) {
                memcpy(puVar29,puVar30,(int)puStack_464 - (int)puVar30);
              }
              puStack_464 = puStack_464 + -2;
              ppiStack_5b0[2] = (int *)((int)ppiStack_5b0[2] + 1);
              puVar28 = puStack_468;
              puVar30 = puStack_464;
              break;
            }
          }
          puVar29 = puVar29 + 2;
          puVar28 = puStack_468;
          puVar30 = puStack_464;
          piVar19 = piVar10;
        } while (puVar29 != puStack_464);
      }
      ppiStack_5b0 = ppiStack_5b0 + 3;
      puVar29 = puVar28;
      ppiVar27 = ppiVar32;
      piVar41 = local_5b4;
      puVar28 = puStack_468;
    } while (ppiStack_5b0 != ppiStack_5bc);
  }
  while (local_5b4 = piVar41, puStack_468 = puVar28, ppiVar32 != (int **)0x0) {
    piVar19 = (int *)0xffffffff;
    iVar13 = 0;
    for (ppiVar26 = ppiStack_36c; ppiVar26 != ppiStack_5bc; ppiVar26 = ppiVar26 + 3) {
      if ((*ppiVar26 != piStack_5b8) && (iVar13 < (int)ppiVar26[1] / (int)ppiVar26[2])) {
        piVar19 = *ppiVar26;
        iVar13 = (int)ppiVar26[1] / (int)ppiVar26[2];
        ppiStack_5a4 = ppiVar26;
      }
    }
    ppiStack_5a8 = ppiVar32;
    if (puVar28 != puVar30) {
      do {
        iVar13 = *(int *)puVar28;
        pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
        uVar9 = FUN_00b88590(piVar41,pfVar14);
        if (piVar19 == (int *)CONCAT22(extraout_var_06,uVar9)) {
          piVar41 = piVar10;
          pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
          FUN_00b9d6d0(pfVar14,piVar10);
          FUN_00b9a8d0(iVar13,0);
          ppiVar27 = (int **)((int)ppiVar27 + -1);
          puVar30 = puVar28 + 2;
          piVar10 = piVar41;
          if (puVar30 < puStack_464) {
            memcpy(puVar28,puVar30,(int)puStack_464 - (int)puVar30);
            piVar10 = piVar41;
          }
          puStack_464 = puStack_464 + -2;
          ppiStack_5a4[2] = (int *)((int)ppiStack_5a4[2] + 1);
          puVar30 = puStack_464;
          break;
        }
        puVar28 = puVar28 + 2;
        puVar30 = puStack_464;
      } while (puVar28 != puStack_464);
    }
    ppiVar32 = (int **)((int)ppiStack_5a8 + -1);
    piVar41 = local_5b4;
    ppiStack_5a8 = ppiVar32;
    puVar28 = puStack_468;
  }
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  piVar10 = (int *)DAT_0167a60c[5];
  iVar13 = piVar10[0xd];
  iVar22 = FUN_00bef920(piVar10[10]);
  ppiStack_5a0 = (int **)FUN_00bebc90(iVar22,iVar13);
  if (*(char *)((int)piVar10 + 0x31) == '\0') {
    ppiStack_5bc = (int **)(uint)(*(char *)((int)piVar10 + 0x25) == '\0');
  }
  else {
    ppiStack_5bc = (int **)((*(char *)((int)piVar10 + 0x25) == '\0') + 2);
  }
  piVar10[0x11] = 0x53dbcf1;
  if (((char)((uint)piVar42 >> 0x18) == '\x01') &&
     ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))) {
    iVar13 = FUN_00cf74c0();
    puVar11 = *(undefined4 **)(iVar13 + 0x104);
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[0x10] = puVar11[0x10] + 1;
      if ((int)puVar11[0x10] < 2) {
        (**(code **)(*(int *)*puVar11 + 0x170))((void *)(*puVar11), puVar11,(uint)puVar11[1] >> 0x1f);
      }
      else {
        puVar11[0x10] = puVar11[0x10] + -1;
      }
    }
    puVar37 = &stack0xfffffa38;
    pfVar14 = &fStack_528;
    uStack_3c0 = 0x3f800000;
    pvVar12 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar12,pfVar14,puVar37);
    fStack_598 = fStack_520 * fStack_528;
    local_59c = (void *)ghidra_f2p((fStack_51c * fStack_528));
    ppiStack_5a4 = (int **)ghidra_f2p((fStack_528 * fStack_528));
    ppiStack_5a8 = (int **)ghidra_f2p((fStack_51c * fStack_520));
    fStack_48c = 1.0 - (fStack_520 * fStack_520 + fStack_524 * fStack_524) * 2.0;
    fStack_480 = (fStack_524 * fStack_528 - ghidra_p2f((void *)(ppiStack_5a8))) * 2.0;
    fStack_484 = (fStack_598 - fStack_51c * fStack_524) * 2.0;
    fStack_474 = (fStack_51c * fStack_524 + fStack_598) * 2.0;
    fStack_590 = (fStack_520 * fStack_524 - ghidra_p2f((void *)(local_59c))) * 2.0;
    local_58c = 1.0 - (fStack_524 * fStack_524 + ghidra_p2f((void *)(ppiStack_5a4))) * 2.0;
    fStack_3cc = fVar34;
    fStack_3c8 = local_5c4;
    fStack_3c4 = fStack_5c0;
    afStack_508[0] = fStack_48c;
    afStack_508[1] = (ghidra_p2f((void *)(ppiStack_5a8)) + fStack_524 * fStack_528) * 2.0;
    afStack_508[2] = fStack_484;
    fStack_4f8 = 1.0 - (fStack_520 * fStack_520 + ghidra_p2f((void *)(ppiStack_5a4))) * 2.0;
    afStack_508[3] = fStack_480;
    fStack_4f4 = (ghidra_p2f((void *)(local_59c)) + fStack_520 * fStack_524) * 2.0;
    fStack_4ec = fStack_590;
    local_594 = fStack_474;
    fStack_4f0 = fStack_474;
    fStack_4e8 = local_58c;
    pfVar14 = afStack_508;
    pfVar18 = afStack_3bc;
    for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar18 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      pfVar18 = pfVar18 + 1;
    }
    sStack_3ce = 2;
    uStack_3d0 = 6;
    FUN_00537dc0(puVar11 + 2,&uStack_3d0);
  }
  ppiVar32 = ppiStack_5bc;
  iVar13 = uStack_588 - (int)ppiVar27;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  DAT_0167a60c[0x2b] = iVar13;
  pfVar14 = (float *)&stack0xfffffa38;
  pfVar18 = &fStack_550;
  pvVar12 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar12,pfVar18,pfVar14);
  pfVar18 = (float *)FUN_00bd8750(&fStack_550,(float *)&stack0xfffffa38);
  pfVar14 = (float *)&stack0xfffffa38;
  pdVar35 = &dStack_56c;
  pvVar12 = (void *)FUN_00b3d350();
  FUN_00b7f250(pvVar12,(float *)pdVar35,pfVar14,pfVar18);
  if (*(char *)((int)piVar10 + 0x31) == '\x01') {
    fVar31 = FUN_00b93dc0(ppiStack_5a0,(int *)ppiVar32);
    FUN_00b932a0((float *)&stack0xfffffa38,(float *)&dStack_56c,(float)fVar31);
  }
  piVar41 = FUN_00b99ed0(piVar10,(float *)&stack0xfffffa38,&dStack_56c);
  iVar13 = piVar10[0xf];
  local_570 = piVar41;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  piVar10 = FUN_00ae49d0(DAT_0167a60c,FUN_00b90c50,iVar13,(float *)&stack0xfffffa38,ppiVar32,
                         ppiStack_5a0,piVar10,(undefined4 *)&dStack_56c);
  piVar10[0xd] = (int)piVar41;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  iVar13 = DAT_0167a60c[6];
  iVar22 = DAT_0167a60c[5];
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  DAT_0167a60c[0x2c] = (iVar13 - iVar22) / 100 + -1;
  pfVar14 = (float *)&stack0xfffffa38;
  FUN_00cf74c0();
  FUN_00cf8920(pfVar14);
  piVar10 = piStack_5b8;
  FUN_00cf74c0();
  FUN_00cf8ba0((int)piVar10);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  FUN_00ae34b0(DAT_0167a60c,(float *)&stack0xfffffa38);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  fVar34 = (float)((int)(DAT_0167a60c[6] - DAT_0167a60c[5]) / 100);
  if (0 < (int)fVar34) {
    uStack_588 = 0;
    puVar11 = DAT_0167a60c;
    fStack_5ac = fVar34;
    do {
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
        if (puVar11 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)0x0;
          DAT_0167a60c = puVar11;
        }
        else {
          puVar11 = FUN_00ae5c30(puVar11);
          DAT_0167a60c = puVar11;
        }
      }
      piVar10 = (int *)(puVar11[5] + uStack_588);
      if ((char)piVar10[9] == '\0') {
        iVar13 = FUN_00bef920(piVar10[10]);
        ppiStack_5a8 = (int **)FUN_00bebc90(iVar13,piVar10[0xd]);
        if (*(char *)((int)piVar10 + 0x25) == '\0') {
          piVar41 = (int *)((uint)(*(char *)((int)piVar10 + 0x31) != '\0') * 2 + 1);
        }
        else {
          piVar41 = (int *)(-(uint)(*(char *)((int)piVar10 + 0x31) != '\0') & 2);
        }
        piVar19 = (int *)PropertyManager();
        cVar8 = (**(code **)(*piVar19 + 0x2c))((void *)(piVar19), ppiStack_5a8,0x2e4b4cc,&stack0xfffffa30);
        puVar11 = DAT_0167a60c;
        if (cVar8 == '\0') goto LAB_00b9f699;
        iStack_540 = 0;
        iStack_53c = 0;
        iStack_538 = 0;
        switch((int)(piVar41)) {
        case 0x0: ;
          uVar16 = 0x44449ba;
          break;
        case 0x1: ;
          uVar16 = 0x44449bb;
          break;
        case 0x2: ;
          uVar16 = 0x44449bc;
          break;
        case 0x3: ;
          uVar16 = 0x44449bd;
          break;
        default: ;
          goto switchD_00b9ee6e_default;
        }
        FUN_006a1250((int *)0x0,uVar16,&iStack_540,uVar38,piVar39);
switchD_00b9ee6e_default: ;
        iStack_538 = 0x40828100;
        local_5b4 = (int *)0x0;
        piVar17 = (int *)PropertyManager();
        piVar19 = local_5b4;
        if (local_5b4 != (int *)0x0) {
          local_5b4 = (int *)0x0;
          (**(code **)(*piVar19 + 4))((void *)(piVar19));
        }
        cVar8 = (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), iStack_540,iStack_538,&local_5b4);
        if (cVar8 != '\0') {
          piVar10[0x12] = iStack_540;
          local_594 = 0.0;
          fStack_590 = 0.0;
          local_58c = 0.0;
          piVar10[0x13] = iStack_53c;
          piVar10[0x14] = iStack_538;
          uVar20 = FUN_006a1250(local_5b4,0x3abc381,&local_594,uVar38,piVar39);
          if ((char)uVar20 != '\0') {
            piVar10[0x15] = (int)local_594;
            piVar10[0x16] = (int)fStack_590;
            piVar10[0x17] = (int)local_58c;
          }
          fStack_3cc = DAT_01688890;
          fStack_3c8 = DAT_01688894;
          fStack_3c4 = DAT_01688898;
          uStack_3c0 = 0x3f800000;
          fStack_4e4 = DAT_01688924;
          uStack_4e0 = DAT_01688928;
          uStack_4dc = DAT_0168892c;
          uStack_4c4 = DAT_01688930;
          uStack_4c0 = DAT_01688934;
          sStack_3ce = 0;
          uStack_4bc = DAT_01688938;
          uStack_4a8 = DAT_0168893c;
          afStack_3bc[2] = (float)DAT_0168892c;
          uStack_3d0 = 0;
          uStack_4a4 = DAT_01688940;
          uStack_3a8 = DAT_01688938;
          afStack_3bc[0] = DAT_01688924;
          afStack_3bc[1] = (float)DAT_01688928;
          uStack_4a0 = DAT_01688944;
          uStack_39c = DAT_01688944;
          afStack_3bc[3] = (float)DAT_01688930;
          uStack_3ac = DAT_01688934;
          uStack_3a4 = DAT_0168893c;
          uStack_3a0 = DAT_01688940;
          iVar13 = FUN_00b993c0(*piVar10);
          pfVar23 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
          fStack_55c = *pfVar23;
          fStack_558 = pfVar23[1];
          pfVar14 = &fStack_55c;
          pfVar18 = afStack_1c8;
          fStack_554 = pfVar23[2];
          pvVar12 = (void *)FUN_00b3d350();
          pfVar14 = (float *)FUN_00b815a0(pvVar12,pfVar18,pfVar14);
          fStack_55c = *pfVar14;
          fStack_558 = pfVar14[1];
          fStack_554 = pfVar14[2];
          pfVar23 = (float *)FUN_00bd8750(afStack_1bc,&fStack_55c);
          pfVar14 = &fStack_55c;
          pfVar18 = &fStack_518;
          pvVar12 = (void *)FUN_00b3d350();
          FUN_00b7f250(pvVar12,pfVar18,pfVar14,pfVar23);
          if (*(char *)((int)piVar10 + 0x31) == '\x01') {
            fVar31 = FUN_00b93dc0(ppiStack_5a8,piVar41);
            FUN_00b932a0(&fStack_55c,&fStack_518,(float)fVar31);
          }
          sVar6 = sStack_3ce;
          uVar9 = uStack_3d0;
          local_59c = (void *)ghidra_f2p((fStack_510 * fStack_518));
          ppiStack_5bc = (int **)ghidra_f2p((fStack_50c * fStack_518));
          ppiStack_5a4 = (int **)ghidra_f2p((fStack_518 * fStack_518));
          uStack_3d0 = uStack_3d0 | 4;
          fStack_598 = fStack_50c * fStack_510;
          fStack_48c = 1.0 - (fStack_510 * fStack_510 + fStack_514 * fStack_514) * 2.0;
          fStack_480 = (fStack_514 * fStack_518 - fStack_598) * 2.0;
          fStack_484 = (ghidra_p2f((void *)(local_59c)) - fStack_50c * fStack_514) * 2.0;
          fStack_494 = 1.0 - (fStack_510 * fStack_510 + ghidra_p2f((void *)(ppiStack_5a4))) * 2.0;
          fStack_4cc = (fStack_598 + fStack_514 * fStack_518) * 2.0;
          fStack_474 = (fStack_50c * fStack_514 + ghidra_p2f((void *)(local_59c))) * 2.0;
          fStack_490 = (ghidra_p2f((void *)(ppiStack_5bc)) + fStack_510 * fStack_514) * 2.0;
          fStack_4b4 = (fStack_510 * fStack_514 - ghidra_p2f((void *)(ppiStack_5bc))) * 2.0;
          fStack_4b0 = 1.0 - (fStack_514 * fStack_514 + ghidra_p2f((void *)(ppiStack_5a4))) * 2.0;
          fStack_4d0 = fStack_48c;
          fStack_3cc = fStack_55c;
          fStack_4c8 = fStack_484;
          fStack_3c8 = fStack_558;
          fStack_3c4 = fStack_554;
          afStack_508[0] = fStack_48c;
          sStack_3ce = sStack_3ce + 1;
          afStack_508[1] = fStack_4cc;
          afStack_508[2] = fStack_484;
          fStack_498 = fStack_480;
          afStack_508[3] = fStack_480;
          fStack_4f8 = fStack_494;
          fStack_4f4 = fStack_490;
          fStack_4b8 = fStack_474;
          fStack_4f0 = fStack_474;
          fStack_4ec = fStack_4b4;
          fStack_4e8 = fStack_4b0;
          pfVar14 = afStack_508;
          pfVar18 = afStack_3bc;
          for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
            *pfVar18 = *pfVar14;
            pfVar14 = pfVar14 + 1;
            pfVar18 = pfVar18 + 1;
          }
          uStack_3d0 = uVar9 | 6;
          sStack_3ce = sVar6 + 2;
          piStack_5b8 = (int *)0x0;
          piVar17 = (int *)PropertyManager();
          piVar19 = piStack_5b8;
          if (piStack_5b8 != (int *)0x0) {
            piStack_5b8 = (int *)0x0;
            (**(code **)(*piVar19 + 4))((void *)(piVar19));
          }
          iVar13 = *piVar17;
          ppiVar32 = &piStack_5b8;
          iVar22 = iStack_538;
          uVar16 = FUN_00bebd00(piVar41);
          cVar8 = (**(code **)(iVar13 + 0x2c))(uVar16,iVar22,ppiVar32);
          if (cVar8 != '\0') {
            iVar13 = FUN_00b3d350();
            iVar13 = (**(code **)(**(int **)(iVar13 + 0x24) + 0x54))((void *)(*(int *)(iVar13 + 0x24)), &uStack_3d0,piStack_5b8);
            piVar41 = local_570;
            local_570[0xba] = iVar13;
            iVar13 = FUN_00bd81f0((int)local_570);
            if (iVar13 != 0) {
              iVar13 = piVar41[0xba];
              iVar22 = FUN_00bd81f0((int)piVar41);
              *(int *)(iVar22 + 0xbc) = iVar13;
              *(undefined4 *)(iVar22 + 0xc0) = 0;
            }
          }
          ppiStack_5b0 = (int **)0x42840000;
          ppiStack_5a0 = (int **)0x42400000;
          ppiVar32 = (int **)ghidra_f2p(48.0);
          if (local_5b4 != (int *)0x0) {
            cVar8 = (**(code **)(*local_5b4 + 0x24))((void *)(local_5b4), 0x4408ed7,&local_52c);
            if ((cVar8 != '\0') && (*(short *)((int)local_52c + 0x12) == 0xd)) {
              piVar41 = local_52c;
              if ((*(byte *)(local_52c + 4) & 0x30) != 0) {
                piVar41 = (int *)*local_52c;
              }
              ppiStack_5b0 = (int **)*piVar41;
            }
            ppiVar32 = ppiStack_5a0;
            if (((local_5b4 != (int *)0x0) &&
                (cVar8 = (**(code **)(*local_5b4 + 0x24))((void *)(local_5b4), 0x5d52e51,&pfStack_530),
                ppiVar32 = ppiStack_5a0, cVar8 != '\0')) &&
               (*(short *)((int)pfStack_530 + 0x12) == 0xd)) {
              pfVar14 = pfStack_530;
              if (((uint)pfStack_530[4] & 0x30) != 0) {
                pfVar14 = (float *)ghidra_f2p(*pfStack_530);
              }
              ppiVar32 = (int **)ghidra_f2p(*pfVar14);
            }
          }
          fVar34 = ghidra_p2f((void *)(ppiVar32)) + ghidra_p2f((void *)(ppiStack_5b0));
          pfVar14 = &fStack_55c;
          pvVar12 = (void *)FUN_00b3d430();
          FUN_00bbf730(pvVar12,pfVar14,fVar34);
          fStack_550 = fStack_55c;
          fStack_54c = fStack_558;
          fStack_548 = fStack_554;
          fStack_528 = fStack_518;
          piVar10[1] = (int)fStack_55c;
          fStack_524 = fStack_514;
          piVar10[4] = (int)fStack_518;
          piVar10[2] = (int)fStack_558;
          fStack_520 = fStack_510;
          piVar10[3] = (int)fStack_554;
          fStack_51c = fStack_50c;
          piVar10[5] = (int)fStack_514;
          piVar10[6] = (int)fStack_510;
          piVar10[7] = (int)fStack_50c;
          if (piStack_5b8 != (int *)0x0) {
            (**(code **)(*piStack_5b8 + 4))((void *)(piStack_5b8));
          }
        }
        puVar11 = DAT_0167a60c;
        if (local_5b4 != (int *)0x0) {
          (**(code **)(*local_5b4 + 4))((void *)(local_5b4));
          puVar11 = DAT_0167a60c;
        }
      }
LAB_00b9f699: ;
      uStack_588 = uStack_588 + 100;
      fStack_5ac = (float)((int)fStack_5ac + -1);
    } while (fStack_5ac != 0.0);
  }
  FUN_00b99760();
  pfVar18 = pfStack_1ac;
  ppiStack_5a4 = (int **)0x5f4af23;
  for (pfVar14 = pfStack_1b0; pfVar14 != pfVar18; pfVar14 = pfVar14 + 3) {
    FUN_00b9b090(pfVar14,(int)&ppiStack_5a4,1,0);
  }
  pcVar15 = FUN_00b21340(pvStack_578,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                         0x36be27e);
  piVar41 = *(int **)(pcVar15 + 8);
  for (piVar10 = *(int **)(pcVar15 + 4); piVar10 != piVar41; piVar10 = piVar10 + 1) {
    iVar13 = *piVar10;
    if (*(int *)(iVar13 + 0x108) == 0x57f09e5e) {
      uVar38 = FUN_00a68fb0(&DAT_01601760,3);
      cVar8 = '\0';
      uVar16 = 0;
      uVar20 = (**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
      FUN_00b94150(uVar20,uVar38,uVar16,cVar8);
    }
  }
  cVar8 = (**(code **)(*piStack_544 + 0x2c))((void *)(piStack_544), 0x3bce99e9,0x302a1c9,&stack0xfffffa2c);
  if (cVar8 != '\0') {
    iVar13 = (-(uint)((char)((uint)piVar40 >> 0x18) != '\0') & 0xc7f13aed) + 0xf7084224;
    cVar8 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), iVar13);
    if (cVar8 != '\0') {
      puVar24 = (uint *)(**(code **)(*piVar40 + 0x28))((void *)(piVar40), iVar13);
      if ((puVar24[4] & 0x30) == 0) {
        uVar20 = (uint)(*(short *)((int)puVar24 + 0x12) != 0);
        uVar25 = -(uint)(*(short *)((int)puVar24 + 0x12) != 0) & (uint)puVar24;
      }
      else {
        uVar20 = puVar24[2];
        uVar25 = *puVar24;
      }
      FUN_00b9b090((float *)&stack0xfffffa28,uVar25,uVar20,0);
    }
    cVar8 = (**(code **)(*piVar40 + 0x1c))((void *)(piVar40), 0xa1d6248e);
    if (cVar8 != '\0') {
      puVar24 = (uint *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), 0xa1d6248e);
      if ((puVar24[4] & 0x30) == 0) {
        uVar20 = (uint)(*(short *)((int)puVar24 + 0x12) != 0);
        uVar25 = -(uint)(*(short *)((int)puVar24 + 0x12) != 0) & (uint)puVar24;
      }
      else {
        uVar20 = puVar24[2];
        uVar25 = *puVar24;
      }
      FUN_00b9aa10((float *)&stack0xfffffa2c,uVar25,uVar20);
    }
  }
  fStack_550 = 6.9889043e-38;
  FUN_00b99530('\x01',(int)&fStack_550,1);
  pcVar15 = FUN_00b21340(pvStack_584,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,
                         0x1be418e);
  puVar21 = *(undefined4 **)(pcVar15 + 8);
  for (puVar11 = *(undefined4 **)(pcVar15 + 4); puVar11 != puVar21; puVar11 = puVar11 + 1) {
    pvVar12 = (void *)*puVar11;
    FUN_00c6ace0(pvVar12,'\x01');
    FUN_00c6b540((int)pvVar12);
  }
  iVar13 = FUN_00b3d280();
  if (iVar13 != 0) {
    pfVar14 = (float *)&stack0xfffffa2c;
    uVar38 = 0;
    pvVar12 = (void *)FUN_00b3d280();
    FUN_00b13bb0(pvVar12,pfVar14,uVar38);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  if ((iStack_378 != 0) && (*(int *)(iStack_378 + -4) != 0)) {
    FUN_00f47380(iStack_378);
  }
  if ((afStack_1bc[0] != 0.0) && (*(int *)((int)afStack_1bc[0] + -4) != 0)) {
    FUN_00f47380((int)afStack_1bc[0]);
  }
  if ((fStack_474 != 0.0) && (*(int *)((int)fStack_474 + -4) != 0)) {
    FUN_00f47380((int)fStack_474);
  }
  if ((iStack_300 != 0) && (*(int *)(iStack_300 + -4) != 0)) {
    FUN_00f47380(iStack_300);
  }
  if (piStack_580 != (int *)0x0) {
    (**(code **)(*piStack_580 + 4))((void *)(piStack_580));
  }
  if (piVar39 != (int *)0x0) {
    (**(code **)(*piVar39 + 4))((void *)(piVar39));
  }
  if (piVar42 != (int *)0x0) {
    (**(code **)(*piVar42 + 4))((void *)(piVar42));
  }
  FUN_007f1d90(auStack_268);
  return;
}
#undef local_5c4
#undef fStack_5c0
#undef ppiStack_5bc
#undef piStack_5b8
#undef local_5b4
#undef ppiStack_5b0
#undef fStack_5ac
#undef ppiStack_5a8
#undef ppiStack_5a4
#undef ppiStack_5a0
#undef local_59c
#undef fStack_598
#undef local_594
#undef fStack_590
#undef local_58c
#undef uStack_588
#undef pvStack_584
#undef piStack_580
#undef pvStack_578
#undef piStack_574
#undef local_570
#undef dStack_56c
#undef local_560
#undef fStack_55c
#undef fStack_558
#undef fStack_554
#undef fStack_550
#undef fStack_54c
#undef fStack_548
#undef piStack_544
#undef iStack_540
#undef iStack_53c
#undef iStack_538
#undef fStack_534
#undef pfStack_530
#undef local_52c
#undef fStack_528
#undef fStack_524
#undef fStack_520
#undef fStack_51c
#undef fStack_518
#undef fStack_514
#undef fStack_510
#undef fStack_50c
#undef afStack_508
#undef fStack_4f8
#undef fStack_4f4
#undef fStack_4f0
#undef fStack_4ec
#undef fStack_4e8
#undef fStack_4e4
#undef uStack_4e0
#undef uStack_4dc
#undef fStack_4d8
#undef fStack_4d4
#undef fStack_4d0
#undef fStack_4cc
#undef fStack_4c8
#undef uStack_4c4
#undef uStack_4c0
#undef uStack_4bc
#undef fStack_4b8
#undef fStack_4b4
#undef fStack_4b0
#undef fStack_4ac
#undef uStack_4a8
#undef uStack_4a4
#undef uStack_4a0
#undef fStack_49c
#undef fStack_498
#undef fStack_494
#undef fStack_490
#undef fStack_48c
#undef fStack_484
#undef fStack_480
#undef fStack_474
#undef puStack_468
#undef puStack_464
#undef puStack_460
#undef uStack_454
#undef auStack_450
#undef uStack_3d0
#undef sStack_3ce
#undef fStack_3cc
#undef fStack_3c8
#undef fStack_3c4
#undef uStack_3c0
#undef afStack_3bc
#undef uStack_3ac
#undef uStack_3a8
#undef uStack_3a4
#undef uStack_3a0
#undef uStack_39c
#undef iStack_378
#undef ppiStack_36c
#undef ppiStack_368
#undef ppiStack_364
#undef uStack_358
#undef apiStack_354
#undef iStack_300
#undef piStack_2f4
#undef piStack_2f0
#undef piStack_2ec
#undef uStack_2e0
#undef aiStack_2dc
#undef auStack_268
#undef aiStack_25c
#undef local_244
#undef afStack_1c8
#undef afStack_1bc
#undef pfStack_1b0
#undef pfStack_1ac
#undef pfStack_1a8
#undef uStack_19c
#undef afStack_198
#undef afStack_18
#undef DAT_0156c084
#undef DAT_015fd918
#undef DAT_015fd928
#undef DAT_0167a60c
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_0156c084 (*(int *)GIMG(0x156c084))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))
#define DAT_01688924 (*(undefined4 *)GIMG(0x1688924))

// FUN_00b9f9b0 @ 0x00b9f9b0 (SporeApp(V2).c:1219927) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
undefined4 FUN_00b9f9b0_ghidra(int param_1)
{
  extern uint LAB_00b9c5b0();
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar2 = FUN_00a1ad10(param_1);
  iVar9 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x30))((void *)(iVar2 + 0x120));
  uVar5 = *puVar3;
  uVar6 = puVar3[1];
  uVar7 = puVar3[2];
  uVar8 = puVar3[3];
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar3);
    }
  }
  puVar3 = DAT_0167a60c;
  puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
  return (undefined4)FUN_00ae4d10(puVar3,&LAB_00b9c5b0,uVar1,puVar4,uVar5,uVar6,uVar7,uVar8,iVar9);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00b9fa40 @ 0x00b9fa40 (SporeApp(V2).c:1219975) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0156c084
#undef DAT_016888ec
#define DAT_0156c084 (*(uint *)GIMG(0x156c084))
#define DAT_016888ec (*(undefined4 *)GIMG(0x16888ec))
void FUN_00b9fa40_ghidra(void)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  undefined *puVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  float *pfVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined **ppuVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define afStack_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(void *, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_94 GHIDRA_FARR(undefined4, [37], 0x94)
  
  pvVar4 = (void *)FUN_00b3d350();
  if (pvVar4 != (void *)0x0) {
    local_d4 = pvVar4;
    FUN_007f1e60(local_94);
    FUN_007f2240(0x18657795,(int *)0x24a4f5a);
    fVar16 = FUN_00b7ec50(ghidra_p2f((void *)(pvVar4)));
    FUN_007f25c0(local_94,(byte *)"water_fraction",(float)fVar16);
    FUN_007f2500((int)local_94);
    fVar16 = FUN_007f2590(local_94,(byte *)"num_cities");
    local_c8 = (int)fVar16;
    fVar17 = FUN_007f2590(local_94,(byte *)"num_cities_near_water");
    iVar5 = (int)fVar17;
    iVar14 = (int)fVar16 - iVar5;
    local_f4 = 0;
    local_fc = 0;
    local_100 = 0;
    FUN_00b992c0();
    pvVar4 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    FUN_00b93c60(&local_a8,*(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2);
    FUN_00829110((int *)&local_e4,*(int **)(pcVar6 + 4),*(int **)(pcVar6 + 8),(int)local_a8);
    piVar15 = local_e4;
    local_a4 = local_e4;
    FUN_00b96130((int)local_a8,local_e4,&DAT_016888e8);
    local_cc = local_a8;
    if (local_a8 != piVar15) {
      do {
        local_cc = local_a8;
        if ((0 >= iVar5) && (0 >= iVar14)) break;
        iVar11 = *local_a8;
        if ((*(int *)(iVar11 + 0x108) == -0x6e01ae85) &&
           ((*(int *)(iVar11 + 0x110) == -0x27398fde || (*(int *)(iVar11 + 0x110) == -0x512f722c))))
        {
          pfVar7 = (float *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
          uVar8 = (**(code **)(*(int *)(iVar11 + 0x34) + 0x30))((void *)(iVar11 + 0x34));
          fStack_d0 = *pfVar7;
          fStack_b4 = ABS(fStack_d0);
          fStack_d8 = pfVar7[1];
          fVar18 = (float)(int)DAT_0156c084 * 0.5;
          fStack_c4 = ABS(fStack_d8);
          fVar1 = pfVar7[2];
          fStack_ac = ABS(fVar1);
          if ((fStack_ac < fStack_b4) || (fStack_ac < fStack_c4)) {
            if (fStack_c4 < fStack_b4) {
              fStack_dc = (fStack_d8 / fStack_d0 + 1.0) * fVar18;
              uVar9 = (uint)fStack_dc;
              fStack_e0 = (pfVar7[2] / fStack_b4 + 1.0) * fVar18;
              uVar10 = (uint)fStack_e0;
              uVar13 = 2;
              if (*pfVar7 < 0.0) {
                uVar13 = 3;
              }
            }
            else {
              fStack_b0 = (fVar1 / fStack_d8 + 1.0) * fVar18;
              uVar9 = (uint)fStack_b0;
              fStack_b8 = (*pfVar7 / fStack_c4 + 1.0) * fVar18;
              uVar10 = (uint)fStack_b8;
              if (pfVar7[1] < 0.0) {
                uVar13 = 5;
              }
              else {
                uVar13 = 4;
              }
            }
          }
          else {
            fStack_c0 = (fStack_d0 / fVar1 + 1.0) * fVar18;
            uVar9 = (uint)fStack_c0;
            fStack_bc = (pfVar7[1] / fStack_ac + 1.0) * fVar18;
            uVar10 = (uint)fStack_bc;
            if (pfVar7[2] < 0.0) {
              uVar13 = 1;
            }
            else {
              uVar13 = 0;
            }
          }
          if (uVar9 == DAT_0156c084) {
            uVar9 = uVar9 - 1;
          }
          if (uVar10 == DAT_0156c084) {
            uVar10 = uVar10 - 1;
          }
          uVar9 = Cell907A0_F(&DAT_0156c060,uVar13,uVar9,uVar10);
          piVar15 = local_e4;
          if ((uVar9 & 0x77) == 0) {
            cVar3 = FUN_00b8bb70(local_d4,pfVar7,70.0,afStack_f0);
            piVar15 = local_e4;
            if (cVar3 == '\0') {
              if (0 < iVar14) {
                FUN_00b94090(pfVar7,uVar8,0x36be27e,(undefined4 *)0xd18d25cd,'\0');
                piVar15 = local_e4;
              }
            }
            else if (0 < iVar5) {
              FUN_00b94090(pfVar7,uVar8,0x36be27e,(undefined4 *)0xd18d25cd,'\0');
              piVar15 = local_e4;
            }
          }
        }
        local_a8 = local_cc + 1;
        local_cc = local_a8;
      } while (local_a8 != piVar15);
    }
    FUN_00ae6970((int *)&local_a8);
    fStack_e0 = -4.0880788e+30;
    fStack_dc = -2.3342387e-17;
    ppuVar12 = (undefined **)PTR_LOOP_0156c048;
    if ((undefined **)PTR_LOOP_0156c048 != &PTR_LOOP_0156c044) {
      while (local_f4 < local_c8) {
        if (ppuVar12[4][*(int *)((int)local_d4 + 100)] != '\0') {
          puVar2 = ppuVar12[5];
          if ((local_fc < iVar5) &&
             (iVar11 = FUN_00b9d640((float *)((int)puVar2 * 0x34 + DAT_016888ec),(uint *)&fStack_e0,
                                    &local_f4,(int *)0x0), iVar11 != 0)) {
            local_fc = local_fc + 1;
          }
          else if ((local_100 < iVar14) &&
                  (iVar11 = FUN_00b9d640((float *)((int)puVar2 * 0x34 + DAT_016888ec),
                                         (uint *)&fStack_dc,&local_f4,(int *)0x0), iVar11 != 0)) {
            local_100 = local_100 + 1;
          }
        }
        ppuVar12 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar12);
        if (ppuVar12 == &PTR_LOOP_0156c044) {
          FUN_007f1d90(local_94);
          return;
        }
      }
    }
    FUN_007f1d90(local_94);
  }
  return;
}
#undef local_100
#undef local_fc
#undef local_f4
#undef afStack_f0
#undef local_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef local_d4
#undef fStack_d0
#undef local_cc
#undef local_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef local_a8
#undef local_a4
#undef local_94
#undef DAT_0156c084
#undef DAT_016888ec
#define DAT_0156c084 (*(int *)GIMG(0x156c084))
#define DAT_016888ec (*(int *)GIMG(0x16888ec))

// FUN_00b9ff80 @ 0x00b9ff80 (SporeApp(V2).c:1220157)
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
void FUN_00b9ff80(void *param_1)
{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  
  FUN_00bf55d0();
  FUN_00b9fa40();
  FUN_00b9a4d0(param_1);
  piVar1 = (int *)FUN_00c71000((int)param_1);
  iVar6 = 0;
  iVar2 = FUN_00c710c0((int)param_1);
  if (0 < iVar2) {
    do {
      pfVar3 = (float *)FUN_00572590(**(undefined4 **)(*(int *)(*piVar1 + iVar6 * 4) + 0x3c));
      if (((*pfVar3 == DAT_01688890) && (pfVar3[1] == DAT_01688894)) && (pfVar3[2] == DAT_01688898))
      {
        FUN_00c71150(param_1,iVar6);
      }
      else {
        iVar6 = iVar6 + 1;
      }
      iVar2 = FUN_00c710c0((int)param_1);
    } while (iVar6 < iVar2);
  }
  piVar4 = (int *)FUN_00c71000((int)param_1);
  if (*piVar4 != piVar4[1]) {
    uVar5 = FUN_00c710c0((int)param_1);
    pvVar7 = param_1;
    iVar2 = FUN_00a68fb0(&DAT_01601760,uVar5);
    FUN_00b93750(iVar2,pvVar7);
  }
  iVar6 = 0;
  iVar2 = FUN_00c710c0((int)param_1);
  if (0 < iVar2) {
    do {
      iVar2 = *(int *)(*piVar1 + iVar6 * 4);
      if ((*(int *)(iVar2 + 0x40) - *(int *)(iVar2 + 0x3c) & 0xfffffffcU) == 0) {
        FUN_00c71150(param_1,iVar6);
      }
      else {
        iVar6 = iVar6 + 1;
      }
      iVar2 = FUN_00c710c0((int)param_1);
    } while (iVar6 < iVar2);
  }
  FUN_00b96fa0(param_1);
  return;
}
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))

// FUN_00ba0080 @ 0x00ba0080 (SporeApp(V2).c:1220214) [ci_lift, code_label, frame, vcall_this]
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
#define DAT_01688924 (*(float *)GIMG(0x1688924))
void FUN_00ba0080_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  void *this;
  int **ppiVar7;
  void *pvVar8;
  float *pfVar9;
  undefined *puVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  float *pfVar18;
  float *pfVar19;
#define piStack_130 GHIDRA_FVAR(int *, 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define piStack_128 GHIDRA_FVAR(int *, 0x128)
#define afStack_124 GHIDRA_FARR(float, [6], 0x124)
#define uStack_10c GHIDRA_FVAR(ushort, 0x10c)
#define sStack_10a GHIDRA_FVAR(short, 0x10a)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define auStack_f8 GHIDRA_FARR(undefined4, [9], 0xf8)
#define afStack_d4 GHIDRA_FARR(float, [7], 0xd4)
#define local_b8 GHIDRA_FARR(undefined4, [37], 0xb8)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar3 = FUN_00b3d300();
  if ((iVar3 != 0) && (iVar3 = FUN_00b3d350(), iVar3 != 0)) {
    FUN_007f1e60(local_b8);
    FUN_007f2240(0x9dd95c4,(int *)0x24a4f5a);
    FUN_007f2500((int)local_b8);
    uVar4 = (**(code **)(*(int *)((int)param_1 + 0xd4) + 0x4c))((void *)((int)param_1 + 0xd4));
    pvVar5 = (void *)FUN_00b3d2a0();
    pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
    if (pvVar5 == (void *)0x0) {
      FUN_007f1d90(local_b8);
      return;
    }
    iVar3 = *(int *)((int)param_1 + 0x13c);
    iVar6 = FUN_00c31730(pvVar5);
    piStack_12c = (int *)FUN_00b3d430();
    this = (void *)FUN_00c71030(param_1,0);
    piVar16 = (int *)(*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2);
    if (iVar6 != iVar3) {
      piStack_130 = piVar16;
      piStack_12c = (int *)ghidra_f2p(FUN_00bbe470(0.0));
      ppiVar7 = &piStack_12c;
      if ((int)piVar16 <= (int)piStack_12c) {
        ppiVar7 = &piStack_130;
      }
      piVar16 = *ppiVar7;
    }
    piStack_130 = piVar16;
    pvVar8 = (void *)FUN_01021300();
    if ((pvVar5 == pvVar8) || (bVar1 = FUN_00c308b0((int)pvVar5), !bVar1)) {
      pfVar9 = FUN_00c32cd0(pvVar5,afStack_124 + 3);
      puVar10 = FUN_00b6e3d0(pfVar9);
    }
    else {
      puVar10 = (undefined *)0x53dbcf9;
    }
    FUN_00fcc200(this,puVar10);
    FUN_00b9fa40();
    pvVar5 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e)
    ;
    piStack_12c = *(int **)(pcVar11 + 4);
    piStack_128 = *(int **)(pcVar11 + 8);
    iVar3 = 0;
    if (piStack_12c != piStack_128) {
      do {
        if ((int)piVar16 <= iVar3) break;
        iVar6 = *piStack_12c;
        if (*(int *)(iVar6 + 0x108) == -0x2e72da33) {
          pvVar5 = *(void **)(*(int *)((int)this + 0x3c) + iVar3 * 4);
          iVar3 = iVar3 + 1;
          iVar12 = FUN_00b93550((int)pvVar5,(int)param_1);
          piVar16 = piStack_130;
          if (iVar12 != 0) {
            FUN_009879d0(pvVar5,iVar12);
            puVar13 = (undefined4 *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
            FUN_00ff0430(pvVar5,puVar13);
            iVar6 = FUN_00c70e00((int)param_1);
            if (iVar6 == 5) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_00a68fb0(&DAT_01601760,3);
            }
            uVar14 = FUN_00bef920(iVar6);
            FUN_00bfc460(pvVar5,uVar14);
            piVar16 = piStack_130;
          }
        }
        piStack_12c = piStack_12c + 1;
      } while (piStack_12c != piStack_128);
    }
    iVar3 = 0x36be27e;
    pvVar5 = (void *)FUN_00b3d300();
    FUN_00b22650(pvVar5,iVar3);
    iVar3 = 0;
    if (0 < (int)(*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU)) {
      do {
        pfVar9 = (float *)FUN_00572590(*(undefined4 *)(*(int *)((int)this + 0x3c) + iVar3 * 4));
        if (((*pfVar9 == DAT_01688890) && (pfVar9[1] == DAT_01688894)) &&
           (pfVar9[2] == DAT_01688898)) {
          FUN_00ff1fb0(this,iVar3);
        }
        else {
          iVar3 = iVar3 + 1;
        }
      } while (iVar3 < *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2);
    }
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      iVar3 = FUN_00b3d350();
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))((void *)(*(int *)(iVar3 + 0x24)));
      piStack_128 = (int *)ghidra_f2p((*(float *)(iVar3 + 0x3c) * *(float *)(iVar3 + 0x38) +
                           *(float *)(iVar3 + 0x34)));
      fStack_108 = DAT_01688890;
      fStack_104 = DAT_01688894;
      uStack_10c = 0;
      fStack_100 = DAT_01688898;
      sStack_10a = 0;
      uStack_fc = 0x3f800000;
      FUN_0041cb40(auStack_f8,&DAT_01688924);
      fStack_104 = ghidra_p2f((void *)(piStack_128)) + 10.0;
      uStack_10c = uStack_10c | 4;
      fStack_108 = 0.0;
      pfVar9 = afStack_124;
      pfVar19 = afStack_d4;
      fStack_100 = 0.0;
      pfVar18 = afStack_d4 + 3;
      afStack_124[0] = 1.0;
      afStack_124[1] = 1.0;
      afStack_124[2] = 1.0;
      sStack_10a = sStack_10a + 1;
      afStack_d4[0] = 0.0;
      afStack_d4[1] = 600.0;
      afStack_d4[2] = 0.0;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b7f250(pvVar5,pfVar18,pfVar19,pfVar9);
      puVar13 = FUN_0059c190(auStack_24,afStack_d4 + 3);
      puVar17 = auStack_f8;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar17 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar17 = puVar17 + 1;
      }
      uStack_10c = uStack_10c | 2;
      sStack_10a = sStack_10a + 1;
      piStack_130 = (int *)0x0;
      piVar15 = (int *)PropertyManager();
      piVar16 = piStack_130;
      if (piStack_130 != (int *)0x0) {
        piStack_130 = (int *)0x0;
        (**(code **)(*piVar16 + 4))((void *)(piVar16));
      }
      cVar2 = (**(code **)(*piVar15 + 0x2c))((void *)(piVar15), 0xbb1951ef,0x40828100,&piStack_130);
      if (cVar2 != '\0') {
        iVar3 = FUN_00b3d350();
        (**(code **)(**(int **)(iVar3 + 0x24) + 0x54))((void *)(*(int *)(iVar3 + 0x24)), &uStack_10c,piStack_130);
      }
      puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        puVar13 = FUN_00ff1cb0(puVar13);
      }
      FUN_00ff2c70(this,(int)puVar13);
      SetCanvas_120320(puVar13,0xfd701f6f);
      FUN_009879d0(puVar13,2);
      afStack_124[3] = 0.0;
      afStack_124[4] = 600.0;
      afStack_124[5] = 0.0;
      FUN_00ff0430(puVar13,afStack_124 + 3);
      iVar3 = FUN_00a68fb0(&DAT_01601760,3);
      uVar14 = FUN_00bef920(iVar3);
      FUN_00bfc460(puVar13,uVar14);
      if (piStack_130 != (int *)0x0) {
        (**(code **)(*piStack_130 + 4))((void *)(piStack_130));
      }
    }
    FUN_007f1d90(local_b8);
  }
  return;
}
#undef piStack_130
#undef piStack_12c
#undef piStack_128
#undef afStack_124
#undef uStack_10c
#undef sStack_10a
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef uStack_fc
#undef auStack_f8
#undef afStack_d4
#undef local_b8
#undef auStack_24
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))
#define DAT_01688924 (*(undefined4 *)GIMG(0x1688924))

// FUN_00ba0570 @ 0x00ba0570 (SporeApp(V2).c:1220416) [ci_lift, frame]
void * FUN_00ba0570_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x7c,0x480,0x48,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x4fc;
  local_8 = 0x48;
  local_10 = (int)param_1 + 0x7c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b950b0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b939f0(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ba0640 @ 0x00ba0640 (SporeApp(V2).c:1220450) [frame]
void FUN_00ba0640(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      return;
    }
  }
  else {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_00b9c2f0(param_1,puVar1,&local_18);
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00ba06a0 @ 0x00ba06a0 (SporeApp(V2).c:1220483)
void FUN_00ba06a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = FUN_00b974c0(puVar2,puVar2,puVar1);
  FUN_00b95240((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}

// FUN_00ba06f0 @ 0x00ba06f0 (SporeApp(V2).c:1220502) [frame]
void FUN_00ba06f0(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_34 GHIDRA_FARR(undefined4, [7], 0x34)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar2 = *(undefined4 **)((int)param_1 + 4);
  if (puVar2 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar2 + 0xd;
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = puVar2 + 7;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      *puVar1 = puVar1;
      puVar2[8] = puVar1;
      puVar2[9] = 0;
      *(undefined1 *)(puVar2 + 10) = 0;
      puVar2[0xb] = 0;
      return;
    }
  }
  else {
    local_10 = (undefined4 *)0x0;
    local_c = 0;
    local_8 = 0;
    local_18 = &local_18;
    local_14 = local_18;
    FUN_00b9c450(param_1,puVar2,local_34);
    sym_1_DoNukeSubtree_12a3b0(local_10);
  }
  return;
}
#undef local_34
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00ba0770 @ 0x00ba0770 (SporeApp(V2).c:1220601) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this]
#undef DAT_0156c068
#undef DAT_0156c06c
#undef DAT_0156c084
#undef DAT_016888ec
#undef DAT_016888f0
#define DAT_0156c068 (*(undefined4 *)GIMG(0x156c068))
#define DAT_0156c06c (*(undefined4 * *)GIMG(0x156c06c))
#define DAT_0156c084 (*(uint *)GIMG(0x156c084))
#define DAT_016888ec (*(undefined4 *)GIMG(0x16888ec))
#define DAT_016888f0 (*(undefined4 * *)GIMG(0x16888f0))
uint FUN_00ba0770_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00ba0e86();
  undefined4 stack0xffffffa8;
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  ushort uVar9;
  undefined4 *puVar10;
  void *this;
  int *piVar11;
  char *pcVar12;
  undefined2 extraout_var;
  int *piVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  char unaff_retaddr;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(float *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00b95500();
  puVar4 = DAT_016888f0;
  puVar5 = DAT_016888ec;
  puVar10 = FUN_00b97540(DAT_016888f0,DAT_016888f0,DAT_016888ec);
  FUN_00b970f0((uint)puVar10,(uint)DAT_016888f0);
  iVar17 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar5) * -0x4ec4ec4f) >> 0x20);
  DAT_016888f0 = DAT_016888f0 + ((iVar17 >> 4) - (iVar17 >> 0x1f)) * 0xd;
  sym_1_DoNukeSubtree_12a3b0(DAT_0156c04c);
  PTR_LOOP_0156c044 = (undefined *)&PTR_LOOP_0156c044;
  PTR_LOOP_0156c048 = (undefined *)&PTR_LOOP_0156c044;
  DAT_0156c04c = (undefined4 *)0x0;
  DAT_0156c050 = 0;
  DAT_0156c054 = 0;
  this = (void *)FUN_00b3d350();
  uVar15 = 0;
  if (this != (void *)0x0) {
    piVar11 = (int *)PropertyManager();
    local_2c = (float *)0x0;
    local_28 = (float *)0x0;
    piVar13 = *(int **)((int)this + 0x24);
    local_1c = piVar11;
    uStack_14 = (**(code **)(*piVar13 + 0xc))((void *)(piVar13));
    fStack_3c = (float)(**(code **)(*piVar13 + 0xb4))((void *)(piVar13), &local_2c,&local_28);
    fStack_48 = 0.0;
    if (0 < (int)fStack_3c) {
      fStack_4c = 0.0;
      fStack_38 = 0.0;
      do {
        piStack_54 = (int *)0x0;
        cVar6 = (**(code **)(*piVar11 + 0x2c))
                          ((void *)(piVar11), *(undefined4 *)((int)fStack_38 + iStack_34),
                           *(undefined4 *)((int)fStack_38 + 8 + iStack_34),&piStack_54);
        if (cVar6 == '\0') {
LAB_00ba09ff: ;
          if (piStack_54 != (int *)0x0) {
            (**(code **)(*piStack_54 + 4))((void *)(piStack_54));
          }
        }
        else {
          fStack_44 = 0.0;
          if (((piStack_54 == (int *)0x0) ||
              (cVar6 = (**(code **)(*piStack_54 + 0x24))((void *)(piStack_54), 0x254cf89,&local_28), cVar6 == '\0')) ||
             (*(short *)((int)local_28 + 0x12) != 0xd)) {
            bVar8 = false;
          }
          else {
            pfVar14 = local_28;
            if (((uint)local_28[4] & 0x30) != 0) {
              pfVar14 = (float *)ghidra_f2p(*local_28);
            }
            fStack_44 = *pfVar14;
            bVar8 = true;
          }
          fStack_40 = 0.0;
          if (((piStack_54 == (int *)0x0) ||
              (cVar6 = (**(code **)(*piStack_54 + 0x24))((void *)(piStack_54), 0x4ee9f45,&local_2c), cVar6 == '\0')) ||
             (*(short *)((int)local_2c + 0x12) != 0xd)) {
            bVar3 = false;
          }
          else {
            pfVar14 = local_2c;
            if (((uint)local_2c[4] & 0x30) != 0) {
              pfVar14 = (float *)ghidra_f2p(*local_2c);
            }
            fStack_40 = *pfVar14;
            bVar3 = true;
          }
          if ((bVar8) || (bVar3)) {
            cVar6 = '\0';
            if ((piStack_54 != (int *)0x0) &&
               ((cVar7 = (**(code **)(*piStack_54 + 0x24))((void *)(piStack_54), 0x3f6d22a,&puStack_50), cVar7 != '\0' &&
                (*(short *)((int)puStack_50 + 0x12) == 1)))) {
              pcVar12 = (char *)FUN_0041e920(puStack_50);
              cVar6 = *pcVar12;
            }
            pfVar14 = &fStack_40;
            if (fStack_40 <= fStack_44) {
              pfVar14 = &fStack_44;
            }
            FUN_00ba06f0(&DAT_016888ec);
            puVar5 = DAT_016888f0;
            fVar1 = *pfVar14;
            pfVar14 = (float *)((int)fStack_4c + 4 + iStack_30);
            pfVar20 = (float *)(DAT_016888f0 + -0xd);
            *pfVar20 = *pfVar14;
            puVar5[-0xc] = pfVar14[1];
            fVar2 = pfVar14[2];
            puVar5[-10] = fVar1;
            puVar5[-0xb] = fVar2;
            *(char *)(puVar5 + -9) = cVar6;
            uVar9 = FUN_00b88590(this,pfVar20);
            puVar5[-8] = CONCAT22(extraout_var,uVar9);
            if (cVar6 != '\0') {
              fStack_20 = (float)((uint)fStack_20 & 0xffffff00);
              iStack_10 = (int)fStack_48;
              uStack_14 = CONCAT22(extraout_var,uVar9);
              FUN_00b96180(&DAT_0156c040,&uStack_18,(int *)&uStack_14);
            }
            fStack_48 = (float)((int)fStack_48 + 1);
            goto LAB_00ba09ff;
          }
          if (piStack_54 != (int *)0x0) {
            (**(code **)(*piStack_54 + 4))((void *)(piStack_54));
          }
        }
        fStack_4c = (float)((int)fStack_4c + 0x38);
        fStack_38 = (float)((int)fStack_38 + 0xc);
        fStack_3c = (float)((int)fStack_3c + -1);
        piVar11 = piStack_24;
      } while (fStack_3c != 0.0);
    }
    fStack_48 = 32.0;
    fStack_4c = 0.0;
    piStack_54 = (int *)0x0;
    puStack_50 = (undefined4 *)0x0;
    fStack_44 = 56.0;
    bVar8 = false;
    fStack_38 = 0.0;
    fStack_40 = 0.0;
    fStack_3c = 0.0;
    DAT_0168888c = unaff_retaddr;
    if (iStack_4 + 0xfe9ab3ffU < 5) {
      iVar17 = FUN_00b3d300();
      iVar17 = FUN_00f67d90(iVar17);
      iVar17 = FUN_00c75420(iVar17);
      uVar18 = *(undefined4 *)(&DAT_01465984 + (iVar17 + iStack_4 * 3 + -0x42fe403) * 4);
    }
    else {
      uVar18 = 0;
    }
    piVar13 = (int *)PropertyManager();
    bVar3 = false;
    switch(iStack_4 + 0xfe9ab3ffU) {
    case 1: ;
      piStack_54 = (int *)0x42000000;
      fStack_4c = 16.0;
      puStack_50 = (undefined4 *)0x42c00000;
      fStack_40 = 16.0;
      bVar3 = true;
    case 0: ;
      bVar8 = bVar3;
      (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), uVar18,0x302a1c9,&stack0xffffffa8);
      break;
    case 3: ;
    case 4: ;
      fStack_4c = 16.0;
      puStack_50 = (undefined4 *)0x42c00000;
      piStack_54 = (int *)0x42000000;
      (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), uVar18,0x302a1c9,&stack0xffffffa8);
      fStack_48 = 90.0;
    }
    FUN_00b9c630(&DAT_0156c060,(int)local_1c,0x80,(int)fStack_48);
    iVar17 = ((int)DAT_016888f0 - (int)DAT_016888ec) / 0x34;
    if (0 < iVar17) {
      iVar21 = 0;
      do {
        pfVar20 = (float *)(iVar21 + (int)DAT_016888ec);
        fStack_48 = pfVar20[3];
        pfVar14 = pfVar20 + 3;
        if (*(char *)(iVar21 + 0x10 + (int)DAT_016888ec) != '\0') {
          if (*pfVar14 <= fStack_44 && fStack_44 != *pfVar14) {
            pfVar14 = &fStack_44;
          }
          fStack_48 = *pfVar14;
        }
        FUN_00b91320(&DAT_0156c060,pfVar20,fStack_48,4);
        if ((1.5258789e-05 < fStack_4c) || (1.5258789e-05 < ghidra_p2f((void *)(piStack_54)))) {
          if (1.5258789e-05 < ghidra_p2f((void *)(puStack_50))) goto LAB_00ba0e86;
          local_2c = (float *)0x0;
LAB_00ba0ead: ;
          if (ghidra_p2f((void *)(piStack_54)) <= 1.5258789e-05) {
            local_28 = (float *)0x0;
          }
          else {
            local_28 = (float *)ghidra_f2p((fStack_48 + ghidra_p2f((void *)(piStack_54))));
          }
          if (fStack_4c <= 1.5258789e-05) {
            piStack_24 = (int *)0x0;
          }
          else {
            piStack_24 = (int *)ghidra_f2p((fStack_48 + fStack_4c));
          }
          FUN_00b90ea0(&DAT_0156c060,pfVar20,ghidra_p2f((void *)(piStack_24)),ghidra_p2f((void *)(local_28)),ghidra_p2f((void *)(local_2c)));
        }
        else if (1.5258789e-05 < ghidra_p2f((void *)(puStack_50))) {
LAB_00ba0e86: ;
          local_2c = (float *)ghidra_f2p((fStack_48 + ghidra_p2f((void *)(puStack_50))));
          goto LAB_00ba0ead;
        }
        iVar21 = iVar21 + 0x34;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    iVar17 = FUN_010212a0();
    iVar21 = *(int *)(iVar17 + 0x138);
    uVar15 = iVar17 + 0x134;
    for (iVar17 = *(int *)(iVar17 + 0x134); iVar17 != iVar21; iVar17 = iVar17 + 0x2c) {
      if ((*(byte *)(iVar17 + 0x28) & 0x80) != 0) {
        uVar15 = FUN_00b91320(&DAT_0156c060,(float *)(iVar17 + 4),fStack_44,4);
      }
    }
    if ((bVar8) &&
       (((1.5258789e-05 < fStack_38 || (1.5258789e-05 < fStack_40)) || (1.5258789e-05 < fStack_3c)))
       ) {
      iVar16 = FUN_00b3d440();
      iVar17 = *(int *)(iVar16 + 0x1e5f0);
      iVar21 = *(int *)(iVar16 + 0x1e5f4);
      uVar15 = iVar16 + 0x1e5f0;
      if (iVar17 != iVar21) {
        pfVar14 = (float *)(iVar17 + 0x14);
        do {
          local_1c = (int *)ghidra_f2p(pfVar14[-3]);
          if (((((ABS(ghidra_p2f((void *)(local_1c))) == 0.0) ||
                (uVar15 = (uint)(local_1c + -0x200000) & 0x7f800000, uVar15 < 0x7f000000)) &&
               ((fStack_20 = pfVar14[-2], ABS(fStack_20) == 0.0 ||
                (uVar15 = (int)fStack_20 - 0x800000U & 0x7f800000, uVar15 < 0x7f000000)))) &&
              ((fStack_44 = pfVar14[-1], ABS(fStack_44) == 0.0 ||
               (uVar15 = (int)fStack_44 - 0x800000U & 0x7f800000, uVar15 < 0x7f000000)))) &&
             ((fStack_48 = *pfVar14, ABS(fStack_48) == 0.0 ||
              (uVar15 = (int)fStack_48 - 0x800000U & 0x7f800000, uVar15 < 0x7f000000)))) {
            if (fStack_3c <= 1.5258789e-05) {
              piStack_24 = (int *)0x0;
            }
            else {
              piStack_24 = (int *)ghidra_f2p((fStack_48 + fStack_3c));
            }
            if (fStack_40 <= 1.5258789e-05) {
              local_28 = (float *)0x0;
            }
            else {
              local_28 = (float *)ghidra_f2p((fStack_48 + fStack_40));
            }
            if (fStack_38 <= 1.5258789e-05) {
              local_2c = (float *)0x0;
            }
            else {
              local_2c = (float *)ghidra_f2p((fStack_48 + fStack_38));
            }
            uVar15 = FUN_00b90ea0(&DAT_0156c060,pfVar14 + -3,ghidra_p2f((void *)(local_2c)),ghidra_p2f((void *)(local_28)),
                                  ghidra_p2f((void *)(piStack_24)));
          }
          iVar17 = iVar17 + 0x19a8;
          pfVar14 = pfVar14 + 0x66a;
        } while (iVar17 != iVar21);
      }
    }
    if (DAT_0168888c != '\0') {
      piStack_54 = (int *)0x0;
      do {
        piStack_c = piStack_54;
        iVar17 = 0;
        do {
          uVar15 = 0;
          iStack_10 = iVar17;
          do {
            iVar16 = ((int)piStack_54 * DAT_0156c084 + iVar17) * DAT_0156c084 + uVar15;
            iVar21 = iVar16 * 0xc;
            piVar13 = *(int **)(iVar21 + DAT_0156c094);
            uVar19 = uVar15 + 1;
            uStack_14 = uVar15;
            if (piVar13 == (int *)0x0) {
              bVar8 = Cell907F0_F(&DAT_0156c060,iVar16,(int)piStack_54,uVar19,iVar17);
              if (bVar8) {
                do {
                  piStack_24 = (int *)(DAT_0156c0b4 + DAT_0156c0b0 * 0x18);
                  DAT_0156c0b0 = DAT_0156c0b0 + 1;
                  *(undefined1 *)piStack_24 = 0;
                  if (DAT_0156c06c < DAT_0156c070) {
                    puVar5 = DAT_0156c06c + 1;
                    if (DAT_0156c06c != (undefined4 *)0x0) {
                      *DAT_0156c06c = piStack_24;
                      DAT_0156c06c = puVar5;
                      puVar5 = DAT_0156c06c;
                    }
                  }
                  else {
                    FUN_00b96600(&DAT_0156c068,DAT_0156c06c,&piStack_24);
                    puVar5 = DAT_0156c06c;
                  }
                  DAT_0156c06c = puVar5;
                  piVar13 = piStack_24;
                  *(undefined1 *)piStack_24 = 0;
                  FUN_00b91810(&DAT_0156c060,&uStack_14,(undefined1 *)piStack_24);
                } while (*(int *)(iVar21 + DAT_0156c094) == 0);
                goto LAB_00ba1207;
              }
            }
            else {
LAB_00ba1207: ;
              if (piStack_54 == (int *)(int)*(char *)((int)piVar13 + 1)) {
                uVar19 = (int)(short)piVar13[2] + 1;
              }
            }
            uVar15 = uVar19;
          } while ((int)uVar19 < 0x80);
          iVar17 = iVar17 + 1;
        } while (iVar17 < 0x80);
        piStack_54 = (int *)((int)piStack_54 + 1);
      } while ((int)piStack_54 < 6);
      uVar15 = FUN_00b983b0(((int)GIMG(0x156c060)));
    }
  }
  return uVar15;
}
#undef piStack_54
#undef puStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef iStack_34
#undef iStack_30
#undef local_2c
#undef local_28
#undef piStack_24
#undef fStack_20
#undef local_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef piStack_c
#undef iStack_4
#undef DAT_0156c068
#undef DAT_0156c06c
#undef DAT_0156c084
#undef DAT_016888ec
#undef DAT_016888f0
#define DAT_0156c068 (*(int * *)GIMG(0x156c068))
#define DAT_0156c06c (*(int * *)GIMG(0x156c06c))
#define DAT_0156c084 (*(int *)GIMG(0x156c084))
#define DAT_016888ec (*(int *)GIMG(0x16888ec))
#define DAT_016888f0 (*(int *)GIMG(0x16888f0))

// FUN_00ba1280 @ 0x00ba1280 (SporeApp(V2).c:1220956) [ci_lift, code_label, frame, vcall_this]
void FUN_00ba1280_ghidra(void)
{
  GHIDRA_FRAME(0x5b0);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00b908a0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *this;
  char *pcVar5;
  int *this_00;
  int iVar6;
  int **ppiVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
#define local_5ac GHIDRA_FVAR(int *, 0x5ac)
#define local_5a8 GHIDRA_FVAR(uint, 0x5a8)
#define local_5a4 GHIDRA_FVAR(uint *, 0x5a4)
#define iStack_59c GHIDRA_FVAR(int, 0x59c)
#define puStack_598 GHIDRA_FVAR(undefined4 *, 0x598)
#define uStack_594 GHIDRA_FVAR(uint, 0x594)
#define local_58c GHIDRA_FARR(undefined1, [4], 0x58c)
#define local_588 GHIDRA_FVAR(uint *, 0x588)
#define local_584 GHIDRA_FVAR(uint, 0x584)
#define uStack_580 GHIDRA_FVAR(undefined4, 0x580)
#define uStack_570 GHIDRA_FVAR(uint, 0x570)
#define puStack_568 GHIDRA_FVAR(uint *, 0x568)
#define puStack_564 GHIDRA_FVAR(uint *, 0x564)
#define puStack_55c GHIDRA_FVAR(uint *, 0x55c)
  
  FUN_00ba0570(local_58c);
  this = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar2 = *(int **)(pcVar5 + 8);
  for (piVar12 = *(int **)(pcVar5 + 4); piVar12 != piVar2; piVar12 = piVar12 + 1) {
    piVar10 = (int *)*piVar12;
    if (piVar10[0x42] == -0x3fed51e1) {
      local_5a8 = piVar10[0x45];
      local_5a4 = (uint *)piVar10[0x49];
      this_00 = (int *)FUN_00b9c180(local_58c,&local_5a8);
      ppiVar7 = (int **)(piVar10 + 0x47);
      local_5ac = (int *)(this_00[1] - *this_00 >> 2);
      if (*ppiVar7 <= local_5ac) {
        ppiVar7 = &local_5ac;
      }
      FUN_00d01790(this_00,(uint)*ppiVar7);
      local_5ac = piVar10;
      (**(code **)*piVar10)((void *)(piVar10));
      piVar3 = (int *)this_00[1];
      if (piVar3 < (int *)this_00[2]) {
        this_00[1] = (int)(piVar3 + 1);
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)piVar10;
          (**(code **)*piVar10)((void *)(piVar10));
        }
      }
      else {
        FUN_00aea5d0(this_00,piVar3,(int *)&local_5ac);
        piVar10 = local_5ac;
      }
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    }
  }
  local_5a8 = *local_588;
  local_5a4 = local_588;
  if (local_5a8 == 0) {
    local_5a4 = local_588 + 1;
    uVar4 = local_588[1];
    while (uVar4 == 0) {
      local_5a4 = local_5a4 + 1;
      uVar4 = *local_5a4;
    }
    local_5a8 = *local_5a4;
  }
  uStack_594 = local_588[local_584];
  if (local_5a8 != uStack_594) {
    do {
      piVar12 = *(int **)(local_5a8 + 0xc);
      piVar2 = *(int **)(local_5a8 + 8);
      if (piVar2 != piVar12) {
        iVar11 = (int)piVar12 - (int)piVar2 >> 2;
        iVar8 = 0;
        if (iVar11 != 0) {
          iVar8 = 0;
          iVar6 = iVar11;
          do {
            iVar6 = iVar6 >> 1;
            iVar8 = iVar8 + 1;
          } while (iVar6 != 0);
        }
        FUN_00e26410(piVar2,piVar12,iVar8 * 2 + -2,&LAB_00b908a0);
        if (iVar11 < 0x1d) {
          FUN_00bbe970(piVar2,piVar12,&LAB_00b908a0);
        }
        else {
          FUN_00bbe970(piVar2,piVar2 + 0x1c,&LAB_00b908a0);
          FUN_00b90a40(piVar2 + 0x1c,piVar12,&LAB_00b908a0);
        }
      }
      puStack_598 = *(undefined4 **)(local_5a8 + 0xc);
      puVar9 = *(undefined4 **)(local_5a8 + 8);
      piVar12 = (int *)0x0;
      local_5ac = (int *)0x0;
      iStack_59c = 0;
      if (puVar9 != puStack_598) {
        do {
          piVar2 = (int *)*puVar9;
          piVar2[0x47] = iStack_59c;
          if ((piVar12 != (int *)0x0) && (piVar10 = (int *)piVar12[0x67], piVar2 != piVar10)) {
            (**(code **)*piVar2)((void *)(piVar2));
            piVar12[0x67] = (int)piVar2;
            if (piVar10 != (int *)0x0) {
              (**(code **)(*piVar10 + 4))((void *)(piVar10));
            }
          }
          if (iStack_59c == 0) {
            local_5ac = piVar2;
          }
          piVar12 = (int *)piVar2[0x68];
          if (local_5ac != piVar12) {
            if (local_5ac != (int *)0x0) {
              (**(code **)*local_5ac)((void *)(local_5ac));
            }
            piVar2[0x68] = (int)local_5ac;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))((void *)(piVar12));
            }
          }
          piVar12 = (int *)piVar2[0x67];
          if (piVar12 != (int *)0x0) {
            piVar2[0x67] = 0;
            (**(code **)(*piVar12 + 4))((void *)(piVar12));
          }
          iStack_59c = iStack_59c + 1;
          puVar9 = puVar9 + 1;
          piVar12 = piVar2;
        } while (puVar9 != puStack_598);
      }
      local_5a8 = *(uint *)(local_5a8 + 0x40);
      while (local_5a8 == 0) {
        puVar1 = local_5a4 + 1;
        local_5a4 = local_5a4 + 1;
        local_5a8 = *puVar1;
      }
    } while (local_5a8 != uStack_594);
  }
  FUN_00b982e0(local_58c,(int)local_588,local_584);
  uStack_580 = 0;
  if ((1 < local_584) && (local_588 != puStack_55c)) {
    if ((puStack_568 <= local_588) && (local_588 < puStack_564)) {
      *local_588 = uStack_570;
      return;
    }
    FUN_00f47380((int)local_588);
  }
  return;
}
#undef local_5ac
#undef local_5a8
#undef local_5a4
#undef iStack_59c
#undef puStack_598
#undef uStack_594
#undef local_58c
#undef local_588
#undef local_584
#undef uStack_580
#undef uStack_570
#undef puStack_568
#undef puStack_564
#undef puStack_55c

// FUN_00ba1590 @ 0x00ba1590 (SporeApp(V2).c:1221122) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ba1590_ghidra(void)
{
  GHIDRA_FRAME(0x820);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xfffff7dc;
  undefined4 stack0xfffff7e0;
  undefined4 *this;
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined2 extraout_var;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  int *piVar12;
  float *pfVar13;
  undefined2 extraout_var_00;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int *unaff_EBX;
  int iVar17;
  int *unaff_EDI;
  int iVar18;
  bool bVar19;
  float10 fVar20;
  undefined **ppuVar21;
  undefined4 **ppuVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
#define local_81c GHIDRA_FVAR(float *, 0x81c)
#define pfStack_818 GHIDRA_FVAR(float *, 0x818)
#define iStack_814 GHIDRA_FVAR(int, 0x814)
#define iStack_810 GHIDRA_FVAR(int, 0x810)
#define pvStack_80c GHIDRA_FVAR(void *, 0x80c)
#define pvStack_808 GHIDRA_FVAR(void *, 0x808)
#define local_804 GHIDRA_FVAR(int *, 0x804)
#define local_800 GHIDRA_FVAR(void *, 0x800)
#define local_7fc GHIDRA_FVAR(undefined4, 0x7fc)
#define uStack_7f8 GHIDRA_FVAR(undefined4, 0x7f8)
#define puStack_7f4 GHIDRA_FVAR(undefined4 *, 0x7f4)
#define puStack_7f0 GHIDRA_FVAR(undefined4 *, 0x7f0)
#define uStack_7ec GHIDRA_FVAR(undefined4, 0x7ec)
#define iStack_7e0 GHIDRA_FVAR(int, 0x7e0)
#define iStack_7dc GHIDRA_FVAR(int, 0x7dc)
#define iStack_7d8 GHIDRA_FVAR(int, 0x7d8)
#define uStack_7d4 GHIDRA_FVAR(undefined4, 0x7d4)
#define uStack_7d0 GHIDRA_FVAR(undefined4, 0x7d0)
#define uStack_7a8 GHIDRA_FVAR(undefined1, 0x7a8)
#define pfStack_7a4 GHIDRA_FVAR(float *, 0x7a4)
#define pfStack_7a0 GHIDRA_FVAR(float *, 0x7a0)
#define pfStack_79c GHIDRA_FVAR(float *, 0x79c)
#define uStack_790 GHIDRA_FVAR(undefined4, 0x790)
#define afStack_78c GHIDRA_FARR(float, [480], 0x78c)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar4 = FUN_00b3d300();
  local_7fc = FUN_00401090();
  pvVar5 = (void *)FUN_00b3d350();
  local_800 = pvVar5;
  iVar4 = FUN_00b1fdb0(iVar4);
  if (iVar4 != 0) {
    piVar6 = (int *)PropertyManager();
    local_81c = (float *)0x0;
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    iVar7 = FUN_00c75420(iVar7);
    pfVar13 = local_81c;
    uVar25 = *(undefined4 *)(&DAT_01465984 + iVar7 * 4);
    local_804 = (int *)uVar25;
    if (local_81c != (float *)0x0) {
      local_81c = (float *)0x0;
      (**(code **)((int)*pfVar13 + 4))();
    }
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar25,0x302a1c9,&local_81c);
    iVar4 = FUN_00c04590(iVar4);
    pfStack_818 = (float *)FUN_00c6acc0(iVar4);
    uVar3 = FUN_00b88590(pvVar5,pfStack_818);
    iStack_814 = CONCAT22(extraout_var,uVar3);
    fVar20 = FUN_004e1c70(unaff_EDI,0x1d92aa9d,1.0);
    local_81c = (float *)ghidra_f2p((float)(fVar20 * (float10)0.5));
    iVar4 = FUN_00d38840();
    FUN_00ba06a0((undefined4 *)(iVar4 + 0x4c));
    pvVar5 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    piVar6 = *(int **)(pcVar8 + 4);
    local_804 = *(int **)(pcVar8 + 8);
    if (piVar6 != local_804) {
      do {
        iVar4 = *piVar6;
        if (((*(int *)(iVar4 + 0x108) == -0x3fed51e1) && (*(int *)(iVar4 + 0x124) == 4)) &&
           (*(int *)(iVar4 + 0x11c) == 0)) {
          pfStack_7a4 = afStack_78c;
          pfStack_79c = afStack_c;
          uStack_790 = 0;
          iVar17 = iVar4;
          iVar7 = *(int *)(iVar4 + 0x19c);
          pfStack_7a0 = pfStack_7a4;
          while (iVar18 = iVar7, iVar18 != 0) {
            puStack_7f4 = (undefined4 *)0x0;
            puStack_7f0 = (undefined4 *)0x0;
            uStack_7ec = 0;
            piVar9 = (int *)(**(code **)(*(int *)(iVar17 + 0x34) + 0x2c))((void *)(iVar17 + 0x34));
            piVar10 = (int *)(**(code **)(*(int *)(iVar18 + 0x34) + 0x2c))((void *)(iVar18 + 0x34));
            fVar24 = 1.0;
            ppuVar22 = &puStack_7f4;
            fVar23 = 0.0;
            ppuVar21 = &PTR_DAT_01565b18;
            piVar12 = piVar9;
            pvVar5 = (void *)FUN_00b3d290();
            cVar2 = CAStar_findPath(pvVar5,(int *)ppuVar21,piVar12,piVar10,(int)ppuVar22,fVar23,fVar24)
            ;
            pfVar13 = pfStack_7a0;
            if (cVar2 == '\0') {
              if ((puStack_7f4 != (undefined4 *)0x0) && (puStack_7f4[-1] != 0)) {
                FUN_00f47380((int)puStack_7f4);
              }
              break;
            }
            if (iVar17 == iVar4) {
              iStack_7e0 = *piVar9;
              iStack_7dc = piVar9[1];
              iStack_7d8 = piVar9[2];
              uStack_7d4 = 0x3f800000;
              uStack_7d0 = 0;
              uStack_7a8 = 0;
              if (pfStack_7a0 < pfStack_79c) {
                pfVar11 = pfStack_7a0 + 0xf;
                bVar19 = pfStack_7a0 != (float *)0x0;
                pfStack_7a0 = pfVar11;
                if (bVar19) {
                  FUN_00ac1ff0(pfVar13,&iStack_7e0);
                }
              }
              else {
                FUN_00ac45e0(&pfStack_7a4,pfStack_7a0,&iStack_7e0);
              }
            }
            FUN_00b96360(&pfStack_7a4,pfStack_7a0,puStack_7f4,puStack_7f0);
            iVar7 = *(int *)(iVar18 + 0x19c);
            iVar17 = iVar18;
            if ((puStack_7f4 != (undefined4 *)0x0) && (puStack_7f4[-1] != 0)) {
              FUN_00f47380((int)puStack_7f4);
            }
          }
          if (pfStack_7a4 != pfStack_7a0) {
            iVar7 = FUN_00d38840();
            FUN_00ba0640((void *)(iVar7 + 0x4c));
            iVar7 = FUN_00d38840();
            fVar23 = *(float *)(iVar4 + 0x120);
            iVar4 = *(int *)(iVar7 + 0x50);
            *(float *)(iVar4 + -0x18) = fVar23;
            if (fVar23 < 1.5258789e-05) {
              *(float *)(iVar4 + -0x18) = 1.0;
            }
            this = (undefined4 *)(iVar4 + -0x14);
            FUN_00473890(this,((int)pfStack_7a0 - (int)pfStack_7a4) / 0x3c);
            pfVar11 = pfStack_7a0;
            for (pfVar13 = pfStack_7a4; pfVar13 != pfVar11; pfVar13 = pfVar13 + 0xf) {
              FUN_00b815a0(pvStack_80c,(float *)&local_800,pfVar13);
              puVar1 = *(undefined4 **)(iVar4 + -0x10);
              if (puVar1 < *(undefined4 **)(iVar4 + -0xc)) {
                *(undefined4 **)(iVar4 + -0x10) = puVar1 + 3;
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = local_800;
                  puVar1[1] = local_7fc;
                  puVar1[2] = uStack_7f8;
                }
              }
              else {
                FUN_004b5ad0(this,puVar1,&local_800);
              }
            }
            FUN_00b922c0(this,ghidra_p2f((void *)(local_81c)));
          }
          if ((pfStack_7a4 != (float *)0x0) && (pfStack_7a4[-1] != 0.0)) {
            FUN_00f47380((int)pfStack_7a4);
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != local_804);
    }
    pvVar5 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    iVar4 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
    if (iVar4 == 0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
    }
    FUN_00829110((int *)&stack0xfffff7dc,*(int **)(pcVar8 + 4),*(int **)(pcVar8 + 8),(int)piVar12);
    for (piVar9 = piVar12; piVar10 = piVar12, piVar9 != piVar6; piVar9 = piVar9 + 1) {
      iVar4 = *piVar9;
      if (((*(int *)(iVar4 + 0x108) == -0x6e01ae85) &&
          (iVar7 = FUN_004e0050(pvStack_808,*(undefined4 *)(iVar4 + 0x110),0), iVar7 != 0)) &&
         (*(int *)(iVar7 + 0x43c) != 0)) {
        pfVar13 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
        uVar3 = FUN_00b88590(pvStack_80c,pfVar13);
        if (CONCAT22(extraout_var_00,uVar3) == iStack_814) {
          FUN_00b90ea0(&DAT_0156c060,pfVar13,*(float *)(iVar7 + 0x308),*(float *)(iVar7 + 0x30c),
                       *(float *)(iVar7 + 0x310));
          local_81c = (float *)0x0;
          FUN_006a0840(*(int **)(iVar7 + 0x43c),(int *)0xdb9bfc2c,(int)&stack0xfffff7e0,&local_81c,
                       uVar25);
          uVar14 = *(int *)(iVar7 + 0x3b4) - *(int *)(iVar7 + 0x3b0) >> 2;
          if (uVar14 != 0) {
            FUN_00b9aa10(pfVar13,*(int *)(iVar7 + 0x3b0),uVar14);
          }
        }
      }
    }
    for (; piVar10 < piVar6; piVar10 = piVar10 + 1) {
      if ((int *)*piVar10 != (int *)0x0) {
        (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
      }
    }
    if ((piVar12 != (int *)0x0) && (piVar12[-1] != 0)) {
      FUN_00f47380((int)piVar12);
    }
    if (unaff_EDI != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), 0xa1d6248e);
      if (cVar2 != '\0') {
        puVar15 = (uint *)(**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX), 0xa1d6248e);
        if ((puVar15[4] & 0x30) == 0) {
          uVar14 = (uint)(*(short *)((int)puVar15 + 0x12) != 0);
          uVar16 = -(uint)(*(short *)((int)puVar15 + 0x12) != 0) & (uint)puVar15;
        }
        else {
          uVar14 = puVar15[2];
          uVar16 = *puVar15;
        }
        FUN_00b9aa10(local_81c,uVar16,uVar14);
      }
      cVar2 = (**(code **)(*unaff_EBX + 0x1c))((void *)(unaff_EBX), 0xf7084224);
      if (cVar2 != '\0') {
        puVar15 = (uint *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0xf7084224);
        if ((puVar15[4] & 0x30) == 0) {
          uVar14 = (uint)(*(short *)((int)puVar15 + 0x12) != 0);
          uVar16 = -(uint)(*(short *)((int)puVar15 + 0x12) != 0) & (uint)puVar15;
        }
        else {
          uVar14 = puVar15[2];
          uVar16 = *puVar15;
        }
        FUN_00b9b090(pfStack_818,uVar16,uVar14,iStack_810);
      }
    }
    FUN_00b9c830(unaff_EDI,pfStack_818,3.4028235e+38,(int *)0x204e6edd,(int *)0x73cc6df5);
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef local_81c
#undef pfStack_818
#undef iStack_814
#undef iStack_810
#undef pvStack_80c
#undef pvStack_808
#undef local_804
#undef local_800
#undef local_7fc
#undef uStack_7f8
#undef puStack_7f4
#undef puStack_7f0
#undef uStack_7ec
#undef iStack_7e0
#undef iStack_7dc
#undef iStack_7d8
#undef uStack_7d4
#undef uStack_7d0
#undef uStack_7a8
#undef pfStack_7a4
#undef pfStack_7a0
#undef pfStack_79c
#undef uStack_790
#undef afStack_78c
#undef afStack_c

// FUN_00ba1c60 @ 0x00ba1c60 (SporeApp(V2).c:1221383) [ci_lift, reloc_const]
void FUN_00ba1c60_ghidra(undefined *param_1)
{
  FUN_00b3d300();
  if (param_1 == &DAT_01654c01) {
    FUN_00ba0770();
    FUN_00ba1590();
    FUN_00b99420();
  }
  else {
    if (param_1 == &DAT_01654c02) {
      FUN_00ba0770();
      FUN_00b9caa0();
      FUN_00b99420();
      FUN_00b9a630(((int)GIMG(0x156c060)));
      return;
    }
    if (param_1 == &DAT_01654c04) {
      FUN_00ba0770();
      FUN_00b9d820();
      FUN_00b9a630(((int)GIMG(0x156c060)));
      return;
    }
  }
  FUN_00b9a630(((int)GIMG(0x156c060)));
  return;
}

// FUN_00ba1ce0 @ 0x00ba1ce0 (SporeApp(V2).c:1221413)
void FUN_00ba1ce0(void *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00c70e00((int)param_1);
  if (iVar1 == 2) {
    FUN_00ba0770();
    FUN_00b9bed0(param_1);
  }
  else {
    if (iVar1 == 4) {
      FUN_00ba0770();
      FUN_00b9ff80(param_1);
      return;
    }
    if (iVar1 == 5) {
      FUN_00ba0770();
      FUN_00ba0080(param_1);
      return;
    }
  }
  return;
}

// FUN_00ba1da0 @ 0x00ba1da0 (SporeApp(V2).c:1221440) [regvars, vcall_this]
undefined4 FUN_00ba1da0(undefined4 param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 in_EAX;
  
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    in_EAX = 0;
    if (puVar1[2] != 0) {
      in_EAX = (**(code **)(*(int *)(puVar1[2] + 8) + 0x1c))((void *)(puVar1[2] + 8), param_1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00ba1dd0 @ 0x00ba1dd0 (SporeApp(V2).c:1221457) [vcall_this]
void FUN_00ba1dd0(undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4, int *param_5)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    piVar1 = (int *)param_2[2];
    if (piVar1 != (int *)*param_5) {
      piVar2 = (int *)param_4[2];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        param_4[2] = piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      param_4 = (undefined4 *)*param_4;
    }
    param_2 = (int *)*param_2;
  } while (param_2 != param_3);
  *param_1 = param_4;
  return;
}

// FUN_00ba1e50 @ 0x00ba1e50 (SporeApp(V2).c:1221491) [ci_lift, vcall_unknown_this]
void FUN_00ba1e50_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
  if ((int *)piVar2[2] != (int *)0x0) {
    (**(code **)(*(int *)piVar2[2] + 8))();
  }
  FUN_00f47380((int)piVar2);
  *param_1 = iVar1;
  return;
}

// FUN_00ba1ea0 @ 0x00ba1ea0 (SporeApp(V2).c:1221511) [vcall_this]
void FUN_00ba1ea0(int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar2 = param_2;
  puVar5 = (undefined4 *)0x0;
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = puVar5;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  for (puVar1 = (undefined4 *)*puVar2; puVar1 != puVar2; puVar1 = (undefined4 *)*puVar1) {
    uVar4 = 0;
    if (puVar1[2] != 0) {
      uVar4 = (**(code **)(*(int *)(puVar1[2] + 8) + 0xc))((void *)(puVar1[2] + 8), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00ba1f23. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ba1fa0 @ 0x00ba1fa0 (SporeApp(V2).c:1221544) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ba1fa0_ghidra(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 0x1c);
  for (puVar4 = *(undefined4 **)((int)this + 0x1c); puVar4 != puVar1; puVar4 = (undefined4 *)*puVar4
      ) {
    (**(code **)(*(int *)puVar4[2] + 0x18))(param_1);
  }
  if (((*(int *)(param_1 + 0xc) << 0x10 | *(uint *)(param_1 + 0x10)) < 0x220000) &&
     (puVar4 = (undefined4 *)*puVar1, puVar4 != puVar1)) {
    while( true ) {
      iVar3 = (**(code **)(*(int *)(puVar4[2] + 8) + 0x20))((void *)(puVar4[2] + 8));
      puVar4 = (undefined4 *)*puVar4;
      if (iVar3 == 0x12326f68) break;
      if (puVar4 == puVar1) {
        return;
      }
    }
    piVar2 = (int *)puVar4[1];
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    if ((int *)piVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[2] + 8))();
    }
    FUN_00f47380((int)piVar2);
  }
  return;
}

// FUN_00ba2110 @ 0x00ba2110 (SporeApp(V2).c:1221580) [ci_lift, vcall_unknown_this]
void FUN_00ba2110_ghidra(undefined4 *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  while (param_2 != param_3) {
    param_2 = (int *)*param_2;
    piVar1 = (int *)param_2[1];
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    if ((int *)piVar1[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[2] + 8))();
    }
    FUN_00f47380((int)piVar1);
  }
  *param_1 = param_3;
  return;
}

// FUN_00ba2250 @ 0x00ba2250 (SporeApp(V2).c:1221601)
undefined4 * FUN_00ba2250(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01465c38;
  param_1[1] = &PTR_LAB_01465c34;
  puVar1 = param_1 + 7;
  *puVar1 = puVar1;
  param_1[8] = puVar1;
  puVar1 = param_1 + 10;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  puVar1 = param_1 + 0xd;
  *puVar1 = puVar1;
  param_1[0xe] = puVar1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  return param_1;
}

// FUN_00ba2290 @ 0x00ba2290 (SporeApp(V2).c:1221625)
undefined4 * FUN_00ba2290(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01465c38;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01465c34;
  FUN_0060c4a0((undefined4 *)((int)this + 0x34));
  FUN_0060c4a0((undefined4 *)((int)this + 0x28));
  FUN_0060c4a0((undefined4 *)((int)this + 0x1c));
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ba2590 @ 0x00ba2590 (SporeApp(V2).c:1221642) [vcall_this]
void FUN_00ba2590(void *this, int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((piVar1 + 2 != (int *)0x0) && (piVar1[2] = (int)param_1, param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *piVar1 = (int)this + 0x34;
  piVar1[1] = *(int *)((int)this + 0x38);
  **(undefined4 **)((int)this + 0x38) = piVar1;
  *(int **)((int)this + 0x38) = piVar1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  *(undefined1 *)((int)param_1 + 0xe) = 1;
  return;
}

// FUN_00ba2750 @ 0x00ba2750 (SporeApp(V2).c:1221667) [vcall_this]
void FUN_00ba2750(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)GetServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + -4,0xf62def,0xffffd8f1);
  return;
}
