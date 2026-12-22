/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// png_memset_check_267be0 @ 0x0086d780 (SporeApp(V2).c:691480)
void png_memset_check_267be0(undefined4 param_1, void *param_2, int param_3, size_t param_4)
{
  memset(param_2,param_3,param_4);
  return;
}

// png_warning_240e10 @ 0x0086d7f0 (SporeApp(V2).c:691516)
void * png_warning_240e10(int *param_1, size_t param_2)
{
  void *pvVar1;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if ((code *)param_1[0x92] == (code *)0x0) {
      pvVar1 = malloc(param_2);
    }
    else {
      pvVar1 = (void *)(*(code *)param_1[0x92])(param_1);
    }
    if ((pvVar1 == (void *)0x0) && ((param_1[0x1b] & 0x100000U) == 0)) {
      FUN_0086b250(param_1,"Out of Memory!");
    }
    return pvVar1;
  }
  return (void *)0x0;
}

// png_write_end @ 0x0086d850 (SporeApp(V2).c:691538) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 png_write_end_ghidra(int param_1, void *param_2)
{
  if ((param_1 != 0) && (param_2 != (void *)0x0)) {
    if (*(code **)(param_1 + 0x24c) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d872. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(param_1 + 0x24c))();
      return GHIDRA_UNKNOWN_RET;
    }
    free(param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
