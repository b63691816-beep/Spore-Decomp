/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005b4bf0 @ 0x005b4bf0 (SporeApp(V2).c:211440) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_005b4bf0_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x68);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  extern uint LAB_005b4cca();
  int *piVar1;
  int *this_00;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *this_01;
  void *pvVar7;
  undefined4 uVar8;
  uint uVar9;
  float fVar10;
#define auStack_68 GHIDRA_FARR(undefined1, [16], 0x68)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar7 = *(void **)(*(int *)((int)this + 0x1c) + 0x28);
  piVar1 = (int *)((int)this + 0x1c);
  this_00 = (int *)((int)this + 0x24);
  local_2c = this;
  FUN_00454280(this_00,*(int **)((int)this + 0x24),*(int **)((int)this + 0x28));
  uVar2 = FUN_004adc40((int)pvVar7);
  *(undefined1 *)((int)this + 0x46) = uVar2;
  if (*(char *)((int)this + 0x45) == '\0') {
    FUN_0048c790(*piVar1,this_00,'\0');
    piVar5 = *(int **)(*piVar1 + 0x3e0);
    if (piVar5 != (int *)0x0) {
      FUN_0048c790((int)piVar5,this_00,'\0');
      local_30 = piVar5;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
      piVar6 = *(int **)((int)this + 0x28);
      if (piVar6 < *(int **)((int)this + 0x2c)) {
        *(int **)((int)this + 0x28) = piVar6 + 1;
        if (piVar6 != (int *)0x0) {
          *piVar6 = (int)piVar5;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      else {
        FUN_00454ee0(this_00,piVar6,(int *)&local_30);
        piVar5 = local_30;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
  }
  else {
    uVar9 = 0;
    local_28 = FUN_004accf0((int)pvVar7);
    if (0 < local_28) {
      do {
        iVar4 = FUN_004accb0(pvVar7,uVar9);
        if (*(int *)(iVar4 + 0x33c) == 0) {
          cVar3 = '\0';
          piVar5 = this_00;
          iVar4 = FUN_004accb0(pvVar7,uVar9);
          FUN_0048c790(iVar4,piVar5,cVar3);
          piVar5 = (int *)FUN_004accb0(pvVar7,uVar9);
          local_30 = piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          piVar6 = *(int **)((int)this + 0x28);
          if (piVar6 < *(int **)((int)this + 0x2c)) {
            *(int **)((int)this + 0x28) = piVar6 + 1;
            if (piVar6 != (int *)0x0) {
              *piVar6 = (int)piVar5;
              if (piVar5 == (int *)0x0) goto LAB_005b4cca;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
          else {
            FUN_00454ee0(this_00,piVar6,(int *)&local_30);
            piVar5 = local_30;
          }
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
LAB_005b4cca: ;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < local_28);
    }
  }
  piVar5 = *(int **)((int)local_2c + 0x28);
  piVar6 = (int *)*this_00;
  if (piVar6 != piVar5) {
    do {
      if (*piVar6 == *piVar1) {
        if (piVar6 != piVar5) {
          uStack_58 = 0x5b4d7d;
          piVar6 = FUN_005aa740(piVar6 + 1,piVar5,piVar6,piVar1);
        }
        break;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar5);
  }
  FUN_00454280(this_00,piVar6,piVar5);
  FUN_004961d0(*piVar1,this_00);
  piVar5 = (int *)FUN_0067dd10();
  pfVar13 = afStack_c;
  pfVar12 = &fStack_18;
  uStack_58 = 0x5b4dbf;
  this_01 = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  uStack_58 = 0x5b4dc6;
  FUN_007c4730(this_01,param_2,param_3,pfVar12,pfVar13);
  iVar4 = *piVar1;
  uStack_20 = *(undefined4 *)(iVar4 + 0x4c);
  uStack_1c = *(undefined4 *)(iVar4 + 0x50);
  fStack_18 = -fStack_18;
  fStack_14 = -fStack_14;
  fVar10 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14);
  if ((0.5 < ABS((fVar10 * fStack_14 + fVar10 * 0.0) * 0.0 + fVar10 * fStack_18)) &&
     ((*(uint *)(iVar4 + 0xdc8) & 1) == 0)) {
    FUN_004adc20(*(void **)(iVar4 + 0x28),0);
    FUN_0041cb40(auStack_68,(undefined4 *)(*piVar1 + 0xa8));
    FUN_0049ecf0((void *)*piVar1,this_00);
    FUN_004adc20(*(void **)(*piVar1 + 0x28),*(undefined1 *)((int)local_2c + 0x46));
  }
  cVar3 = FUN_004adc40((int)pvVar7);
  if (cVar3 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar4 = *piVar1;
  uVar14 = 0;
  iVar11 = 1;
  uVar9 = 0x16d0daed;
  uStack_58 = 0x5b4f00;
  pvVar7 = (void *)FUN_00401050();
  uStack_58 = 0x5b4f07;
  uVar8 = FUN_0045ae40(pvVar7,uVar9,iVar11,iVar4,uVar14);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef auStack_68
#undef uStack_58
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_20
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_c
