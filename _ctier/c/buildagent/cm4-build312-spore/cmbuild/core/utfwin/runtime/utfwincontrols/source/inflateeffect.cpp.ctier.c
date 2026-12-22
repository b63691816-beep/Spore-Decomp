/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0097e480 @ 0x0097e480 (SporeApp(V2).c:883315) [vcall_this]
void FUN_0097e480(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f7d0,0);
  return;
}

// FUN_0097e690 @ 0x0097e690 (SporeApp(V2).c:883382)
undefined4 * FUN_0097e690(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  param_1[0x18] = &PTR_purecall_01442690;
  *param_1 = &PTR_thunk_FUN_0083f5d0_014434c0;
  param_1[1] = &PTR_LAB_014434a8;
  param_1[3] = &PTR_FUN_0144346c;
  param_1[0x18] = &PTR_LAB_01443590;
  param_1[0x19] = 0x3f800000;
  return param_1;
}
