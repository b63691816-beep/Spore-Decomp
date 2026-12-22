/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01313370 @ 0x01313370 (SporeApp(V2).c:2447667) [code_label, frame]
void FUN_01313370(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac87c0();
  extern uint LAB_00ac87f0();
  extern uint LAB_00ac8820();
  extern uint LAB_00ac9000();
  extern uint LAB_00ac9040();
  extern uint LAB_00ac9110();
  extern uint LAB_00ac9df0();
  extern uint LAB_00ac9ef0();
  extern uint LAB_00ac9f70();
  extern uint LAB_00acb1b0();
  extern uint LAB_00acbbc0();
  extern uint LAB_00acda30();
  extern uint LAB_00ad0710();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mbInitialized";
  local_3c[1] = (char *)0x3acc831;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x100;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01565d68;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[0] = "mbUseCastedHerds";
  local_3c[1] = (char *)0x3acc832;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0x101;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01565da4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAnimalStagingDiagnostic";
  local_3c[1] = (char *)0x3acc833;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac87c0;
  local_14 = &LAB_00ac87f0;
  local_10 = FUN_00694c80;
  local_c = AssignVariantString8;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbbc0;
  local_3c[2] = (char *)0x104;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01565de0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mVisualizedTribes";
  local_3c[1] = (char *)0x3acc836;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ad0710;
  local_14 = &LAB_00ac8820;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ac9000;
  local_4 = FUN_00ca85c0;
  local_3c[2] = (char *)0xa8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01565e1c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAnimalStageMap";
  local_3c[1] = (char *)0x5008fd9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00acda30;
  local_14 = &LAB_00ac9df0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ac9ef0;
  local_4 = (code *)&LAB_00acb1b0;
  local_3c[2] = (char *)0xc0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01565e58;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mCastMap";
  local_3c[1] = (char *)0x4206671;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&DAT_00ad0d90;
  local_14 = &LAB_00ac9040;
  local_8 = (code *)&LAB_00ac9110;
  local_4 = FUN_00acb340;
  local_3c[2] = (char *)0x88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01565e94;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mInUseAnimals";
  local_3c[1] = (char *)0x656812e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00aca620;
  local_14 = &LAB_00ac9f70;
  local_8 = FUN_00cd6630;
  local_4 = FUN_00acbc10;
  local_3c[2] = (char *)0xe0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01565ed0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
