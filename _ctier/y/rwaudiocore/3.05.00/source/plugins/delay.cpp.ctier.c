/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113cbf0 @ 0x0113cbf0 (SporeApp(V2).c:2109588) [code_label, reloc_const, reloc_const_lab]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
uint FUN_0113cbf0(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0113cb50();
  uint uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014c257c;
    FUN_011546f0(param_1 + 0x11);
    rw_audio_core_DelayLine_DelayLine(param_1 + 0x17);
    FUN_0112dbb0(param_1 + 0x26);
  }
  param_1[3] = param_1 + 10;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0xc] = 0;
  param_1[0xf] = *(undefined4 *)(DAT_016e61a8 + 0xc0);
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  if (param_2 != (undefined4 *)0x0) {
    param_1[0x10] = *param_2;
  }
  uVar1 = FUN_0114d7b0(param_1 + 0x17,(uint)*(byte *)(param_1 + 8),
                       (int)((float)param_1[0x10] * (float)param_1[0xf]),param_1[0x13]);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_0112d8e0((void *)(param_1[1] + 0x60),param_1 + 0x26,((int)LAB_0113cb50),(int)param_1,((int)GIMG(0x14c2570))
                         ,1,1);
    if ((char)uVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x2c) = 1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
