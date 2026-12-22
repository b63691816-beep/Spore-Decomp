// Кандидаты в методы cStarMap - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 1
void FUN_013a9450(void)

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
  
  local_3c[0] = "mTravelTrail";
  local_3c[1] = (char *)0x3dee991;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_010453f0;
  local_14 = EA::Locale::SetDateString;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_01044f30;
  local_4 = EA::Locale::SetNumberString_double_wchar_t_int_wchar_t;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b85a0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

