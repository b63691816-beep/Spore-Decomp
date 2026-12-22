/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00609710 @ 0x00609710 (SporeApp(V2).c:265284) [ci_lift, frame, vcall_this]
undefined4 FUN_00609710_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  piVar1 = (int *)FUN_0067dcf0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), local_10);
    puVar2 = FUN_00472fe0((undefined4 *)(param_1 + 0xc),"%dx%d");
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return 0;
}
#undef local_10

// FUN_00609760 @ 0x00609760 (SporeApp(V2).c:265302)
undefined1 FUN_00609760(int param_1)
{
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_00609710(param_1);
    GetServer();
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return *(undefined1 *)(param_1 + 8);
}
