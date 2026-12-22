/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01154eb0 @ 0x01154eb0 (SporeApp(V2).c:2125722)
void FUN_01154eb0(int param_1)
{
  undefined8 uVar1;
  DWORD DVar2;
  
  DVar2 = timeGetTime();
  *(DWORD *)(param_1 + 0x28) = DVar2;
  uVar1 = rdtsc();
  *(int *)(param_1 + 0x20) = (int)uVar1;
  *(int *)(param_1 + 0x24) = (int)((ulonglong)uVar1 >> 0x20);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
