








// [PDB] SP::cGonzagoSimulatorSingletonT<SP::cCombatSimulator>::Instance - see headers/SP/cGonzagoSimulatorSingletonT_SP__cCombatSimulator_.h
// [PDB] authentic signature: near_c SP::cCombatSimulator * (void)
// [PDB] SP::cGonzagoSimulatorSingletonT<SP::cCombatSimulator>::Instance - see headers/SP/cGonzagoSimulatorSingletonT_SP__cCombatSimulator_.h
// [PDB] authentic signature: near_c SP::cCombatSimulator * (void)
void __fastcall __thiscall SP::cGonzagoSimulatorSingletonT_SP::cCombatSimulator_::Instance(uint *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  SP::cTribeModeStrategy::PreInit(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::vector<enum SP::tTribeGoalType,eastl::sp_vector_allocator>::empty - see headers/eastl/vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<enum SP::tTribeGoalType,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<enum SP::tTribeGoalType,eastl::sp_vector_allocator>::empty - see headers/eastl/vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<enum SP::tTribeGoalType,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_enum_SP::tTribeGoalType_eastl::sp_vector_allocator_::empty(void *this,uint *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  uint local_24 [5];
  undefined1 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_3;
  uVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215848;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar7 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      pvVar6 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar6 = (void *)SP::cMeshSimplifier::Simplify(param_2 * 0x18,&DAT_013ebc58,0);
    }
    puVar4 = param_1;
    puVar2 = *(uint **)this;
    param_1 = SP::cSPTribeMissionManager::Instance((int *)puVar2,(int *)param_1,pvVar6);
    FUN_007c99a0(puVar2,puVar4,(int)pvVar6);
    FUN_007c9830(param_1,uVar5,param_3);
    puVar2 = param_1 + uVar5 * 6;
    param_1 = *(uint **)((int)this + 4);
    param_3 = SP::cSPTribeMissionManager::Instance((int *)puVar4,(int *)param_1,puVar2);
    FUN_007c99a0(puVar4,param_1,(int)puVar2);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = pvVar6;
    *(int **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)((int)pvVar6 + param_2 * 0x18);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_007c8af0(local_24,param_3);
    local_10 = (undefined1)piVar1[5];
    piVar1 = *(int **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    local_4 = 0;
    if (uVar5 < uVar7) {
      SP::cTribeInputStrategy::cTribeInputStrategy((int *)&param_3,piVar1 + uVar5 * -6,piVar1,(int)piVar1);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
      FUN_007caac0(param_1,(uint *)(piVar1 + uVar5 * -6),piVar1);
      SP::cTribeModeStrategy::GetTrackTribeMember(puVar2,puVar2 + uVar5 * 6,local_24);
    }
    else {
      FUN_007c9830(piVar1,uVar5 - uVar7,(int *)local_24);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar7) * 0x18;
      SP::cTribeInputStrategy::cTribeInputStrategy((int *)&param_1,(int *)param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x18;
      SP::cTribeModeStrategy::GetTrackTribeMember(puVar2,piVar1,local_24);
    }
    local_4 = 0xffffffff;
    FUN_007cef60(local_24);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >::operator() - see headers/eastl/use_self_EA__AutoRefCount_SP__cSPCreatureCitizen___.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cSPCreatureCitizen> * (this: const eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> > *; const EA::AutoRefCount<SP::cSPCreatureCitizen> *)
// [PDB] eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >::operator() - see headers/eastl/use_self_EA__AutoRefCount_SP__cSPCreatureCitizen___.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cSPCreatureCitizen> * (this: const eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> > *; const EA::AutoRefCount<SP::cSPCreatureCitizen> *)
void __thiscall eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_::operator(void *this,uint *param_1,uint *param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  pvVar1 = *(void **)this;
  uVar3 = ((int)param_2 - (int)param_1) / 0x18;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar1) / 0x18) < uVar3) {
    param_2 = (uint *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(uVar3,(int *)param_1,(int *)param_2);
    puVar5 = *(uint **)((int)this + 4);
    for (puVar6 = *(uint **)this; puVar6 < puVar5; puVar6 = puVar6 + 6) {
      FUN_007cef60(puVar6);
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(uint **)this = param_2;
    *(uint **)((int)this + 4) = param_2 + uVar3 * 6;
    *(uint **)((int)this + 8) = param_2 + uVar3 * 6;
    return;
  }
  uVar4 = (*(int *)((int)this + 4) - (int)pvVar1) / 0x18;
  if (uVar4 < uVar3) {
    eastl::hash_map_unsigned_int_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_::operator(param_1,param_1 + uVar4 * 6,pvVar1);
    SP::cTribeInputStrategy::cTribeInputStrategy((int *)&param_2,(int *)(param_1 + uVar4 * 6),(int *)param_2,*(int *)((int)this + 4)
                );
    *(uint **)((int)this + 4) = param_2;
    return;
  }
  puVar5 = eastl::hash_map_unsigned_int_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_::operator(param_1,param_2,pvVar1);
  eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::get_hash_code(puVar5,*(uint **)((int)this + 4));
  *(uint **)((int)this + 4) = puVar5;
  return;
}


// [PDB] eastl::pair<eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &>,bool>::pair<eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP___617967a4.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &>,bool> *; const eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &> *, const bool8 *)
// [PDB] eastl::pair<eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &>,bool>::pair<eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP___617967a4.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &>,bool> *; const eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &> *, const bool8 *)
void __fastcall eastl::pair_eastl::rbtree_iterator_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_const_EA::AutoRefCount_SP::cSPCreatureCitizen_const_bool_::pair_eastl::rbtree_iterator_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_const_EA::AutoRefCount_SP::cSPCreatureCitizen_const_bool(undefined4 *param_1)

{
  *param_1 = 0x21566aa;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[6] = &DAT_01667bad;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bad;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x43) = 1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return;
}


// [PDB] eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> >::~rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > - see headers/eastl/rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *; void)
// [PDB] eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> >::~rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > - see headers/eastl/rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *; void)
undefined4 * __thiscall eastl::rbtree_node_EA::AutoRefCount_SP::cSPCreatureCitizen_::_rbtree_node_EA::AutoRefCount_SP::cSPCreatureCitizen(void *this,byte param_1)

{
  FUN_007cc260(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_commit_enum_SP::tTribeGoalType(void *this,uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint local_24 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215848;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(uint **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x18) < param_1) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    eastl::vector_enum_SP::tTribeGoalType_eastl::sp_vector_allocator_::empty(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x18,(int *)local_24);
    local_4 = 0xffffffff;
    FUN_007cef60(local_24);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_007cbd60(this,(void *)(iVar1 + param_1 * 0x18),puVar2);
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::generic_iterator<eastl::vector<cSPVector3,eastl::sp_vector_allocator> *,void>::operator++ - see headers/eastl/generic_iterator_eastl__vector_cSPVector3_eastl__sp_vector_allocator____void_.h
// [PDB] authentic signature: thiscall eastl::generic_iterator<eastl::vector<cSPVector3,eastl::sp_vector_allocator> *,void> * (this: eastl::generic_iterator<eastl::vector<cSPVector3,eastl::sp_vector_allocator> *,void> *; void)
// [PDB] eastl::generic_iterator<eastl::vector<cSPVector3,eastl::sp_vector_allocator> *,void>::operator++ - see headers/eastl/generic_iterator_eastl__vector_cSPVector3_eastl__sp_vector_allocator____void_.h
// [PDB] authentic signature: thiscall eastl::generic_iterator<eastl::vector<cSPVector3,eastl::sp_vector_allocator> *,void> * (this: eastl::generic_iterator<eastl::vector<cSPVector3,eastl::sp_vector_allocator> *,void> *; void)
int * __thiscall eastl::generic_iterator_eastl::vector_cSPVector3_eastl::sp_vector_allocator_void_::operator(void *this,undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215898;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x78;
  local_4 = 0;
  eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_::operator(this,(uint *)*param_1,(uint *)param_1[1]);
  ExceptionList = local_c;
  return this;
}





// [PDB] SP::ValidateHerdLocationsForTribe
// [PDB] authentic signature: near_c void (SP::cHerd *, SP::cTribe *)
// [PDB] SP::ValidateHerdLocationsForTribe
// [PDB] authentic signature: near_c void (SP::cHerd *, SP::cTribe *)
void __thiscall __thiscall SP::ValidateHerdLocationsForTribe(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x2b;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_007cc6f0(puVar1,puVar1 + -0x2b);
    }
    local_4 = 0xffffffff;
    FUN_007cc6b0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0xac),
                 *(void **)((int)this + 4));
    FUN_007cc5f0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xac;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0xac;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007cc8ec;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0xac,&DAT_013ebc58,0);
LAB_007cc8ec:
  puVar1 = *(undefined4 **)this;
  this_00 = SP::cMWModel::IsVisible(puVar1,param_1,local_18);
  SP::cTribeModeStrategy::SetTrackTribeMember((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_007cc6f0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = SP::cMWModel::IsVisible(param_1,puVar1,(void *)((int)this_00 + 0xac));
  SP::cTribeModeStrategy::SetTrackTribeMember((int)param_1,(int)puVar1,(int)this_00 + 0xac);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0xac + (int)local_18);
  ExceptionList = local_c;
  return;
}


// [PDB] SP::ValidateHerdLocationsForTribe
// [PDB] authentic signature: near_c void (SP::cHerd *, SP::cTribe *)
// [PDB] SP::ValidateHerdLocationsForTribe
// [PDB] authentic signature: near_c void (SP::cHerd *, SP::cTribe *)
void __fastcall __thiscall SP::ValidateHerdLocationsForTribe(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 *local_ac;
  undefined1 *local_a8;
  undefined1 **local_a4;
  undefined1 *local_9c;
  undefined1 local_94 [16];
  undefined1 *local_84;
  undefined1 *local_80;
  void **local_7c;
  undefined1 *local_74;
  undefined1 local_6c [96];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012158db;
  local_c = ExceptionList;
  puVar2 = *(undefined4 **)((int)param_1 + 4);
  if (puVar2 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar2 + 0x2b;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar1 = puVar2 + 9;
      puVar2[7] = puVar1;
      puVar2[4] = puVar1;
      puVar2[3] = puVar1;
      puVar2[5] = puVar2 + 0xd;
      puVar1 = puVar2 + 0x13;
      puVar2[0x11] = puVar1;
      puVar2[0xe] = puVar1;
      puVar2[0xd] = puVar1;
      puVar2[0xf] = puVar2 + 0x2b;
      return;
    }
  }
  else {
    local_ac = local_94;
    local_a4 = &local_84;
    local_84 = local_6c;
    local_7c = &local_c;
    local_b4 = 0;
    local_b0 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    local_a8 = local_ac;
    local_9c = local_ac;
    local_80 = local_84;
    local_74 = local_84;
    SP::ValidateHerdLocationsForTribe(param_1,puVar2,&local_b8);
    local_4 = 0xffffffff;
    FUN_007cb390((int)&local_b8);
  }
  ExceptionList = local_c;
  return;
}











// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
bool8 __thiscall __thiscall SP::cTribeModeStrategy::Write(const SP::cTribeModeStrategy *this, SP::cIObjectDatabaseOStream *param_1)

{
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return;
}










// [PDB] SP::cTribeModeStrategy::DoNextTribeTutorial - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::DoNextTribeTutorial - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __cdecl __thiscall SP::cTribeModeStrategy::DoNextTribeTutorial(SP::cTribeModeStrategy *param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
  fVar4 = (float10)fVar1;
  fVar3 = fVar3 * ((float10)fVar2 - fVar4) + fVar4;
  if ((fVar3 < (float10)fVar2) && (fVar4 <= fVar3)) {
    return;
  }
  return;
}







// [PDB] SP::`anonymous namespace'::cMessageGameEventCallback<68123730>::cMessageGameEventCallback<68123730>
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cMessageGameEventCallback<68123730> *; void)
// [PDB] SP::`anonymous namespace'::cMessageGameEventCallback<68123730>::cMessageGameEventCallback<68123730>
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cMessageGameEventCallback<68123730> *; void)
int __cdecl __thiscall SP::_anonymous_namespace_::cMessageGameEventCallback_68123730_::cMessageGameEventCallback_68123730(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 4))();
    }
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] SP::`anonymous namespace'::cMessageGameEventCallback<68123731>::`scalar deleting destructor'
// [PDB] authentic signature: thiscall void * (this: SP::`anonymous-namespace'::cMessageGameEventCallback<68123731> *; unsigned int)
// [PDB] SP::`anonymous namespace'::cMessageGameEventCallback<68123731>::`scalar deleting destructor'
// [PDB] authentic signature: thiscall void * (this: SP::`anonymous-namespace'::cMessageGameEventCallback<68123731> *; unsigned int)
undefined4 * __cdecl __thiscall SP::_anonymous_namespace_::cMessageGameEventCallback_68123731_::_scalar_deleting_destructor(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x10;
    puVar3 = param_3 + -4;
    *puVar3 = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_3[-2] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}











// [PDB] SP::cTribeModeStrategy::HandleMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, void *)
// [PDB] SP::cTribeModeStrategy::HandleMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cTribeModeStrategy::HandleMessage(SP::cTribeModeStrategy *param_1, unsigned int param_2, void *param_3)

{
  int iVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (*(int *)(param_1 + 8) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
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
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}







// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __fastcall __thiscall SP::cTribeModeStrategy::StartCvgTransitionCinematic(SP::cTribeModeStrategy *param_1)

{
  FUN_007cefd0(*param_1,param_1[1]);
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}




// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __fastcall __thiscall SP::cTribeModeStrategy::StartCvgTransitionCinematic(SP::cTribeModeStrategy *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01215a6c;
  local_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &local_c;
  SP::cSPCommParser::IsResponseAvailable((int *)(param_1 + 100));
  if (*(int *)(param_1 + 0x4c) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x4c));
  }
  FUN_007cefd0(*(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x38));
  if (*(int *)(param_1 + 0x34) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x34));
  }
  local_4 = local_4 & 0xffffff00;
  FUN_007cef60((uint *)(param_1 + 0x1c));
  if (*(int *)(param_1 + 4) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  ExceptionList = local_c;
  return;
}







// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __fastcall __thiscall SP::cTribeModeStrategy::StartCvgTransitionCinematic(SP::cTribeModeStrategy *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x78,&DAT_013ebc58,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    *param_1 = puVar1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}







// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cTribeTool>::size - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cTribeTool_.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameNounManager::tGameDataVectorT<SP::cTribeTool> *; void)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cTribeTool>::size - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cTribeTool_.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameNounManager::tGameDataVectorT<SP::cTribeTool> *; void)
int * __thiscall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cTribeTool_::size(void *this,uint param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x418;
  local_4 = 0;
  FUN_007cf6f0(this,param_1);
  ExceptionList = local_c;
  return this;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &> (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *, const EA::AutoRefCount<SP::cSPCreatureCitizen> *, bool8)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &> (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *, const EA::AutoRefCount<SP::cSPCreatureCitizen> *, bool8)
void __fastcall eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoInsertValueImpl(undefined4 *param_1)

{
  FUN_007cfbb0((undefined4 *)*param_1);
  return;
}


// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<enum SP::tTribeGoalType *,enum SP::tTribeGoalType *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::tTribeGoalType * (SP::tTribeGoalType *, SP::tTribeGoalType *, SP::tTribeGoalType *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<enum SP::tTribeGoalType *,enum SP::tTribeGoalType *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::tTribeGoalType * (SP::tTribeGoalType *, SP::tTribeGoalType *, SP::tTribeGoalType *)
SP::tTribeGoalType * __thiscall eastl::copy_backward_generic_iterator_0_0_::do_copy_enum_SP::tTribeGoalType_enum_SP::tTribeGoalType(SP::tTribeGoalType *this, SP::tTribeGoalType *param_1, SP::tTribeGoalType *param_2)

{
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 unaff_ESI;
  uint *puVar8;
  undefined4 unaff_EDI;
  ulonglong uVar9;
  uint *puStack_78;
  void *local_74;
  int *local_70;
  int local_6c;
  char local_68;
  int iStack_64;
  char cStack_60;
  int iStack_5c;
  char cStack_58;
  uint local_54 [3];
  uint auStack_48 [7];
  uint local_2c;
  uint local_28;
  int *local_24;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215ab8;
  local_c = ExceptionList;
  if (0 < (int)param_1) {
    local_70 = param_1;
    puVar8 = param_2;
    ExceptionList = &local_c;
    local_74 = this;
    do {
      uVar6 = puVar8[2];
      if ((int)uVar6 < 0x13) {
        if (uVar6 == 0x12) {
          SP::cTribeModeStrategy::OnMouseDown(this,*puVar8,puVar8[1]);
        }
        else if (uVar6 == 0) {
          param_1 = (int *)0x0;
          uStack_1c = *puVar8;
          uStack_18 = puVar8[1];
          iStack_14 = 0;
          local_4 = 1;
          FUN_007cfc70((void *)((int)this + 0x34),&iStack_64,&uStack_1c);
          if (iStack_14 != 0) {
            piVar4 = (int *)(iStack_14 + 8);
            LOCK();
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            LOCK();
            iVar5 = *piVar4;
            *piVar4 = *piVar4;
            UNLOCK();
            if (iVar5 < 1) {
              LOCK();
              *piVar4 = *piVar4 + 1;
              UNLOCK();
            }
            else {
              LOCK();
              *piVar4 = *piVar4;
              UNLOCK();
            }
          }
          local_4 = 0xffffffff;
          if (cStack_60 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            iVar5 = (**(code **)(*piVar4 + 0x1c))(*puVar8,0,puVar8[1],0);
            FUN_00576650((void *)(iStack_64 + 8),iVar5);
            this = local_74;
          }
        }
        else if (uVar6 == 2) {
          param_1 = (int *)0x0;
          local_2c = *puVar8;
          local_28 = puVar8[1];
          local_24 = (int *)0x0;
          local_4._0_1_ = 3;
          local_4._1_3_ = 0;
          FUN_007cabc0((void *)((int)this + 0x1c),&local_6c,&local_2c);
          local_4 = CONCAT31(local_4._1_3_,2);
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))();
          }
          local_4 = 0xffffffff;
          if (local_68 != '\0') {
            local_54[0] = *puVar8;
            local_54[2] = puVar8[1];
            local_54[1] = 0xe6bce5;
            param_2 = (uint *)0x0;
            param_1 = (int *)0x0;
            local_4 = 5;
            piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
            piVar4 = param_1;
            if (param_1 != (int *)0x0) {
              param_1 = (int *)0x0;
              (**(code **)(*piVar4 + 4))();
            }
            puVar7 = param_2;
            if (param_2 != (uint *)0x0) {
              param_2 = (uint *)0x0;
              (**(code **)(*puVar7 + 4))();
            }
            cVar2 = (**(code **)(*piVar3 + 0x10))(local_54,&param_2,&param_1,0,0,0,0,0);
            if (cVar2 == '\0') {
              local_54[1] = 0x2f4e681b;
              piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
              piVar4 = param_1;
              if (param_1 != (int *)0x0) {
                param_1 = (int *)0x0;
                (**(code **)(*piVar4 + 4))();
              }
              puVar7 = param_2;
              if (param_2 != (uint *)0x0) {
                param_2 = (uint *)0x0;
                (**(code **)(*puVar7 + 4))();
              }
              (**(code **)(*piVar3 + 0x10))(local_54,&param_2,&param_1,0,0,0,0,0);
            }
            if (param_2 == (uint *)0x0) {
              if (param_1 != (int *)0x0) {
                FUN_004b54b0((void *)((int)this + 100),(int *)&param_1);
              }
            }
            else {
              SP::Audio::cPrimitivePlanetZoom::Update((void *)(local_6c + 8),(int *)&param_2);
            }
            local_4 = CONCAT31(local_4._1_3_,4);
            puVar7 = param_2;
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))();
              puVar7 = param_2;
            }
            goto LAB_007d00a7;
          }
        }
      }
      else if ((uVar6 == 0x102) &&
              (FUN_007cf690((void *)((int)this + 0x4c),&iStack_5c,puVar8), cStack_58 != '\0')) {
        auStack_48[3] = 0;
        auStack_48[4] = 0;
        auStack_48[5] = 2;
        puStack_78 = (uint *)0x0;
        local_4 = 6;
        piVar4 = (int *)SP::cBuildingCityHall::Read();
        puVar7 = puStack_78;
        if (puStack_78 != (uint *)0x0) {
          puStack_78 = (uint *)0x0;
          (**(code **)(*puVar7 + 4))();
        }
        uVar9 = __aullshr(0x20,puVar8[1]);
        cVar2 = (**(code **)(*piVar4 + 0x2c))(*puVar8,(int)uVar9,&puStack_78);
        puVar7 = puStack_78;
        this = local_74;
        if (cVar2 != '\0') {
          auStack_48[0] = 0;
          auStack_48[1] = 0;
          auStack_48[2] = 0;
          iVar5 = 0;
          do {
            uVar6 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)puStack_78,iVar5 + 0xf9efbb,auStack_48,unaff_EDI,unaff_ESI);
            pvVar1 = local_74;
            if ((char)uVar6 != '\0') {
              auStack_48[3] = auStack_48[0];
              auStack_48[4] = auStack_48[2];
              eastl::copy_backward_generic_iterator_0_0_::do_copy_enum_SP::tTribeGoalType_enum_SP::tTribeGoalType(local_74,(int *)&DAT_00000001,auStack_48 + 3);
              this = pvVar1;
            }
            iVar5 = iVar5 + 1;
            puVar7 = puStack_78;
          } while (iVar5 < 4);
        }
LAB_007d00a7:
        local_4 = 0xffffffff;
        if (puVar7 != (uint *)0x0) {
          (**(code **)(*puVar7 + 4))();
        }
      }
      puVar8 = puVar8 + 4;
      local_70 = (int *)((int)local_70 + -1);
    } while (local_70 != (int *)0x0);
  }
  ExceptionList = local_c;
  return;
}




















// [PDB] SP::cTribeModeStrategy::OnKeyDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, unsigned int)
// [PDB] SP::cTribeModeStrategy::OnKeyDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, unsigned int)
bool8 __cdecl __thiscall SP::cTribeModeStrategy::OnKeyDown(SP::cTribeModeStrategy *param_1, unsigned int param_2, unsigned int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x2c;
    param_3 = param_3 + 0x2c;
  } while (param_1 != param_2);
  return param_3;
}




// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::DoNukeSubtree - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::DoNukeSubtree - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *)
void __thiscall eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoNukeSubtree(eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *this, eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_007d0920(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::DoInsertValue - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &>,bool> (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; const EA::AutoRefCount<SP::cSPCreatureCitizen> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::DoInsertValue - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen> const *,EA::AutoRefCount<SP::cSPCreatureCitizen> const &>,bool> (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; const EA::AutoRefCount<SP::cSPCreatureCitizen> *, eastl::integral_constant<bool,1>)
void eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoInsertValue(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x68) {
    puVar2 = *(undefined4 **)(param_1 + 0x58);
    while (puVar2 != (undefined4 *)0x0) {
      FUN_009a9600((undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      SP::cMeshSimplifier::Simplify((int)puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::DoCopySubtree - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > * (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; const eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *, eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::DoCopySubtree - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > * (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; const eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *, eastl::rbtree_node<EA::AutoRefCount<SP::cSPCreatureCitizen> > *)
void __cdecl eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoCopySubtree(int *param_1,int param_2)

{
  FUN_0093a6c0(param_1,param_2,1);
  FUN_0093a780(param_1,(uint *)(param_2 + 4),1,0);
  FUN_0093a700(param_1,(undefined2 *)(param_2 + 8),1,0);
  FUN_0093a780(param_1,(uint *)(param_2 + 0x18),1,0);
  (**(code **)(*param_1 + 0x30))(param_2 + 0x1c,0x24);
  (**(code **)(*param_1 + 0x30))(param_2 + 0xc,0xc);
  FUN_007d0c10(param_1,(void *)(param_2 + 0x4c));
  (**(code **)(*param_1 + 0x30))(param_2 + 0x40,0xc);
  return;
}


// [PDB] eastl::copy<enum SP::tTribeGoalType *,enum SP::tTribeGoalType *>
// [PDB] authentic signature: near_c SP::tTribeGoalType * (SP::tTribeGoalType *, SP::tTribeGoalType *, SP::tTribeGoalType *)
// [PDB] eastl::copy<enum SP::tTribeGoalType *,enum SP::tTribeGoalType *>
// [PDB] authentic signature: near_c SP::tTribeGoalType * (SP::tTribeGoalType *, SP::tTribeGoalType *, SP::tTribeGoalType *)
undefined1 * __thiscall eastl::copy_enum_SP::tTribeGoalType_enum_SP::tTribeGoalType(void *this,undefined1 *param_1)

{
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)((int)this + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)((int)this + 10) = *(undefined2 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  FUN_0041cb40((void *)((int)this + 0x1c),(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoNukeSubtree((void *)((int)this + 0x4c),(int)(param_1 + 0x4c));
  return this;
}


// [PDB] eastl::get_partition<EA::ResourceMan::Key *,EA::ResourceMan::Key>
// [PDB] authentic signature: near_c EA::ResourceMan::Key * (EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key)
// [PDB] eastl::get_partition<EA::ResourceMan::Key *,EA::ResourceMan::Key>
// [PDB] authentic signature: near_c EA::ResourceMan::Key * (EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key)
int * __cdecl eastl::get_partition_EA::ResourceMan::Key_EA::ResourceMan::Key(int *param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x68) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      eastl::copy_enum_SP::tTribeGoalType_enum_SP::tTribeGoalType((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x68;
  }
  ExceptionList = local_c;
  return param_1;
}


// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<SP::cTribeModeStrategy::cPosseInfo *,SP::cTribeModeStrategy::cPosseInfo *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cTribeModeStrategy::cPosseInfo * (SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *)
// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<SP::cTribeModeStrategy::cPosseInfo *,SP::cTribeModeStrategy::cPosseInfo *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cTribeModeStrategy::cPosseInfo * (SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *)
void __fastcall eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeModeStrategy::cPosseInfo_SP::cTribeModeStrategy::cPosseInfo(int param_1)

{
  FUN_007d0f60((undefined4 *)(param_1 + 4));
  return;
}


// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::SetAbilityMode(SP::cTribeModeStrategy *this, unsigned int param_1)

{
  FUN_007d0f60(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cTribeModeStrategy::SetAbilityMode(SP::cTribeModeStrategy *param_1, unsigned int param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar3 = param_2;
  SP::cTribeModeStrategy::StartCvgTransitionCinematic(param_2,(uint)param_1);
  piVar4 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      puVar1 = (uint *)(*piVar3 + (int)piVar4 * 8);
      FUN_0093a780(piVar2,puVar1,1,0);
      FUN_0093a6c0(piVar2,puVar1 + 1,1);
      FUN_0093a6c0(piVar2,(int)puVar1 + 5,1);
      piVar4 = (int *)((int)piVar4 + 1);
    } while (piVar4 < param_1);
  }
  return piVar2;
}




// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::SetAbilityMode(SP::cTribeModeStrategy *this, unsigned int param_1)

{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_004aa350((undefined4 *)((int)this + 8),(int)(param_1[3] - param_1[2]) >> 2);
  _Size = param_1[3] - (int)param_1[2];
  pvVar1 = memcpy(*(void **)((int)this + 8),(void *)param_1[2],_Size);
  *(void **)((int)this + 0xc) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  return this;
}






















// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, const EA::COM::InterfaceId *)
// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, const EA::COM::InterfaceId *)
undefined4 * __fastcall eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoInsertValue(undefined4 *param_1)

{
  eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(param_1);
  *param_1 = &PTR_LAB_01411f48;
  param_1[0xd] = 0x30bac64;
  FUN_007d1010(param_1 + 0xe);
  param_1[0x31] = 0;
  param_1[0x32] = &_Src_01667bac;
  param_1[0x33] = &_Src_01667bac;
  param_1[0x34] = &DAT_01667bad;
  return param_1;
}


// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, const EA::COM::InterfaceId *)
// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, const EA::COM::InterfaceId *)
void __thiscall eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoInsertValue(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  float10 fVar5;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar5 = (float10)(**(code **)(iVar1 + 0x98))(*puVar2);
  *(float *)(*(int *)((int)this + 0xc) + 0x14) = (float)fVar5;
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"fixed");
  puVar4 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  if ((char)uVar3 != '\0') {
    *puVar4 = *puVar4 | 0x10;
    return;
  }
  *puVar4 = *puVar4 & 0xffffffef;
  return;
}


// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, const EA::COM::InterfaceId *)
// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, const EA::COM::InterfaceId *)
void __thiscall eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoInsertValue(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_c [12];
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xb0))(local_c,*puVar2);
  iVar1 = *(int *)((int)this + 0xc);
  *(undefined4 *)(iVar1 + 0x18) = *puVar2;
  *(undefined4 *)(iVar1 + 0x1c) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x20) = puVar2[2];
  return;
}


// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, const EA::COM::InterfaceId *)
// [PDB] eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum EA::COM::InterfaceId,eastl::sp_vector_allocator> *; EA::COM::InterfaceId *, const EA::COM::InterfaceId *)
void __thiscall eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoInsertValue(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(iVar1 + 0x98))(*puVar2);
  *(float *)(*(int *)((int)this + 0xc) + 0x24) = (float)fVar3;
  return;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; const eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1>::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *; const eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *)
void __thiscall eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1(eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *this, const eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSPCreatureCitizen> >,0,1> *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = SP::cCreatureModeInputStrategy::ReloadTuning((char *)*puVar1,&PTR_s_boundingSphere_0153d798);
  *(char *)(*(int *)((int)this + 0xc) + 0x88) = (char)uVar2;
  return;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cTribeModeStrategy::cPosseInfo *,SP::cTribeModeStrategy::cPosseInfo *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cTribeModeStrategy::cPosseInfo * (SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cTribeModeStrategy::cPosseInfo *,SP::cTribeModeStrategy::cPosseInfo *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cTribeModeStrategy::cPosseInfo * (SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *)
void __thiscall eastl::copy_generic_iterator_0_0_::do_copy_SP::cTribeModeStrategy::cPosseInfo_SP::cTribeModeStrategy::cPosseInfo(void *this,void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_10;
  undefined4 local_c;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,3);
  iVar4 = FUN_00a6ebd0(*(void **)(*(int *)((int)this + 0xc) + 0x90),(char *)*puVar3,0x10);
  local_10 = iVar4;
  if (iVar4 < 0) {
    FUN_0052df30(&local_10,"Unknown split model kernel: %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  uVar5 = SP::cCreatureModeInputStrategy::ReloadTuning((char *)puVar3[1],&PTR_s_negativeOnly_0153d7c8);
  local_c = CONCAT31(local_c._1_3_,(char)uVar5);
  uVar5 = SP::cCreatureModeInputStrategy::ReloadTuning((char *)puVar3[2],&PTR_s_default_0153d7e8);
  iVar1 = *(int *)((int)this + 0xc);
  local_c._0_2_ = CONCAT11((char)uVar5,(undefined1)local_c);
  piVar2 = *(int **)(iVar1 + 0x4c);
  if (piVar2 < *(int **)(iVar1 + 0x50)) {
    *(int **)(iVar1 + 0x4c) = piVar2 + 2;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar4;
      piVar2[1] = local_c;
      return;
    }
  }
  else {
    FUN_007e1340((void *)(iVar1 + 0x48),piVar2,&local_10);
  }
  return;
}


// [PDB] SP::cTribeModeStrategy::cTribeModeStrategy - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::cTribeModeStrategy - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __fastcall __thiscall SP::cTribeModeStrategy::cTribeModeStrategy(SP::cTribeModeStrategy *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215cb8;
  local_c = ExceptionList;
  iVar1 = param_1[0x32];
  local_4 = 0;
  ExceptionList = &local_c;
  if ((1 < param_1[0x34] - iVar1) && (ExceptionList = &local_c, iVar1 != 0)) {
    ExceptionList = &local_c;
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_007d0f60(param_1 + 0xe);
  local_4 = 0xffffffff;
  FUN_0083cd90(param_1);
  ExceptionList = local_c;
  return;
}


























































// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
void __thiscall __thiscall SP::cTribeModeStrategy::PreGameModeTransition(SP::cTribeModeStrategy *this, SP::eGameMode param_1, SP::eGameMode param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + param_1 * 4 + 0xb4);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *(int **)((int)this + param_1 * 4 + 0xb4) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}













// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
void __cdecl __thiscall SP::cTribeModeStrategy::PreGameModeTransition(SP::cTribeModeStrategy *param_1, SP::eGameMode param_2, SP::eGameMode param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))();
    }
    param_1 = param_1 + 0x40;
    param_3 = param_3 + 0x40;
  } while (param_1 != param_2);
  return param_3;
}










// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(SP::cTribeModeStrategy *this, unsigned int param_1)

{
  int *piVar1;
  
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  piVar1 = *(int **)(param_1 + 0x1e);
  *(int **)((int)this + 0x3c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))();
  }
  return this;
}




// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall SP::cTribeModeStrategy::ContinueLoading(SP::cTribeModeStrategy *param_1, unsigned int param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}




















































// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(SP::cTribeModeStrategy *this, unsigned int param_1)

{
  SP::cTribeModeStrategy::ContinueLoading(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(SP::cTribeModeStrategy *this, unsigned int param_1)

{
  int iVar1;
  
  SP::cTribeModeStrategy::ContinueLoading(*(uint *)((int)this + 0x40),*(uint *)((int)this + 0x44));
  iVar1 = *(int *)((int)this + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(SP::cTribeModeStrategy *this, unsigned int param_1)

{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_007d48e0(this,(param_1[1] - *param_1) / 0x78);
  SP::cTribeModeStrategy::ContinueLoading((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}




// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(SP::cTribeModeStrategy *this, unsigned int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 8) = 4;
  local_4 = 0;
  eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoNukeSubtree((void *)((int)this + 0xc),param_1);
  *(undefined ***)this = &PTR_EA::Audio::Eapd::binbuf_eval;
  ExceptionList = local_c;
  return this;
}




// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(SP::cTribeModeStrategy *this, unsigned int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_009a9600(*(undefined4 **)((int)this + 0x18));
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  ExceptionList = local_c;
  return this;
}










// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
void __cdecl __thiscall SP::cTribeModeStrategy::HandleSimulationUpdate(SP::cTribeModeStrategy *param_1, float param_2, float param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    SP::cTribeModeStrategy::HandleSimulationUpdate(param_3 + 1,param_1 + 1);
    param_3[6] = param_1[6];
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}




// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
void __cdecl __thiscall SP::cTribeModeStrategy::HandleSimulationUpdate(SP::cTribeModeStrategy *param_1, float param_2, float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x1c;
    puVar2 = param_3 + -7;
    *puVar2 = *(undefined4 *)(param_2 + -0x1c);
    SP::cTribeModeStrategy::HandleSimulationUpdate(param_3 + -6,(int *)(param_2 + -0x18));
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}




// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
void __cdecl __thiscall SP::cTribeModeStrategy::HandleSimulationUpdate(SP::cTribeModeStrategy *param_1, float param_2, float param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      SP::cTribeModeStrategy::HandleSimulationUpdate(param_1 + 1,param_3 + 1);
      param_1[6] = param_3[6];
      param_1 = param_1 + 7;
    } while (param_1 != param_2);
  }
  return;
}




// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
void __thiscall __thiscall SP::cTribeModeStrategy::HandleSimulationUpdate(SP::cTribeModeStrategy *this, float param_1, float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = SP::cTribeModeStrategy::HandleSimulationUpdate(param_2,*(undefined4 **)((int)this + 4),param_1);
  SP::cTribeModeStrategy::ContinueLoading((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}













// [PDB] SP::cTribeModeStrategy::Read - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cTribeModeStrategy::Read - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cTribeModeStrategy::Read(SP::cTribeModeStrategy *this, SP::cIObjectDatabaseIStream *param_1)

{
  FUN_007d7d00(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}










