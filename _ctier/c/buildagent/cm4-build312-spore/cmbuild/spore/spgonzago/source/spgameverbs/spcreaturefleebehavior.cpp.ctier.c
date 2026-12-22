/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d6aa30 @ 0x00d6aa30 (SporeApp(V2).c:1514410) [ci_lift]
undefined4 FUN_00d6aa30_ghidra(void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    FUN_00c12190(param_1,(int *)0x65e5226);
    return 0x65e5226;
  }
  FUN_00c12310(param_1,(int *)0x9238f939);
  FUN_00c12190(param_1,(int *)0xf238f946);
  return 0xf238f946;
}

// FUN_00d6ab00 @ 0x00d6ab00 (SporeApp(V2).c:1514437) [ci_lift, unknown_ret]
undefined4 FUN_00d6ab00_ghidra(void *param_1, int *param_2, int *param_3)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if ((*param_3 == 0) || (bVar1 = thunk_FUN_00c0e170(param_1,*param_3), bVar1)) {
    do {
      iVar2 = FUN_00a68fb0(&DAT_01601760,3);
      piVar3 = (int *)(iVar2 + 0x40e01e0);
    } while (piVar3 == (int *)*param_3);
    FUN_00c14940(param_1,piVar3,param_2);
    *param_3 = (int)piVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d6abe0 @ 0x00d6abe0 (SporeApp(V2).c:1514457) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00d6abe0_ghidra(int *param_1)
{
  extern uint LAB_00d6ad4d();
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  float *pfVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  int *in_stack_00000018;
  float in_stack_00000020;
  
  piVar3 = (int *)FUN_00c0ee60((int)param_1);
  piVar3 = FUN_00d998f0(piVar3);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  piVar4 = (int *)FUN_00c0ee70((int)param_1);
  if (piVar4 != (int *)0x0) {
    cVar2 = FUN_00c0c130((int)piVar4);
    if (cVar2 != '\0') {
      puVar5 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x1000000,0,0x41200000,piVar4);
      goto LAB_00d6ac40;
    }
  }
  fVar1 = (float)in_stack_00000018[1];
  in_stack_00000018[1] = (int)(fVar1 - in_stack_00000020);
  if (0.0 <= fVar1 - in_stack_00000020) goto LAB_00d6ad4d;
  in_stack_00000018[1] = 0x40000000;
  (**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  piVar6 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
  cVar2 = '\x01';
  piVar6 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
  fVar9 = FUN_00d99ac0(param_1 + 0x30,piVar6,cVar2);
  fVar1 = (float)fVar9;
  fVar9 = FUN_00d38a30(1,(int)param_1);
  fVar10 = FUN_00d38a30(2,(int)param_1);
  if (piVar4 == (int *)0x0) {
    puVar5 = (uint *)FUN_00c11480(param_1,pfVar7,fVar1,(float)fVar10);
LAB_00d6ad2d: ;
    if ((char)puVar5 == '\0') {
LAB_00d6ac40: ;
      return (uint)puVar5 & 0xffffff00;
    }
  }
  else {
    uVar8 = FUN_00c0d560(param_1,(int)piVar4,(float)fVar9,fVar1);
    if ((char)uVar8 == '\0') {
      puVar5 = (uint *)(**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar4,(float)fVar10,fVar1);
      goto LAB_00d6ad2d;
    }
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
  in_stack_00000018 = (int *)FUN_00d6ab00(param_1,piVar3,in_stack_00000018);
LAB_00d6ad4d: ;
  return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
}
