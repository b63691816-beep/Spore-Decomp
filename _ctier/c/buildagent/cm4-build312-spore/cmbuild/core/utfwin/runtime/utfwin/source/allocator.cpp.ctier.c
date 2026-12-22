/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0080fee0 @ 0x0080fee0 (SporeApp(V2).c:626942)
undefined4 FUN_0080fee0(void)
{
  return DAT_0164cf5c;
}

// FUN_00951330 @ 0x00951330 (SporeApp(V2).c:857415) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00951330(int param_1)
{
  if (param_1 != 0) {
    if (*(int **)(param_1 + -8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + -8) + 0xc))((void *)(*(int *)(param_1 + -8)), param_1 + -8,0);
      return;
    }
    FUN_009276c0(DAT_016c8b44,param_1 + -8);
  }
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))
