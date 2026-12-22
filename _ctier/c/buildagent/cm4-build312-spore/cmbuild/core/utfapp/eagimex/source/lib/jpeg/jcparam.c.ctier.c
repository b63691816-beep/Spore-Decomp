/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00854f30 @ 0x00854f30 (SporeApp(V2).c:676474) [ci_lift, unknown_ret, vcall_this_explicit]
undefined4 FUN_00854f30_ghidra(int *param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[param_2 + 0x10] == 0) {
    iVar1 = jpeg_alloc_quant_table_5c9720((int)param_1);
    param_1[param_2 + 0x10] = iVar1;
  }
  iVar1 = 0;
  piVar3 = (int *)(param_3 + 8);
  do {
    iVar2 = (piVar3[-2] * param_4 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(iVar1 + param_1[param_2 + 0x10]) = (short)iVar2;
    iVar2 = (piVar3[-1] * param_4 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[param_2 + 0x10] + 2 + iVar1) = (short)iVar2;
    iVar2 = (*piVar3 * param_4 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[param_2 + 0x10] + 4 + iVar1) = (short)iVar2;
    iVar2 = (piVar3[1] * param_4 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(iVar1 + 6 + param_1[param_2 + 0x10]) = (short)iVar2;
    iVar1 = iVar1 + 8;
    piVar3 = piVar3 + 4;
  } while (iVar1 < 0x80);
  *(undefined4 *)(param_1[param_2 + 0x10] + 0x80) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00855a30 @ 0x00855a30 (SporeApp(V2).c:677077) [ci_lift, reloc_const, vcall_this, vcall_this_explicit]
void FUN_00855a30_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0xf] == 0) {
    iVar1 = (**(code **)param_1[1])((void *)(param_1 + 1), param_1,0,0x348);
    param_1[0xf] = iVar1;
  }
  param_1[0xc] = 8;
  FUN_00854f30(param_1,0,((int)GIMG(0x141ce10)),0x32,1);
  FUN_00854f30(param_1,1,((int)GIMG(0x141cf10)),0x32,1);
  FUN_00855150();
  piVar2 = param_1 + 0x20;
  iVar1 = 0x10;
  do {
    *(undefined1 *)(piVar2 + -4) = 0;
    *(undefined1 *)piVar2 = 1;
    *(undefined1 *)(piVar2 + 4) = 5;
    piVar2 = (int *)((int)piVar2 + 1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (8 < param_1[0xc]) {
    param_1[0x2c] = 1;
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 1;
  *(undefined2 *)(param_1 + 0x34) = 1;
  FUN_00855770(param_1);
  return;
}
