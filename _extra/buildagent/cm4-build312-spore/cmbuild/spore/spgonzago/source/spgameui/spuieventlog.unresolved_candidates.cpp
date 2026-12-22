// Размещение по эвристике имени/темы (уверенность: средняя - "CommManager" не объяснена, но EventLog совпадает) - ТРЕБУЕТ ПРОВЕРКИ
// Кандидаты в методы cEventLogCommManager - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 1
void FUN_01361e60(void)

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
  
  local_3c[0] = "mEventLogCommItems";
  local_3c[1] = (char *)0x4474bd5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00cfed20;
  local_14 = FUN_00aca730;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = SP::cSPEditorLimbJoint::GetRightVector;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01581cc8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

