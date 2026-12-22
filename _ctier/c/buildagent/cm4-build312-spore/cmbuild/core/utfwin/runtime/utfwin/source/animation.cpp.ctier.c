/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00951360 @ 0x00951360 (SporeApp(V2).c:857430) [vcall_this]
void FUN_00951360(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154ec9c,0);
  return;
}

// FUN_009513b0 @ 0x009513b0 (SporeApp(V2).c:857442) [vcall_this]
void FUN_009513b0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154eca0,0);
  return;
}

// FUN_00951800 @ 0x00951800 (SporeApp(V2).c:857564) [ci_lift, unknown_ret]
undefined4 FUN_00951800_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_3 + 2;
    puVar3 = param_1;
    do {
      puVar4 = puVar3 + 3;
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 3;
      puVar2[-1] = puVar3[1];
      *puVar2 = *(undefined4 *)((int)param_1 + (-0xc - (int)param_3) + (int)(puVar2 + 3));
      puVar2 = puVar2 + 3;
      puVar3 = puVar4;
    } while (puVar4 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
