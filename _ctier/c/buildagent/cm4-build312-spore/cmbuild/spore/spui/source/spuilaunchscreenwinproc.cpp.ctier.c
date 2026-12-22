/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0080cf80 @ 0x0080cf80 (SporeApp(V2).c:624494) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_0080cf80_ghidra(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0080d518();
  undefined4 stack0xffffffac;
  int *piVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float unaff_EBX;
  int unaff_EBP;
#define ppfStack_64 GHIDRA_FVAR(float **, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define pfStack_48 GHIDRA_FVAR(float *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar2 = param_2[2];
  local_4c = this;
  if (fVar2 == 2.38221e-44) {
    pfStack_60 = (float *)0x0;
    ppfStack_64 = (float **)0x279b810;
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffff);
    }
    fVar2 = 1.8347243e-37;
    pfVar10 = &fStack_38;
    fStack_38 = 1.8347243e-37;
    fStack_34 = 1.8347248e-37;
    fStack_30 = 0.0;
    do {
      piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), fVar2,0);
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fStack_28 = -*pfVar4;
      fStack_24 = -pfVar4[1];
      fStack_30 = fStack_28 + *pfVar4;
      fStack_2c = fStack_24 + pfVar4[1];
      fStack_28 = pfVar4[2] + fStack_28;
      fStack_24 = pfVar4[3] + fStack_24;
      piVar1 = (int *)(**(code **)(*piVar3 + 0xcc))((void *)(piVar3), &stack0xffffffac);
      piVar1 = (int *)*piVar1;
      piVar5 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &pfStack_60);
      if (piVar1 != (int *)*piVar5) {
        pfStack_48 = (float *)ghidra_f2p(((fStack_20 + fStack_28) * 0.5));
        fStack_44 = (fStack_1c + fStack_24) * 0.5;
        do {
          iVar8 = piVar1[-1];
          piVar5 = (int *)*piVar1;
          piVar1 = piVar1 + -1;
          iVar6 = (**(code **)(iVar8 + 0x1c))();
          (**(code **)(iVar8 + 0x7c))(1,iVar6 == 0x279e540);
          piVar7 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
          if (((piVar7 != (int *)0x0) &&
              (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xef3c47cf), piVar7 != (int *)0x0)) &&
             (iVar8 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7)), iVar8 != 0)) {
            iVar8 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
            iVar8 = *(int *)(iVar8 + 0x20);
            iVar6 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
            fStack_20 = 0.0;
            fStack_1c = 0.0;
            fStack_18 = (float)*(int *)(iVar6 + 0x1c);
            fStack_14 = (float)iVar8;
            (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &fStack_20);
          }
          pfVar4 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
          (**(code **)(*piVar1 + 100))
                    ((void *)(piVar1), *pfVar4 - ((pfVar4[2] + *pfVar4) * 0.5 - unaff_EBX),
                     pfVar4[1] - ((pfVar4[3] + pfVar4[1]) * 0.5 - ghidra_p2f((void *)(local_4c))));
          piVar7 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &ppfStack_64);
          param_1 = piStack_4;
          piVar1 = piVar5;
        } while (piVar5 != (int *)*piVar7);
      }
      pfVar10 = pfVar10 + 1;
      fVar2 = *pfVar10;
    } while (fVar2 != 0.0);
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,0);
    uVar9 = (**(code **)(*param_1 + 0x98))((void *)(param_1));
    return uVar9 & 0xffffff00;
  }
  if (fVar2 != 2.52234e-44) {
    if (fVar2 == 1.3453206e-14) {
      pfStack_60 = (float *)0x80d236;
      fVar2 = (float)(**(code **)(*(int *)ghidra_f2p(*param_2) + 0x1c))((void *)ghidra_f2p((*param_2)));
      if (fVar2 == 1.8346454e-37) {
        pfStack_60 = (float *)0x0;
        ppfStack_64 = (float **)0x279bd58;
        piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
        fVar2 = 0.0;
        if (piVar1 != (int *)0x0) {
          uVar9 = (**(code **)(*(int *)ghidra_f2p(*param_2) + 0x2c))((void *)ghidra_f2p((*param_2)));
          piStack_4 = (int *)(CONCAT31(GHIDRA_PART(uint3, piStack_4, 1),(char)(uVar9 >> 2)) & 0xffffff01);
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,piStack_4);
          if ((uVar9 >> 2 & 1) == 0) {
            uVar9 = (**(code **)(*(int *)ghidra_f2p(*param_2) + 0x5c))((void *)ghidra_f2p((*param_2)), 0xffffff);
            return uVar9 & 0xffffff00;
          }
          uVar9 = (**(code **)(*(int *)ghidra_f2p(*param_2) + 0x5c))((void *)ghidra_f2p((*param_2)), 0xffffffff);
          return uVar9 & 0xffffff00;
        }
      }
    }
    else if (fVar2 != 1.68156e-44) {
      if (fVar2 == 2.94273e-44) {
        pfStack_60 = (float *)0x80d2d2;
        piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
        pfStack_60 = (float *)0x80d2dd;
        pfVar10 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
        fStack_30 = *pfVar10;
        fStack_2c = pfVar10[1];
        fStack_28 = pfVar10[2];
        fStack_24 = pfVar10[3];
        pfStack_60 = (float *)0x80d311;
        pfVar10 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_40 = *pfVar10;
        fStack_38 = pfVar10[2];
        fStack_34 = pfVar10[3];
        fStack_3c = pfVar10[1];
        pfStack_60 = (float *)ghidra_f2p((fStack_2c -
                              ((fStack_24 + fStack_2c) * 0.5 - (fStack_34 + fStack_3c) * 0.5)));
        ppfStack_64 = (float **)ghidra_f2p(
                      (fStack_30 - ((fStack_28 + fStack_30) * 0.5 - (fStack_38 + fStack_40) * 0.5)));
        (**(code **)(*param_1 + 100))((void *)(param_1));
        fStack_38 = (fStack_40 - ghidra_p2f((void *)(pfStack_48))) / (fStack_30 - fStack_38);
        fVar2 = (fStack_3c - fStack_44) / (fStack_2c - fStack_34);
        if (fVar2 < fStack_38) {
          fStack_38 = fVar2;
        }
        fStack_30 = 1.0;
        fStack_34 = fStack_38;
        EA_UTFWin_Transform_Scale((void *)ghidra_f2p(param_2[6]),&fStack_38);
        (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
        uVar9 = (**(code **)(*param_1 + 0x98))((void *)(param_1));
        return uVar9 & 0xffffff00;
      }
      if ((fVar2 == 2.66247e-44) && ((((uint)param_2[4] ^ (uint)param_2[3]) & 8) != 0)) {
        pfStack_60 = (float *)0x80d456;
        fVar2 = (float)(**(code **)(*(int *)ghidra_f2p(*param_2) + 0x1c))((void *)ghidra_f2p((*param_2)));
        if ((fVar2 != 0.0) && (fVar2 != 1.8346454e-37)) {
          uVar9 = (uint)param_2[3] >> 3;
          if ((uVar9 & 1) == 0) {
            if (*(float *)((int)this + 0x10) == fVar2) {
              *(undefined4 *)((int)this + 0x10) = 0xffffffff;
            }
          }
          else {
            *(float *)((int)this + 0x10) = fVar2;
          }
          ppfStack_64 = (float **)0x279bad0;
          pfStack_48 = &fStack_30;
          fStack_30 = 1.8347243e-37;
          fStack_2c = 1.8347248e-37;
          fStack_28 = 0.0;
          do {
            pfStack_60 = (float *)0x0;
            piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
            if (piVar1 != (int *)0x0) {
              pfStack_60 = &fStack_40;
              ppfStack_64 = (float **)0x80d4d3;
              piVar3 = (int *)(**(code **)(*piVar1 + 0xcc))((void *)(piVar1));
              piVar3 = (int *)*piVar3;
              ppfStack_64 = &pfStack_48;
              piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1));
              if (piVar3 != (int *)*piVar5) {
                do {
                  piVar5 = (int *)*piVar3;
                  piVar3 = piVar3 + -1;
                  if ((uVar9 & 1) == 0) {
LAB_0080d518: ;
                    param_2 = (float *)((uint)param_2 & 0xffffff00);
                  }
                  else {
                    pfStack_60 = (float *)0x80d50a;
                    iVar8 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
                    param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
                    if (iVar8 != *(int *)((int)local_4c + 0x10)) goto LAB_0080d518;
                  }
                  pfStack_60 = param_2;
                  ppfStack_64 = (float **)&DAT_00000001;
                  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
                  if ((((uVar9 & 1) == 0) && (*(int *)(unaff_EBP + 0x10) < 0)) &&
                     (iVar8 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3)), iVar8 == 0x279e540)) {
                    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
                  }
                  piVar7 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &local_4c);
                  piVar3 = piVar5;
                } while (piVar5 != (int *)*piVar7);
              }
            }
            pfStack_48 = pfStack_48 + 1;
            ppfStack_64 = (float **)ghidra_f2p(*pfStack_48);
            fVar2 = 0.0;
          } while (ppfStack_64 != (float **)0x0);
        }
      }
    }
  }
  return (uint)fVar2 & 0xffffff00;
}
#undef ppfStack_64
#undef pfStack_60
#undef local_4c
#undef pfStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef piStack_4
