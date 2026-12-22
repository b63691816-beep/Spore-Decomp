// Кандидаты в методы cCastingManager - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 4
void FUN_01313370(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  code *local_18;
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  code *local_4;
  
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
  local_c = AssignVariantString8_294c10;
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
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ac9000;
  local_4 = nSPSkinner::cMesh::cMesh;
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
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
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
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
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
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mInUseAnimals";
  local_3c[1] = (char *)0x656812e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00aca620;
  local_14 = &LAB_00ac9f70;
  local_8 = SP::cAppModeEditorBase::TestCondition;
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

