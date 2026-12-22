/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GetLargeBinIndexFromChunkSize @ 0x009267f0 (SporeApp(V2).c:825008)
int GetLargeBinIndexFromChunkSize(uint param_1)
{
  if (param_1 >> 6 < 0x21) {
    return (param_1 >> 6) + 0x38;
  }
  if (param_1 >> 9 < 0x15) {
    return (param_1 >> 9) + 0x5b;
  }
  if (param_1 >> 0xc < 0xb) {
    return (param_1 >> 0xc) + 0x6e;
  }
  if (param_1 >> 0xf < 5) {
    return (param_1 >> 0xf) + 0x77;
  }
  if (param_1 >> 0x12 < 3) {
    return (param_1 >> 0x12) + 0x7c;
  }
  return 0x7e;
}

// AddDoubleFencepost @ 0x009268f0 (SporeApp(V2).c:825076)
void AddDoubleFencepost(int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 4) & 0x7ffffff8;
  uVar2 = uVar1 - 0x10;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0x80000007 | uVar2;
  *(uint *)(uVar2 + param_1) = uVar2;
  *(uint *)((uVar1 - 0xc) + param_1) = param_2 | 8;
  *(undefined4 *)((uVar1 - 8) + param_1) = 8;
  *(undefined4 *)((uVar1 - 4) + param_1) = 9;
  return;
}
