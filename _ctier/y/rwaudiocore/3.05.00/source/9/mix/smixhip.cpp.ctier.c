/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// MIX_sethighpass @ 0x01156a60 (SporeApp(V2).c:2127019) [frame]
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void MIX_sethighpass(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1 * 0x5c + DAT_016e8174;
  if (0 < param_2) {
    if (*(int *)(iVar2 + 0x58) == 0) {
      iVar1 = FUN_0112c820(DAT_016e61a8,0x58,"Highpass Filter State",0x10,(int *)0x0);
      *(int *)(iVar2 + 0x58) = iVar1;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined2 *)(*(int *)(iVar2 + 0x58) + 0x18) = 0x50;
      *(undefined1 *)(*(int *)(iVar2 + 0x58) + 0x1a) = 0;
      FUN_01168580(*(undefined4 **)(iVar2 + 0x58));
      SFILTER_add((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x58));
    }
    local_8 = param_2 << 8;
    local_4 = (int)ROUND(*(float *)((int)DAT_016e61a8 + 0xc0)) << 8;
    FUN_011685b0(*(int *)(iVar2 + 0x58),&local_8);
    return;
  }
  if (*(int *)(iVar2 + 0x58) != 0) {
    FUN_01159710((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x58));
    FUN_0112c850(DAT_016e61a8,*(undefined4 *)(iVar2 + 0x58),(int *)0x0);
    *(undefined4 *)(iVar2 + 0x58) = 0;
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))
