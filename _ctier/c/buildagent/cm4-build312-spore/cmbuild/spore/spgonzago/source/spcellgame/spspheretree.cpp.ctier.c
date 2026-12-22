/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e86a50 @ 0x00e86a50 (SporeApp(V2).c:1675263)
int FUN_00e86a50(void)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  uVar1 = FUN_00b72160((int *)&DAT_016c45b4);
  iVar2 = FUN_00b72210(&DAT_016c45b4,uVar1);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[4] = 0x1c;
    puVar3[5] = 0x2000;
    pvVar4 = malloc(0x38000);
    puVar3[3] = pvVar4;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined4 **)(iVar2 + 4) = puVar3;
    return iVar2;
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  return iVar2;
}
