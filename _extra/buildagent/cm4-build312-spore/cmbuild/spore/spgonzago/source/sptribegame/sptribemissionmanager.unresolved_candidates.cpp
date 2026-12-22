// Кандидаты в методы cSPTribeMissionManager - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 1
void FUN_0135d720(void)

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
  undefined1 *local_c;
  undefined1 *local_8;
  code *local_4;
  
  local_3c[0] = "mpTribeToTribeMission";
  local_3c[1] = (char *)0xb43c938e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = EA::AutoRefCount_SP::cSPEditorPaintTheme_::_AutoRefCount_SP::cSPEditorPaintTheme;
  local_14 = &LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157ee90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTribeToTribeMissionMap";
  local_3c[1] = (char *)0x743c9504;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = EA::AutoRefCount_SP::cSPEditorComplexityMeter_::AutoRefCount_SP::cSPEditorComplexityMeter;
  local_14 = &LAB_00b6fc90;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00cd36f0;
  local_4 = (code *)&LAB_00cd3920;
  local_3c[2] = (char *)0x78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157eecc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

