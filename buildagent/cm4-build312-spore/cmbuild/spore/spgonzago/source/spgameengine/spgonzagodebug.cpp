// [PDB] EA::VariantTypeTraits<signed char>::GetTPTR - see headers/EA/VariantTypeTraits_signed_char_.h
// [PDB] authentic signature: near_c char * (void)
// [PDB] EA::VariantTypeTraits<signed char>::GetTPTR - see headers/EA/VariantTypeTraits_signed_char_.h
// [PDB] authentic signature: near_c char * (void)
undefined1 __cdecl EA::VariantTypeTraits_signed_char_::GetTPTR(int *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_1[1] - *param_1 == param_2[1] - *param_2) {
    iVar1 = param_1[1] - *param_1;
    bVar4 = true;
    pcVar2 = (char *)*param_1;
    pcVar3 = (char *)*param_2;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      return 1;
    }
  }
  return 0;
}





// [PDB] ATL::CharUpperWThunk
// [PDB] authentic signature: near_std wchar_t * (wchar_t *)
// [PDB] ATL::CharUpperWThunk
// [PDB] authentic signature: near_std wchar_t * (wchar_t *)
undefined4 * __thiscall ATL::CharUpperWThunk(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  
  puVar1 = ATL::CImage::CInitGDIPlus::DecreaseCImageCount(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    *param_1 = puVar1;
    param_1[1] = puVar1;
  }
  else {
    *param_1 = puVar1;
    param_1[1] = puVar1 + 1;
  }
  return param_1;
}








// [PDB] SP::StaticDebugFlagsInputWndProc
// [PDB] authentic signature: near_std long (HWND__ *, unsigned int, unsigned int, long)
// [PDB] SP::StaticDebugFlagsInputWndProc
// [PDB] authentic signature: near_std long (HWND__ *, unsigned int, unsigned int, long)
undefined4 * __cdecl __thiscall SP::StaticDebugFlagsInputWndProc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      SP::cCastingManager::RecordPersistance(param_3,(void *)*param_1,param_1[1]);
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}


// [PDB] SP::`anonymous namespace'::FINDCHILDREN::FINDCHILDREN
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::FINDCHILDREN *; void)
// [PDB] SP::`anonymous namespace'::FINDCHILDREN::FINDCHILDREN
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::FINDCHILDREN *; void)
void __thiscall SP::_anonymous_namespace_::FINDCHILDREN::FINDCHILDREN(SP::`anonymous-namespace'::FINDCHILDREN *void)

{
  int iVar1;
  
  iVar1 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_0054f1a0(*(int *)(iVar1 + 0x58));
  return;
}


// [PDB] SP::InitDebugHelp
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::InitDebugHelp
// [PDB] authentic signature: near_c void (void)
undefined4 __cdecl __thiscall SP::InitDebugHelp(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int *local_8;
  
  local_c = 0;
  local_8 = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  uVar4 = 0xf865c777;
  cVar2 = (**(code **)(*piVar3 + 0x2c))(param_1,0xf865c777,&local_8);
  if (cVar2 != '\0') {
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0x54d95164,&local_c,param_1,uVar4);
  }
  uVar4 = local_c;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return uVar4;
}


// [PDB] SP::cSPGonzagoDebugToolbarWindow::Create - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; const char *, int, int)
// [PDB] SP::cSPGonzagoDebugToolbarWindow::Create - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; const char *, int, int)
void __cdecl __thiscall SP::cSPGonzagoDebugToolbarWindow::Create(SP::cSPGonzagoDebugToolbarWindow *param_1, const char *param_2, int param_3, int param_4)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_14 = 0;
  local_c = 0;
  local_8 = 0;
  if (param_1 < 1) {
    if (param_1 == 0) {
      local_10 = 0;
    }
    else if (param_1 == -0x57139067) {
      local_10 = 3;
    }
    else if (param_1 == -0x304fe46d) {
      local_10 = 1;
    }
  }
  else if (param_1 == 0x5ece4770) {
    local_10 = 2;
  }
  if (param_2 < 1) {
    if (param_2 == 0) {
      local_14 = 0;
    }
    else if (param_2 == -0x4621ea0e) {
      local_14 = 2;
    }
    else if (param_2 == -0x2ea626f) {
      local_14 = 3;
    }
  }
  else if (param_2 == 0x17e5ef84) {
    local_14 = 1;
  }
  if (param_3 < 0xcac124e) {
    if (param_3 == 0xcac124d) {
      local_c = 1;
    }
    else if (param_3 == -0x3d356b6b) {
      local_c = 2;
    }
    else if (param_3 == 0) {
      local_c = 0;
    }
  }
  else if (param_3 == 0x60a78928) {
    local_c = 3;
  }
  if (param_4 < 0x33607280) {
    if (param_4 == 0x3360727f) {
      local_8 = 2;
    }
    else if (param_4 == 0) {
      local_8 = 0;
    }
    else if (param_4 == 0xa35d0f5) {
      local_8 = 1;
    }
  }
  else if (param_4 == 0x6aeb96a1) {
    local_8 = 3;
  }
  return *(undefined4 *)
          (&DAT_013f3e00 + local_14 * 4 + local_10 * 0x10 + local_c * 0x40 + local_8 * 0x100);
}




undefined4 EA::Variant::operator_cSPTransform_cSPTransform(void)

{
  return 0x4f65904;
}


undefined4 EA::Variant::operator_cSPTransform_cSPTransform(void)

{
  return 4;
}


// [PDB] eastl::vector<SP::cGonzagoWebController *,eastl::fixed_vector_allocator<4,16,4,0,1> >::operator[] - see headers/eastl/vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___.h
// [PDB] authentic signature: thiscall SP::cGonzagoWebController * * (this: eastl::vector<SP::cGonzagoWebController *,eastl::fixed_vector_allocator<4,16,4,0,1> > *; unsigned int)
// [PDB] eastl::vector<SP::cGonzagoWebController *,eastl::fixed_vector_allocator<4,16,4,0,1> >::operator[] - see headers/eastl/vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___.h
// [PDB] authentic signature: thiscall SP::cGonzagoWebController * * (this: eastl::vector<SP::cGonzagoWebController *,eastl::fixed_vector_allocator<4,16,4,0,1> > *; unsigned int)
undefined4 * __fastcall eastl::vector_SP::cGonzagoWebController_eastl::fixed_vector_allocator_4_16_4_0_1_::operator(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  *param_1 = &PTR_EA::GameTalk::GameTalkMessage::Create;
  *param_1 = &PTR_FUN_013f4274;
  return param_1;
}


// [PDB] eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> - see headers/eastl/hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugF_d0c86cf2.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> > *, const eastl::equal_to<SP::cDebugFlagsInfo *> *, const eastl::hash<SP::cDebugFlagsInfo *> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *)
// [PDB] eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> - see headers/eastl/hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugF_d0c86cf2.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> > *, const eastl::equal_to<SP::cDebugFlagsInfo *> *, const eastl::hash<SP::cDebugFlagsInfo *> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *)
undefined4 eastl::hash_code_base_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::hash_code_base_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_0(void)

{
  return 0x52da273;
}


// [PDB] eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugF_d0c86cf2.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; SP::cDebugFlagsInfo * *, unsigned int, unsigned int)
// [PDB] eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugF_d0c86cf2.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; SP::cDebugFlagsInfo * *, unsigned int, unsigned int)
undefined4 eastl::hash_code_base_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(void)

{
  return 0xb;
}


// [PDB] eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::set_code - see headers/eastl/hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugF_d0c86cf2.h
// [PDB] authentic signature: thiscall void (this: const eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; eastl::hash_node<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0> *, unsigned int)
// [PDB] eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::set_code - see headers/eastl/hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugF_d0c86cf2.h
// [PDB] authentic signature: thiscall void (this: const eastl::hash_code_base<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; eastl::hash_node<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0> *, unsigned int)
undefined4 * __thiscall eastl::hash_code_base_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::set_code(void *this,uint param_1)

{
  FUN_00558060(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__float__0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,float>,0> *, eastl::hash_node<eastl::pair<unsigned int const ,float>,0> * *)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__float__0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,float>,0> *, eastl::hash_node<eastl::pair<unsigned int const ,float>,0> * *)
void __cdecl eastl::hashtable_iterator_eastl::pair_unsigned_int_const_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_float_0_0(eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> *param_1, eastl::hash_node<eastl::pair<unsigned int const ,float>,0> *param_2, eastl::hash_node<eastl::pair<unsigned int const ,float>,0> * *param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 local_50;
  undefined4 *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 local_2d;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char local_19;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char local_b;
  bool local_a;
  undefined1 local_9;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar5 = local_8;
  if (local_8 != (int *)0x0) {
    local_34 = local_8;
    local_8 = (int *)0x0;
    (**(code **)(*piVar5 + 4))();
  }
  uVar6 = DAT_015e3c28;
  (**(code **)(*piVar2 + 0x2c))(param_2,DAT_015e3c28,&local_8);
  local_9 = 0;
  if (local_8 != (int *)0x0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_19 = '\0';
    local_38 = local_8;
    uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0xf5cbe065,&local_28,param_2,uVar6);
    if ((uVar3 & 0xff) != 0) {
      uVar4 = FUN_004ef880(param_1,local_28,(uint *)0x0);
      local_19 = (char)uVar4;
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_b = '\0';
    local_3c = local_8;
    uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0x7a926123,&local_18,param_2,uVar6);
    if ((uVar3 & 0xff) != 0) {
      local_b = FUN_004efb20(param_1,local_18,(uint *)0x0);
    }
    local_a = false;
    if (param_3 == '\0') {
      local_a = true;
    }
    else {
      local_2c = 0;
      if (local_8 != (int *)0x0) {
        cVar1 = (**(code **)(*local_8 + 0x24))(0xb1b76a19,&local_40);
        if ((cVar1 != '\0') && (*(short *)((int)local_40 + 0x12) == 9)) {
          piVar5 = FUN_0041e990(local_40);
          local_2c = *piVar5;
        }
      }
      local_a = SP::cGameCameraController::SetCurrentPolarCoordinates(param_1,local_2c);
    }
    if (((local_19 == '\0') || (local_b == '\0')) || (local_a == false)) {
      local_50 = 0;
    }
    else {
      local_50 = 1;
    }
    local_9 = local_50;
  }
  local_2d = local_9;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return local_2d;
}


// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoFreeNode - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; eastl::rbtree_node<unsigned int> *)
// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoFreeNode - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; eastl::rbtree_node<unsigned int> *)
undefined4 * __thiscall eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(int *)((int)this + 8) = param_3;
  *(int *)((int)this + 0xc) = param_3 + 1;
  return this;
}


// [PDB] EA::AutoRefCount<SP::cSPCreatureBase>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cSPCreatureBase_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cSPCreatureBase> *; unsigned int)
// [PDB] EA::AutoRefCount<SP::cSPCreatureBase>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cSPCreatureBase_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cSPCreatureBase> *; unsigned int)
int __thiscall EA::AutoRefCount_SP::cSPCreatureBase_::_scalar_deleting_destructor(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_4c [4];
  uint local_3c [5];
  undefined4 local_28 [4];
  uint local_18 [5];
  
  *(undefined4 *)((int)this + 4) = 0xcba453f7;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_005589c0(local_28,param_1,0,0x80000000,param_3);
  FUN_005589c0(local_4c,param_1,0,param_3 + 1,0x7fffffff);
  FUN_004e18e0((void *)((int)this + 0x10),local_28);
  FUN_004e18e0((void *)((int)this + 0x10),local_4c);
  FUN_004e1780(local_3c);
  FUN_004e1780(local_18);
  return (int)this;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureBase>,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPCreatureBase> * (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureBase>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureBase>,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPCreatureBase> * (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureBase>,eastl::sp_vector_allocator> *; unsigned int)
int __fastcall eastl::VectorBase_EA::AutoRefCount_SP::cSPCreatureBase_eastl::sp_vector_allocator_::DoAllocate(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xcba453f7;
  FUN_004e38d0((void *)(param_1 + 0x10),(int *)&stack0x00000008);
  FUN_004e1780((uint *)&stack0x00000008);
  return param_1;
}


// [PDB] eastl::operator!=<EA::COM::IUnknown32 *,EA::COM::IUnknown32 * const *,EA::COM::IUnknown32 * const &>
// [PDB] authentic signature: near_c bool8 (const eastl::ListIterator<EA::COM::IUnknown32 *,EA::COM::IUnknown32 * const *,EA::COM::IUnknown32 * const &> *, const eastl::ListIterator<EA::COM::IUnknown32 *,EA::COM::IUnknown32 * const *,EA::COM::IUnknown32 * const &> *)
// [PDB] eastl::operator!=<EA::COM::IUnknown32 *,EA::COM::IUnknown32 * const *,EA::COM::IUnknown32 * const &>
// [PDB] authentic signature: near_c bool8 (const eastl::ListIterator<EA::COM::IUnknown32 *,EA::COM::IUnknown32 * const *,EA::COM::IUnknown32 * const &> *, const eastl::ListIterator<EA::COM::IUnknown32 *,EA::COM::IUnknown32 * const *,EA::COM::IUnknown32 * const &> *)
undefined4 * __thiscall eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 8) = param_2;
  return this;
}


// [PDB] EA::UTFWin::WindowIterator::operator!= - see headers/EA/UTFWin/WindowIterator.h
// [PDB] authentic signature: thiscall bool8 (this: const EA::UTFWin::WindowIterator *; const EA::UTFWin::WindowIterator *)
// [PDB] EA::UTFWin::WindowIterator::operator!= - see headers/EA/UTFWin/WindowIterator.h
// [PDB] authentic signature: thiscall bool8 (this: const EA::UTFWin::WindowIterator *; const EA::UTFWin::WindowIterator *)
bool8 __thiscall EA::UTFWin::WindowIterator::operator(const EA::UTFWin::WindowIterator *this, const EA::UTFWin::WindowIterator *param_1)

{
  uint local_8;
  
  for (local_8 = *(uint *)((int)this + 0x18); local_8 < *(uint *)((int)this + 0x1c);
      local_8 = local_8 + 0xc) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)((int)this + 0x18));
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] ATL::AtlWinModuleTerm
// [PDB] authentic signature: near_std HRESULT (ATL::_ATL_WIN_MODULE70 *, HINSTANCE__ *)
// [PDB] ATL::AtlWinModuleTerm
// [PDB] authentic signature: near_std HRESULT (ATL::_ATL_WIN_MODULE70 *, HINSTANCE__ *)
char __thiscall ATL::AtlWinModuleTerm(void *this,int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_00564f20(this,param_2);
  if (iVar2 == 0) {
    cVar1 = '\0';
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0x18))(this);
    cVar1 = FUN_0055cb50(piVar3,(undefined4 *)(iVar2 + 0x18),(int *)0x0);
  }
  return cVar1;
}


// [PDB] SP::GonzagoDebug_DebugDrawEnd
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::GonzagoDebug_DebugDrawEnd
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::GonzagoDebug_DebugDrawEnd(void *this,uint param_1)

{
  FUN_00559590(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__float__0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,float>,0> * *)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__float__0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,float>,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,float>,0> * *)
uint __fastcall eastl::hashtable_iterator_eastl::pair_unsigned_int_const_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_float_0_0_0(int *param_1)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *local_220;
  undefined4 *local_21c;
  int *local_214;
  int *local_20c;
  int *local_208;
  int *local_204;
  int *local_200;
  int *local_1fc;
  int *local_1f8;
  int *local_1f4;
  int *local_1f0;
  int *local_1ec;
  int *local_1e8;
  int local_1a4;
  uint local_1a0;
  undefined4 *local_19c;
  uint local_190;
  int *local_128;
  undefined1 local_118 [16];
  uint local_108 [5];
  undefined1 local_f4 [16];
  uint local_e4 [5];
  undefined1 local_d0 [16];
  uint local_c0 [5];
  int local_ac [2];
  uint local_a4;
  undefined4 local_a0;
  int local_9c [2];
  uint local_94;
  uint local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  int local_84 [2];
  int local_7c [2];
  uint local_74;
  int local_70 [2];
  int *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  int *local_54;
  uint local_50;
  int *local_4c;
  uint local_48;
  uint *local_44;
  char local_3d;
  uint *local_3c;
  undefined4 *local_38;
  uint local_34;
  uint local_30;
  uint *local_2c;
  uint *local_28;
  uint local_24;
  int local_20;
  uint *local_1c;
  int *local_18;
  int local_14;
  uint *local_10;
  int *local_c;
  int local_8;
  
  DAT_015e3f00 = FUN_008de1a0();
  local_8 = SP::cBuildingCityHall::Read();
  if ((local_8 != 0) &&
     (local_64 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Editor/OTDB",0), local_64 != (undefined4 *)0x0)) {
    SP::cSPDebugFlagsWindow::UpdateList(local_64);
    *local_64 = &PTR_FUN_013f4688;
  }
  piVar3 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  if ((DAT_015e3f00 != 0) && (piVar3 != (int *)0x0)) {
    if (param_1 == (int *)0x0) {
      local_1e8 = (int *)0x0;
    }
    else {
      local_1e8 = param_1 + 2;
    }
    local_c = piVar3;
    (**(code **)(*piVar3 + 0x20))(local_1e8,0xca665fa7);
    if (param_1 == (int *)0x0) {
      local_1ec = (int *)0x0;
    }
    else {
      local_1ec = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_1ec,&DAT_0165e841);
    if (param_1 == (int *)0x0) {
      local_1f0 = (int *)0x0;
    }
    else {
      local_1f0 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_1f0,0x1a7f758);
    if (param_1 == (int *)0x0) {
      local_1f4 = (int *)0x0;
    }
    else {
      local_1f4 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_1f4,0x5132ed1);
    if (param_1 == (int *)0x0) {
      local_1f8 = (int *)0x0;
    }
    else {
      local_1f8 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_1f8,0x5132eec);
    if (param_1 == (int *)0x0) {
      local_1fc = (int *)0x0;
    }
    else {
      local_1fc = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_1fc,0x3743e04);
    if (param_1 == (int *)0x0) {
      local_200 = (int *)0x0;
    }
    else {
      local_200 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_200,0x212d3e7);
    if (param_1 == (int *)0x0) {
      local_204 = (int *)0x0;
    }
    else {
      local_204 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_204,0x680c633);
    if (param_1 == (int *)0x0) {
      local_208 = (int *)0x0;
    }
    else {
      local_208 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_208,0x4c6f86a);
    if (param_1 == (int *)0x0) {
      local_20c = (int *)0x0;
    }
    else {
      local_20c = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))(local_20c,0x64e331c);
    local_14 = 1;
    piVar3 = (int *)SP::cCheatObjectManager::ShutdownGonzagoSubsystem();
    (**(code **)(*piVar3 + 0x20))(&DAT_0150cbc0,local_14);
    for (local_20 = 0; local_20 < local_14; local_20 = local_20 + 1) {
      if (param_1 == (int *)0x0) {
        local_214 = (int *)0x0;
      }
      else {
        local_214 = param_1 + 2;
      }
      (**(code **)(*local_c + 0x20))(local_214,*(undefined4 *)(&DAT_0150cbc0 + local_20 * 0xc));
    }
    local_68 = SP::cUFOLocomotion::UpdateIdleHover(8,&DAT_013f4680,0);
    if (local_68 == (int *)0x0) {
      local_128 = (int *)0x0;
    }
    else {
      eastl::hashtable_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::allocator_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(local_68);
      *local_68 = (int)&PTR_FUN_013f464c;
      local_128 = local_68;
    }
    piVar3 = param_1 + 0x9b;
    if (local_128 != (int *)*piVar3) {
      piVar4 = (int *)*piVar3;
      if (local_128 != (int *)0x0) {
        (**(code **)(*local_128 + 4))();
      }
      *piVar3 = (int)local_128;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
    }
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar3 + 0x44))(1,param_1[0x9b],0);
    SP::cGGECameraController::Update(param_1 + 0x25,local_70,(uint *)&DAT_013f4308);
    local_74 = 0x52def3f;
    SP::cGGECameraController::Update(param_1 + 0x25,local_7c,&local_74);
    SP::cGGECameraController::Update(param_1 + 0x25,local_84,(uint *)&DAT_013f4318);
    local_88 = (undefined4 *)FUN_006abeb0(8);
    if (local_88 == (undefined4 *)0x0) {
      local_21c = (undefined4 *)0x0;
    }
    else {
      FUN_0055bf50(local_88);
      *local_88 = &PTR_FUN_013f4628;
      local_21c = local_88;
    }
    (**(code **)(*param_1 + 0x7c))(local_21c);
    local_8c = (undefined4 *)FUN_006abeb0(8);
    if (local_8c == (undefined4 *)0x0) {
      local_220 = (undefined4 *)0x0;
    }
    else {
      FUN_0055bf50(local_8c);
      *local_8c = &PTR_FUN_013f4604;
      local_220 = local_8c;
    }
    (**(code **)(*param_1 + 0x7c))(local_220);
    local_18 = (int *)0x0;
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar4 = FUN_0041d870((int *)&local_18);
    (**(code **)(*piVar3 + 0x2c))(0x21d4b8c,0x21403e6,piVar4);
    if ((local_18 != (int *)0x0) &&
       (cVar1 = (**(code **)(*local_18 + 0x24))(0x4598a6f,&local_10), cVar1 != '\0')) {
      if ((local_10[4] & 0x30) == 0) {
        if (*(short *)((int)local_10 + 0x12) == 0) {
          local_2c = (uint *)0x0;
        }
        else {
          local_2c = local_10;
        }
      }
      else {
        local_2c = (uint *)*local_10;
      }
      if ((local_10[4] & 0x30) == 0) {
        if (*(short *)((int)local_10 + 0x12) == 0) {
          local_24 = 0;
        }
        else {
          local_24 = 0;
        }
      }
      else {
        local_24 = local_10[2];
      }
      local_24 = local_24 & 0xfffffffe;
      local_28 = local_2c + local_24;
      while (local_2c != local_28) {
        local_94 = *local_2c;
        local_90 = local_2c[1];
        local_2c = local_2c + 2;
        local_34 = local_94;
        local_30 = local_90;
        eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1 + 0x31,local_9c,&local_94);
      }
    }
    FUN_0056df80(param_1 + 0x75);
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar4 = FUN_0041d870((int *)&local_18);
    (**(code **)(*piVar3 + 0x2c))(0x52f1b79,0x21403e6,piVar4);
    if ((local_18 != (int *)0x0) &&
       (cVar1 = (**(code **)(*local_18 + 0x24))(0x52f1c91,&local_1c), cVar1 != '\0')) {
      local_3d = '\0';
      local_48 = 0;
      uVar5 = SP::cSPCommManager::_cSPCommManager(local_18,0x534676f,&local_48);
      if ((uVar5 & 0xff) != 0) {
        local_3d = FUN_00558bf0(0x534676f,local_48);
      }
      if ((local_1c[4] & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_44 = (uint *)0x0;
        }
        else {
          local_44 = local_1c;
        }
      }
      else {
        local_44 = (uint *)*local_1c;
      }
      if ((local_1c[4] & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_190 = 0;
        }
        else {
          local_190 = 1;
        }
      }
      else {
        local_190 = local_1c[2];
      }
      local_3c = local_44 + local_190;
      for (; local_44 != local_3c; local_44 = local_44 + 1) {
        local_50 = *local_44;
        local_4c = (int *)0x0;
        uVar5 = FUN_0056def0(param_1 + 0x75,local_50,&local_4c);
        if ((uVar5 & 0xff) != 0) {
          local_54 = (int *)0x0;
          piVar4 = (int *)SP::cBuildingCityHall::Read();
          piVar3 = local_54;
          if (local_54 != (int *)0x0) {
            local_54 = (int *)0x0;
            (**(code **)(*piVar3 + 4))();
          }
          (**(code **)(*piVar4 + 0x2c))(local_50,0x21403e6,&local_54);
          if ((local_54 != (int *)0x0) &&
             (cVar1 = (**(code **)(*local_54 + 0x24))(0x52f2304,&local_58), cVar1 != '\0')) {
            if ((*(ushort *)(local_58 + 4) & 0x30) == 0) {
              if (*(short *)((int)local_58 + 0x12) == 0) {
                local_19c = (undefined4 *)0x0;
              }
              else {
                local_19c = local_58;
              }
            }
            else {
              local_19c = (undefined4 *)*local_58;
            }
            if ((*(ushort *)(local_58 + 4) & 0x30) == 0) {
              if (*(short *)((int)local_58 + 0x12) == 0) {
                local_1a0 = 0;
              }
              else {
                local_1a0 = 1;
              }
            }
            else {
              local_1a0 = local_58[2];
            }
            FUN_0055d9e0(param_1,local_4c,local_1a0,(int)local_19c,local_3d);
            ATL::CImage::CreateEx(local_50,'\x01');
          }
          if (local_54 != (int *)0x0) {
            (**(code **)(*local_54 + 4))();
          }
        }
        if (local_4c != (int *)0x0) {
          (**(code **)(*local_4c + 8))();
        }
      }
      cVar1 = (**(code **)(*local_18 + 0x24))(0x52f2455,&local_38);
      if (cVar1 != '\0') {
        if ((local_1c[4] & 0x30) == 0) {
          if (*(short *)((int)local_1c + 0x12) == 0) {
            local_44 = (uint *)0x0;
          }
          else {
            local_44 = local_1c;
          }
        }
        else {
          local_44 = (uint *)*local_1c;
        }
        if ((*(ushort *)(local_38 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_38 + 0x12) == 0) {
            local_60 = (undefined4 *)0x0;
          }
          else {
            local_60 = local_38;
          }
        }
        else {
          local_60 = (undefined4 *)*local_38;
        }
        if ((*(ushort *)(local_38 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_38 + 0x12) == 0) {
            local_1a4 = 0;
          }
          else {
            local_1a4 = 1;
          }
        }
        else {
          local_1a4 = local_38[2];
        }
        local_5c = local_60 + local_1a4;
        for (; (local_60 != local_5c && (local_44 != local_3c)); local_44 = local_44 + 1) {
          local_a0 = *local_60;
          local_a4 = *local_44;
          eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1 + 0x90,local_ac,&local_a4);
          local_60 = local_60 + 1;
        }
      }
      FUN_00558d50(0x534676f,local_48);
    }
    uVar7 = 0;
    puVar6 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_d0,0x5dc0b88,0,0);
    eastl::vector_SP::cSPCreatureBase_eastl::sp_vector_allocator_::DoInsertFromIterator_EA::AutoRefCount_SP::cSPCreatureCitizen_const(param_1,puVar6,uVar7);
    FUN_004e1780(local_c0);
    uVar7 = 0;
    puVar6 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_f4,0x5dc0b88,0,1);
    eastl::vector_SP::cSPCreatureBase_eastl::sp_vector_allocator_::DoInsertFromIterator_EA::AutoRefCount_SP::cSPCreatureCitizen_const(param_1,puVar6,uVar7);
    FUN_004e1780(local_e4);
    uVar7 = 0;
    puVar6 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_118,0x5dc0b88,0,2);
    eastl::vector_SP::cSPCreatureBase_eastl::sp_vector_allocator_::DoInsertFromIterator_EA::AutoRefCount_SP::cSPCreatureCitizen_const(param_1,puVar6,uVar7);
    FUN_004e1780(local_108);
    bVar2 = FUN_0055ff10(param_1);
    uVar5 = (uint)bVar2;
    if (uVar5 != 0) {
      if (local_18 != (int *)0x0) {
        uVar5 = (**(code **)(*local_18 + 4))();
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    piVar3 = (int *)0x0;
    if (local_18 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*local_18 + 4))();
    }
  }
  return (uint)piVar3 & 0xffffff00;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1>::DoFreeNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl_0f8ab7b5.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,float> > *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1>::DoFreeNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl_0f8ab7b5.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,float> > *)
undefined4 eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::fixed_node_pool_24_32_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::DoFreeNode(void)

{
  return 0x55a63a0;
}


// [PDB] eastl::copy_chooser<SP::cSPCreatureBase * *,SP::cSPCreatureBase * *>
// [PDB] authentic signature: near_c SP::cSPCreatureBase * * (SP::cSPCreatureBase * *, SP::cSPCreatureBase * *, SP::cSPCreatureBase * *)
// [PDB] eastl::copy_chooser<SP::cSPCreatureBase * *,SP::cSPCreatureBase * *>
// [PDB] authentic signature: near_c SP::cSPCreatureBase * * (SP::cSPCreatureBase * *, SP::cSPCreatureBase * *, SP::cSPCreatureBase * *)
undefined4 eastl::copy_chooser_SP::cSPCreatureBase_SP::cSPCreatureBase(void)

{
  return 9;
}


// [PDB] eastl::copy_chooser<SP::cSPCreatureBase * *,SP::cSPCreatureBase * *>
// [PDB] authentic signature: near_c SP::cSPCreatureBase * * (SP::cSPCreatureBase * *, SP::cSPCreatureBase * *, SP::cSPCreatureBase * *)
// [PDB] eastl::copy_chooser<SP::cSPCreatureBase * *,SP::cSPCreatureBase * *>
// [PDB] authentic signature: near_c SP::cSPCreatureBase * * (SP::cSPCreatureBase * *, SP::cSPCreatureBase * *, SP::cSPCreatureBase * *)
undefined4 eastl::copy_chooser_SP::cSPCreatureBase_SP::cSPCreatureBase(void)

{
  return 6;
}


// [PDB] ATL::_ATL_WIN_MODULE70::_ATL_WIN_MODULE70 - see headers/ATL/_ATL_WIN_MODULE70.h
// [PDB] authentic signature: thiscall void (this: ATL::_ATL_WIN_MODULE70 *; void)
// [PDB] ATL::_ATL_WIN_MODULE70::_ATL_WIN_MODULE70 - see headers/ATL/_ATL_WIN_MODULE70.h
// [PDB] authentic signature: thiscall void (this: ATL::_ATL_WIN_MODULE70 *; void)
undefined1 ATL::_ATL_WIN_MODULE70::_ATL_WIN_MODULE70(undefined4 param_1,void *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 local_20 [12];
  int local_14;
  int *local_10;
  int *local_c;
  undefined1 local_5;
  
  local_10 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_c = (int *)0x0;
  local_5 = 0;
  if (local_10 != (int *)0x0) {
    local_5 = 0;
    local_c = (int *)0x0;
    cVar2 = (**(code **)(*local_10 + 0xc))(param_1,&local_c,0,0,0,0);
    if ((cVar2 != '\0') && (local_14 = FUN_00421eb0((int *)&local_c), local_14 != 0)) {
      puVar3 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_20,0x2dc9d1e,*(undefined4 *)(local_14 + 0x18));
      FUN_004e19a0(param_2,puVar3);
      local_5 = 1;
    }
  }
  uVar1 = local_5;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))();
  }
  return uVar1;
}




// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
char * eastl::hashtable_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::allocator_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(int param_1)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    pcVar1 = "Used to debug OTDB parameters";
  }
  else {
    pcVar1 = 
    "\n-get_key_params <SPID key name>\n   dump otdb parameters associated with the given file/key\n-get_id_params <SPID key name>\n   dump otdb parameters associated with the given server id, if that asset has been downloaded.\n-query <parameter GUID=Value>\n   list all assets that satisfy the equal constraint\n-test_asset <SPID key name> <parameter GUID=Value>\n   check to see if the given asset key satisfies the given equality constraint\n-touch <SPID key name>\n   touch asset\'s last access date time\n-reindex\n   force otdb re-index.\n"
    ;
  }
  return pcVar1;
}


// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
undefined1 eastl::hashtable_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::allocator_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(void)

{
  return 1;
}


// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
undefined4 eastl::hashtable_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::allocator_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(void)

{
  return 0x670b158;
}


// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
undefined1 eastl::hashtable_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::allocator_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(void)

{
  return 0;
}


// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsW_a7cb2297.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,0,0>,bool> (this: eastl::hashtable<SP::cDebugFlagsInfo *,eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> >,eastl::equal_to<SP::cDebugFlagsInfo *>,eastl::hash<SP::cDebugFlagsInfo *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cDebugFlagsInfo * const,SP::cSPDebugFlagsWindow *> *, eastl::integral_constant<bool,1>)
undefined4 * __fastcall eastl::hashtable_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::allocator_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013effb8;
  *param_1 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013eff74;
  return param_1;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__allocator_eastl__use__c4f9b9f4.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__allocator_eastl__use__c4f9b9f4.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
bool __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(void *this,int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  uint local_8;
  
  local_c = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  local_8 = 0;
  for (; (local_8 != param_2 && (local_c != puVar1)); local_c = local_c + 3) {
    iVar6 = SP::sBackgroundMapLookupColor((void *)((int)this + 0x1cc),((int)puVar1 - (int)local_c) / 0xc);
    puVar7 = local_c + iVar6 * 3;
    uVar2 = *local_c;
    uVar3 = local_c[1];
    uVar4 = local_c[2];
    *local_c = *puVar7;
    local_c[1] = puVar7[1];
    local_c[2] = puVar7[2];
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    local_8 = local_8 + 1;
  }
  if (local_c != puVar1) {
    SP::cInteractionAgent::PopInteraction(param_1,param_2);
  }
  bVar5 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1);
  return (bool)('\x01' - bVar5);
}


// [PDB] SP::`anonymous namespace'::PrintVariable
// [PDB] authentic signature: near_c bool8 (eastl::basic_string<char,eastl::allocator> *, SP::`anonymous-namespace'::BasicType, uint64, void *)
// [PDB] SP::`anonymous namespace'::PrintVariable
// [PDB] authentic signature: near_c bool8 (eastl::basic_string<char,eastl::allocator> *, SP::`anonymous-namespace'::BasicType, uint64, void *)
char __cdecl __thiscall SP::_anonymous_namespace_::PrintVariable(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *local_10;
  int *local_c;
  char local_5;
  
  local_5 = '\0';
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_c = (int *)(**(code **)(*piVar2 + 0x58))(param_1);
  if (local_c != (int *)0x0) {
    local_10 = (int *)0x0;
    cVar1 = (**(code **)(*local_c + 0x34))(param_1,&local_10,1,3,1,0);
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*local_10 + 0x18))();
      local_5 = FUN_0055cb50(piVar2,param_2,param_3);
      (**(code **)(*local_10 + 0x24))();
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 8))();
    }
  }
  return local_5;
}


// [PDB] SP::`anonymous namespace'::PrintUserTypeVariable
// [PDB] authentic signature: near_c bool8 (eastl::basic_string<char,eastl::allocator> *, uint64, unsigned long, unsigned int, unsigned long, bool8)
// [PDB] SP::`anonymous namespace'::PrintUserTypeVariable
// [PDB] authentic signature: near_c bool8 (eastl::basic_string<char,eastl::allocator> *, uint64, unsigned long, unsigned int, unsigned long, bool8)
char __thiscall __thiscall SP::_anonymous_namespace_::PrintUserTypeVariable(void *this,undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint local_a4;
  int local_64;
  int local_60;
  uint local_5c;
  char local_55;
  int local_54 [3];
  uint local_48;
  uint local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  char local_11;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  local_11 = '\x01';
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_5c = param_1[2];
  local_48 = local_5c;
  local_c = FUN_004bbd20(local_5c >> 0x10 & 0xff,'\x01');
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = FUN_00560c30(this,&local_10);
  local_2c = local_30 * 0x50 + *(int *)((int)this + 0x14);
  cVar1 = SP::_anonymous_namespace_::PrintVariable(param_1,&local_28,(int *)(local_2c + 0x10));
  if (cVar1 == '\0') {
    local_11 = '\0';
  }
  else {
    local_3c = local_10;
    local_34 = local_8;
    local_38 = 0x1a99b06b;
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iVar3 = (**(code **)(*piVar2 + 0x58))(&local_10);
    if (iVar3 == 0) {
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x58))(&local_3c);
    }
    uVar4 = FUN_0055d230(this,local_30,&local_28);
    if ((uVar4 & 0xff) == 0) {
      local_11 = '\0';
    }
    else {
      FUN_00561850(this,local_30);
      local_44 = 0;
      SP::cSPArchetypesDebugWindow::WndProc((void *)((int)this + 0xdc),&local_64,&local_c);
      if (local_64 == local_60) {
        local_40 = *(int *)((int)this + 0xe0);
      }
      else {
        local_40 = local_64;
      }
      if (local_40 != *(int *)((int)this + 0xe0)) {
        local_44 = *(uint *)(local_40 + 4);
      }
      SP::cSPArchetypesDebugWindow::UpdateList((void *)((int)this + 0x174),'\x01',(undefined4 *)(local_2c + 0x10),local_44);
    }
  }
  if (local_11 == '\0') {
    SP::cGGECameraController::Update((void *)((int)this + 0x28),local_54,&local_30);
  }
  local_55 = local_11;
  for (local_a4 = local_28; local_a4 < local_24; local_a4 = local_a4 + 0xc) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_28);
  return local_55;
}











undefined1 __thiscall eastl::list_EA::COM::IUnknown32_eastl::allocator_::DoInsert_eastl::ListIterator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(void *this,int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined1 local_24;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 4);
  if (local_8 == 0x1a99b06b) {
    local_8 = FUN_004bbd20(*(uint *)(param_1 + 8) >> 0x10 & 0xff,'\x01');
  }
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = SP::cSPArchetypesDebugWindow::AddArchetypeColumns(*(uint **)((int)this + 4),(int)puVar1,&local_8);
  if ((puVar2 == puVar1) || (local_8 < *puVar2)) {
    local_24 = 0;
  }
  else {
    local_24 = 1;
  }
  return local_24;
}


// [PDB] SP::cSPRealTimeWatchWindow::ButtonClicked - see headers/SP/cSPRealTimeWatchWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPRealTimeWatchWindow *; int)
// [PDB] SP::cSPRealTimeWatchWindow::ButtonClicked - see headers/SP/cSPRealTimeWatchWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPRealTimeWatchWindow *; int)
void __thiscall __thiscall SP::cSPRealTimeWatchWindow::ButtonClicked(SP::cSPRealTimeWatchWindow *this, int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  if (*(int *)((int)this + 0x5c) == 0) {
    FUN_00563e10((int)this);
    *(undefined1 *)((int)this + 0x40) = 1;
    uVar2 = 1;
  }
  else {
    SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_14,*(undefined4 *)((int)this + 0x50));
    local_10 = FUN_00564f50(&local_14);
    local_c = (int *)0x0;
    local_8 = (int *)0x0;
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar1 + 4))();
    }
    (**(code **)(*piVar3 + 0x10))(local_10,&local_c,&local_8,0,0,0,0,0);
    iVar4 = SP::cSPEffectsWindow::WndProc(local_c,local_c);
    if (iVar4 != 0) {
      iVar4 = cSPUIPieMenu::disjoin_items(iVar4);
      FUN_006913c0(param_1,iVar4);
    }
    uVar2 = FUN_00564f90(param_1,this);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))();
    }
  }
  return uVar2;
}




// [PDB] SP::ShowUIBrowserWindow
// [PDB] authentic signature: near_c void (bool8)
// [PDB] SP::ShowUIBrowserWindow
// [PDB] authentic signature: near_c void (bool8)
void __fastcall __thiscall SP::ShowUIBrowserWindow(bool8 param_1)

{
  FUN_004769b0((undefined4 *)((int)param_1 + 100),*(void **)((int)param_1 + 100),
               *(void **)((int)param_1 + 0x68));
  FUN_00561cc0(param_1);
  return;
}


// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<SP::cSPCreatureBase * *,void>,eastl::generic_iterator<SP::cSPCreatureBase * *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<SP::cSPCreatureBase * *,void> (eastl::generic_iterator<SP::cSPCreatureBase * *,void>, eastl::generic_iterator<SP::cSPCreatureBase * *,void>, eastl::generic_iterator<SP::cSPCreatureBase * *,void>, eastl::integral_constant<bool,1>)
// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<SP::cSPCreatureBase * *,void>,eastl::generic_iterator<SP::cSPCreatureBase * *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<SP::cSPCreatureBase * *,void> (eastl::generic_iterator<SP::cSPCreatureBase * *,void>, eastl::generic_iterator<SP::cSPCreatureBase * *,void>, eastl::generic_iterator<SP::cSPCreatureBase * *,void>, eastl::integral_constant<bool,1>)
undefined1 __thiscall eastl::uninitialized_copy_impl_eastl::generic_iterator_SP::cSPCreatureBase_void_eastl::generic_iterator_SP::cSPCreatureBase_void(void *this,uint *param_1,char param_2)

{
  char cVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint local_88;
  int local_5c;
  int local_58;
  undefined1 local_52;
  int local_50 [2];
  int *local_48;
  uint local_44 [3];
  int *local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  uint local_20 [3];
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  if (param_2 != '\0') {
    puVar4 = param_1;
    this_00 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(this_00,puVar4);
  }
  local_8 = anonymous_namespace_::GetVariantValueDescription(this,(int *)param_1);
  if (local_8 != 0xffffffff) {
    local_14 = local_8 * 0x50 + *(int *)((int)this + 0x14);
    eastl::uninitialized_copy_ptr_SP::cSPCreatureBase_SP::cSPCreatureBase_SP::cSPCreatureBase(this,local_8);
    local_10 = 0;
    SP::cSPArchetypesDebugWindow::WndProc((void *)((int)this + 0xdc),&local_5c,param_1 + 1);
    if (local_5c == local_58) {
      local_c = *(int *)((int)this + 0xe0);
    }
    else {
      local_c = local_5c;
    }
    if (local_c != *(int *)((int)this + 0xe0)) {
      local_10 = *(uint *)(local_c + 4);
    }
    SP::cSPArchetypesDebugWindow::UpdateList((void *)((int)this + 0x174),'\0',(undefined4 *)(local_14 + 0x10),local_10);
    piVar2 = SP::cGGECameraController::Update((void *)((int)this + 0x28),local_50,&local_8);
    if ((char)piVar2[1] != '\0') {
      local_20[0] = *param_1;
      local_20[2] = param_1[2];
      local_20[1] = 0x2d5c9af;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      cVar1 = SP::_anonymous_namespace_::PrintVariable(local_20,&local_34,(int *)0x0);
      if (cVar1 != '\0') {
        SP::cSPRealTimeWatchWindow::BuildTree(this,local_8,(int *)&local_34);
        local_38 = (int *)(**(code **)(*DAT_015e3f00 + 0x58))(local_20);
        if ((local_38 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_38 + 0x20))(), (uVar3 & 2) != 0)) {
          (**(code **)(*local_38 + 0x40))(local_20);
        }
        local_44[0] = *param_1;
        local_44[2] = param_1[2];
        local_44[1] = 0x2d5c9af;
        local_48 = (int *)0x0;
        cVar1 = (**(code **)(*DAT_015e3f00 + 0x14))(local_44,&local_48);
        if (cVar1 != '\0') {
          (**(code **)(*DAT_015e3f00 + 0x6c))(local_48,0);
        }
        SP::cSPArchetypesDebugWindow::UpdateList((undefined4 *)(local_14 + 0x10));
        if (local_48 != (int *)0x0) {
          (**(code **)(*local_48 + 4))();
        }
      }
      local_52 = 1;
      for (local_88 = local_34; local_88 < local_30; local_88 = local_88 + 0xc) {
      }
      eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_34);
      return local_52;
    }
  }
  return 0;
}


// [PDB] SP::CompareSpeciesQueryInfos
// [PDB] authentic signature: near_std int (long, long, long)
// [PDB] SP::CompareSpeciesQueryInfos
// [PDB] authentic signature: near_std int (long, long, long)
uint __thiscall __thiscall SP::CompareSpeciesQueryInfos(void *this,int *param_1)

{
  uint uVar1;
  uint3 uVar2;
  
  if (*(int *)this == *param_1) {
    uVar2 = (uint3)((uint)this >> 8);
    if (*(int *)((int)this + 8) == param_1[2]) {
      uVar1 = CONCAT31(uVar2,1);
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
  }
  else {
    uVar1 = (uint)this & 0xffffff00;
  }
  return uVar1;
}





// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
void __thiscall SP::cSPUIBrowserWindow::OnTick(SP::cSPUIBrowserWindow * pThis)

{
  return 0;
}




// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
void __fastcall __thiscall SP::cSPUIBrowserWindow::OnTick(SP::cSPUIBrowserWindow *param_1)

{
  FUN_00404f90((undefined4 *)(param_1 + 8));
  return;
}







// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
void __fastcall __thiscall SP::cSPUIBrowserWindow::OnTick(SP::cSPUIBrowserWindow *param_1)

{
  uint local_8;
  
  *param_1 = &PTR_FUN_013f4b00;
  param_1[1] = &PTR_SP::Audio::Mixer::SetProperty;
  param_1[2] = &PTR_LAB_013f4af8;
  for (local_8 = param_1[7]; local_8 < (uint)param_1[8]; local_8 = local_8 + 0xc) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize(param_1 + 7);
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}







// [PDB] eastl::uninitialized_copy_ptr<SP::cSPCreatureBase * *,SP::cSPCreatureBase * *,SP::cSPCreatureBase * *>
// [PDB] authentic signature: near_c SP::cSPCreatureBase * * (SP::cSPCreatureBase * *, SP::cSPCreatureBase * *, SP::cSPCreatureBase * *)
// [PDB] eastl::uninitialized_copy_ptr<SP::cSPCreatureBase * *,SP::cSPCreatureBase * *,SP::cSPCreatureBase * *>
// [PDB] authentic signature: near_c SP::cSPCreatureBase * * (SP::cSPCreatureBase * *, SP::cSPCreatureBase * *, SP::cSPCreatureBase * *)
void __thiscall eastl::uninitialized_copy_ptr_SP::cSPCreatureBase_SP::cSPCreatureBase_SP::cSPCreatureBase(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int local_94;
  int local_90;
  int local_8c;
  void *local_88;
  int local_84;
  int local_74;
  int local_70;
  int local_6c;
  void *local_68;
  int local_64;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_18;
  uint *local_14;
  int local_10;
  char local_9;
  int local_8;
  
  local_10 = param_1 * 0x50 + *(int *)((int)this + 0x14);
  FUN_0050d440(&local_30,(int *)(local_10 + 0x2c));
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))(0x5de7b4a);
  local_9 = iVar2 != 0;
  local_14 = local_2c;
  for (local_18 = local_30; local_18 != local_14; local_18 = local_18 + 1) {
    local_38 = *local_18;
    local_68 = (void *)((int)this + 0xc4);
    SP::cSPArchetypesDebugWindow::WndProc(local_68,&local_54,&local_38);
    if (local_54 == local_50) {
      local_64 = *(int *)((int)local_68 + 4);
      local_34 = local_64;
    }
    else {
      local_34 = local_54;
    }
    local_6c = *(int *)((int)this + 200);
    if (local_34 != local_6c) {
      local_88 = (void *)((int)this + 0xac);
      SP::cSPArchetypesDebugWindow::WndProc(local_88,&local_74,&local_38);
      if (local_74 == local_70) {
        local_84 = *(int *)((int)local_88 + 4);
        local_3c = local_84;
      }
      else {
        local_3c = local_74;
      }
      local_8c = *(int *)((int)this + 0xb0);
      if ((local_3c != local_8c) && (local_40 = local_3c, *(int *)(local_3c + 4) != 0)) {
        *(int *)(local_3c + 4) = *(int *)(local_3c + 4) + -1;
        local_44 = *(int *)(local_3c + 4);
        if ((local_44 == *(int *)(local_34 + 4)) && (local_9 == '\0')) {
          local_48 = local_38;
          piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          (**(code **)(*piVar1 + 4))(0x45883b0,&local_48);
        }
      }
    }
  }
  SP::cSPArchetypesDebugWindow::WndProc((void *)((int)this + 0xdc),&local_94,(uint *)(local_10 + 4));
  if (local_94 == local_90) {
    local_8 = *(int *)((int)this + 0xe0);
  }
  else {
    local_8 = local_94;
  }
  if ((local_8 != *(int *)((int)this + 0xe0)) && (local_4c = local_8, *(int *)(local_8 + 4) != 0)) {
    *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + -1;
  }
  SP::cGGECameraController::Update((uint *)&local_30);
  return;
}


void __thiscall eastl::vector_SP::cSPCreatureBase_eastl::sp_vector_allocator_::DoInsertFromIterator_EA::AutoRefCount_SP::cSPCreatureCitizen_const(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18 [5];
  
  local_2c = param_2;
  local_28 = *param_1;
  local_24 = param_1[1];
  local_20 = param_1[2];
  local_1c = param_1[3];
  FUN_004e38d0(local_18,param_1 + 4);
  SP::cSPEffectsWindow::WndProc((void *)((int)this + 600),&local_2c);
  FUN_004e1780(local_18);
  return;
}


void __thiscall eastl::vector_SP::cSPCreatureBase_eastl::sp_vector_allocator_::DoInsertFromIterator_EA::AutoRefCount_SP::cSPCreatureCitizen_const(void *this,int param_1)

{
  int *local_14;
  
  for (local_14 = *(int **)((int)this + 600);
      (local_14 != *(int **)((int)this + 0x25c) && (*local_14 != param_1)); local_14 = local_14 + 10
      ) {
  }
  if (local_14 != *(int **)((int)this + 0x25c)) {
    SP::cSPEffectsWindow::WndProc((void *)((int)this + 600),local_14);
  }
  return;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
void __thiscall anonymous_namespace_::GetVariantValueDescription(const EA::Variant *this, eastl::basic_string<char,eastl::allocator> *param_1)

{
  bool bVar1;
  uint *local_b0;
  int local_88 [2];
  uint *local_80;
  uint *local_7c;
  uint *local_78;
  uint *local_74;
  uint *local_70;
  uint *local_6c;
  uint *local_68;
  uint *local_60;
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  uint *local_50;
  int local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 local_34 [2];
  void *local_2c;
  uint *local_28;
  undefined4 local_24 [2];
  void *local_1c;
  uint *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1);
  if (!bVar1) {
    local_38 = (undefined4 *)((int)this + 0x15c);
    FUN_004769b0(local_38,(void *)*local_38,*(void **)((int)this + 0x160));
    local_3c = *(int *)((int)this + 0x25c);
    local_40 = *(int *)((int)this + 600);
    local_14 = local_40;
    local_10 = local_3c;
    local_c = local_40;
    local_8 = local_3c;
    while( true ) {
      bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)this + 0x15c));
      if ((!bVar1) || (local_44 = local_8, local_8 == local_c)) break;
      local_48 = (undefined4 *)((int)this + 0x144);
      FUN_004769b0(local_48,(void *)*local_48,*(void **)((int)this + 0x148));
      local_4c = local_8 + -0x28;
      FUN_00562280(this,(int *)((int)this + 0x144),(uint *)(local_8 + -0x24));
      local_50 = *(uint **)((int)this + 0x15c);
      local_1c = (void *)((int)this + 0x15c);
      local_54 = *(uint **)((int)this + 0x148);
      local_58 = *(uint **)((int)this + 0x144);
      local_5c = (uint *)param_1[1];
      local_60 = (uint *)*param_1;
      local_18 = local_50;
      SP::cSPEffectsWindow::UpdateList(local_24,local_60,local_5c,local_58,local_54,local_1c,local_50);
      FUN_005625a0(this,(undefined4 *)((int)this + 0x15c),'\x01');
      local_8 = local_8 + -0x28;
    }
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)this + 0x15c));
    if (bVar1) {
      local_68 = *(uint **)((int)this + 0x144);
      local_2c = (void *)((int)this + 0x144);
      local_6c = (uint *)param_1[1];
      local_70 = (uint *)*param_1;
      local_74 = *(uint **)((int)this + 0x68);
      local_78 = *(uint **)((int)this + 100);
      local_28 = local_68;
      SP::cSPEffectsWindow::UpdateList(local_34,local_78,local_74,local_70,local_6c,local_2c,local_68);
      local_7c = (uint *)param_1[1];
      local_b0 = (uint *)*param_1;
      local_80 = local_b0;
      for (; local_b0 != local_7c; local_b0 = local_b0 + 1) {
        SP::cGGECameraController::Update((void *)((int)this + 0x7c),local_88,local_b0);
      }
    }
    else {
      SP::cSPEffectsWindow::UpdateList(param_1,(uint *)((int)this + 0x15c));
    }
  }
  return;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
void __thiscall anonymous_namespace_::GetVariantValueDescription(void *this,int *param_1,int *param_2)

{
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  SP::cSPEffectsWindow::UpdateList(this,(int *)((int)this + 300),(uint *)*param_2,(param_2[1] - *param_2) / 0x24);
  FUN_00562510(this,(int *)((int)this + 300),param_1);
  return;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
void __cdecl anonymous_namespace_::GetVariantValueDescription(const EA::Variant *param_1, eastl::basic_string<char,eastl::allocator> *param_2)

{
  bool bVar1;
  
  FUN_004769b0((undefined4 *)((int)param_1 + 300),*(void **)((int)param_1 + 300),
               *(void **)((int)param_1 + 0x130));
  SP::cSPEffectsWindow::UpdateList(param_1,(int *)((int)param_1 + 300),(uint *)&stack0x00000030,(uint *)&stack0x0000000c
               ,0x14);
  bVar1 = FUN_00562510(param_1,(int *)((int)param_1 + 300),param_2);
  return bVar1;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
undefined1 __thiscall anonymous_namespace_::GetVariantValueDescription(void *this,int *param_1,uint param_2,int *param_3)

{
  bool bVar1;
  
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  SP::cSPEffectsWindow::UpdateList(this,(int *)((int)this + 300),(uint *)*param_3,(param_3[1] - *param_3) / 0x24);
  bVar1 = FUN_00562510(this,(int *)((int)this + 300),param_1);
  if ((bVar1) && (bVar1 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(this,param_1,param_2), bVar1)) {
    return 1;
  }
  return 0;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
void __thiscall anonymous_namespace_::GetVariantValueDescription(void *this,int *param_1,int *param_2)

{
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  SP::cSPEffectsWindow::UpdateList(this,(int *)((int)this + 300),(uint *)*param_2,(param_2[1] - *param_2) / 0x24);
  anonymous_namespace_::GetVariantValueDescription(this,(int *)((int)this + 300));
  FUN_00562510(this,(int *)((int)this + 300),param_1);
  return;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
void __cdecl anonymous_namespace_::GetVariantValueDescription(const EA::Variant *param_1, eastl::basic_string<char,eastl::allocator> *param_2)

{
  bool bVar1;
  
  FUN_004769b0((undefined4 *)((int)param_1 + 300),*(void **)((int)param_1 + 300),
               *(void **)((int)param_1 + 0x130));
  SP::cSPEffectsWindow::UpdateList(param_1,(int *)((int)param_1 + 300),(uint *)&stack0x00000030,(uint *)&stack0x0000000c
               ,0x14);
  anonymous_namespace_::GetVariantValueDescription(param_1,(int *)((int)param_1 + 300));
  bVar1 = FUN_00562510(param_1,(int *)((int)param_1 + 300),param_2);
  return bVar1;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
undefined4 __thiscall anonymous_namespace_::GetVariantValueDescription(void *this,int *param_1,uint param_2,int *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar2;
  undefined1 local_28;
  
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  SP::cSPEffectsWindow::UpdateList(this,(int *)((int)this + 300),(uint *)*param_3,(param_3[1] - *param_3) / 0x24);
  anonymous_namespace_::GetVariantValueDescription(this,(int *)((int)this + 300));
  bVar1 = FUN_00562510(this,(int *)((int)this + 300),param_1);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(this,param_1,param_2);
    uVar2 = extraout_var_00;
    if (bVar1) {
      local_28 = 1;
      goto LAB_00562f47;
    }
  }
  local_28 = 0;
LAB_00562f47:
  return CONCAT31(uVar2,local_28);
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
bool __thiscall anonymous_namespace_::GetVariantValueDescription(void *this,int *param_1,uint param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool local_64;
  int local_38 [12];
  int local_8;
  
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  SP::cSPEffectsWindow::UpdateList(this,(int *)((int)this + 300),(uint *)*param_4,(param_4[1] - *param_4) / 0x24);
  FUN_005625a0(this,(undefined4 *)((int)this + 300),'\0');
  local_8 = anonymous_namespace_::GetVariantValueDescription(this,param_3);
  if (local_8 == -1) {
    bVar1 = FUN_00562510(this,(int *)((int)this + 300),param_1);
    if ((bVar1) && (bVar1 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(this,param_1,param_2), bVar1)) {
      local_64 = true;
    }
    else {
      local_64 = false;
    }
  }
  else {
    SP::cSPResourceDebugWindow::WndProc(local_38);
    FUN_00567780((int)local_38);
    anonymous_namespace_::GetVariantValueDescription(this,(undefined4 *)(*(int *)((int)this + 0x14) + 0x10 + local_8 * 0x50),
                 (undefined4 *)((int)this + 300),param_2,local_38);
    local_64 = anonymous_namespace_::GetVariantValueDescription(this,local_38,param_1);
    SP::cSPEffectsWindow::UpdateList(local_38);
  }
  return local_64;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
void __thiscall anonymous_namespace_::GetVariantValueDescription(const EA::Variant *this, eastl::basic_string<char,eastl::allocator> *param_1)

{
  bool bVar1;
  int local_3c;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  uint local_8;
  
  local_c = *(int **)((int)this + 0x18);
  for (local_10 = *(int **)((int)this + 0x14); local_10 != local_c; local_10 = local_10 + 0x14) {
    if (((*local_10 == *param_1) && (local_10[1] == param_1[1])) && (local_10[2] == param_1[2])) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
  }
  local_14 = *(int *)((int)this + 0x14);
  local_8 = ((int)local_10 - local_14) / 0x50;
  if (local_10 != local_c) {
    ATL::CharUpperWThunk((void *)((int)this + 0x28),&local_1c,&local_8);
    if (local_1c == local_18) {
      local_3c = *(int *)((int)this + 0x2c);
    }
    else {
      local_3c = local_1c;
    }
    if (local_3c == *(int *)((int)this + 0x2c)) {
      return local_8;
    }
  }
  return -1;
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
bool __thiscall anonymous_namespace_::GetVariantValueDescription(void *this,void *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int local_24 [4];
  int local_14 [4];
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  uVar2 = SP::cSPEffectsWindow::UpdateList((int)param_1);
  FUN_0041e4d0(param_2,uVar2);
  SP::cSPEffectsWindow::UpdateList(param_1,local_24);
  SP::cSPEffectsWindow::UpdateList(param_1,local_14);
  while (local_24[0] != local_14[0]) {
    iVar3 = SP::cSPEffectsWindow::UpdateList(local_24);
    FUN_004e19a0(param_2,(undefined4 *)(*(int *)(iVar3 + 4) * 0x50 + *(int *)((int)this + 0x14)));
    FUN_005677f0(local_24);
  }
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_2);
  return (bool)('\x01' - bVar1);
}


// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] `anonymous namespace'::GetVariantValueDescription
// [PDB] authentic signature: near_c void (const EA::Variant *, eastl::basic_string<char,eastl::allocator> *)
int anonymous_namespace_::GetVariantValueDescription(int param_1)

{
  int local_20;
  uint local_c;
  int local_8;
  
  if ((DAT_015e4460 & 1) == 0) {
    DAT_015e4460 = DAT_015e4460 | 1;
    _DAT_015e4444 = DAT_015e3ffc;
    _DAT_015e4448 = DAT_015e4344;
    _DAT_015e444c = DAT_015e3f38;
    _DAT_015e4450 = DAT_015e3ff8;
    _DAT_015e4454 = 0x408a0000;
    _DAT_015e4458 = DAT_015e3f04;
    _DAT_015e445c = 0x40c0c200;
  }
  local_c = 0;
  local_8 = 0;
  while ((local_c < 7 && (local_8 == 0))) {
    if (param_1 == *(int *)(&DAT_015e4444 + local_c * 4)) {
      local_20 = *(int *)(&DAT_013f4b10 + local_c * 4);
    }
    else {
      local_20 = 0;
    }
    local_c = local_c + 1;
    local_8 = local_20;
  }
  return local_8;
}


void __thiscall __thiscall SP::cGameNounManager::GetInterfaceNouns_SP::cSPCreatureBase(void *this,undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  local_24 = (undefined4 *)((int)this + 0x1a8);
  eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(local_24,(undefined4 *)*local_24,*(undefined4 **)((int)this + 0x1ac));
  local_c = (uint *)param_1[1];
  for (local_8 = (uint *)*param_1; local_8 != local_c; local_8 = local_8 + 2) {
    SP::cSPArchetypesDebugWindow::WndProc((void *)((int)this + 0x23c),&local_2c,local_8);
    if (local_2c == local_28) {
      local_10 = *(int *)((int)this + 0x240);
    }
    else {
      local_10 = local_2c;
    }
    if (local_10 != *(int *)((int)this + 0x240)) {
      fVar1 = (float)local_8[1];
      fVar2 = *(float *)(local_10 + 4);
      pfVar3 = (float *)FUN_005645f0((void *)((int)this + 0x1a8),local_8);
      *pfVar3 = fVar1 / fVar2;
    }
  }
  return;
}

















// [PDB] SP::cSPDebugFlagsWindow::UpdateList - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDebugFlagsWindow *; void)
// [PDB] SP::cSPDebugFlagsWindow::UpdateList - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDebugFlagsWindow *; void)
void __fastcall __thiscall SP::cSPDebugFlagsWindow::UpdateList(SP::cSPDebugFlagsWindow *param_1)

{
  SP::cCreatureTimerBar::Init(param_1);
  *param_1 = &PTR_purecall_013eb824;
  return param_1;
}




// [PDB] SP::cSPDebugFlagsWindow::UpdateList - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDebugFlagsWindow *; void)
// [PDB] SP::cSPDebugFlagsWindow::UpdateList - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDebugFlagsWindow *; void)
void __fastcall __thiscall SP::cSPDebugFlagsWindow::UpdateList(SP::cSPDebugFlagsWindow *param_1)

{
  FUN_004209f0(param_1,0);
  return param_1;
}







// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl_0f8ab7b5.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,float>,eastl::pair<unsigned int const ,float> *,eastl::pair<unsigned int const ,float> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,float>,eastl::pair<unsigned int const ,float> *,eastl::pair<unsigned int const ,float> &>, const eastl::pair<unsigned int const ,float> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl_0f8ab7b5.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,float>,eastl::pair<unsigned int const ,float> *,eastl::pair<unsigned int const ,float> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,float>,eastl::pair<unsigned int const ,float> *,eastl::pair<unsigned int const ,float> &>, const eastl::pair<unsigned int const ,float> *, eastl::integral_constant<bool,1>)
void __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::fixed_node_pool_24_32_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::DoInsertValue(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 8) {
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl_0f8ab7b5.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,float>,eastl::pair<unsigned int const ,float> *,eastl::pair<unsigned int const ,float> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,float> > *, const eastl::pair<unsigned int const ,float> *, bool8)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl_0f8ab7b5.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,float>,eastl::pair<unsigned int const ,float> *,eastl::pair<unsigned int const ,float> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::fixed_node_pool<24,32,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,float> > *, const eastl::pair<unsigned int const ,float> *, bool8)
void * __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::fixed_node_pool_24_32_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::DoInsertValueImpl(void *this,int *param_1)

{
  FUN_0050d440(this,param_1);
  return this;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::less<EA::ResourceMan::Key>,eastl::fixed_node_pool<32,32,4,0,1>,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,1,1>::DoInsertValue - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__R_ea2e3fb2.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,int>,eastl::pair<EA::ResourceMan::Key const ,int> *,eastl::pair<EA::ResourceMan::Key const ,int> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::less<EA::ResourceMan::Key>,eastl::fixed_node_pool<32,32,4,0,1>,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,1,1> *; eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,int>,eastl::pair<EA::ResourceMan::Key const ,int> *,eastl::pair<EA::ResourceMan::Key const ,int> &>, const eastl::pair<EA::ResourceMan::Key const ,int> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::less<EA::ResourceMan::Key>,eastl::fixed_node_pool<32,32,4,0,1>,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,1,1>::DoInsertValue - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__R_ea2e3fb2.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,int>,eastl::pair<EA::ResourceMan::Key const ,int> *,eastl::pair<EA::ResourceMan::Key const ,int> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::less<EA::ResourceMan::Key>,eastl::fixed_node_pool<32,32,4,0,1>,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,1,1> *; eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,int>,eastl::pair<EA::ResourceMan::Key const ,int> *,eastl::pair<EA::ResourceMan::Key const ,int> &>, const eastl::pair<EA::ResourceMan::Key const ,int> *, eastl::integral_constant<bool,1>)
int * __thiscall eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(void *this,int *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    iVar2 = SP::cSPEffectsWindow::UpdateList(this,puVar1,param_2);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *param_1 = (int)puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}




















// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __fastcall __thiscall SP::cSPEffectsWindow::UpdateList(SP::cSPEffectsWindow *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x10) {
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}



















// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __fastcall __thiscall SP::cSPEffectsWindow::UpdateList(SP::cSPEffectsWindow *param_1)

{
  int local_14 [4];
  
  FUN_00420050(local_14,param_1 + 2);
  while (local_14[0] != param_1[6]) {
    FUN_005677f0(local_14);
  }
  SP::ObjectSatisfiesFlags(param_1);
  return;
}










// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __fastcall __thiscall SP::cSPEffectsWindow::UpdateList(SP::cSPEffectsWindow *param_1)

{
  return ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x14) >> 2) + -1) * 0x20 +
         (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c) >> 3) +
         (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8) >> 3);
}




// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __fastcall __thiscall SP::cSPEffectsWindow::UpdateList(SP::cSPEffectsWindow *param_1)

{
  int *piVar1;
  undefined1 local_14 [16];
  
  piVar1 = FUN_005677a0(local_14,(int *)(param_1 + 0x18));
  SP::cSPEffectsWindow::UpdateList(piVar1);
  return;
}




// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __fastcall __thiscall SP::cSPEffectsWindow::UpdateList(SP::cSPEffectsWindow *param_1)

{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    SP::cSPResourceDebugWindow::WndProc(param_1);
  }
  else {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -8;
  }
  return;
}







// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __fastcall __thiscall SP::cSPEffectsWindow::UpdateList(SP::cSPEffectsWindow *param_1)

{
  return *param_1;
}




// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __fastcall __thiscall SP::cSPEffectsWindow::UpdateList(SP::cSPEffectsWindow *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  SP::cSPArchetypesDebugWindow::UpdateList(param_1 + 4);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}








































// [PDB] SP::`anonymous namespace'::cObjectTracker::~cObjectTracker
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cObjectTracker *; void)
// [PDB] SP::`anonymous namespace'::cObjectTracker::~cObjectTracker
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cObjectTracker *; void)
void * __cdecl __thiscall SP::_anonymous_namespace_::cObjectTracker::_cObjectTracker(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void *local_24;
  undefined4 *local_20;
  
  local_24 = param_3;
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 0x14) {
    if (local_24 != (void *)0x0) {
      SP::cSPResourceDebugWindow::DrawStats(local_24,local_20);
    }
    local_24 = (void *)((int)local_24 + 0x50);
  }
  SP::cSPResourceDebugWindow::DrawStats((int)param_1,(int)param_2,(int)param_3);
  return local_24;
}











// [PDB] eastl::hash_map<EA::COM::IUnknown32 *,SP::`anonymous namespace'::cObjectInfo,eastl::hash<EA::COM::IUnknown32 *>,equal_to<EA::COM::IUnknown32 *>::equal_to<EA::COM::IUnknown32 *>,equal_to<EA::COM::IUnknown32 *>::allocator,0>::operator[] - see headers/eastl/hash_map_EA__COM__IUnknown32___SP___anonymous_namespace___cObjectInfo_eastl__hash_EA__COM__23ce0e00.h
// [PDB] authentic signature: thiscall SP::`anonymous-namespace'::cObjectInfo * (this: eastl::hash_map<EA::COM::IUnknown32 *,SP::`anonymous namespace'::cObjectInfo,eastl::hash<EA::COM::IUnknown32 *>,equal_to<EA::COM::IUnknown32 *>::equal_to<EA::COM::IUnknown32 *>,equal_to<EA::COM::IUnknown32 *>::allocator,0> *; EA::COM::IUnknown32 * *)
// [PDB] eastl::hash_map<EA::COM::IUnknown32 *,SP::`anonymous namespace'::cObjectInfo,eastl::hash<EA::COM::IUnknown32 *>,equal_to<EA::COM::IUnknown32 *>::equal_to<EA::COM::IUnknown32 *>,equal_to<EA::COM::IUnknown32 *>::allocator,0>::operator[] - see headers/eastl/hash_map_EA__COM__IUnknown32___SP___anonymous_namespace___cObjectInfo_eastl__hash_EA__COM__23ce0e00.h
// [PDB] authentic signature: thiscall SP::`anonymous-namespace'::cObjectInfo * (this: eastl::hash_map<EA::COM::IUnknown32 *,SP::`anonymous namespace'::cObjectInfo,eastl::hash<EA::COM::IUnknown32 *>,equal_to<EA::COM::IUnknown32 *>::equal_to<EA::COM::IUnknown32 *>,equal_to<EA::COM::IUnknown32 *>::allocator,0> *; EA::COM::IUnknown32 * *)
void eastl::hash_map_EA::COM::IUnknown32_SP::_anonymous_namespace_::cObjectInfo_eastl::hash_EA::COM::IUnknown32_equal_to_EA::COM::IUnknown32_::equal_to_EA::COM::IUnknown32_equal_to_EA::COM::IUnknown32_::allocator_0_::operator(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl::hash_map_EA::COM::IUnknown32_SP::_anonymous_namespace_::cObjectInfo_eastl::hash_EA::COM::IUnknown32_equal_to_EA::COM::IUnknown32_::equal_to_EA::COM::IUnknown32_equal_to_EA::COM::IUnknown32_::allocator_0_::operator((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_005684b0((int)param_1);
    param_1 = puVar1;
  }
  return;
}


// [PDB] SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
// [PDB] SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(void *this,undefined4 param_1)

{
  *(undefined4 *)this = param_1;
  return this;
}













// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::AddArchetypeColumns(SP::cSPArchetypesDebugWindow *this, HWND__ *param_1, int param_2)

{
  *(undefined4 *)this = *param_1;
  SP::cSPResourceDebugWindow::DrawStats((void *)((int)this + 4),param_2);
  return this;
}




// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::AddArchetypeColumns(SP::cSPArchetypesDebugWindow *this, HWND__ *param_1, int param_2)

{
  *(undefined4 *)this = *param_1;
  FUN_0050d440((void *)((int)this + 4),param_2);
  return this;
}




// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::AddArchetypeColumns(SP::cSPArchetypesDebugWindow *this, HWND__ *param_1, int param_2)

{
  *(undefined4 *)this = *param_1;
  SP::cSPResourceDebugWindow::DrawStats((void *)((int)this + 4),param_2);
  return this;
}




// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
void __cdecl __thiscall SP::cSPArchetypesDebugWindow::AddArchetypeColumns(SP::cSPArchetypesDebugWindow *param_1, HWND__ *param_2, int param_3)

{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1] < *param_3) {
      param_1 = param_1 + iVar1 + 1;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}













// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
unsigned int __thiscall __thiscall SP::cSPResourceDebugWindow::WndProc(SP::cSPResourceDebugWindow *this, unsigned int param_1, int param_2, int param_3)

{
  bool bVar1;
  char cVar2;
  
  for (; (bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1), !bVar1 && (param_3 != 0)); param_3 = param_3 + -1) {
    cVar2 = FUN_00558b20((int)param_2);
    if (cVar2 != '\0') {
      return;
    }
    FUN_005623f0(this,param_1,param_2);
    param_2 = param_2 + 9;
  }
  return;
}











































// [PDB] SP::cSPGonzagoDebugToolbarWindow::ButtonClicked - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; int)
// [PDB] SP::cSPGonzagoDebugToolbarWindow::ButtonClicked - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; int)
void __thiscall __thiscall SP::cSPGonzagoDebugToolbarWindow::ButtonClicked(SP::cSPGonzagoDebugToolbarWindow *this, int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
    SP::GonzagoDebugUpdate(this,param_1);
  }
  else {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -8;
    puVar1 = *(undefined4 **)((int)this + 8);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  return;
}




// [PDB] SP::cSPGonzagoDebugToolbarWindow::ButtonClicked - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; int)
// [PDB] SP::cSPGonzagoDebugToolbarWindow::ButtonClicked - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; int)
void __thiscall __thiscall SP::cSPGonzagoDebugToolbarWindow::ButtonClicked(SP::cSPGonzagoDebugToolbarWindow *this, int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x18) + 8 == *(int *)((int)this + 0x20)) {
    SP::GonzagoDebugUpdate(this,param_1);
  }
  else {
    puVar1 = *(undefined4 **)((int)this + 0x18);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  return;
}







// [PDB] SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; void)
// [PDB] SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; void)
void __thiscall SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(SP::cSPGonzagoDebugToolbarWindow *param_1)

{
  if (param_1 != 0) {
    SP::cMeshSimplifier::Simplify(param_1);
  }
  return;
}







// [PDB] SP::ProcessWebRequests
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::ProcessWebRequests
// [PDB] authentic signature: near_c void (void)
void * __cdecl __thiscall SP::ProcessWebRequests(void *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  float *in_stack_00000028;
  undefined1 auStack_7c [8];
  undefined4 uStack_74;
  undefined1 auStack_6c [8];
  undefined4 uStack_64;
  int local_18 [4];
  int local_8;
  
  uStack_74 = 0x569394;
  FUN_00420050(auStack_6c,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_7c,&param_2);
  iVar1 = SP::GonzagoDebugUpdate();
  while (local_8 = iVar1, 0 < local_8) {
    uStack_64 = 0x5693c3;
    FUN_00420050(local_18,&param_2);
    iVar1 = local_8 >> 1;
    uStack_64 = 0x5693d7;
    SP::GonzagoDebugUpdate(local_18,iVar1);
    pfVar2 = (float *)SP::cSPEffectsWindow::UpdateList(local_18);
    if (*pfVar2 <= *in_stack_00000028 && *in_stack_00000028 != *pfVar2) {
      piVar3 = FUN_005677f0(local_18);
      param_2 = *piVar3;
      param_3 = piVar3[1];
      param_4 = piVar3[2];
      param_5 = piVar3[3];
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  uStack_64 = 0x56944f;
  FUN_00420050(param_1,&param_2);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar4 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar4) {
    puVar5 = SP::GonzagoDebugUpdate(this,uVar4,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 8) {
    }
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(undefined4 **)this = puVar5;
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 8;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar4) {
    iVar2 = *(int *)((int)this + 4);
    iVar3 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + (iVar2 - iVar3 >> 3) * 2; local_68 = local_68 + 2
        ) {
      uVar1 = local_68[1];
      *local_6c = *local_68;
      local_6c[1] = uVar1;
      local_6c = local_6c + 2;
    }
    puVar5 = SP::cActionCircle::PackHexes(param_1 + (iVar2 - iVar3 >> 3) * 2,param_2,*(undefined4 **)((int)this + 4)
                         );
    *(undefined4 **)((int)this + 4) = puVar5;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 2) {
      uVar1 = local_54[1];
      *local_58 = *local_54;
      local_58[1] = uVar1;
      local_58 = local_58 + 2;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 2) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
uint * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar4 = (int)(param_1[1] - *param_1) / 0xc;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < uVar4) {
      puVar5 = SP::GonzagoDebugUpdate(this,uVar4,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0xc)
      {
      }
      if (*(int *)this != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)this);
      }
      *(undefined4 **)this = puVar5;
      *(uint *)((int)this + 8) = uVar4 * 0xc + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < uVar4) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(((iVar1 - iVar2) / 0xc) * 0xc + uVar3); local_4c = local_4c + 3
          ) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50 = local_50 + 3;
      }
      FUN_0050eb40((undefined4 *)(((*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc + *param_1)
                   ,(undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar5; local_90 = local_90 + 3) {
        *local_94 = *local_90;
        local_94[1] = local_90[1];
        local_94[2] = local_90[2];
        local_94 = local_94 + 3;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 3)
      {
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0xc + *(int *)this;
  }
  return this;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
int __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x2c,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_0050d440((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = SP::GonzagoDebugUpdate(this,(int)param_1,param_2);
  if (*param_1 != 0) {
    puVar2 = SP::GonzagoDebugUpdate(this,(int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  param_2 = puVar1;
  for (param_1 = (int *)param_1[1]; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    puVar2 = SP::GonzagoDebugUpdate(this,(int)param_1,param_2);
    param_2[1] = puVar2;
    if (*param_1 != 0) {
      puVar3 = SP::GonzagoDebugUpdate(this,(int *)*param_1,puVar2);
      *puVar2 = puVar3;
    }
    param_2 = puVar2;
  }
  return puVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
int __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x30,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    SP::cSPResourceDebugWindow::DrawStats((void *)(iVar1 + 0x14),(int)(param_1 + 1));
  }
  return iVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
int __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x2c,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_0050d440((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = SP::GonzagoDebugUpdate(this,(int)param_1,param_2);
  if (*param_1 != 0) {
    puVar2 = SP::GonzagoDebugUpdate(this,(int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  param_2 = puVar1;
  for (param_1 = (int *)param_1[1]; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    puVar2 = SP::GonzagoDebugUpdate(this,(int)param_1,param_2);
    param_2[1] = puVar2;
    if (*param_1 != 0) {
      puVar3 = SP::GonzagoDebugUpdate(this,(int *)*param_1,puVar2);
      *puVar2 = puVar3;
    }
    param_2 = puVar2;
  }
  return puVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
int __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x30,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    SP::cSPResourceDebugWindow::DrawStats((void *)(iVar1 + 0x14),(int)(param_1 + 1));
  }
  return iVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
int __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x18,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    piVar2 = (int *)(iVar1 + 0x14);
    *piVar2 = param_1[1];
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
  }
  return iVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_00503470(this,1,0);
  }
  uVar4 = SP::cCombatSimulator::OnTick((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar4;
  FUN_00569340((void *)((int)this + 8),(undefined4 *)(*(int *)((int)this + 0x14) + -4));
  *(int *)((int)this + 8) = *(int *)((int)this + 0x10) + -8;
  puVar3 = *(undefined4 **)((int)this + 8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
  }
  return;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00503470(this,1,1);
  }
  uVar4 = SP::cCombatSimulator::OnTick((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar4;
  puVar3 = *(undefined4 **)((int)this + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
  }
  FUN_00569340((void *)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x24) + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
int * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int *param_1)

{
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  FUN_005677f0(this);
  return this;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,void *param_1,int param_2)

{
  undefined4 *this_00;
  int *piVar1;
  undefined1 local_14 [16];
  
  this_00 = FUN_00420050(local_14,this);
  piVar1 = SP::GonzagoDebugUpdate(this_00,param_2);
  FUN_00420050(param_1,piVar1);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,void *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  void *local_70;
  
  uStack_88 = 0x569f07;
  local_70 = this;
  FUN_00420050(auStack_80,this);
  uStack_98 = 0x569f15;
  FUN_00420050(auStack_90,param_3);
  FUN_00420050(auStack_a0,param_2);
  SP::GonzagoDebugUpdate(param_1);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  void *local_80;
  undefined1 local_20 [28];
  
  uStack_98 = 0x569f57;
  local_80 = this;
  FUN_00420050(auStack_90,this);
  uStack_a8 = 0x569f65;
  FUN_00420050(auStack_a0,param_2);
  FUN_00420050(auStack_b0,param_1);
  SP::GonzagoDebugUpdate(local_20);
  return;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,uint param_1)

{
  undefined4 uVar1;
  uint *local_28;
  uint local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_18 = (param_1 >> 5) + 1;
  local_8 = 8;
  local_1c = (param_1 >> 5) + 3;
  if (local_1c < 9) {
    local_28 = &local_8;
  }
  else {
    local_28 = &local_1c;
  }
  *(uint *)((int)this + 4) = *local_28;
  uVar1 = SP::GonzagoDebugUpdate(this,*(int *)((int)this + 4));
  *(undefined4 *)this = uVar1;
  local_10 = (undefined4 *)(*(int *)this + ((uint)(*(int *)((int)this + 4) - local_18) >> 1) * 4);
  local_14 = local_10 + local_18;
  for (local_c = local_10; local_c < local_14; local_c = local_c + 1) {
    uVar1 = SP::cCombatSimulator::OnTick((int)this);
    *local_c = uVar1;
  }
  FUN_00569340((void *)((int)this + 8),local_10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  FUN_00569340((void *)((int)this + 0x18),local_14 + -1);
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 % 0x20) * 8;
  return;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __thiscall SP::GonzagoDebugUpdate(unsigned int void)

{
  int local_30 [2];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  
  FUN_00420050(&local_20,(undefined4 *)&stack0x00000014);
  FUN_00420050(local_30,(undefined4 *)&stack0x00000004);
  return ((local_14 - local_24 >> 2) + -1) * 0x20 + (local_20 - local_1c >> 3) +
         (local_28 - local_30[0] >> 3);
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  SP::cActionCircle::PackHexes(param_2,param_3,local_3c);
  return local_3c;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0xc,4,0);
  }
  FUN_0050eb40(param_2,param_3,local_3c);
  return local_3c;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::GonzagoDebugUpdate(this,(undefined4 *)(param_1 + 0x10));
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return puVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::GonzagoDebugUpdate(this,(undefined4 *)(param_1 + 0x10));
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return puVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1)

{
  FUN_0042dee0((int)this + 0x28,param_1 << 2,4,0);
  return;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
int * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (*(int *)this - *(int *)((int)this + 4) >> 3) + param_1;
  if (uVar2 < 0x20) {
    *(int *)this = *(int *)this + param_1 * 8;
  }
  else {
    iVar1 = ((int)(uVar2 + 0x1000000 + ((int)(uVar2 + 0x1000000) >> 0x1f & 0x1fU)) >> 5) + -0x80000;
    FUN_00569340(this,(undefined4 *)(*(int *)((int)this + 0xc) + iVar1 * 4));
    *(uint *)this = *(int *)((int)this + 4) + (uVar2 + iVar1 * -0x20) * 8;
  }
  return this;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::GonzagoDebugUpdate(unsigned int param_1)

{
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined1 auStack_70 [106];
  undefined1 local_6;
  undefined1 local_5;
  
  local_6 = 0;
  local_5 = 0;
  uStack_78 = 0x56a31c;
  FUN_00420050(auStack_70,(undefined4 *)&stack0x00000028);
  uStack_88 = 0x56a32a;
  FUN_00420050(auStack_80,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_90,(undefined4 *)&stack0x00000008);
  SP::GonzagoDebugUpdate(param_1);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::GonzagoDebugUpdate(unsigned int param_1)

{
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined1 auStack_70 [106];
  undefined1 local_6;
  undefined1 local_5;
  
  local_6 = 0;
  local_5 = 0;
  uStack_78 = 0x56a36c;
  FUN_00420050(auStack_70,(undefined4 *)&stack0x00000028);
  uStack_88 = 0x56a37a;
  FUN_00420050(auStack_80,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_90,(undefined4 *)&stack0x00000008);
  SP::GonzagoDebugUpdate(param_1);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::GonzagoDebugUpdate(unsigned int param_1)

{
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined1 auStack_60 [92];
  
  uStack_68 = 0x56a3b4;
  FUN_00420050(auStack_60,(undefined4 *)&stack0x00000028);
  uStack_78 = 0x56a3c2;
  FUN_00420050(auStack_70,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_80,(undefined4 *)&stack0x00000008);
  SP::GonzagoDebugUpdate(param_1);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::GonzagoDebugUpdate(unsigned int param_1)

{
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined1 auStack_60 [92];
  
  uStack_68 = 0x56a404;
  FUN_00420050(auStack_60,(undefined4 *)&stack0x00000028);
  uStack_78 = 0x56a412;
  FUN_00420050(auStack_70,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_80,(undefined4 *)&stack0x00000008);
  SP::GonzagoDebugUpdate(param_1);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::GonzagoDebugUpdate(unsigned int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_44 [4];
  int local_34 [4];
  int local_24 [7];
  undefined1 local_5;
  
  local_5 = 0;
  FUN_00420050(local_24,(undefined4 *)&stack0x00000028);
  FUN_00420050(local_34,(undefined4 *)&stack0x00000018);
  FUN_00420050(local_44,(undefined4 *)&stack0x00000008);
  while (local_44[0] != local_34[0]) {
    puVar3 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(local_44);
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    puVar3 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(local_24);
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    FUN_005677f0(local_24);
    FUN_005677f0(local_44);
  }
  FUN_00420050(param_1,local_24);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::GonzagoDebugUpdate(unsigned int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_44 [4];
  int local_34 [4];
  int local_24 [7];
  undefined1 local_5;
  
  local_5 = 0;
  FUN_00420050(local_24,(undefined4 *)&stack0x00000028);
  FUN_00420050(local_34,(undefined4 *)&stack0x00000018);
  FUN_00420050(local_44,(undefined4 *)&stack0x00000008);
  while (local_34[0] != local_44[0]) {
    piVar3 = FUN_005692d0(local_34);
    puVar4 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(piVar3);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    piVar3 = FUN_005692d0(local_24);
    puVar4 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(piVar3);
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
  }
  FUN_00420050(param_1,local_24);
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::GonzagoDebugUpdate(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  float local_1c;
  float *local_18;
  float local_14;
  float *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_14 = 0.0;
  eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cSPConversationAction_SP::cSPConversationAction(param_2,(*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8);
  local_8 = *(undefined4 **)(param_1 + 0x9c);
  local_18 = (float *)*param_2;
  local_10 = (float *)param_2[1];
  for (local_c = *(undefined4 **)(param_1 + 0x98); puVar1 = local_c, local_c != local_8;
      local_c = local_c + 0x76) {
    bVar2 = SP::GonzagoDebugUpdate(local_c,&local_1c);
    if (bVar2) {
      local_14 = local_1c * (float)puVar1[4] + local_14;
      *local_18 = local_1c * (float)puVar1[4];
    }
    else {
      *local_18 = 0.0;
    }
    local_18 = local_18 + 1;
  }
  for (local_18 = (float *)*param_2; local_18 != local_10; local_18 = local_18 + 1) {
    *local_18 = (*local_18 * 100.0) / local_14;
  }
  return;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
bool __cdecl __thiscall SP::GonzagoDebugUpdate(undefined4 *param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_1c [3];
  undefined1 local_10 [12];
  
  FUN_00409c00(local_1c);
  piVar3 = (int *)FUN_00401010();
  cVar2 = (**(code **)(*piVar3 + 0x54))
                    (param_1[1],*param_1,param_1 + 0x25,param_1[0x24],local_1c,local_10);
  if (cVar2 != '\0') {
    FUN_004935f0(local_1c,&local_2c);
    fVar1 = (float)param_1[4];
    *param_2 = fVar1 * fVar1 * fVar1 * local_2c * local_28 * local_24;
  }
  return cVar2 != '\0';
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined1 __thiscall SP::GonzagoDebugUpdate(int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float *local_1c8;
  float *local_1c4;
  float *local_1c0;
  float local_1a0 [39];
  undefined4 local_104;
  undefined4 *local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined1 local_ec [36];
  undefined4 local_c8 [9];
  undefined4 *local_a4;
  float local_a0 [3];
  float local_94 [3];
  ushort local_88;
  short local_86;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74 [9];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34 [3];
  float local_28 [3];
  float local_1c;
  undefined4 *local_18;
  uint local_14 [2];
  undefined4 *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if (param_1 != 0) {
    FUN_00409c00(local_34);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    for (local_18 = *(undefined4 **)(param_1 + 0x98); local_18 != local_c;
        local_18 = local_18 + 0x76) {
      local_a4 = local_18;
      FUN_00409c00(local_a0);
      piVar1 = (int *)FUN_00401010();
      (**(code **)(*piVar1 + 0x54))
                (local_a4[1],*local_a4,local_a4 + 0x25,local_a4[0x24],local_a0,local_94);
      FUN_00409930(&local_88);
      local_84 = local_a4[5];
      local_80 = local_a4[6];
      local_7c = local_a4[7];
      local_88 = local_88 | 4;
      local_86 = local_86 + 1;
      local_100 = _Unchecked_idl0<>(local_ec,(int)(local_a4 + 0x17),(float *)(local_a4 + 0xe));
      puVar4 = local_100;
      puVar5 = local_c8;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      puVar4 = local_c8;
      puVar5 = local_74;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      local_88 = local_88 | 2;
      local_104 = local_a4[4];
      local_86 = local_86 + 2;
      local_78 = local_104;
      FUN_00409dd0(local_a0,&local_88);
      SP::GonzagoDebugUpdate(local_34,local_a0);
      SP::GonzagoDebugUpdate(local_34,local_94);
      local_5 = 1;
    }
    pfVar2 = FUN_0041db10(local_1a0,local_28,local_34);
    FUN_004098a0(&local_50,pfVar2);
    local_f0 = 0.5;
    if (0.5 <= local_50) {
      local_1c0 = &local_50;
    }
    else {
      local_1c0 = &local_f0;
    }
    local_3c = *local_1c0;
    local_f4 = 0.5;
    local_1c4 = &local_4c;
    if (local_4c < 0.5) {
      local_1c4 = &local_f4;
    }
    local_40 = *local_1c4;
    local_f8 = 0.5;
    local_1c8 = &local_48;
    if (local_48 < 0.5) {
      local_1c8 = &local_f8;
    }
    local_44 = *local_1c8;
    local_38 = local_40;
    local_1c = local_3c;
    if (local_40 < local_3c) {
      local_38 = local_3c;
      local_1c = local_40;
    }
    local_14[0] = 0x227f195;
    local_14[1] = 0;
    SP::cSPArchetypesDebugWindow::UpdateList(param_3,local_14,(local_44 * 100.0) / local_38);
    local_14[1] = 1;
    SP::cSPArchetypesDebugWindow::UpdateList(param_3,local_14,(local_44 * 100.0) / local_1c);
    local_14[1] = 2;
    SP::cSPArchetypesDebugWindow::UpdateList(param_3,local_14,(local_1c * 100.0) / local_38);
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
float * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,float *param_1)

{
  if (*(float *)this < *param_1 || *(float *)this == *param_1) {
    if (*(float *)((int)this + 0xc) <= *param_1 && *param_1 != *(float *)((int)this + 0xc)) {
      *(float *)((int)this + 0xc) = *param_1;
    }
  }
  else {
    *(float *)this = *param_1;
  }
  if (*(float *)((int)this + 4) < param_1[1] || *(float *)((int)this + 4) == param_1[1]) {
    if (*(float *)((int)this + 0x10) <= param_1[1] && param_1[1] != *(float *)((int)this + 0x10)) {
      *(float *)((int)this + 0x10) = param_1[1];
    }
  }
  else {
    *(float *)((int)this + 4) = param_1[1];
  }
  if (*(float *)((int)this + 8) < param_1[2] || *(float *)((int)this + 8) == param_1[2]) {
    if (*(float *)((int)this + 0x14) <= param_1[2] && param_1[2] != *(float *)((int)this + 0x14)) {
      *(float *)((int)this + 0x14) = param_1[2];
    }
  }
  else {
    *(float *)((int)this + 8) = param_1[2];
  }
  return this;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
uint __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  float in_stack_ffffff0c;
  uint local_3c;
  int local_38 [4];
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  
  SP::cSPArchetypesDebugWindow::UpdateList(&local_20);
  cVar2 = (**(code **)(*(int *)this + 0x1c))();
  if (cVar2 == '\0') {
    uVar4 = FUN_00564470((uint *)&local_20);
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    local_28 = local_1c;
    for (local_24 = local_20; puVar1 = local_24, local_24 != local_28; local_24 = local_24 + 3) {
      SP::GonzagoDebugUpdate((int)&local_3c);
      uVar4 = puVar1[1];
      if (uVar4 == 0) {
        (**(code **)(*(int *)this + 0x18))();
        FUN_0041e050(local_38,L"(%ls) tall/wide");
      }
      else if (uVar4 == 1) {
        (**(code **)(*(int *)this + 0x18))();
        FUN_0041e050(local_38,L"(%ls) tall/thin");
      }
      else if (uVar4 == 2) {
        (**(code **)(*(int *)this + 0x18))();
        FUN_0041e050(local_38,L"(%ls) thin/wide");
      }
      else {
        (**(code **)(*(int *)this + 0x18))();
        FUN_0041e050(local_38,L"(%ls) Error");
      }
      local_3c = local_24[2];
      SP::GonzagoDebugUpdate(&stack0xffffff0c,&local_3c);
      SP::GonzagoDebugUpdate(param_3,puVar1,in_stack_ffffff0c);
      FUN_004237d0(local_38);
    }
    uVar3 = FUN_00564470((uint *)&local_20);
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar4;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
float10 __thiscall __thiscall SP::GonzagoDebugUpdate(void *param_1,uint *param_2,float param_3)

{
  float fVar1;
  uint local_2c;
  uint local_28;
  undefined1 local_24 [4];
  int local_20 [4];
  int local_10;
  char local_c;
  float *local_8;
  
  if (ABS(param_3) <= 1.5258789e-05) {
    FUN_004237d0((int *)&stack0x0000000c);
    fVar1 = 0.0;
  }
  else {
    local_2c = *param_2;
    local_28 = param_2[1];
    SP::GonzagoDebugUpdate(local_24,&param_3);
    FUN_0056e580(param_1,&local_10,&local_2c);
    FUN_004237d0(local_20);
    local_8 = (float *)(local_10 + 8);
    if (local_c == '\0') {
      *local_8 = *local_8 + param_3;
    }
    *(float *)((int)param_1 + 0x18) = *(float *)((int)param_1 + 0x18) + param_3;
    fVar1 = *local_8;
    FUN_004237d0((int *)&stack0x0000000c);
  }
  return (float10)fVar1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __fastcall __thiscall SP::GonzagoDebugUpdate(unsigned int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *piVar1 = (int)&_Src_01667bac;
  *(int *)(param_1 + 8) = *piVar1;
  *(int *)(param_1 + 0xc) = *piVar1 + 2;
  return param_1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 * __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_00423820((undefined4 *)((int)this + 4),(void *)param_1[1],param_1[2]);
  return this;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall SP::GonzagoDebugUpdate(int param_1,int *param_2,void *param_3)

{
  uint local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = 0x1f71e85;
      local_18 = *(undefined4 *)(local_14 + 4);
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_1c,*(float *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4));
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_50;
  int local_4c [4];
  int local_3c [5];
  int local_28;
  char local_21;
  int *local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_28 = local_14;
      local_1c = 0x1f71e85;
      local_18 = *(undefined4 *)(local_14 + 4);
      local_20 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = local_20;
      if (local_20 != (int *)0x0) {
        local_20 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      local_21 = (**(code **)(*piVar2 + 0x2c))();
      if (local_21 != '\0') {
        FUN_006b5060(local_3c);
        uVar3 = FUN_006a1360(local_20,0x8f6fc401,local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          SP::GonzagoDebugUpdate((int)&local_50);
          SP::cCivilization::_cCivilization((int)local_3c);
          (**(code **)(*(int *)this + 0x18))();
          fVar4 = 7.961863e-39;
          FUN_0041e050(local_4c,L"(%ls) %ls");
          local_50 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
          SP::GonzagoDebugUpdate(&stack0xffffff20,&local_50);
          SP::GonzagoDebugUpdate(param_3,&local_1c,fVar4);
          FUN_004237d0(local_4c);
        }
        eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_3c);
      }
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))();
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  char local_19;
  int *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(undefined4 **)(param_1 + 0x98);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))(local_20[1],*local_20,&local_18);
      if (local_19 != '\0') {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_18,0x186609d,&local_2c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_34 = 0x4ea801f;
          local_30 = local_2c;
          SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_34,
                       *(float *)(*param_2 + (((int)local_14 - (int)local_10) / 0x1d8) * 4));
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))();
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_58;
  int local_54 [4];
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined2 *local_28;
  int local_20;
  char local_19;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))();
      if (local_19 != '\0') {
        local_30 = &_Src_01667bac;
        local_2c = &_Src_01667bac;
        local_28 = &DAT_01667bae;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_18,0x186609d,&local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_44 = 0x4ea801f;
          local_40 = local_3c;
          if (local_30 == local_2c) {
            FUN_0041e050(&local_30,L"0x%08x");
          }
          local_54[0] = 0;
          local_54[1] = 0;
          local_54[2] = 0;
          SP::cAStar::DrawSearchRecord(local_54);
          (**(code **)(*(int *)this + 0x18))();
          fVar4 = 7.963169e-39;
          FUN_0041e050(local_54,L"(%ls) %ls");
          local_58 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
          SP::GonzagoDebugUpdate(&stack0xffffff0c,&local_58);
          SP::GonzagoDebugUpdate(param_3,&local_44,fVar4);
          FUN_004237d0(local_54);
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))();
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  char local_19;
  int *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(undefined4 **)(param_1 + 0x98);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))(local_20[1],*local_20,&local_18);
      if (local_19 != '\0') {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_18,0x186609d,&local_2c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_34 = 0x4eab460;
          local_30 = local_2c;
          SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_34,10.0);
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))();
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_58;
  int local_54 [4];
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined2 *local_28;
  int local_20;
  char local_19;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))();
      if (local_19 != '\0') {
        local_30 = &_Src_01667bac;
        local_2c = &_Src_01667bac;
        local_28 = &DAT_01667bae;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_18,0x186609d,&local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_44 = 0x4eab460;
          local_40 = local_3c;
          if (local_30 == local_2c) {
            FUN_0041e050(&local_30,L"0x%08x");
          }
          SP::GonzagoDebugUpdate((int)&local_58);
          (**(code **)(*(int *)this + 0x18))();
          fVar4 = 7.964398e-39;
          FUN_0041e050(local_54,L"(%ls) %ls");
          local_58 = 0x41200000;
          SP::GonzagoDebugUpdate(&stack0xffffff0c,&local_58);
          SP::GonzagoDebugUpdate(param_3,&local_44,fVar4);
          FUN_004237d0(local_54);
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))();
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  ushort *local_d8;
  int local_bc [2];
  undefined1 local_b2;
  int local_b0;
  undefined4 local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c [6];
  uint local_84;
  uint local_80;
  uint local_7c [6];
  uint local_64;
  undefined4 local_60;
  uint local_5c;
  ushort *local_58;
  ushort *local_54;
  ushort *local_50;
  void *local_4c;
  ushort *local_48;
  ushort *local_44;
  undefined2 *local_40;
  char local_35;
  int *local_34;
  uint *local_30;
  int local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(uint **)(param_1 + 0x98);
    local_c = *(uint **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_30 = local_14;
      local_2c = 0;
      local_28 = 0;
      local_24 = local_24 & 0xffffff00;
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_9c);
      local_a0 = local_30[1];
      local_a4 = *local_30;
      local_84 = local_a4;
      local_80 = local_a0;
      eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::fixed_node_pool_24_32_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::DoInsertValueImpl(local_7c,(int *)local_9c);
      FUN_0056e320((void *)((int)this + 8),&local_b0,&local_84);
      local_2c = local_b0;
      local_28 = local_ac;
      local_24 = local_a8;
      SP::cGGECameraController::Update(local_7c);
      SP::cGGECameraController::Update(local_9c);
      local_1c = (undefined4 *)(local_2c + 8);
      if ((char)local_24 != '\0') {
        local_34 = (int *)0x0;
        piVar1 = (int *)SP::cBuildingCityHall::Read();
        piVar2 = FUN_0041d870((int *)&local_34);
        local_35 = (**(code **)(*piVar1 + 0x2c))(local_30[1],*local_30,piVar2);
        if (local_35 != '\0') {
          local_48 = (ushort *)&_Src_01667bac;
          local_44 = (ushort *)&_Src_01667bac;
          local_40 = &DAT_01667bae;
          uVar3 = FUN_006a1400(local_34,0x4ebb27e,&local_48,piVar1,this);
          if ((uVar3 & 0xff) != 0) {
            local_4c = (void *)(local_2c + 8);
            local_54 = local_48;
            local_58 = local_44;
            do {
              local_b2 = 0x7c;
              for (local_d8 = local_54; (local_d8 != local_58 && (*local_d8 != 0x7c));
                  local_d8 = local_d8 + 1) {
              }
              local_50 = local_d8;
              *local_d8 = 0;
              if (local_d8 != local_54) {
                local_5c = FUN_00932f30(local_54,0x811c9dc5,1);
                SP::cGGECameraController::Update(local_4c,local_bc,&local_5c);
                local_54 = local_50 + 1;
              }
            } while ((local_50 != local_58) && (local_54 != local_58));
          }
          FUN_004237d0((int *)&local_48);
        }
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))();
        }
      }
      local_20 = (undefined4 *)local_1c[1];
      for (local_18 = (undefined4 *)*local_1c; local_18 != local_20; local_18 = local_18 + 1) {
        local_64 = 0x4ebfebd;
        local_60 = *local_18;
        SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_64,
                     *(float *)(*param_2 + (((int)local_14 - (int)local_10) / 0x1d8) * 4));
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  ushort *local_70;
  undefined4 local_5c;
  int local_58 [4];
  uint local_48;
  uint local_44;
  uint local_40;
  ushort *local_3c;
  ushort *local_38;
  ushort *local_34;
  ushort *local_30;
  ushort *local_2c;
  undefined2 *local_28;
  int local_20;
  char local_19;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))();
      if (local_19 != '\0') {
        local_30 = (ushort *)&_Src_01667bac;
        local_2c = (ushort *)&_Src_01667bac;
        local_28 = &DAT_01667bae;
        uVar3 = FUN_006a1400(local_18,0x4ebb27e,&local_30,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_38 = local_30;
          local_3c = local_2c;
          do {
            for (local_70 = local_38; (local_70 != local_3c && (*local_70 != 0x7c));
                local_70 = local_70 + 1) {
            }
            local_34 = local_70;
            *local_70 = 0;
            if (local_70 != local_38) {
              local_48 = FUN_00932f30(local_38,0x811c9dc5,1);
              local_44 = 0x4ebfebd;
              local_40 = local_48;
              SP::GonzagoDebugUpdate((int)&local_5c);
              (**(code **)(*(int *)this + 0x18))();
              fVar4 = 7.966386e-39;
              FUN_0041e050(local_58,L"(%ls) %ls");
              local_5c = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
              SP::GonzagoDebugUpdate(&stack0xffffff08,&local_5c);
              SP::GonzagoDebugUpdate(param_3,&local_44,fVar4);
              local_38 = local_34 + 1;
              FUN_004237d0(local_58);
            }
          } while ((local_34 != local_3c) && (local_38 != local_3c));
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))();
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  ushort *local_d0;
  int local_b0 [2];
  undefined1 local_a6;
  int local_a4 [2];
  uint local_9c [6];
  uint local_84;
  uint local_80 [6];
  uint local_68;
  undefined4 local_64;
  uint local_60;
  ushort *local_5c;
  ushort *local_58;
  ushort *local_54;
  void *local_50;
  ushort *local_4c;
  ushort *local_48;
  undefined2 *local_44;
  char local_39;
  int *local_38;
  int local_34;
  uint local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = local_14;
      local_18 = *(uint *)(local_14 + 0xd4);
      for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
        local_34 = 0;
        local_30 = local_30 & 0xffffff00;
        SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_9c);
        local_84 = *(uint *)(local_1c + 0xf8 + local_20 * 4);
        eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::fixed_node_pool_24_32_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::DoInsertValueImpl(local_80,(int *)local_9c);
        piVar1 = FUN_0056e4d0((void *)((int)this + 8),local_a4,&local_84);
        local_34 = *piVar1;
        local_30 = piVar1[1];
        SP::cGGECameraController::Update(local_80);
        SP::cGGECameraController::Update(local_9c);
        local_28 = (undefined4 *)(local_34 + 4);
        if ((char)local_30 != '\0') {
          local_38 = (int *)0x0;
          piVar1 = (int *)SP::cBuildingCityHall::Read();
          piVar2 = FUN_0041d870((int *)&local_38);
          local_39 = (**(code **)(*piVar1 + 0x2c))
                               (*(undefined4 *)(local_1c + 0xf8 + local_20 * 4),DAT_015e45a4,piVar2)
          ;
          if (local_39 != '\0') {
            local_4c = (ushort *)&_Src_01667bac;
            local_48 = (ushort *)&_Src_01667bac;
            local_44 = &DAT_01667bae;
            uVar3 = FUN_006a1400(local_38,0x4ebb27e,&local_4c,piVar1,this);
            if ((uVar3 & 0xff) != 0) {
              local_50 = (void *)(local_34 + 4);
              local_58 = local_4c;
              local_5c = local_48;
              do {
                local_a6 = 0x7c;
                for (local_d0 = local_58; (local_d0 != local_5c && (*local_d0 != 0x7c));
                    local_d0 = local_d0 + 1) {
                }
                local_54 = local_d0;
                *local_d0 = 0;
                if (local_d0 != local_58) {
                  local_60 = FUN_00932f30(local_58,0x811c9dc5,1);
                  SP::cGGECameraController::Update(local_50,local_b0,&local_60);
                  local_58 = local_54 + 1;
                }
              } while ((local_54 != local_5c) && (local_58 != local_5c));
            }
            FUN_004237d0((int *)&local_4c);
          }
          if (local_38 != (int *)0x0) {
            (**(code **)(*local_38 + 4))();
          }
        }
        local_2c = (undefined4 *)local_28[1];
        for (local_24 = (undefined4 *)*local_28; local_24 != local_2c; local_24 = local_24 + 1) {
          local_68 = 0x5833344;
          local_64 = *local_24;
          SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_68,*(float *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4))
          ;
        }
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  ushort *local_78;
  undefined4 local_64;
  int local_60 [4];
  uint local_50;
  uint local_4c;
  uint local_48;
  ushort *local_44;
  ushort *local_40;
  ushort *local_3c;
  ushort *local_38;
  ushort *local_34;
  undefined2 *local_30;
  char local_25;
  int *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = local_14;
      local_18 = *(uint *)(local_14 + 0xd4);
      for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
        local_24 = (int *)0x0;
        piVar2 = (int *)SP::cBuildingCityHall::Read();
        piVar1 = local_24;
        if (local_24 != (int *)0x0) {
          local_24 = (int *)0x0;
          (**(code **)(*piVar1 + 4))();
        }
        local_25 = (**(code **)(*piVar2 + 0x2c))();
        if (local_25 != '\0') {
          local_38 = (ushort *)&_Src_01667bac;
          local_34 = (ushort *)&_Src_01667bac;
          local_30 = &DAT_01667bae;
          uVar3 = FUN_006a1400(local_24,0x4ebb27e,&local_38,piVar2,this);
          if ((uVar3 & 0xff) != 0) {
            local_40 = local_38;
            local_44 = local_34;
            do {
              for (local_78 = local_40; (local_78 != local_44 && (*local_78 != 0x7c));
                  local_78 = local_78 + 1) {
              }
              local_3c = local_78;
              *local_78 = 0;
              if (local_78 != local_40) {
                local_50 = FUN_00932f30(local_40,0x811c9dc5,1);
                local_4c = 0x5833344;
                local_48 = local_50;
                SP::GonzagoDebugUpdate((int)&local_64);
                (**(code **)(*(int *)this + 0x18))();
                fVar4 = 7.968474e-39;
                FUN_0041e050(local_60,L"(%ls) %ls");
                local_64 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
                SP::GonzagoDebugUpdate(&stack0xffffff00,&local_64);
                SP::GonzagoDebugUpdate(param_3,&local_4c,fVar4);
                local_40 = local_3c + 1;
                FUN_004237d0(local_60);
              }
            } while ((local_3c != local_44) && (local_40 != local_44));
          }
          FUN_004237d0((int *)&local_38);
        }
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))();
        }
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined1 __thiscall SP::GonzagoDebugUpdate(int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined8 local_2c;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))(&local_14,&local_8,0,0,0,0);
  if (cVar2 != '\0') {
    local_18 = FUN_00421f60((int *)&local_8);
    if (local_18 != 0) {
      local_20 = 0x518af1d;
      local_2c = FUN_005508a0(local_18);
      local_1c = SP::cSPUISpace::UpdateCargoSlots((byte *)&local_2c,8,0x811c9dc5);
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_20,100.0);
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return 1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined1 __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  float fVar4;
  undefined4 local_40;
  int local_3c [4];
  undefined8 local_2c;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))();
  if (cVar2 != '\0') {
    local_18 = FUN_00421f60((int *)&local_8);
    if (local_18 != 0) {
      local_20 = 0x518af1d;
      local_2c = FUN_005508a0(local_18);
      local_1c = SP::cSPUISpace::UpdateCargoSlots((byte *)&local_2c,8,0x811c9dc5);
      SP::GonzagoDebugUpdate((int)&local_40);
      FUN_00550880(local_18);
      (**(code **)(*(int *)this + 0x18))();
      fVar4 = 7.969403e-39;
      FUN_0041e050(local_3c,L"(%ls) %ls");
      local_40 = 0x42c80000;
      SP::GonzagoDebugUpdate(&stack0xffffff0c,&local_40);
      SP::GonzagoDebugUpdate(param_3,&local_20,fVar4);
      FUN_004237d0(local_3c);
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return 1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined1 __thiscall SP::GonzagoDebugUpdate(int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  wchar_t *_Str1;
  int iVar4;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  void *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))(&local_14,&local_8,0,0,0,0);
  if (cVar2 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x68375d7;
      local_1c = SP::cGGECameraController::Release((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        _Str1 = (wchar_t *)SP::cGGECameraController::GetAudioAnchorPosition(local_18,local_28);
        iVar4 = wcsncmp(_Str1,L"set:",4);
        if (iVar4 == 0) {
          local_20 = FUN_00932f30((ushort *)_Str1,0x811c9dc5,0);
          SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_24,100.0);
          break;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return 1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined1 __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 param_2,void *param_3)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  bool bVar5;
  float fVar6;
  int local_d8;
  ushort *local_d0;
  ushort *local_cc;
  undefined4 local_40;
  int local_3c [4];
  ushort *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  void *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar4 = (int *)FUN_008de1a0();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))();
  }
  cVar3 = (**(code **)(*piVar4 + 0xc))();
  if (cVar3 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x68375d7;
      local_1c = SP::cGGECameraController::Release((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        local_2c = (ushort *)SP::cGGECameraController::GetAudioAnchorPosition(local_18,local_28);
        local_cc = (ushort *)&_Str2_013f4c10;
        local_d0 = local_2c;
        do {
          uVar1 = *local_d0;
          bVar5 = uVar1 < *local_cc;
          if (uVar1 != *local_cc) {
LAB_0056ca6e:
            local_d8 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_0056ca79;
          }
          if (uVar1 == 0) break;
          uVar1 = local_d0[1];
          bVar5 = uVar1 < local_cc[1];
          if (uVar1 != local_cc[1]) goto LAB_0056ca6e;
          local_d0 = local_d0 + 2;
          local_cc = local_cc + 2;
        } while (uVar1 != 0);
        local_d8 = 0;
LAB_0056ca79:
        if (local_d8 == 0) {
          local_20 = FUN_00932f30(local_2c,0x811c9dc5,0);
          SP::GonzagoDebugUpdate((int)&local_40);
          (**(code **)(*(int *)this + 0x18))();
          fVar6 = 7.970611e-39;
          FUN_0041e050(local_3c,L"(%ls) %ls");
          local_40 = 0x42c80000;
          SP::GonzagoDebugUpdate(&stack0xfffffef8,&local_40);
          SP::GonzagoDebugUpdate(param_3,&local_24,fVar6);
          FUN_004237d0(local_3c);
          break;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return 1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined1 __thiscall SP::GonzagoDebugUpdate(int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  void *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))(&local_14,&local_8,0,0,0,0);
  if (cVar2 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x518b883;
      local_1c = SP::cGGECameraController::_cGGECameraController((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        iVar6 = 0;
        uVar5 = 0x811c9dc5;
        pbVar4 = FUN_00550910(local_18,local_28);
        local_20 = SP::cSPUISpace::UpdateCargoSlots(pbVar4,uVar5,iVar6);
        SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_24,100.0);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return 1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined1 __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  byte *pbVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_3c;
  int local_38 [4];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  void *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))();
  if (cVar2 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x518b883;
      local_1c = SP::cGGECameraController::_cGGECameraController((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        iVar7 = 0;
        uVar6 = 0x811c9dc5;
        pbVar4 = FUN_00550910(local_18,local_28);
        local_20 = SP::cSPUISpace::UpdateCargoSlots(pbVar4,uVar6,iVar7);
        SP::GonzagoDebugUpdate((int)&local_3c);
        FUN_00550910(local_18,local_28);
        (**(code **)(*(int *)this + 0x18))();
        fVar5 = 7.971567e-39;
        FUN_0041e050(local_38,L"(%ls) %hs");
        local_3c = 0x42c80000;
        SP::GonzagoDebugUpdate(&stack0xffffff10,&local_3c);
        SP::GonzagoDebugUpdate(param_3,&local_24,fVar5);
        FUN_004237d0(local_38);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return 1;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
void __fastcall __thiscall SP::GonzagoDebugUpdate(unsigned int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_18;
  undefined4 *local_14;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))(0x2ab48add,0x97097e36,&local_8);
  if (((char)puVar3 != '\0') &&
     (puVar3 = (undefined4 *)(**(code **)(*local_8 + 0x1c))(0xd29675ec), ((uint)puVar3 & 0xff) != 0)
     ) {
    local_14 = (undefined4 *)(**(code **)(*local_8 + 0x28))(0xd29675ec);
    if ((*(ushort *)(local_14 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_14 + 0x12) == 0) {
        local_18 = 0;
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = local_14[2];
    }
    if ((*(ushort *)(local_14 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(uint)*(ushort *)((int)local_14 + 0x12);
      if (puVar3 == (undefined4 *)0x0) {
        local_14 = (undefined4 *)0x0;
      }
    }
    else {
      puVar3 = local_14;
      local_14 = (undefined4 *)*local_14;
    }
    if (local_18 != 0) {
      FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      uVar4 = FUN_0056fee0(param_1,local_14,local_14 + local_18 * 3);
      if (local_8 != (int *)0x0) {
        uVar4 = (**(code **)(*local_8 + 4))();
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  if (local_8 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*local_8 + 4))();
  }
  return (uint)puVar3 & 0xffffff00;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
int __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,float *param_1)

{
  float *pfVar1;
  float10 fVar2;
  float local_4c [3];
  float local_40;
  float local_3c;
  float local_38;
  float local_34 [3];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float *local_18;
  float *local_14;
  float *local_10;
  float local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = *(float **)this;
  local_18 = *(float **)((int)this + 4);
  local_10 = local_14;
  pfVar1 = FUN_0041db10(local_34,param_1,local_14);
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  local_c = (float)fVar2;
  while (local_10 = local_10 + 3, local_10 != local_18) {
    pfVar1 = FUN_0041db10(local_4c,param_1,local_10);
    local_40 = *pfVar1;
    local_3c = pfVar1[1];
    local_38 = pfVar1[2];
    fVar2 = FUN_0040ae50();
    local_1c = (float)fVar2;
    if (local_1c < local_c) {
      local_8 = ((int)local_10 - (int)local_14) / 0xc;
    }
  }
  return local_8;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall SP::GonzagoDebugUpdate(int param_1,int *param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *local_48;
  uint local_34;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_48 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f4680,0);
      if (local_48 == (undefined4 *)0x0) {
        local_48 = (undefined4 *)0x0;
      }
      else {
        *local_48 = 0;
        local_48[1] = 0;
        local_48[2] = 0;
      }
      local_c = local_48;
      uVar2 = SP::GonzagoDebugUpdate(local_48);
      if ((uVar2 & 0xff) == 0) {
        return '\x01';
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52b27b5;
      local_10 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(param_1 + 0x38));
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_14,33.333);
      local_10 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(param_1 + 0x44));
      local_10 = local_10 | 0x10000;
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_14,33.333);
      local_10 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(param_1 + 0x50));
      local_10 = local_10 | 0x20000;
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_14,33.333);
    }
    else {
      local_28 = *(int *)(param_1 + 0x98);
      local_18 = *(int *)(param_1 + 0x9c);
      local_24 = 0x52b27b5;
      local_1c = local_28;
      while ((local_28 != local_18 && (local_5 != '\0'))) {
        uVar2 = *(uint *)(local_28 + 0xd4);
        for (local_34 = 0; local_34 < uVar2; local_34 = local_34 + 1) {
          iVar1 = *(int *)(local_28 + 0xd8 + local_34 * 4);
          local_20 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(local_28 + 0x118 + local_34 * 0xc));
          local_20 = iVar1 << 0x10 | local_20;
          SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_24,*(float *)(*param_2 + ((local_28 - local_1c) / 0x1d8) * 4))
          ;
        }
        local_28 = local_28 + 0x1d8;
      }
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  float *pfVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  float fVar4;
  int *piVar5;
  undefined4 *local_1b8;
  undefined4 local_5c;
  int local_58 [4];
  uint local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24 [4];
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  char local_5;
  
  local_5 = 0;
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_1b8 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f4680,0);
      if (local_1b8 == (undefined4 *)0x0) {
        local_1b8 = (undefined4 *)0x0;
      }
      else {
        SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_1b8);
      }
      local_c = local_1b8;
      uVar3 = SP::GonzagoDebugUpdate(local_1b8);
      if ((uVar3 & 0xff) == 0) {
        return 1;
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52b27b5;
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      SP::cAStar::DrawSearchRecord(local_24);
      local_28 = 0x420554fe;
      local_10 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(param_1 + 0x38));
      fVar4 = (float)(**(code **)(*(int *)this + 0x18))();
      FUN_0041e050(local_24,L"(%ls) %d: swatch %d");
      SP::GonzagoDebugUpdate(&stack0xfffffe30,&local_28);
      SP::GonzagoDebugUpdate(param_3,&local_14,fVar4);
      local_10 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(param_1 + 0x44));
      local_10 = local_10 | 0x10000;
      SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(param_1 + 0x44));
      (**(code **)(*(int *)this + 0x18))();
      piVar5 = local_24;
      FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
      SP::GonzagoDebugUpdate(&stack0xfffffe30,&local_28);
      SP::GonzagoDebugUpdate(param_3,&local_14,(float)piVar5);
      local_10 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(param_1 + 0x50));
      local_10 = local_10 | 0x20000;
      SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(param_1 + 0x50));
      (**(code **)(*(int *)this + 0x18))();
      piVar5 = local_24;
      FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
      SP::GonzagoDebugUpdate(&stack0xfffffe30,&local_28);
      SP::GonzagoDebugUpdate(param_3,&local_14,(float)piVar5);
      in_EAX = FUN_004237d0(local_24);
    }
    else {
      in_EAX = *(int *)(param_1 + 0x98);
      local_2c = *(int *)(param_1 + 0x9c);
      local_38 = 0x52b27b5;
      local_30 = in_EAX;
      while ((in_EAX != local_2c && (local_5 != '\0'))) {
        local_40 = *(uint *)(in_EAX + 0xd4);
        local_44 = in_EAX;
        local_3c = in_EAX;
        for (local_48 = 0; local_48 < local_40; local_48 = local_48 + 1) {
          pfVar1 = (float *)(local_44 + 0x118 + local_48 * 0xc);
          iVar2 = *(int *)(local_44 + 0xd8 + local_48 * 4);
          local_34 = SP::GonzagoDebugUpdate(DAT_015e4468,pfVar1);
          local_34 = iVar2 << 0x10 | local_34;
          SP::GonzagoDebugUpdate((int)&local_5c);
          SP::GonzagoDebugUpdate(DAT_015e4468,pfVar1);
          (**(code **)(*(int *)this + 0x18))();
          piVar5 = local_58;
          FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
          local_5c = *(undefined4 *)(*param_2 + ((local_3c - local_30) / 0x1d8) * 4);
          SP::GonzagoDebugUpdate(&stack0xfffffe30,&local_5c);
          SP::GonzagoDebugUpdate(param_3,&local_38,(float)piVar5);
          FUN_004237d0(local_58);
        }
        in_EAX = local_3c + 0x1d8;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall SP::GonzagoDebugUpdate(int param_1,int *param_2,void *param_3)

{
  uint uVar1;
  undefined4 *local_4c;
  uint local_38;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  float *local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_4c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f4680,0);
      if (local_4c == (undefined4 *)0x0) {
        local_4c = (undefined4 *)0x0;
      }
      else {
        *local_4c = 0;
        local_4c[1] = 0;
        local_4c[2] = 0;
      }
      local_c = local_4c;
      uVar1 = SP::GonzagoDebugUpdate(local_4c);
      if ((uVar1 & 0xff) == 0) {
        return '\x01';
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_18 = (float *)(param_1 + 0x38);
      local_14 = 0x52c812a;
      local_10 = SP::GonzagoDebugUpdate(DAT_015e4468,local_18);
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_14,100.0);
    }
    else {
      local_2c = *(int *)(param_1 + 0x98);
      local_1c = *(int *)(param_1 + 0x9c);
      local_28 = 0x52c812a;
      local_20 = local_2c;
      while ((local_2c != local_1c && (local_5 != '\0'))) {
        uVar1 = *(uint *)(local_2c + 0xd4);
        for (local_38 = 0; local_38 < uVar1; local_38 = local_38 + 1) {
          local_24 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(local_2c + 0x118 + local_38 * 0xc));
          SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_28,*(float *)(*param_2 + ((local_2c - local_20) / 0x1d8) * 4))
          ;
        }
        local_2c = local_2c + 0x1d8;
      }
    }
  }
  return local_5;
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 __thiscall __thiscall SP::GonzagoDebugUpdate(void *this,int param_1,int *param_2,void *param_3)

{
  int in_EAX;
  uint uVar1;
  float fVar2;
  undefined4 *local_12c;
  undefined4 local_60;
  int local_5c [4];
  uint local_4c;
  int local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  float *local_2c;
  undefined4 local_28;
  int local_24 [4];
  uint local_14;
  int local_10;
  undefined4 *local_c;
  char local_5;
  
  local_5 = 0;
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_12c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f4680,0);
      if (local_12c == (undefined4 *)0x0) {
        local_12c = (undefined4 *)0x0;
      }
      else {
        SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_12c);
      }
      local_c = local_12c;
      uVar1 = SP::GonzagoDebugUpdate(local_12c);
      if ((uVar1 & 0xff) == 0) {
        return 1;
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52c812a;
      local_2c = (float *)(param_1 + 0x38);
      local_10 = SP::GonzagoDebugUpdate(DAT_015e4468,local_2c);
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      SP::cAStar::DrawSearchRecord(local_24);
      (**(code **)(*(int *)this + 0x18))();
      fVar2 = 7.975754e-39;
      FUN_0041e050(local_24,L"(%ls) swatch %d");
      local_28 = 0x42c80000;
      SP::GonzagoDebugUpdate(&stack0xfffffec0,&local_28);
      SP::GonzagoDebugUpdate(param_3,&local_14,fVar2);
      in_EAX = FUN_004237d0(local_24);
    }
    else {
      in_EAX = *(int *)(param_1 + 0x98);
      local_30 = *(int *)(param_1 + 0x9c);
      local_3c = 0x52c812a;
      local_34 = in_EAX;
      while ((in_EAX != local_30 && (local_5 != '\0'))) {
        local_44 = *(uint *)(in_EAX + 0xd4);
        local_48 = in_EAX;
        local_40 = in_EAX;
        for (local_4c = 0; local_4c < local_44; local_4c = local_4c + 1) {
          local_38 = SP::GonzagoDebugUpdate(DAT_015e4468,(float *)(local_48 + 0x118 + local_4c * 0xc));
          SP::GonzagoDebugUpdate((int)&local_60);
          (**(code **)(*(int *)this + 0x18))();
          fVar2 = 7.976121e-39;
          FUN_0041e050(local_5c,L"(%ls) swatch %d");
          local_60 = *(undefined4 *)(*param_2 + ((local_40 - local_34) / 0x1d8) * 4);
          SP::GonzagoDebugUpdate(&stack0xfffffec0,&local_60);
          SP::GonzagoDebugUpdate(param_3,&local_3c,fVar2);
          FUN_004237d0(local_5c);
        }
        in_EAX = local_40 + 0x1d8;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::GonzagoDebugUpdate
// [PDB] authentic signature: near_c void (unsigned int)
char __thiscall SP::GonzagoDebugUpdate(int param_1,int *param_2,void *param_3)

{
  uint uVar1;
  uint local_30;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_10 = 0x52c8ca5;
      local_c = *(undefined4 *)(param_1 + 0x20);
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_10,100.0);
      local_c = *(undefined4 *)(param_1 + 0x24);
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_10,100.0);
      local_c = *(undefined4 *)(param_1 + 0x28);
      SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_10,100.0);
    }
    else {
      local_24 = *(int *)(param_1 + 0x98);
      local_14 = *(int *)(param_1 + 0x9c);
      local_20 = 0x52c8ca5;
      local_18 = local_24;
      while ((local_24 != local_14 && (local_5 != '\0'))) {
        uVar1 = *(uint *)(local_24 + 0xd4);
        for (local_30 = 0; local_30 < uVar1; local_30 = local_30 + 1) {
          local_1c = *(undefined4 *)(local_24 + 0xf8 + local_30 * 4);
          SP::cSPArchetypesDebugWindow::UpdateList(param_3,&local_20,*(float *)(*param_2 + ((local_24 - local_18) / 0x1d8) * 4))
          ;
        }
        local_24 = local_24 + 0x1d8;
      }
    }
  }
  return local_5;
}






















































































// [PDB] ATL::CImage::CreateFromGdiplusBitmap - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall HRESULT (this: ATL::CImage *; Gdiplus::Bitmap *)
// [PDB] ATL::CImage::CreateFromGdiplusBitmap - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall HRESULT (this: ATL::CImage *; Gdiplus::Bitmap *)
HRESULT __thiscall ATL::CImage::CreateFromGdiplusBitmap(ATL::CImage *this, Gdiplus::Bitmap *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[1];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  if (param_1 + 3 != (undefined4 *)((int)this + 0xc)) {
    FUN_00423650((undefined4 *)((int)this + 0xc),(void *)param_1[3],(undefined2 *)param_1[4]);
  }
  return this;
}







// [PDB] ATL::CImage::CreateFromGdiplusBitmap - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall HRESULT (this: ATL::CImage *; Gdiplus::Bitmap *)
// [PDB] ATL::CImage::CreateFromGdiplusBitmap - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall HRESULT (this: ATL::CImage *; Gdiplus::Bitmap *)
HRESULT ATL::CImage::CreateFromGdiplusBitmap(ATL::CImage *param_1, Gdiplus::Bitmap *param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x20);
      SP::cGGECameraController::Update((uint *)(local_c + 8));
      SP::cMeshSimplifier::Simplify(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}






















// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __thiscall SP::cSPArchetypesDebugWindow::UpdateList(SP::cSPArchetypesDebugWindow *param_1, bool8 param_2)

{
  bool bVar1;
  uint uVar2;
  float10 fVar3;
  int local_94;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_38;
  int local_34;
  undefined1 local_2d;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  float local_20;
  uint *local_1c;
  uint *local_18;
  float local_14;
  float local_10;
  uint *local_c;
  uint *local_8;
  
  local_8 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList(param_1);
  local_1c = (uint *)SP::cSPArchetypesDebugWindow::UpdateList(param_2);
  local_c = (uint *)SP::cSPArchetypesDebugWindow::UpdateList((int)param_1);
  local_18 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList((int)param_2);
  local_14 = 0.0;
  local_20 = 0.0;
  local_10 = 0.0;
  while ((local_8 != local_c && (local_1c != local_18))) {
    while (((local_8 != local_c && (local_1c != local_18)) &&
           (bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(local_8,local_1c), bVar1))) {
      local_24 = local_8;
      ATL::CharUpperWThunk(&DAT_015e4a1c,&local_38,local_8);
      if (local_38 == local_34) {
        local_48 = DAT_015e4a20;
        local_4c = DAT_015e4a20;
      }
      else {
        local_4c = local_38;
      }
      local_50 = DAT_015e4a20;
      if (local_4c != DAT_015e4a20) {
        local_14 = local_14 + 1.0;
      }
      local_8 = local_8 + 3;
    }
    while (((local_8 != local_c && (local_1c != local_18)) &&
           (bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(local_1c,local_8), bVar1))) {
      local_28 = local_1c;
      ATL::CharUpperWThunk(&DAT_015e4a1c,&local_58,local_1c);
      if (local_58 == local_54) {
        local_68 = DAT_015e4a20;
        local_6c = DAT_015e4a20;
      }
      else {
        local_6c = local_58;
      }
      local_70 = DAT_015e4a20;
      if (local_6c != DAT_015e4a20) {
        local_20 = local_20 + 1.0;
      }
      local_1c = local_1c + 3;
    }
    while (((uVar2 = SP::cSPArchetypesDebugWindow::UpdateList(local_8,(int *)local_1c), (uVar2 & 0xff) != 0 &&
            (local_8 != local_c)) && (local_1c != local_18))) {
      local_2c = local_8;
      ATL::CharUpperWThunk(&DAT_015e4a1c,&local_78,local_8);
      if (local_78 == local_74) {
        local_94 = DAT_015e4a20;
      }
      else {
        local_94 = local_78;
      }
      if (local_94 != DAT_015e4a20) {
        local_10 = local_10 + 1.0;
        local_14 = local_14 + 1.0;
        local_20 = local_20 + 1.0;
      }
      local_8 = local_8 + 3;
      local_1c = local_1c + 3;
    }
  }
  local_2d = 0;
  fVar3 = FUN_005704c0(param_1,param_2);
  return (((float10)local_14 + (float10)local_20) * fVar3) / ((float10)2.0 * (float10)local_10);
}




// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __thiscall SP::cSPArchetypesDebugWindow::UpdateList(SP::cSPArchetypesDebugWindow *param_1, bool8 param_2)

{
  bool bVar1;
  uint uVar2;
  float10 fVar3;
  int local_b0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint *local_38;
  uint *local_34;
  float local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  float local_20;
  uint *local_1c;
  float local_18;
  float local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_8 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList(param_1);
  local_1c = (uint *)SP::cSPArchetypesDebugWindow::UpdateList(param_2);
  local_c = (uint *)SP::cSPArchetypesDebugWindow::UpdateList((int)param_1);
  local_10 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList((int)param_2);
  local_14 = 0.0;
  local_18 = 0.0;
  local_20 = 0.0;
  while ((local_8 != local_c && (local_1c != local_10))) {
    while (((local_8 != local_c && (local_1c != local_10)) &&
           (bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(local_8,local_1c), bVar1))) {
      local_24 = local_8;
      ATL::CharUpperWThunk(&DAT_015e4a1c,&local_40,local_8);
      if (local_40 == local_3c) {
        local_44 = DAT_015e4a20;
        local_48 = DAT_015e4a20;
      }
      else {
        local_48 = local_40;
      }
      local_4c = DAT_015e4a20;
      if (local_48 != DAT_015e4a20) {
        local_18 = (float)local_24[2] * (float)local_24[2] + local_18;
      }
      local_8 = local_8 + 3;
    }
    while (((local_8 != local_c && (local_1c != local_10)) &&
           (bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(local_1c,local_8), bVar1))) {
      local_28 = local_1c;
      ATL::CharUpperWThunk(&DAT_015e4a1c,&local_54,local_1c);
      if (local_54 == local_50) {
        local_58 = DAT_015e4a20;
        local_5c = DAT_015e4a20;
      }
      else {
        local_5c = local_54;
      }
      local_60 = DAT_015e4a20;
      if (local_5c != DAT_015e4a20) {
        local_20 = (float)local_28[2] * (float)local_28[2] + local_20;
      }
      local_1c = local_1c + 3;
    }
    while (((uVar2 = SP::cSPArchetypesDebugWindow::UpdateList(local_8,(int *)local_1c), (uVar2 & 0xff) != 0 &&
            (local_8 != local_c)) && (local_1c != local_10))) {
      local_2c = local_8;
      local_30 = (float)local_1c[2];
      ATL::CharUpperWThunk(&DAT_015e4a1c,&local_68,local_8);
      if (local_68 == local_64) {
        local_6c = DAT_015e4a20;
        local_70 = DAT_015e4a20;
      }
      else {
        local_70 = local_68;
      }
      local_74 = DAT_015e4a20;
      if (local_70 != DAT_015e4a20) {
        local_14 = (float)local_2c[2] * local_30 + local_14;
        local_18 = (float)local_2c[2] * (float)local_2c[2] + local_18;
        local_20 = local_30 * local_30 + local_20;
      }
      local_8 = local_8 + 3;
      local_1c = local_1c + 3;
    }
  }
  while ((local_8 != local_c && (local_1c == local_10))) {
    local_34 = local_8;
    ATL::CharUpperWThunk(&DAT_015e4a1c,&local_7c,local_8);
    if (local_7c == local_78) {
      local_8c = DAT_015e4a20;
      local_90 = DAT_015e4a20;
    }
    else {
      local_90 = local_7c;
    }
    local_94 = DAT_015e4a20;
    if (local_90 != DAT_015e4a20) {
      local_18 = (float)local_34[2] * (float)local_34[2] + local_18;
    }
    local_8 = local_8 + 3;
  }
  for (; (local_8 == local_c && (local_1c != local_10)); local_1c = local_1c + 3) {
    local_38 = local_1c;
    ATL::CharUpperWThunk(&DAT_015e4a1c,&local_9c,local_1c);
    if (local_9c == local_98) {
      local_b0 = DAT_015e4a20;
    }
    else {
      local_b0 = local_9c;
    }
    if (local_b0 != DAT_015e4a20) {
      local_20 = (float)local_38[2] * (float)local_38[2] + local_20;
    }
  }
  _CIsqrt();
  _CIsqrt();
  fVar3 = (float10)_CIacos();
  return (float10)(float)fVar3;
}




// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __cdecl __thiscall SP::cSPArchetypesDebugWindow::UpdateList(SP::cSPArchetypesDebugWindow *param_1, bool8 param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *local_14;
  uint *local_10;
  
  local_14 = (uint *)*param_2;
  puVar1 = (uint *)param_2[1];
  local_10 = (uint *)*param_1;
  puVar2 = (uint *)param_1[1];
  while( true ) {
    if (local_10 == puVar2) {
      return CONCAT31((int3)((uint)local_10 >> 8),1);
    }
    for (; (local_14 != puVar1 && (*local_14 < *local_10)); local_14 = local_14 + 2) {
    }
    puVar3 = local_14;
    if ((local_14 == puVar1) || (puVar3 = (uint *)*local_14, puVar3 != (uint *)*local_10)) break;
    local_10[2] = (uint)((float)local_10[2] * (float)local_14[1]);
    local_10 = local_10 + 3;
  }
  return (uint)puVar3 & 0xffffff00;
}




// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(SP::cSPArchetypesDebugWindow *this, bool8 param_1)

{
  bool bVar1;
  
  if (*(uint *)this < *param_1) {
    bVar1 = true;
  }
  else if (*(uint *)this == *param_1) {
    bVar1 = *(uint *)((int)this + 4) < param_1[1];
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}




// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(SP::cSPArchetypesDebugWindow *this, bool8 param_1)

{
  uint uVar1;
  
  if (*(int *)this == *param_1) {
    uVar1 = (uint)(*(int *)((int)this + 4) == param_1[1]);
  }
  else {
    uVar1 = (uint)this & 0xffffff00;
  }
  return uVar1;
}



















// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(SP::cSPArchetypesDebugWindow *this, bool8 param_1)

{
  uint *local_58;
  int local_2c [2];
  uint *local_24;
  uint *local_20;
  
  FUN_0050f740(this,*(undefined4 **)this,*(undefined4 **)((int)this + 4));
  local_20 = (uint *)param_1[1];
  local_58 = (uint *)*param_1;
  local_24 = local_58;
  for (; local_58 != local_20; local_58 = local_58 + 3) {
    SP::cSPArchetypesDebugWindow::UpdateList(this,local_2c,local_58);
  }
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return;
}
















// [PDB] eastl::VectorBase<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator>::VectorBase<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator>::VectorBase<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void eastl::VectorBase_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::VectorBase_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator(void *param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  if (param_1 != (void *)0x0) {
    uVar3 = 0;
    iVar1 = SP::CommWindowDebugDraw((int)param_1);
    if (0 < iVar1) {
      do {
        pvVar2 = (void *)SP::CommWindowDebugDraw(param_1,uVar3);
        FUN_00436060(pvVar2);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar1);
    }
  }
  return;
}


// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<unsigned int,unsigned int const *,unsigned int const &>,bool> (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; const unsigned int *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<unsigned int,unsigned int const *,unsigned int const &>,bool> (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; const unsigned int *, eastl::integral_constant<bool,1>)
void __thiscall eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValue(void *this,int param_1)

{
  float fVar1;
  
  *(int *)((int)this + 0x34c) = param_1;
  if (*(char *)((int)this + 0x20e) != '\0') {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_00435f40(0x1d6253c0,0xac23893f,fVar1,0);
  }
  return;
}


// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<unsigned int,unsigned int const *,unsigned int const &> (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; eastl::rbtree_node<unsigned int> *, const unsigned int *, bool8)
// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<unsigned int,unsigned int const *,unsigned int const &> (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; eastl::rbtree_node<unsigned int> *, const unsigned int *, bool8)
undefined4 __fastcall eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValueImpl(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2fc);
}


// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<unsigned int,unsigned int const *,unsigned int const &> (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; eastl::rbtree_node<unsigned int> *, const unsigned int *, bool8)
// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<unsigned int,unsigned int const *,unsigned int const &> (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; eastl::rbtree_node<unsigned int> *, const unsigned int *, bool8)
undefined4 __fastcall eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValueImpl(int param_1)

{
  return *(undefined4 *)(param_1 + 0x300);
}


// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<unsigned int> * (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; void)
// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<unsigned int> * (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; void)
eastl::rbtree_node<unsigned int> * eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoAllocateNode(eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x73e46f6,param_1,0);
  return;
}


// [PDB] eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator>::operator[] - see headers/eastl/map_EA__ResourceMan__Key_SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_eastl__less_EA__R_ea3f16de.h
// [PDB] authentic signature: thiscall SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo * (this: eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator> *; const EA::ResourceMan::Key *)
// [PDB] eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator>::operator[] - see headers/eastl/map_EA__ResourceMan__Key_SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_eastl__less_EA__R_ea3f16de.h
// [PDB] authentic signature: thiscall SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo * (this: eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator> *; const EA::ResourceMan::Key *)
undefined4 eastl::map_EA::ResourceMan::Key_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_::operator(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar2 = (**(code **)(*piVar1 + 0x84))();
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_00401030();
    if (*(char *)(uVar3 + 0x1c) == '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


// [PDB] eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator>::operator[] - see headers/eastl/map_EA__ResourceMan__Key_SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_eastl__less_EA__R_ea3f16de.h
// [PDB] authentic signature: thiscall SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo * (this: eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator> *; const EA::ResourceMan::Key *)
// [PDB] eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator>::operator[] - see headers/eastl/map_EA__ResourceMan__Key_SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_eastl__less_EA__R_ea3f16de.h
// [PDB] authentic signature: thiscall SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo * (this: eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator> *; const EA::ResourceMan::Key *)
SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo * __thiscall eastl::map_EA::ResourceMan::Key_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_::operator(eastl::map<EA::ResourceMan::Key,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo,eastl::less<EA::ResourceMan::Key>,eastl::allocator> *this, const EA::ResourceMan::Key *param_1)

{
  return (int)(void *)((int)this + param_1 * 4);
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1>::lower_bound - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebug_89f76971.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *; const EA::ResourceMan::Key *)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1>::lower_bound - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebug_89f76971.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *; const EA::ResourceMan::Key *)
eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> __thiscall eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::lower_bound(eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *this, const EA::ResourceMan::Key *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return this;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1>::lower_bound - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebug_89f76971.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *; const EA::ResourceMan::Key *)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1>::lower_bound - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebug_89f76971.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *; const EA::ResourceMan::Key *)
void __fastcall eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::lower_bound(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


// [PDB] SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo - see headers/SP/cSPArchetypesDebugWindow/cSpeciesQueryInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *; void)
// [PDB] SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo - see headers/SP/cSPArchetypesDebugWindow/cSpeciesQueryInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *; void)
int * __thiscall __thiscall SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return this;
}




// [PDB] SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo - see headers/SP/cSPArchetypesDebugWindow/cSpeciesQueryInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *; void)
// [PDB] SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo - see headers/SP/cSPArchetypesDebugWindow/cSpeciesQueryInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *; void)
undefined4 * __thiscall __thiscall SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(void *this,undefined4 *param_1)

{
  *(undefined4 **)this = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  return this;
}




// [PDB] eastl::hash_map<unsigned int,float,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>::hash_map<unsigned int,float,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0> - see headers/eastl/hash_map_unsigned_int_float_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__221081b8.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_map<unsigned int,float,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0> *; const eastl::allocator *)
// [PDB] eastl::hash_map<unsigned int,float,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>::hash_map<unsigned int,float,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0> - see headers/eastl/hash_map_unsigned_int_float_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__221081b8.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_map<unsigned int,float,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0> *; const eastl::allocator *)
void __fastcall eastl::hash_map_unsigned_int_float_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_::hash_map_unsigned_int_float_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0(undefined4 *param_1)

{
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__allocator_eastl__use__c4f9b9f4.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int, const eastl::hash<unsigned int> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<unsigned int> *, const eastl::use_first<eastl::pair<unsigned int const ,float> > *, const eastl::allocator *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__allocator_eastl__use__c4f9b9f4.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int, const eastl::hash<unsigned int> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<unsigned int> *, const eastl::use_first<eastl::pair<unsigned int const ,float> > *, const eastl::allocator *)
undefined4 __cdecl eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x4c5b3ba);
    return uVar1;
  }
  return 0;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__allocator_eastl__use__c4f9b9f4.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int, const eastl::hash<unsigned int> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<unsigned int> *, const eastl::use_first<eastl::pair<unsigned int const ,float> > *, const eastl::allocator *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__allocator_eastl__use__c4f9b9f4.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,float>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int, const eastl::hash<unsigned int> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<unsigned int> *, const eastl::use_first<eastl::pair<unsigned int const ,float> > *, const eastl::allocator *)
undefined4 __cdecl eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x50a993c);
    return uVar1;
  }
  return 0;
}


// [PDB] SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo - see headers/SP/cSPArchetypesDebugWindow/cSpeciesQueryInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *; const SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *)
// [PDB] SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo - see headers/SP/cSPArchetypesDebugWindow/cSpeciesQueryInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *; const SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *)



// [PDB] SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo - see headers/SP/cSPArchetypesDebugWindow/cSpeciesQueryInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *; const SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *)
// [PDB] SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo - see headers/SP/cSPArchetypesDebugWindow/cSpeciesQueryInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *; const SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo *)



// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoCopySubtree - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<unsigned int> * (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; const eastl::rbtree_node<unsigned int> *, eastl::rbtree_node<unsigned int> *)
// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1>::DoCopySubtree - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<unsigned int> * (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::use_self<unsigned int>,0,1> *; const eastl::rbtree_node<unsigned int> *, eastl::rbtree_node<unsigned int> *)
void __cdecl eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoCopySubtree(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
  fVar2 = (float10)param_1;
  fVar1 = fVar1 * ((float10)param_2 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_2) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1>::DoInsertValue - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebug_89f76971.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *; eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &>, const eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1>::DoInsertValue - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebug_89f76971.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *; eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &>, const eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *, eastl::integral_constant<bool,1>)
int __fastcall eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::DoInsertValue(int param_1)

{
  return (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebug_89f76971.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *; eastl::rbtree_node<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> > *, const eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *, bool8)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebug_89f76971.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> &> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> >,1,1> *; eastl::rbtree_node<eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> > *, const eastl::pair<EA::ResourceMan::Key const ,SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo> *, bool8)
void __cdecl eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::DoInsertValueImpl(ushort *param_1)

{
  FUN_00932f30(param_1,0x811c9dc5,1);
  return;
}


// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::ExportData(SP::cSPArchetypesDebugWindow *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x308);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x308) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x30c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30c) = 0;
                    // WARNING: Could not recover jumptable at 0x00573328. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}




// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::ExportData(SP::cSPArchetypesDebugWindow *param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  undefined1 uVar3;
  
  if (*(void **)(param_1 + 0x98) != (void *)0x0) {
    cVar1 = SP::cCinematicManager::PreUpdateTick(*(void **)(param_1 + 0x98));
    if ((cVar1 == '\0') && (*(int *)(param_1 + 0x360) != 0)) {
      iVar2 = FUN_0059ca70(*(int *)(param_1 + 0x360));
      if (iVar2 != 0) {
        uVar3 = 0;
        this = (void *)FUN_0059ca70(*(int *)(param_1 + 0x360));
        SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(this,uVar3);
      }
    }
  }
  return;
}




// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::ExportData(SP::cSPArchetypesDebugWindow *param_1)

{
  int iVar1;
  void *this;
  undefined1 uVar2;
  
  if (*(int *)(param_1 + 0x360) != 0) {
    iVar1 = FUN_0059ca70(*(int *)(param_1 + 0x360));
    if (iVar1 != 0) {
      uVar2 = 1;
      this = (void *)FUN_0059ca70(*(int *)(param_1 + 0x360));
      SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(this,uVar2);
    }
  }
  return;
}




// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::ExportData(SP::cSPArchetypesDebugWindow *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  void *this;
  
  iVar2 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  uVar3 = SP::DoCivCommAction(iVar2);
  if (uVar3 == 0x1001) {
    return;
  }
  if ((0x1011 < uVar3) && (uVar3 < 0x101b)) {
    return;
  }
  cVar1 = FUN_005dc450(*(int *)(param_1 + 0x78));
  if (cVar1 == '\0') {
    uVar4 = 0x1003;
    goto LAB_0057345c;
  }
  piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar2 = (**(code **)(*piVar5 + 0x84))();
  if (iVar2 == 0) {
    if ((*(uint *)(param_1 + 0x3c) & 0x10) != 0) {
      uVar4 = 0x1010;
      goto LAB_0057345c;
    }
    if ((*(uint *)(param_1 + 0x3c) & 1) != 0) {
      uVar4 = 0x100f;
      goto LAB_0057345c;
    }
    if (*(int *)(param_1 + 0x150) != 0) {
      cVar1 = SP::nRouter::FindBestPositionAroundObstacle(*(int *)(param_1 + 0x150));
      uVar4 = 0x1024;
      if (cVar1 != '\0') goto LAB_0057345c;
    }
  }
  uVar4 = 0x1002;
LAB_0057345c:
  if (uVar4 != uVar3) {
    this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_00801bb0(this,uVar4);
  }
  *(undefined1 *)(param_1 + 0x4d4) = 0;
  return;
}







