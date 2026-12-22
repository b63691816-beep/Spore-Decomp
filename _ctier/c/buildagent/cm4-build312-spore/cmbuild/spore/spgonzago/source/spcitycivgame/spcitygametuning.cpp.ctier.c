/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cf0cf0 @ 0x00cf0cf0 (SporeApp(V2).c:1436360) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cf0cf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern int iRam01ac13b9;
  undefined4 stack0xfffffff4;
  extern undefined4 uRam01ac13bd;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_EDI;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define sStack_2 GHIDRA_FVAR(short, 0x2)
  
  local_8 = (int *)0x0;
  ppiStack_14 = (int **)0xcf0d04;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_14 = (int **)0xcf0d1d;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = &local_8;
  piStack_18 = (int *)0xb6a5c63d;
  puStack_1c = (undefined4 *)0xcf0d30;
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar2 == '\0') {
    if (unaff_EDI != (int *)0x0) {
      puStack_1c = (undefined4 *)0xcf0d47;
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      return;
    }
  }
  else if (unaff_EDI != (int *)0x0) {
    puStack_1c = (undefined4 *)&stack0xfffffff4;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_14 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppiStack_14);
      *(undefined4 *)(param_1 + 0x84) = *puVar4;
    }
    if (piStack_18 != (int *)0x0) {
      cVar2 = (**(code **)(*piStack_18 + 0x24))((void *)(piStack_18));
      if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(puStack_1c);
        *(undefined4 *)(param_1 + 0x88) = *puVar4;
      }
      cVar2 = (**(code **)(iRam01ac13b9 + 0x24))(0x1ac13bb,&puStack_1c);
      if ((cVar2 != '\0') && (sStack_2 == 0xd)) {
        puVar4 = FUN_0041ea70(&ppiStack_14);
        *(undefined4 *)(param_1 + 0x8c) = *puVar4;
      }
      (**(code **)(CONCAT13(uRam01ac13bd,GHIDRA_PART(uint3, iRam01ac13b9, 1)) + 4))();
    }
  }
  return;
}
#undef puStack_1c
#undef piStack_18
#undef ppiStack_14
#undef local_8
#undef sStack_2
