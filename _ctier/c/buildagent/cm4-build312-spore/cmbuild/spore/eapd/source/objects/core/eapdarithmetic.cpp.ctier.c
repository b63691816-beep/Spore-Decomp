/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a56950 @ 0x00a56950 (SporeApp(V2).c:1020761) [code_label, frame, reloc_const_lab]
byte FUN_00a56950(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a56870();
  extern uint LAB_00a568d0();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"clip");
  DAT_01675578 = EA_Audio_Eapd_class_new_m3(*puVar2,(byte *)puVar2[1],((int)LAB_00a56870),0,0x30,0,5,5,0);
  bVar3 = DAT_01675578 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675578,((int)LAB_00a568d0));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a569c0 @ 0x00a569c0 (SporeApp(V2).c:1020778) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a569c0(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00a54840();
  extern uint LAB_00a54890();
  extern uint LAB_00a548f0();
  extern uint LAB_00a54960();
  extern uint LAB_00a549b0();
  extern uint LAB_00a54a10();
  extern uint LAB_00a54a80();
  extern uint LAB_00a54ad0();
  extern uint LAB_00a54b30();
  extern uint LAB_00a54ba0();
  extern uint LAB_00a54bf0();
  extern uint LAB_00a54c60();
  extern uint LAB_00a54ce0();
  extern uint LAB_00a54d30();
  extern uint LAB_00a54db0();
  extern uint LAB_00a54e30();
  extern uint LAB_00a54e80();
  extern uint LAB_00a54ef0();
  extern uint LAB_00a54f60();
  extern uint LAB_00a54fb0();
  extern uint LAB_00a55020();
  extern uint LAB_00a55090();
  extern uint LAB_00a550e0();
  extern uint LAB_00a55150();
  extern uint LAB_00a551d0();
  extern uint LAB_00a55220();
  extern uint LAB_00a55290();
  extern uint LAB_00a55310();
  extern uint LAB_00a55360();
  extern uint LAB_00a553d0();
  extern uint LAB_00a55450();
  extern uint LAB_00a554a0();
  extern uint LAB_00a55510();
  extern uint LAB_00a55590();
  extern uint LAB_00a555e0();
  extern uint LAB_00a55650();
  extern uint LAB_00a556d0();
  extern uint LAB_00a55720();
  extern uint LAB_00a55790();
  extern uint LAB_00a55810();
  extern uint LAB_00a55860();
  extern uint LAB_00a558d0();
  extern uint LAB_00a55940();
  extern uint LAB_00a55990();
  extern uint LAB_00a55a10();
  extern uint LAB_00a55a90();
  extern uint LAB_00a55ae0();
  extern uint LAB_00a55b50();
  extern uint LAB_00a55bc0();
  extern uint LAB_00a55c10();
  extern uint LAB_00a55c80();
  extern uint LAB_00a55d00();
  extern uint LAB_00a55d50();
  extern uint LAB_00a55dc0();
  extern uint LAB_00a55e30();
  extern uint LAB_00a55e80();
  extern uint LAB_00a55ef0();
  extern uint LAB_00a55f60();
  extern uint LAB_00a55fb0();
  extern uint LAB_00a56030();
  extern uint LAB_00a560b0();
  extern uint LAB_00a56180();
  extern uint LAB_00a561a0();
  extern uint LAB_00a56270();
  extern uint LAB_00a56290();
  extern uint LAB_00a562c0();
  extern uint LAB_00a56320();
  extern uint LAB_00a56350();
  extern uint LAB_00a563b0();
  extern uint LAB_00a563e0();
  extern uint LAB_00a56460();
  extern uint LAB_00a56490();
  extern uint LAB_00a564f0();
  extern uint LAB_00a56540();
  extern uint LAB_00a565d0();
  extern uint LAB_00a56600();
  extern uint LAB_00a56670();
  extern uint LAB_00a566a0();
  extern uint LAB_00a56720();
  extern uint LAB_00a56750();
  extern uint LAB_00a567e0();
  extern uint LAB_00a56810();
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
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  uint *puVar55;
  bool bVar56;
  bool bVar57;
  bool bVar58;
  bool bVar59;
  bool bVar60;
  bool bVar61;
  bool bVar62;
  bool bVar63;
  bool bVar64;
  bool bVar65;
  bool bVar66;
  bool bVar67;
  bool bVar68;
  bool bVar69;
  bool bVar70;
  bool bVar71;
  bool bVar72;
  bool bVar73;
  bool bVar74;
  bool bVar75;
  bool bVar76;
  bool bVar77;
  bool bVar78;
  bool bVar79;
  bool bVar80;
  bool bVar81;
  bool bVar82;
  bool bVar83;
  bool bVar84;
  bool bVar85;
  bool bVar86;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(char *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
  
  gensym(&local_18,"operators");
  gensym(&local_28,"otherbinops");
  gensym(&local_20,"math");
  puVar55 = gensym(local_10,"+");
  DAT_016755ec = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54840),0,0x30,0,5,0);
  bVar56 = DAT_016755ec != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016755ec,((int)LAB_00a54890));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016755ec,((int)LAB_00a548f0));
  FUN_00a47fc0(DAT_016755ec,local_18,local_14);
  puVar55 = gensym(local_10,"-");
  DAT_016755f0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54960),0,0x30,0,5,0);
  bVar57 = DAT_016755f0 != 0;
  bVar3 = EA_Audio_Eapd_class_addbang(DAT_016755f0,((int)LAB_00a549b0));
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_016755f0,((int)LAB_00a54a10));
  FUN_00a47fc0(DAT_016755f0,local_18,local_14);
  puVar55 = gensym(local_10,"*");
  DAT_01675574 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54a80),0,0x30,0,5,0);
  bVar58 = DAT_01675574 != 0;
  bVar5 = EA_Audio_Eapd_class_addbang(DAT_01675574,((int)LAB_00a54ad0));
  bVar6 = EA_Audio_Eapd_class_doaddfloat(DAT_01675574,((int)LAB_00a54b30));
  FUN_00a47fc0(DAT_01675574,local_18,local_14);
  puVar55 = gensym(local_10,(char *)&_SubStr_013ffec4);
  DAT_01675590 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54ba0),0,0x30,0,5,0);
  bVar59 = DAT_01675590 != 0;
  bVar7 = EA_Audio_Eapd_class_addbang(DAT_01675590,((int)LAB_00a54bf0));
  bVar8 = EA_Audio_Eapd_class_doaddfloat(DAT_01675590,((int)LAB_00a54c60));
  FUN_00a47fc0(DAT_01675590,local_18,local_14);
  puVar55 = gensym(local_10,"pow");
  DAT_0167558c = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54ce0),0,0x30,0,5,0);
  bVar60 = DAT_0167558c != 0;
  bVar9 = EA_Audio_Eapd_class_addbang(DAT_0167558c,((int)LAB_00a54d30));
  bVar10 = EA_Audio_Eapd_class_doaddfloat(DAT_0167558c,((int)LAB_00a54db0));
  FUN_00a47fc0(DAT_0167558c,local_18,local_14);
  puVar55 = gensym(local_10,"max");
  DAT_016755b8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54e30),0,0x30,0,5,0);
  bVar61 = DAT_016755b8 != 0;
  bVar11 = EA_Audio_Eapd_class_addbang(DAT_016755b8,((int)LAB_00a54e80));
  bVar12 = EA_Audio_Eapd_class_doaddfloat(DAT_016755b8,((int)LAB_00a54ef0));
  FUN_00a47fc0(DAT_016755b8,local_18,local_14);
  puVar55 = gensym(local_10,"min");
  DAT_016755a8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54f60),0,0x30,0,5,0);
  bVar62 = DAT_016755a8 != 0;
  bVar13 = EA_Audio_Eapd_class_addbang(DAT_016755a8,((int)LAB_00a54fb0));
  bVar14 = EA_Audio_Eapd_class_doaddfloat(DAT_016755a8,((int)LAB_00a55020));
  FUN_00a47fc0(DAT_016755a8,local_18,local_14);
  puVar55 = gensym(local_10,"==");
  DAT_016755b0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55090),0,0x30,0,5,0);
  bVar63 = DAT_016755b0 != 0;
  bVar15 = EA_Audio_Eapd_class_addbang(DAT_016755b0,((int)LAB_00a550e0));
  bVar16 = EA_Audio_Eapd_class_doaddfloat(DAT_016755b0,((int)LAB_00a55150));
  FUN_00a47fc0(DAT_016755b0,local_28,local_24);
  puVar55 = gensym(local_10,"!=");
  DAT_01675584 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a551d0),0,0x30,0,5,0);
  bVar64 = DAT_01675584 != 0;
  bVar17 = EA_Audio_Eapd_class_addbang(DAT_01675584,((int)LAB_00a55220));
  bVar18 = EA_Audio_Eapd_class_doaddfloat(DAT_01675584,((int)LAB_00a55290));
  FUN_00a47fc0(DAT_01675584,local_28,local_24);
  puVar55 = gensym(local_10,">");
  DAT_016755c8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55310),0,0x30,0,5,0);
  bVar65 = DAT_016755c8 != 0;
  bVar19 = EA_Audio_Eapd_class_addbang(DAT_016755c8,((int)LAB_00a55360));
  bVar20 = EA_Audio_Eapd_class_doaddfloat(DAT_016755c8,((int)LAB_00a553d0));
  FUN_00a47fc0(DAT_016755c8,local_28,local_24);
  puVar55 = gensym(local_10,"<");
  DAT_01675594 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55450),0,0x30,0,5,0);
  bVar66 = DAT_01675594 != 0;
  bVar21 = EA_Audio_Eapd_class_addbang(DAT_01675594,((int)LAB_00a554a0));
  bVar22 = EA_Audio_Eapd_class_doaddfloat(DAT_01675594,((int)LAB_00a55510));
  FUN_00a47fc0(DAT_01675594,local_28,local_24);
  puVar55 = gensym(local_10,">=");
  DAT_016755d0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55590),0,0x30,0,5,0);
  bVar67 = DAT_016755d0 != 0;
  bVar23 = EA_Audio_Eapd_class_addbang(DAT_016755d0,((int)LAB_00a555e0));
  bVar24 = EA_Audio_Eapd_class_doaddfloat(DAT_016755d0,((int)LAB_00a55650));
  FUN_00a47fc0(DAT_016755d0,local_28,local_24);
  puVar55 = gensym(local_10,"<=");
  DAT_01675580 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a556d0),0,0x30,0,5,0);
  bVar68 = DAT_01675580 != 0;
  bVar25 = EA_Audio_Eapd_class_addbang(DAT_01675580,((int)LAB_00a55720));
  bVar26 = EA_Audio_Eapd_class_doaddfloat(DAT_01675580,((int)LAB_00a55790));
  FUN_00a47fc0(DAT_01675580,local_28,local_24);
  puVar55 = gensym(local_10,"&");
  DAT_016755e8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55810),0,0x30,0,5,0);
  bVar69 = DAT_016755e8 != 0;
  bVar27 = EA_Audio_Eapd_class_addbang(DAT_016755e8,((int)LAB_00a55860));
  bVar28 = EA_Audio_Eapd_class_doaddfloat(DAT_016755e8,((int)LAB_00a558d0));
  FUN_00a47fc0(DAT_016755e8,local_28,local_24);
  puVar55 = gensym(local_10,"&&");
  DAT_016755e4 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55940),0,0x30,0,5,0);
  bVar70 = DAT_016755e4 != 0;
  bVar29 = EA_Audio_Eapd_class_addbang(DAT_016755e4,((int)LAB_00a55990));
  bVar30 = EA_Audio_Eapd_class_doaddfloat(DAT_016755e4,((int)LAB_00a55a10));
  FUN_00a47fc0(DAT_016755e4,local_28,local_24);
  puVar55 = gensym(local_10,"|");
  DAT_016755c0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55a90),0,0x30,0,5,0);
  bVar71 = DAT_016755c0 != 0;
  bVar31 = EA_Audio_Eapd_class_addbang(DAT_016755c0,((int)LAB_00a55ae0));
  bVar32 = EA_Audio_Eapd_class_doaddfloat(DAT_016755c0,((int)LAB_00a55b50));
  FUN_00a47fc0(DAT_016755c0,local_28,local_24);
  puVar55 = gensym(local_10,"||");
  DAT_01675598 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55bc0),0,0x30,0,5,0);
  bVar72 = DAT_01675598 != 0;
  bVar33 = EA_Audio_Eapd_class_addbang(DAT_01675598,((int)LAB_00a55c10));
  bVar34 = EA_Audio_Eapd_class_doaddfloat(DAT_01675598,((int)LAB_00a55c80));
  FUN_00a47fc0(DAT_01675598,local_28,local_24);
  puVar55 = gensym(local_10,"<<");
  DAT_016755b4 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55d00),0,0x30,0,5,0);
  bVar73 = DAT_016755b4 != 0;
  bVar35 = EA_Audio_Eapd_class_addbang(DAT_016755b4,((int)LAB_00a55d50));
  bVar36 = EA_Audio_Eapd_class_doaddfloat(DAT_016755b4,((int)LAB_00a55dc0));
  FUN_00a47fc0(DAT_016755b4,local_28,local_24);
  puVar55 = gensym(local_10,">>");
  DAT_016755d8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55e30),0,0x30,0,5,0);
  bVar74 = DAT_016755d8 != 0;
  bVar37 = EA_Audio_Eapd_class_addbang(DAT_016755d8,((int)LAB_00a55e80));
  bVar38 = EA_Audio_Eapd_class_doaddfloat(DAT_016755d8,((int)LAB_00a55ef0));
  FUN_00a47fc0(DAT_016755d8,local_28,local_24);
  puVar55 = gensym(local_10,"%");
  DAT_016755dc = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55f60),0,0x30,0,5,0);
  bVar75 = DAT_016755dc != 0;
  bVar39 = EA_Audio_Eapd_class_addbang(DAT_016755dc,((int)LAB_00a55fb0));
  bVar40 = EA_Audio_Eapd_class_doaddfloat(DAT_016755dc,((int)LAB_00a56030));
  FUN_00a47fc0(DAT_016755dc,local_28,local_24);
  puVar55 = gensym(local_10,"mod");
  DAT_016755bc = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a560b0),0,0x30,0,5,0);
  bVar76 = DAT_016755bc != 0;
  bVar41 = EA_Audio_Eapd_class_addbang(DAT_016755bc,((int)FUN_00a56100));
  bVar42 = EA_Audio_Eapd_class_doaddfloat(DAT_016755bc,((int)LAB_00a56180));
  FUN_00a47fc0(DAT_016755bc,local_28,local_24);
  puVar55 = gensym(local_10,"div");
  DAT_016755a0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a561a0),0,0x30,0,5,0);
  bVar77 = DAT_016755a0 != 0;
  bVar43 = EA_Audio_Eapd_class_addbang(DAT_016755a0,((int)FUN_00a561f0));
  bVar44 = EA_Audio_Eapd_class_doaddfloat(DAT_016755a0,((int)LAB_00a56270));
  FUN_00a47fc0(DAT_016755a0,local_28,local_24);
  puVar55 = gensym(local_10,"sin");
  DAT_016755d4 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56290),0,0x28,0,0);
  bVar78 = DAT_016755d4 != 0;
  bVar45 = EA_Audio_Eapd_class_doaddfloat(DAT_016755d4,((int)LAB_00a562c0));
  FUN_00a47fc0(DAT_016755d4,local_20,local_1c);
  puVar55 = gensym(local_10,"cos");
  DAT_016755a4 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56320),0,0x28,0,0);
  bVar79 = DAT_016755a4 != 0;
  bVar46 = EA_Audio_Eapd_class_doaddfloat(DAT_016755a4,((int)LAB_00a56350));
  FUN_00a47fc0(DAT_016755a4,local_20,local_1c);
  puVar55 = gensym(local_10,"tan");
  DAT_016755cc = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a563b0),0,0x28,0,0);
  bVar80 = DAT_016755cc != 0;
  bVar47 = EA_Audio_Eapd_class_doaddfloat(DAT_016755cc,((int)LAB_00a563e0));
  FUN_00a47fc0(DAT_016755cc,local_20,local_1c);
  puVar55 = gensym(local_10,"atan");
  DAT_0167559c = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56460),0,0x28,0,0);
  bVar81 = DAT_0167559c != 0;
  bVar48 = EA_Audio_Eapd_class_doaddfloat(DAT_0167559c,((int)LAB_00a56490));
  FUN_00a47fc0(DAT_0167559c,local_20,local_1c);
  puVar55 = gensym(local_10,"atan2");
  DAT_01675588 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a564f0),0,0x2c,0,0);
  bVar82 = DAT_01675588 != 0;
  bVar49 = EA_Audio_Eapd_class_doaddfloat(DAT_01675588,((int)LAB_00a56540));
  FUN_00a47fc0(DAT_01675588,local_20,local_1c);
  puVar55 = gensym(local_10,"sqrt");
  DAT_016755e0 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a565d0),0,0x28,0,0);
  bVar83 = DAT_016755e0 != 0;
  bVar50 = EA_Audio_Eapd_class_doaddfloat(DAT_016755e0,((int)LAB_00a56600));
  FUN_00a47fc0(DAT_016755e0,local_20,local_1c);
  puVar55 = gensym(local_10,"log");
  DAT_016755c4 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56670),0,0x28,0,0);
  bVar84 = DAT_016755c4 != 0;
  bVar51 = EA_Audio_Eapd_class_doaddfloat(DAT_016755c4,((int)LAB_00a566a0));
  FUN_00a47fc0(DAT_016755c4,local_20,local_1c);
  puVar55 = gensym(local_10,"exp");
  DAT_016755ac = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56720),0,0x28,0,0);
  bVar85 = DAT_016755ac != 0;
  bVar52 = EA_Audio_Eapd_class_doaddfloat(DAT_016755ac,((int)LAB_00a56750));
  FUN_00a47fc0(DAT_016755ac,local_20,local_1c);
  puVar55 = gensym(local_10,"abs");
  DAT_0167557c = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a567e0),0,0x28,0,0);
  bVar86 = DAT_0167557c != 0;
  bVar53 = EA_Audio_Eapd_class_doaddfloat(DAT_0167557c,((int)LAB_00a56810));
  FUN_00a47fc0(DAT_0167557c,local_20,local_1c);
  bVar54 = FUN_00a56950();
  return bVar54 & bVar56 & bVar1 & bVar2 & bVar57 & bVar3 & bVar4 & bVar58 & bVar5 & bVar6 & bVar59
                  & bVar7 & bVar8 & bVar60 & bVar9 & bVar10 & bVar61 & bVar11 & bVar12 & bVar62 &
                  bVar13 & bVar14 & bVar63 & bVar15 & bVar16 & bVar64 & bVar17 & bVar18 & bVar65 &
                  bVar19 & bVar20 & bVar66 & bVar21 & bVar22 & bVar67 & bVar23 & bVar24 & bVar68 &
                  bVar25 & bVar26 & bVar69 & bVar27 & bVar28 & bVar70 & bVar29 & bVar30 & bVar71 &
                  bVar31 & bVar32 & bVar72 & bVar33 & bVar34 & bVar73 & bVar35 & bVar36 & bVar74 &
                  bVar37 & bVar38 & bVar75 & bVar39 & bVar40 & bVar76 & bVar41 & bVar42 & bVar77 &
                  bVar43 & bVar44 & bVar78 & bVar45 & bVar79 & bVar46 & bVar80 & bVar47 & bVar81 &
                  bVar48 & bVar82 & bVar49 & bVar83 & bVar50 & bVar84 & bVar51 & bVar85 & bVar52 &
                  bVar86 & bVar53;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
