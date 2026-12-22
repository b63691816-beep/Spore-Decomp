/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008e5580 @ 0x008e5580 (SporeApp(V2).c:778293) [frame, reloc_const]
undefined2 FUN_008e5580(undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_008e5480(&local_8,((int)GIMG(0x154c740)),((int)GIMG(0x154cf28)),&param_1);
  if (local_8 + 8 == local_4) {
    return *(undefined2 *)(local_8 + 4);
  }
  return 0;
}
#undef local_8
#undef local_4
