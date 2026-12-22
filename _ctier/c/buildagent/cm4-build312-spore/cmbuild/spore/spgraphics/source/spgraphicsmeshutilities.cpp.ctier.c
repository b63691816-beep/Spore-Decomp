/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00724100 @ 0x00724100 (SporeApp(V2).c:474560) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00724100_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_0120ee28();
  int *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  int *piVar18;
  uint uVar19;
  void *this_00;
  int iVar20;
  float fVar21;
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define pfStack_74 GHIDRA_FVAR(float *, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(ushort, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_50 = param_1;
  iVar9 = FUN_0071e090(*(int *)((int)param_1 + 8),*(int *)((int)param_1 + 0x44),1,0,0);
  if (-1 < iVar9) {
    iVar20 = *(int *)((int)param_1 + 8);
    iVar15 = *(int *)((int)param_1 + 0x44) * 0x8c;
    local_58 = *(short *)(*(int *)(*(int *)(iVar20 + 0x1c) + 0x14 + iVar15) + iVar9 * 4) * 0x20 +
               0x10 + *(int *)(iVar20 + 8);
    iVar10 = *(short *)(*(int *)(*(int *)(iVar20 + 0x1c) + 0x14 + iVar15) + 2 + iVar9 * 4) * 0x10 +
             *(int *)(*(int *)(iVar20 + 0x1c) + iVar15 + 0x44);
    piVar18 = (int *)(*(int *)(iVar20 + 0x1c) + iVar15);
    local_68 = piVar18;
    local_64 = iVar10;
    iVar9 = FUN_0071ddc0(iVar20,0x16,0,0xf,0xe);
    iVar20 = *(int *)(*(int *)((int)param_1 + 8) + 8);
    iVar9 = iVar9 * 0x20;
    local_1c = *(undefined4 *)(iVar20 + 0x10 + iVar9);
    piVar5 = *(int **)(iVar20 + 0x1c + iVar9);
    iVar9 = iVar20 + 0x10 + iVar9;
    local_18 = *(int *)(iVar9 + 4);
    local_14 = *(undefined2 *)(iVar9 + 8);
    local_12 = *(ushort *)(iVar9 + 10);
    local_10 = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    local_4 = 0;
    if (*(int *)(iVar10 + 4) == 0) {
      if (piVar5 == (int *)0x0) {
        ExceptionList = local_c;
        return;
      }
      iVar9 = *piVar5;
    }
    else {
      iStack_6c = *piVar18;
      uVar19 = iStack_6c / 3;
      piVar5 = (int *)((int)param_1 + 0x48);
      uStack_70 = uVar19;
      FUN_00723840(piVar5,uVar19);
      iVar9 = iStack_6c;
      this_00 = param_1;
      if (0 < (int)uVar19) {
        iVar20 = 2;
        iStack_84 = 0;
        do {
          uVar12 = (uint)*(ushort *)((int)piVar18 + 10);
          iVar10 = piVar18[1];
          uVar19 = *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piVar18 + 2) * 4);
          iVar15 = *(int *)(local_64 + 4);
          uVar13 = (uint)*(ushort *)(local_64 + 10);
          uVar6 = *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(local_64 + 8) * 4);
          uStack_60 = *(uint *)(uVar13 * (*(uint *)(iVar10 + (iVar20 + -2) * uVar12) & uVar19) +
                               iVar15) & uVar6;
          uStack_5c = *(uint *)(uVar13 * (*(uint *)(iVar10 + iVar20 * uVar12) & uVar19) + iVar15) &
                      uVar6;
          uVar16 = (uint)*(ushort *)(local_58 + 10);
          iVar7 = *(int *)(local_58 + 4);
          pfVar11 = (float *)(*piVar5 + iStack_84);
          iVar14 = uVar16 * uStack_60;
          fVar1 = *(float *)(iVar14 + 4 + iVar7);
          fVar21 = *(float *)(iVar14 + 8 + iVar7);
          fVar2 = *(float *)(iVar14 + iVar7);
          fVar3 = *(float *)(uVar16 * uStack_5c + 8 + iVar7);
          iVar10 = uVar16 * (*(uint *)(uVar13 * (*(uint *)(iVar10 + (iVar20 + -1) * uVar12) & uVar19
                                                ) + iVar15) & uVar6);
          fStack_44 = *(float *)(iVar10 + 8 + iVar7);
          fStack_4c = *(float *)(iVar10 + iVar7);
          fStack_48 = *(float *)(iVar10 + 4 + iVar7);
          pfVar17 = (float *)(uVar16 * uStack_5c + iVar7);
          pfStack_74 = (float *)ghidra_f2p((fStack_44 + fVar21));
          fStack_40 = *pfVar17;
          fVar4 = pfVar17[1];
          pfVar11[3] = ((fVar3 + fStack_44) * (fStack_48 - fVar4) +
                        (fVar3 + fVar21) * (fVar4 - fVar1) + (fVar1 - fStack_48) * ghidra_p2f((void *)(pfStack_74))
                       ) * 0.5;
          pfVar11[4] = ((fStack_44 - fVar3) * (fStack_40 + fStack_4c) +
                        (fVar3 - fVar21) * (fStack_40 + fVar2) +
                       (fVar21 - fStack_44) * (fStack_4c + fVar2)) * 0.5;
          fVar21 = ((fVar4 + fStack_48) * (fStack_4c - fStack_40) +
                    (fVar4 + fVar1) * (fStack_40 - fVar2) +
                   (fVar2 - fStack_4c) * (fStack_48 + fVar1)) * 0.5;
          pfVar11[5] = fVar21;
          fStack_54 = pfVar11[4] * pfVar11[4] + fVar21 * fVar21 + pfVar11[3] * pfVar11[3];
          pfVar11[6] = SQRT(fStack_54);
          fVar21 = pfVar11[6];
          *pfVar11 = fVar21 * (fStack_4c + fVar2 + fStack_40) * 0.33333334;
          pfVar11[1] = fVar21 * (fVar4 + fStack_48 + fVar1) * 0.33333334;
          pfVar11[2] = fVar21 * (fVar3 + ghidra_p2f((void *)(pfStack_74))) * 0.33333334;
          pfVar11[7] = -ghidra_nanf;
          iStack_84 = iStack_84 + 0x28;
          iVar20 = iVar20 + 3;
          uStack_70 = uStack_70 - 1;
          pfVar11[8] = -ghidra_nanf;
          pfVar11[9] = 0.0;
          piVar18 = local_68;
          this_00 = local_50;
        } while (uStack_70 != 0);
      }
      *(int *)((int)this_00 + 0x88) = (*(int *)((int)param_1 + 0x4c) - *piVar5) / 0x28;
      uVar19 = 0;
      iVar20 = 0;
      uStack_70 = 0;
      if (0 < iStack_6c) {
        piVar18 = (int *)(local_18 + 4);
        do {
          if ((-1 < *piVar18) && (iVar20 < *piVar18)) {
            uVar19 = uVar19 + 1;
          }
          iVar20 = iVar20 + 1;
          piVar18 = (int *)((int)piVar18 + (uint)local_12);
          uStack_70 = uVar19;
        } while (iVar20 < iStack_6c);
      }
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      FUN_007238b0((void *)((int)this_00 + 0x5c),uStack_70,&uStack_34);
      iStack_80 = 0;
      uStack_78 = 0;
      if (0 < iVar9) {
        fStack_54 = (float)(uint)local_12;
        piVar18 = (int *)(local_18 + 4);
        iStack_84 = 0;
        iVar20 = 0;
        do {
          local_50 = (void *)*piVar18;
          if ((-1 < (int)local_50) && ((int)uStack_78 < (int)local_50)) {
            pfVar11 = (float *)(*(int *)((int)this_00 + 0x5c) + iStack_84);
            pfVar11[2] = (float)(uStack_78 / 3);
            pfVar11[3] = (float)((int)local_50 / 3);
            iVar9 = (uStack_78 / 3) * 0x28;
            pfVar11[4] = *(float *)(iVar9 + 0x1c + *piVar5);
            *(int *)(iVar9 + 0x1c + *piVar5) = iVar20;
            iVar10 = ((int)local_50 / 3) * 0x28;
            pfVar11[5] = *(float *)(iVar10 + 0x1c + *piVar5);
            *(uint *)(iVar10 + 0x1c + *piVar5) = iVar20 + uStack_70;
            FUN_00720700(this_00,iVar9 + *piVar5,iVar10 + *piVar5,pfVar11);
            puVar8 = *(undefined4 **)((int)this_00 + 0x74);
            this = (int *)((int)this_00 + 0x70);
            pfStack_74 = pfVar11;
            if (puVar8 < *(undefined4 **)((int)this_00 + 0x78)) {
              *(undefined4 **)((int)this_00 + 0x74) = puVar8 + 1;
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = pfVar11;
              }
            }
            else {
              FUN_006ec4a0(this,puVar8,&pfStack_74);
            }
            pfStack_74[1] = (float)((*(int *)((int)this_00 + 0x74) - *this >> 2) + -1);
            FUN_007206b0(this,(*(int *)((int)this_00 + 0x74) - *this >> 2) + -1);
            iVar20 = iStack_80 + 1;
            iStack_84 = iStack_84 + 0x18;
            iVar9 = iStack_6c;
            iStack_80 = iVar20;
          }
          piVar18 = (int *)((int)piVar18 + (int)fStack_54);
          uStack_78 = uStack_78 + 1;
        } while ((int)uStack_78 < iVar9);
      }
      if (local_10 == (int *)0x0) {
        ExceptionList = local_c;
        return;
      }
      iVar9 = *local_10;
    }
    local_4 = 0xffffffff;
    (**(code **)(iVar9 + 4))();
  }
  ExceptionList = local_c;
  return;
}
#undef iStack_84
#undef iStack_80
#undef uStack_78
#undef pfStack_74
#undef uStack_70
#undef iStack_6c
#undef local_68
#undef local_64
#undef uStack_60
#undef uStack_5c
#undef local_58
#undef fStack_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00731fa0 @ 0x00731fa0 (SporeApp(V2).c:484224)
int FUN_00731fa0(int param_1, undefined4 *param_2)
{
  short *psVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  psVar1 = (short *)*param_2;
  iVar2 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  iVar4 = param_2[1] - (int)psVar1 >> 2;
  param_2 = (undefined4 *)0x0;
  if (0 < iVar2) {
    piVar6 = (int *)(*(int *)(param_1 + 0x1c) + 0x14);
    do {
      if (piVar6[1] - *piVar6 >> 2 == iVar4) {
        iVar5 = 0;
        if (0 < iVar4) {
          psVar3 = psVar1;
          do {
            if (*psVar3 != *(short *)((*piVar6 - (int)psVar1) + (int)psVar3)) break;
            iVar5 = iVar5 + 1;
            psVar3 = psVar3 + 2;
          } while (iVar5 < iVar4);
        }
        if (iVar5 == iVar4) {
          return (int)param_2;
        }
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
      piVar6 = piVar6 + 0x23;
    } while ((int)param_2 < iVar2);
  }
  return -1;
}
