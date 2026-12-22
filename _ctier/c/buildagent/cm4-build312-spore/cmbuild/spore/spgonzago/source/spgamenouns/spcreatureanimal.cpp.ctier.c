/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c035b0 @ 0x00c035b0 (SporeApp(V2).c:1290715) [vcall_this]
void FUN_00c035b0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x18);
  piVar1 = (int *)(param_1 + -0x34);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x18) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}

// FUN_01334790 @ 0x01334790 (SporeApp(V2).c:2454604) [code_label, frame]
void FUN_01334790(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00693150();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  extern uint LAB_00bcd450();
  extern uint LAB_00bd17b0();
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
  
  local_3c[0] = "mPlayerAlertState";
  local_3c[1] = (char *)0xd2708c85;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x101c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571370;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNextSpecies";
  local_3c[1] = (char *)0x3f6565d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1004;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015713ac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHerd";
  local_3c[1] = (char *)0x72ae9fe0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b20540;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1674;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015713e8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNoDamageTimer";
  local_3c[1] = (char *)0x5c02449;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xfc0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571424;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLastAvatarDamageTimer";
  local_3c[1] = (char *)0x5ee740c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xfe0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571460;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPregnantEggs";
  local_3c[1] = (char *)0x52709079;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1678;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157149c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUntargetDistanceTime";
  local_3c[1] = (char *)0x21d2388;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x167c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015714d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOwnerMissionID";
  local_3c[1] = (char *)0x92709161;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x1680;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571514;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPersonality";
  local_3c[1] = (char *)0x72709236;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1684;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571550;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mColor";
  local_3c[1] = (char *)0x42a2b01;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1010;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157158c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCharmDamage";
  local_3c[1] = (char *)0x666441b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1694;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015715c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCharmTime";
  local_3c[1] = (char *)0x6664451;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x169c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571604;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mpCharmer";
  local_3c[1] = (char *)0x6664454;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bd0d50;
  local_14 = &LAB_00bd17b0;
  local_10 = sys_gui;
  local_8 = (code *)&LAB_00bcd450;
  local_3c[2] = (char *)0x1698;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571640;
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
