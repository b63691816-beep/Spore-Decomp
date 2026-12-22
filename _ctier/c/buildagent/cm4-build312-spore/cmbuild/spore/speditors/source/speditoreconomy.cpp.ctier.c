/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005a7840 @ 0x005a7840 (SporeApp(V2).c:206694) [frame, vcall_this]
void FUN_005a7840(void)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined **, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 0;
  local_14 = &PTR_LAB_013ff7f0;
  local_10 = &PTR_LAB_013f6c9c;
  local_8 = 0x3150c27;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_8,&local_14,0);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
