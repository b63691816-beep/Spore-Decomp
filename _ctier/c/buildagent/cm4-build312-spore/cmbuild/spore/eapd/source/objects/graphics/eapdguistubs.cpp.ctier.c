/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a60bf0 @ 0x00a60bf0 (SporeApp(V2).c:1025799) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a60bf0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a60aa0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"empty");
  DAT_0167580c = *puVar7;
  DAT_01675810 = puVar7[1];
  puVar7 = gensym(local_8,"bng");
  DAT_01675828 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a60aa0),0,0x3c,0,9,0);
  bVar8 = DAT_01675828 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675828,((int)FUN_00a60b70));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675828,((int)FUN_00a60b70));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_01675828,((int)FUN_00a60b70));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_01675828,((int)FUN_00a60b70));
  bVar5 = class_addanything(DAT_01675828,((int)FUN_00a60b70));
  puVar7 = gensym(local_8,"loadbang");
  bVar6 = FUN_00a48a30(DAT_01675828,((int)FUN_00a60bb0),*puVar7,puVar7[1],0);
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a60df0 @ 0x00a60df0 (SporeApp(V2).c:1025830) [ci_lift, regvars]
void FUN_00a60df0_ghidra(void)
{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_EDI;
  undefined4 uVar3;
  
  if (*(char *)(unaff_EDI + 0x3c) == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(unaff_EDI + 0x40);
  }
  DAT_0167545c = DAT_0167545c + 1;
  if (DAT_0167545c < 1000) {
    for (puVar1 = *(undefined4 **)(*(int *)(unaff_EDI + 0xc) + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      EA_Audio_Eapd_pd_float((int *)puVar1[1],uVar3);
    }
  }
  DAT_0167545c = DAT_0167545c + -1;
  uVar2 = *(uint *)(unaff_EDI + 0x2c);
  if ((uVar2 != DAT_0167580c) && (uVar2 != *(uint *)(unaff_EDI + 0x34))) {
    EA_Audio_Eapd_pd_send_float(uVar2,*(undefined4 *)(unaff_EDI + 0x30),uVar3);
  }
  return;
}

// FUN_00a60ed0 @ 0x00a60ed0 (SporeApp(V2).c:1025871) [ci_lift]
void FUN_00a60ed0_ghidra(int param_1)
{
  if (*(char *)(param_1 + 0x28) != '\0') {
    FUN_00a60df0();
  }
  return;
}

// FUN_00a60ef0 @ 0x00a60ef0 (SporeApp(V2).c:1025882) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a60ef0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a60ce0();
  extern uint LAB_00a60e90();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  bool bVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar5 = gensym(local_8,"empty");
  DAT_0167580c = *puVar5;
  DAT_01675810 = puVar5[1];
  puVar5 = gensym(local_8,"toggle");
  DAT_01675808 = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a60ce0),0,0x44,0,9,0);
  bVar6 = DAT_01675808 != 0;
  puVar5 = gensym(local_8,"tgl");
  bVar1 = FUN_00a48e00(((int)LAB_00a60ce0),*puVar5,puVar5[1],9,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675808,((int)FUN_00a60e70));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675808,((int)LAB_00a60e90));
  puVar5 = gensym(local_8,"loadbang");
  bVar4 = FUN_00a48a30(DAT_01675808,((int)FUN_00a60ed0),*puVar5,puVar5[1],0);
  return bVar4 & bVar6 & bVar1 & bVar2 & bVar3;
}
#undef local_8

// FUN_00a61180 @ 0x00a61180 (SporeApp(V2).c:1025910)
void FUN_00a61180(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  DAT_0167545c = DAT_0167545c + 1;
  if (DAT_0167545c < 1000) {
    for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 8); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      EA_Audio_Eapd_pd_float((int *)puVar2[1],uVar1);
    }
  }
  DAT_0167545c = DAT_0167545c + -1;
  uVar3 = *(uint *)(param_1 + 0x2c);
  if ((uVar3 != DAT_0167580c) && (uVar3 != *(uint *)(param_1 + 0x34))) {
    EA_Audio_Eapd_pd_send_float(uVar3,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x3c));
  }
  return;
}

// FUN_00a61250 @ 0x00a61250 (SporeApp(V2).c:1025937) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef _DAT_01675818
#undef _DAT_01675820
#define _DAT_01675818 (*(undefined4 *)GIMG(0x1675818))
#define _DAT_01675820 (*(undefined4 *)GIMG(0x1675820))
byte FUN_00a61250(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a60fd0();
  extern uint LAB_00a61200();
  extern uint LAB_00a61230();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"empty");
  DAT_0167580c = *puVar7;
  DAT_01675810 = puVar7[1];
  puVar7 = gensym(local_8,"hslider");
  DAT_01675814 = *puVar7;
  _DAT_01675818 = puVar7[1];
  puVar7 = gensym(local_8,"hsl");
  DAT_0167581c = *puVar7;
  _DAT_01675820 = puVar7[1];
  puVar7 = gensym(local_8,"hslider");
  DAT_01675824 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a60fd0),0,0x48,0,9,0);
  bVar8 = DAT_01675824 != 0;
  puVar7 = gensym(local_8,"vslider");
  bVar1 = FUN_00a48e00(((int)LAB_00a60fd0),*puVar7,puVar7[1],9,0);
  puVar7 = gensym(local_8,"hsl");
  bVar2 = FUN_00a48e00(((int)LAB_00a60fd0),*puVar7,puVar7[1],9,0);
  puVar7 = gensym(local_8,"vsl");
  bVar3 = FUN_00a48e00(((int)LAB_00a60fd0),*puVar7,puVar7[1],9,0);
  bVar4 = EA_Audio_Eapd_class_addbang(DAT_01675824,((int)FUN_00a61180));
  bVar5 = EA_Audio_Eapd_class_doaddfloat(DAT_01675824,((int)LAB_00a61200));
  puVar7 = gensym(local_8,"loadbang");
  bVar6 = FUN_00a48a30(DAT_01675824,((int)LAB_00a61230),*puVar7,puVar7[1],0);
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8
#undef _DAT_01675818
#undef _DAT_01675820

// FUN_00b1fbf0 @ 0x00b1fbf0 (SporeApp(V2).c:1137591)
undefined1 FUN_00b1fbf0(void)
{
  return 1;
}
