/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113a7a0 @ 0x0113a7a0 (SporeApp(V2).c:2108374)
void FUN_0113a7a0(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  
  if (*(int *)((int)this + param_1 * 0x28 + 0x4c) != 0) {
    FUN_0114e580((int *)(param_1 * 0x94 + 0x50 + (int)this));
  }
  iVar1 = *(int *)((int)this + 0x24) + 0x30;
  *(int *)((int)this + param_1 * 0x28 + 0x4c) = iVar1;
  FUN_0114e5e0((void *)(param_1 * 0x94 + 0x50 + (int)this),0x100,
               *(int *)((int)this + param_1 * 0x28 + 0x3c),
               *(int *)((int)this + param_1 * 0x28 + 0x40),
               *(int *)((int)this + param_1 * 0x28 + 0x44),
               *(int *)((int)this + param_1 * 0x28 + 0x30),
               *(int *)((int)this + param_1 * 0x28 + 0x34),iVar1);
  fVar2 = (float)(*(int *)((int)this + param_1 * 0x28 + 0x3c) + -0x100);
  *(float *)((int)this + 0x14) = fVar2;
  fVar2 = (float)*(int *)((int)this + param_1 * 0x28 + 0x34) + fVar2;
  *(float *)(*(int *)((int)this + 8) + 0x28) =
       (fVar2 - *(float *)((int)this + 0x18)) + *(float *)(*(int *)((int)this + 8) + 0x28);
  *(float *)((int)this + 0x18) = fVar2;
  return;
}

// FUN_0113a870 @ 0x0113a870 (SporeApp(V2).c:2108415)
undefined4 FUN_0113a870(undefined4 *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014b492c;
    FUN_0114e300(param_1 + 0x14);
  }
  param_1[0x13] = 0;
  uVar1 = SetChannels_4d15ec(param_1 + 0x14,(uint)*(byte *)(param_1 + 8),
                       (uint)*(byte *)((int)param_1 + 0x21));
  param_1[0x3a] = 0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
