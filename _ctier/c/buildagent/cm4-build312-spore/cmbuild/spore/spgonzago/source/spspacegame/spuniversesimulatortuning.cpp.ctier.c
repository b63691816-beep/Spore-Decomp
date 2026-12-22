/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_0107bd40 @ 0x0107bd40 (SporeApp(V2).c:1985814) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_0107bd40_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f8e875,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[7] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f8e87b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[8] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f8e88b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[9] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f8e892,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[10] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x52f0f6a,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
      puVar2 = FUN_0041e990(unaff_EDI);
      param_1[0xb] = *puVar2;
    }
  }
  return;
}
#undef local_4
