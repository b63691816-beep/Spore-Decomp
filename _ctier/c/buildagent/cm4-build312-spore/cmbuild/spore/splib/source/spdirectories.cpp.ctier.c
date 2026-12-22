/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006886b0 @ 0x006886b0 (SporeApp(V2).c:357392) [ci_lift, frame, regvars, stackref]
undefined * FUN_006886b0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_0152ba34,(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 != &PTR_LOOP_0152ba38) {
    return local_4[5];
  }
  return (undefined *)0x0;
}
#undef local_4

// FUN_00688bb0 @ 0x00688bb0 (SporeApp(V2).c:357704) [code_label, frame, regvars]
void FUN_00688bb0(undefined4 param_1, wint_t *param_2)
{
  GHIDRA_FRAME(0x228);
  extern uint LAB_0120c7ab();
  ushort *puVar1;
  int iVar2;
  void **this;
  int iVar3;
  ushort *puVar4;
#define local_224 GHIDRA_FVAR(void *, 0x224)
#define local_220 GHIDRA_FVAR(undefined2 *, 0x220)
#define local_21c GHIDRA_FVAR(int, 0x21c)
#define local_214 GHIDRA_FARR(ushort, [260], 0x214)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c7ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_009309b0(local_214,param_2,(ushort *)0x0,4);
  if (puVar1 != (ushort *)0x0) {
    puVar4 = local_214;
  }
  local_224 = (void *)0x0;
  local_220 = (undefined2 *)0x0;
  local_21c = 0;
  FUN_00579a90(&local_224,(short *)puVar4);
  iVar2 = (int)local_220 - (int)local_224 >> 1;
  iVar3 = 0;
  local_4 = 0;
  if (0 < iVar2) {
    do {
      if (*(short *)((int)local_224 + iVar3 * 2) == 0x5c) {
        *(undefined2 *)((int)local_224 + iVar3 * 2) = 0x2f;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(short *)((int)local_224 + iVar2 * 2 + -2) != 0x2f) {
    FUN_004f6510(&local_224,0x2f);
  }
  this = (void **)FUN_00688ad0(&DAT_0152ba34,&param_1);
  if (&local_224 != this) {
    FUN_00423650(this,local_224,local_220);
  }
  if ((2 < (int)(local_21c - (int)local_224 & 0xfffffffeU)) && (local_224 != (void *)0x0)) {
    FUN_00f47380((int)local_224);
  }
  ExceptionList = local_c;
  return;
}
#undef local_224
#undef local_220
#undef local_21c
#undef local_214
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00688cb0 @ 0x00688cb0 (SporeApp(V2).c:357760) [frame]
int FUN_00688cb0(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xa02149;
  piVar1 = FUN_00688ad0(&DAT_0152ba34,&local_4);
  return *piVar1;
}
#undef local_4
