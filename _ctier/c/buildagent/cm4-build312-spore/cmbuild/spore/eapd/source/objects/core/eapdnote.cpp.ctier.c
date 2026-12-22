/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a5de00 @ 0x00a5de00 (SporeApp(V2).c:1024577) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5de00(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5da60();
  extern uint LAB_00a5ddc0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"makenote");
  DAT_016756b8 = EA_Audio_Eapd_class_new_m3(*puVar4,(byte *)puVar4[1],((int)LAB_00a5da60),((int)LAB_00a5ddc0),0x3c,0,5,5,0);
  bVar5 = DAT_016756b8 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756b8,((int)FUN_00a5dbd0));
  puVar4 = gensym(local_8,"stop");
  bVar2 = FUN_00a48a30(DAT_016756b8,((int)FUN_00a5dcf0),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"clear");
  bVar3 = FUN_00a48a30(DAT_016756b8,((int)LAB_00a5ddc0),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5dfc0 @ 0x00a5dfc0 (SporeApp(V2).c:1024628) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5dfc0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5deb0();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"stripnote");
  DAT_016756b0 = EA_Audio_Eapd_class_new_m1(*puVar2,(byte *)puVar2[1],((int)LAB_00a5deb0),0,0x34,0,0);
  bVar3 = DAT_016756b0 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756b0,((int)FUN_00a5df10));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5e7f0 @ 0x00a5e7f0 (SporeApp(V2).c:1024870) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5e7f0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5e010();
  extern uint LAB_00a5e7a0();
  extern uint LAB_00a5e7d0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"poly");
  DAT_016756ac = EA_Audio_Eapd_class_new_m3(*puVar4,(byte *)puVar4[1],((int)LAB_00a5e010),((int)LAB_00a5e7d0),0x44,0,5,5,0);
  bVar5 = DAT_016756ac != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756ac,((int)FUN_00a5e0f0));
  puVar4 = gensym(local_8,"stop");
  bVar2 = FUN_00a48a30(DAT_016756ac,((int)FUN_00a5e630),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"clear");
  bVar3 = FUN_00a48a30(DAT_016756ac,((int)LAB_00a5e7a0),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5e8f0 @ 0x00a5e8f0 (SporeApp(V2).c:1024893)
void FUN_00a5e8f0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(float *)(param_1 + 0x28) == 0.0) {
    puVar3 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      if ((float)puVar3[1] == param_2) {
        *(undefined4 *)(param_1 + 0x2c) = *puVar3;
        FUN_00a49650(puVar3);
        return;
      }
      puVar1 = (undefined4 *)*puVar3;
      if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
        do {
          puVar2 = puVar1;
          if ((float)puVar2[1] == param_2) {
            *puVar3 = *puVar2;
            FUN_00a49650(puVar2);
            return;
          }
          puVar1 = (undefined4 *)*puVar2;
          puVar3 = puVar2;
        } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
        return;
      }
    }
  }
  else {
    puVar1 = getbytes(8,"EAPd/t_bagelem");
    *puVar1 = 0;
    puVar1[1] = param_2;
    puVar3 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      for (puVar2 = (undefined4 *)*puVar3; puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        puVar3 = puVar2;
      }
      *puVar3 = puVar1;
      return;
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
  }
  return;
}

// FUN_00a5ea40 @ 0x00a5ea40 (SporeApp(V2).c:1024971)
void FUN_00a5ea40(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = *puVar1;
    FUN_00a49650(puVar1);
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
  }
  return;
}

// FUN_00a5ea70 @ 0x00a5ea70 (SporeApp(V2).c:1024987) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5ea70(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5e8a0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"bag");
  DAT_016756b4 = EA_Audio_Eapd_class_new_m1(*puVar4,(byte *)puVar4[1],((int)LAB_00a5e8a0),((int)FUN_00a5ea40),0x30,0,0);
  bVar5 = DAT_016756b4 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756b4,((int)FUN_00a5e8f0));
  puVar4 = gensym(local_8,"flush");
  bVar2 = FUN_00a48a30(DAT_016756b4,((int)FUN_00a5e9c0),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"clear");
  bVar3 = FUN_00a48a30(DAT_016756b4,((int)FUN_00a5ea40),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// EA_Audio_Eapd_x_note_setup @ 0x00a5eb20 (SporeApp(V2).c:1025010)
byte EA_Audio_Eapd_x_note_setup(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = FUN_00a5de00();
  bVar2 = FUN_00a5dfc0();
  bVar3 = FUN_00a5e7f0();
  bVar4 = FUN_00a5ea70();
  return bVar4 & bVar1 & 1 & bVar2 & bVar3;
}
