/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01143210 @ 0x01143210 (SporeApp(V2).c:2114316)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_01143210(int param_1)
{
  int iVar1;
  float fVar2;
  
  iVar1 = param_1 * 0x84 + DAT_016e7c78;
  fVar2 = (float)(int)*(short *)(iVar1 + 0x42) * (float)(int)*(char *)(iVar1 + 0x2b) *
          *(float *)(iVar1 + 0x38) * 6.200012e-05;
  *(float *)(iVar1 + 0x48) = fVar2;
  if (*(int *)(iVar1 + 0x74) != 0) {
    *(float *)(iVar1 + 0x48) =
         (float)(int)*(char *)((uint)*(byte *)(iVar1 + 0x50) + *(int *)(iVar1 + 0x74)) * fVar2 *
         0.007874016;
  }
  if (*(int *)(iVar1 + 0x70) != 0) {
    *(float *)(iVar1 + 0x48) =
         (float)(int)*(char *)(*(int *)(iVar1 + 0x70) + (int)ROUND(*(float *)(iVar1 + 0x48) * 127.0)
                              );
  }
  return;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))
