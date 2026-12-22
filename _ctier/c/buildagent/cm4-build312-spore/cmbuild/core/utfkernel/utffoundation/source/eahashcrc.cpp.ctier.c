/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// FUN_00932d00 @ 0x00932d00 (SporeApp(V2).c:835946)
void FUN_00932d00(void)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (iVar2 << 0x18 < 0) {
      uVar1 = iVar2 << 0x19 ^ 0x4c11db7;
    }
    else {
      uVar1 = iVar2 << 0x19;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    (&DAT_01669530)[iVar2] = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  return;
}

// FUN_00932da0 @ 0x00932da0 (SporeApp(V2).c:836010)
uint FUN_00932da0(byte *param_1, int param_2, uint param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  byte *pbVar1;
  
  if (DAT_01669534 == 0) {
    FUN_00932d00();
  }
  pbVar1 = param_1 + param_2;
  for (; param_1 < pbVar1; param_1 = param_1 + 1) {
    param_3 = param_3 << 8 ^ (&DAT_01669530)[param_3 >> 0x18 ^ (uint)*param_1];
  }
  if (param_4 != '\0') {
    param_3 = ~param_3;
  }
  return param_3;
}
