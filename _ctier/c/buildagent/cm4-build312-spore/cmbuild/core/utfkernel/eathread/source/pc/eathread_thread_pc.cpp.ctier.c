/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00922b30 @ 0x00922b30 (SporeApp(V2).c:821761) [ci_lift, frame, regvars, stackref]
void FUN_00922b30_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  int *piVar1;
#define local_2c GHIDRA_FVAR(ULONG_PTR, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_01505c70;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  if ((*(int *)this != 0) && (param_1 != (char *)0x0)) {
    ExceptionList = &local_14;
    strncpy((char *)(*(int *)this + 0x24),param_1,0x40);
    *(undefined1 *)(*(int *)this + 99) = 0;
    piVar1 = *(int **)this;
    if (*piVar1 != 0) {
      local_2c = 0x1000;
      local_28 = piVar1 + 9;
      local_24 = piVar1[1];
      local_20 = 0;
      local_8 = 0;
      RaiseException(0x406d1388,0,4,&local_2c);
    }
  }
  ExceptionList = local_14;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8
