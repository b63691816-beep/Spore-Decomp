/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
