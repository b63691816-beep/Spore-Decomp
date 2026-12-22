/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ba8010 @ 0x00ba8010 (SporeApp(V2).c:1226451) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
int * FUN_00ba8010_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_011989b7();
  extern int iRam4184a100;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int *piVar4;
  int *unaff_EDI;
  undefined4 uVar5;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define ppiStack_20 GHIDRA_FVAR(int **, 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_14 = (int *)0x0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = (undefined4 *)0x0;
  ppiStack_20 = (int **)0xba802c;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    ppiStack_20 = (int **)0xba8041;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_20 = &local_14;
  uStack_24 = 0xe38475d9;
  uStack_28 = param_2;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  piVar4 = local_8;
  if (cVar1 == '\0') {
    *local_8 = unaff_EBX;
    local_8[1] = (int)local_14;
    local_8[2] = iStack_10;
    unaff_EDI = local_8;
    if (ppiStack_20 != (int **)0x0) {
      (*(code *)(*ppiStack_20)[1])((void *)(ppiStack_20));
      return piVar4;
    }
  }
  else {
    piVar4 = (int *)0x0;
    if (ppiStack_20 != (int **)0x0) {
      uStack_30 = 0x66603a49;
      cVar1 = (*(code *)(*ppiStack_20)[9])((void *)(ppiStack_20));
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 10)) {
        puVar3 = FUN_0041ea00(local_4);
        piVar4 = (int *)*puVar3;
      }
    }
    uStack_30 = 0xba80c9;
    piVar2 = (int *)FUN_0067de60();
    uStack_30 = 0x4084a100;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    piVar2 = (int *)PropertyManager();
    uStack_28 = 0;
    uVar5 = 0x4184a100;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (cVar1 == '\0') {
      uVar5 = 0x4184ac00;
    }
    piVar2 = (int *)FUN_00f48a80();
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &uStack_30,piVar4,uVar5);
    *unaff_EDI = (int)&uStack_28;
    unaff_EDI[1] = (int)&stack0xffffffe8;
    unaff_EDI[2] = (int)&LAB_011989b7;
    (**(code **)(iRam4184a100 + 4))();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return unaff_EDI;
}
#undef uStack_30
#undef uStack_28
#undef uStack_24
#undef ppiStack_20
#undef local_14
#undef iStack_10
#undef local_c
#undef local_8
#undef local_4
