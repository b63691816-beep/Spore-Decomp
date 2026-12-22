/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008a4900 @ 0x008a4900 (SporeApp(V2).c:732188)
uint FUN_008a4900(float *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (int)(*param_1 * 31.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x1f < iVar1) {
    iVar1 = 0x1f;
  }
  uVar3 = (uint)(param_1[1] * 63.0 + 0.5);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  else if (0x3f < (int)uVar3) {
    uVar3 = 0x3f;
  }
  uVar2 = (uint)(param_1[2] * 31.0 + 0.5);
  if ((int)uVar2 < 0) {
    return (iVar1 << 6 | uVar3) << 5;
  }
  if (0x1f < (int)uVar2) {
    uVar2 = 0x1f;
  }
  return (iVar1 << 6 | uVar3) << 5 | uVar2;
}
