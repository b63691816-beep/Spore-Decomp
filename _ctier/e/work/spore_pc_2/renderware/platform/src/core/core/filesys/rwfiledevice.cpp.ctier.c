/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e5d80 @ 0x011e5d80 (SporeApp(V2).c:2223462)
undefined4 * FUN_011e5d80(void *this, char *param_1)
{
  *(undefined ***)this = &PTR_LAB_01452998;
  rw_core_stdc_StringCopy((char *)((int)this + 4),param_1);
  return this;
}
