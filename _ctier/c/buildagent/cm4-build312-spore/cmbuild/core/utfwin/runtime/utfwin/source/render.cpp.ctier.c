/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0095bb20 @ 0x0095bb20 (SporeApp(V2).c:864283) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0095bb20_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar3 = FUN_009557c0(param_1 + 0x58);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = *(int **)(param_1 + 0x54);
    iVar2 = *piVar1;
    while (iVar2 != 0) {
      piVar1 = (int *)*piVar1;
      iVar2 = *piVar1;
    }
    piVar4 = piVar1;
    if (piVar1[1] == 5) {
      piVar4 = FUN_00956ed0();
      *piVar1 = (int)piVar4;
    }
    iVar2 = piVar4[1];
    piVar4[1] = iVar2 + 1;
    (**(code **)*puVar3)((void *)(puVar3));
    piVar4[iVar2 * 2 + 2] = (int)puVar3;
    piVar4[iVar2 * 2 + 3] = *(int *)(param_1 + 0x40);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0095bb80 @ 0x0095bb80 (SporeApp(V2).c:864315)
int FUN_0095bb80(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  FUN_009520a0((undefined4 *)((int)this + 0x58),param_1);
  *(undefined4 *)((int)this + 0x58) = &PTR_FUN_014407e8;
  EA_UTFWin_Renderable2DBuilder_Renderable2DBuilder((int *)((int)this + 0x7c));
  return (int)this;
}

// FUN_0095bbc0 @ 0x0095bbc0 (SporeApp(V2).c:864331) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0095bbc0_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0095bb20((int)this);
  piVar1 = *(int **)((int)this + 0x54);
  iVar2 = *piVar1;
  while (iVar2 != 0) {
    piVar1 = (int *)*piVar1;
    iVar2 = *piVar1;
  }
  piVar3 = piVar1;
  if (piVar1[1] == 5) {
    piVar3 = FUN_00956ed0();
    *piVar1 = (int)piVar3;
  }
  iVar2 = piVar3[1];
  piVar3[1] = iVar2 + 1;
  (**(code **)*param_1)((void *)(param_1));
  piVar3[iVar2 * 2 + 2] = (int)param_1;
  piVar3[iVar2 * 2 + 3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0095bc10 @ 0x0095bc10 (SporeApp(V2).c:864360)
int FUN_0095bc10(void *this, int param_1)
{
  if (param_1 == 0) {
    param_1 = *(int *)((int)this + 0x44);
  }
  if (param_1 != *(int *)((int)this + 0x40)) {
    FUN_0095bb20((int)this);
    *(int *)((int)this + 0x40) = param_1;
  }
  return (int)this + 0x58;
}
