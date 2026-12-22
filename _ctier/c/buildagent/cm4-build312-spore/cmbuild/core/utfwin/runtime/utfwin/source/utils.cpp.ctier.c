/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0095f8c0 @ 0x0095f8c0 (SporeApp(V2).c:866415)
uint FUN_0095f8c0(uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (param_1 >> 8 & 0xff) * (param_2 & 0xff00) + 0x100;
  uVar2 = (param_1 >> 0x10 & 0xff) * (param_2 & 0xff0000) + 0x10000;
  uVar4 = (param_1 & 0xff) * (param_2 & 0xff) + 1;
  uVar1 = (param_1 >> 0x18) * (param_2 >> 0x18) + 1;
  return ((uVar3 >> 8) + uVar3 & 0xff0000 | (uVar2 >> 8) + uVar2 & 0xff0000ff | (uVar4 >> 8) + uVar4
         ) >> 8 | ((uVar1 & 0xffffff00) + uVar1 * 0x100 & 0xff0000) << 8;
}
