/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f94df0 @ 0x00f94df0 (SporeApp(V2).c:1839467) [ci_lift, frame, vcall_this]
void FUN_00f94df0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  FUN_00838320(param_1,1);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Swarm",0);
  puVar4 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_01453938;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[1] = puVar2[1] + 1;
    puVar4 = puVar2;
  }
  local_10 = (wchar_t *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_0041e050(&local_10,&DAT_013f3da0);
  FUN_0068d840(puVar4 + 3,local_10,0,0);
  uVar3 = HasFlag(param_1,"loop");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 1;
  }
  uVar3 = HasFlag(param_1,"noOverlap");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 4;
  }
  uVar3 = HasFlag(param_1,"hardStop");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 4;
  }
  uVar3 = HasFlag(param_1,"hardStart");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 2;
  }
  uVar3 = HasFlag(param_1,"noStop");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 8;
  }
  uVar3 = HasFlag(param_1,"overlap");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 8;
  }
  FUN_00a6fd40(*(void **)((int)this + 0xc),param_1,0x21,puVar4);
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  if ((puVar4 != (undefined4 *)0x0) && (iVar1 = puVar4[1], puVar4[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
