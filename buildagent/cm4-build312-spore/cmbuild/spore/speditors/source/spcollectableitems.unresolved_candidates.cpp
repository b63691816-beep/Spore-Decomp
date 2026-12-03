// Кандидаты в методы cCollectableItems - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 1
void FUN_012788c0(void)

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
  
  local_3c[0] = "mUnlockPoints";
  local_3c[1] = (char *)0x3a3b30d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x6d70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d5e8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mItemStatusInfos";
  local_3c[1] = (char *)0x3a3b3d4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = SP::Havok::FireSound;
  local_14 = FUN_00593a40;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index;
  local_4 = FUN_005962e0;
  local_3c[2] = (char *)0x4d00;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d624;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUnlockedItems";
  local_3c[1] = (char *)0x6676971;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00594c70;
  local_14 = SP::Havok::FireSound;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c31ca0;
  local_4 = (code *)&LAB_00596460;
  local_3c[2] = (char *)0x6d80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d660;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] eastl::vector<float,SP::cTerrainMapBase::allocator_128>::data - see headers/eastl/vector_float_SP__cTerrainMapBase__allocator_128_.h
// [PDB] authentic signature: thiscall float * (this: eastl::vector<float,SP::cTerrainMapBase::allocator_128> *; void)
// [PDB] eastl::vector<float,SP::cTerrainMapBase::allocator_128>::data - see headers/eastl/vector_float_SP__cTerrainMapBase__allocator_128_.h
// [PDB] authentic signature: thiscall float * (this: eastl::vector<float,SP::cTerrainMapBase::allocator_128> *; void)
float * eastl::vector_float_SP::cTerrainMapBase::allocator_128_::data(eastl::vector<float,SP::cTerrainMapBase::allocator_128> *void)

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
  puVar3 = &DAT_015e554c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] eastl::vector<`anonymous namespace'::cQuadInfo,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector__anonymous_namespace___cQuadInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<`anonymous namespace'::cQuadInfo,eastl::sp_vector_allocator> *; `anonymous-namespace'::cQuadInfo *, `anonymous-namespace'::cQuadInfo *)
// [PDB] eastl::vector<`anonymous namespace'::cQuadInfo,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector__anonymous_namespace___cQuadInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<`anonymous namespace'::cQuadInfo,eastl::sp_vector_allocator> *; `anonymous-namespace'::cQuadInfo *, `anonymous-namespace'::cQuadInfo *)
void eastl::vector_anonymous_namespace_::cQuadInfo_eastl::sp_vector_allocator_::DoDestroyValues(void)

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
  puVar3 = &DAT_015e5470;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

