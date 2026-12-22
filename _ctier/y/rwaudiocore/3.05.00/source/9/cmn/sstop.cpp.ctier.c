/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011432a0 @ 0x011432a0 (SporeApp(V2).c:2114341) [frame]
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
uint FUN_011432a0(uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7c1c != '\0') {
    uVar1 = SNDVOICEI_get(param_1);
    if (-1 < (int)uVar1) {
      local_4 = -1;
      iVar2 = FUN_01156660(uVar1,&local_4);
      while (iVar2 != 0) {
        FUN_01140ab0(local_4);
        iVar2 = FUN_01156660(uVar1,&local_4);
      }
    }
    return uVar1;
  }
  return 0xfffffff6;
}
#undef local_4
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
