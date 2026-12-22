/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b63890 @ 0x00b63890 (SporeApp(V2).c:1178069) [code_label]
undefined4 * FUN_00b63890(undefined4 *param_1)
{
  extern uint LAB_00b63880();
  FUN_00bc31c0(param_1,&LAB_00b63880);
  *param_1 = &PTR_FUN_01464448;
  return param_1;
}

// FUN_00b638b0 @ 0x00b638b0 (SporeApp(V2).c:1178079)
void FUN_00b638b0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01464448;
  FUN_005725a0(param_1);
  return;
}

// FUN_00b638d0 @ 0x00b638d0 (SporeApp(V2).c:1178105) [ci_lift, frame, reloc_const, vcall_unknown_this]
void FUN_00b638d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  cVar1 = FUN_00feba90((int)this);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190((int)this);
    *(longlong *)((int)this + 8) = lVar2;
    uVar3 = (**(code **)((int)this + 0x1c))();
    *(undefined8 *)((int)this + 0x10) = uVar3;
  }
  FUN_00692f90(local_a14,this,((int)GIMG(0x156ad88)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14
