/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Allocator_ICoreAllocator_GetDefaultAllocator @ 0x00925cb0 (SporeApp(V2).c:824280) [ci_lift, unknown_ret]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 EA_Allocator_ICoreAllocator_GetDefaultAllocator_ghidra(void)
{
  if (DAT_01668eac == (undefined **)0x0) {
    if (DAT_0154df84 == 0) {
      DAT_0154df84 = DAT_016c8b44;
      DAT_0154df88 = 0;
      DAT_0154df8c = 0;
      DAT_0154df90 = 0;
    }
    DAT_01668eac = &PTR_PTR_0154df80;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))
