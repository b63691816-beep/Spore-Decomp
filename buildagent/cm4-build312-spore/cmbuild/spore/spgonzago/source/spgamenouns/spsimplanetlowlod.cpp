


// [PDB] SP::sGetAtSafe
// [PDB] authentic signature: near_c SP::cCubeSimData * (SP::cCubeSimData *, int, int, int)
// [PDB] SP::sGetAtSafe
// [PDB] authentic signature: near_c SP::cCubeSimData * (SP::cCubeSimData *, int, int, int)
undefined4 * __thiscall __thiscall SP::sGetAtSafe(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212bee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140dea8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140dea4;
  puVar2 = (undefined4 *)((int)this + 0xc);
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  local_4 = 2;
  *(undefined4 **)((int)this + 0x44) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  *(undefined4 *)((int)this + 0x48) = 0xffffffff;
  ExceptionList = local_c;
  return this;
}


// [PDB] SP::cSimPlanetLowLOD::SafeFilter - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, int, int, int, void (__thiscall *)(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *), void *)
// [PDB] SP::cSimPlanetLowLOD::SafeFilter - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, int, int, int, void (__thiscall *)(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *), void *)



// [PDB] SP::cSimPlanetLowLOD::SafeFilter - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, int, int, int, void (__thiscall *)(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *), void *)
// [PDB] SP::cSimPlanetLowLOD::SafeFilter - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, int, int, int, void (__thiscall *)(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *), void *)



// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,int>,0> * * (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,int>,0> * * (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
void __cdecl eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  FUN_00762890(&DAT_01538ff0,&param_1);
  FUN_011f3580(uVar1);
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,uVar1);
  return;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeBuckets - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,int>,0> * *, unsigned int)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeBuckets - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,int>,0> * *, unsigned int)
void __thiscall eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeBuckets(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *local_4;
  
  iVar5 = param_1[4];
  piVar4 = param_1;
  local_4 = this;
  if (0 < iVar5) {
    piVar3 = param_1 + 9;
    do {
      puVar1 = (undefined4 *)*piVar3;
      puVar2 = (undefined4 *)*puVar1;
      FUN_011f3130(puVar2);
      SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,(int)puVar2);
      local_4 = puVar1;
      FUN_00762890(&DAT_01538ff0,(uint *)&local_4);
      FUN_011f3580((int)puVar1);
      SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,(int)puVar1);
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
      piVar4 = param_1;
    } while (iVar5 != 0);
  }
  piVar3 = (int *)piVar4[2];
  param_1 = piVar3;
  FUN_00762890(&DAT_01539010,(uint *)&param_1);
  EA::XHTML::Layout::Border::DrawBeveledEdges(piVar3);
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,(int)piVar3);
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,(int)piVar4);
  return;
}


// [PDB] eastl::VectorBase<SP::cCubeSimData *,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_SP__cCubeSimData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCubeSimData *,eastl::sp_vector_allocator> *; SP::cCubeSimData * *, unsigned int)
// [PDB] eastl::VectorBase<SP::cCubeSimData *,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_SP__cCubeSimData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCubeSimData *,eastl::sp_vector_allocator> *; SP::cCubeSimData * *, unsigned int)
undefined4 * eastl::VectorBase_SP::cCubeSimData_eastl::sp_vector_allocator_::DoFree(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,&DAT_013ebc58,0);
  if (param_1 == (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0068c1b0(puVar1 + 2,0,0);
      return puVar1;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    FUN_0068c1b0(puVar1 + 2,0,0);
    return puVar1;
  }
  return (undefined4 *)0x0;
}


// [PDB] eastl::generic_iterator<SP::cCubeSimData * *,void>::base - see headers/eastl/generic_iterator_SP__cCubeSimData_____void_.h
// [PDB] authentic signature: thiscall SP::cCubeSimData * * * (this: const eastl::generic_iterator<SP::cCubeSimData * *,void> *; void)
// [PDB] eastl::generic_iterator<SP::cCubeSimData * *,void>::base - see headers/eastl/generic_iterator_SP__cCubeSimData_____void_.h
// [PDB] authentic signature: thiscall SP::cCubeSimData * * * (this: const eastl::generic_iterator<SP::cCubeSimData * *,void> *; void)
undefined4 * __thiscall eastl::generic_iterator_SP::cCubeSimData_void_::base(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  
  local_2c = *(undefined4 *)((int)this + 4);
  local_30 = *(undefined4 *)this;
  lVar3 = FUN_0068c140((longlong *)&local_30);
  iVar1 = (int)lVar3;
  while( true ) {
    if (iVar1 == 0) {
      puVar2 = eastl::VectorBase_SP::cCubeSimData_eastl::sp_vector_allocator_::DoFree(param_2);
      FUN_0068c1b0(param_1,puVar2,0);
      return param_1;
    }
    lVar3 = FUN_0068c140((longlong *)&local_30);
    local_20 = *(undefined4 *)((int)lVar3 + 8);
    local_1c = *(undefined4 *)((int)lVar3 + 0xc);
    lVar3 = FUN_0068c140((longlong *)&local_20);
    iVar1 = (int)lVar3;
    local_28 = local_30;
    local_24 = local_2c;
    local_10 = FUN_0068c140((longlong *)&local_28);
    local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar1 >> 0x1f) + 1;
    LOCK();
    lVar3 = *(longlong *)this;
    if (local_10 == lVar3) {
      *(ulonglong *)this = CONCAT44(local_14,iVar1);
    }
    UNLOCK();
    local_18 = iVar1;
    if (local_10 == lVar3) break;
    local_30 = *(undefined4 *)this;
    local_2c = *(undefined4 *)((int)this + 4);
    lVar3 = FUN_0068c140((longlong *)&local_30);
    iVar1 = (int)lVar3;
  }
  FUN_0068c1b0(&local_10,0,0);
  lVar3 = FUN_0068c140((longlong *)&local_30);
  *(undefined4 *)((int)lVar3 + 8) = (undefined4)local_10;
  *(undefined4 *)((int)lVar3 + 0xc) = local_10._4_4_;
  if (param_2 != (undefined4 *)0x0) {
    lVar3 = FUN_0068c140((longlong *)&local_30);
    *(undefined4 *)lVar3 = *param_2;
    ((undefined4 *)lVar3)[1] = param_2[1];
  }
  *param_1 = local_30;
  param_1[1] = local_2c;
  return param_1;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cCubeSimIt *,SP::cCubeSimIt *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cCubeSimIt * (SP::cCubeSimIt *, SP::cCubeSimIt *, SP::cCubeSimIt *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cCubeSimIt *,SP::cCubeSimIt *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cCubeSimIt * (SP::cCubeSimIt *, SP::cCubeSimIt *, SP::cCubeSimIt *)
void __thiscall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cCubeSimIt_SP::cCubeSimIt(void *this,undefined4 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined4 local_28;
  undefined4 local_24;
  longlong local_20;
  int local_18;
  int local_14;
  longlong local_10;
  
  eastl::generic_iterator_SP::cCubeSimData_void_::base(this,(undefined4 *)&local_20,param_1);
  plVar1 = (longlong *)((int)this + 8);
  do {
    uVar2 = *(undefined4 *)plVar1;
    uVar3 = *(undefined4 *)((int)this + 0xc);
    lVar5 = FUN_0068c140(&local_20);
    *(undefined4 *)((int)lVar5 + 8) = uVar2;
    *(undefined4 *)((int)lVar5 + 0xc) = uVar3;
    lVar5 = FUN_0068c140(&local_20);
    iVar4 = (int)lVar5;
    local_28 = uVar2;
    local_24 = uVar3;
    local_10 = FUN_0068c140((longlong *)&local_28);
    local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar4 >> 0x1f) + 1;
    LOCK();
    lVar5 = *plVar1;
    if (local_10 == lVar5) {
      *plVar1 = CONCAT44(local_14,iVar4);
    }
    UNLOCK();
    local_18 = iVar4;
  } while (local_10 != lVar5);
  return;
}


// [PDB] eastl::generic_iterator<SP::cCubeSimData * *,void>::operator* - see headers/eastl/generic_iterator_SP__cCubeSimData_____void_.h
// [PDB] authentic signature: thiscall SP::cCubeSimData * * (this: const eastl::generic_iterator<SP::cCubeSimData * *,void> *; void)
// [PDB] eastl::generic_iterator<SP::cCubeSimData * *,void>::operator* - see headers/eastl/generic_iterator_SP__cCubeSimData_____void_.h
// [PDB] authentic signature: thiscall SP::cCubeSimData * * (this: const eastl::generic_iterator<SP::cCubeSimData * *,void> *; void)
SP::cCubeSimData * * __fastcall eastl::generic_iterator_SP::cCubeSimData_void_::operator(const eastl::generic_iterator<SP::cCubeSimData * *,void> *param_1)

{
  int *piVar1;
  void *this;
  int iVar2;
  int *local_8;
  undefined1 *local_4;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -2;
  UNLOCK();
  iVar2 = iVar2 + -2;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 2;
    UNLOCK();
    if ((DAT_01630180 != '\0') || (DAT_0160077c != &ExceptionList)) {
      this = (void *)SP::cBuildingIndustry::Shutdown();
      local_4 = &LAB_00762f10;
      local_8 = param_1;
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cCubeSimIt_SP::cCubeSimIt(this,&local_8);
      return 0;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))(1);
      return 0;
    }
  }
  else if ((iVar2 == 3) && (param_1[5] != 0)) {
    (*(code *)**(undefined4 **)param_1[5])(param_1);
  }
  return iVar2;
}





// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall SP::cCubeSimData * (this: SP::cCubeSim *; const cSPVector3 *)
// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall SP::cCubeSimData * (this: SP::cCubeSim *; const cSPVector3 *)
SP::cCubeSimData * __thiscall SP::cCubeSim::GetAt(SP::cCubeSim *param_1, const cSPVector3 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 8;
  if (param_1 != (undefined4 *)0x0) {
    if (7 < param_2) {
      puVar3 = &DAT_0140dfe0;
      /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall int (this: SP::cCubeSim *; const cSPVector3 *, SP::eFilterSize, SP::cCubeSimData * *)
// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall int (this: SP::cCubeSim *; const cSPVector3 *, SP::eFilterSize, SP::cCubeSimData * *)



// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall int (this: SP::cCubeSim *; const cSPVector3 *, SP::eFilterSize, SP::cCubeSimData * *)
// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall int (this: SP::cCubeSim *; const cSPVector3 *, SP::eFilterSize, SP::cCubeSimData * *)



// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall int (this: SP::cCubeSim *; const cSPVector3 *, SP::eFilterSize, SP::cCubeSimData * *)
// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall int (this: SP::cCubeSim *; const cSPVector3 *, SP::eFilterSize, SP::cCubeSimData * *)



// [PDB] eastl::rbtree<SP::cCubeSimData *,SP::cCubeSimData *,eastl::less<SP::cCubeSimData *>,eastl::allocator,eastl::use_self<SP::cCubeSimData *>,0,1>::end - see headers/eastl/rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__alloca_5fb0c160.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<SP::cCubeSimData *,SP::cCubeSimData * const *,SP::cCubeSimData * const &> (this: eastl::rbtree<SP::cCubeSimData *,SP::cCubeSimData *,eastl::less<SP::cCubeSimData *>,eastl::allocator,eastl::use_self<SP::cCubeSimData *>,0,1> *; void)
// [PDB] eastl::rbtree<SP::cCubeSimData *,SP::cCubeSimData *,eastl::less<SP::cCubeSimData *>,eastl::allocator,eastl::use_self<SP::cCubeSimData *>,0,1>::end - see headers/eastl/rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__alloca_5fb0c160.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<SP::cCubeSimData *,SP::cCubeSimData * const *,SP::cCubeSimData * const &> (this: eastl::rbtree<SP::cCubeSimData *,SP::cCubeSimData *,eastl::less<SP::cCubeSimData *>,eastl::allocator,eastl::use_self<SP::cCubeSimData *>,0,1> *; void)
void * __cdecl eastl::rbtree_SP::cCubeSimData_SP::cCubeSimData_eastl::less_SP::cCubeSimData_eastl::allocator_eastl::use_self_SP::cCubeSimData_0_1_::end(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00700290(param_3,param_1);
    param_1 = param_1 + 0x28;
    param_3 = (void *)((int)param_3 + 0xa0);
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] eastl::ListBase<SP::cCubeMapIndex,eastl::allocator>::~ListBase<SP::cCubeMapIndex,eastl::allocator> - see headers/eastl/ListBase_SP__cCubeMapIndex_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<SP::cCubeMapIndex,eastl::allocator> *; void)
// [PDB] eastl::ListBase<SP::cCubeMapIndex,eastl::allocator>::~ListBase<SP::cCubeMapIndex,eastl::allocator> - see headers/eastl/ListBase_SP__cCubeMapIndex_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<SP::cCubeMapIndex,eastl::allocator> *; void)
void __cdecl eastl::ListBase_SP::cCubeMapIndex_eastl::allocator_::_ListBase_SP::cCubeMapIndex_eastl::allocator(eastl::ListBase<SP::cCubeMapIndex,eastl::allocator> *param_1)

{
  int iVar1;
  int extraout_EAX;
  int iVar2;
  undefined **ppuVar3;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_011e23a0((int)param_1);
  ppuVar3 = (undefined **)0x0;
  iVar2 = iVar1;
  if (0 < iVar1) {
    do {
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      _eh_vector_constructor_iterator_(&local_2c,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
      local_2c = 0;
      local_28 = 1;
      local_4 = 0;
      FUN_011e28e0(param_1,ppuVar3,&local_44);
      if (local_44 == 0x20005) {
        *(undefined4 *)(local_40 + 0x18) = 0;
      }
      else if (local_44 == 0x20007) {
        *(undefined4 *)(local_40 + 0x18) = 0;
      }
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(&local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
      iVar2 = extraout_EAX;
    } while ((int)ppuVar3 < iVar1);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *)
void __fastcall eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140e044;
  param_1[1] = &PTR_LAB_0140e040;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  return;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoRehash - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoRehash - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
void __thiscall eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, unsigned int param_1)

{
  FUN_00764130(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<SP::cCubeSimData *,SP::cCubeSimData *,eastl::less<SP::cCubeSimData *>,eastl::allocator,eastl::use_self<SP::cCubeSimData *>,0,1>::DoNukeSubtree - see headers/eastl/rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__alloca_5fb0c160.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<SP::cCubeSimData *,SP::cCubeSimData *,eastl::less<SP::cCubeSimData *>,eastl::allocator,eastl::use_self<SP::cCubeSimData *>,0,1> *; eastl::rbtree_node<SP::cCubeSimData *> *)
// [PDB] eastl::rbtree<SP::cCubeSimData *,SP::cCubeSimData *,eastl::less<SP::cCubeSimData *>,eastl::allocator,eastl::use_self<SP::cCubeSimData *>,0,1>::DoNukeSubtree - see headers/eastl/rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__alloca_5fb0c160.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<SP::cCubeSimData *,SP::cCubeSimData *,eastl::less<SP::cCubeSimData *>,eastl::allocator,eastl::use_self<SP::cCubeSimData *>,0,1> *; eastl::rbtree_node<SP::cCubeSimData *> *)
void __fastcall eastl::rbtree_SP::cCubeSimData_SP::cCubeSimData_eastl::less_SP::cCubeSimData_eastl::allocator_eastl::use_self_SP::cCubeSimData_0_1_::DoNukeSubtree(int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar1 = param_1;
  if ((int *)param_1[1] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  local_4 = 0xffffffff;
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))(piVar1);
  }
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::uninitialized_move_commit<SP::cCubeSimIt *,SP::cCubeSimIt *>
// [PDB] authentic signature: near_c SP::cCubeSimIt * (SP::cCubeSimIt *, SP::cCubeSimIt *, SP::cCubeSimIt *)
// [PDB] eastl::uninitialized_move_commit<SP::cCubeSimIt *,SP::cCubeSimIt *>
// [PDB] authentic signature: near_c SP::cCubeSimIt * (SP::cCubeSimIt *, SP::cCubeSimIt *, SP::cCubeSimIt *)
void __fastcall eastl::uninitialized_move_commit_SP::cCubeSimIt_SP::cCubeSimIt(int param_1)

{
  FUN_00763620((int *)(param_1 + 0x2c),*(int **)(param_1 + 0x28));
  return;
}


// [PDB] eastl::copy_chooser<SP::cCubeSimData * *,SP::cCubeSimData * *>
// [PDB] authentic signature: near_c SP::cCubeSimData * * (SP::cCubeSimData * *, SP::cCubeSimData * *, SP::cCubeSimData * *)
// [PDB] eastl::copy_chooser<SP::cCubeSimData * *,SP::cCubeSimData * *>
// [PDB] authentic signature: near_c SP::cCubeSimData * * (SP::cCubeSimData * *, SP::cCubeSimData * *, SP::cCubeSimData * *)
undefined4 __fastcall eastl::copy_chooser_SP::cCubeSimData_SP::cCubeSimData(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  void *this;
  uint uVar6;
  int iVar7;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212dac;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))();
  if (uVar2 == 0xffffffff) {
    ExceptionList = pvStack_c;
    return 0;
  }
  puVar3 = SP::cUFOLocomotion::UpdateIdleHover(0x18,"Graphics",0);
  uStack_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    piVar4 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,uVar2,0);
    puVar3 = SP::cSPUISpace::DoFocusChange(puVar3,piVar4,1,0);
  }
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    puVar3[2] = puVar3[2] + 1;
    UNLOCK();
  }
  iVar7 = puVar3[4];
  uStack_4 = 1;
  uVar6 = uVar2;
  while ((uVar6 != 0 &&
         (iVar5 = (**(code **)(**(int **)(param_1 + 0x28) + 0x30))(iVar7,uVar6), iVar5 != -1))) {
    uVar6 = uVar6 - iVar5;
    iVar7 = iVar7 + iVar5;
  }
  if (uVar6 != 0) {
    piVar4 = puVar3 + 2;
    uStack_4 = 0xffffffff;
    LOCK();
    iVar7 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar7 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      if (puVar3 + 1 != (undefined4 *)0x0) {
        (**(code **)puVar3[1])(1);
      }
    }
    ExceptionList = pvStack_c;
    return 0;
  }
  this = (void *)SP::cMeshSimplifier::Simplify(0x24,"Graphics/GraphicsFactoryAsyncRequest",0);
  uStack_4._0_1_ = 2;
  if (this == (void *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0093c270(this,(int)puVar3,uVar2);
  }
  piVar1 = *(int **)(param_1 + 0x28);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(int **)(param_1 + 0x28) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar4 = puVar3 + 2;
  uStack_4 = 0xffffffff;
  LOCK();
  iVar7 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar7 == 1) {
    LOCK();
    *piVar4 = 1;
    UNLOCK();
    if (puVar3 + 1 != (undefined4 *)0x0) {
      (**(code **)puVar3[1])(1);
    }
  }
  ExceptionList = pvStack_c;
  return 1;
}




















// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
cSPVector2 __cdecl __thiscall SP::cSimPlanetLowLOD::CalculateTerraformForces(SP::cSimPlanetLowLOD *param_1, SP::cPlanetRecord *param_2, const cSPVector2 *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0xa0)) {
    FUN_00700290(param_1,param_3);
  }
  return;
}




// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
cSPVector2 __cdecl __thiscall SP::cSimPlanetLowLOD::CalculateTerraformForces(SP::cSimPlanetLowLOD *param_1, SP::cPlanetRecord *param_2, const cSPVector2 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00763e50(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0xa0);
  }
  return;
}




// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
cSPVector2 __cdecl __thiscall SP::cSimPlanetLowLOD::CalculateTerraformForces(SP::cSimPlanetLowLOD *param_1, SP::cPlanetRecord *param_2, const cSPVector2 *param_3)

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
      FUN_00422fd0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x7c);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}










// [PDB] eastl::list<SP::cCubeMapIndex,eastl::allocator>::DoInsertValue - see headers/eastl/list_SP__cCubeMapIndex_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cCubeMapIndex,eastl::allocator> *; eastl::ListNodeBase *, const SP::cCubeMapIndex *)
// [PDB] eastl::list<SP::cCubeMapIndex,eastl::allocator>::DoInsertValue - see headers/eastl/list_SP__cCubeMapIndex_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cCubeMapIndex,eastl::allocator> *; eastl::ListNodeBase *, const SP::cCubeMapIndex *)
uint __fastcall eastl::list_SP::cCubeMapIndex_eastl::allocator_::DoInsertValue(int *param_1)

{
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
  int iStack_18;
  void *pvStack_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01212e18;
  local_c = ExceptionList;
  if (param_1[6] != 0x2f4e681b) {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  param_1[0x3f] = 5;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  piVar3 = (int *)FUN_0068f4d0();
  local_10 = piVar3;
  (**(code **)(*piVar3 + 0x20))();
  pvStack_14 = (void *)0x0;
  puStack_4 = (undefined4 *)&DAT_00000001;
  piVar4 = (int *)FUN_0068f4d0();
  pvVar1 = pvStack_14;
  if (pvStack_14 != (void *)0x0) {
    pvStack_14 = (void *)0x0;
    SP::CreateCity((int)pvVar1);
  }
  cVar2 = (**(code **)(*piVar4 + 0x10))(&pvStack_14);
  if (cVar2 != '\0') {
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
    piVar4 = (int *)FUN_0068f4d0();
    cVar2 = (**(code **)(*piVar4 + 0x10))(&stack0xffffffe4);
    if (cVar2 != '\0') {
      _DAT_00000000 = &LAB_007651a0;
      uRam00000018 = 4;
      _DAT_00000004 = param_1;
      SP::cCity::ExpandWalls((void *)0x0,param_1);
      SP::cCity::GetSuperweaponTargetPoint(0);
      *unaff_EBX = &LAB_007651b0;
      unaff_EBX[1] = param_1;
      unaff_EBX[6] = 1;
      SP::cCity::ExpandWalls(unaff_EBX,param_1);
      eastl::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator_::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EBX,0);
      SP::cCity::GetSuperweaponTargetPoint((int)unaff_EBX);
      *puStack_4 = unaff_EBX;
      local_c = (void *)0xffffffff;
      uVar6 = (**(code **)(*piVar3 + 0x24))();
      ExceptionList = pvStack_14;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    local_c._0_1_ = 1;
    if (unaff_EBX != (undefined4 *)0x0) {
      SP::CreateCity((int)unaff_EBX);
    }
    local_c = (void *)0xffffffff;
    uVar5 = (**(code **)(*piVar3 + 0x24))();
    ExceptionList = pvStack_14;
    return uVar5 & 0xffffff00;
  }
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  if (iStack_18 != 0) {
    SP::CreateCity(iStack_18);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  uVar5 = (**(code **)(*piVar3 + 0x24))();
  ExceptionList = local_10;
  return uVar5 & 0xffffff00;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,unsigned int>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,unsigned int> >,1,1>::DoInsertValue - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__l_d86e561c.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,unsigned int>,eastl::pair<EA::ResourceMan::Key const ,unsigned int> *,eastl::pair<EA::ResourceMan::Key const ,unsigned int> &>,bool> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,unsigned int>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,unsigned int> >,1,1> *; const eastl::pair<EA::ResourceMan::Key const ,unsigned int> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,unsigned int>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,unsigned int> >,1,1>::DoInsertValue - see headers/eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__l_d86e561c.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,unsigned int>,eastl::pair<EA::ResourceMan::Key const ,unsigned int> *,eastl::pair<EA::ResourceMan::Key const ,unsigned int> &>,bool> (this: eastl::rbtree<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,unsigned int>,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,unsigned int> >,1,1> *; const eastl::pair<EA::ResourceMan::Key const ,unsigned int> *, eastl::integral_constant<bool,1>)
undefined4 * __thiscall eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_unsigned_int_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_unsigned_int_1_1_::DoInsertValue(void *this,byte param_1)

{
  SP::cSimPlanetLowLOD::StepBullseyePhysics(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,int>,0,0>,bool> (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<EA::ResourceMan::Key const ,int> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__allocat_191f0cf0.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,int>,0,0>,bool> (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,int>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,int> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<EA::ResourceMan::Key const ,int> *, eastl::integral_constant<bool,1>)
void __fastcall eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(undefined4 *param_1)

{
  undefined4 local_2c;
  undefined4 local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212f1b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_LAB_0140e118;
  param_1[7] = &PTR_LAB_0140e0f8;
  local_4 = 1;
  _eh_vector_constructor_iterator_(&local_2c,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
  local_2c = 0;
  local_28 = 1;
  local_4._0_1_ = 2;
  if (param_1[6] != 0) {
    FUN_011e40a0(param_1[6]);
  }
  param_1[6] = 0;
  eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray((int)(param_1 + 8));
  eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray((int)(param_1 + 8),(int)&local_2c);
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_destructor_iterator_(&local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  param_1[7] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::uninitialized_fill_n_impl<eastl::generic_iterator<SP::cCubeSimData * *,void>,unsigned int,SP::cCubeSimData *>
// [PDB] authentic signature: near_c void (eastl::generic_iterator<SP::cCubeSimData * *,void>, unsigned int, SP::cCubeSimData * *, eastl::integral_constant<bool,1>)
// [PDB] eastl::uninitialized_fill_n_impl<eastl::generic_iterator<SP::cCubeSimData * *,void>,unsigned int,SP::cCubeSimData *>
// [PDB] authentic signature: near_c void (eastl::generic_iterator<SP::cCubeSimData * *,void>, unsigned int, SP::cCubeSimData * *, eastl::integral_constant<bool,1>)
uint eastl::uninitialized_fill_n_impl_eastl::generic_iterator_SP::cCubeSimData_void_unsigned_int_SP::cCubeSimData(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  char **ppcVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *local_2aa0;
  undefined *local_2a9c;
  undefined *local_2a98;
  undefined4 local_2a90 [5];
  undefined1 local_2a7c [16];
  int local_2a6c;
  undefined4 local_2a68;
  undefined4 local_2a64;
  uint local_2644;
  char local_2420 [9232];
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212f46;
  pvStack_c = ExceptionList;
  uStack_10 = 0x7664ff;
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0xc);
  iVar3 = *(int *)(iVar2 + 0x1c);
  uVar6 = *(undefined4 *)(iVar2 + 0x20);
  ExceptionList = &pvStack_c;
  memset(local_2a7c,0,0x2a70);
  local_2a64 = 0x20;
  local_2644 = -(uint)(*(char *)(iVar1 + 0x18) != '\0') & 8;
  local_2a6c = iVar3;
  local_2a68 = uVar6;
  if (*(char *)(iVar2 + 0x34) != '\0') {
    local_2aa0 = &_Src_01667bac;
    local_2a9c = &_Src_01667bac;
    local_2a98 = &DAT_01667bad;
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    uVar9 = *(undefined4 *)(iVar2 + 0x2c);
    ppcVar7 = &local_2aa0;
    pcVar8 = "0x%08x:0x%08x";
    local_4 = 0;
    SP::cCastingManager::ShouldActivate(ppcVar7,"0x%08x:0x%08x");
    sprintf(local_2420,local_2aa0,ppcVar7,pcVar8,uVar9,uVar6);
    local_4 = 0xffffffff;
    if ((1 < (int)local_2a98 - (int)local_2aa0) && (local_2aa0 != (char *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_2aa0);
    }
  }
  SP::cCivTransitionMiniGame::EnableAllButtons(local_2a90);
  local_4 = 1;
  piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0x10) + 0x18))();
  FUN_0087cf60(local_2a90,piVar4);
  uVar5 = FUN_0087d2a0(local_2a90,4,1);
  if ((char)uVar5 == '\0') {
    local_4 = 0xffffffff;
    uVar5 = FUN_0087d260(local_2a90);
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    uVar5 = FUN_0087d030(local_2a90,local_2a7c,*(undefined4 *)(iVar2 + 0x28),local_2a6c * 4);
    SP::cCivTransitionMiniGame::GetVictoryUFO((int)local_2a90);
    (**(code **)(**(int **)(iVar1 + 0x10) + 0x24))();
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    if ((piVar4 != (int *)0x0) && (*(int *)(iVar1 + 0x14) != 0)) {
      (**(code **)(*piVar4 + 0x18))(*(int *)(iVar1 + 0x14),0,0,0);
    }
    local_4 = 0xffffffff;
    uVar6 = FUN_0087d260(local_2a90);
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
  }
  ExceptionList = pvStack_c;
  return uVar5;
}


// [PDB] eastl::vector<SP::cCubeSimIt,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cCubeSimIt_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCubeSimIt,eastl::sp_vector_allocator> *; SP::cCubeSimIt *, const SP::cCubeSimIt *)
// [PDB] eastl::vector<SP::cCubeSimIt,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cCubeSimIt_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCubeSimIt,eastl::sp_vector_allocator> *; SP::cCubeSimIt *, const SP::cCubeSimIt *)
void __cdecl eastl::vector_SP::cCubeSimIt_eastl::sp_vector_allocator_::DoInsertValue(int *param_1,int param_2)

{
  if (param_2 == 4) {
    FUN_00765ac0((int)param_1);
    return;
  }
  if (param_2 != 3) {
    if (param_2 == 2) {
      eastl::rbtree_SP::cCubeSimData_SP::cCubeSimData_eastl::less_SP::cCubeSimData_eastl::allocator_eastl::use_self_SP::cCubeSimData_0_1_::DoNukeSubtree(param_1);
      return;
    }
    if (param_2 == 1) {
      if (param_1[6] != 0) {
        SP::cMeshSimplifier::Simplify(param_1[6]);
      }
      param_1[6] = 0;
    }
  }
  return;
}


// [PDB] eastl::uninitialized_copy_ptr<SP::cCubeSimData * *,SP::cCubeSimData * *,SP::cCubeSimData * *>
// [PDB] authentic signature: near_c SP::cCubeSimData * * (SP::cCubeSimData * *, SP::cCubeSimData * *, SP::cCubeSimData * *)
// [PDB] eastl::uninitialized_copy_ptr<SP::cCubeSimData * *,SP::cCubeSimData * *,SP::cCubeSimData * *>
// [PDB] authentic signature: near_c SP::cCubeSimData * * (SP::cCubeSimData * *, SP::cCubeSimData * *, SP::cCubeSimData * *)
uint __thiscall eastl::uninitialized_copy_ptr_SP::cCubeSimData_SP::cCubeSimData_SP::cCubeSimData(void *this,void *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int *piStack_18;
  int *piStack_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212fc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004e0880((int *)((int)this + 0x104),
               (*(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c)) / 0xc);
  iVar6 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c);
  uVar7 = *(int *)((int)this + 0x108) - *(int *)((int)this + 0x104) >> 2;
  if (uVar7 < (uint)(iVar6 / 0xc)) {
    do {
      if (*(int **)((int)this + 0x100) == (int *)0x0) {
        iVar6 = *(int *)((int)this + 0x19c);
        piStack_14 = (int *)0x0;
        piStack_18 = (int *)0x0;
        local_4 = 2;
        piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
        piVar4 = piStack_18;
        if (piStack_18 != (int *)0x0) {
          piStack_18 = (int *)0x0;
          (**(code **)(*piVar4 + 4))();
        }
        piVar4 = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14 = (int *)0x0;
          (**(code **)(*piVar4 + 4))();
        }
        cVar2 = (**(code **)(*piVar3 + 0x10))(iVar6 + uVar7 * 0xc,&piStack_14,&piStack_18,0,0,0,0,0)
        ;
        piVar4 = piStack_14;
        if (cVar2 == '\0') {
          if ((piStack_14 != (int *)0x0) && (piStack_14 = (int *)0x0, piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 4))();
          }
          piVar4 = piStack_18;
          if (piStack_18 != (int *)0x0) {
            piStack_18 = (int *)0x0;
            (**(code **)(*piVar4 + 4))();
          }
        }
        if (piStack_14 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piStack_14 + 0xc))(0x3a212ac);
        }
        piVar3 = *(int **)((int)this + 0x100);
        if (piVar4 != piVar3) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)();
          }
          *(int **)((int)this + 0x100) = piVar4;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
        if ((piStack_18 == (int *)0x0) && (*(int *)((int)this + 0x100) != 0)) {
          iVar6 = cSPUIPieMenu::disjoin_items(*(int *)((int)this + 0x100));
          FUN_006913c0(param_1,iVar6);
          uVar5 = SP::cCity::ExpandWalls(param_1,&LAB_00767340,this);
          uVar1 = (undefined1)uVar5;
          local_4 = CONCAT31(local_4._1_3_,1);
          if (piStack_18 != (int *)0x0) {
            uVar5 = (**(code **)(*piStack_18 + 4))();
          }
          local_4 = 0xffffffff;
          if (piStack_14 != (int *)0x0) {
            uVar5 = (**(code **)(*piStack_14 + 4))();
          }
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
        }
        FUN_004b54b0((void *)((int)this + 0x104),(int *)&piStack_18);
        if (piStack_18 != (int *)0x0) {
          SP::cCityWalls::UpdateDome(2,piStack_18);
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        piVar4 = piStack_14;
        if (piStack_18 != (int *)0x0) {
          (**(code **)(*piStack_18 + 4))();
          piVar4 = piStack_14;
        }
LAB_00766d3a:
        bVar8 = piVar4 == (int *)0x0;
      }
      else {
        local_10 = (int *)0x0;
        local_4 = 0;
        (**(code **)(**(int **)((int)this + 0x100) + 0x14))(&local_10);
        piVar4 = *(int **)((int)this + 0x100);
        if (piVar4 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x100) = 0;
          (**(code **)(*piVar4 + 4))();
        }
        FUN_004b54b0((void *)((int)this + 0x104),(int *)&local_10);
        bVar8 = local_10 == (int *)0x0;
        piVar4 = local_10;
        if (!bVar8) {
          SP::cCityWalls::UpdateDome(2,local_10);
          piVar4 = local_10;
          goto LAB_00766d3a;
        }
      }
      local_4 = 0xffffffff;
      if (!bVar8) {
        (**(code **)(*piVar4 + 4))();
      }
      iVar6 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c);
      uVar7 = *(int *)((int)this + 0x108) - *(int *)((int)this + 0x104) >> 2;
    } while (uVar7 < (uint)(iVar6 / 0xc));
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)(iVar6 * 0x2aaaaaab) >> 8),1);
}


// [PDB] SP::cSimPlanetLowLOD::SlotsMatchCubeSim - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSimPlanetLowLOD *; void)
// [PDB] SP::cSimPlanetLowLOD::SlotsMatchCubeSim - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSimPlanetLowLOD *; void)
bool8 __fastcall __thiscall SP::cSimPlanetLowLOD::SlotsMatchCubeSim(SP::cSimPlanetLowLOD *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_EDI;
  uint uVar4;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x30))((uint *)(param_1 + 0x2c),4);
  if (((iVar2 == 4) && (uVar4 = *(uint *)(param_1 + 0x2c), 7 < uVar4)) && (uVar4 < 10)) {
    cVar1 = FUN_0093a780(*(int **)(param_1 + 0x28),(uint *)&stack0xffffffe8,1,0);
    if (cVar1 == '\0') {
      return 0;
    }
    FUN_0041e4d0((void *)(param_1 + 0x19c),unaff_EDI);
    uVar4 = 0;
    if (unaff_EDI != 0) {
      do {
        uVar3 = FUN_00763340(*(int **)(param_1 + 0x28),(uint *)&stack0xffffffec,0);
        if ((char)uVar3 == '\0') {
          return 0;
        }
        FUN_004e19a0((void *)(param_1 + 0x19c),(undefined4 *)&stack0xffffffec);
        uVar4 = uVar4 + 1;
      } while (uVar4 < unaff_EDI);
    }
    return 1;
  }
  return 0;
}










// [PDB] eastl::vector<SP::cCubeSimData *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cCubeSimData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCubeSimData *,eastl::sp_vector_allocator> *; SP::cCubeSimData * *, unsigned int, SP::cCubeSimData * *)
// [PDB] eastl::vector<SP::cCubeSimData *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cCubeSimData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCubeSimData *,eastl::sp_vector_allocator> *; SP::cCubeSimData * *, unsigned int, SP::cCubeSimData * *)
void __thiscall eastl::vector_SP::cCubeSimData_eastl::sp_vector_allocator_::DoInsertValues(void *this,uint param_1,undefined4 *param_2)

{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    FUN_004cea40(this,_Src,param_1 - uVar1,param_2);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}




















// [PDB] SP::cSimPlanetLowLOD::SetSimPlantAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
// [PDB] SP::cSimPlanetLowLOD::SetSimPlantAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
void __thiscall SP::cSimPlanetLowLOD::SetSimPlantAt(SP::cSimPlanetLowLOD *param_1, const EA::ResourceMan::Key *param_2, const cSPVector3 *param_3, bool8 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_012132a2;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((param_1 != (int *)0x0) &&
     (ExceptionList = &pvStack_c, iVar3 = (**(code **)(*param_1 + 0xc))(), iVar3 == 0x34722300)) {
    this = (void *)SP::cMeshSimplifier::Simplify(0x34,"Graphics",0);
    local_4._0_1_ = 1;
    if (this == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_0093b530(this,0x2000,0,param_1);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    param_1 = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
      piVar6 = piVar4;
      param_1 = piVar4;
    }
  }
  uVar1 = param_3[1];
  if (uVar1 < 0x2cb4f30) {
    if (uVar1 == 0x2cb4f2f) {
      uVar5 = FUN_00763950(param_1,(uint)param_2);
      uVar2 = (undefined1)uVar5;
    }
    else if (uVar1 == 0xe6bce5) {
      uVar2 = SP::cSimPlanetLowLOD::SetSimPlantAt(param_1);
    }
    else {
      if (uVar1 != 0x1c135da) goto LAB_00769eb4;
      uVar5 = FUN_00767c80(param_1,(int)param_2,param_3);
      uVar2 = (undefined1)uVar5;
    }
  }
  else if (uVar1 == 0x2f4e681b) {
    uVar5 = FUN_00764ce0(param_1,param_2,param_3);
    uVar2 = (undefined1)uVar5;
  }
  else {
    if ((uVar1 != 0x2f4e681c) || (0x2f7d0004 < param_4)) {
LAB_00769eb4:
      local_4 = 0xffffffff;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      ExceptionList = pvStack_c;
      return 0;
    }
    if (param_4 == 0x2f7d0004) {
      uVar5 = SP::cCubeSim::GetAt_cSPVector3_eFilterSize_cCubeSimData(param_1,(int)param_2,4,param_3);
      uVar2 = (undefined1)uVar5;
    }
    else {
      if ((param_4 == 0x2f4e681b) || (param_4 != 0x2f4e681c)) goto LAB_00769eb4;
      uVar5 = SP::cSimPlanetLowLOD::SlotsMatchCubeSim(param_1,(int)param_2,param_3);
      uVar2 = (undefined1)uVar5;
    }
  }
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  ExceptionList = pvStack_c;
  return uVar2;
}







// [PDB] SP::cSimPlanetLowLOD::SetSimAnimalAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
// [PDB] SP::cSimPlanetLowLOD::SetSimAnimalAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
void __thiscall SP::cSimPlanetLowLOD::SetSimAnimalAt(SP::cSimPlanetLowLOD *param_1, const EA::ResourceMan::Key *param_2, const cSPVector3 *param_3, bool8 param_4)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
  iStack_c = *piVar1;
  iStack_4 = piVar1[2];
  param_2[2] = iStack_c;
  param_2[3] = param_4;
  iStack_8 = param_4;
  param_2[4] = iStack_4;
  if (param_4 == 0x2f4e681c) {
    iVar2 = (**(code **)(*param_1 + 0x10))();
    if (*(int *)(iVar2 + 4) == 0x2f4e681b) {
      pvVar3 = (void *)(**(code **)(*param_1 + 0x10))();
      iVar2 = (**(code **)(*param_1 + 0x1c))();
      FUN_007655f0(iVar2,param_2,pvVar3);
      return;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  uVar5 = *(uint *)(iVar2 + 4);
  piVar1 = &iStack_c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))();
  SP::cSimPlanetLowLOD::SetSimPlantAt(piVar4,param_2,piVar1,uVar5);
  return;
}













// [PDB] SP::cSimPlanetLowLOD::PopulateSpecies - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; void)
// [PDB] SP::cSimPlanetLowLOD::PopulateSpecies - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; void)
void __fastcall __thiscall SP::cSimPlanetLowLOD::PopulateSpecies(SP::cSimPlanetLowLOD *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213434;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_param;
  param_1[1] = &PTR_LAB_0140e244;
  local_4 = 4;
  if (param_1[0x4f] != 0) {
    SP::CreateCity(param_1[0x4f]);
  }
  local_4._0_1_ = 3;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4._0_1_ = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}




