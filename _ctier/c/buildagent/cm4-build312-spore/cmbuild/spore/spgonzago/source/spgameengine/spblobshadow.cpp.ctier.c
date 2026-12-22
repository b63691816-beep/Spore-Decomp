/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ac6aa0 @ 0x00ac6aa0 (SporeApp(V2).c:1083986) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00ac6aa0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)(param_1 + 0x20) = 1;
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x539d9e5,&local_8);
    if ((cVar1 != '\0') && (*(short *)((int)local_8 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_8);
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)puVar2;
    }
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    iVar3 = FUN_00b3d320();
    piVar4 = (int *)FUN_00b1de80(iVar3);
    uVar5 = FUN_006a10c0(piVar4,0x539d9e6,&local_8,unaff_EDI,unaff_ESI);
    if ((char)uVar5 == '\0') {
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      *(undefined4 **)(param_1 + 0x30) = local_8;
      uVar6 = uStack_4;
    }
    *(undefined4 *)(param_1 + 0x34) = uVar6;
    uVar5 = FUN_006a10c0(piVar4,0x539d9e7,&local_8,unaff_EDI,unaff_ESI);
    if ((char)uVar5 != '\0') {
      *(undefined4 **)(param_1 + 0x2c) = local_8;
      *(undefined4 *)(param_1 + 0x28) = uStack_4;
      return;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x42c80000;
    *(undefined4 *)(param_1 + 0x28) = 0x43160000;
  }
  return;
}
#undef local_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
