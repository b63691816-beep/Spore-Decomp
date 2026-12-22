/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011eb490 @ 0x011eb490 (SporeApp(V2).c:2228777) [ci_lift]
int FUN_011eb490_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)param_1 + 0x1c);
  FUN_011eb1d0(param_1,iVar2 + 1U);
  iVar3 = *(int *)((int)param_1 + 0x14);
  *(uint *)((int)param_1 + 0x1c) = iVar2 + 1U;
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0;
  *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = 0;
  iVar3 = *(int *)((int)param_1 + 0x3c);
  FUN_011eb2f0((void *)((int)param_1 + 0x20),iVar3 + 1);
  *(int *)((int)param_1 + 0x3c) = iVar3 + 1;
  puVar1 = (undefined4 *)(*(int *)((int)param_1 + 0x34) + iVar3 * 0x18);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  return iVar2;
}
