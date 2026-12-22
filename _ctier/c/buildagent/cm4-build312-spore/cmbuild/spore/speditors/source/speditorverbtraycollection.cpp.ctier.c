/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005e89f0 @ 0x005e89f0 (SporeApp(V2).c:242587) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_005e89f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_005e8aee();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar9 = *(int **)(param_1 + 0x30);
  if (piVar9 != (int *)(param_1 + 0x2c)) {
    do {
      iVar6 = piVar9[6] - piVar9[5] >> 2;
      if (iVar6 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Editor",0);
      }
      FUN_00829110((int *)&local_2c,(int *)piVar9[5],(int *)piVar9[6],(int)piVar7);
      piVar2 = local_2c;
      piVar3 = piVar7;
      if (piVar7 != local_2c) {
        pfVar8 = (float *)(**(code **)(*(int *)piVar9[4] + 0x38))();
        fStack_10 = *pfVar8;
        fStack_c = pfVar8[1];
        fStack_8 = pfVar8[2];
        fStack_4 = pfVar8[3];
        iVar6 = (int)piVar2 - (int)piVar7 >> 2;
        iVar10 = 0;
        fStack_48 = 0.0;
        fStack_4c = 0.0;
        fStack_34 = 0.0;
        fStack_30 = 0.0;
        if (0 < iVar6) {
          do {
            cVar5 = (**(code **)(*(int *)piVar7[iVar10] + 0x38))();
            if (cVar5 != '\0') {
              iVar10 = piVar7[iVar10];
              if (iVar10 != 0) goto LAB_005e8aee;
              break;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar6);
        }
        iVar10 = *piVar7;
LAB_005e8aee: ;
        FUN_00c373e0(iVar10);
        FUN_005e5ef0(iVar10);
        iVar10 = 0;
        if (0 < iVar6) {
          do {
            fVar11 = FUN_00c373e0(piVar7[iVar10]);
            fStack_34 = (float)(fVar11 + (float10)fStack_34);
            fVar11 = FUN_005e5ef0(piVar7[iVar10]);
            iVar10 = iVar10 + 1;
            fStack_30 = (float)(fVar11 + (float10)fStack_30);
          } while (iVar10 < iVar6);
        }
        iVar10 = *(int *)(param_1 + 0x44);
        if ((iVar10 == 0x3eb432) || (iVar10 == -0x17e90fb7)) {
          fVar15 = (fStack_4 - fStack_c) / (float)iVar6;
        }
        else {
          fVar15 = fStack_4 - fStack_c;
        }
        if ((iVar10 == 0x406ccc4a) || (iVar10 == -0x179b45a0)) {
          fVar14 = (fStack_8 - fStack_10) / (float)iVar6;
        }
        else {
          fVar14 = fStack_8 - fStack_10;
        }
        if (*(int *)(param_1 + 0x4c) == 0x72d447d1) {
          if ((iVar10 == 0x3eb432) || (iVar10 == -0x17e90fb7)) {
            fStack_48 = ((fStack_4 - fStack_c) - fStack_30) * 0.5;
          }
          else {
            fStack_4c = ((fStack_8 - fStack_10) - fStack_34) * 0.5;
          }
        }
        iVar10 = 0;
        piVar2 = local_2c;
        if (0 < iVar6) {
          do {
            iVar1 = *(int *)(param_1 + 0x4c);
            piVar2 = (int *)piVar7[iVar10];
            fVar13 = fStack_48;
            if (iVar1 == -0x4a5363de) {
              fStack_18 = fVar14 + fStack_4c;
              fStack_20 = fStack_4c;
              fStack_14 = fVar15 + fStack_48;
              fStack_1c = fStack_48;
              fVar13 = fStack_14;
              if ((*(int *)(param_1 + 0x44) != 0x3eb432) &&
                 (*(int *)(param_1 + 0x44) != -0x17e90fb7)) {
                fStack_4c = fStack_18;
                fVar13 = fStack_48;
              }
            }
            else if ((iVar1 == -0x15ef198) || (iVar1 == 0x72d447d1)) {
              if ((*(int *)(param_1 + 0x44) == 0x3eb432) ||
                 (*(int *)(param_1 + 0x44) == -0x17e90fb7)) {
                fVar11 = FUN_005e5ef0((int)piVar2);
                fStack_28 = (float)fVar11;
                cVar5 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
                fVar13 = fVar14;
                if (cVar5 == '\0') {
                  fVar11 = FUN_00c373e0((int)piVar2);
                  local_24 = (float)fVar11;
                  fVar13 = local_24;
                }
                if (*(int *)(param_1 + 0x44) == -0x17e90fb7) {
                  fStack_20 = fVar14 - fVar13;
                  fStack_18 = fVar14;
                }
                else {
                  fStack_18 = fVar13 + fStack_4c;
                  fStack_20 = fStack_4c;
                }
                fStack_14 = fStack_28 + fStack_48;
                fStack_1c = fStack_48;
                fVar13 = fStack_14;
              }
              else {
                fVar11 = FUN_00c373e0((int)piVar2);
                local_24 = (float)fVar11;
                cVar5 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
                fVar12 = fVar15;
                if (cVar5 == '\0') {
                  fVar11 = FUN_005e5ef0((int)piVar2);
                  fStack_28 = (float)fVar11;
                  fVar12 = fStack_28;
                }
                fStack_14 = fVar15;
                if (*(int *)(param_1 + 0x44) != -0x179b45a0) {
                  fStack_1c = fStack_48;
                  fStack_14 = fVar12 + fStack_48;
                }
                fStack_18 = local_24 + fStack_4c;
                fStack_20 = fStack_4c;
                fStack_4c = fStack_18;
              }
            }
            fStack_48 = fVar13;
            FUN_005e63b0(piVar2,(int *)&fStack_20);
            iVar10 = iVar10 + 1;
            piVar2 = local_2c;
          } while (iVar10 < iVar6);
        }
      }
      for (; piVar4 = local_2c, piVar3 < local_2c; piVar3 = piVar3 + 1) {
        local_2c = piVar2;
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
        piVar2 = local_2c;
        local_2c = piVar4;
      }
      local_2c = piVar2;
      if ((piVar7 != (int *)0x0) && (piVar7[-1] != 0)) {
        FUN_00f47380((int)piVar7);
      }
      piVar9 = eastl_RBTreeIncrement(piVar9);
    } while (piVar9 != (int *)(param_1 + 0x2c));
  }
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_34
#undef fStack_30
#undef local_2c
#undef fStack_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
