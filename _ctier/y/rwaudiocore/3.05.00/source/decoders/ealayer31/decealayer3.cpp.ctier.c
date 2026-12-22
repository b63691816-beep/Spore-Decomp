/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_audio_core_EaLayer3DecBase_CreateInstance @ 0x01136cc0 (SporeApp(V2).c:2106153)
undefined4 rw_audio_core_EaLayer3DecBase_CreateInstance(int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  *(undefined1 *)(param_1 + 0x54) = param_2;
  *(uint *)(param_1 + 0x44) = (uint)*(byte *)(param_1 + 0x2e);
  iVar6 = 0;
  *(uint *)(param_1 + 0x48) = (*(byte *)(param_1 + 0x2e) + 1) / 2;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x3c) = param_1 + 0x58;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    iVar4 = *(int *)(param_1 + 0x48);
    do {
      iVar2 = iVar2 + 0x2e0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar2 = FUN_0112c820(*(void **)(param_1 + 4),iVar2,"EALayer3Core Instances",0x10,(int *)0x0);
  iVar4 = iVar2;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      iVar1 = *(int *)(param_1 + 0x44);
      iVar2 = iVar6 * 4;
      uVar5 = iVar4 + 0xfU & 0xfffffff0;
      *(uint *)(*(int *)(param_1 + 0x3c) + iVar2) = uVar5;
      memset(*(void **)(*(int *)(param_1 + 0x3c) + iVar2),0,0x2e0);
      this = *(void **)(iVar2 + *(int *)(param_1 + 0x3c));
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_01149f70(this,(iVar6 != iVar1 / 2) + 1);
      }
      *(undefined4 **)(iVar2 + *(int *)(param_1 + 0x3c)) = puVar3;
      iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + iVar2);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar2 + 0x2dc) = *(undefined4 *)(param_1 + 4);
      iVar4 = uVar5 + 0x2e0;
    } while (iVar6 < *(int *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x451;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
