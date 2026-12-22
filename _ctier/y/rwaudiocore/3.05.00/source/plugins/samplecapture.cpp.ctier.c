/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01139500 @ 0x01139500 (SporeApp(V2).c:2107775) [reloc_const, reloc_const_func]
undefined4 FUN_01139500(int param_1)
{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x54) == 0) {
    *(undefined1 *)(iVar1 + 0x7e) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1 + 0xc);
    local_8 = (int)(longlong)ROUND(*(float *)(param_1 + 0x14));
    *(int *)(iVar1 + 0x50) = local_8;
    local_8 = (int)(longlong)ROUND(*(float *)(param_1 + 0x10));
    *(int *)(iVar1 + 0x4c) = local_8;
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0x50) == 0) {
      *(undefined2 *)(iVar1 + 0x76) = 2;
    }
    dVar5 = ceil((double)((*(float *)(iVar1 + 0x48) * 256.0) /
                         *(float *)(*(int *)(iVar1 + 4) + 0xc0)));
    local_8 = (int)(longlong)ROUND(dVar5);
    *(int *)(iVar1 + 0x60) = local_8;
    uVar3 = (uint)*(ushort *)(iVar1 + 0x76) * local_8 * *(int *)(iVar1 + 0x4c) + 0xf & 0xfffffff0;
    *(uint *)(iVar1 + 0x6c) = uVar3;
    iVar4 = FUN_0112c820(*(void **)(iVar1 + 4),uVar3,"rw::audio::core::SampleCapture::mpBuf",0x10,
                         (int *)0x0);
    *(int *)(iVar1 + 0x78) = iVar4;
    if (iVar4 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x5c) = 0xbf800000;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined1 *)(iVar1 + 0x7c) = 0;
    *(undefined1 *)(iVar1 + 0x7d) = 2;
    cVar2 = FUN_0112d8e0((void *)(*(int *)(iVar1 + 4) + 0x60),(int *)(iVar1 + 0x24),((int)FUN_011393d0),iVar1,
                         ((int)GIMG(0x14b1764)),1,1);
    if (cVar2 == '\0') {
      *(undefined1 *)(iVar1 + 0x7e) = 1;
      *(undefined4 *)(iVar1 + 0x40) = 0x3f800000;
    }
  }
  return *(undefined4 *)(param_1 + 8);
}
