/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005a8970 @ 0x005a8970 (SporeApp(V2).c:206955) [vcall_this]
void FUN_005a8970(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_0047db30(this,param_1,'\x01',0,0);
  if (*(int *)((int)this + 0x10) != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x50) = *param_2;
    *(undefined4 *)((int)this + 0x54) = param_2[1];
    *(undefined4 *)((int)this + 0x58) = param_2[2];
    puVar6 = (undefined4 *)((int)this + 0x5c);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *param_3;
      param_3 = param_3 + 1;
      puVar6 = puVar6 + 1;
    }
    if (iVar2 != 0) {
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x14);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x31390734,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
    }
    if (*(int *)((int)this + 0x18) != 0) {
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x31390735,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x22fff11,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
    }
  }
  return;
}
