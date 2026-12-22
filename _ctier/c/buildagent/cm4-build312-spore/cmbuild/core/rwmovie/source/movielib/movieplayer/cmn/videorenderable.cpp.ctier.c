/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_movie_VideoRenderable_VideoRenderable_51cc00 @ 0x00fcdec0 (SporeApp(V2).c:1874318)
void rw_movie_VideoRenderable_VideoRenderable_51cc00(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 4;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = 0x37047734;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  return;
}

// FUN_00fcdf40 @ 0x00fcdf40 (SporeApp(V2).c:1874372)
void FUN_00fcdf40(int param_1, int param_2, undefined4 param_3, int param_4, uint *param_5)
{
  uint uVar1;
  
  switch(param_3) {
  case 0: ;
  case 1: ;
    uVar1 = param_1 * param_2;
    if (param_4 != 1) {
      *param_5 = uVar1;
      param_5[1] = uVar1 >> 2;
      param_5[2] = uVar1 >> 2;
      return;
    }
    *param_5 = (uVar1 >> 1) * 3;
    param_5[1] = 0;
    param_5[2] = 0;
    return;
  case 2: ;
    if (param_4 == 1) {
      *param_5 = param_1 * param_2 * 3;
      param_5[1] = 0;
      param_5[2] = 0;
      return;
    }
    break;
  case 3: ;
    if (param_4 == 1) {
      *param_5 = param_1 * param_2 * 4;
      param_5[1] = 0;
      param_5[2] = 0;
    }
  }
  return;
}
