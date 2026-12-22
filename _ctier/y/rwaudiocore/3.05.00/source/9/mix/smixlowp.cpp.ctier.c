/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// MIX_setlowpass @ 0x01156960 (SporeApp(V2).c:2126983) [frame]
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void MIX_setlowpass(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = param_1 * 0x5c + DAT_016e8174;
  if (param_2 < 1.0) {
    if (*(int *)(iVar2 + 0x54) == 0) {
      iVar1 = FUN_0112c820(DAT_016e61a8,0x28,"Mixer Lowpass Filter State",0x10,(int *)0x0);
      *(int *)(iVar2 + 0x54) = iVar1;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined2 *)(*(int *)(iVar2 + 0x54) + 0x18) = 0x28;
      *(undefined1 *)(*(int *)(iVar2 + 0x54) + 0x1a) = 0;
      FUN_01168640(*(undefined4 **)(iVar2 + 0x54));
      SFILTER_add((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x54));
    }
    local_8 = (int)ROUND(*(float *)((int)DAT_016e61a8 + 0xc0)) << 8;
    local_c = (int)ROUND(*(float *)((int)DAT_016e61a8 + 0xc0) * param_2) << 7;
    local_4 = 0x100;
    FUN_01168670(*(int *)(iVar2 + 0x54),&local_c);
    return;
  }
  if (*(int *)(iVar2 + 0x54) != 0) {
    FUN_01159710((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x54));
    FUN_0112c850(DAT_016e61a8,*(undefined4 *)(iVar2 + 0x54),(int *)0x0);
    *(undefined4 *)(iVar2 + 0x54) = 0;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))
