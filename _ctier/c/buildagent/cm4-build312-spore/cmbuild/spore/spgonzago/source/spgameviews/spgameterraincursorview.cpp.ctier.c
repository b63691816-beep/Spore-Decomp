/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e8d790 @ 0x00e8d790 (SporeApp(V2).c:1678245) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e8d790_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)param_1[0xe];
  *param_1 = &PTR_FUN_01486644;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
    puVar1 = (undefined4 *)param_1[0xe];
    if (puVar1 != (undefined4 *)0x0) {
      param_1[0xe] = 0;
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
  }
  if (param_1[0xf] != 0) {
    uVar3 = 0x5b598fa;
    this = (void *)thunk_FUN_0080fee0();
    piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), param_1[0xf]);
    }
    piVar2 = (int *)param_1[0xf];
    if (piVar2 != (int *)0x0) {
      param_1[0xf] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0xe];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_00e92660(param_1);
  return;
}

// FUN_00e8dd90 @ 0x00e8dd90 (SporeApp(V2).c:1678302) [vcall_this]
int FUN_00e8dd90(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00b3d520();
  iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x7f70e30b,0x5c4fce4c,0);
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 2;
  *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x50) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x54) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x58) = 0x3f800000;
  piVar1 = *(int **)(iVar2 + 100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(iVar2 + 100) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return iVar2;
}
