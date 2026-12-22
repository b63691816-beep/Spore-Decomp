/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f3d260 @ 0x00f3d260 (SporeApp(V2).c:1791923) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00f3d260_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0xffffffec;
  code *pcVar1;
  int ******ppppppiVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  int *unaff_EBP;
  int ******ppppppiVar9;
  undefined4 uVar10;
  int *****pppppiStack_28;
  int iStack_24;
  int iVar11;
  undefined4 *****pppppuStack_c;
  undefined4 *****pppppuStack_8;
  int iStack_4;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    }
    param_1 = (int *)*param_1;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  iStack_24 = 0;
  pppppiStack_28 = (int *****)0x0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iStack_24 = 0xf3d2ba;
    piVar3 = (int *)FUN_009986e0(puVar4);
    if (piVar3 != (int *)0x0) {
      iStack_24 = 0xf3d2c8;
      (**(code **)*piVar3)((void *)(piVar3));
      piVar8 = piVar3 + 2;
      goto LAB_00f3d2d1;
    }
  }
  piVar8 = (int *)0x0;
LAB_00f3d2d1: ;
  pppppuStack_c = &pppppuStack_c;
  iStack_24 = 0xf3d2ee;
  pppppuStack_8 = pppppuStack_c;
  piVar5 = (int *)FUN_0067dcd0();
  iStack_24 = param_2[1];
  pppppiStack_28 = (int *****)&pppppuStack_c;
  (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
  iVar11 = 0;
  if (unaff_EBP != (int *)&stack0xffffffec) {
    do {
      iVar6 = (**(code **)(*(int *)unaff_EBP[2] + 0x18))();
      if (iVar6 == -0x1082e91f) {
        iVar11 = unaff_EBP[2];
        break;
      }
      unaff_EBP = (int *)*unaff_EBP;
    } while (unaff_EBP != (int *)&stack0xffffffec);
  }
  piVar3[1] = iStack_4;
  (**(code **)*piVar3)((void *)(piVar3));
  piVar8[2] = *param_2;
  piVar8[3] = param_2[1];
  piVar8[4] = param_2[2];
  piVar5 = (int *)FUN_0067dcd0();
  uVar10 = 0;
  iVar6 = *piVar5;
  puVar7 = FUN_006b1f90();
  (**(code **)(iVar6 + 0x20))(piVar8,0,puVar7,iVar11,uVar10);
  pcVar1 = *(code **)*piVar3;
  piVar3[1] = 0;
  (*pcVar1)();
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  ppppppiVar9 = (int ******)pppppiStack_28;
  if ((int ******)pppppiStack_28 != &pppppiStack_28) {
    do {
      ppppppiVar2 = (int ******)*ppppppiVar9;
      FUN_00f47380((int)ppppppiVar9);
      ppppppiVar9 = ppppppiVar2;
    } while (ppppppiVar2 != &pppppiStack_28);
  }
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return;
}
