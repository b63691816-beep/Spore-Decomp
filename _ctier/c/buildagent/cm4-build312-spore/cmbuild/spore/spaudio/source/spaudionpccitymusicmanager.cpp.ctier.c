/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00eab6e0 @ 0x00eab6e0 (SporeApp(V2).c:1695742) [frame, vcall_this]
void FUN_00eab6e0(int *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define local_4c GHIDRA_FARR(undefined4, [11], 0x4c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  piVar1 = (int *)FUN_008de1a0();
  if (piVar1 != (int *)0x0) {
    local_20 = 0xba8f3430;
    local_1c = &DAT_00b1b104;
    local_18 = 0x21407ee;
    local_4c[0] = 0;
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_20,local_4c,0,0,0);
  }
  return;
}
#undef local_4c
#undef local_20
#undef local_1c
#undef local_18
