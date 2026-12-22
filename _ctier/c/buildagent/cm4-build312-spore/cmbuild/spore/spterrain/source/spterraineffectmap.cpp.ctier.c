/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ea5000 @ 0x00ea5000 (SporeApp(V2).c:1691700) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined * *)GIMG(0x15e4ef0))
int FUN_00ea5000_ghidra(float *param_1)
{
  extern uint LAB_00ea5330();
  undefined4 stack0xfffffff4;
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  float *this;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *unaff_EBX;
  int *unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float *pfVar13;
  
  iVar4 = FUN_00401030();
  if (*(char *)(iVar4 + 0x1c) != '\0') {
    return 0;
  }
  piVar5 = (int *)FUN_0067dd10();
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  if ((puVar6 == &DAT_00dbdba1) && (DAT_015e4ef0 != (void *)0x0)) {
    iVar4 = FUN_00576550(DAT_015e4ef0,param_1);
    return iVar4;
  }
  this = (float *)FUN_00b3d350();
  if (this == (float *)0x0) {
    return 0;
  }
  iVar4 = FUN_00b3d350();
  piVar5 = *(int **)(iVar4 + 0x24);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  piVar7 = (int *)FUN_0067ddd0();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x8c))((void *)(piVar7), 0x107ae878,0);
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
    fVar11 = (float10)(**(code **)(*piVar7 + 0x20))((void *)(piVar7), this);
    if (fVar11 == (float10)0) goto LAB_00ea5330;
  }
  uVar8 = FUN_00b7e3e0(this,this);
  if ((char)uVar8 != '\0') {
    fVar11 = FUN_0040ae50();
    fVar12 = FUN_00b7e390((int)this);
    if ((float10)0.5 < (float10)(float)fVar11 - fVar12) {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      return 0x7fd0653a;
    }
    iVar4 = FUN_01021260();
    if (iVar4 != 0) {
      FUN_00c70a20(iVar4);
      fVar11 = FUN_00c70a20(iVar4);
      if (((float10)0.2 <= fVar11) || (iVar9 = FUN_00c70fb0(iVar4), iVar9 != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      fVar11 = FUN_00c70a20(iVar4);
      if ((fVar11 <= (float10)0.8) || (iVar4 = FUN_00c70fb0(iVar4), iVar4 != 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar2) {
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        return 4;
      }
      piVar5 = unaff_EBX;
      if (bVar3) {
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        return 5;
      }
    }
    fVar11 = FUN_00b7e430((int)unaff_EDI,this,'\x01');
    if ((float10)0 < fVar11) {
      if (1.0 < (float)fVar11) {
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        return 1;
      }
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      return 2;
    }
  }
  iVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  piVar1 = (int *)ghidra_f2p(((*(float *)(iVar4 + 0x44) + *(float *)(iVar4 + 0x3c)) * *(float *)(iVar4 + 0x38)
                  + *(float *)(iVar4 + 0x34)));
  pfVar13 = this;
  iVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  fVar11 = FUN_00f927c0(iVar4,pfVar13);
  if (fVar11 < (float10)ghidra_p2f((void *)(piVar1))) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    return 0x2fe99727;
  }
  piVar5 = (int *)FUN_0067ddd0();
  puVar10 = (undefined4 *)(**(code **)(*piVar5 + 0x8c))((void *)(piVar5), 0x2c9c762,0);
  FUN_00572660(&stack0xfffffff4,puVar10);
  piVar5 = (int *)FUN_0067ddd0();
  puVar10 = (undefined4 *)(**(code **)(*piVar5 + 0x8c))((void *)(piVar5), 0x1c8a626,0);
  FUN_00572660(&stack0xfffffff4,puVar10);
  if (piVar1 == (int *)0x0) {
LAB_00ea5312: ;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  else if (unaff_EDI != (int *)0x0) {
    fVar11 = (float10)(**(code **)(*piVar1 + 0x20))((void *)(piVar1), this);
    if ((fVar11 == (float10)1) &&
       (fVar11 = (float10)(**(code **)(*unaff_EDI + 0x20))((void *)(unaff_EDI), this), fVar11 == (float10)1)) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      return 3;
    }
    goto LAB_00ea5312;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (piVar7 == (int *)0x0) {
    return 0;
  }
LAB_00ea5330: ;
  (**(code **)(*piVar7 + 4))((void *)(piVar7));
  return 0;
}
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))
