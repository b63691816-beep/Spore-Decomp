/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fd1ea0 @ 0x00fd1ea0 (SporeApp(V2).c:1878813) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00fd1ea0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  int iVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puStack_c = &DAT_01508be0;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc4;
  local_20 = 0;
  iVar1 = cpuid_basic_info(0);
  local_30 = *(undefined4 *)(iVar1 + 4);
  local_2c = *(undefined4 *)(iVar1 + 8);
  local_28 = *(undefined4 *)(iVar1 + 0xc);
  local_8 = 0xffffffff;
  ExceptionList = &local_14;
  iVar1 = strncmp((char *)&local_30,"GenuineIntel",0xc);
  if (((iVar1 == 0) || (iVar1 = strncmp((char *)&local_30,"AuthenticAMD",0xc), iVar1 == 0)) &&
     (iVar1 = cpuid_Version_info(1), (*(uint *)(iVar1 + 8) & 0x4000000) != 0)) {
    local_20 = 1;
  }
  ExceptionList = local_14;
  return local_20;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8

// FUN_00fd28e0 @ 0x00fd28e0
/* GHIDRA-STUB: body failed to compile as C: cast specifies array type @@ auVar3 = packsswb(*param_3,(undefined1  [16])0x0); */
void FUN_00fd28e0(undefined4 param_1, ulonglong *param_2, undefined1 (*param_3) [16], int param_4)
{
  ghidra_unimplemented("FUN_00fd28e0");
}
#if 0
  undefined1 (*pauVar1) [16];
  ulonglong uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = DAT_015b3bb0;
  pauVar1 = param_3 + 8;
  do {
    auVar3 = packsswb(*param_3,(undefined1  [16])0x0);
    param_3 = param_3 + 1;
    *param_2 = auVar3._0_8_ ^ uVar2;
    param_2 = (ulonglong *)((int)param_2 + param_4);
  } while (param_3 < pauVar1);
  return;
#endif
