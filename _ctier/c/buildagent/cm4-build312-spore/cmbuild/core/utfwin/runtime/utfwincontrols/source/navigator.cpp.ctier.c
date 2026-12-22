/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00980330 @ 0x00980330 (SporeApp(V2).c:884102)
int FUN_00980330(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x1079a282) {
    iVar1 = FUN_00950eb0(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0xc;
  }
  return 0;
}

// FUN_00980420 @ 0x00980420 (SporeApp(V2).c:884171)
void FUN_00980420(undefined4 *param_1)
{
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00980430 @ 0x00980430 (SporeApp(V2).c:884182)
void FUN_00980430(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01444424;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01443f68;
  param_1[1] = &PTR_LAB_01443f4c;
  param_1[3] = &PTR_FUN_01443f28;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}
