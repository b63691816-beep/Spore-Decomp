// Кандидаты в методы cSPSimulatorPlayerUFO - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 2
void FUN_0139c100(void)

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
  code *local_c;
  code *local_8;
  code *local_4;
  
  local_3c[0] = "mPlayerUFO";
  local_3c[1] = (char *)0x22556e7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = eastl::vector_SP::tMDShort4_eastl::sp_vector_allocator_::reserve;
  local_14 = (code *)&LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6378;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxDistance";
  local_3c[1] = (char *)0x436e7e0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b63b4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxScanDistance";
  local_3c[1] = (char *)0x436e7e1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x4c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b63f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = (char *)((int)"G>mPosseUFOList" + 2);
  local_3c[1] = (char *)0x53e9f38;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c33820;
  local_14 = eastl::vector_cSPBoundingBox_eastl::sp_vector_allocator_::size;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c31ca0;
  local_4 = anonymous_namespace_::ApplyMorph_cSPVector3_int;
  local_3c[2] = (char *)0x70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b642c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] eastl::hashtable<unsigned int,unsigned int,eastl::fixed_hashtable_allocator<1002,8,1000,4,0,1>,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::reset - see headers/eastl/hashtable_unsigned_int_unsigned_int_eastl__fixed_hashtable_allocator_1002_8_1000_4_0_1__ea_5a1d14ee.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,unsigned int,eastl::fixed_hashtable_allocator<1002,8,1000,4,0,1>,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; void)
// [PDB] eastl::hashtable<unsigned int,unsigned int,eastl::fixed_hashtable_allocator<1002,8,1000,4,0,1>,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::reset - see headers/eastl/hashtable_unsigned_int_unsigned_int_eastl__fixed_hashtable_allocator_1002_8_1000_4_0_1__ea_5a1d14ee.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,unsigned int,eastl::fixed_hashtable_allocator<1002,8,1000,4,0,1>,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; void)
void eastl::hashtable_unsigned_int_unsigned_int_eastl::fixed_hashtable_allocator_1002_8_1000_4_0_1_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::reset(eastl::hashtable<unsigned int,unsigned int,eastl::fixed_hashtable_allocator<1002,8,1000,4,0,1>,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *void)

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
  puVar3 = &DAT_016dc6f0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> >,eastl::fixed_hashtable_allocator<102,12,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::reset - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Audio__Sound___68a8d126.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> >,eastl::fixed_hashtable_allocator<102,12,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> >,eastl::fixed_hashtable_allocator<102,12,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::reset - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Audio__Sound___68a8d126.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> >,eastl::fixed_hashtable_allocator<102,12,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Audio::Sound_eastl::fixed_hashtable_allocator_102_12_100_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Audio::Sound_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset(eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> >,eastl::fixed_hashtable_allocator<102,12,100,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Audio::Sound> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *void)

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
  puVar3 = &DAT_016dc12c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

