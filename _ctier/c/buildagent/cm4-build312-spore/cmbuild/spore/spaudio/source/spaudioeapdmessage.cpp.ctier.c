/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a34dc0 @ 0x00a34dc0 (SporeApp(V2).c:998640) [frame, regvars]
undefined4 FUN_00a34dc0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint in_EAX;
  undefined4 *puVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  pvVar3 = param_1;
  if (param_1 == (void *)0x0) {
    return in_EAX & 0xffffff00;
  }
  puVar1 = (uint *)((int)this + 8);
  *puVar1 = 0;
  local_4 = this;
  puVar4 = (undefined4 *)FUN_00a0f880(param_1,puVar1,&param_1,&local_4,(int *)0x0);
  if ((puVar4 != (undefined4 *)0x0) && (param_1 == (void *)0x40fdfd9)) {
    *(void **)this = pvVar3;
    uVar2 = *puVar4;
    *(uint *)((int)this + 0xc) = *puVar1;
    *(undefined4 *)((int)this + 4) = uVar2;
    return CONCAT31((int3)(*puVar1 >> 8),1);
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef local_4

// FUN_00a34e30 @ 0x00a34e30 (SporeApp(V2).c:998670) [frame]
undefined4 FUN_00a34e30(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint3 uVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)
           FUN_00a0f880(*(void **)this,(uint *)((int)this + 0xc),&local_8,&local_4,(int *)0x0);
  uVar2 = (uint3)((uint)puVar1 >> 8);
  if ((puVar1 != (undefined4 *)0x0) && (local_8 == 0x40fdffb)) {
    *param_1 = *puVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_8
#undef local_4
