/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// randweighted_setup @ 0x00a62410 (SporeApp(V2).c:1026241) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef _DAT_01675858
#define _DAT_01675858 (*(undefined4 *)GIMG(0x1675858))
byte randweighted_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a61c20();
  extern uint LAB_00a61ec0();
  extern uint LAB_00a61ee0();
  extern uint LAB_00a62080();
  extern uint LAB_00a620b0();
  extern uint LAB_00a620e0();
  extern uint LAB_00a62120();
  extern uint LAB_00a62270();
  extern uint LAB_00a623f0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint *puVar11;
  bool bVar12;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar11 = gensym(local_8,"randweighted");
  DAT_01675838 = EA_Audio_Eapd_class_new_m2(*puVar11,(byte *)puVar11[1],((int)LAB_00a61c20),((int)FUN_00a61e50),0x40,0,9,0);
  bVar12 = DAT_01675838 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675838,((int)LAB_00a61ee0));
  bVar2 = EA_Audio_Eapd_class_addlist(DAT_01675838,((int)FUN_00a62050));
  puVar11 = gensym(local_8,"resize");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675838,((int)LAB_00a61ec0),*puVar11,puVar11[1],1,0);
  puVar11 = gensym(local_8,"fromlist");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_01675838,((int)LAB_00a62080),*puVar11,puVar11[1],9,0);
  puVar11 = gensym(local_8,"tolist");
  bVar5 = FUN_00a48a30(DAT_01675838,((int)LAB_00a620b0),*puVar11,puVar11[1],0);
  puVar11 = gensym(local_8,"const");
  bVar6 = EA_Audio_Eapd_class_addmethod1(DAT_01675838,((int)LAB_00a620e0),*puVar11,puVar11[1],1,0);
  puVar11 = gensym(local_8,"normalize");
  bVar7 = EA_Audio_Eapd_class_addmethod1(DAT_01675838,((int)LAB_00a62120),*puVar11,puVar11[1],1,0);
  puVar11 = gensym(local_8,"setproperties");
  bVar8 = EA_Audio_Eapd_class_addmethod1(DAT_01675838,((int)sys_gui),*puVar11,puVar11[1],9,0);
  puVar11 = gensym(local_8,"randweighted");
  DAT_01675854 = *puVar11;
  _DAT_01675858 = puVar11[1];
  bVar9 = EA_Audio_Eapd_class_addbang(DAT_01675838,((int)LAB_00a62270));
  puVar11 = gensym(local_8,"seed");
  bVar10 = EA_Audio_Eapd_class_addmethod1(DAT_01675838,((int)LAB_00a623f0),*puVar11,puVar11[1],1,0);
  return bVar10 & bVar12 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
}
#undef local_8
#undef _DAT_01675858

// FUN_00a62720 @ 0x00a62720 (SporeApp(V2).c:1026286) [code_label, frame, reloc_const_lab]
byte FUN_00a62720(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a57730();
  extern uint LAB_00a625f0();
  extern uint LAB_00a62690();
  extern uint LAB_00a626e0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"tabread");
  DAT_01675844 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a626e0),0,0x30,0,6,0);
  bVar5 = DAT_01675844 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675844,((int)LAB_00a625f0));
  puVar4 = gensym(local_8,"tolist");
  bVar2 = FUN_00a48a30(DAT_01675844,((int)LAB_00a62690),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"set");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675844,((int)LAB_00a57730),*puVar4,puVar4[1],2,0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a62a50 @ 0x00a62a50 (SporeApp(V2).c:1026309) [code_label, frame, reloc_const_lab]
byte FUN_00a62a50(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a57730();
  extern uint LAB_00a627d0();
  extern uint LAB_00a62a10();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"tabread4");
  DAT_01675850 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a62a10),0,0x30,0,6,0);
  bVar4 = DAT_01675850 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675850,((int)LAB_00a627d0));
  puVar3 = gensym(local_8,"set");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_01675850,((int)LAB_00a57730),*puVar3,puVar3[1],2,0);
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// EA_Audio_Eapd_tabwrite_setup @ 0x00a62ba0 (SporeApp(V2).c:1026329) [code_label, frame, reloc_const_lab]
byte EA_Audio_Eapd_tabwrite_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a57730();
  extern uint LAB_00a62ad0();
  extern uint LAB_00a62b20();
  extern uint LAB_00a62b60();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"tabwrite");
  DAT_01675840 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a62b60),0,0x34,0,6,0);
  bVar5 = DAT_01675840 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675840,((int)LAB_00a62ad0));
  puVar4 = gensym(local_8,"fromlist");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_01675840,((int)LAB_00a62b20),*puVar4,puVar4[1],9,0);
  puVar4 = gensym(local_8,"set");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675840,((int)LAB_00a57730),*puVar4,puVar4[1],2,0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a62c50 @ 0x00a62c50 (SporeApp(V2).c:1026352) [ci_lift, frame]
void FUN_00a62c50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  gensym(local_10,"table");
  puVar1 = gensym(local_8,"obj");
  FUN_00a487f0(param_1,*puVar1,puVar1[1],"iissf");
  return;
}
#undef local_10
#undef local_8

// FUN_00a62cc0 @ 0x00a62cc0 (SporeApp(V2).c:1026367) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_0167584c
#define DAT_0167584c (*(uint *)GIMG(0x167584c))
byte FUN_00a62cc0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a61c20();
  extern uint LAB_00a61ec0();
  extern uint LAB_00a61ee0();
  extern uint LAB_00a62080();
  extern uint LAB_00a620b0();
  extern uint LAB_00a620e0();
  extern uint LAB_00a62120();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint *puVar10;
  bool bVar11;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar10 = gensym(local_8,"#A");
  DAT_01675848 = *puVar10;
  DAT_0167584c = puVar10[1];
  puVar10 = gensym(local_8,"table");
  DAT_0167583c = EA_Audio_Eapd_class_new_m2(*puVar10,(byte *)puVar10[1],((int)LAB_00a61c20),((int)FUN_00a61e50),0x40,0,9,0);
  bVar11 = DAT_0167583c != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_0167583c,((int)LAB_00a61ee0));
  bVar2 = EA_Audio_Eapd_class_addlist(DAT_0167583c,((int)FUN_00a62050));
  puVar10 = gensym(local_8,"resize");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_0167583c,((int)LAB_00a61ec0),*puVar10,puVar10[1],1,0);
  puVar10 = gensym(local_8,"fromlist");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_0167583c,((int)LAB_00a62080),*puVar10,puVar10[1],9,0);
  puVar10 = gensym(local_8,"tolist");
  bVar5 = FUN_00a48a30(DAT_0167583c,((int)LAB_00a620b0),*puVar10,puVar10[1],0);
  puVar10 = gensym(local_8,"const");
  bVar6 = EA_Audio_Eapd_class_addmethod1(DAT_0167583c,((int)LAB_00a620e0),*puVar10,puVar10[1],1,0);
  puVar10 = gensym(local_8,"normalize");
  bVar7 = EA_Audio_Eapd_class_addmethod1(DAT_0167583c,((int)LAB_00a62120),*puVar10,puVar10[1],1,0);
  puVar10 = gensym(local_8,"setproperties");
  bVar8 = EA_Audio_Eapd_class_addmethod1(DAT_0167583c,((int)sys_gui),*puVar10,puVar10[1],9,0);
  puVar10 = gensym(local_8,"array");
  bVar9 = EA_Audio_Eapd_class_addmethod4(DAT_01675490,((int)FUN_00a62c50),*puVar10,puVar10[1],2,1,2,5,0);
  return bVar9 & bVar11 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
}
#undef local_8
#undef DAT_0167584c
#define DAT_0167584c (*(undefined4 *)GIMG(0x167584c))

// FUN_00a62e90 @ 0x00a62e90 (SporeApp(V2).c:1026410)
byte FUN_00a62e90(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  bVar1 = FUN_00a62cc0();
  bVar2 = randweighted_setup();
  bVar3 = FUN_00a62720();
  bVar4 = FUN_00a62a50();
  bVar5 = EA_Audio_Eapd_tabwrite_setup();
  return bVar5 & bVar1 & 1 & bVar2 & bVar3 & bVar4;
}
