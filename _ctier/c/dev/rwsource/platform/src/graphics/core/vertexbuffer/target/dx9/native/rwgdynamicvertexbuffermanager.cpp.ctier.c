/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f5770 @ 0x011f5770 (SporeApp(V2).c:2237888)
#undef DAT_0170a754
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
void FUN_011f5770(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_0170a754;
  if (DAT_0170a754 != (int *)0x0) {
    while (*piVar2 != param_1) {
      piVar1 = piVar2 + 4;
      piVar2 = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar2[2] = 0;
    piVar2[3] = 0;
  }
  return;
}
#undef DAT_0170a754
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f57a0 @ 0x011f57a0 (SporeApp(V2).c:2237911) [ci_lift, code_label, regvars, vcall_this_explicit]
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_0170a750 (*(undefined4 *)GIMG(0x170a750))
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
int FUN_011f57a0_ghidra(uint param_1, int param_2, undefined4 *param_3, undefined4 param_4)
{
  extern uint LAB_011f585f();
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_retaddr;
  undefined4 uVar7;
  
  if ((&DAT_0170a720)[DAT_0170a750 * 3] == 0) {
    return -0x7ff8fff2;
  }
  uVar6 = param_1 * param_2;
  uVar5 = (((&DAT_0170a728)[DAT_0170a750 * 3] + -1 + param_1) / param_1) * param_1;
  if ((uint)(&DAT_0170a724)[DAT_0170a750 * 3] < uVar6 + uVar5) {
    uVar4 = 0;
    uVar3 = 0;
    do {
      if ((DAT_0170a750 != uVar4) &&
         (uVar5 = ((*(int *)((int)&DAT_0170a728 + uVar3) + -1 + param_1) / param_1) * param_1,
         uVar6 + uVar5 <= *(uint *)((int)&DAT_0170a724 + uVar3))) {
        DAT_0170a750 = uVar4;
        if (uVar4 < 4) goto LAB_011f585f;
        break;
      }
      uVar3 = uVar3 + 0xc;
      uVar4 = uVar4 + 1;
    } while (uVar3 < 0x30);
    DAT_0170a750 = DAT_0170a750 + 1;
    if (3 < DAT_0170a750) {
      DAT_0170a750 = 0;
    }
    uVar5 = 0;
  }
LAB_011f585f: ;
  uVar3 = DAT_0170a750;
  if ((uint)(&DAT_0170a724)[DAT_0170a750 * 3] <= uVar6 &&
      uVar6 - (&DAT_0170a724)[DAT_0170a750 * 3] != 0) {
    for (piVar1 = DAT_0170a754; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
      if (*piVar1 == (&DAT_0170a720)[DAT_0170a750 * 3]) {
        piVar1[2] = 0;
        piVar1[3] = 0;
        break;
      }
    }
    uVar3 = DAT_0170a750;
    (&DAT_0170a724)[DAT_0170a750 * 3] = uVar6;
    iVar2 = FUN_011f56b0(uVar6,&DAT_0170a720 + uVar3 * 3,0);
    uVar3 = DAT_0170a750;
    if (iVar2 < 0) {
      return iVar2;
    }
    (&DAT_0170a728)[DAT_0170a750 * 3] = 0;
  }
  piVar1 = (int *)(&DAT_0170a720)[uVar3 * 3];
  *param_3 = piVar1;
  if (uVar5 == 0) {
    uVar7 = 0x2000;
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,0,uVar6,param_4);
    *unaff_retaddr = 0;
  }
  else {
    uVar7 = 0x1000;
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,uVar5,uVar6,param_4);
    *unaff_retaddr = uVar5 / param_1;
  }
  (&DAT_0170a728)[DAT_0170a750 * 3] = uVar7;
  return iVar2;
}
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_0170a750 (*(uint *)GIMG(0x170a750))
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f5980 @ 0x011f5980 (SporeApp(V2).c:2238013) [vcall_this_explicit]
#undef DAT_0170a754
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
void FUN_011f5980(void)
{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = DAT_0170a754; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    if (piVar2[3] == 0) {
      piVar2[2] = 0;
    }
    else {
      *(undefined4 *)(piVar2[3] + 4) = 0;
    }
  }
  return;
}
#undef DAT_0170a754
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))
