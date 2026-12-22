/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006de2a0 @ 0x006de2a0 (SporeApp(V2).c:420013) [ci_lift, frame]
#undef DAT_016079a0
#undef DAT_016079a4
#define DAT_016079a0 (*(int *)GIMG(0x16079a0))
#define DAT_016079a4 (*(undefined4 * *)GIMG(0x16079a4))
void FUN_006de2a0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (DAT_016079a8 == 0) {
    DAT_016079a0 = FUN_00761840(1);
    DAT_016079a4 = FUN_00762c60(&DAT_015d07b0,0xffc,0x2ff4,8,4,(undefined4 *)0x0);
    uVar2 = FUN_011f4f20(DAT_016079a4,2,local_c);
    if (uVar2 != 0) {
      iVar4 = 0;
      psVar3 = (short *)(local_c[0] + 4);
      do {
        sVar1 = (short)iVar4;
        psVar3[-1] = sVar1 + 1;
        psVar3[-2] = sVar1;
        psVar3[1] = sVar1;
        *psVar3 = sVar1 + 2;
        psVar3[2] = sVar1 + 2;
        psVar3[3] = sVar1 + 3;
        iVar4 = iVar4 + 4;
        psVar3 = psVar3 + 6;
      } while (iVar4 < 0x1ff8);
      FUN_011f4fd0(DAT_016079a4);
    }
  }
  DAT_016079a8 = DAT_016079a8 + 1;
  return;
}
#undef local_c
#undef DAT_016079a0
#undef DAT_016079a4
#define DAT_016079a0 (*(undefined4 *)GIMG(0x16079a0))
#define DAT_016079a4 (*(int * *)GIMG(0x16079a4))

// FUN_006de350 @ 0x006de350 (SporeApp(V2).c:420049)
#undef DAT_016079a0
#undef DAT_016079a4
#define DAT_016079a0 (*(int *)GIMG(0x16079a0))
#define DAT_016079a4 (*(undefined4 * *)GIMG(0x16079a4))
void FUN_006de350(void)
{
  DAT_016079a8 = DAT_016079a8 + -1;
  if (DAT_016079a8 == 0) {
    if (DAT_016079a4 != (int *)0x0) {
      DestroyIndexBufferEntry(DAT_016079a4);
      DAT_016079a4 = (int *)0x0;
    }
    if (DAT_016079a0 != 0) {
      FUN_00f47410(DAT_016079a0);
      DAT_016079a0 = 0;
    }
  }
  return;
}
#undef DAT_016079a0
#undef DAT_016079a4
#define DAT_016079a0 (*(undefined4 *)GIMG(0x16079a0))
#define DAT_016079a4 (*(int * *)GIMG(0x16079a4))
