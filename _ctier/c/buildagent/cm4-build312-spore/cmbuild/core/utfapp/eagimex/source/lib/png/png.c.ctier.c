/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv @ 0x0086aa30 (SporeApp(V2).c:689484)
void C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00866e60(0,(uint *)0x0,0);
  *(uint *)(param_1 + 0x110) = uVar1;
  return;
}

// png_info_init @ 0x0086aa50 (SporeApp(V2).c:689496)
void png_info_init(int param_1, uint *param_2, uint param_3)
{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
    return;
  }
  uVar1 = FUN_00866e60(*(undefined4 *)(param_1 + 0x110),param_2,param_3);
  *(uint *)(param_1 + 0x110) = uVar1;
  return;
}

// FUN_0086aeb0 @ 0x0086aeb0 (SporeApp(V2).c:689681)
undefined4 FUN_0086aeb0(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x54);
}
