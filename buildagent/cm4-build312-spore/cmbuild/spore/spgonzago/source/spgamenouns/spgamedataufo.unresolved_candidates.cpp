// Кандидаты в методы cSPGameDataUFO - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 24
void FUN_013388f0(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  code *local_18;
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  code *local_4;
  
  local_3c[0] = "mNextPosition";
  local_3c[1] = (char *)0x21fc170;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x718;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573290;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNextVelocity";
  local_3c[1] = (char *)0x58241ad;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x724;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015732cc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNextOrientation";
  local_3c[1] = (char *)0x21fc172;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ae33d0;
  local_14 = &LAB_00ae3400;
  local_10 = (code *)&LAB_00693120;
  local_c = FUN_00695040;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5700;
  local_3c[2] = (char *)0x730;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573308;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOffsetFromPosition";
  local_3c[1] = (char *)0x58241c6;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x740;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573344;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLastTangentialVelocity";
  local_3c[1] = (char *)0x21fc174;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x5f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573380;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_3c[0] = "mDestination";
  local_3c[1] = (char *)0x21fc178;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x750;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015733bc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAtDestination";
  local_3c[1] = (char *)0x21fc17c;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x74c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015733f8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRotateTowardsDestination";
  local_3c[1] = (char *)0x5823f78;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x624;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573434;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOffsetDueToDamage";
  local_3c[1] = (char *)0x21fc17e;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x60c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573470;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUFOType";
  local_3c[1] = (char *)0x21fc17f;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x714;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015734ac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDesiredModelKey";
  local_3c[1] = (char *)0x3868c14;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x780;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015734e8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_3c[0] = "mDesiredVisible";
  local_3c[1] = (char *)0x38784a4;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x77c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573524;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mZoomAltitude";
  local_3c[1] = (char *)0x519c29e;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x768;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573560;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStartEndPoint";
  local_3c[1] = (char *)0x53eb2fe;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x6bc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157359c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDestinationPlanet";
  local_3c[1] = (char *)0x53eb303;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = &LAB_00bdd350;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_3c[2] = (char *)0x75c;
  local_4 = FUN_00ac8050;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015735d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPreviousPlanet";
  local_3c[1] = (char *)0x5823bff;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = &LAB_00bdd350;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x760;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573614;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sDestinationStarKey";
  local_3c[1] = (char *)0x5823cbd;
  local_24 = 0;
  local_20 = 0;
  local_1c = EA::Text::PolygonFont::PolygonFont;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)0x0;
  local_3c[2] = (char *)&DAT_0168df6c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573650;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCFollowUFO";
  local_3c[1] = (char *)0x53ecd20;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = eastl::vector_SP::tMDShort4_eastl::sp_vector_allocator_::reserve;
  local_14 = &LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x68c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157368c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCFollowOffset";
  local_3c[1] = (char *)0x53efa00;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x694;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015736c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCOrbitOffset";
  local_3c[1] = (char *)0x53ff93c;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x6a0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573704;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCZoomOffset";
  local_3c[1] = (char *)0x5824001;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x6ac;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573740;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCFlockIndex";
  local_3c[1] = (char *)0x53ed0f8;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x6b0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157377c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCWeapon";
  local_3c[1] = (char *)0x5823a4c;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x790;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015737b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCGroundWeapon";
  local_3c[1] = (char *)0x5823a79;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x794;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015737f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCNearAirWeapon";
  local_3c[1] = (char *)0x5823a7b;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x798;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573830;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCMediumAirWeapon";
  local_3c[1] = (char *)0x615d246;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x79c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157386c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCFarAirWeapon";
  local_3c[1] = (char *)0x615d248;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x7a0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015738a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCAbductWeapon";
  local_3c[1] = (char *)0x5823a7d;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x7a4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015738e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sNPCHomeStarKey";
  local_3c[1] = (char *)0x5823afe;
  local_24 = 0;
  local_20 = 0;
  local_1c = EA::Text::PolygonFont::PolygonFont;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)0x0;
  local_3c[2] = (char *)&DAT_0168df70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573920;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEnergy";
  local_3c[1] = (char *)0x581e106;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x7f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157395c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxEnergy";
  local_3c[1] = (char *)0x581e107;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x7f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573998;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mOwnerMission";
  local_3c[1] = (char *)0x644fb47;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00ae97b0;
  local_14 = &LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_8 = (code *)&LAB_00b6f550;
  local_3c[2] = (char *)0x800;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015739d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



// голосов по совпадению имени поля: 1
void FUN_01346590(void)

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
  puVar3 = &DAT_01691fe0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] checkerlib::operator*
// [PDB] authentic signature: near_c checkerlib::vector_2 (const checkerlib::vector_2 *, const float *)
// [PDB] checkerlib::operator*
// [PDB] authentic signature: near_c checkerlib::vector_2 (const checkerlib::vector_2 *, const float *)
void checkerlib::operator_vector_2_float(void)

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
  
  local_3c[0] = "mUFOType";
  local_3c[1] = (char *)0x648cfb0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576840;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPosition";
  local_3c[1] = (char *)0x648cfb6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157687c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHealth";
  local_3c[1] = (char *)0x648cfba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015768b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxHealth";
  local_3c[1] = (char *)0x648cfbe;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015768f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mBomberIndex";
  local_3c[1] = (char *)0x648cfc2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576930;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

