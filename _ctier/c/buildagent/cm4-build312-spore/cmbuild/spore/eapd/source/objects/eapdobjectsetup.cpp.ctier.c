/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a51f40 @ 0x00a51f40 (SporeApp(V2).c:1019033)
byte FUN_00a51f40(void)
{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar1 = FUN_00a4bd50();
  bVar2 = EA_Audio_Eapd_g_guiconnect_setup();
  bVar3 = EA_Audio_Eapd_g_io_setup();
  bVar4 = FUN_00a516e0();
  bVar5 = EA_Audio_Eapd_g_function_setup();
  bVar6 = FUN_00a60bf0();
  bVar7 = FUN_00a60ef0();
  bVar8 = FUN_00a61250();
  bVar9 = FUN_00b1fbf0();
  return bVar9 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
}

// FUN_00a51f90 @ 0x00a51f90 (SporeApp(V2).c:1019060)
byte FUN_00a51f90(void)
{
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
  undefined4 uVar15;
  
  bVar1 = EA_Audio_Eapd_x_acoustics_setup();
  bVar2 = thunk_FUN_00a5ebe0();
  bVar3 = FUN_00a5c7c0();
  bVar4 = FUN_00a60470();
  bVar5 = FUN_00a569c0();
  uVar15 = FUN_00a5da10();
  bVar6 = FUN_00a5eea0();
  bVar7 = FUN_00a4c610();
  bVar8 = FUN_00a5d5a0();
  bVar9 = EA_Audio_Eapd_x_input_setup();
  bVar10 = EA_Audio_Eapd_x_thisinstance_setup();
  bVar11 = EA_Audio_Eapd_x_coll_all_setup();
  bVar12 = EA_Audio_Eapd_x_note_setup();
  bVar13 = FUN_00a62e90();
  bVar14 = FUN_00a61b60();
  return bVar14 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & (byte)uVar15 & bVar6 & bVar7 & bVar8 &
                  bVar9 & bVar10 & bVar11 & bVar12 & bVar13;
}

// FUN_00a52000 @ 0x00a52000 (SporeApp(V2).c:1019100)
byte FUN_00a52000(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = EA_Audio_Eapd_a_play_setup();
  bVar2 = EA_Audio_Eapd_a_group_setup();
  bVar3 = FUN_00a528e0();
  return bVar3 & bVar1 & 1 & bVar2;
}
