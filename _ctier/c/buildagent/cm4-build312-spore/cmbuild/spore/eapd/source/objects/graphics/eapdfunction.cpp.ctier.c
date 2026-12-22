/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a60520 @ 0x00a60520 (SporeApp(V2).c:1025715) [ci_lift, frame]
void FUN_00a60520_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
#define local_58 GHIDRA_FARR(uint, [2], 0x58)
#define local_50 GHIDRA_FARR(uint, [2], 0x50)
#define local_48 GHIDRA_FARR(uint, [17], 0x48)
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x44) != 0)) {
    gensym(local_58,"function");
    gensym(local_50,"obj");
    gensym(local_48,"#X");
    FUN_00a47220(param_2,"ssiis");
    FUN_00a47220(param_2,&DAT_01455400);
    FUN_00a47220(param_2,&DAT_014553fc);
    FUN_00a47220(param_2,&DAT_014553f4);
    puVar1 = *(undefined4 **)(param_1 + 0x3c);
    while (puVar1 != (undefined4 *)(param_1 + 0x3c)) {
      puVar1 = (undefined4 *)*puVar1;
      FUN_00a47220(param_2,&DAT_01432d80);
    }
    FUN_00a47540(param_2);
  }
  return;
}
#undef local_58
#undef local_50
#undef local_48

// EA_Audio_Eapd_g_function_setup @ 0x00a609d0 (SporeApp(V2).c:1025743) [code_label, frame, reloc_const_lab]
byte EA_Audio_Eapd_g_function_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a604a0();
  extern uint LAB_00a604e0();
  extern uint LAB_00a60650();
  extern uint LAB_00a60740();
  extern uint LAB_00a60970();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"function");
  DAT_01675804 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a60740),((int)LAB_00a60970),0x70,0,9,0);
  bVar5 = DAT_01675804 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675804,((int)LAB_00a60650));
  puVar4 = gensym(local_8,"inrange");
  bVar2 = EA_Audio_Eapd_class_addmethod2(DAT_01675804,((int)LAB_00a604a0),*puVar4,puVar4[1],1,1,0);
  puVar4 = gensym(local_8,"outrange");
  bVar3 = EA_Audio_Eapd_class_addmethod2(DAT_01675804,((int)LAB_00a604e0),*puVar4,puVar4[1],1,1,0);
  EA_Audio_Eapd_class_setsavefn(DAT_01675804,FUN_00a60520);
  return bVar5 & bVar1 & bVar2 & bVar3;
}
#undef local_8
