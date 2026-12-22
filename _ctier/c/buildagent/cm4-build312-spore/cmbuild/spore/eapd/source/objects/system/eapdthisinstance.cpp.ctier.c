/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Audio_Eapd_x_thisinstance_setup @ 0x00a63350 (SporeApp(V2).c:1026509) [code_label, frame, reloc_const_lab]
byte EA_Audio_Eapd_x_thisinstance_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a632e0();
  extern uint LAB_00a63310();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"thisinstance");
  DAT_01675860 = EA_Audio_Eapd_class_new_m1(*puVar2,(byte *)puVar2[1],((int)LAB_00a632e0),0,0x2c,0,0);
  bVar3 = DAT_01675860 != 0;
  puVar2 = gensym(local_8,"busy");
  bVar1 = EA_Audio_Eapd_class_addmethod1(DAT_01675860,((int)LAB_00a63310),*puVar2,puVar2[1],1,0);
  return bVar1 & bVar3;
}
#undef local_8
