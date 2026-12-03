


// [PDB] SP::PlayerPlanetData::Read - see headers/SP/PlayerPlanetData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::PlayerPlanetData *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::PlayerPlanetData::Read - see headers/SP/PlayerPlanetData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::PlayerPlanetData *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::PlayerPlanetData::Read(SP::PlayerPlanetData *this, SP::cIObjectDatabaseIStream *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x1c);
  piVar1 = (int *)((int)this + iVar2 * 4 + 0xb4);
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + iVar2 * 4 + 0xb4) == 0) {
    if (*(int *)((int)this + iVar2 * 4 + 0x34) == 0) {
      ExceptionList = &pvStack_c;
      FUN_006df280(piVar1,*(int **)((int)this + 0x84));
    }
    else {
      ExceptionList = &pvStack_c;
      this_00 = (void *)SP::cMeshSimplifier::Simplify(0x58,"Graphics",0);
      local_4 = 0;
      if (this_00 == (void *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_0040f070(this_00,**(int **)((int)this + 0x84));
      }
      local_4 = 0xffffffff;
      FUN_0041d8b0(piVar1,(int)puVar4);
      eastl::copy_generic_iterator_0_0_::do_copy_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::pair_unsigned_int_SP::cTreeClumpData(*piVar1,(byte)*(undefined4 *)((int)this + iVar2 * 4 + 0x34));
    }
  }
  puVar4 = (undefined4 *)*piVar1;
  piVar3 = *(int **)((int)this + 0x100);
  piVar1 = (int *)((int)this + 0x100);
  if (piVar3 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar3 + 4))();
  }
  uVar5 = FUN_00753fe0(piVar1,puVar4);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)((int)this + 0xf4);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)this + 0xf8);
    uVar5 = *(undefined4 *)((int)this + 0xfc);
    *(undefined4 *)(iVar2 + 0x10) = uVar5;
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}




// [PDB] SP::ReadTypedValueT<SP::PlayerPlanetData>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadTypedValueT<SP::PlayerPlanetData>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
uint __cdecl __thiscall SP::ReadTypedValueT_SP::PlayerPlanetData(int param_1)

{
  void *this;
  uint uVar1;
  uint extraout_EAX;
  uint uVar2;
  undefined4 extraout_EAX_00;
  undefined **ppuVar3;
  int local_44 [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  this = *(void **)(param_1 + 0x18);
  ppuVar3 = (undefined **)0x0;
  ExceptionList = &local_c;
  uVar1 = FUN_011e23a0((int)this);
  uVar2 = uVar1;
  if (0 < (int)uVar1) {
    do {
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
      local_44[6] = 0;
      local_44[7] = 1;
      local_4 = 0;
      FUN_011e28e0(this,ppuVar3,local_44);
      local_4 = 0xffffffff;
      if (local_44[0] == 0x200af) {
        _eh_vector_destructor_iterator_(local_44 + 6,8,4,anonymous_namespace_::ParsePaintUnsigned);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
      }
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,anonymous_namespace_::ParsePaintUnsigned);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
      uVar2 = extraout_EAX;
    } while ((int)ppuVar3 < (int)uVar1);
  }
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}


// [PDB] eastl::fixed_hashtable_allocator<130,12,128,4,0,1>::deallocate - see headers/eastl/fixed_hashtable_allocator_130_12_128_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hashtable_allocator<130,12,128,4,0,1> *; void *, unsigned int)
// [PDB] eastl::fixed_hashtable_allocator<130,12,128,4,0,1>::deallocate - see headers/eastl/fixed_hashtable_allocator_130_12_128_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hashtable_allocator<130,12,128,4,0,1> *; void *, unsigned int)
void __cdecl eastl::fixed_hashtable_allocator_130_12_128_4_0_1_::deallocate(eastl::fixed_hashtable_allocator<130,12,128,4,0,1> *param_1, void *param_2, unsigned int param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00422fd0(param_3,param_1);
    }
    param_1 = param_1 + 0x3e;
    param_3 = (void *)((int)param_3 + 0x7c);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


// [PDB] eastl::VectorBase<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator> *; eastl::pair<unsigned int,SP::cGonzagoTimer> *, unsigned int)
// [PDB] eastl::VectorBase<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator> *; eastl::pair<unsigned int,SP::cGonzagoTimer> *, unsigned int)
undefined4 __cdecl eastl::VectorBase_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator_::DoFree(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  iVar6 = FUN_0071ddc0(param_1,0x15,0,6,0xe);
  if (-1 < iVar6) {
    iVar1 = *(int *)(param_1 + 8);
    iVar6 = iVar6 * 0x20;
    piVar2 = *(int **)(iVar6 + 0x1c + iVar1);
    puVar3 = *(undefined4 **)(iVar6 + 0x14 + iVar1);
    iVar6 = *(int *)(iVar6 + 0x10 + iVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    local_4 = 0;
    if (iVar6 != 0) {
      iVar6 = (**(code **)(*piVar5 + 0x28))(*puVar3);
      if (iVar6 != 0) {
        uVar4 = *(undefined4 *)(iVar6 + 4);
        local_4 = 0xffffffff;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        ExceptionList = local_c;
        return uVar4;
      }
    }
    local_4 = 0xffffffff;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  ExceptionList = local_c;
  return 0;
}


// [PDB] eastl::fixed_hashtable_allocator<130,12,128,4,0,1>::allocate - see headers/eastl/fixed_hashtable_allocator_130_12_128_4_0_1_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_hashtable_allocator<130,12,128,4,0,1> *; unsigned int, unsigned int, unsigned int, int)
// [PDB] eastl::fixed_hashtable_allocator<130,12,128,4,0,1>::allocate - see headers/eastl/fixed_hashtable_allocator_130_12_128_4_0_1_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_hashtable_allocator<130,12,128,4,0,1> *; unsigned int, unsigned int, unsigned int, int)
int __thiscall eastl::fixed_hashtable_allocator_130_12_128_4_0_1_::allocate(void *this,byte param_1)

{
  FUN_007581a0((int)this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return (int)this;
}


undefined4 __thiscall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_SP::cSPEditorBlock(void *this,float *param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (float *)0x0) {
    *param_1 = 3.4028235e+38;
    param_1[1] = 3.4028235e+38;
    param_1[2] = 3.4028235e+38;
    param_1[3] = -3.4028235e+38;
    param_1[4] = -3.4028235e+38;
    param_1[5] = -3.4028235e+38;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = 0.0;
  }
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  pfVar1 = param_2;
  if (0 < iVar3) {
    do {
      pfVar1 = (float *)SP::cSPMissionFetch::IsFetchItemInInventory(*(int *)(*(int *)((int)this + 0xc) + iVar2 * 4),param_1,param_2
                                    );
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return CONCAT31((int3)((uint)pfVar1 >> 8),1);
}


// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0>::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__unsigned_int__0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> *; const eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> *)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0>::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__unsigned_int__0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> *; const eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> *)
int * __cdecl eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_unsigned_int_0_0_::hashtable_iterator_eastl::pair_unsigned_int64_const_unsigned_int_0_0(int *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f721;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      iVar3 = param_2[1] - *param_2 >> 2;
      if (iVar3 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)SP::cMeshSimplifier::Simplify(iVar3 * 4,"Graphics",0);
      }
      *puVar1 = pvVar2;
      puVar1[1] = pvVar2;
      puVar1[2] = (void *)((int)pvVar2 + iVar3 * 4);
      _Size = param_2[1] - *param_2;
      pvVar2 = memcpy(pvVar2,(void *)*param_2,_Size);
      puVar1[1] = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}


// [PDB] SP::WriteSTLMapT<eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> >,EA::ResourceMan::Key>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLMapT<eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> >,EA::ResourceMan::Key>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
void __cdecl __thiscall SP::WriteSTLMapT_eastl::vector_map_EA::ResourceMan::Key_bool_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::vector_eastl::pair_EA::ResourceMan::Key_bool_eastl::allocator_EA::ResourceMan::Key(void *param_1,int param_2,int *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_00758b60(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x50);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::fixed_hashtable_allocator<130,12,128,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::begin - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__fixed_hashtabl_cb8e472e.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::fixed_hashtable_allocator<130,12,128,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::fixed_hashtable_allocator<130,12,128,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::begin - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__fixed_hashtabl_cb8e472e.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::fixed_hashtable_allocator<130,12,128,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void * __cdecl eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::fixed_hashtable_allocator_130_12_128_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::begin(int *param_1,int *param_2,void *param_3)

{
  int *piVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = param_2 + -0x14;
    this = (void *)((int)param_3 + -0x50);
    FUN_00758a10(this,piVar1);
    FUN_00758a10((void *)((int)param_3 + -0x3c),param_2 + -0xf);
    FUN_00758a10((void *)((int)param_3 + -0x28),param_2 + -10);
    FUN_0050d4e0((void *)((int)param_3 + -0x14),(uint *)(param_2 + -5));
    param_2 = piVar1;
    param_3 = this;
  } while (piVar1 != param_1);
  return this;
}


// [PDB] eastl::hashtable_iterator<int,1,0>::hashtable_iterator<int,1,0> - see headers/eastl/hashtable_iterator_int_1_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<int,1,0> *; eastl::hash_node<int,0> *, eastl::hash_node<int,0> * *)
// [PDB] eastl::hashtable_iterator<int,1,0>::hashtable_iterator<int,1,0> - see headers/eastl/hashtable_iterator_int_1_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<int,1,0> *; eastl::hash_node<int,0> *, eastl::hash_node<int,0> * *)
void __thiscall eastl::hashtable_iterator_int_1_0_::hashtable_iterator_int_1_0(void *this,uint param_1)

{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00758680(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}


// [PDB] SP::STLMapsInsertResult<eastl::map<unsigned int,SP::cSpacePlayerWarData,eastl::less<unsigned int>,eastl::allocator> >::STLMapsInsertResult<eastl::map<unsigned int,SP::cSpacePlayerWarData,eastl::less<unsigned int>,eastl::allocator> > - see headers/SP/STLMapsInsertResult_eastl__map_unsigned_int_SP__cSpacePlayerWarData_eastl__less_unsigned_i_0c30715d.h
// [PDB] authentic signature: thiscall void (this: SP::STLMapsInsertResult<eastl::map<unsigned int,SP::cSpacePlayerWarData,eastl::less<unsigned int>,eastl::allocator> > *; eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cSpacePlayerWarData>,eastl::pair<unsigned int const ,SP::cSpacePlayerWarData> *,eastl::pair<unsigned int const ,SP::cSpacePlayerWarData> &>,bool> *)
// [PDB] SP::STLMapsInsertResult<eastl::map<unsigned int,SP::cSpacePlayerWarData,eastl::less<unsigned int>,eastl::allocator> >::STLMapsInsertResult<eastl::map<unsigned int,SP::cSpacePlayerWarData,eastl::less<unsigned int>,eastl::allocator> > - see headers/SP/STLMapsInsertResult_eastl__map_unsigned_int_SP__cSpacePlayerWarData_eastl__less_unsigned_i_0c30715d.h
// [PDB] authentic signature: thiscall void (this: SP::STLMapsInsertResult<eastl::map<unsigned int,SP::cSpacePlayerWarData,eastl::less<unsigned int>,eastl::allocator> > *; eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cSpacePlayerWarData>,eastl::pair<unsigned int const ,SP::cSpacePlayerWarData> *,eastl::pair<unsigned int const ,SP::cSpacePlayerWarData> &>,bool> *)
char __cdecl __thiscall SP::STLMapsInsertResult_eastl::map_unsigned_int_SP::cSpacePlayerWarData_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_SP::cSpacePlayerWarData_eastl::less_unsigned_int_eastl::allocator(uint *param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *_Src;
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  char local_5;
  float *local_4;
  
  piVar8 = param_2;
  uVar5 = 0;
  local_4 = (float *)0x0;
  local_5 = '\0';
  if (param_1 != (uint *)0x0) {
    local_4 = (float *)param_1[1];
    uVar5 = *param_1;
  }
  _Src = (undefined4 *)param_2[1];
  iVar1 = *param_2;
  uVar2 = (int)_Src - iVar1 >> 2;
  if ((int)uVar2 < (int)uVar5) {
    eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cSPConversationAction_SP::cSPConversationAction(param_2,uVar5);
    local_5 = '\x01';
  }
  else {
    iVar6 = 0;
    if (0 < (int)uVar5) {
      param_1 = (uint *)(iVar1 - (int)local_4);
      pfVar3 = local_4;
      do {
        if (_DAT_0162f0e8 < ABS(*(float *)((int)param_1 + (int)pfVar3) - *pfVar3)) {
          local_5 = '\x01';
          break;
        }
        iVar6 = iVar6 + 1;
        pfVar3 = pfVar3 + 1;
      } while (iVar6 < (int)uVar5);
    }
    if ((int)uVar5 < (int)uVar2) {
      pfVar3 = (float *)(iVar1 + uVar5 * 4);
      uVar4 = uVar5;
      pfVar7 = pfVar3;
      do {
        if (*pfVar7 != 0.0) {
          local_5 = '\x01';
          break;
        }
        uVar4 = uVar4 + 1;
        pfVar7 = pfVar7 + 1;
      } while ((int)uVar4 < (int)uVar2);
      if (uVar2 < uVar5) {
        param_1 = (uint *)0x0;
        FUN_004b0a10(param_2,_Src,uVar5 - uVar2,&param_1);
      }
      else {
        memcpy(pfVar3,_Src,0);
        param_2[1] = param_2[1] + ((int)_Src - (int)pfVar3 >> 2) * -4;
      }
    }
    piVar8 = param_2;
    if (local_5 == '\0') {
      return '\0';
    }
  }
  FUN_00738e90(uVar5,(int)local_4,param_3,param_4);
  memcpy((void *)*piVar8,local_4,uVar5 * 4);
  return local_5;
}


// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoRehash - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__unsigned_int__eastl__fixed__fde073e4.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoRehash - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__unsigned_int__eastl__fixed__fde073e4.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
void * __thiscall eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00758e20(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x14) {
    FUN_00759420(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x50;
  return param_1;
}


// [PDB] eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cSpacePlayerWarData> >::`scalar deleting destructor' - see headers/eastl/rbtree_node_eastl__pair_unsigned_int_const__SP__cSpacePlayerWarData___.h
// [PDB] authentic signature: thiscall void * (this: eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cSpacePlayerWarData> > *; unsigned int)
// [PDB] eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cSpacePlayerWarData> >::`scalar deleting destructor' - see headers/eastl/rbtree_node_eastl__pair_unsigned_int_const__SP__cSpacePlayerWarData___.h
// [PDB] authentic signature: thiscall void * (this: eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cSpacePlayerWarData> > *; unsigned int)
int __fastcall eastl::rbtree_node_eastl::pair_unsigned_int_const_SP::cSpacePlayerWarData_::_scalar_deleting_destructor(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2;
  iVar2 = 0;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_0071dcc0(*(int *)(*(int *)(param_1 + 0x20) + iVar4 * 4));
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar4 < iVar3);
  }
  return iVar2;
}


// [PDB] eastl::uninitialized_move_commit<eastl::pair<unsigned int,SP::cGonzagoTimer> *,eastl::pair<unsigned int,SP::cGonzagoTimer> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGonzagoTimer> * (eastl::pair<unsigned int,SP::cGonzagoTimer> *, eastl::pair<unsigned int,SP::cGonzagoTimer> *, eastl::pair<unsigned int,SP::cGonzagoTimer> *)
// [PDB] eastl::uninitialized_move_commit<eastl::pair<unsigned int,SP::cGonzagoTimer> *,eastl::pair<unsigned int,SP::cGonzagoTimer> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cGonzagoTimer> * (eastl::pair<unsigned int,SP::cGonzagoTimer> *, eastl::pair<unsigned int,SP::cGonzagoTimer> *, eastl::pair<unsigned int,SP::cGonzagoTimer> *)
eastl::pair<unsigned int,SP::cGonzagoTimer> * __thiscall eastl::uninitialized_move_commit_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::pair_unsigned_int_SP::cGonzagoTimer(eastl::pair<unsigned int,SP::cGonzagoTimer> *this, eastl::pair<unsigned int,SP::cGonzagoTimer> *param_1, eastl::pair<unsigned int,SP::cGonzagoTimer> *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_10;
  int local_c;
  void *local_8;
  int local_4;
  
  iVar5 = 0;
  local_4 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (0 < local_4) {
    do {
      local_8 = *(void **)(*(int *)this + iVar5 * 4);
      local_c = *(int *)(*(int *)((int)this + 0x28) + iVar5 * 4);
      iVar1 = *(int *)(*(int *)((int)this + 0x3c) + iVar5 * 4);
      iVar4 = *(int *)(*(int *)((int)this + 0x14) + iVar5 * 4);
      local_14 = 0;
      local_10 = iVar1;
      if (param_1 != (int *)0x0) {
        piVar2 = (int *)param_1[1];
        piVar3 = (int *)FUN_00b41ea0(*param_1,(int)piVar2,&local_10);
        if (((piVar3 == piVar2) || (iVar1 < *piVar3)) || (piVar3 == piVar3 + 2)) {
          piVar3 = piVar2;
        }
        if (piVar3 != piVar2) {
          local_14 = piVar3[1];
        }
      }
      FUN_00777bf0();
      if (iVar4 != 0) {
        SP::cTribe::GetLowLODRep(*(int *)(iVar4 + 4));
        FUN_011ee580(*(void **)(iVar4 + 4));
      }
      if (local_14 != 0) {
        eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(local_14);
      }
      if (param_2 != 0) {
        eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(param_2);
      }
      iVar1 = local_c;
      if (local_c != 0) {
        if ((DAT_016f65a0 == 0) || (iVar4 = FUN_011f2e70(DAT_016f65a0,local_c), iVar4 == 0)) {
          DAT_016f9110 = DAT_016f9110 | 0x100000;
        }
        DAT_016f65a0 = iVar1;
        FUN_011f2bc0(iVar1);
      }
      if (local_8 != (void *)0x0) {
        FUN_011f9710(local_8);
      }
      SP::cTribe::GetMaxPopulation();
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_4);
  }
  return;
}


// [PDB] SP::cPlayer::SaveDifficultyInfo - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
// [PDB] SP::cPlayer::SaveDifficultyInfo - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
void __fastcall __thiscall SP::cPlayer::SaveDifficultyInfo(SP::cPlayer *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01212989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_retext;
  param_1[1] = &PTR_LAB_0140daac;
  iVar1 = param_1[0x17];
  local_4 = 3;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_00759880(param_1 + 0x12);
  FUN_01023030((int *)param_1[0xd],(int *)param_1[0xe]);
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4._0_1_ = 1;
  FUN_0041eb80(param_1 + 8);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0041eb80(param_1 + 3);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}




// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::end - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__unsigned_int__eastl__fixed__fde073e4.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::end - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__unsigned_int__eastl__fixed__fde073e4.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,unsigned int>,0,0> __fastcall eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::end(eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,unsigned int>,eastl::fixed_hashtable_allocator<34,24,32,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,unsigned int> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = 0;
  if (0 < iVar1) {
    pfVar3 = *(float **)(param_1 + 0x24);
    do {
      if (*pfVar3 == 0.0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 1;
    } while (iVar2 < iVar1);
  }
  if (iVar1 < *(int *)(param_1 + 0x38)) {
    *(int *)(param_1 + 0x40) = iVar1 + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 * 4) = 0x3f800000;
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x28)) = 0;
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x2c)) = 1;
    return iVar1;
  }
  return -1;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::fixed_hashtable_allocator<130,12,128,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::find - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__fixed_hashtabl_cb8e472e.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,1,0> (this: const eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::fixed_hashtable_allocator<130,12,128,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const unsigned int *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::fixed_hashtable_allocator<130,12,128,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::find - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__fixed_hashtabl_cb8e472e.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,1,0> (this: const eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::fixed_hashtable_allocator<130,12,128,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const unsigned int *)
void __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::fixed_hashtable_allocator_130_12_128_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(int param_1)

{
  float fVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  float *pfVar6;
  size_t _Size;
  int iVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float *local_20;
  uint local_1c;
  float local_18;
  
  iVar7 = *(int *)(param_1 + 0x48);
  uVar3 = *(uint *)(param_1 + 0x14);
  local_18 = 0.0;
  if (iVar7 == *(int *)(param_1 + 0x38)) {
    iVar4 = *(int *)(param_1 + 0x10);
    pvVar5 = *(void **)(param_1 + 8);
  }
  else {
    if (1.0 <= *(float *)(param_1 + 0x44)) {
      _Size = *(int *)(param_1 + 0x10) * uVar3;
      local_18 = *(float *)(*(int *)(param_1 + 0x24) + iVar7 * 4);
      pvVar5 = (void *)FUN_011fda50((void *)(*(int *)(param_1 + 0x3c) * iVar7 +
                                            *(int *)(param_1 + 0x30)),0);
      memcpy(*(void **)(param_1 + 8),pvVar5,_Size);
      iVar7 = iVar7 + 1;
      goto LAB_0075aacf;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    pvVar5 = *(void **)(param_1 + 8);
    local_18 = 1.0 - *(float *)(param_1 + 0x44);
  }
  memset(pvVar5,0,iVar4 * uVar3);
LAB_0075aacf:
  local_20 = *(float **)(param_1 + 8);
  local_1c = 0;
  if (uVar3 != 0) {
    do {
      iVar4 = *(int *)(param_1 + 0x40);
      fVar11 = local_18;
      for (iVar9 = iVar7; iVar9 < iVar4; iVar9 = iVar9 + 1) {
        if (*(char *)(*(int *)(param_1 + 0x2c) + iVar9) != '\0') {
          fVar1 = *(float *)(*(int *)(param_1 + 0x24) + iVar9 * 4);
          fVar11 = fVar1 + fVar11;
          if (0.0 < fVar1) {
            uVar8 = (uint)*(byte *)(param_1 + 0xd);
            pfVar6 = (float *)FUN_011fda50((void *)(*(int *)(param_1 + 0x3c) * iVar9 +
                                                   *(int *)(param_1 + 0x30)),local_1c);
            if (uVar8 != 0) {
              pfVar10 = local_20;
              do {
                uVar8 = uVar8 - 1;
                *pfVar10 = (*pfVar6 - *pfVar10) * (fVar1 / fVar11) + *pfVar10;
                pfVar10 = pfVar10 + 1;
                pfVar6 = pfVar6 + 1;
              } while (uVar8 != 0);
            }
          }
        }
      }
      iVar4 = *(int *)(param_1 + 0x40);
      for (iVar9 = *(int *)(param_1 + 0x4c); iVar9 < iVar4; iVar9 = iVar9 + 1) {
        if (*(char *)(*(int *)(param_1 + 0x2c) + iVar9) == '\0') {
          bVar2 = *(byte *)(param_1 + 0xd);
          pfVar6 = (float *)FUN_011fda50((void *)(*(int *)(param_1 + 0x3c) * iVar9 +
                                                 *(int *)(param_1 + 0x30)),local_1c);
          pfVar10 = local_20;
          for (uVar8 = (uint)bVar2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pfVar10 = *pfVar6 + *pfVar10;
            pfVar10 = pfVar10 + 1;
            pfVar6 = pfVar6 + 1;
          }
        }
      }
      local_20 = (float *)((int)local_20 + *(int *)(param_1 + 0x10));
      local_1c = local_1c + 1;
    } while (local_1c < uVar3);
  }
  return;
}





// [PDB] eastl::vector<SP::cSPEditorBlock *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPEditorBlock *,eastl::sp_vector_allocator> *; SP::cSPEditorBlock * *, SP::cSPEditorBlock * *)
// [PDB] eastl::vector<SP::cSPEditorBlock *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPEditorBlock *,eastl::sp_vector_allocator> *; SP::cSPEditorBlock * *, SP::cSPEditorBlock * *)
bool eastl::vector_SP::cSPEditorBlock_eastl::sp_vector_allocator_::DoInsertValue(void)

{
  undefined *puVar1;
  int iVar2;
  byte local_4;
  
  puVar1 = FUN_011f8af0();
  local_4 = 0;
  if (*(uint *)(puVar1 + 0xc4) < 0xfffe0300) {
    iVar2 = (**(code **)(*DAT_016f89c8 + 0x28))(DAT_016f89c8,0,1,0x16,0,1,&DAT_54534e49);
    if (iVar2 != 0) goto LAB_0075dcf3;
    DAT_016fa39c = DAT_016fa39c | 0x80000;
    _DAT_016f9448 = &DAT_54534e49;
  }
  local_4 = 1;
LAB_0075dcf3:
  if ((puVar1[0xd4] & 1) == 0) {
    local_4 = 0;
  }
  FUN_006a17e0(DAT_015fd918,0x668d4fa1,local_4);
  iVar2 = FUN_011fd770();
  return iVar2 != 0;
}





// [PDB] SP::cPlayer::TestPlayerWarVictory - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlayer *; unsigned int)
// [PDB] SP::cPlayer::TestPlayerWarVictory - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlayer *; unsigned int)
bool8 __thiscall __thiscall SP::cPlayer::TestPlayerWarVictory(SP::cPlayer *this, unsigned int param_1)

{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      local_4 = 0xffffffff;
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return 0;
}




// [PDB] eastl::fixed_hash_set<EA::ResourceMan::Key,64,65,1,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,0>::fixed_hash_set<EA::ResourceMan::Key,64,65,1,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,0> - see headers/eastl/fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__R_398c3fd2.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hash_set<EA::ResourceMan::Key,64,65,1,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,0> *; const EA::ResourceMan::KeyHash *, const eastl::equal_to<EA::ResourceMan::Key> *)
// [PDB] eastl::fixed_hash_set<EA::ResourceMan::Key,64,65,1,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,0>::fixed_hash_set<EA::ResourceMan::Key,64,65,1,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,0> - see headers/eastl/fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__R_398c3fd2.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hash_set<EA::ResourceMan::Key,64,65,1,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,0> *; const EA::ResourceMan::KeyHash *, const eastl::equal_to<EA::ResourceMan::Key> *)
int __thiscall eastl::fixed_hash_set_EA::ResourceMan::Key_64_65_1_EA::ResourceMan::KeyHash_eastl::equal_to_EA::ResourceMan::Key_0_::fixed_hash_set_EA::ResourceMan::Key_64_65_1_EA::ResourceMan::KeyHash_eastl::equal_to_EA::ResourceMan::Key_0(void *this,int param_1)

{
  int iVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  iVar1 = *(int *)((int)this + 0x8c);
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28));
  return iVar1 + param_1 * 0x14;
}


// [PDB] eastl::fixed_hash_map<unsigned __int64,unsigned int,32,33,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0>::fixed_hash_map<unsigned __int64,unsigned int,32,33,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0> - see headers/eastl/fixed_hash_map_unsigned___int64_unsigned_int_32_33_1_eastl__hash_unsigned___int64__eastl___fc936ca4.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hash_map<unsigned __int64,unsigned int,32,33,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0> *; const eastl::hash<unsigned __int64> *, const eastl::equal_to<unsigned __int64> *)
// [PDB] eastl::fixed_hash_map<unsigned __int64,unsigned int,32,33,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0>::fixed_hash_map<unsigned __int64,unsigned int,32,33,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0> - see headers/eastl/fixed_hash_map_unsigned___int64_unsigned_int_32_33_1_eastl__hash_unsigned___int64__eastl___fc936ca4.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hash_map<unsigned __int64,unsigned int,32,33,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0> *; const eastl::hash<unsigned __int64> *, const eastl::equal_to<unsigned __int64> *)
uint __fastcall eastl::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0(float *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint3 uVar4;
  uint in_EAX;
  int iVar5;
  float *pfVar6;
  undefined4 *unaff_EDI;
  float *local_4;
  
  piVar3 = (int *)param_1[1];
  if (piVar3 != (int *)0x0) {
    local_4 = param_1;
    if (piVar3[0xc] == 0) {
      in_EAX = 0;
    }
    else {
      in_EAX = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(piVar3[0xc]);
    }
    if (param_1[3] != (float)(piVar3[0xd] + in_EAX)) {
      if (piVar3[0xc] == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(piVar3[0xc]);
      }
      param_1[3] = (float)(piVar3[0xd] + iVar5);
      in_EAX = (**(code **)(*piVar3 + 0x24))(param_1[2],&local_4);
      if ((char)in_EAX != '\0') {
        pfVar6 = (float *)SP::cFruitManager::BuildFruitGroup(unaff_EDI);
        fVar1 = *pfVar6;
        fVar2 = *param_1;
        uVar4 = CONCAT21((short)((uint)pfVar6 >> 0x10),
                         (fVar2 == fVar1) << 6 | (NAN(fVar2) || NAN(fVar1)) << 2 | 2U |
                         fVar2 < fVar1);
        in_EAX = (uint)uVar4 << 8;
        if (fVar2 != fVar1) {
          *param_1 = fVar1;
          return CONCAT31(uVar4,1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


// [PDB] eastl::vector_map<unsigned int,SP::PlayerPlanetData,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,SP::PlayerPlanetData>,eastl::allocator> >::vector_map<unsigned int,SP::PlayerPlanetData,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,SP::PlayerPlanetData>,eastl::allocator> > - see headers/eastl/vector_map_unsigned_int_SP__PlayerPlanetData_eastl__less_unsigned_int__eastl__allocator_ea_5b78f70e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector_map<unsigned int,SP::PlayerPlanetData,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,SP::PlayerPlanetData>,eastl::allocator> > *; void)
// [PDB] eastl::vector_map<unsigned int,SP::PlayerPlanetData,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,SP::PlayerPlanetData>,eastl::allocator> >::vector_map<unsigned int,SP::PlayerPlanetData,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,SP::PlayerPlanetData>,eastl::allocator> > - see headers/eastl/vector_map_unsigned_int_SP__PlayerPlanetData_eastl__less_unsigned_int__eastl__allocator_ea_5b78f70e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector_map<unsigned int,SP::PlayerPlanetData,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,SP::PlayerPlanetData>,eastl::allocator> > *; void)
int __cdecl eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator(int *param_1,int *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] SP::cPlayer::~cPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
// [PDB] SP::cPlayer::~cPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
void __fastcall __thiscall SP::cPlayer::_cPlayer(SP::cPlayer *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_3c [15];
  
  iVar1 = *param_1;
  piVar6 = &DAT_01712444;
  piVar7 = local_3c;
  for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  param_1[0x17] = local_3c[2];
  pcVar2 = *(code **)(iVar1 + 0x38);
  param_1[0x18] = local_3c[3];
  (*pcVar2)();
  uVar3 = eastl::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0((float *)(param_1 + 0x18e));
  if ((char)uVar3 != '\0') {
    FUN_0075dc20();
  }
  DAT_016fa3bd = FUN_006a25a0(DAT_015fd918,0x5c9621f);
  uVar3 = (uint)(byte)DAT_016fa3bd;
  piVar6 = &DAT_016f9ff0;
  puVar4 = &DAT_016f9530;
  do {
    *puVar4 = *puVar4 | 0x200;
    *piVar6 = (-uVar3 & 7) + 1;
    puVar4 = puVar4 + 1;
    piVar6 = piVar6 + 0xe;
  } while ((int)puVar4 < 0x16f9574);
  DAT_016fa38c = DAT_016fa38c | 0x80000;
  _DAT_016f9248 = 0;
  return;
}



















// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator> *; eastl::pair<unsigned int,SP::cGonzagoTimer> *, const eastl::pair<unsigned int,SP::cGonzagoTimer> *)
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator> *; eastl::pair<unsigned int,SP::cGonzagoTimer> *, const eastl::pair<unsigned int,SP::cGonzagoTimer> *)
void eastl::vector_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator> *param_1, eastl::pair<unsigned int,SP::cGonzagoTimer> *param_2, const eastl::pair<unsigned int,SP::cGonzagoTimer> *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x14,"Graphics",0);
  }
  SP::cPlayer::UnlockAssociatedParts(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator> *; eastl::pair<unsigned int,SP::cGonzagoTimer> *, const eastl::pair<unsigned int,SP::cGonzagoTimer> *)
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::cGonzagoTimer>,eastl::sp_vector_allocator> *; eastl::pair<unsigned int,SP::cGonzagoTimer> *, const eastl::pair<unsigned int,SP::cGonzagoTimer> *)
void __fastcall eastl::vector_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator_::DoInsertValue(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    SP::cMeshSimplifier::Simplify((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}


// [PDB] SP::cPlayer::cPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
// [PDB] SP::cPlayer::cPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
void __thiscall SP::cPlayer::cPlayer(SP::cPlayer * pThis)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x660,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_0075f960(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}













// [PDB] SP::cPlayer::NoteWarStartedWithPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cEmpire *)
// [PDB] SP::cPlayer::NoteWarStartedWithPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cEmpire *)
void __thiscall __thiscall SP::cPlayer::NoteWarStartedWithPlayer(SP::cPlayer *this, SP::cEmpire *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  return this;
}







// [PDB] eastl::copy_backward<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *,eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *>
// [PDB] authentic signature: near_c eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> * (eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *)
// [PDB] eastl::copy_backward<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *,eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *>
// [PDB] authentic signature: near_c eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> * (eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *)
int * __thiscall eastl::copy_backward_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    SP::cSPCreatureCitizen::Init(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  if (**(int **)((int)this + 4) != 0) {
    piVar2 = (int *)(**(int **)((int)this + 4) + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return param_1;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return param_1;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
void __cdecl eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(undefined4 *param_1)

{
  FUN_011f3130(param_1);
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,(int)param_1);
  return;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
void __cdecl eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(int param_1)

{
  FUN_011f9b10(param_1);
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,param_1);
  return;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
void __cdecl eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(int param_1)

{
  FUN_011ed910(param_1);
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,param_1);
  return;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
void eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(void)

{
  FUN_011e5860(&PTR_PTR_01539030);
  return;
}


// [PDB] SP::cPlayer::Init - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cGameData *)
// [PDB] SP::cPlayer::Init - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cGameData *)
void __thiscall __thiscall SP::cPlayer::Init(SP::cPlayer *this, SP::cGameData *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 4);
  local_4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  local_10 = 0;
  (**(code **)(*(int *)this + 8))(&local_10);
  return;
}




// [PDB] SP::cPlayer::Init - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cGameData *)
// [PDB] SP::cPlayer::Init - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cGameData *)
void __cdecl __thiscall SP::cPlayer::Init(SP::cPlayer *param_1, SP::cGameData *param_2)

{
  _eh_vector_constructor_iterator_(param_1,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
  *param_1 = (param_2 * 3 + 6) * 4;
  param_1[1] = 4;
  return param_1;
}




// [PDB] SP::cPlayer::Init - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cGameData *)
// [PDB] SP::cPlayer::Init - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cGameData *)
void __cdecl __thiscall SP::cPlayer::Init(SP::cPlayer *param_1, SP::cGameData *param_2)

{
  _eh_vector_constructor_iterator_(param_1,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
  *param_1 = param_2 * 4 + 0x24;
  param_1[1] = 4;
  return param_1;
}










// [PDB] SP::ReadSTLMapT<eastl::vector_map<unsigned int,SP::PlayerPlanetData,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,SP::PlayerPlanetData>,eastl::allocator> >,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::vector_map<unsigned int,SP::PlayerPlanetData,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,SP::PlayerPlanetData>,eastl::allocator> >,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
int * __cdecl __thiscall SP::ReadSTLMapT_eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_unsigned_int(int param_1)

{
  int *piVar1;
  uint *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cPlayer::Init((int *)&local_2c,param_1);
  local_4 = 0;
  local_3c = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar1 = FUN_011f34a0(&local_3c,param_1,0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  ExceptionList = local_c;
  return piVar1;
}


