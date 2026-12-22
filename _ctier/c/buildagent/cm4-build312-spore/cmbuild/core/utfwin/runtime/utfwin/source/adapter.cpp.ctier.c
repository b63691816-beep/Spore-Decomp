/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006f2f20 @ 0x006f2f20 (SporeApp(V2).c:434283)
undefined1 FUN_006f2f20(void)
{
  return 0;
}

// FUN_00950ea0 @ 0x00950ea0 (SporeApp(V2).c:857221)
undefined1 FUN_00950ea0(void)
{
  return 0;
}

// FUN_00950eb0 @ 0x00950eb0 (SporeApp(V2).c:857229)
int FUN_00950eb0(void *this, int param_1)
{
  if (param_1 != 0x2f009dd0) {
    if (((param_1 == -0x11c0ae92) || (param_1 == -0x113a7c7e)) && (this != (void *)0x0)) {
      return (int)this + 4;
    }
    this = (void *)0x0;
  }
  return (int)this;
}

// FUN_0097da40 @ 0x0097da40 (SporeApp(V2).c:882871) [vcall_this]
int FUN_0097da40(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  iVar2 = param_1[2];
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 8))((void *)(param_1), 1);
  }
  return iVar2;
}
