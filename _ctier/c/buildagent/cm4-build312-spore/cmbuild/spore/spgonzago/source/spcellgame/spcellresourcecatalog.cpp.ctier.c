/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e82140 @ 0x00e82140 (SporeApp(V2).c:1671727) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
undefined1 FUN_00e82140_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern undefined4 uRam00000014;
  char cVar1;
  int *piVar2;
  int iVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = *(undefined4 *)(param_1 + 8);
  local_c = 0x7a638526;
  local_4 = 0;
  piVar2 = (int *)FUN_0067dcd0();
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), &local_c,param_2,0,0,0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if ((int *)*param_2 != (int *)0x0) {
      iVar3 = (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x2269ed1);
      (**(code **)(param_1 + 0x20))(*(undefined4 *)(iVar3 + 0x14));
      return 1;
    }
    (**(code **)(param_1 + 0x20))(uRam00000014);
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// SP_LoadResource @ 0x00e822c0 (SporeApp(V2).c:1671819) [ci_lift, vcall_this]
void SP_LoadResource_ghidra(uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  
  piVar2 = (int *)param_1[2];
  puVar1 = param_1 + 2;
  if (piVar2 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = FUN_00e821d0(*param_1,param_1[1],(int *)puVar1);
  if (cVar3 == '\0') {
    FUN_00e4bf30(*param_1);
    FUN_00e84e40("cannot load asset id:%s (0x%X), type:%s");
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      *puVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    FUN_00e82140(param_1[1],(int *)puVar1);
  }
  return;
}
