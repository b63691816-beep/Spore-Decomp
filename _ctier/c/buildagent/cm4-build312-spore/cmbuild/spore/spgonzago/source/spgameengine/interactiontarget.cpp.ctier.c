/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ac03d0 @ 0x00ac03d0 (SporeApp(V2).c:1080019)
void FUN_00ac03d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01459bd8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_00ac0450 @ 0x00ac0450 (SporeApp(V2).c:1080054) [frame, vcall_this]
void FUN_00ac0450(int param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  piVar4 = (int *)0x0;
  local_1c = param_1;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    do {
      piVar2 = (int *)**(int **)(param_1 + 4);
      piVar5 = piVar4;
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        piVar5 = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar4 = piVar5 + 3;
      uVar1 = (piVar5[4] - piVar5[3] >> 2) * 0x80 + -0x7f + piVar5[8];
      uVar3 = piVar5[9];
      if (0x3ffffffe < (uint)piVar5[9]) {
        uVar3 = uVar1;
      }
      FUN_00ac03f0(&iStack_18,piVar4,uVar3,(int)piVar4,uVar1,&local_1c);
      if (uVar1 + (int)piVar4 != iStack_14 + iStack_18) {
        (**(code **)(*piVar5 + 0x50))((void *)(piVar5), auStack_10,iStack_18,iStack_14);
      }
      piVar4 = piVar5;
    } while (*(int *)(param_1 + 4) != *(int *)(param_1 + 8));
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  return;
}
#undef local_1c
#undef iStack_18
#undef iStack_14
#undef auStack_10

// FUN_00ac0520 @ 0x00ac0520 (SporeApp(V2).c:1080103)
void FUN_00ac0520(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01459bd8;
  FUN_00ac0450((int)param_1);
  FUN_00ae6970(param_1 + 1);
  return;
}
