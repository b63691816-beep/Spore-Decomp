/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01143310 @ 0x01143310 (SporeApp(V2).c:2114365)
int FUN_01143310(uint param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x1000;
  if (0x4af < (int)param_1) {
    uVar1 = param_1 / 0x4b0;
    param_1 = param_1 % 0x4b0;
    do {
      iVar3 = iVar3 * 2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if ((int)param_1 < -0x4af) {
    iVar2 = (-param_1 - 0x4b0) / 0x4b0 + 1;
    param_1 = param_1 + iVar2 * 0x4b0;
    do {
      iVar3 = iVar3 >> 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = (int)(param_1 * 0x369d) >> 0x10;
  if (iVar2 < -0xff) {
    iVar2 = -0xff;
  }
  else if (-1 < iVar2) {
    return (int)(((byte)(&DAT_015bfee0)[iVar2] + 0x100) * iVar3) >> 8;
  }
  return (int)((*(byte *)((int)&PTR_s_bad_allocation_015bffe0 + iVar2) + 0x100) * iVar3) >> 9;
}

// FUN_011433b0 @ 0x011433b0 (SporeApp(V2).c:2114401)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_011433b0(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x84 + DAT_016e7c78;
  if (*(short *)(iVar3 + 0x7e) == 0) {
    uVar2 = (uint)*(short *)(iVar3 + 0x7c);
    if (*(int *)(iVar3 + 0x78) != 0) {
      uVar2 = uVar2 + ((*(char *)((uint)*(byte *)(iVar3 + 0x68) + *(int *)(iVar3 + 0x78)) + -0x40) *
                       (int)*(short *)(iVar3 + 0x26) >> 6);
    }
    iVar1 = FUN_01143310(uVar2);
    *(short *)(iVar3 + 0x7e) = (short)iVar1;
  }
  *(short *)(iVar3 + 0x82) =
       (short)((int)((uint)*(ushort *)(iVar3 + 0x80) * (uint)*(ushort *)(iVar3 + 0x7e)) >> 0xc);
  return;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))
