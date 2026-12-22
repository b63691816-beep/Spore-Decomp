/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004bbe20 @ 0x004bbe20 (SporeApp(V2).c:89036)
undefined4 FUN_004bbe20(uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if ((param_2 != '\0') && (param_1 == 0x366a930d)) {
    return 1;
  }
  if (param_1 < 0x3d97a8e5) {
    if ((((param_1 == 0x3d97a8e4) || (param_1 == 0x2399be55)) || (param_1 == 0x24682294)) ||
       (param_1 == 0x2b978c46)) {
      return 1;
    }
  }
  else {
    if (param_1 == 0x438f6347) {
      return 1;
    }
    if (param_1 == 0x476a98c7) {
      return 1;
    }
  }
  return 0;
}
