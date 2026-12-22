/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a61530 @ 0x00a61530 (SporeApp(V2).c:1025977) [code_label, frame, reloc_const_lab]
bool FUN_00a61530(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59db0();
  extern uint LAB_00a5a140();
  extern uint LAB_00a613c0();
  extern uint LAB_00a61460();
  extern uint LAB_00a614b0();
  extern uint LAB_00a614e0();
  extern uint LAB_00a61510();
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"inlet");
  DAT_0167582c = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a613c0),((int)LAB_00a61510),0x30,8,9,0);
  bVar7 = DAT_0167582c != 0;
  cVar1 = EA_Audio_Eapd_class_addbang(DAT_0167582c,((int)LAB_00a59db0));
  cVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_0167582c,((int)LAB_00a61460));
  cVar3 = EA_Audio_Eapd_class_addsymbol(DAT_0167582c,((int)LAB_00a5a140));
  cVar4 = EA_Audio_Eapd_class_addlist(DAT_0167582c,((int)LAB_00a614b0));
  cVar5 = class_addanything(DAT_0167582c,((int)LAB_00a614e0));
  puVar6 = gensym(local_8,"pd");
  FUN_00a47fc0(DAT_0167582c,*puVar6,(char *)puVar6[1]);
  return ((((bVar7 && cVar1 != '\0') && cVar2 != '\0') && cVar3 != '\0') && cVar4 != '\0') &&
         cVar5 != '\0';
}
#undef local_8

// FUN_00a617c0 @ 0x00a617c0 (SporeApp(V2).c:1026013) [code_label, frame, reloc_const_lab]
bool FUN_00a617c0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a61610();
  extern uint LAB_00a616b0();
  extern uint LAB_00a616c0();
  extern uint LAB_00a61710();
  extern uint LAB_00a61730();
  extern uint LAB_00a61760();
  extern uint LAB_00a61790();
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"outlet");
  DAT_01675830 = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a61610),((int)LAB_00a61790),0x30,8,9,0);
  bVar7 = DAT_01675830 != 0;
  cVar1 = EA_Audio_Eapd_class_addbang(DAT_01675830,((int)LAB_00a616b0));
  cVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675830,((int)LAB_00a616c0));
  cVar3 = EA_Audio_Eapd_class_addsymbol(DAT_01675830,((int)LAB_00a61710));
  cVar4 = EA_Audio_Eapd_class_addlist(DAT_01675830,((int)LAB_00a61730));
  cVar5 = class_addanything(DAT_01675830,((int)LAB_00a61760));
  puVar6 = gensym(local_8,"pd");
  FUN_00a47fc0(DAT_01675830,*puVar6,(char *)puVar6[1]);
  return ((((bVar7 && cVar1 != '\0') && cVar2 != '\0') && cVar3 != '\0') && cVar4 != '\0') &&
         cVar5 != '\0';
}
#undef local_8

// EA_Audio_Eapd_g_io_setup @ 0x00a618a0 (SporeApp(V2).c:1026041)
bool EA_Audio_Eapd_g_io_setup(void)
{
  bool bVar1;
  bool bVar2;
  
  bVar1 = FUN_00a61530();
  bVar2 = FUN_00a617c0();
  return bVar2 && bVar1;
}
