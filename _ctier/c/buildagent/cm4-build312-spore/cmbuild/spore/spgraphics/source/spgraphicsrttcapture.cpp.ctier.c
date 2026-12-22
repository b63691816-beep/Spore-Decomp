/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0076b240 @ 0x0076b240 (SporeApp(V2).c:525975) [ci_lift, frame, vcall_this]
void FUN_0076b240_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
#define auStack_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x80))((void *)(*(int *)(param_1 + 0x70)));
  if (iVar1 != 0) {
    FUN_00761110(iVar1);
  }
  uVar4 = (ushort)*(undefined4 *)(param_1 + 0x50);
  piVar2 = FUN_00761420(uVar4,uVar4,'\x01',0x1208,0x15);
  uVar3 = 0;
  do {
    *(char *)((int)piVar2 + 0x12) = (char)uVar3;
    iVar1 = FUN_011ef750(piVar2,2,0);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x30))
                ((void *)(*(int *)(param_1 + 0x6c)), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),auStack_1c[0]);
      rw_graphics_Raster_Unlock(piVar2,(int)auStack_1c);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  (**(code **)(**(int **)(param_1 + 0x70) + 0x94))((void *)(*(int *)(param_1 + 0x70)), piVar2);
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x14))
            ((void *)(*(int *)(param_1 + 0x6c)), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_006e51b0(piVar2,*(int *)(param_1 + 0x50),*(char *)(param_1 + 0x54),
                 *(undefined4 *)(param_1 + 0x58),*(char *)(param_1 + 0x5c),
                 *(float *)(param_1 + 0x44),*(float *)(param_1 + 0x48),*(float *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    piVar2 = (int *)SP_MessageServer();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), *(undefined4 *)(param_1 + 0x60),0,0,0);
    }
  }
  (**(code **)(**(int **)(param_1 + 0x70) + 0x44))((void *)(*(int *)(param_1 + 0x70)), 0);
  return;
}
#undef auStack_1c
