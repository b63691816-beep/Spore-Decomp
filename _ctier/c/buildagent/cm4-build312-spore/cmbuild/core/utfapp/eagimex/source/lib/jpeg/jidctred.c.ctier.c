/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008628a0 @ 0x008628a0 (SporeApp(V2).c:684056) [frame]
void FUN_008628a0(int param_1, int param_2, int param_3, int *param_4, int param_5)
{
  GHIDRA_FRAME(0x40);
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
#define local_40 GHIDRA_FARR(int, [7], 0x40)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(int, [7], 0x20)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = *(int *)(param_1 + 0x544) + 0x80;
  piVar3 = *(int **)(param_2 + 0x50);
  psVar4 = (short *)(param_3 + 0x30);
  param_1 = 6;
  piVar8 = local_40 + 1;
  do {
    if (((param_1 != 4) && (param_1 != 2)) && (param_1 != 0)) {
      if (((psVar4[0x10] == 0 && psVar4[-0x10] == 0) && psVar4[0x20] == 0) && *psVar4 == 0) {
        iVar5 = (int)psVar4[-0x18] * *piVar3 * 4;
        piVar8[-1] = iVar5;
      }
      else {
        iVar5 = (int)psVar4[-0x18] * *piVar3 * 0x8000;
        iVar7 = (int)psVar4[-0x10] * piVar3[8] * 0x73fc + (int)*psVar4 * piVar3[0x18] * -0x28ba +
                (int)psVar4[0x20] * piVar3[0x38] * -0x1712 +
                (int)psVar4[0x10] * piVar3[0x28] * 0x1b37;
        piVar8[-1] = iVar7 + 0x1000 + iVar5 >> 0xd;
        iVar5 = (iVar5 - iVar7) + 0x1000 >> 0xd;
      }
      piVar8[7] = iVar5;
    }
    if (((param_1 != 5) && (param_1 != 3)) && (param_1 != 1)) {
      if (((psVar4[0x21] == 0 && psVar4[0x11] == 0) && psVar4[1] == 0) && psVar4[-0xf] == 0) {
        iVar5 = (int)psVar4[-0x17] * piVar3[1] * 4;
        *piVar8 = iVar5;
      }
      else {
        iVar5 = (int)psVar4[-0x17] * piVar3[1] * 0x8000;
        iVar7 = (int)psVar4[-0xf] * piVar3[9] * 0x73fc + (int)psVar4[1] * piVar3[0x19] * -0x28ba +
                (int)psVar4[0x11] * piVar3[0x29] * 0x1b37 +
                (int)psVar4[0x21] * piVar3[0x39] * -0x1712;
        *piVar8 = iVar7 + 0x1000 + iVar5 >> 0xd;
        iVar5 = (iVar5 - iVar7) + 0x1000 >> 0xd;
      }
      piVar8[8] = iVar5;
    }
    if (((param_1 != 6) && (param_1 != 4)) && (param_1 != 2)) {
      if (((psVar4[0x22] == 0 && psVar4[0x12] == 0) && psVar4[2] == 0) && psVar4[-0xe] == 0) {
        iVar5 = (int)psVar4[-0x16] * piVar3[2] * 4;
        piVar8[1] = iVar5;
      }
      else {
        iVar5 = (int)psVar4[-0x16] * piVar3[2] * 0x8000;
        iVar7 = (int)psVar4[-0xe] * piVar3[10] * 0x73fc + (int)psVar4[2] * piVar3[0x1a] * -0x28ba +
                (int)psVar4[0x12] * piVar3[0x2a] * 0x1b37 +
                (int)psVar4[0x22] * piVar3[0x3a] * -0x1712;
        piVar8[1] = iVar7 + 0x1000 + iVar5 >> 0xd;
        iVar5 = (iVar5 - iVar7) + 0x1000 >> 0xd;
      }
      piVar8[9] = iVar5;
    }
    if (((param_1 != 7) && (param_1 != 5)) && (param_1 != 3)) {
      if (((psVar4[0x23] == 0 && psVar4[0x13] == 0) && psVar4[3] == 0) && psVar4[-0xd] == 0) {
        iVar5 = (int)psVar4[-0x15] * piVar3[3] * 4;
        piVar8[2] = iVar5;
      }
      else {
        iVar5 = (int)psVar4[-0x15] * piVar3[3] * 0x8000;
        iVar7 = (int)psVar4[0x13] * piVar3[0x2b] * 0x1b37 + (int)psVar4[3] * piVar3[0x1b] * -0x28ba
                + (int)psVar4[0x23] * piVar3[0x3b] * -0x1712 +
                (int)psVar4[-0xd] * piVar3[0xb] * 0x73fc;
        piVar8[2] = iVar7 + 0x1000 + iVar5 >> 0xd;
        iVar5 = (iVar5 - iVar7) + 0x1000 >> 0xd;
      }
      piVar8[10] = iVar5;
    }
    iVar5 = param_1 + -2;
    psVar4 = psVar4 + 4;
    piVar3 = piVar3 + 4;
    piVar8 = piVar8 + 4;
    bVar9 = param_1 != 2;
    param_1 = param_1 + -4;
  } while (bVar9 && -1 < iVar5);
  puVar6 = (undefined1 *)(*param_4 + param_5);
  if (((local_40[1] == 0 && local_40[3] == 0) && local_40[5] == 0) && local_24 == 0) {
    uVar1 = *(undefined1 *)((local_40[0] + 0x10 >> 5 & 0x3ffU) + iVar2);
    *puVar6 = uVar1;
  }
  else {
    iVar5 = local_40[1] * 0x73fc + local_40[3] * -0x28ba + local_40[5] * 0x1b37 + local_24 * -0x1712
    ;
    *puVar6 = *(undefined1 *)((iVar5 + 0x80000 + local_40[0] * 0x8000 >> 0x14 & 0x3ffU) + iVar2);
    uVar1 = *(undefined1 *)(((local_40[0] * 0x8000 - iVar5) + 0x80000 >> 0x14 & 0x3ffU) + iVar2);
  }
  puVar6[1] = uVar1;
  puVar6 = (undefined1 *)(param_4[1] + param_5);
  if (((local_20[1] == 0 && local_20[3] == 0) && local_20[5] == 0) && local_4 == 0) {
    uVar1 = *(undefined1 *)((local_20[0] + 0x10 >> 5 & 0x3ffU) + iVar2);
    *puVar6 = uVar1;
    puVar6[1] = uVar1;
    return;
  }
  iVar5 = local_20[1] * 0x73fc + local_20[3] * -0x28ba + local_20[5] * 0x1b37 + local_4 * -0x1712;
  *puVar6 = *(undefined1 *)((iVar5 + 0x80000 + local_20[0] * 0x8000 >> 0x14 & 0x3ffU) + iVar2);
  puVar6[1] = *(undefined1 *)(((local_20[0] * 0x8000 - iVar5) + 0x80000 >> 0x14 & 0x3ffU) + iVar2);
  return;
}
#undef local_40
#undef local_24
#undef local_20
#undef local_4
