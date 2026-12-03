// [PDB] rw::graphics::Raster::GetFormat - see headers/rw/graphics/Raster.h
// [PDB] authentic signature: thiscall rw::graphics::Raster::Format (this: const rw::graphics::Raster *; void)
// [PDB] rw::graphics::Raster::GetFormat - see headers/rw/graphics/Raster.h
// [PDB] authentic signature: thiscall rw::graphics::Raster::Format (this: const rw::graphics::Raster *; void)
rw::graphics::Raster::Format __fastcall rw::graphics::Raster::GetFormat(const rw::graphics::Raster *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 0x30) == -1)) &&
     (*(int *)(*(int *)(param_1 + 0x28) + 0x34) == 0x7fffffff)) {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}







// [PDB] SP::cGameViewManager::ShutdownForGameMode - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::ShutdownForGameMode - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::ShutdownForGameMode(SP::cGameViewManager *param_1)

{
  ushort uVar1;
  wchar_t wVar2;
  int iVar3;
  bool bVar4;
  int local_90;
  wchar_t *local_88;
  wchar_t *local_84;
  int local_7c;
  ushort *local_74;
  ushort *local_70;
  undefined4 local_20 [4];
  ushort local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    local_10 = 0;
    local_e = 0;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1((void *)(*(int *)(param_1 + 0x30) + 0x20),local_20);
    if ((local_10 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_20,'\0');
    }
    local_74 = *(ushort **)(*(int *)(param_1 + 0x30) + 0x10);
    local_70 = &DAT_013f3abc;
    do {
      uVar1 = *local_74;
      bVar4 = uVar1 < *local_70;
      if (uVar1 != *local_70) {
LAB_00542a28:
        local_7c = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_00542a30;
      }
      if (uVar1 == 0) break;
      uVar1 = local_74[1];
      bVar4 = uVar1 < local_70[1];
      if (uVar1 != local_70[1]) goto LAB_00542a28;
      local_74 = local_74 + 2;
      local_70 = local_70 + 2;
    } while (uVar1 != 0);
    local_7c = 0;
LAB_00542a30:
    if (local_7c == 0) {
      iVar3 = swscanf(*(wchar_t **)(param_1 + 0x10),(wchar_t *)&_Format_013f01bc,&local_8);
      if (iVar3 == 1) {
        FUN_00422eb0((void *)(*(int *)(param_1 + 0x30) + 0x20),&local_8);
      }
    }
    else {
      local_88 = *(wchar_t **)(*(int *)(param_1 + 0x30) + 0x10);
      local_84 = L"float";
      do {
        wVar2 = *local_88;
        bVar4 = (ushort)wVar2 < (ushort)*local_84;
        if (wVar2 != *local_84) {
LAB_00542af0:
          local_90 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_00542afb;
        }
        if (wVar2 == L'\0') break;
        wVar2 = local_88[1];
        bVar4 = (ushort)wVar2 < (ushort)local_84[1];
        if (wVar2 != local_84[1]) goto LAB_00542af0;
        local_88 = local_88 + 2;
        local_84 = local_84 + 2;
      } while (wVar2 != L'\0');
      local_90 = 0;
LAB_00542afb:
      if ((local_90 == 0) &&
         (iVar3 = swscanf(*(wchar_t **)(param_1 + 0x10),(wchar_t *)&_Format_013f3aa8,&local_c),
         iVar3 == 1)) {
        FUN_00428060((void *)(*(int *)(param_1 + 0x30) + 0x20),&local_c);
      }
    }
    if (*(short *)(*(int *)(param_1 + 0x30) + 0x32) == 0) {
      FUN_00546880((void *)(*(int *)(param_1 + 0x28) + 0x78),*(undefined4 **)(param_1 + 0x30));
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}




// [PDB] eastl::fixed_vector_allocator<8,16,4,0,1>::fixed_vector_allocator<8,16,4,0,1> - see headers/eastl/fixed_vector_allocator_8_16_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<8,16,4,0,1> *; void *)
// [PDB] eastl::fixed_vector_allocator<8,16,4,0,1>::fixed_vector_allocator<8,16,4,0,1> - see headers/eastl/fixed_vector_allocator_8_16_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<8,16,4,0,1> *; void *)
void __thiscall eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(eastl::fixed_vector_allocator<8,16,4,0,1> *this, void *param_1)

{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  if (((*(ushort *)(param_1 + 4) & 8) == 0) &&
     (((*(ushort *)((int)this + 0x10) & 2) == 0 ||
      (*(short *)((int)this + 0x12) == *(short *)((int)param_1 + 0x12))))) {
    *(undefined4 *)this = *param_1;
    *(undefined4 *)((int)this + 4) = param_1[1];
    *(undefined4 *)((int)this + 8) = param_1[2];
    *(undefined4 *)((int)this + 0xc) = param_1[3];
    *(undefined2 *)((int)this + 0x12) = *(undefined2 *)((int)param_1 + 0x12);
    *(ushort *)((int)this + 0x10) =
         *(ushort *)(param_1 + 4) & 0xfffd | *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    FUN_00542c30(this,param_1,0);
  }
  return this;
}


// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, EA::COM::InterfaceId *)
// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, EA::COM::InterfaceId *)
void __fastcall eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoDestroyValues(int param_1)

{
  undefined4 *this;
  
  if (*(char *)(param_1 + 0x24) != '\0') {
    this = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x2c);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &>::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView__78717af5.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> *; const eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> *)
// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &>::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView__78717af5.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> *; const eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> *)
void __fastcall eastl::rbtree_iterator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_::rbtree_iterator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool(int param_1)

{
  ulong uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = wcstoul(*(wchar_t **)(param_1 + 0x10),(wchar_t **)0x0,0x10);
    *(ulong *)(*(int *)(param_1 + 0x28) + 0xcc) = uVar1;
  }
  return;
}


// [PDB] eastl::operator==<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> *, const eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> *)
// [PDB] eastl::operator==<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> *, const eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &> *)
void __fastcall eastl::operator_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool_eastl::pair_SP::cGameDataView_const_bool(int param_1)

{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    this = (undefined4 *)(*(int *)(param_1 + 0x2c) + 8);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}


// [PDB] eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_SP__cSpatialObject___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *; SP::cSpatialObject * *, SP::cSpatialObject * *)
// [PDB] eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_SP__cSpatialObject___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *; SP::cSpatialObject * *, SP::cSpatialObject * *)
void __fastcall eastl::vector_SP::cSpatialObject_eastl::sp_vector_allocator_::DoDestroyValues(int param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    SP::cCastingManager::ShouldActivate((undefined4 *)(*(int *)(param_1 + 0x20) + 8),&DAT_013ef064);
    iVar1 = *(int *)(param_1 + 0x20);
    uVar2 = SP::cSPUISpace::UpdateCargoSlots(*(byte **)(*(int *)(param_1 + 0x20) + 8),0x811c9dc5,1);
    *(uint *)(iVar1 + 0x18) = uVar2;
  }
  else {
    SP::cCastingManager::ShouldActivate(*(undefined4 **)(param_1 + 0x28),&DAT_013ef064);
    lVar3 = anonymous_namespace_::PreLoad((byte *)**(undefined4 **)(param_1 + 0x28));
    *(longlong *)(*(int *)(param_1 + 0x28) + 0x10) = lVar3;
  }
  return;
}


// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::compare - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__unsigned___int64__eastl__use_f_547dac99.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const unsigned int *, unsigned int, eastl::hash_node<eastl::pair<unsigned int const ,unsigned __int64>,0> *)
// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::compare - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__unsigned___int64__eastl__use_f_547dac99.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const unsigned int *, unsigned int, eastl::hash_node<eastl::pair<unsigned int const ,unsigned __int64>,0> *)
void __fastcall eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int64_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int64_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare(int param_1)

{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    this = (undefined4 *)(*(int *)(param_1 + 0x28) + 0xd0);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}


// [PDB] eastl::pair<eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &>,bool>::pair<eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___en_40a0b77f.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &>,bool> *; const eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &> *, const bool8 *)
// [PDB] eastl::pair<eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &>,bool>::pair<eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___en_40a0b77f.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &>,bool> *; const eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &> *, const bool8 *)
void __fastcall eastl::pair_eastl::rbtree_iterator_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_const_enum_EA::COM::InterfaceId_const_bool_::pair_eastl::rbtree_iterator_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_const_enum_EA::COM::InterfaceId_const_bool(int param_1)

{
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x110) = 1;
  }
  return;
}


// [PDB] eastl::rbtree<SP::cGameDataView *,eastl::pair<SP::cGameDataView * const,bool>,eastl::less<SP::cGameDataView *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cGameDataView * const,bool> >,1,1>::DoFreeNode - see headers/eastl/rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGa_8213ef63.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<SP::cGameDataView *,eastl::pair<SP::cGameDataView * const,bool>,eastl::less<SP::cGameDataView *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cGameDataView * const,bool> >,1,1> *; eastl::rbtree_node<eastl::pair<SP::cGameDataView * const,bool> > *)
// [PDB] eastl::rbtree<SP::cGameDataView *,eastl::pair<SP::cGameDataView * const,bool>,eastl::less<SP::cGameDataView *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cGameDataView * const,bool> >,1,1>::DoFreeNode - see headers/eastl/rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGa_8213ef63.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<SP::cGameDataView *,eastl::pair<SP::cGameDataView * const,bool>,eastl::less<SP::cGameDataView *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cGameDataView * const,bool> >,1,1> *; eastl::rbtree_node<eastl::pair<SP::cGameDataView * const,bool> > *)
void __fastcall eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoFreeNode(int param_1)

{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x74) = 1;
    this = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x78);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cMWPickData *,SP::cMWPickData *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cMWPickData * (SP::cMWPickData *, SP::cMWPickData *, SP::cMWPickData *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cMWPickData *,SP::cMWPickData *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cMWPickData * (SP::cMWPickData *, SP::cMWPickData *, SP::cMWPickData *)
void __thiscall eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cMWPickData_SP::cMWPickData(void *this,int *param_1)

{
  FUN_00543c10(this,param_1);
  return;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_commit<SP::cMWPickData *,SP::cMWPickData *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cMWPickData * (SP::cMWPickData *, SP::cMWPickData *, SP::cMWPickData *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_commit<SP::cMWPickData *,SP::cMWPickData *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cMWPickData * (SP::cMWPickData *, SP::cMWPickData *, SP::cMWPickData *)
void __thiscall eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::cMWPickData_SP::cMWPickData(void *this,int *param_1)

{
  FUN_00543c10(this,param_1);
  return;
}





// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __cdecl __thiscall SP::cGameViewManager::Activate(SP::cGameViewManager *param_1)

{
  uint uVar1;
  int iVar2;
  short *local_4c;
  short *local_40;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  local_14 = *(int *)(param_1 + 0x20);
  if (local_14 != 0) {
    FUN_00548740(&DAT_015e2da8,&local_1c,(undefined4 *)&stack0x00000008);
    if (local_1c == local_18) {
      local_c = DAT_015e2dac;
    }
    else {
      local_c = local_1c;
    }
    if (local_c != DAT_015e2dac) {
      local_10 = (void *)(local_8 + 0x10);
      for (local_40 = &DAT_013f3ae0; *local_40 != 0; local_40 = local_40 + 1) {
      }
      uVar1 = eastl::copy_backward_generic_iterator_0_0_::do_copy_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(local_10,&DAT_013f3ae0,0,(int)(local_40 + -0x9f9d70) >> 1);
      FUN_004228e0(local_10,0,uVar1);
      for (local_4c = &DAT_013f3ae0; *local_4c != 0; local_4c = local_4c + 1) {
      }
      uVar1 = 0xffffffff;
      iVar2 = SP::cGameViewManager::HandleMessage(local_10,&DAT_013f3ae0,0xffffffff,(int)(local_4c + -0x9f9d70) >> 1);
      FUN_004228e0(local_10,iVar2 + 1,uVar1);
      (**(code **)(local_c + 8))();
    }
  }
  return;
}




// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::Activate(SP::cGameViewManager *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  param_1[2] = &PTR_SP::Audio::Trixie::ReadTrack;
  *param_1 = &PTR_SP::Audio::Trixie::ReadTrack;
  param_1[2] = &PTR_LAB_013f3aec;
  param_1[3] = 0;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[5] = *piVar1;
  param_1[6] = *piVar1 + 2;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 1;
  param_1[0x12] = 0;
  _DAT_015e2d90 = FUN_00541600;
  _DAT_015e2d94 = anonymous_namespace_::PostStartGameAfterLoad;
  _DAT_015e2d98 = anonymous_namespace_::PostStartGameAfterLoad;
  return param_1;
}




// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::Activate(SP::cGameViewManager *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1 + 1;
}







// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __thiscall SP::cGameViewManager::Activate(SP::cGameViewManager * pThis)

{
  return 0xffffffff;
}




// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __thiscall SP::cGameViewManager::Activate(SP::cGameViewManager * pThis)

{
  return 0xffffffff;
}







// [PDB] SP::cGameViewManager::Deactivate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Deactivate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::Deactivate(SP::cGameViewManager *param_1)

{
  void *pvVar1;
  
  if (((*(char *)(param_1 + 0x41) == '\0') && (*(int *)(param_1 + 0x20) != 0)) &&
     (*(int *)(param_1 + 0x24) != 0)) {
    if (*(int *)(param_1 + 0xc) == 0) {
      pvVar1 = SP::cStarMap::FilterHelperWormholes(0,&DAT_015e2d90,(undefined2 *)0x0);
      *(void **)(param_1 + 0xc) = pvVar1;
      FUN_009032e0(*(int **)(param_1 + 0xc),param_1);
      FUN_00903300(*(int *)(param_1 + 0xc),FUN_00546160,FUN_005462f0);
      FUN_00903320(*(int *)(param_1 + 0xc),FUN_00546600);
    }
    else {
      FUN_00545680(param_1);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined1 *)(param_1 + 0x41) = 1;
      *(undefined4 *)(param_1 + 0x44) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return *(undefined1 *)(param_1 + 0x41);
}







// [PDB] SP::cGameViewManager::Deactivate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Deactivate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::Deactivate(SP::cGameViewManager *param_1)

{
  undefined4 uVar1;
  undefined1 local_c;
  
  if (((*(char *)(param_1 + 0x39) == '\0') || (*(int *)(param_1 + 0x18) == 0)) ||
     (*(int *)(param_1 + 0x1c) == 0)) {
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
      local_c = false;
    }
    else {
      local_c = true;
    }
  }
  else {
    uVar1 = FUN_00905740(*(int *)(param_1 + 4),(void *)0x0,0,1);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined1 *)(param_1 + 0x39) = 0;
    local_c = *(int *)(param_1 + 0x3c) == 1;
  }
  return local_c;
}




// [PDB] SP::cGameViewManager::Deactivate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Deactivate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::Deactivate(SP::cGameViewManager *param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x39) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

























// [PDB] SP::cGameViewManager::FindFirstFilteredObjectOnSegment - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; const cSPVector3 *, const cSPVector3 *, bool8 (__near_c *)(SP::cMWModel *), EA::AutoRefCount<SP::cGameData> *, cSPVector3 *)
// [PDB] SP::cGameViewManager::FindFirstFilteredObjectOnSegment - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; const cSPVector3 *, const cSPVector3 *, bool8 (__near_c *)(SP::cMWModel *), EA::AutoRefCount<SP::cGameData> *, cSPVector3 *)



// [PDB] eastl::rbtree<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId,eastl::less<enum EA::COM::InterfaceId>,eastl::allocator,eastl::use_self<enum EA::COM::InterfaceId>,0,1>::find - see headers/eastl/rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__Inter_595982af.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &> (this: eastl::rbtree<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId,eastl::less<enum EA::COM::InterfaceId>,eastl::allocator,eastl::use_self<enum EA::COM::InterfaceId>,0,1> *; const EA::COM::InterfaceId *)
// [PDB] eastl::rbtree<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId,eastl::less<enum EA::COM::InterfaceId>,eastl::allocator,eastl::use_self<enum EA::COM::InterfaceId>,0,1>::find - see headers/eastl/rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__Inter_595982af.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId const *,enum EA::COM::InterfaceId const &> (this: eastl::rbtree<enum EA::COM::InterfaceId,enum EA::COM::InterfaceId,eastl::less<enum EA::COM::InterfaceId>,eastl::allocator,eastl::use_self<enum EA::COM::InterfaceId>,0,1> *; const EA::COM::InterfaceId *)
void __fastcall eastl::rbtree_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_eastl::less_enum_EA::COM::InterfaceId_eastl::allocator_eastl::use_self_enum_EA::COM::InterfaceId_0_1_::find(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_00541680((undefined4 *)(param_1 + 0x10),(undefined4 *)(*(int *)(param_1 + 0x38) + 0x38));
  }
  return;
}


// [PDB] eastl::allocate_memory<eastl::fixed_vector_allocator<4,16,4,0,1> >
// [PDB] authentic signature: near_c void * (eastl::fixed_vector_allocator<4,16,4,0,1> *, unsigned int, unsigned int, unsigned int)
// [PDB] eastl::allocate_memory<eastl::fixed_vector_allocator<4,16,4,0,1> >
// [PDB] authentic signature: near_c void * (eastl::fixed_vector_allocator<4,16,4,0,1> *, unsigned int, unsigned int, unsigned int)
int * __fastcall eastl::allocate_memory_eastl::fixed_vector_allocator_4_16_4_0_1(int *param_1)

{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 2;
  param_1[4] = -1;
  param_1[5] = -1;
  piVar1 = param_1 + 6;
  *piVar1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[7] = *piVar1;
  param_1[8] = *piVar1 + 2;
  piVar1 = param_1 + 10;
  *piVar1 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0xb] = *piVar1;
  param_1[0xc] = *piVar1 + 2;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = -1;
  piVar1 = param_1 + 0x11;
  *piVar1 = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x12] = *piVar1;
  param_1[0x13] = *piVar1 + 1;
  piVar1 = param_1 + 0x15;
  *piVar1 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x16] = *piVar1;
  param_1[0x17] = *piVar1 + 1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}


// [PDB] eastl::advance<SP::cMWPickData *,unsigned int>
// [PDB] authentic signature: near_c void (SP::cMWPickData * *, unsigned int)
// [PDB] eastl::advance<SP::cMWPickData *,unsigned int>
// [PDB] authentic signature: near_c void (SP::cMWPickData * *, unsigned int)
void __thiscall eastl::advance_SP::cMWPickData_unsigned_int(SP::cMWPickData * *this, unsigned int param_1)

{
  uint local_20 [6];
  uint *local_8;
  
  local_8 = FUN_00549dc0(*(uint **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_20[0] = *param_1;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    SP::cCastingManager::RecordPersistance(local_20 + 1,&_Src_01667bac,0x1667bac);
    local_8 = SP::cGameViewManager::HandleSimulationEvent(this,local_8,local_20);
    FUN_005477e0((int)local_20);
  }
  return local_8 + 1;
}


// [PDB] eastl::uninitialized_move_commit<SP::cMWPickData *,SP::cMWPickData *>
// [PDB] authentic signature: near_c SP::cMWPickData * (SP::cMWPickData *, SP::cMWPickData *, SP::cMWPickData *)
// [PDB] eastl::uninitialized_move_commit<SP::cMWPickData *,SP::cMWPickData *>
// [PDB] authentic signature: near_c SP::cMWPickData * (SP::cMWPickData *, SP::cMWPickData *, SP::cMWPickData *)
void __thiscall eastl::uninitialized_move_commit_SP::cMWPickData_SP::cMWPickData(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_005481d0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] eastl::uninitialized_move_commit<eastl::pair<unsigned int,SP::cGameDataView *> *,eastl::pair<unsigned int,SP::cGameDataView *> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGameDataView *> * (eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *)
// [PDB] eastl::uninitialized_move_commit<eastl::pair<unsigned int,SP::cGameDataView *> *,eastl::pair<unsigned int,SP::cGameDataView *> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGameDataView *> * (eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *)
void __fastcall eastl::uninitialized_move_commit_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(void *param_1)

{
  int *piVar1;
  int local_124 [71];
  int *local_8;
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = *(int **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x118;
    if (local_8 != (int *)0x0) {
      eastl::copy_backward_chooser_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(local_8);
    }
  }
  else {
    piVar1 = eastl::copy_backward_chooser_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(local_124);
    FUN_00548450(param_1,*(int **)((int)param_1 + 4),piVar1);
    FUN_00546f80(local_124);
  }
  return;
}


// [PDB] eastl::copy_backward_chooser<eastl::pair<unsigned int,SP::cGameDataView *> *,eastl::pair<unsigned int,SP::cGameDataView *> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGameDataView *> * (eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *)
// [PDB] eastl::copy_backward_chooser<eastl::pair<unsigned int,SP::cGameDataView *> *,eastl::pair<unsigned int,SP::cGameDataView *> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGameDataView *> * (eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *)
int * __fastcall eastl::copy_backward_chooser_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(int *param_1)

{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 1;
  param_1[4] = -1;
  param_1[5] = -1;
  piVar1 = param_1 + 6;
  *piVar1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[7] = *piVar1;
  param_1[8] = *piVar1 + 2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = -1;
  param_1[0xd] = 0x7fffffff;
  param_1[0xe] = -1;
  param_1[0xf] = -1;
  param_1[0x10] = -1;
  param_1[0x11] = -1;
  piVar1 = param_1 + 0x12;
  *piVar1 = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x13] = *piVar1;
  param_1[0x14] = *piVar1 + 2;
  param_1[0x16] = -1;
  param_1[0x17] = -1;
  param_1[0x18] = -1;
  param_1[0x19] = -1;
  piVar1 = param_1 + 0x1a;
  *piVar1 = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x1b] = *piVar1;
  param_1[0x1c] = *piVar1 + 2;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_00429360(param_1 + 0x21);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x23);
  piVar1 = param_1 + 0x29;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  piVar1 = param_1 + 0x2a;
  *piVar1 = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x2b] = *piVar1;
  param_1[0x2c] = *piVar1 + 1;
  piVar1 = param_1 + 0x2e;
  *piVar1 = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x2f] = *piVar1;
  param_1[0x30] = *piVar1 + 1;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  piVar1 = param_1 + 0x34;
  *piVar1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x35] = *piVar1;
  param_1[0x36] = *piVar1 + 2;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x38);
  FUN_0056dec0(param_1 + 0x3e);
  *(undefined1 *)(param_1 + 0x44) = 0;
  return param_1;
}


// [PDB] eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator>::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cSpatialObject___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator>::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cSpatialObject___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __fastcall eastl::vector_SP::cSpatialObject_eastl::sp_vector_allocator_::vector_SP::cSpatialObject_eastl::sp_vector_allocator(int *param_1)

{
  int *piVar1;
  int *local_24;
  
  piVar1 = (int *)param_1[1];
  for (local_24 = (int *)*param_1; local_24 < piVar1; local_24 = local_24 + 0xd) {
    eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoInsertValue(local_24);
  }
  FUN_00547c90(param_1);
  return;
}


// [PDB] eastl::vector<SP::cMWPickData,eastl::fixed_vector_allocator<8,16,4,0,1> >::~vector<SP::cMWPickData,eastl::fixed_vector_allocator<8,16,4,0,1> > - see headers/eastl/vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMWPickData,eastl::fixed_vector_allocator<8,16,4,0,1> > *; void)
// [PDB] eastl::vector<SP::cMWPickData,eastl::fixed_vector_allocator<8,16,4,0,1> >::~vector<SP::cMWPickData,eastl::fixed_vector_allocator<8,16,4,0,1> > - see headers/eastl/vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMWPickData,eastl::fixed_vector_allocator<8,16,4,0,1> > *; void)
void __thiscall eastl::vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::_vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1(void *this,uint param_1)

{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,8,0);
    }
    FUN_004fdcb0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(uint *)((int)this + 8) = param_1 * 0x10 + *(int *)this;
  }
  return;
}


// [PDB] eastl::make_heap<SP::cSpatialObject * *,SP::CompareDistanceToCamera>
// [PDB] authentic signature: near_c void (SP::cSpatialObject * *, SP::cSpatialObject * *, SP::CompareDistanceToCamera)
// [PDB] eastl::make_heap<SP::cSpatialObject * *,SP::CompareDistanceToCamera>
// [PDB] authentic signature: near_c void (SP::cSpatialObject * *, SP::cSpatialObject * *, SP::CompareDistanceToCamera)
void __thiscall eastl::make_heap_SP::cSpatialObject_SP::CompareDistanceToCamera(SP::cSpatialObject * *this, SP::cSpatialObject * *param_1, SP::CompareDistanceToCamera param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  int local_48;
  ushort *local_40;
  ushort *local_3c;
  
  puVar2 = eastl::vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::DoInsert_SP::cMWPickData(*(undefined4 **)this,*(int *)((int)this + 4),param_2);
  if (puVar2 != *(undefined4 **)((int)this + 4)) {
    local_3c = (ushort *)*puVar2;
    local_40 = (ushort *)*param_2;
    do {
      uVar1 = *local_40;
      bVar4 = uVar1 < *local_3c;
      if (uVar1 != *local_3c) {
LAB_005473d5:
        local_48 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_005473dd;
      }
      if (uVar1 == 0) break;
      uVar1 = local_40[1];
      bVar4 = uVar1 < local_3c[1];
      if (uVar1 != local_3c[1]) goto LAB_005473d5;
      local_40 = local_40 + 2;
      local_3c = local_3c + 2;
    } while (uVar1 != 0);
    local_48 = 0;
LAB_005473dd:
    if (-1 < local_48) {
      *param_1 = (int)puVar2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar3 = FUN_00548860(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


// [PDB] eastl::rbtree<SP::cGameDataView *,eastl::pair<SP::cGameDataView * const,bool>,eastl::less<SP::cGameDataView *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cGameDataView * const,bool> >,1,1>::DoInsertValue - see headers/eastl/rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGa_8213ef63.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &>,bool> (this: eastl::rbtree<SP::cGameDataView *,eastl::pair<SP::cGameDataView * const,bool>,eastl::less<SP::cGameDataView *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cGameDataView * const,bool> >,1,1> *; const eastl::pair<SP::cGameDataView * const,bool> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<SP::cGameDataView *,eastl::pair<SP::cGameDataView * const,bool>,eastl::less<SP::cGameDataView *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cGameDataView * const,bool> >,1,1>::DoInsertValue - see headers/eastl/rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGa_8213ef63.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<SP::cGameDataView * const,bool>,eastl::pair<SP::cGameDataView * const,bool> *,eastl::pair<SP::cGameDataView * const,bool> &>,bool> (this: eastl::rbtree<SP::cGameDataView *,eastl::pair<SP::cGameDataView * const,bool>,eastl::less<SP::cGameDataView *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cGameDataView * const,bool> >,1,1> *; const eastl::pair<SP::cGameDataView * const,bool> *, eastl::integral_constant<bool,1>)
void __fastcall eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoInsertValue(int *param_1)

{
  if ((*(ushort *)(param_1 + 0xc) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(param_1 + 8,'\0');
  }
  FUN_004237d0(param_1 + 4);
  FUN_004237d0(param_1);
  return;
}


// [PDB] eastl::uninitialized_move<eastl::pair<unsigned int,SP::cGameDataView *> *,eastl::pair<unsigned int,SP::cGameDataView *> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGameDataView *> * (eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *)
// [PDB] eastl::uninitialized_move<eastl::pair<unsigned int,SP::cGameDataView *> *,eastl::pair<unsigned int,SP::cGameDataView *> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGameDataView *> * (eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *)
void __fastcall eastl::uninitialized_move_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(int *param_1)

{
  int iVar1;
  
  if (1 < param_1[0x17] - param_1[0x15]) {
    iVar1 = param_1[0x15];
    if (iVar1 != 0) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  if (1 < param_1[0x13] - param_1[0x11]) {
    iVar1 = param_1[0x11];
    if (iVar1 != 0) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  FUN_004237d0(param_1 + 10);
  FUN_004237d0(param_1 + 6);
  FUN_004237d0(param_1);
  return;
}


// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<eastl::pair<unsigned int,SP::cGameDataView *> *,eastl::pair<unsigned int,SP::cGameDataView *> *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGameDataView *> * (eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<eastl::pair<unsigned int,SP::cGameDataView *> *,eastl::pair<unsigned int,SP::cGameDataView *> *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGameDataView *> * (eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *, eastl::pair<unsigned int,SP::cGameDataView *> *)
int __thiscall eastl::copy_backward_generic_iterator_0_0_::do_copy_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(void *this,short *param_1,uint param_2,int param_3)

{
  short *psVar1;
  
  if ((param_2 <= (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) &&
     (psVar1 = eastl::vector_eastl::pair_unsigned_int_SP::cGameDataView_eastl::allocator_::DoInsertValue((short *)(*(int *)this + param_2 * 2),*(short **)((int)this + 4),param_1
                            ,param_1 + param_3), psVar1 != *(short **)((int)this + 4))) {
    return (int)psVar1 - *(int *)this >> 1;
  }
  return -1;
}





// [PDB] SP::cGameViewManager::HandleSimulationEvent - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *, int)
// [PDB] SP::cGameViewManager::HandleSimulationEvent - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *, int)
void __thiscall SP::cGameViewManager::HandleSimulationEvent(uint param_1,uint param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x14) {
    FUN_005477e0(param_1);
  }
  return;
}










// [PDB] SP::cGameViewManager::HandleSimulationEvent - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *, int)
// [PDB] SP::cGameViewManager::HandleSimulationEvent - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *, int)
void __thiscall SP::cGameViewManager::HandleSimulationEvent(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 4) {
    FUN_004237d0(param_1);
  }
  return;
}







// [PDB] spstl::sp_fixed_vector<SP::cSpatialObject *,128>::sp_fixed_vector<SP::cSpatialObject *,128> - see headers/spstl/sp_fixed_vector_SP__cSpatialObject___128_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<SP::cSpatialObject *,128> *; void)
// [PDB] spstl::sp_fixed_vector<SP::cSpatialObject *,128>::sp_fixed_vector<SP::cSpatialObject *,128> - see headers/spstl/sp_fixed_vector_SP__cSpatialObject___128_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<SP::cSpatialObject *,128> *; void)
undefined4 * __thiscall spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 4) {
    *local_14 = *local_10;
    local_14[1] = local_10[1];
    local_14[2] = local_10[2];
    local_14[3] = local_10[3];
    local_14 = local_14 + 4;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 4) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}





// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cGameDataView *>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::cGameDataView *>,eastl::allocator> *; eastl::pair<unsigned int,SP::cGameDataView *> *, const eastl::pair<unsigned int,SP::cGameDataView *> *)
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cGameDataView *>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::cGameDataView *>,eastl::allocator> *; eastl::pair<unsigned int,SP::cGameDataView *> *, const eastl::pair<unsigned int,SP::cGameDataView *> *)
short * __cdecl eastl::vector_eastl::pair_unsigned_int_SP::cGameDataView_eastl::allocator_::DoInsertValue(short *param_1,short *param_2,short *param_3,short *param_4)

{
  short *local_8;
  
  while( true ) {
    if (param_1 == param_2) {
      return param_2;
    }
    for (local_8 = param_3; (local_8 != param_4 && (*param_1 != *local_8)); local_8 = local_8 + 1) {
    }
    if (local_8 == param_4) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}





undefined4 * __cdecl eastl::vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::DoInsert_SP::cMWPickData(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int local_30;
  ushort *local_28;
  ushort *local_24;
  int local_8;
  
  iVar2 = param_2 - (int)param_1 >> 4;
  do {
    local_8 = iVar2;
    if (local_8 < 1) {
      return param_1;
    }
    iVar2 = local_8 >> 1;
    local_24 = (ushort *)*param_3;
    local_28 = (ushort *)param_1[iVar2 * 4];
    do {
      uVar1 = *local_28;
      bVar3 = uVar1 < *local_24;
      if (uVar1 != *local_24) {
LAB_0054a01d:
        local_30 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_0054a025;
      }
      if (uVar1 == 0) break;
      uVar1 = local_28[1];
      bVar3 = uVar1 < local_24[1];
      if (uVar1 != local_24[1]) goto LAB_0054a01d;
      local_28 = local_28 + 2;
      local_24 = local_24 + 2;
    } while (uVar1 != 0);
    local_30 = 0;
LAB_0054a025:
    if (local_30 < 0) {
      param_1 = param_1 + iVar2 * 4 + 4;
      iVar2 = local_8 - (iVar2 + 1);
    }
  } while( true );
}


// [PDB] SP::cGameViewManager::HandleSpaceSimulationUpdate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, unsigned int)
// [PDB] SP::cGameViewManager::HandleSpaceSimulationUpdate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cGameViewManager::HandleSpaceSimulationUpdate(SP::cGameViewManager *this, unsigned int param_1, unsigned int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 4,8,0);
    }
    puVar2 = FUN_004fdcb0(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
    }
    puVar2 = FUN_004fdcb0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 4);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 4;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0x10);
      puVar2[1] = *(undefined4 *)(iVar1 + -0xc);
      puVar2[2] = *(undefined4 *)(iVar1 + -8);
      puVar2[3] = *(undefined4 *)(iVar1 + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x10);
    while (local_28 != param_1) {
      local_2c[-4] = local_28[-4];
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -4;
      local_28 = local_28 + -4;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}




// [PDB] SP::cGameViewManager::HandleSpaceSimulationUpdate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, unsigned int)
// [PDB] SP::cGameViewManager::HandleSpaceSimulationUpdate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cGameViewManager::HandleSpaceSimulationUpdate(SP::cGameViewManager *param_1, unsigned int param_2, unsigned int param_3)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int local_30;
  ushort *local_28;
  ushort *local_24;
  int local_8;
  
  iVar2 = param_2 - (int)param_1 >> 3;
  do {
    local_8 = iVar2;
    if (local_8 < 1) {
      return param_1;
    }
    iVar2 = local_8 >> 1;
    local_24 = (ushort *)*param_3;
    local_28 = (ushort *)param_1[iVar2 * 2];
    do {
      uVar1 = *local_28;
      bVar3 = uVar1 < *local_24;
      if (uVar1 != *local_24) {
LAB_0054a36d:
        local_30 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_0054a375;
      }
      if (uVar1 == 0) break;
      uVar1 = local_28[1];
      bVar3 = uVar1 < local_24[1];
      if (uVar1 != local_24[1]) goto LAB_0054a36d;
      local_28 = local_28 + 2;
      local_24 = local_24 + 2;
    } while (uVar1 != 0);
    local_30 = 0;
LAB_0054a375:
    if (local_30 < 0) {
      param_1 = param_1 + iVar2 * 2 + 2;
      iVar2 = local_8 - (iVar2 + 1);
    }
  } while( true );
}




// [PDB] SP::cGameViewManager::HandleSpaceSimulationUpdate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, unsigned int)
// [PDB] SP::cGameViewManager::HandleSpaceSimulationUpdate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cGameViewManager::HandleSpaceSimulationUpdate(SP::cGameViewManager *param_1, unsigned int param_2, unsigned int param_3)

{
  int *local_74;
  void *local_28;
  int *local_24;
  
  local_28 = param_3;
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 0x1c) {
    if (local_28 != (void *)0x0) {
      FUN_00549500(local_28,local_24);
    }
    local_28 = (void *)((int)local_28 + 0x70);
  }
  for (local_74 = param_1; local_74 != param_2; local_74 = local_74 + 0x1c) {
    eastl::uninitialized_move_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(local_74);
  }
  return local_28;
}































// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(SP::cGameViewManager *param_1)

{
  int *piVar1;
  undefined4 local_14 [2];
  int local_c;
  int *local_8;
  
  local_8 = (int *)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84) * 4);
  local_c = *local_8;
  piVar1 = rw::math::fpu::SLerp_float_0((void *)(param_1 + 0x7c),local_14,(uint *)&stack0x00000004);
  return *piVar1 != local_c;
}







// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(SP::cGameViewManager *param_1)

{
  int *piVar1;
  undefined4 local_14 [2];
  int local_c;
  int *local_8;
  
  local_8 = (int *)(*(int *)(param_1 + 0xa0) + *(int *)(param_1 + 0xa4) * 4);
  local_c = *local_8;
  piVar1 = rw::math::fpu::SLerp_float_0((void *)(param_1 + 0x9c),local_14,(uint *)&stack0x00000004);
  return *piVar1 != local_c;
}




// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(SP::cGameViewManager *param_1)

{
  undefined4 local_10 [2];
  char local_8;
  
  SP::cGGECameraController::OnKeyDown((void *)(param_1 + 0x9c),local_10,(uint *)&stack0x00000004);
  if (local_8 != '\0') {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  }
  return;
}







// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(SP::cGameViewManager *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_c [2];
  
  SP::cGGECameraController::OnKeyDown((void *)(param_1 + 0xe0),local_c,(uint *)&stack0x00000004);
  if (local_c[0] == *(int *)(*(int *)(param_1 + 0xe4) + *(int *)(param_1 + 0xe8) * 4)) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c[0] + 8);
    uVar2 = *(undefined4 *)(local_c[0] + 0xc);
  }
  return CONCAT44(uVar2,uVar1);
}







// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(SP::cGameViewManager *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_c [2];
  
  SP::cGGECameraController::OnKeyDown((void *)(param_1 + 0x100),local_c,(uint *)&stack0x00000004);
  if (local_c[0] == *(int *)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x108) * 4)) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c[0] + 8);
    uVar2 = *(undefined4 *)(local_c[0] + 0xc);
  }
  return CONCAT44(uVar2,uVar1);
}







// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(SP::cGameViewManager *param_1)

{
  undefined8 uVar1;
  
  uVar1 = SP::cGameViewManager::InitGonzagoSubsystem(param_1);
  return ((uint)((ulonglong)uVar1 >> 0x20) & 0x80000000) == 0x80000000;
}










// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __fastcall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(SP::cGameViewManager *param_1)

{
  int *piVar1;
  int local_20 [2];
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 *local_c;
  LPCRITICAL_SECTION local_8;
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    local_8 = (LPCRITICAL_SECTION)(param_1 + 8);
    FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
    piVar1 = SP::cSPDebugFlagsWindow::UpdateList((void *)(param_1 + 0x5c),local_20);
    local_14 = piVar1[1];
    local_18 = *piVar1;
    local_c = (undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 100) * 4);
    local_10 = *local_c;
    FUN_005543a0(*(int *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_005543a0(*(int *)(param_1 + 0x60),*(uint *)(param_1 + 100));
    *(undefined4 *)(param_1 + 0x68) = 0;
    FUN_005687d0(*(int *)(param_1 + 0xa0),*(uint *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa8) = 0;
    FUN_0054f1a0(param_1);
    SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
  }
  return *(undefined1 *)(param_1 + 0x38);
}




// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __thiscall SP::cGameViewManager::InitGonzagoSubsystem(SP::cGameViewManager * pThis)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_9;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  puVar1 = local_8;
  if (local_8 != (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
    SP::CreateCity((int)puVar1);
  }
  cVar2 = (**(code **)(*piVar3 + 0x10))(&local_8);
  if (cVar2 == '\0') {
    local_9 = 0;
    if (local_8 != (undefined4 *)0x0) {
      SP::CreateCity((int)local_8);
    }
  }
  else {
    local_8[6] = 4;
    *local_8 = &LAB_0068f5a0;
    local_8[1] = &DAT_015e3188;
    SP::cCity::GetSuperweaponTargetPoint((int)local_8);
    if (local_8 != (undefined4 *)0x0) {
      SP::CreateCity((int)local_8);
    }
    local_9 = 1;
  }
  return local_9;
}




