/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00857c90 @ 0x00857c90 (SporeApp(V2).c:678434) [ci_lift, regvars, vcall_this]
undefined4 FUN_00857c90_ghidra(void)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) != 0xcc) {
    (*(code *)**(undefined4 **)(unaff_ESI + 0x5a4))((void *)(unaff_ESI + 0x5a4));
    *(undefined4 *)(unaff_ESI + 0x8c) = 0;
    *(undefined4 *)(unaff_ESI + 0x10) = 0xcc;
  }
  if (*(int *)(*(int *)(unaff_ESI + 0x5a4) + 8) != 0) {
    puVar1 = (uint *)(unaff_ESI + 0x8c);
    do {
      uVar3 = *puVar1;
      if (uVar3 < *(uint *)(unaff_ESI + 0x74)) {
        do {
          if (*(int *)(unaff_ESI + 8) != 0) {
            *(uint *)(*(int *)(unaff_ESI + 8) + 4) = uVar3;
            *(undefined4 *)(*(int *)(unaff_ESI + 8) + 8) = *(undefined4 *)(unaff_ESI + 0x74);
            (*(code *)**(undefined4 **)(unaff_ESI + 8))((void *)(unaff_ESI + 8));
          }
          uVar2 = *puVar1;
          (**(code **)(*(int *)(unaff_ESI + 0x5a8) + 4))((void *)(unaff_ESI + 0x5a8));
          uVar3 = *puVar1;
          if (uVar3 == uVar2) {
            return 0;
          }
        } while (uVar3 < *(uint *)(unaff_ESI + 0x74));
      }
      (**(code **)(*(int *)(unaff_ESI + 0x5a4) + 4))((void *)(unaff_ESI + 0x5a4));
      (*(code *)**(undefined4 **)(unaff_ESI + 0x5a4))((void *)(unaff_ESI + 0x5a4));
      *puVar1 = 0;
    } while (*(int *)(*(int *)(unaff_ESI + 0x5a4) + 8) != 0);
  }
  *(uint *)(unaff_ESI + 0x10) = (*(int *)(unaff_ESI + 0x44) != 0) + 0xcd;
  return 1;
}

// jpeg_read_scanlines_5d5b80 @ 0x00857d70 (SporeApp(V2).c:678477) [vcall_this, vcall_this_explicit]
int jpeg_read_scanlines_5d5b80(int *param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  
  piVar1 = param_1;
  if (param_1[4] != 0xcd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)piVar1[0x1d] <= (uint)piVar1[0x23]) {
    *(undefined4 *)(*piVar1 + 0x14) = 0x77;
    (**(code **)(*piVar1 + 4))(piVar1,0xffffffff);
    return 0;
  }
  if (piVar1[2] != 0) {
    *(int *)(piVar1[2] + 4) = piVar1[0x23];
    *(int *)(piVar1[2] + 8) = piVar1[0x1d];
    (**(code **)piVar1[2])((void *)(piVar1 + 2), piVar1);
  }
  param_1 = (int *)0x0;
  (**(code **)(piVar1[0x16a] + 4))((void *)(piVar1 + 0x16a), piVar1,param_2,&param_1,param_3);
  piVar1[0x23] = piVar1[0x23] + (int)param_1;
  return (int)param_1;
}
