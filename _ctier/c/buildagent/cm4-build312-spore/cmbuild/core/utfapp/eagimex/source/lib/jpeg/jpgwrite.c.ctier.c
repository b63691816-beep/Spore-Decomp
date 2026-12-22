/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// JPGwriteline @ 0x008644f0 (SporeApp(V2).c:684915)
void JPGwriteline(byte *param_1, byte *param_2, int param_3, int param_4, int param_5)
{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_4 == 0) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_2 + 3;
        pbVar1 = param_1 + 2;
        do {
          pbVar2[-3] = pbVar1[1];
          pbVar2[-2] = *pbVar1;
          pbVar1[(int)param_2 - (int)param_1] = pbVar1[-1];
          *pbVar2 = pbVar1[-2];
          pbVar1 = pbVar1 + 4;
          pbVar2 = pbVar2 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else if (0 < param_3) {
      pbVar2 = param_2 + 2;
      do {
        pbVar2[-2] = *(byte *)(param_5 + 0x2b + (uint)*param_1 * 4);
        pbVar2[-1] = *(byte *)(param_5 + 0x2a + (uint)*param_1 * 4);
        *pbVar2 = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
        pbVar2[1] = *(byte *)(param_5 + 0x28 + (uint)*param_1 * 4);
        pbVar2 = pbVar2 + 4;
        param_1 = param_1 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  else if (param_4 == 1) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_1 + 1;
        do {
          *param_2 = *pbVar2;
          param_2 = param_2 + 1;
          pbVar2 = pbVar2 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else {
      iVar3 = 0;
      if (0 < param_3) {
        do {
          param_2[iVar3] = *(byte *)(param_5 + 0x29 + (uint)param_1[iVar3] * 4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_3);
        return;
      }
    }
  }
  else if (param_4 == 2) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_2 + 2;
        pbVar1 = param_1 + 1;
        do {
          pbVar2[-2] = pbVar1[1];
          pbVar2[-1] = *pbVar1;
          *pbVar2 = pbVar1[-1];
          pbVar2 = pbVar2 + 3;
          pbVar1 = pbVar1 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else if (0 < param_3) {
      pbVar2 = param_2 + 2;
      do {
        pbVar2[-2] = *(byte *)(param_5 + 0x2a + (uint)*param_1 * 4);
        pbVar2[-1] = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
        *pbVar2 = *(byte *)(param_5 + 0x28 + (uint)*param_1 * 4);
        pbVar2 = pbVar2 + 3;
        param_1 = param_1 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  return;
}
