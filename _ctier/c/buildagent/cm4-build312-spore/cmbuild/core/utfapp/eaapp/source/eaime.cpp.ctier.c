/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0084a700 @ 0x0084a700 (SporeApp(V2).c:669507) [reloc_const_scaled]
void FUN_0084a700(int *param_1)
{
  short sVar1;
  short *psVar2;
  
  param_1[10] = (int)&_Src_01667bac;
  param_1[0xb] = (int)&_Src_01667bac;
  param_1[0xc] = (int)&DAT_01667bae;
  param_1[0xe] = (int)&_Src_01667bac;
  param_1[0xf] = (int)&_Src_01667bac;
  param_1[0x10] = (int)&DAT_01667bae;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  psVar2 = (short *)&_Source_013f5a88;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  do {
    sVar1 = *psVar2;
    *(short *)((int)(param_1 + -(int)(((uint)GIMG(0x13f5a88) - 0x10u) / 4u)) + (int)psVar2) = sVar1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  param_1[3] = 0;
  if (param_1[10] == param_1[0xb]) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  *param_1 = param_1[10];
  param_1[1] = param_1[0x12];
  param_1[2] = param_1[0xb] - param_1[10] >> 1;
  return;
}

// FUN_0084af40 @ 0x0084af40 (SporeApp(V2).c:670040)
void FUN_0084af40(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1[9] != param_1[10]) {
    uVar4 = (int)(param_1[10] - param_1[9]) >> 4;
    param_1[1] = uVar4;
    FUN_00999fb0(param_1 + 0xe,uVar4);
    uVar4 = 0;
    if (param_1[1] != 0) {
      iVar5 = 0;
      do {
        iVar1 = param_1[9];
        iVar2 = *(int *)(iVar1 + iVar5);
        iVar3 = *(int *)(iVar1 + 4 + iVar5);
        if ((iVar2 == iVar3) || (*(short *)(iVar2 + (iVar3 - iVar2 >> 1) * 2) != 0)) {
          FUN_004f6510((undefined4 *)(iVar1 + iVar5),0);
        }
        *(undefined4 *)(param_1[0xe] + uVar4 * 4) = *(undefined4 *)(iVar1 + iVar5);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar4 < (uint)param_1[1]);
    }
    *param_1 = param_1[0xe];
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
