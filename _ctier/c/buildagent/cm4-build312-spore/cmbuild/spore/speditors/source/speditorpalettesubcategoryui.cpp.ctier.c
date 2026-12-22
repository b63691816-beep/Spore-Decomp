/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c98a0 @ 0x005c98a0 (SporeApp(V2).c:224809) [frame, vcall_this]
void FUN_005c98a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint3 uVar6;
  uint uVar5;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float *pfVar11;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  fVar10 = (float)param_1;
  if (param_1 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  local_28 = 1.0;
  local_10 = 0.0;
  if (0.0 <= fVar10 * 0.01) {
    local_10 = fVar10 * 0.01;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  if (((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) ^
       *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30)) & 0xfffffffcU) == 0) {
    iVar8 = 0;
    iVar7 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
    if (0 < iVar7) {
      do {
        if (*(int *)((int)this + 0x14) < iVar8) {
          fVar10 = (*(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24)) -
                   (float)((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) - iVar8) *
                   *(float *)((int)this + 0x18);
        }
        else {
          fVar10 = (float)iVar8 * *(float *)((int)this + 0x18);
        }
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x30) + iVar8 * 4)));
        GetWindowLocation(&local_28,piVar2);
        local_28 = -local_28 * local_10 + local_28;
        fStack_24 = fStack_24 + (fVar10 - fStack_24) * local_10;
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x30) + iVar8 * 4)));
        (**(code **)(*piVar2 + 100))((void *)(piVar2), local_28,fStack_24);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar7);
    }
    iVar7 = 0;
    iVar8 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) >> 2;
    if (0 < iVar8) {
      do {
        iVar1 = iVar7 * 4;
        piVar2 = (int *)(**(code **)(**(int **)(iVar1 + *(int *)((int)this + 0x30)) + 0x10))((void *)(*(int *)(iVar1 + *(int *)((int)this + 0x30))));
        iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        fStack_1c = *(float *)(iVar3 + 0xc);
        fStack_18 = *(float *)((int)this + 0x28) - *(float *)((int)this + 0x20);
        if (iVar7 == (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) + -1) {
          fStack_14 = *(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24);
        }
        else {
          piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 4 + *(int *)((int)this + 0x30)) + 0x10))((void *)(*(int *)(iVar1 + 4 + *(int *)((int)this + 0x30))))
          ;
          iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          fStack_14 = *(float *)(iVar3 + 4);
        }
        SPUIHelpers_SetWindowCenterPosition(*(int **)(*(int *)((int)this + 0x58) + iVar1),fStack_18 * 0.5,
                     (fStack_14 + fStack_1c) * 0.5);
        local_28 = (fStack_14 - fStack_1c) / *(float *)((int)this + 0x1c);
        if (local_28 == 0.0) {
          local_28 = 0.001;
        }
        FUN_00808190(*(int **)(iVar1 + *(int *)((int)this + 0x58)),0x3f800000,(int)local_28);
        fVar9 = FUN_00805040(*(int **)(*(int *)((int)this + 0x58) + iVar1));
        fVar10 = *(float *)(iVar1 + *(int *)((int)this + 0x80));
        if (fVar10 != 1.0) {
          fVar10 = (fVar10 - (float)fVar9) * local_10 * 0.5 + (float)fVar9;
        }
        uVar4 = FUN_00804fc0(*(int **)(iVar1 + *(int *)((int)this + 0x58)),fVar10);
        uVar6 = (uint3)((uint)uVar4 >> 8);
        if (fVar10 <= 0.01) {
          iVar3 = (uint)uVar6 << 8;
        }
        else {
          iVar3 = CONCAT31(uVar6,1);
        }
        SP_cSPPaletteCategoryUI_SetVisibility(*(void **)(iVar1 + *(int *)((int)this + 0x6c)),iVar3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
  }
  iVar8 = 0;
  iVar7 = *(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c) >> 2;
  if (0 < iVar7) {
    do {
      FUN_005c28b0(*(void **)(*(int *)((int)this + 0x6c) + iVar8 * 4),(float)param_1);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  iVar8 = 0;
  iVar7 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  if (0 < iVar7) {
    do {
      uVar5 = (**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0x30) + iVar8 * 4)));
      if ((uVar5 & 4) == 0) {
        if ((uVar5 & 2) == 0) {
          if ((uVar5 & 8) == 0) {
            pfVar11 = (float *)&DAT_01516838;
            goto LAB_005c9c0b;
          }
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_01516850;
        }
        else {
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_0151685c;
        }
      }
      else if ((uVar5 & 2) == 0) {
        if ((uVar5 & 8) == 0) {
          pfVar11 = (float *)&DAT_01516868;
LAB_005c9c0b: ;
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
        }
        else {
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_01516880;
        }
      }
      else {
        piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
        pfVar11 = (float *)&DAT_0151688c;
      }
      FUN_00807bb0(piVar2,pfVar11,0xffffffff);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  return;
}
#undef local_28
#undef fStack_24
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10

// FUN_005ca070 @ 0x005ca070 (SporeApp(V2).c:225137) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005ca070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  undefined4 stack0xffffff24;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  int unaff_EBP;
  int unaff_ESI;
  float fVar10;
  void *unaff_retaddr;
  int *in_stack_00000008;
  int *piVar11;
  int iVar12;
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define afStack_70 GHIDRA_FARR(float, [28], 0x70)
  
  if (param_1 != (int *)0x0) {
    afStack_70[1] = -1.9142502e-35;
    afStack_70[0x19] = -1.9142502e-35;
    piVar2 = *(int **)((int)this + 0x10);
    afStack_70[2] = 2.3010222e-10;
    afStack_70[3] = 2.7924004e-29;
    afStack_70[4] = 9.2250424e-17;
    afStack_70[5] = 2.3010222e-10;
    afStack_70[6] = 2.7924004e-29;
    afStack_70[7] = -6.398607e+25;
    afStack_70[8] = 2.3010222e-10;
    afStack_70[9] = 2.7924004e-29;
    afStack_70[10] = 6.323875e-09;
    afStack_70[0xb] = 2.3010222e-10;
    afStack_70[0xc] = 2.7924004e-29;
    afStack_70[0xd] = -1.9814751e-28;
    afStack_70[0xe] = 2.3010222e-10;
    afStack_70[0xf] = 2.7924004e-29;
    afStack_70[0x10] = 9.2250424e-17;
    afStack_70[0x11] = 2.3010222e-10;
    afStack_70[0x12] = 2.7924004e-29;
    afStack_70[0x13] = -0.5724061;
    afStack_70[0x14] = 2.3010222e-10;
    afStack_70[0x15] = 2.7924004e-29;
    afStack_70[0x16] = 1.4741925e-31;
    afStack_70[0x17] = 2.3010222e-10;
    afStack_70[0x18] = 2.7924004e-29;
    afStack_70[0x1a] = 2.3010222e-10;
    afStack_70[0x1b] = 2.7924004e-29;
    if (param_1 != piVar2) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 0x10) = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    (**(code **)(**(int **)((int)this + 0x10) + 0x104))((void *)(*(int *)((int)this + 0x10)));
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
    *(undefined4 *)((int)this + 0x20) = *puVar1;
    iVar12 = 0;
    *(undefined4 *)((int)this + 0x24) = puVar1[1];
    *(undefined4 *)((int)this + 0x28) = puVar1[2];
    *(undefined4 *)((int)this + 0x2c) = puVar1[3];
    fVar9 = (float)(param_1[0xe] - param_1[0xd] >> 2);
    fStack_b4 = fVar9;
    if (0 < (int)fVar9) {
      do {
        piVar2 = FUN_00808930(afStack_70,3);
        piStack_bc = piVar2;
        if (piVar2 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
          piVar4 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
          if ((piVar4 != (int *)0x0) &&
             (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4)), piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
          }
          if (iVar12 == 0) {
            iVar5 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
            fVar10 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
            *(float *)((int)this + 0x18) = fVar10;
            *(float *)((int)this + 0x1c) =
                 (*(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24)) -
                 (float)(int)fVar9 * fVar10;
            (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
          }
          (**(code **)(*piVar2 + 0x44))((void *)(piVar2));
          fStack_7c = *(float *)((int)this + 0x28) - *(float *)((int)this + 0x20);
          uStack_84 = 0;
          uStack_80 = 0;
          uStack_78 = *(undefined4 *)((int)this + 0x18);
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
          if (*(int *)((int)this + 0x14) < unaff_ESI) {
            fStack_8c = (*(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24)) -
                        (float)((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) -
                               unaff_ESI) * *(float *)((int)this + 0x18);
          }
          else {
            fStack_8c = (float)unaff_ESI * *(float *)((int)this + 0x18);
          }
          (**(code **)(*piVar3 + 100))((void *)(piVar3), 0,fStack_8c);
          puVar1 = *(undefined4 **)((int)this + 0x34);
          if (puVar1 < *(undefined4 **)((int)this + 0x38)) {
            *(undefined4 **)((int)this + 0x34) = puVar1 + 1;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = piVar2;
            }
          }
          else {
            FUN_00630b30((void *)((int)this + 0x30),puVar1,&piStack_bc);
          }
          piVar2 = FUN_00806370();
          piStack_c0 = piVar2;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
            (**(code **)(*piVar2 + 0x68))
                      ((void *)(piVar2), *(float *)((int)this + 0x28) - *(float *)((int)this + 0x20),
                       *(undefined4 *)((int)this + 0x1c));
            puVar1 = *(undefined4 **)((int)this + 0x5c);
            if (puVar1 < *(undefined4 **)((int)this + 0x60)) {
              *(undefined4 **)((int)this + 0x5c) = puVar1 + 1;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = piVar2;
              }
            }
            else {
              FUN_00630b30((void *)((int)this + 0x58),puVar1,&piStack_c0);
              piVar2 = piStack_c0;
            }
            if (iVar12 == 0) {
              fStack_b8 = 1.0;
            }
            else {
              fStack_b8 = 0.0;
            }
            pfVar7 = *(float **)((int)this + 0x84);
            if (pfVar7 < *(float **)((int)this + 0x88)) {
              *(float **)((int)this + 0x84) = pfVar7 + 1;
              if (pfVar7 != (float *)0x0) {
                *pfVar7 = fStack_b8;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x80),pfVar7,&fStack_b8);
            }
            puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xfc,"Editor",0);
            if (puVar1 == (undefined4 *)0x0) {
              piVar4 = (int *)0x0;
            }
            else {
              piVar4 = (int *)FUN_005c3e00(puVar1);
            }
            piStack_bc = piVar4;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 8))((void *)(piVar4));
            }
            piVar11 = in_stack_00000008;
            piVar6 = (int *)SP_cSPPaletteUI_GetCategoryUI(param_1,iVar12);
            FUN_005c53c0(piVar4,piVar6,piVar2,piVar11);
            SP_cSPPaletteCategoryUI_SetVisibility(piVar4,1);
            piVar2 = *(int **)((int)this + 0x70);
            if (piVar2 < *(int **)((int)this + 0x74)) {
              *(int **)((int)this + 0x70) = piVar2 + 1;
              if ((piVar2 != (int *)0x0) && (*piVar2 = (int)piVar4, piVar4 != (int *)0x0)) {
                (**(code **)(*piVar4 + 8))((void *)(piVar4));
              }
            }
            else {
              FUN_005c9f20((void *)((int)this + 0x6c),piVar2,(int *)&piStack_bc);
            }
            piVar2 = FUN_008064c0();
            iVar5 = iVar12;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
              iVar5 = SP_cSPPaletteUI_GetCategoryUI(unaff_retaddr,unaff_EBP);
              SP_cString_c_str(iVar5 + 0x5c);
              (**(code **)(*piVar2 + 0x80))((void *)(piVar2));
              (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
              (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
              (**(code **)(*piVar2 + 0x90))((void *)(piVar2));
              iVar5 = unaff_EBP;
            }
            piVar2 = FUN_00807880((float *)&DAT_01516838);
            piStack_c0 = piVar2;
            if (piVar2 != (int *)0x0) {
              pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
              fStack_b0 = *pfVar7;
              piStack_ac = (int *)ghidra_f2p(pfVar7[1]);
              fStack_a8 = pfVar7[2];
              fStack_a4 = pfVar7[3];
              piVar4 = (int *)ghidra_f2p((fStack_a8 - fStack_b0));
              (**(code **)(*piVar2 + 0x68))((void *)(piVar2));
              pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
              fStack_b8 = *pfVar7;
              fStack_b0 = pfVar7[2];
              fVar9 = (*(float *)((int)this + 0x18) - (pfVar7[3] - pfVar7[1])) * 0.5;
              fStack_b4 = pfVar7[1] + fVar9;
              piStack_ac = (int *)ghidra_f2p((pfVar7[3] + fVar9));
              (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &fStack_b8);
              (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
              (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
              puVar1 = *(undefined4 **)((int)this + 0x48);
              if (puVar1 < *(undefined4 **)((int)this + 0x4c)) {
                *(undefined4 **)((int)this + 0x48) = puVar1 + 1;
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = piVar2;
                }
              }
              else {
                piVar2 = piVar4;
                FUN_00630b30((void *)((int)this + 0x44),puVar1,(undefined4 *)&stack0xffffff24);
              }
              iVar8 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
              piStack_bc = *(int **)(iVar8 + 8);
              pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
              fStack_b8 = pfVar7[2] - *pfVar7;
              iVar8 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
              fStack_b0 = *(float *)(iVar8 + 4);
              fStack_a8 = *(float *)(iVar8 + 0xc);
              fStack_b4 = ghidra_p2f((void *)(piStack_bc)) - fStack_b8;
              piStack_ac = piStack_bc;
              (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &fStack_b4);
            }
            iVar8 = SP_cSPPaletteUI_GetCategoryUI(param_1,iVar5);
            if (*(int *)(iVar8 + 0x7c) != 0) {
              iVar5 = SP_cSPPaletteUI_GetCategoryUI(param_1,iVar5);
              piVar2 = FUN_00807880((float *)(iVar5 + 0x7c));
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
                (**(code **)(*piVar2 + 0x68))((void *)(piVar2));
                (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
                (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
              }
            }
            fVar9 = fStack_b4;
            if (piStack_bc != (int *)0x0) {
              (**(code **)(*piStack_bc + 0xc))((void *)(piStack_bc));
              fVar9 = fStack_b4;
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)fVar9);
    }
  }
  return;
}
#undef piStack_c0
#undef piStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef piStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_8c
#undef uStack_84
#undef uStack_80
#undef fStack_7c
#undef uStack_78
#undef afStack_70
