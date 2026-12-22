// Размещение по эвристике имени/темы (уверенность: высокая - почти точное совпадение) - ТРЕБУЕТ ПРОВЕРКИ
// Кандидаты в методы cSPCameraControllerSolarSystem - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 6
void FUN_013a0c40(void)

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
  
  local_3c[0] = "mScaleFactor";
  local_3c[1] = (char *)0x3a212e6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xbc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6e28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtCenter";
  local_3c[1] = (char *)0x3a212f4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x8c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6e64;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtCurrent";
  local_3c[1] = (char *)0x3a21303;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x98;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6ea0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtVelocity";
  local_3c[1] = (char *)0x3a21318;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0xa4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6edc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOffsetCurrent";
  local_3c[1] = (char *)0x3a21342;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x68;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f18;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[0] = "mLastGalacticOffset";
  local_3c[1] = (char *)0x684df08;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f54;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = "mZoomTarget";
  local_3c[1] = (char *)0x3a21345;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xb4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = "mZoomVelocity";
  local_3c[1] = (char *)0x3a2135b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xb8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6fcc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = (char *)((int)"EmLastDeltaPhi" + 1);
  local_3c[1] = (char *)0x22556ef;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7008;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::Audio::Subscription>,eastl::fixed_hashtable_allocator<102,40,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::Audio::Subscription> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__Audio__Subscription__eastl__fix_5eb9bdd9.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,EA::Audio::Subscription>,0> * * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::Audio::Subscription>,eastl::fixed_hashtable_allocator<102,40,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::Audio::Subscription> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::Audio::Subscription>,eastl::fixed_hashtable_allocator<102,40,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::Audio::Subscription> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__Audio__Subscription__eastl__fix_5eb9bdd9.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,EA::Audio::Subscription>,0> * * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::Audio::Subscription>,eastl::fixed_hashtable_allocator<102,40,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::Audio::Subscription> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
void eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Subscription_eastl::fixed_hashtable_allocator_102_40_100_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Subscription_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(void)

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
  puVar3 = &DAT_016ddaa8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

