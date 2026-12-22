/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a62ec0 @ 0x00a62ec0 (SporeApp(V2).c:1026429) [ci_lift, regvars, vcall_this]
int * FUN_00a62ec0_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
  
  piVar2 = (int *)FUN_00a49390(DAT_0167585c);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_00a49d30((int)piVar2,param_2,param_3);
    piVar2[10] = iVar3;
    piVar2[0xb] = param_4;
    piVar2[0xc] = param_5;
    piVar2[0xd] = param_1;
    *(undefined1 *)(piVar2 + 0xe) = 0;
    piVar2[0xf] = (int)unaff_EDI;
    cVar1 = (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), piVar2);
    if (cVar1 == '\0') {
      FUN_00a493d0(piVar2);
      return (int *)0x0;
    }
  }
  return piVar2;
}

// EA_Audio_Eapd_x_input_setup @ 0x00a630c0 (SporeApp(V2).c:1026457) [code_label, frame, reloc_const_lab]
byte EA_Audio_Eapd_x_input_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a62f30();
  extern uint LAB_00a62f40();
  extern uint LAB_00a62f80();
  extern uint LAB_00a62fc0();
  extern uint LAB_00a63000();
  extern uint LAB_00a63030();
  extern uint LAB_00a63060();
  extern uint LAB_00a63090();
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
  uint *puVar13;
  bool bVar14;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar13 = gensym(local_8,"input");
  DAT_0167585c = EA_Audio_Eapd_class_new_m2(*puVar13,(byte *)puVar13[1],0,((int)LAB_00a62f30),0x44,8,9,0);
  bVar14 = DAT_0167585c != 0;
  puVar13 = gensym(local_8,"event");
  bVar1 = FUN_00a48e00(((int)LAB_00a62fc0),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"floatparam");
  bVar2 = FUN_00a48e00(((int)LAB_00a62f40),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"fparam");
  bVar3 = FUN_00a48e00(((int)LAB_00a62f40),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"symbolparam");
  bVar4 = FUN_00a48e00(((int)LAB_00a62f80),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"sparam");
  bVar5 = FUN_00a48e00(((int)LAB_00a62f80),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"globalevent");
  bVar6 = FUN_00a48e00(((int)LAB_00a63060),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"gevent");
  bVar7 = FUN_00a48e00(((int)LAB_00a63060),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"globalfloatparam");
  bVar8 = FUN_00a48e00(((int)LAB_00a63000),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"gfparam");
  bVar9 = FUN_00a48e00(((int)LAB_00a63000),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"globalsymbolparam");
  bVar10 = FUN_00a48e00(((int)LAB_00a63030),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"gsparam");
  bVar11 = FUN_00a48e00(((int)LAB_00a63030),*puVar13,puVar13[1],2,0);
  puVar13 = gensym(local_8,"pause");
  bVar12 = EA_Audio_Eapd_class_addmethod1(DAT_0167585c,((int)LAB_00a63090),*puVar13,puVar13[1],1,0);
  return bVar12 & bVar14 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 &
                  bVar10 & bVar11;
}
#undef local_8
