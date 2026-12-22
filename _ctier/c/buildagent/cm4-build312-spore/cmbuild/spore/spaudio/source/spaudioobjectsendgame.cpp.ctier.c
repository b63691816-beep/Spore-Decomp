/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Register_3f0ed0 @ 0x00a3f000 (SporeApp(V2).c:1005776) [code_label, frame, reloc_const_lab]
byte Register_3f0ed0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a3eef0();
  extern uint LAB_00a3ef30();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"sendgame");
  DAT_0166eeec = EA_Audio_Eapd_class_new_m2(*puVar2,(byte *)puVar2[1],((int)LAB_00a3eef0),0,0x30,0,6,0);
  bVar3 = DAT_0166eeec != 0;
  bVar1 = class_addanything(DAT_0166eeec,((int)LAB_00a3ef30));
  return bVar1 & bVar3;
}
#undef local_8
