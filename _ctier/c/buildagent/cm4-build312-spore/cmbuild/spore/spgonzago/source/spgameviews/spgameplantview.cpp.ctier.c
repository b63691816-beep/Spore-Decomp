/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e8d160 @ 0x00e8d160 (SporeApp(V2).c:1678073) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e8d160_ghidra(undefined4 *param_1)
{
  void *this;
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486574;
  if ((int *)param_1[3] != (int *)0x0) {
    this = (void *)(**(code **)(*(int *)param_1[3] + 0xb8))(0xaeb336b4);
    if (this != (void *)0x0) {
      FUN_00c3e800(this,(int *)0x0);
    }
  }
  if ((void *)param_1[0xd] != (void *)0x0) {
    FUN_00a04af0((void *)param_1[0xd],(int *)0x0);
    piVar1 = (int *)FUN_00b33f40();
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1[0xd]);
    piVar1 = (int *)param_1[0xd];
    if (piVar1 != (int *)0x0) {
      param_1[0xd] = 0;
      FUN_00a05270(piVar1);
    }
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0xd]);
  }
  FUN_00e92660(param_1);
  return;
}
