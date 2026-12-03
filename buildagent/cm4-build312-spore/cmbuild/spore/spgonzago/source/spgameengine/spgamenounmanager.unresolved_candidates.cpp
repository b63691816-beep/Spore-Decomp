// Кандидаты в методы cGameNounManager - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 3
void FUN_0131aac0(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  code *local_18;
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  code *local_4;
  
  local_3c[0] = "mAvatar";
  local_3c[1] = (char *)0x222ceb7;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00b20510;
  local_14 = (code *)&LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x54;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015685a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAvatarHerd";
  local_3c[1] = (char *)0x52aea77b;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00b20540;
  local_14 = (code *)&LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x58;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015685e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPosseMembers";
  local_3c[1] = (char *)0xd26a1d6f;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00acdf10;
  local_14 = FUN_00aca730;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = SP::cSPEditorLimbJoint::GetRightVector;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568620;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpPlayerTribe";
  local_3c[1] = (char *)0x222ceb9;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00aca090;
  local_14 = (code *)&LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156865c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpPlayer";
  local_3c[1] = (char *)0x2c215c5;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00b20570;
  local_14 = (code *)&LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568698;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = (code *)&LAB_00692ca0;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_3c[0] = "mPoliticalMap";
  local_3c[1] = (char *)0x2cb7255;
  local_24 = 0;
  local_20 = 0;
  local_18 = FUN_00b21e60;
  local_14 = FUN_00ba94e0;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ba7450;
  local_4 = FUN_00baa2b0;
  local_3c[2] = (char *)0xd0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015686d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "cGameData::sInstanceIDGenerator";
  local_3c[1] = (char *)0x3cdd5c7;
  local_24 = 0;
  local_20 = 0;
  local_1c = EA::Text::PolygonFont::PolygonFont;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)0x0;
  local_3c[2] = (char *)&DAT_0167be28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568710;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
void __thiscall SP::cSPCreatureAnimWorld::DrawLayer(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  code *local_c;
  code *local_8;
  undefined1 *local_4;
  
  local_3c[0] = "mInitializationType";
  local_3c[1] = (char *)0x224252d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x30;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568d40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
void __thiscall SP::cSPCreatureAnimWorld::DrawLayer(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24 [9];
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_0167e744;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
void __thiscall SP::cSPCreatureAnimWorld::DrawLayer(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24 [9];
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_0167e720;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
void __thiscall SP::cSPCreatureAnimWorld::DrawLayer(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24 [9];
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_0167e874;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
// [PDB] SP::cSPCreatureAnimWorld::DrawLayer - see headers/SP/cSPCreatureAnimWorld.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureAnimWorld *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
void __thiscall SP::cSPCreatureAnimWorld::DrawLayer(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24 [9];
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_0167e780;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

