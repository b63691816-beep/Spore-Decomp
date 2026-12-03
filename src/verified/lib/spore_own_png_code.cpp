// Функции с 'png' в строках, которые НЕ являются libpng - собственный код Spore.
// Оставлены с FUN_-именами, требуют обычной decompile-реконструкции.



// FUN_00543F00: Sporepedia XML-фид (sp:parent, application/x-cell+xml, MIME image/png)
void FUN_00543f00(void)

{
  int local_554 [2];
  wchar_t *local_54c;
  undefined4 local_548;
  wchar_t *local_544;
  undefined4 local_540;
  int local_53c [2];
  wchar_t *local_534;
  undefined4 local_530;
  wchar_t *local_52c;
  undefined4 local_528;
  int local_524 [2];
  wchar_t *local_51c;
  undefined4 local_518;
  int local_514 [2];
  wchar_t *local_50c;
  undefined4 local_508;
  int local_504 [2];
  wchar_t *local_4fc;
  undefined4 local_4f8;
  int local_4f4 [2];
  wchar_t *local_4ec;
  undefined4 local_4e8;
  int local_4e4 [2];
  wchar_t *local_4dc;
  undefined4 local_4d8;
  int local_4d4 [2];
  wchar_t *local_4cc;
  undefined4 local_4c8;
  int local_4c4 [2];
  wchar_t *local_4bc;
  undefined4 local_4b8;
  int local_4b4 [2];
  wchar_t *local_4ac [2];
  code *local_4a4;
  undefined4 local_4a0;
  code *local_49c;
  undefined4 local_498;
  code *local_494;
  undefined4 local_490;
  int local_48c [2];
  wchar_t *local_484 [2];
  code *local_47c;
  undefined4 local_478;
  code *local_474;
  undefined4 local_470;
  code *local_46c;
  undefined4 local_468;
  int local_464 [2];
  wchar_t *local_45c [2];
  code *local_454;
  undefined4 local_450;
  code *local_44c;
  undefined4 local_448;
  code *local_444;
  undefined4 local_440;
  int local_43c [2];
  wchar_t *local_434 [2];
  code *local_42c;
  undefined4 local_428;
  code *local_424;
  undefined4 local_420;
  code *local_41c;
  undefined4 local_418;
  int local_414 [2];
  wchar_t *local_40c [2];
  code *local_404;
  undefined4 local_400;
  code *local_3fc;
  undefined4 local_3f8;
  code *local_3f4;
  undefined4 local_3f0;
  int local_3ec [2];
  wchar_t *local_3e4 [2];
  code *local_3dc;
  undefined4 local_3d8;
  code *local_3d4;
  undefined4 local_3d0;
  code *local_3cc;
  undefined4 local_3c8;
  int local_3c4 [2];
  wchar_t *local_3bc [2];
  code *local_3b4;
  undefined4 local_3b0;
  code *local_3ac;
  undefined4 local_3a8;
  code *local_3a4;
  undefined4 local_3a0;
  int local_39c [2];
  wchar_t *local_394 [2];
  code *local_38c;
  undefined4 local_388;
  code *local_384;
  undefined4 local_380;
  code *local_37c;
  undefined4 local_378;
  int local_374 [2];
  wchar_t *local_36c [2];
  code *local_364;
  undefined4 local_360;
  code *local_35c;
  undefined4 local_358;
  code *local_354;
  undefined4 local_350;
  int local_34c [2];
  undefined *local_344 [2];
  code *local_33c;
  undefined4 local_338;
  code *local_334;
  undefined4 local_330;
  code *local_32c;
  undefined4 local_328;
  int local_324 [2];
  undefined *local_31c [2];
  code *local_314;
  undefined4 local_310;
  code *local_30c;
  undefined4 local_308;
  code *local_304;
  undefined4 local_300;
  int local_2fc [2];
  undefined2 *local_2f4 [2];
  code *local_2ec;
  undefined4 local_2e8;
  code *local_2e4;
  undefined4 local_2e0;
  code *local_2dc;
  undefined4 local_2d8;
  int local_2d4 [2];
  wchar_t *local_2cc [2];
  code *local_2c4;
  undefined4 local_2c0;
  code *local_2bc;
  undefined4 local_2b8;
  code *local_2b4;
  undefined4 local_2b0;
  int local_2ac [2];
  wchar_t *local_2a4 [2];
  code *local_29c;
  undefined4 local_298;
  code *local_294;
  undefined4 local_290;
  code *local_28c;
  undefined4 local_288;
  int local_284 [2];
  wchar_t *local_27c [2];
  code *local_274;
  undefined4 local_270;
  code *local_26c;
  undefined4 local_268;
  code *local_264;
  undefined4 local_260;
  int local_25c [2];
  wchar_t *local_254 [2];
  code *local_24c;
  undefined4 local_248;
  code *local_244;
  undefined4 local_240;
  code *local_23c;
  undefined4 local_238;
  int local_234 [2];
  wchar_t *local_22c [2];
  code *local_224;
  undefined4 local_220;
  code *local_21c;
  undefined4 local_218;
  code *local_214;
  undefined4 local_210;
  int local_20c [2];
  wchar_t *local_204 [2];
  code *local_1fc;
  undefined4 local_1f8;
  code *local_1f4;
  undefined4 local_1f0;
  code *local_1ec;
  undefined4 local_1e8;
  int local_1e4 [2];
  wchar_t *local_1dc [2];
  code *local_1d4;
  undefined4 local_1d0;
  code *local_1cc;
  undefined4 local_1c8;
  code *local_1c4;
  undefined4 local_1c0;
  int local_1bc [2];
  wchar_t *local_1b4 [2];
  code *local_1ac;
  undefined4 local_1a8;
  code *local_1a4;
  undefined4 local_1a0;
  code *local_19c;
  undefined4 local_198;
  int local_194 [2];
  wchar_t *local_18c [2];
  code *local_184;
  undefined4 local_180;
  code *local_17c;
  undefined4 local_178;
  code *local_174;
  undefined4 local_170;
  int local_16c [2];
  wchar_t *local_164 [2];
  code *local_15c;
  undefined4 local_158;
  code *local_154;
  undefined4 local_150;
  code *local_14c;
  undefined4 local_148;
  int local_144 [2];
  wchar_t *local_13c [2];
  code *local_134;
  undefined4 local_130;
  code *local_12c;
  undefined4 local_128;
  code *local_124;
  undefined4 local_120;
  int local_11c [2];
  wchar_t *local_114 [2];
  code *local_10c;
  undefined4 local_108;
  code *local_104;
  undefined4 local_100;
  code *local_fc;
  undefined4 local_f8;
  int local_f4 [2];
  wchar_t *local_ec [2];
  code *local_e4;
  undefined4 local_e0;
  code *local_dc;
  undefined4 local_d8;
  code *local_d4;
  undefined4 local_d0;
  int local_cc [2];
  wchar_t *local_c4 [2];
  code *local_bc;
  undefined4 local_b8;
  code *local_b4;
  undefined4 local_b0;
  code *local_ac;
  undefined4 local_a8;
  int local_a4 [2];
  wchar_t *local_9c [2];
  code *local_94;
  undefined4 local_90;
  code *local_8c;
  undefined4 local_88;
  code *local_84;
  undefined4 local_80;
  int local_7c [2];
  wchar_t *local_74 [2];
  code *local_6c;
  undefined4 local_68;
  code *local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;
  int local_54 [2];
  wchar_t *local_4c [2];
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  int local_2c [2];
  wchar_t *local_24 [2];
  code *local_1c;
  undefined4 local_18;
  code *local_14;
  undefined4 local_10;
  code *local_c;
  undefined4 local_8;
  
  spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128(&DAT_015e2e48,DAT_015e2e48,DAT_015e2e4c);
  eastl::vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::_vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1(&DAT_015e2e48,6);
  local_c = FUN_00542330;
  local_8 = 0;
  local_14 = FUN_00542330;
  local_10 = 0;
  local_24[0] = L"feed";
  local_1c = FUN_00542330;
  local_18 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_2c,local_24);
  local_34 = FUN_00542460;
  local_30 = 0;
  local_3c = FUN_00542460;
  local_38 = 0;
  local_4c[0] = L"entry";
  local_44 = FUN_00542460;
  local_40 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_54,local_4c);
  local_5c = SP::cViewManagerCommand::Description;
  local_58 = 0;
  local_64 = SP::cViewManagerCommand::Description;
  local_60 = 0;
  local_74[0] = L"author";
  local_6c = SP::cViewManagerCommand::Description;
  local_68 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_7c,local_74);
  local_84 = FUN_00542cb0;
  local_80 = 0;
  local_8c = FUN_00542cb0;
  local_88 = 0;
  local_9c[0] = L"sp:parent";
  local_94 = FUN_00542cb0;
  local_90 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_a4,local_9c);
  local_ac = FUN_00542ee0;
  local_a8 = 0;
  local_b4 = FUN_00542ee0;
  local_b0 = 0;
  local_c4[0] = L"sp:original";
  local_bc = FUN_00542ee0;
  local_b8 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_cc,local_c4);
  local_d4 = FUN_00542730;
  local_d0 = 0;
  local_dc = FUN_00542730;
  local_d8 = 0;
  local_ec[0] = L"sp:stat";
  local_e4 = FUN_00542730;
  local_e0 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_f4,local_ec);
  local_fc = FUN_00543590;
  local_f8 = 0;
  local_104 = FUN_00543590;
  local_100 = 0;
  local_114[0] = L"link";
  local_10c = FUN_00543590;
  local_108 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_11c,local_114);
  local_124 = FUN_005439d0;
  local_120 = 0;
  local_12c = FUN_005439d0;
  local_128 = 0;
  local_13c[0] = L"category";
  local_134 = FUN_005439d0;
  local_130 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_144,local_13c);
  local_14c = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cMWPickData_SP::cMWPickData;
  local_148 = 0;
  local_154 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cMWPickData_SP::cMWPickData;
  local_150 = 0;
  local_164[0] = L"sp:image_1";
  local_15c = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cMWPickData_SP::cMWPickData;
  local_158 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_16c,local_164);
  local_174 = FUN_00543bb0;
  local_170 = 0;
  local_17c = FUN_00543bb0;
  local_178 = 0;
  local_18c[0] = L"sp:image_2";
  local_184 = FUN_00543bb0;
  local_180 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_194,local_18c);
  local_19c = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::cMWPickData_SP::cMWPickData;
  local_198 = 0;
  local_1a4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::cMWPickData_SP::cMWPickData;
  local_1a0 = 0;
  local_1b4[0] = L"sp:image_3";
  local_1ac = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::cMWPickData_SP::cMWPickData;
  local_1a8 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_1bc,local_1b4);
  local_1c4 = FUN_00543bf0;
  local_1c0 = 0;
  local_1cc = FUN_00543bf0;
  local_1c8 = 0;
  local_1dc[0] = L"sp:image_4";
  local_1d4 = FUN_00543bf0;
  local_1d0 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2e48,local_1e4,local_1dc);
  spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128(&DAT_015e2da8,DAT_015e2da8,DAT_015e2dac);
  eastl::vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::_vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1(&DAT_015e2da8,0xe);
  local_1ec = FUN_005423f0;
  local_1e8 = 0;
  local_1f4 = FUN_005423f0;
  local_1f0 = 0;
  local_204[0] = L"feed";
  local_1fc = FUN_005423f0;
  local_1f8 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_20c,local_204);
  local_214 = rw::graphics::Raster::GetFormat;
  local_210 = 0;
  local_21c = rw::graphics::Raster::GetFormat;
  local_218 = 0;
  local_22c[0] = L"entry";
  local_224 = rw::graphics::Raster::GetFormat;
  local_220 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_234,local_22c);
  local_23c = FUN_005426d0;
  local_238 = 0;
  local_244 = FUN_005426d0;
  local_240 = 0;
  local_254[0] = L"author";
  local_24c = FUN_005426d0;
  local_248 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_25c,local_254);
  local_264 = FUN_00543110;
  local_260 = 0;
  local_26c = FUN_00543110;
  local_268 = 0;
  local_27c[0] = L"title";
  local_274 = FUN_00543110;
  local_270 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_284,local_27c);
  local_28c = eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoDestroyValues;
  local_288 = 0;
  local_294 = eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoDestroyValues;
  local_290 = 0;
  local_2a4[0] = L"subtitle";
  local_29c = eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoDestroyValues;
  local_298 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_2ac,local_2a4);
  local_2b4 = FUN_005431f0;
  local_2b0 = 0;
  local_2bc = FUN_005431f0;
  local_2b8 = 0;
  local_2cc[0] = L"subcount";
  local_2c4 = FUN_005431f0;
  local_2c0 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_2d4,local_2cc);
  local_2dc = eastl::operator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool;
  local_2d8 = 0;
  local_2e4 = eastl::operator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool;
  local_2e0 = 0;
  local_2f4[0] = &DAT_013f3868;
  local_2ec = eastl::operator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool;
  local_2e8 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_2fc,local_2f4);
  local_304 = FUN_005432e0;
  local_300 = 0;
  local_30c = FUN_005432e0;
  local_308 = 0;
  local_31c[0] = &DAT_013f3860;
  local_314 = FUN_005432e0;
  local_310 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_324,local_31c);
  local_32c = eastl::vector_SP::cSpatialObject_eastl::sp_vector_allocator_::DoDestroyValues;
  local_328 = 0;
  local_334 = eastl::vector_SP::cSpatialObject_eastl::sp_vector_allocator_::DoDestroyValues;
  local_330 = 0;
  local_344[0] = &_Str2_013f3858;
  local_33c = eastl::vector_SP::cSpatialObject_eastl::sp_vector_allocator_::DoDestroyValues;
  local_338 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_34c,local_344);
  local_354 = FUN_00542e80;
  local_350 = 0;
  local_35c = FUN_00542e80;
  local_358 = 0;
  local_36c[0] = L"sp:parent";
  local_364 = FUN_00542e80;
  local_360 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_374,local_36c);
  local_37c = FUN_005430b0;
  local_378 = 0;
  local_384 = FUN_005430b0;
  local_380 = 0;
  local_394[0] = L"sp:original";
  local_38c = FUN_005430b0;
  local_388 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_39c,local_394);
  local_3a4 = FUN_00543440;
  local_3a0 = 0;
  local_3ac = FUN_00543440;
  local_3a8 = 0;
  local_3bc[0] = L"updated";
  local_3b4 = FUN_00543440;
  local_3b0 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_3c4,local_3bc);
  local_3cc = FUN_005434a0;
  local_3c8 = 0;
  local_3d4 = FUN_005434a0;
  local_3d0 = 0;
  local_3e4[0] = L"published";
  local_3dc = FUN_005434a0;
  local_3d8 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_3ec,local_3e4);
  local_3f4 = eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int64_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int64_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare;
  local_3f0 = 0;
  local_3fc = eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int64_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int64_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare;
  local_3f8 = 0;
  local_40c[0] = L"summary";
  local_404 = eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int64_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int64_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare;
  local_400 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_414,local_40c);
  local_41c = SP::cGameViewManager::ShutdownForGameMode;
  local_418 = 0;
  local_424 = SP::cGameViewManager::ShutdownForGameMode;
  local_420 = 0;
  local_434[0] = L"sp:stat";
  local_42c = SP::cGameViewManager::ShutdownForGameMode;
  local_428 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_43c,local_434);
  local_444 = eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoFreeNode;
  local_440 = 0;
  local_44c = eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoFreeNode;
  local_448 = 0;
  local_45c[0] = L"sp:notify";
  local_454 = eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoFreeNode;
  local_450 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_464,local_45c);
  local_46c = eastl::pair_eastl::rbtree_iterator_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_const_enum_EA::COM::InterfaceId_const_bool_::pair_eastl::rbtree_iterator_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_const_enum_EA::COM::InterfaceId_const_bool;
  local_468 = 0;
  local_474 = eastl::pair_eastl::rbtree_iterator_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_const_enum_EA::COM::InterfaceId_const_bool_::pair_eastl::rbtree_iterator_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_const_enum_EA::COM::InterfaceId_const_bool;
  local_470 = 0;
  local_484[0] = L"sp:maxis-made";
  local_47c = eastl::pair_eastl::rbtree_iterator_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_const_enum_EA::COM::InterfaceId_const_bool_::pair_eastl::rbtree_iterator_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_const_enum_EA::COM::InterfaceId_const_bool;
  local_478 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_48c,local_484);
  local_494 = eastl::rbtree_iterator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_::rbtree_iterator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool;
  local_490 = 0;
  local_49c = eastl::rbtree_iterator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_::rbtree_iterator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool;
  local_498 = 0;
  local_4ac[0] = L"modeltype";
  local_4a4 = eastl::rbtree_iterator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_::rbtree_iterator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool;
  local_4a0 = 0;
  eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(&DAT_015e2da8,local_4b4,local_4ac);
  eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(&DAT_015e2f54,DAT_015e2f54,DAT_015e2f58);
  FUN_00547440(&DAT_015e2f54,9);
  local_4bc = L"application/x-cell+xml";
  local_4b8 = 0x3d97a8e4;
  FUN_00547520(&DAT_015e2f54,local_4c4,&local_4bc);
  local_4cc = L"application/x-creature+xml";
  local_4c8 = 0x2b978c46;
  FUN_00547520(&DAT_015e2f54,local_4d4,&local_4cc);
  local_4dc = L"application/x-building+xml";
  local_4d8 = 0x2399be55;
  FUN_00547520(&DAT_015e2f54,local_4e4,&local_4dc);
  local_4ec = L"application/x-vehicle+xml";
  local_4e8 = 0x24682294;
  FUN_00547520(&DAT_015e2f54,local_4f4,&local_4ec);
  local_4fc = L"application/x-ufo+xml";
  local_4f8 = 0x476a98c7;
  FUN_00547520(&DAT_015e2f54,local_504,&local_4fc);
  local_50c = L"application/x-flora+xml";
  local_508 = 0x438f6347;
  FUN_00547520(&DAT_015e2f54,local_514,&local_50c);
  local_51c = L"application/x-adventure+xml";
  local_518 = 0x366a930d;
  FUN_00547520(&DAT_015e2f54,local_524,&local_51c);
  local_534 = L"image/png";
  local_530 = 0x2f7d0004;
  local_52c = L"image/png";
  local_528 = 0x2f7d0004;
  FUN_00547520(&DAT_015e2f54,local_53c,&local_52c);
  local_54c = L"img/png";
  local_548 = 0x2f7d0004;
  local_544 = L"img/png";
  local_540 = 0x2f7d0004;
  FUN_00547520(&DAT_015e2f54,local_554,&local_544);
  _DAT_015e2d90 = FUN_00541600;
  _DAT_015e2d94 = anonymous_namespace_::PostStartGameAfterLoad;
  _DAT_015e2d98 = anonymous_namespace_::PostStartGameAfterLoad;
  DAT_015e2d9c = 1;
  return;
}






// FUN_007B8CB0: Генератор имён файлов скриншотов существ (часть 1)
void __thiscall FUN_007b8cb0(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  size_t _Size;
  undefined **ppuVar8;
  float unaff_EBP;
  float unaff_ESI;
  uint uVar9;
  void *_Dst;
  int unaff_EDI;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  void *pvVar15;
  void *local_84;
  float fStack_80;
  int iStack_7c;
  int local_78;
  int *local_74;
  undefined *local_70;
  float local_6c [3];
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  int iStack_58;
  int iStack_54;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined *puStack_38;
  undefined2 *puStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214c7a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_007c50b0(*(void **)((int)this + 0x18),(float *)*param_3,'\0','\0');
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  FUN_007c3c20(*(void **)((int)this + 0x18),&local_50);
  pvVar15 = *(void **)(*(int *)((int)this + 0x20) + 0x28);
  local_84 = pvVar15;
  FUN_007c40c0(*(void **)((int)this + 0x18),local_6c,&local_70);
  fVar2 = (float)(int)pvVar15;
  if ((int)pvVar15 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_6c[0] = local_6c[0] * (1.0 / fVar2);
  local_70 = (undefined *)((1.0 / fVar2) * (float)local_70);
  local_50 = pvVar15;
  SP::cTribeInputStrategy::CallSelectedGroupVocal(*(void **)((int)this + 0x18),local_6c[0],(float)local_70);
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  piVar7 = &local_78;
  ppuVar8 = &local_3c;
  (**(code **)(*piVar5 + 0x24))
            (*(undefined4 *)(*(int *)((int)this + 0x20) + 8),
             *(undefined4 *)(*(int *)((int)this + 0x20) + 0xc),ppuVar8,&local_40,&local_74);
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  pvVar1 = *(void **)(*(int *)((int)this + 0x20) + 0xc);
  iVar6 = (**(code **)(*piVar5 + 0x18))(*(undefined4 *)(*(int *)((int)this + 0x20) + 8));
  local_70 = (undefined *)(uint)(*(byte *)(iVar6 + 0x10) >> 3);
  uVar9 = (int)local_70 * unaff_EDI * (int)piVar7;
  local_84 = (void *)SP::cMeshSimplifier::Simplify(uVar9 * (int)pvVar15 * (int)pvVar15,"Graphics",0);
  local_78 = SP::cMeshSimplifier::Simplify(uVar9,"Graphics",0);
  ppuVar14 = (undefined **)0x0;
  if (pvVar15 == (void *)0x0) {
    ppuVar8 = (undefined **)0x0;
  }
  else {
    fStack_80 = (float)((int)pvVar15 + -1);
    if ((int)pvVar15 + -1 < 0) {
      fStack_80 = fStack_80 + 4.2949673e+09;
    }
    do {
      fVar2 = (float)(int)ppuVar14;
      if ((int)ppuVar14 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      ppuVar13 = (undefined **)0x0;
      local_74 = (int *)(fStack_80 - (fVar2 + fVar2));
      do {
        fVar2 = (float)(int)ppuVar13;
        if ((int)ppuVar13 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        FUN_007c4ad0(*(void **)((int)this + 0x18),(float)local_74 * unaff_EBP,
                     -(fStack_80 - (fVar2 + fVar2)) * unaff_ESI);
        SP::cTribeInputStrategy::GiveGroupOrder(*(void **)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x20) + 8));
        FUN_007c3c50(*(void **)((int)this + 0x18),7);
        local_4c = *(undefined4 *)((int)this + 0x18);
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0x13c))();
        uVar4 = uStack_10;
        uVar3 = uStack_18;
        iVar6 = iStack_1c;
        (**(code **)(*piVar5 + 0xc))(iStack_1c,uStack_18,&local_4c,uStack_10);
        piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))();
        iVar12 = iVar6;
        (**(code **)(*piVar5 + 0xc))(iVar6,uVar3,auStack_5c,uVar4);
        if (*(int *)(*(int *)((int)this + 0x20) + 0x54) != 0) {
          (**(code **)(**(int **)(*(int *)((int)this + 0x20) + 0x54) + 0xc))
                    (iVar6,uVar3,local_6c,uVar4);
        }
        piVar5 = (int *)FUN_0067dd50();
        iVar11 = 0;
        iVar10 = 1;
        (**(code **)(*piVar5 + 0x40))(uVar4,0x12,0x12,local_6c);
        if (((iVar12 == iVar10 + -1) && (iVar11 == iVar10 + -1)) &&
           (iVar12 = *(int *)((int)this + 0x20), *(int *)(iVar12 + 0x40) != 0)) {
          iVar10 = **(int **)(*(int *)(iVar12 + 0x40) + 0xc);
          *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar12 + 8);
          *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar12 + 0xc);
          FUN_007b49f0(*(void **)(*(int *)((int)this + 0x20) + 0x40),iVar6,uVar3,&local_84,uVar4);
        }
        piVar5 = (int *)SP::cBuildingCityHall::Write();
        (**(code **)(*piVar5 + 0x30))
                  (*(undefined4 *)(*(int *)((int)this + 0x20) + 8),
                   *(undefined4 *)(*(int *)((int)this + 0x20) + 0xc),pvVar1);
        _Size = (int)local_70 * unaff_EDI;
        _Dst = (void *)((int)((int)ppuVar13 * (int)piVar7 * (int)ppuVar8 + (int)ppuVar14) *
                        (int)local_70 * unaff_EDI + (int)local_84);
        iVar6 = _Size * (int)ppuVar8;
        iStack_7c = 0;
        pvVar15 = pvVar1;
        if (0 < (int)piVar7) {
          do {
            memcpy(_Dst,pvVar15,_Size);
            pvVar15 = (void *)((int)pvVar15 + _Size);
            iStack_7c = iStack_7c + 1;
            _Dst = (void *)((int)_Dst + iVar6);
          } while (iStack_7c < (int)piVar7);
        }
        ppuVar13 = (undefined **)((int)ppuVar13 + 1);
      } while (ppuVar13 < ppuVar8);
      ppuVar14 = (undefined **)((int)ppuVar14 + 1);
    } while (ppuVar14 < ppuVar8);
  }
  local_70 = (undefined *)SP::cMeshSimplifier::Simplify(0x38,"Graphics",0);
  uStack_24 = 0;
  if (local_70 == (undefined *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = SP::cNpcTribeController::DoTribeGrowthSim(local_70,unaff_EDI * (int)ppuVar8,(int)piVar7 * (int)ppuVar8,local_84,
                          *(undefined4 *)(*(int *)((int)this + 0x20) + 0x2c),0x417b3a7);
  }
  uStack_24 = 0xffffffff;
  local_74 = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)();
  }
  iStack_58 = *(int *)(*(int *)((int)this + 0x20) + 0x2c);
  iStack_54 = *(int *)(*(int *)((int)this + 0x20) + 0x30);
  local_50 = (void *)0x41602b00;
  piVar7[2] = iStack_58;
  piVar7[3] = iStack_54;
  uStack_24 = 1;
  local_6c[0] = 0.0;
  piVar7[4] = 0x41602b00;
  local_70 = SP::StreamableReadFunc_cSPColorRGB();
  piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_3c = &_Src_01667bac;
  puStack_38 = &_Src_01667bac;
  puStack_34 = &DAT_01667bae;
  uStack_24 = CONCAT31(uStack_24._1_3_,2);
  FUN_0041e050(&local_3c,L"CRE_%s-%08x_ful.png");
  (**(code **)(*piVar5 + 0x80))(&iStack_58,local_3c);
  FUN_006b4b60(piVar7,local_78,(int *)0x0,&uStack_60);
  SP::cMeshSimplifier::Simplify((int)unaff_EBP);
  SP::cMeshSimplifier::Simplify((int)fStack_80);
  if ((2 < (int)((int)local_3c - local_44 & 0xfffffffeU)) && (local_44 != 0)) {
    SP::cMeshSimplifier::Simplify(local_44);
  }
  uStack_2c = 0xffffffff;
  (**(code **)(*piVar7 + 4))();
  ExceptionList = puStack_34;
  return;
}






// FUN_006320D0: Генератор имён файлов скриншотов существ (часть 2, CRE_%s-%08x_ful.png)
void __thiscall FUN_006320d0(void *this,uint param_1,char param_2)

{
  int iVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  LPCWSTR local_30;
  undefined *local_2c;
  undefined2 *local_28;
  undefined2 *local_20;
  undefined2 *local_1c;
  undefined2 *local_18;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
    iVar1 = param_1 * 4;
    this_00 = *(void **)(*(int *)(iVar1 + *(int *)((int)this + 4)) + 0x30);
    if (this_00 != (void *)0x0) {
      FUN_00692400(this_00,'\0');
      iVar2 = *(int *)(iVar1 + *(int *)((int)this + 4));
      iVar3 = *(int *)(iVar2 + 0x30);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
        SP::CreateCity(iVar3);
      }
    }
    if (param_2 != '\0') {
      local_20 = (undefined2 *)&_Src_01667bac;
      local_1c = (undefined2 *)&_Src_01667bac;
      local_18 = &DAT_01667bae;
      local_30 = (LPCWSTR)&_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      piVar4 = (int *)SP::StreamableReadFunc_cSPColorRGB();
      local_10 = &_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bae;
      uVar5 = FUN_00631e50();
      if ((char)uVar5 != '\0') {
        uVar6 = (**(code **)(*piVar4 + 0x28))();
        FUN_0041e050(&local_30,uVar6);
        FUN_0041e050(&local_20,L"CRE_%s-%08x_ful.png");
        FUN_00429580(&local_30,local_20,local_1c);
        FUN_00931fd0(local_30);
        uVar6 = (**(code **)(*piVar4 + 0x28))();
        FUN_0041e050(&local_30,uVar6);
        FUN_0041e050(&local_20,L"CRE_%s-%08x_sml.jpg");
        FUN_00429580(&local_30,local_20,local_1c);
        FUN_00931fd0(local_30);
      }
      if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0))
      {
        SP::cMeshSimplifier::Simplify((int)local_10);
      }
      if ((2 < (int)((int)local_28 - (int)local_30 & 0xfffffffeU)) && (local_30 != (LPCWSTR)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_30);
      }
      if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) &&
         (local_20 != (undefined2 *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_20);
      }
    }
    FUN_00631a10(this,*(int *)(iVar1 + *(int *)((int)this + 4)));
    piVar4 = *(int **)(*(int *)((int)this + 4) + iVar1);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(*(int *)((int)this + 4) + iVar1) = 0;
      (**(code **)(*piVar4 + 8))();
    }
    piVar7 = (int *)(*(int *)((int)this + 4) + iVar1);
    piVar4 = piVar7 + 1;
    if (piVar4 < *(int **)((int)this + 8)) {
      eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire(piVar4,*(int **)((int)this + 8),piVar7);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 8))();
    }
    uVar5 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
    if (uVar5 <= *(uint *)((int)this + 0x1c)) {
      *(uint *)((int)this + 0x1c) = uVar5 - 1;
    }
    if (*(uint *)((int)this + 0x1c) < *(uint *)((int)this + 0x18)) {
      *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x18) - 5;
    }
  }
  return;
}






// FUN_005FC9F0: Фильтр файлового диалога (*.png)
undefined1 FUN_005fc9f0(undefined4 *param_1,void *param_2,uint *param_3)

{
  ushort *puVar1;
  short sVar2;
  void *pvVar3;
  char cVar4;
  ushort uVar5;
  short *_Src;
  short *psVar6;
  ushort *_Dst;
  uint uVar8;
  int *piVar9;
  wchar_t *pwVar10;
  undefined *_Dst_00;
  uint uVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  undefined2 *puVar14;
  undefined1 local_519;
  int local_518;
  int local_514;
  int local_510;
  void *local_50c;
  int local_508;
  int local_500;
  int *local_4fc;
  undefined *local_4f8;
  undefined2 *local_4f4;
  undefined2 *local_4f0;
  undefined4 local_4ec;
  int local_4e8;
  void *local_4e4;
  undefined2 *local_4e0;
  int local_4dc;
  uint local_4d4;
  uint local_4d0;
  ushort *local_4cc;
  ushort *local_4c8;
  ushort *local_4c4;
  int local_4bc;
  undefined4 local_4b8;
  int local_4b4;
  undefined4 local_4b0;
  int local_4ac;
  int *local_4a8;
  int local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  int local_48c;
  int local_488;
  int local_484;
  int local_480;
  int local_47c;
  int local_478;
  int local_474 [2];
  int local_46c;
  int local_468;
  int local_460;
  uint local_458 [2];
  int local_450;
  int local_44c;
  int local_444;
  int local_43c;
  undefined4 local_42c [2];
  undefined4 local_424 [2];
  undefined4 local_41c [3];
  undefined2 local_410 [520];
  int iVar7;
  
  local_519 = 0;
  local_494 = SP::cUFOLocomotion::UpdateIdleHover();
  local_4bc = 0;
  local_4b8 = 0;
  local_4b4 = 0;
  local_4b0 = 0;
  local_4ac = 0;
  local_4a8 = (int *)0x0;
  local_4a4 = 0;
  local_4a0 = 0;
  local_49c = 0;
  local_498 = 0;
  local_490 = 0;
  SP::cPlanetModel::IsNearWater(&local_4bc,0);
  local_4f8 = (undefined *)0x0;
  local_4f4 = (undefined2 *)0x0;
  local_4f0 = (undefined2 *)0x0;
  local_4ec = 0;
  FUN_0092ef40((short *)*param_1,&local_4bc,L"*.png",2,0x100000,'\0');
  local_500 = local_4ac;
  local_508 = local_4b4;
  local_4fc = local_4a8;
  local_43c = local_4a4;
  if (local_4b4 != local_4a4) {
    do {
      puVar12 = (undefined4 *)(local_508 + 4);
      eastl::generic_iterator_SP::cSPUISpace::cFoodwebSlotInfo_void_::base(local_410);
      FUN_00930da0(local_410,(wint_t *)*param_1);
      SP::cSPUISpace::UpdateCaptureBars(local_410,(short *)*puVar12,0);
      _Src = (short *)FUN_00572590(local_410);
      sVar2 = *_Src;
      psVar6 = _Src;
      while (sVar2 != 0) {
        psVar6 = psVar6 + 1;
        sVar2 = *psVar6;
      }
      local_4e8 = ((int)psVar6 - (int)_Src >> 1) * 2 >> 1;
      uVar8 = local_4e8 + 1;
      if (uVar8 < 2) {
        _Dst = (ushort *)&_Src_01667bac;
        local_4c4 = &DAT_01667bae;
      }
      else {
        _Dst = (ushort *)SP::cMeshSimplifier::Simplify(uVar8 * 2,"Editor",0);
        local_4c4 = _Dst + uVar8;
      }
      iVar7 = local_4e8;
      local_4cc = _Dst;
      memcpy(_Dst,_Src,local_4e8 * 2);
      puVar1 = _Dst + iVar7;
      *puVar1 = 0;
      local_4c8 = puVar1;
      pvVar3 = local_50c;
      for (puVar13 = _Dst; local_50c = pvVar3, puVar13 < puVar1; puVar13 = puVar13 + 1) {
        uVar5 = *puVar13;
        if (uVar5 < 0x100) {
          iVar7 = tolower(uVar5 & 0xff);
          uVar5 = (ushort)iVar7;
        }
        *puVar13 = uVar5;
        pvVar3 = local_50c;
      }
      uVar8 = 0;
      uVar11 = (int)puVar1 - (int)_Dst >> 1;
      if (uVar11 != 0) {
        do {
          if (_Dst[uVar8] == 0x5c) {
            _Dst[uVar8] = 0x2f;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar11);
      }
      iVar7 = *(int *)(*(int *)((int)pvVar3 + 8) + *(int *)((int)pvVar3 + 0xc) * 4);
      piVar9 = (int *)FUN_005f8fe0((void *)((int)pvVar3 + 4),local_424,&local_4cc);
      if ((*piVar9 == iVar7) && (*param_3 < 500)) {
        piVar9 = &local_518;
        local_518 = 0;
        local_514 = 0;
        local_510 = 0;
        pwVar10 = (wchar_t *)FUN_00572590(local_410);
        cVar4 = FUN_005fc330(pvVar3,pwVar10,piVar9);
        if ((((cVar4 != '\0') || (local_518 != -1)) || (local_514 != -1)) || (local_510 != -1)) {
          local_4e4 = (void *)0x0;
          local_4e0 = (undefined2 *)0x0;
          local_4dc = 0;
          FUN_00429760(&local_4e4,uVar11 + 1);
          pvVar3 = local_4e4;
          memcpy(local_4e4,_Dst,uVar11 * 2);
          local_4e0 = (undefined2 *)((int)pvVar3 + uVar11 * 2);
          *local_4e0 = 0;
          local_480 = local_518;
          local_47c = local_514;
          local_478 = local_510;
          SP::cPlanetModel::IsNearWater(local_474,&local_480,&local_4e4);
          if ((2 < (int)(local_4dc - (int)pvVar3 & 0xfffffffeU)) && (pvVar3 != (void *)0x0)) {
            SP::cMeshSimplifier::Simplify((int)pvVar3);
          }
          SP::cPlanetModel::FastGetRadiusAt(local_458,local_474);
          local_4d4 = local_4d4 & 0xffffff00;
          FUN_005f95a0((void *)((int)local_50c + 0x24),local_42c,local_458);
          if ((2 < (int)(local_444 - local_44c & 0xfffffffeU)) && (local_44c != 0)) {
            SP::cMeshSimplifier::Simplify(local_44c);
          }
          if ((2 < (int)(local_460 - local_468 & 0xfffffffeU)) && (local_468 != 0)) {
            SP::cMeshSimplifier::Simplify(local_468);
          }
          *param_3 = *param_3 + 1;
          local_519 = 1;
        }
        if (uVar11 + 1 < 2) {
          _Dst_00 = &_Src_01667bac;
          puVar14 = &DAT_01667bae;
        }
        else {
          uVar8 = (uVar11 + 1) * 2;
          _Dst_00 = (undefined *)SP::cMeshSimplifier::Simplify(uVar8,"Editor",0);
          puVar14 = (undefined2 *)(_Dst_00 + uVar8);
        }
        local_4f8 = _Dst_00;
        local_4f0 = puVar14;
        memcpy(_Dst_00,_Dst,uVar11 * 2);
        local_48c = local_518;
        local_4f4 = (undefined2 *)(_Dst_00 + uVar11 * 2);
        local_488 = local_514;
        *local_4f4 = 0;
        local_484 = local_510;
        SP::cPlanetModel::IsNearWater(local_458,&local_4f8,&local_48c);
        if ((2 < (int)((int)puVar14 - (int)_Dst_00 & 0xfffffffeU)) && (_Dst_00 != (undefined *)0x0))
        {
          SP::cMeshSimplifier::Simplify((int)_Dst_00);
        }
        SP::cPlanetModel::FastGetRadiusAt(local_474,local_458);
        local_4d0 = local_4d0 & 0xffffff00;
        FUN_005f9470((void *)((int)local_50c + 4),local_41c,local_474);
        if ((2 < (int)(local_46c - local_474[0] & 0xfffffffeU)) && (local_474[0] != 0)) {
          SP::cMeshSimplifier::Simplify(local_474[0]);
        }
        if ((2 < (int)(local_450 - local_458[0] & 0xfffffffe)) && (local_458[0] != 0)) {
          SP::cMeshSimplifier::Simplify(local_458[0]);
        }
      }
      else {
        FUN_005fa100(param_2,(undefined4 *)(local_508 + 4));
      }
      if ((2 < (int)((int)local_4c4 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)_Dst);
      }
      local_508 = local_508 + 0x30;
      if (local_508 == local_500) {
        local_4fc = local_4fc + 1;
        local_508 = *local_4fc;
        local_500 = local_508 + 0xc0;
      }
    } while (local_508 != local_43c);
  }
  eastl::hashtable_SP::cCubeMapIndex_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_eastl::fixed_hashtable_allocator_513_36_2048_4_0_1_eastl::use_first_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_SP::cPlanetModel::cCubeMapIndexEqual_SP::cPlanetModel::cCubeCornerHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(&local_4bc);
  return local_519;
}






// FUN_0075D4B0: Путь к ассетам (Graphics/PNGUtils, Graphics/PNGTemp)
undefined1 __cdecl FUN_0075d4b0(LPCSTR param_1,int *param_2,char param_3)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *_Dst;
  undefined4 local_2a94 [2];
  undefined1 auStack_2a8c [12];
  void *local_2a80;
  int local_2a7c;
  int iStack_2a78;
  int iStack_2a74;
  uint local_2a6c;
  uint local_2a68;
  uint local_2a64;
  undefined4 local_2644;
  void *pvStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012129f8;
  local_c = ExceptionList;
  uStack_10 = 0x75d4cf;
  if (param_2 != (int *)0x0) {
    ExceptionList = &local_c;
    local_2a80 = (void *)SP::cMeshSimplifier::Simplify(0x22c,"Graphics/PNGUtils",0);
    local_4 = 0;
    if (local_2a80 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::cSPUISpace::UpdateActiveToolCursor(local_2a80,param_1);
    }
    local_4 = 0xffffffff;
    SP::cCivTransitionMiniGame::EnableAllButtons(local_2a94);
    local_4 = 1;
    memset(&local_2a7c,0,0x2a70);
    local_2a6c = (uint)*(ushort *)(param_2 + 3);
    local_2a64 = (uint)*(byte *)(param_2 + 4);
    local_2a68 = (uint)*(ushort *)((int)param_2 + 0xe);
    if (param_3 == '\0') {
      local_2644 = 0;
    }
    else if (*param_2 == 0x15) {
      local_2644 = 8;
    }
    (**(code **)(*piVar2 + 0x4c))(3,2,1,0);
    FUN_0087cf60(&stack0xffffd55c,piVar2);
    uVar3 = FUN_0087d2a0(&stack0xffffd55c,4,1);
    if ((char)uVar3 == '\0') {
      uStack_14 = 0xffffffff;
      FUN_0087d260((undefined4 *)&stack0xffffd55c);
      uVar1 = 1;
    }
    else {
      iVar4 = iStack_2a74 * iStack_2a78 * local_2a7c;
      uVar3 = (int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3;
      _Dst = (undefined4 *)SP::cMeshSimplifier::Simplify(uVar3,"Graphics/PNGTemp",0);
      memset(_Dst,0,uVar3);
      FUN_011f0440(param_2,_Dst,uVar3,0);
      uVar3 = FUN_0087d030(&stack0xffffd55c,auStack_2a8c,_Dst,
                           (int)(iStack_2a74 * local_2a7c + (iStack_2a74 * local_2a7c >> 0x1f & 7U))
                           >> 3);
      uVar1 = (undefined1)uVar3;
      SP::cMeshSimplifier::Simplify((int)_Dst);
      SP::cCivTransitionMiniGame::GetVictoryUFO((int)&stack0xffffd55c);
      (**(code **)(*piVar2 + 0x18))();
      uStack_14 = 0xffffffff;
      FUN_0087d260((undefined4 *)&stack0xffffd55c);
    }
    ExceptionList = pvStack_1c;
    return uVar1;
  }
  return 0;
}




