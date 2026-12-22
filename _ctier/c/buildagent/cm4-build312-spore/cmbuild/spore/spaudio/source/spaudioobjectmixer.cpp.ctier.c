/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a3d2a0 @ 0x00a3d2a0 (SporeApp(V2).c:1004511) [ci_lift, code_label, regvars, vcall_unknown_this]
int FUN_00a3d2a0_ghidra(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  extern uint LAB_01219b64();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219b64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00a49390(DAT_0166eea0);
  piVar2 = getbytes(0x444,"EAPd/Mixer");
  *(int **)(iVar1 + 0x28) = piVar2;
  local_4 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = iVar1;
    piVar2[1] = 0;
    iVar3 = sys_getvoicemanager();
    piVar2[2] = iVar3;
    FUN_00a144c0(piVar2 + 3);
  }
  local_4 = 0xffffffff;
  *(int **)(iVar1 + 0x28) = piVar2;
  if (param_3 == 1) {
    (**(code **)(*(int *)piVar2[2] + 0x14))
              (*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),piVar2 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_00a3d380 @ 0x00a3d380 (SporeApp(V2).c:1004561) [code_label, frame, regvars, reloc_const_func, reloc_const_lab]
undefined4 FUN_00a3d380(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a3ced0();
  extern uint LAB_00a3d120();
  uint *puVar1;
  undefined3 extraout_var;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = gensym(local_8,"mixer");
  DAT_0166ee90 = *puVar1;
  DAT_0166ee94 = (byte *)puVar1[1];
  puVar1 = gensym(local_8,"use");
  DAT_0166ee98 = *puVar1;
  DAT_0166ee9c = puVar1[1];
  DAT_0166eea0 = EA_Audio_Eapd_class_new_m2(DAT_0166ee90,DAT_0166ee94,((int)FUN_00a3d2a0),((int)FUN_00a3d360),0x30,0,9,0);
  EA_Audio_Eapd_class_addmethod1(DAT_0166eea0,((int)LAB_00a3ced0),DAT_0166ee98,DAT_0166ee9c,2,0);
  class_addanything(DAT_0166eea0,((int)LAB_00a3d120));
  return CONCAT31(extraout_var,1);
}
#undef local_8
