/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a5ebe0 @ 0x00a5ebe0 (SporeApp(V2).c:1025027) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5ebe0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5eb50();
  extern uint LAB_00a5ebb0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"print");
  DAT_016756bc = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a5eb50),0,0x30,0,6,0);
  bVar7 = DAT_016756bc != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016756bc,((int)sys_gui));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016756bc,((int)sys_gui));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_016756bc,((int)sys_gui));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_016756bc,((int)LAB_00a5ebb0));
  bVar5 = class_addanything(DAT_016756bc,((int)LAB_00a5ebb0));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8
