// Кандидаты в методы cSPMissionManagerBase - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 3
void FUN_0131fda0(void)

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
  puVar3 = &DAT_0168736c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] SP::`anonymous namespace'::cAnimManagerCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cAnimManagerCheat *; EA::ArgScript::cArguments *)
// [PDB] SP::`anonymous namespace'::cAnimManagerCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cAnimManagerCheat *; EA::ArgScript::cArguments *)
void __thiscall SP::_anonymous_namespace_::cAnimManagerCheat::Execute(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  code *local_4;
  
  local_3c[0] = "mIDColorID";
  local_3c[1] = (char *)0x5594700;
  local_24 = 0;
  local_20 = &LAB_00b6e230;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b0d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCachedColor";
  local_3c[1] = (char *)0x6cf7f50;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b114;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_01687980 = 0x53dbcf2;
  return;
}

// [PDB] SP::`anonymous namespace'::cAnimManagerCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cAnimManagerCheat *; EA::ArgScript::cArguments *)
// [PDB] SP::`anonymous namespace'::cAnimManagerCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cAnimManagerCheat *; EA::ArgScript::cArguments *)
void __thiscall SP::_anonymous_namespace_::cAnimManagerCheat::Execute(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  code *local_18;
  code *local_14;
  code *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  code *local_4;
  
  local_3c[0] = "mCreatureMissionList";
  local_3c[1] = (char *)0x940fd9b5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b701b0;
  local_14 = FUN_00aca730;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = SP::cSPEditorLimbJoint::GetRightVector;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b198;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCreatureMissionMap";
  local_3c[1] = (char *)0x53540b3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b6fb20;
  local_14 = (code *)&LAB_00b6fc90;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00cd36f0;
  local_4 = (code *)&LAB_00cd3920;
  local_3c[2] = (char *)0x28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b1d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpeciesMissionMap";
  local_3c[1] = (char *)0xf40fd9b4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = hkConvexListConvexShape::getCollisionSpheresInfo;
  local_14 = (code *)&LAB_00b6ffa0;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6fd80;
  local_4 = FUN_00b70410;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b210;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpDisplayedSpeciesMission";
  local_3c[1] = (char *)0xb40fd9ab;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b6fa00;
  local_14 = (code *)&LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x68;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b24c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpDisplayedTutorialMission";
  local_3c[1] = (char *)0xb40fd9ac;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b6fa30;
  local_14 = (code *)&LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x6c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b288;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] SP::`anonymous namespace'::cAnimManagerCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cAnimManagerCheat *; EA::ArgScript::cArguments *)
// [PDB] SP::`anonymous namespace'::cAnimManagerCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cAnimManagerCheat *; EA::ArgScript::cArguments *)
void __thiscall SP::_anonymous_namespace_::cAnimManagerCheat::Execute(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  code *local_18;
  code *local_14;
  code *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  code *local_4;
  
  local_3c[0] = "mDroneOwnerMap";
  local_3c[1] = (char *)0x6ef53d5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b71b90;
  local_14 = FUN_00b71680;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b71570;
  local_4 = FUN_00baa2b0;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b308;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

