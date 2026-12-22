/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0047f720 @ 0x0047f720 (SporeApp(V2).c:60725) [vcall_this]
void FUN_0047f720(void *this, int param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_0047db30(this,param_1,'\x01',0,0);
  if (*(int *)((int)this + 0x10) != 0) {
    if (*(int *)((int)this + 0x14) != 0) {
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x14);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x900c6cdd,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)uVar4 % 0x20) | *puVar1;
      }
    }
    if (*(int *)((int)this + 0x18) != 0) {
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x22fff11,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)uVar4 % 0x20) | *puVar1;
      }
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x900c6cdd,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)uVar4 % 0x20) | *puVar1;
      }
    }
  }
  return;
}
