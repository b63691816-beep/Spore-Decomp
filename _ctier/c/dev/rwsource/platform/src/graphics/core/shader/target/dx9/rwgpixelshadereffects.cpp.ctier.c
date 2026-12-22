/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011fcde0 @ 0x011fcde0 (SporeApp(V2).c:2244696) [ci_lift, vcall_unknown_this]
void FUN_011fcde0_ghidra(int param_1, uint param_2)
{
  byte bVar1;
  byte *pbVar3;
  undefined4 *puVar4;
  uint uVar2;
  
  pbVar3 = (byte *)(param_1 + 0x11);
  puVar4 = (undefined4 *)(param_1 + 0x34);
  bVar1 = *pbVar3;
  do {
    uVar2 = (uint)bVar1;
    if ((*(uint *)(&DAT_0171a108 + uVar2 * 4) & param_2) != 0) {
      (**(code **)(&DAT_01719d08 + uVar2 * 4))(uVar2,param_2,*puVar4);
    }
    bVar1 = pbVar3[1];
    puVar4 = puVar4 + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  return;
}
