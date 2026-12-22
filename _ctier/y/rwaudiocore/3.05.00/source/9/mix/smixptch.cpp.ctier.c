/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// MIX_setpitch @ 0x011568a0 (SporeApp(V2).c:2126941)
#undef DAT_016e61a8
#undef DAT_016e7c23
#undef DAT_016e807c
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c23 (*(byte *)GIMG(0x16e7c23))
#define DAT_016e807c (*(byte *)GIMG(0x16e807c))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void MIX_setpitch(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = param_1 * 0x5c + DAT_016e8174;
  if (0x40000 < param_2) {
    param_2 = 0x40000;
  }
  if (*(int *)(iVar2 + 0x50) == 0) {
    iVar1 = FUN_0112c820(DAT_016e61a8,0x3c,"Resample Filter State",0x10,(int *)0x0);
    *(int *)(iVar2 + 0x50) = iVar1;
    bVar3 = 0x31 < DAT_016e807c;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined2 *)(*(int *)(iVar2 + 0x50) + 0x18) = 0xa0;
    *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x1a) = 0;
    FUN_01168960(*(undefined4 **)(iVar2 + 0x50),DAT_016e7c23,(uint)bVar3);
    SFILTER_add((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x50));
  }
  FUN_01168730(*(int *)(iVar2 + 0x50),param_2);
  return;
}
#undef DAT_016e61a8
#undef DAT_016e7c23
#undef DAT_016e807c
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c23 (*(undefined1 *)GIMG(0x16e7c23))
#define DAT_016e807c (*(undefined1 *)GIMG(0x16e807c))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))
