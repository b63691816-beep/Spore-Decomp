/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0096ecc0 @ 0x0096ecc0 (SporeApp(V2).c:874869)
int FUN_0096ecc0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x10789014) {
    iVar1 = FUN_00980330(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x18;
  }
  return 0;
}
