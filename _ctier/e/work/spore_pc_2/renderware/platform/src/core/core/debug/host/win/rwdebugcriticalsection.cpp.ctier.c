/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ecdb0 @ 0x011ecdb0 (SporeApp(V2).c:2230183)
void FUN_011ecdb0(int *param_1)
{
  if (*param_1 != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
    *param_1 = 0;
  }
  return;
}

// FUN_011ecdd0 @ 0x011ecdd0 (SporeApp(V2).c:2230195)
void FUN_011ecdd0(int *param_1)
{
  if (*param_1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  }
  return;
}

// FUN_011ecde0 @ 0x011ecde0 (SporeApp(V2).c:2230206)
void FUN_011ecde0(int *param_1)
{
  if (*param_1 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  }
  return;
}
