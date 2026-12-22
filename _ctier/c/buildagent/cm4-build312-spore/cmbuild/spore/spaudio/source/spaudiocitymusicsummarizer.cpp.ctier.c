/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0055aa00 @ 0x0055aa00 (SporeApp(V2).c:162726) [frame, vcall_this]
undefined1 FUN_0055aa00(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
#define local_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_10 = (int *)FUN_0067dcd0();
  local_c = (int *)0x0;
  local_5 = 0;
  if (local_10 != (int *)0x0) {
    local_5 = 0;
    local_c = (int *)0x0;
    cVar2 = (**(code **)(*local_10 + 0xc))((void *)(local_10), param_1,&local_c,0,0,0,0);
    if ((cVar2 != '\0') && (local_14 = FUN_00421eb0((int *)&local_c), local_14 != 0)) {
      puVar3 = FUN_00558bc0(local_20,0x2dc9d1e,*(undefined4 *)(local_14 + 0x18));
      FUN_004e19a0(param_2,puVar3);
      local_5 = 1;
    }
  }
  uVar1 = local_5;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return uVar1;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_5
