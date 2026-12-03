// Размещение по эвристике имени/темы (уверенность: средняя) - ТРЕБУЕТ ПРОВЕРКИ
// Кандидаты в методы tVehicleOrders - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 2
void FUN_01357d00(void)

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
  
  local_3c[0] = "mpTarget";
  local_3c[1] = (char *)0x3b0990b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = SP::Audio::cPrimitiveHeightAtAvatar::Name;
  local_14 = &LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c920;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAction";
  local_3c[1] = (char *)0x3b0990c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c95c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMovePoint";
  local_3c[1] = (char *)0x5135515;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c998;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlayerID";
  local_3c[1] = (char *)0x3b0990e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c9d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

