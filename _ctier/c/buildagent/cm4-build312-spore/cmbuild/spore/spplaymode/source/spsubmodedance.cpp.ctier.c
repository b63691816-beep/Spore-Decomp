/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0063b280 @ 0x0063b280 (SporeApp(V2).c:299831)
void FUN_0063b280(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fec40;
  return;
}

// FUN_0063b570 @ 0x0063b570 (SporeApp(V2).c:299840)
uint FUN_0063b570(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    iVar2 = (int)this + 0x2c;
  }
  else {
    iVar2 = (int)this + 0x44;
  }
  uVar1 = 0;
  do {
    if (param_1 == *(int *)(iVar2 + uVar1 * 4)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  return uVar1 & 0xffffff00;
}
