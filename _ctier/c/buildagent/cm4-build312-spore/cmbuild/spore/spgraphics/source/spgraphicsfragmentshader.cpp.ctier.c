/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006fcf90 @ 0x006fcf90 (SporeApp(V2).c:441403)
undefined4 FUN_006fcf90(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  int local_4;
  
  piVar2 = param_1;
  uVar3 = FUN_00777760(this,param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  local_4 = 0;
  piVar6 = (int *)((int)this + 0x18c);
  do {
    if ((piVar6[-0x51] != piVar6[-0x50]) || (piVar6[-1] != *piVar6)) {
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)local_4);
      FUN_0093a9a0(piVar2,&param_1,1);
      param_1 = (int *)((piVar6[-0x50] - piVar6[-0x51]) / 0x1c);
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      local_8 = (piVar6[-0x50] - piVar6[-0x51]) / 0x1c;
      if (0 < local_8) {
        iVar5 = 0;
        do {
          iVar1 = piVar6[-0x51];
          FUN_006fceb0((undefined1 *)(iVar1 + iVar5),piVar2);
          param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(undefined1 *)(iVar1 + iVar5));
          FUN_0093a9a0(piVar2,&param_1,1);
          iVar5 = iVar5 + 0x1c;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      param_1 = (int *)((*piVar6 - piVar6[-1]) / 0x1c);
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      local_8 = (*piVar6 - piVar6[-1]) / 0x1c;
      if (0 < local_8) {
        iVar5 = 0;
        do {
          iVar1 = piVar6[-1];
          FUN_006fceb0((undefined1 *)(iVar1 + iVar5),piVar2);
          param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(undefined1 *)(iVar1 + iVar5));
          FUN_0093a9a0(piVar2,&param_1,1);
          iVar5 = iVar5 + 0x1c;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    local_4 = local_4 + 1;
    piVar6 = piVar6 + 5;
  } while (local_4 < 0x10);
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),0xff);
  uVar4 = FUN_0093a9a0(piVar2,&param_1,1);
  return CONCAT31((int3)(uVar4 >> 8),1);
}
