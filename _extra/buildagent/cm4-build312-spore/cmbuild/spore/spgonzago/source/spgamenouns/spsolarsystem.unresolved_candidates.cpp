// Кандидаты в методы cSolarSystem - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 3
void FUN_013526b0(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  code *local_14;
  code *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  code *local_4;
  
  local_1c = &LAB_00692ca0;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_3c[0] = "mPlanets";
  local_3c[1] = (char *)0x38cfa88;
  local_24 = 0;
  local_20 = 0;
  local_18 = &LAB_00c86560;
  local_14 = eastl::vector_SP::cEditorExportCreatureBlock_eastl::sp_vector_allocator_::DoInsertValues;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = SP::cSPEditorLimbJoint::GetRightVector;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579d78;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = &LAB_00692ca0;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_3c[0] = "mCelestialBodies";
  local_3c[1] = (char *)0x38cfad9;
  local_24 = 0;
  local_20 = 0;
  local_18 = &LAB_00c85460;
  local_14 = FUN_00aca730;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = SP::cSPEditorLimbJoint::GetRightVector;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579db4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = &LAB_00692ca0;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_3c[0] = "mStar1";
  local_3c[1] = (char *)0x38cfae4;
  local_24 = 0;
  local_20 = 0;
  local_18 = &LAB_00c843f0;
  local_14 = (code *)&LAB_00bca960;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579df0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = &LAB_00692ca0;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_3c[0] = "mStar2";
  local_3c[1] = (char *)0x38cfafe;
  local_24 = 0;
  local_20 = 0;
  local_18 = &LAB_00c843f0;
  local_14 = (code *)&LAB_00bca960;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x3c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579e2c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

