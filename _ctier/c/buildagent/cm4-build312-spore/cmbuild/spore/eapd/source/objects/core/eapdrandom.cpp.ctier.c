/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a5eea0 @ 0x00a5eea0 (SporeApp(V2).c:1025106) [code_label, frame, reloc_const_lab]
byte FUN_00a5eea0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5ecc0();
  extern uint LAB_00a5ece0();
  extern uint LAB_00a5ed40();
  extern uint LAB_00a5eda0();
  extern uint LAB_00a5ee30();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  DWORD DVar6;
  bool bVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar5 = gensym(local_8,"random");
  DAT_016756c0 = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a5ece0),0,0x30,0,5,0);
  bVar7 = DAT_016756c0 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016756c0,((int)LAB_00a5eda0));
  puVar5 = gensym(local_8,"seed");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_016756c0,((int)LAB_00a5ecc0),*puVar5,puVar5[1],1,0);
  puVar5 = gensym(local_8,"frandom");
  DAT_016756c4 = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a5ed40),0,0x30,0,5,0);
  bVar8 = DAT_016756c4 != 0;
  bVar3 = EA_Audio_Eapd_class_addbang(DAT_016756c4,((int)LAB_00a5ee30));
  puVar5 = gensym(local_8,"seed");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_016756c4,((int)LAB_00a5ecc0),*puVar5,puVar5[1],1,0);
  puVar5 = gensym(local_8,"random");
  FUN_00a47fc0(DAT_016756c4,*puVar5,(char *)puVar5[1]);
  DVar6 = GetTickCount();
  FUN_00936090(&DAT_016756fc,DVar6);
  return bVar7 & bVar1 & bVar2 & bVar8 & bVar3 & bVar4;
}
#undef local_8
