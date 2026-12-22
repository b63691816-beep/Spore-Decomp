/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a4c170 @ 0x00a4c170 (SporeApp(V2).c:1015110)
void FUN_00a4c170(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = DAT_01675494;
  do {
    do {
      while( true ) {
        while( true ) {
          iVar1 = iVar3;
          if (iVar1 == 0) {
            return;
          }
          if (*(int *)(iVar1 + 8) == param_1) break;
          iVar3 = *(int *)(iVar1 + 0x14);
        }
        sys_gui();
        *(undefined4 *)(iVar1 + 4) = 0;
        iVar3 = DAT_01675494;
        if (DAT_01675494 != iVar1) break;
        DAT_01675494 = *(int *)(iVar1 + 0x14);
        iVar3 = DAT_01675494;
      }
      iVar2 = *(int *)(DAT_01675494 + 0x14);
      iVar5 = DAT_01675494;
    } while (*(int *)(DAT_01675494 + 0x14) == 0);
    do {
      iVar4 = iVar2;
      if (iVar4 == iVar1) {
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
        break;
      }
      iVar2 = *(int *)(iVar4 + 0x14);
      iVar5 = iVar4;
    } while (*(int *)(iVar4 + 0x14) != 0);
  } while( true );
}

// FUN_00a4c300 @ 0x00a4c300 (SporeApp(V2).c:1015155) [code_label, frame, reloc_const_lab]
byte FUN_00a4c300(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4c250();
  extern uint LAB_00a4c2c0();
  extern uint LAB_00a4c2e0();
  extern uint LAB_00a5a140();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"openpanel");
  DAT_01675498 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a4c250),((int)LAB_00a4c2e0),0x30,0,5,0);
  bVar4 = DAT_01675498 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675498,((int)LAB_00a4c2c0));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_01675498,((int)LAB_00a5a140));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// FUN_00a4c400 @ 0x00a4c400 (SporeApp(V2).c:1015174) [code_label, frame, reloc_const_lab]
byte FUN_00a4c400(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4c2e0();
  extern uint LAB_00a4c370();
  extern uint LAB_00a4c3e0();
  extern uint LAB_00a5a140();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"savepanel");
  DAT_0167549c = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a4c370),((int)LAB_00a4c2e0),0x30,0,5,0);
  bVar4 = DAT_0167549c != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_0167549c,((int)LAB_00a4c3e0));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_0167549c,((int)LAB_00a5a140));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// EA_Audio_Eapd_gfxstub_new @ 0x00a4c470 (SporeApp(V2).c:1015193) [frame]
void EA_Audio_Eapd_gfxstub_new(undefined4 param_1, int param_2, char *param_3)
{
  GHIDRA_FRAME(0xff8);
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;
#define local_ff8 GHIDRA_FARR(uint, [2], 0xff8)
#define local_ff0 GHIDRA_FARR(char, [80], 0xff0)
#define local_fa0 GHIDRA_FARR(char, [4000], 0xfa0)
  
  for (iVar5 = DAT_01675494; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x14)) {
    if (*(int *)(iVar5 + 8) == param_2) {
      FUN_00a4c170(param_2);
    }
  }
  pcVar4 = param_3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (pcVar4 + (0x32 - (int)(param_3 + 1)) < (char *)0xfa1) {
    iVar5 = FUN_00a49390(DAT_016754a0);
    sprintf(local_ff0,".gfxstub%lx",iVar5);
    puVar6 = gensym(local_ff8,local_ff0);
    uVar2 = puVar6[1];
    uVar3 = *puVar6;
    sym_0_hash_multimap_3f96f0(iVar5,uVar3,uVar2);
    *(undefined4 *)(iVar5 + 4) = param_1;
    *(int *)(iVar5 + 8) = param_2;
    *(uint *)(iVar5 + 0xc) = uVar3;
    *(uint *)(iVar5 + 0x10) = uVar2;
    *(int *)(iVar5 + 0x14) = DAT_01675494;
    DAT_01675494 = iVar5;
    sprintf(local_fa0,param_3,uVar2);
    sys_gui();
  }
  return;
}
#undef local_ff8
#undef local_ff0
#undef local_fa0

// FUN_00a4c560 @ 0x00a4c560 (SporeApp(V2).c:1015237) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a4c560(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4c1e0();
  extern uint LAB_00a4c1f0();
  extern uint LAB_00a4c200();
  extern uint LAB_00a4c230();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"gfxstub");
  DAT_016754a0 = EA_Audio_Eapd_class_new_m1(*puVar4,(byte *)puVar4[1],((int)EA_Audio_Eapd_gfxstub_new),((int)LAB_00a4c230),0x18,1,0);
  bVar5 = DAT_016754a0 != 0;
  bVar1 = class_addanything(DAT_016754a0,((int)LAB_00a4c200));
  puVar4 = gensym(local_8,"signoff");
  bVar2 = FUN_00a48a30(DAT_016754a0,((int)LAB_00a4c1f0),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"cancel");
  bVar3 = FUN_00a48a30(DAT_016754a0,((int)LAB_00a4c1e0),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a4c610 @ 0x00a4c610 (SporeApp(V2).c:1015260)
byte FUN_00a4c610(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = FUN_00a4c560();
  bVar2 = FUN_00a4c300();
  bVar3 = FUN_00a4c400();
  return bVar3 & bVar1 & 1 & bVar2;
}
