/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Audio_Eapd_x_acoustics_setup @ 0x00a52570 (SporeApp(V2).c:1019137) [code_label, frame, reloc_const_lab]
byte EA_Audio_Eapd_x_acoustics_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a52080();
  extern uint LAB_00a520b0();
  extern uint LAB_00a52170();
  extern uint LAB_00a521a0();
  extern uint LAB_00a52230();
  extern uint LAB_00a52260();
  extern uint LAB_00a522f0();
  extern uint LAB_00a52320();
  extern uint LAB_00a523b0();
  extern uint LAB_00a523e0();
  extern uint LAB_00a52490();
  extern uint LAB_00a524c0();
  uint uVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint *puVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar9 = gensym(local_8,"acoustics.pd");
  uVar1 = *puVar9;
  pcVar2 = (char *)puVar9[1];
  puVar9 = gensym(local_8,"mtof");
  DAT_0167550c = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a52080),0,0x28,0,0);
  bVar10 = DAT_0167550c != 0;
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_0167550c,((int)LAB_00a520b0));
  FUN_00a47fc0(DAT_0167550c,uVar1,pcVar2);
  puVar9 = gensym(local_8,"ftom");
  DAT_01675500 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a52170),0,0x28,0,0);
  bVar11 = DAT_01675500 != 0;
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_01675500,((int)LAB_00a521a0));
  FUN_00a47fc0(DAT_01675500,uVar1,pcVar2);
  puVar9 = gensym(local_8,"powtodb");
  DAT_01675504 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a522f0),0,0x28,0,0);
  bVar12 = DAT_01675504 != 0;
  bVar5 = EA_Audio_Eapd_class_doaddfloat(DAT_01675504,((int)LAB_00a52320));
  FUN_00a47fc0(DAT_01675504,uVar1,pcVar2);
  puVar9 = gensym(local_8,"rmstodb");
  DAT_01675510 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a52230),0,0x28,0,0);
  bVar13 = DAT_01675510 != 0;
  bVar6 = EA_Audio_Eapd_class_doaddfloat(DAT_01675510,((int)LAB_00a52260));
  FUN_00a47fc0(DAT_01675510,uVar1,pcVar2);
  puVar9 = gensym(local_8,"dbtopow");
  DAT_01675514 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a523b0),0,0x28,0,0);
  bVar14 = DAT_01675514 != 0;
  bVar7 = EA_Audio_Eapd_class_doaddfloat(DAT_01675514,((int)LAB_00a523e0));
  FUN_00a47fc0(DAT_01675514,uVar1,pcVar2);
  puVar9 = gensym(local_8,"dbtorms");
  DAT_01675508 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a52490),0,0x28,0,0);
  bVar15 = DAT_01675508 != 0;
  bVar8 = EA_Audio_Eapd_class_doaddfloat(DAT_01675508,((int)LAB_00a524c0));
  FUN_00a47fc0(DAT_01675508,uVar1,pcVar2);
  return bVar10 & bVar3 & bVar11 & bVar4 & bVar12 & bVar5 & bVar13 & bVar6 & bVar14 & bVar7 & bVar15
         & bVar8;
}
#undef local_8
