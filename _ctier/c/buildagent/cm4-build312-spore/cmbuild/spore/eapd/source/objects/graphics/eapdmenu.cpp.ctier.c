/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a61b60 @ 0x00a61b60 (SporeApp(V2).c:1026127) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a61b60(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a619c0();
  extern uint LAB_00a619e0();
  extern uint LAB_00a61b10();
  extern uint LAB_00a61b50();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  bool bVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar5 = gensym(local_8,"menu");
  DAT_01675834 = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)FUN_00a618c0),((int)LAB_00a619c0),0x3c,0,9,0);
  bVar6 = DAT_01675834 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675834,((int)LAB_00a619e0));
  bVar2 = EA_Audio_Eapd_class_addlist(DAT_01675834,((int)FUN_00a61ad0));
  puVar5 = gensym(local_8,"append");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675834,((int)LAB_00a61b10),*puVar5,puVar5[1],9,0);
  puVar5 = gensym(local_8,"clear");
  bVar4 = FUN_00a48a30(DAT_01675834,((int)LAB_00a61b50),*puVar5,puVar5[1],0);
  return bVar4 & bVar6 & bVar1 & bVar2 & bVar3;
}
#undef local_8
