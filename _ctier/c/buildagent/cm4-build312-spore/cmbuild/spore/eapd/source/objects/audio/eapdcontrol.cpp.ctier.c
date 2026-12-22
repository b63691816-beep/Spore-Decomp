/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a528e0 @ 0x00a528e0 (SporeApp(V2).c:1019236) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a528e0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a527b0();
  extern uint LAB_00a527f0();
  extern uint LAB_00a528b0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  bool bVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar5 = gensym(local_8,"control");
  DAT_01675518 = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a527f0),((int)sys_gui),0x38,0,6,0);
  bVar6 = DAT_01675518 != 0;
  bVar1 = class_addanything(DAT_01675518,((int)FUN_00a52840));
  puVar5 = gensym(local_8,"set");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_01675518,((int)LAB_00a528b0),*puVar5,puVar5[1],9,0);
  puVar5 = gensym(local_8,"use");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675518,((int)LAB_00a527b0),*puVar5,puVar5[1],2,0);
  puVar5 = gensym(local_8,"reset");
  bVar4 = FUN_00a48a30(DAT_01675518,((int)FUN_00a52780),*puVar5,puVar5[1],0);
  return bVar4 & bVar6 & bVar1 & bVar2 & bVar3;
}
#undef local_8
