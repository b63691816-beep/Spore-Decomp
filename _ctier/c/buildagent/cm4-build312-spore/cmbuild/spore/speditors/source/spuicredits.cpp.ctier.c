/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005fe340 @ 0x005fe340 (SporeApp(V2).c:258460) [ci_lift, regvars, stackref, vcall_this]
void FUN_005fe340_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *unaff_EDI;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  param_1[2] = 0;
  piVar2 = (int *)PropertyManager();
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar5 = param_1[8];
  uVar6 = 0x9a76ea1a;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x9a76ea1a,param_1);
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x77384c4,&stack0xfffffff0);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(unaff_EDI);
      param_1[7] = *piVar3;
    }
  }
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x7bfe364,&stack0xfffffff0);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(unaff_EDI);
      param_1[0x14] = *piVar3;
    }
  }
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x7bfe376,&stack0xfffffff0);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(unaff_EDI);
      param_1[0x15] = *piVar3;
    }
  }
  piVar3 = (int *)*param_1;
  uVar4 = 0x774b42e;
  FUN_006a1250(piVar3,0x774b42e,param_1 + 9,iVar5,uVar6);
  piVar2 = (int *)*param_1;
  uVar6 = 0x7a2cc3d;
  FUN_006a1250(piVar2,0x7a2cc3d,param_1 + 0xc,piVar3,uVar4);
  piVar3 = (int *)*param_1;
  FUN_006a1360(piVar3,0x7a55691,param_1 + 0xf,piVar2,uVar6);
  FUN_006a0ae0((int *)*param_1,(int *)0x463d294,(int)(param_1 + 1),param_1 + 2,piVar3);
  return;
}
