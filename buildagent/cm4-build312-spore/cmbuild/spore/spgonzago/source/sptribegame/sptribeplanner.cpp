


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::empty - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlanConfiguration__eastl__7a30cf74.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::empty - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlanConfiguration__eastl__7a30cf74.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
undefined4 __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cTribePlanConfiguration_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTribePlanConfiguration_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::empty(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)
     ) {
    return *(undefined4 *)(*(int *)((int)this + 0x14) + 4 + param_1 * 0x18);
  }
  return 0;
}


// [PDB] eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>::back - see headers/eastl/vector_SP__cTribePlanData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cTribePlanData * (this: eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>::back - see headers/eastl/vector_SP__cTribePlanData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cTribePlanData * (this: eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_::back(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **ppuStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined **ppuStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215ff3;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x28);
  if (param_1 != iVar1) {
    uVar3 = 0;
    ExceptionList = &local_c;
    if ((-1 < iVar1) &&
       (ExceptionList = &local_c,
       iVar1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)) {
      ExceptionList = &local_c;
      (**(code **)(**(int **)(*(int *)((int)this + 0x14) + iVar1 * 0x18) + 0x1c))();
      uVar3 = *(undefined4 *)(*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
    }
    *(int *)((int)this + 0x28) = param_1;
    piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if (piVar2 != (int *)0x0) {
      uStack_5c = 0;
      LOCK();
      uStack_88 = 0;
      UNLOCK();
      ppuStack_8c = &PTR_SP::Audio::cListener::Update;
      uStack_54 = 0;
      uStack_84 = *(undefined4 *)
                   (*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
      uStack_4 = 0;
      uStack_7c = uVar3;
      (**(code **)(*piVar2 + 0x14))(0x212d3e7,&ppuStack_8c,0);
      uStack_4 = 0xffffffff;
      FUN_00421cf0(&ppuStack_8c);
    }
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x28) * 0x18) + 0x18))
              ();
    if (piVar2 != (int *)0x0) {
      uStack_1c = 0;
      LOCK();
      uStack_48 = 0;
      UNLOCK();
      ppuStack_4c = &PTR_SP::Audio::cListener::Update;
      uStack_14 = 0;
      uStack_44 = *(undefined4 *)
                   (*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
      uStack_4 = 1;
      uStack_3c = uVar3;
      (**(code **)(*piVar2 + 0x14))(0x22d1adc,&ppuStack_4c,0);
      uStack_4 = 0xffffffff;
      FUN_00421cf0(&ppuStack_4c);
    }
  }
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlanConfiguration__e_d2c03f58.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const unsigned int *, unsigned int, unsigned int)
// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlanConfiguration__e_d2c03f58.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const unsigned int *, unsigned int, unsigned int)
void eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_SP::cTribePlanConfiguration_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTribePlanConfiguration_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    iVar1 = param_1[2];
    if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
  }
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlannerWindow____eastl__a_7fd90c04.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,0> * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlannerWindow____eastl__a_7fd90c04.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,0> * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> *)
eastl::hash_node<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,0> * __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cTribePlannerWindow_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTribePlannerWindow_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, const eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> *param_1)

{
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  char *_Str1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int aiStack_10 [4];
  
  this_00 = param_1;
  puVar1 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,(int *)&param_1,0,1);
  if (0 < (int)param_1) {
    iVar6 = 0;
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))();
    if (0 < iVar2) {
      do {
        _Str1 = (char *)(**(code **)(**(int **)((int)this + 0x10) + 0x48))(iVar6);
        if ((_Str1 != (char *)0x0) && (iVar3 = _stricmp(_Str1,(char *)*puVar1), iVar3 == 0)) {
          (**(code **)(**(int **)((int)this + 0x10) + 0x40))(iVar6);
          return;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    FUN_0052df30(aiStack_10,"no such mode");
                    // WARNING: Subroutine does not return
    _CxxThrowException(aiStack_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  uVar4 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"list");
  if ((char)uVar4 == '\0') {
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))();
    iVar3 = 0;
    iVar6 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))();
    if (0 < iVar6) {
      do {
        iVar5 = (**(code **)(**(int **)((int)this + 0x10) + 0x34))(iVar3);
        if (iVar5 == iVar2) {
          iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x48))(iVar3);
          if (iVar2 != 0) {
            (**(code **)(**(int **)((int)this + 0x10) + 0x48))(iVar3);
            FUN_00841000(*(int **)((int)this + 4),"Current mode: %s\n");
            return;
          }
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
    }
    FUN_00841000(*(int **)((int)this + 4),"Current mode: 0x%08x\n");
  }
  else {
    iVar6 = 0;
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))();
    if (0 < iVar2) {
      do {
        iVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0x48))(iVar6);
        if (iVar3 != 0) {
          (**(code **)(**(int **)((int)this + 0x10) + 0x48))(iVar6);
          FUN_00841000(*(int **)((int)this + 4),"  %s\n");
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
      return;
    }
  }
  return;
}


// [PDB] eastl::VectorBase<SP::cTribePlanData,eastl::sp_vector_allocator>::VectorBase<SP::cTribePlanData,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cTribePlanData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cTribePlanData,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<SP::cTribePlanData,eastl::sp_vector_allocator>::VectorBase<SP::cTribePlanData,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cTribePlanData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cTribePlanData,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::VectorBase_SP::cTribePlanData_eastl::sp_vector_allocator_::VectorBase_SP::cTribePlanData_eastl::sp_vector_allocator(eastl::VectorBase<SP::cTribePlanData,eastl::sp_vector_allocator> *this, const eastl::sp_vector_allocator *param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  
  if (-1 < param_1) {
    in_EAX = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18;
    if (param_1 < (int)in_EAX) {
      uVar1 = eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_::back(this,param_1);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlannerWindow____eastl__a_7fd90c04.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,0> * *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlannerWindow____eastl__a_7fd90c04.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::cTribePlannerWindow *>,0> * *, unsigned int)
void __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cTribePlannerWindow_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTribePlannerWindow_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216029;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01412598;
  param_1[1] = &PTR_LAB_01412584;
  param_1[2] = &PTR_LAB_01412580;
  local_4 = 3;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 0xc))();
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_007d8cc0(param_1 + 5);
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::VectorBase<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator>::DoAllocate - see headers/eastl/VectorBase_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allo_5cb5aa4a.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > * (this: eastl::VectorBase<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> *; unsigned int)
// [PDB] eastl::VectorBase<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator>::DoAllocate - see headers/eastl/VectorBase_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allo_5cb5aa4a.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > * (this: eastl::VectorBase<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> *; unsigned int)
undefined4 * eastl::VectorBase_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::allocator_::DoAllocate(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,&DAT_013ebc58,0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &PTR_SP::Audio::cListener::Update;
    puVar1[3] = 0;
    puVar1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_01412598;
    puVar1[1] = &PTR_LAB_01412584;
    puVar1[2] = &PTR_LAB_01412580;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[10] = 0xffffffff;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


// [PDB] SP::PLANNER_RAIDING_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
// [PDB] SP::PLANNER_RAIDING_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
uint __thiscall __thiscall SP::PLANNER_RAIDING_Decide(void *this,int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18;
  iVar3 = 0;
  if (0 < (int)uVar1) {
    piVar4 = (int *)(*(int *)((int)this + 0x14) + 4);
    do {
      if (*piVar4 == param_1) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + iVar3 * 0x18) + 0x14))();
        piVar2 = (int *)(*(int *)((int)this + 0x14) + iVar3 * 0x18);
        piVar4 = piVar2 + 6;
        if (piVar4 < *(int **)((int)this + 0x18)) {
          FUN_007d8980(piVar4,*(int **)((int)this + 0x18),piVar2);
        }
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -0x18;
        piVar4 = *(int **)((int)this + 0x18);
        iVar3 = piVar4[2];
        if ((1 < piVar4[4] - iVar3) && (iVar3 != 0)) {
          iVar3 = SP::cMeshSimplifier::Simplify(iVar3);
        }
        if ((int *)*piVar4 != (int *)0x0) {
          iVar3 = (**(code **)(*(int *)*piVar4 + 4))();
        }
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar3 < (int)uVar1);
  }
  return uVar1 & 0xffffff00;
}


// [PDB] SP::PLANNER_GATHERING_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
// [PDB] SP::PLANNER_GATHERING_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
uint __fastcall __thiscall SP::PLANNER_GATHERING_Decide(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x18);
  do {
    if (*piVar2 == 0x1c) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while ((int)uVar1 < 3);
  return uVar1 & 0xffffff00;
}


// [PDB] SP::PLANNER_FISHING_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
// [PDB] SP::PLANNER_FISHING_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
void __fastcall __thiscall SP::PLANNER_FISHING_Decide(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  short sVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xc7c4f8;
  puStack_18 = (undefined *)0x7d9475;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  if (cVar4 != '\0') {
    puStack_18 = (undefined *)0xc7c4f8;
    puStack_1c = (undefined *)0x7d948f;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x28) = *puVar5;
  }
  puStack_18 = &DAT_015e688f;
  puStack_1c = (undefined *)0x7d94cb;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  if (cVar4 == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  else {
    puStack_1c = &DAT_015e688f;
    uStack_20 = 0x7d94de;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (uVar1 = DAT_015d1168, sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        uVar1 = *(undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        uVar1 = *(undefined4 *)*puVar5;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  puStack_1c = (undefined *)0xc7c4fa;
  uStack_20 = 0x7d9523;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_20 = 0xc7c4fa;
    uStack_24 = 0x7d9536;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x30) = *puVar5;
  }
  uStack_20 = 0xc7c4f9;
  uStack_24 = 0x7d9572;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_24 = 0xc7c4f9;
    uStack_28 = 0x7d9585;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x38) = *puVar5;
  }
  uStack_24 = 0xc7c4fb;
  uStack_28 = 0x7d95c1;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_28 = 0xc7c4fb;
    uStack_2c = 0x7d95d4;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0xd4) = uVar1;
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
  }
  uStack_28 = 0xc7c4fc;
  uStack_2c = 0x7d961f;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_2c = 0xc7c4fc;
    puStack_30 = (undefined4 *)0x7d9632;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x58) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x5c) = fVar2 * 0.017453292;
  }
  uStack_2c = 0xc7c4fd;
  puStack_30 = (undefined4 *)0x7d967f;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  if (cVar4 != '\0') {
    puStack_30 = (undefined4 *)0xc7c4fd;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x48) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x4c) = fVar2 * 0.017453292;
  }
  puStack_30 = (undefined4 *)0x6fda2e1c;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))(0x6fda2e1c);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0xcc) = uVar1;
    *(undefined4 *)(param_1 + 0xd8) = uVar1;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))(0x8fda2e23);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))(0x8fda2e23);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0xd0) = *puVar5;
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xcc);
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))(0xfe243b);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))(0xfe243b);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    *(float *)(param_1 + 0x114) = *pfVar6 * 0.017453292;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))(0xfe243f);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))(0xfe243f);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    *(float *)(param_1 + 0x118) = *pfVar6 * 0.017453292;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(0x1102b20,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x11c) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(0x1102b2f,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x120) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(0xfe23b2,&puStack_30), cVar4 != '\0'
      )) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x10c) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(0xfe2437,&puStack_30), cVar4 != '\0'
      )) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x110) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(&DAT_015e0f54,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(&DAT_015e6baa,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x34) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(&DAT_015e84cd,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(0xdfb41e3f,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)puVar5;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))(0x44c6220);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))(0x44c6220);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 != 0xd) && (sVar3 != 0x10)) {
      *(undefined4 *)(param_1 + 0xbc) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar5 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)*puVar5;
      return;
    }
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
  }
  return;
}


// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
void __cdecl __thiscall SP::cTribePlanConfiguration::LoadTuning(SP::cTribePlanConfiguration *param_1)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x124,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_007d9fb0(this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}







// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
void __thiscall SP::cTribePlanConfiguration::LoadTuning(SP::cTribePlanConfiguration * pThis)

{
  return &DAT_016778dc;
}




// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
void __cdecl __thiscall SP::cTribePlanConfiguration::LoadTuning(SP::cTribePlanConfiguration *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x54))(0x264fc2b);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x4c))(0x264fc2b,"OfflineEffects");
    (**(code **)(*piVar1 + 0xc))(4);
  }
  (**(code **)(*piVar1 + 0x34))();
  (**(code **)(*piVar1 + 0x40))();
  return piVar1;
}




// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
void __thiscall SP::cTribePlanConfiguration::LoadTuning(SP::cTribePlanConfiguration *param_1)

{
  ulonglong uVar1;
  
  if ((param_1 == 0) || (param_1 == -1)) {
    param_1 = -0x21524111;
  }
  SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc,param_1);
  SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
  SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
  uVar1 = SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
  return uVar1;
}




// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::find - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlanConfiguration__eastl__7a30cf74.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,0,0> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const unsigned int *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::find - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTribePlanConfiguration__eastl__7a30cf74.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,0,0> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTribePlanConfiguration>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTribePlanConfiguration> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const unsigned int *)
void __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cTribePlanConfiguration_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTribePlanConfiguration_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *local_78;
  int local_74;
  undefined4 local_70;
  undefined1 local_64 [32];
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012160d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0067dd30();
  uVar3 = 0;
  if (iVar2 != 0) {
    local_78 = (undefined4 *)0x0;
    local_74 = 0;
    local_70 = 0;
    local_4 = 0;
    FUN_004cd3c0(&local_78,9);
    puVar1 = local_78;
    *local_78 = 0x46170a6;
    local_78[1] = 0x461709e;
    uVar4 = local_74 - (int)local_78 >> 2;
    *(undefined1 *)(local_78 + 2) = 0x9f;
    if (uVar4 != 0) {
      do {
        SP::cSPUISpace::cSPUISpace((int)local_64);
        memset(&local_44,0,0x38);
        local_40 = local_64;
        local_44 = 2;
        local_34 = 1;
        local_2c = 3;
        local_24 = 3;
        (**(code **)(param_1 + 0xc))(&local_44);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    if (puVar1[-1] != 0) {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
  }
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::lower_bound<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::less<unsigned int> > >
// [PDB] authentic signature: near_c eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > * (eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, const eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::less<unsigned int> >)
// [PDB] eastl::lower_bound<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::less<unsigned int> > >
// [PDB] authentic signature: near_c eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > * (eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, const eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::less<unsigned int> >)
void __cdecl eastl::lower_bound_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::map_value_compare_unsigned_int_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::less_unsigned_int(void *param_1,char *param_2)

{
  if ((_DAT_01638284 & 1) == 0) {
    _DAT_01638284 = _DAT_01638284 | 1;
    DAT_01638280 = 0;
    _atexit((_func_4879 *)&LAB_013c0100);
  }
  FUN_007db3a0(&DAT_01638254,param_1,param_2);
  return;
}


// [PDB] eastl::lower_bound<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *,unsigned int,eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::less<unsigned int> > >
// [PDB] authentic signature: near_c eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > * (eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, const unsigned int *, eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::less<unsigned int> >)
// [PDB] eastl::lower_bound<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *,unsigned int,eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::less<unsigned int> > >
// [PDB] authentic signature: near_c eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > * (eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, const unsigned int *, eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::less<unsigned int> >)
undefined4 __thiscall eastl::lower_bound_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_unsigned_int_eastl::map_value_compare_unsigned_int_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::less_unsigned_int(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)this;
  iVar2 = *(int *)((int)this + 4) - (int)puVar1 >> 2;
  iVar4 = 0;
  puVar3 = puVar1;
  if (0 < iVar2) {
    do {
      if (*(int *)*puVar3 == param_1) {
        return puVar1[iVar4];
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}


// [PDB] eastl::hash_map<unsigned int,SP::cTribePlannerWindow *,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>::hash_map<unsigned int,SP::cTribePlannerWindow *,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0> - see headers/eastl/hash_map_unsigned_int_SP__cTribePlannerWindow___eastl__hash_unsigned_int__eastl__equal_to__01f81c28.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_map<unsigned int,SP::cTribePlannerWindow *,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0> *; const eastl::allocator *)
// [PDB] eastl::hash_map<unsigned int,SP::cTribePlannerWindow *,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>::hash_map<unsigned int,SP::cTribePlannerWindow *,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0> - see headers/eastl/hash_map_unsigned_int_SP__cTribePlannerWindow___eastl__hash_unsigned_int__eastl__equal_to__01f81c28.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_map<unsigned int,SP::cTribePlannerWindow *,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0> *; const eastl::allocator *)
undefined4 __fastcall eastl::hash_map_unsigned_int_SP::cTribePlannerWindow_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_::hash_map_unsigned_int_SP::cTribePlannerWindow_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0(int *param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1[1] - *param_1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(*param_1 + uVar3 * 4);
      if (iVar1 != 0) {
        eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)(iVar1 + 0x24));
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(param_1[1] - *param_1 >> 2));
  }
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  pvVar2 = memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}


// [PDB] SP::cTribePlanData::Reset - see headers/SP/cTribePlanData.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanData *; void)
// [PDB] SP::cTribePlanData::Reset - see headers/SP/cTribePlanData.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanData *; void)
void __fastcall __thiscall SP::cTribePlanData::Reset(SP::cTribePlanData *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216163;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::rtext_senditup;
  param_1[1] = &PTR_LAB_01412ba0;
  param_1[2] = &PTR_LAB_01412b9c;
  iVar1 = param_1[0x53];
  local_4 = 1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x4e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}




// [PDB] SP::PLANNER_RAIDING_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_RAIDING_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
void __cdecl __thiscall SP::PLANNER_RAIDING_Activate(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = *param_3;
  fVar6 = *param_2;
  fVar7 = param_3[3];
  fVar8 = param_2[3];
  fVar9 = param_2[2];
  param_1[2] = fVar8 * fVar2 + fVar7 * fVar4 + (fVar6 * fVar1 - fVar5 * fVar3);
  fVar10 = param_2[3];
  fVar11 = param_3[3];
  fVar12 = param_2[1];
  *param_1 = fVar8 * fVar5 + fVar7 * fVar6 + (fVar2 * fVar3 - fVar1 * fVar4);
  param_1[1] = fVar8 * fVar1 + fVar7 * fVar3 + (fVar5 * fVar4 - fVar2 * fVar6);
  param_1[3] = fVar10 * fVar11 - (fVar5 * fVar6 + fVar2 * fVar9 + fVar1 * fVar12);
  return;
}


// [PDB] SP::PLANNER_RAIDING_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_RAIDING_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
undefined4 * __thiscall __thiscall SP::PLANNER_RAIDING_Activate(void *this,byte param_1)

{
  SP::cTribePlanData::Reset(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::GiveMatingOrders
// [PDB] authentic signature: near_c bool8 (SP::cTribePlannerContext *, SP::cTribePlanData *)
// [PDB] SP::GiveMatingOrders
// [PDB] authentic signature: near_c bool8 (SP::cTribePlannerContext *, SP::cTribePlanData *)
int * __cdecl __thiscall SP::GiveMatingOrders(undefined4 *param_1)

{
  void *this;
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x3a4,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    piVar1 = FUN_007df450(this,param_1);
    ExceptionList = local_c;
    return piVar1;
  }
  ExceptionList = local_c;
  return (int *)0x0;
}


// [PDB] eastl::uninitialized_copy_ptr<SP::cTribePlanData *,SP::cTribePlanData *,SP::cTribePlanData *>
// [PDB] authentic signature: near_c SP::cTribePlanData * (SP::cTribePlanData *, SP::cTribePlanData *, SP::cTribePlanData *)
// [PDB] eastl::uninitialized_copy_ptr<SP::cTribePlanData *,SP::cTribePlanData *,SP::cTribePlanData *>
// [PDB] authentic signature: near_c SP::cTribePlanData * (SP::cTribePlanData *, SP::cTribePlanData *, SP::cTribePlanData *)
void __thiscall eastl::uninitialized_copy_ptr_SP::cTribePlanData_SP::cTribePlanData_SP::cTribePlanData(void *this,int *param_1)

{
  int iVar1;
  uint local_4;
  
  local_4 = *(uint *)this;
  FUN_0093aa70(param_1,&local_4,1,0);
  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (**(code **)(*param_1 + 0x38))();
    local_4 = *(uint *)(*(int *)((int)this + 4) + 0xc);
    FUN_0093aa70(param_1,&local_4,1,0);
    (**(code **)(*param_1 + 0x38))();
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    (**(code **)(*param_1 + 0x38))();
    (**(code **)(*param_1 + 0x38))();
    FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
    (**(code **)(*param_1 + 0x38))(*(undefined4 *)((int)this + 8),0xc);
    (**(code **)(*param_1 + 0x38))(*(int *)((int)this + 8) + 0xc,0xc);
  }
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  return;
}


// [PDB] SP::GetTribePlanConfiguration
// [PDB] authentic signature: near_c SP::cTribePlanConfiguration * (unsigned int)
// [PDB] SP::GetTribePlanConfiguration
// [PDB] authentic signature: near_c SP::cTribePlanConfiguration * (unsigned int)
void __thiscall __thiscall SP::GetTribePlanConfiguration(void *this,int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int local_10 [4];
  
  if (*(int *)((int)this + 4) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (*(int *)((int)this + 8) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 8));
    *(undefined4 *)((int)this + 8) = 0;
  }
  if ((param_1 == 0) || (param_1 == 1)) {
    uVar1 = SP::cMeshSimplifier::Simplify(0x10,&DAT_013ebc58,0);
    uVar2 = 0x10;
  }
  else {
    if (param_1 != 2) {
      if (param_1 < 0) {
        *(int *)this = param_1;
        *(undefined4 *)((int)this + 4) = 0;
        return;
      }
      FUN_0052df30(local_10,"Unknown split model kernel type.");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    uVar1 = SP::cMeshSimplifier::Simplify(0x1c,&DAT_013ebc58,0);
    uVar2 = 0x1c;
  }
  *(undefined4 *)((int)this + 4) = uVar1;
  uVar1 = SP::cMeshSimplifier::Simplify(uVar2,&DAT_013ebc58,0);
  *(int *)this = param_1;
  *(undefined4 *)((int)this + 8) = uVar1;
  return;
}


// [PDB] SP::GetTribePlanConfiguration
// [PDB] authentic signature: near_c SP::cTribePlanConfiguration * (unsigned int)
// [PDB] SP::GetTribePlanConfiguration
// [PDB] authentic signature: near_c SP::cTribePlanConfiguration * (unsigned int)
void __thiscall __thiscall SP::GetTribePlanConfiguration(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int local_10 [4];
  
  if (*(int *)this != 0) {
    FUN_0052df30(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1 = *(undefined4 **)((int)this + 8);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return;
}


// [PDB] SP::GetTribePlanConfiguration
// [PDB] authentic signature: near_c SP::cTribePlanConfiguration * (unsigned int)
// [PDB] SP::GetTribePlanConfiguration
// [PDB] authentic signature: near_c SP::cTribePlanConfiguration * (unsigned int)
void __thiscall __thiscall SP::GetTribePlanConfiguration(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int local_10 [4];
  
  if ((*(int *)this != 1) && (*(int *)this != 2)) {
    FUN_0052df30(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1 = *(undefined4 **)((int)this + 8);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return;
}





// [PDB] SP::DeactivatePlan
// [PDB] authentic signature: near_c void (SP::cTribePlannerContext *, unsigned int, unsigned int, bool8)
// [PDB] SP::DeactivatePlan
// [PDB] authentic signature: near_c void (SP::cTribePlannerContext *, unsigned int, unsigned int, bool8)
void __thiscall __thiscall SP::DeactivatePlan(void *this,void *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,(int *)&param_1,1,3);
  pcVar1 = (char *)*puVar2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  SP::MainBehaviorWndProc((void *)((int)this + 0x40),(char *)*puVar2,pcVar3);
  if (1 < (int)param_1) {
    SP::sPostLaunchEditorMessage(*(void **)((int)this + 0x30),(int)puVar2,(int)param_1,0x29);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))(this);
  return;
}


// [PDB] SP::PLANNER_PLAN_GIFT_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
// [PDB] SP::PLANNER_PLAN_GIFT_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
void __thiscall SP::PLANNER_PLAN_GIFT_Decide(void)

{
  _DAT_01675c54 = 2;
  _DAT_01675c58 = 2;
  _DAT_01675c3c = FUN_007e0280;
  _DAT_01675c48 = &LAB_007e07a0;
  _DAT_01675c4c = &LAB_007dfbd0;
  _DAT_016763d4 = FUN_007e0850;
  _DAT_016763dc = &LAB_007dfbf0;
  _DAT_016763e0 = anonymous_namespace_::ParsePaintUnsigned;
  _DAT_016763e8 = 1;
  _DAT_016763ec = 1;
  return;
}


// [PDB] SP::PLANNER_PLAN_STEAL_BABY_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
// [PDB] SP::PLANNER_PLAN_STEAL_BABY_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
void __fastcall __thiscall SP::PLANNER_PLAN_STEAL_BABY_Decide(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012171d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0141304c;
  param_1[1] = &PTR_LAB_01413048;
  iVar1 = param_1[7];
  local_4 = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  puVar2 = (undefined4 *)param_1[6];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)(1);
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}


// [PDB] SP::PLANNER_MATING_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
// [PDB] SP::PLANNER_MATING_Decide
// [PDB] authentic signature: near_c float (void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *)
undefined4 * __thiscall __thiscall SP::PLANNER_MATING_Decide(void *this,byte param_1)

{
  SP::PLANNER_PLAN_STEAL_BABY_Decide(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
void __thiscall __thiscall SP::PLANNER_PREPARING_Tick(void *this,int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iStack_8;
  undefined4 uStack_4;
  
  if (param_1 != 0) {
    cVar1 = *(char *)((int)this + 0x14);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this + 0xc))(1);
    }
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x30);
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    puVar3 = *(undefined4 **)((int)this + 0x18);
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      *(undefined4 **)((int)this + 0x18) = puVar2;
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        puVar3[1] = 1;
        (**(code **)*puVar3)(1);
      }
    }
    FUN_007e12b0((void *)((int)this + 0x1c),*(uint *)(param_1 + 0x20));
    for (piVar6 = *(int **)(param_1 + 0x14); piVar6 != (int *)(param_1 + 0x10);
        piVar6 = FUN_00921580(piVar6)) {
      piVar5 = *(int **)((int)this + 0x20);
      iStack_8 = piVar6[4];
      uStack_4 = 0;
      if (piVar5 < *(int **)((int)this + 0x24)) {
        *(int **)((int)this + 0x20) = piVar5 + 2;
        if (piVar5 != (int *)0x0) {
          *piVar5 = iStack_8;
          piVar5[1] = 0;
        }
      }
      else {
        FUN_007e1340((void *)((int)this + 0x1c),piVar5,&iStack_8);
      }
    }
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this + 8))(1);
    }
  }
  return;
}


// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
void __thiscall __thiscall SP::PLANNER_PREPARING_Tick(void *this,undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_2 + 0xa0))();
  *(undefined4 *)((int)this + 0x10) = uVar1;
  if (*(int **)(param_3 + 200) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_3 + 200) + 0xc))(0x32f9668);
    SP::PLANNER_PREPARING_Tick(this,iVar2);
  }
  return;
}


// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
void __fastcall __thiscall SP::PLANNER_PREPARING_Tick(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int local_8 [2];
  
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(int *)(param_1 + 0x18) != 0)) {
    piVar1 = *(int **)(param_1 + 0x20);
    piVar3 = *(int **)(param_1 + 0x1c);
    if (piVar3 != piVar1) {
      do {
        piVar2 = (int *)SP::cTribeModeStrategy::HandleSimulationUpdate(*(void **)(param_1 + 0x18),local_8,*piVar3,
                                     (undefined2 *)(param_1 + 0x30),0);
        *piVar3 = *piVar2;
        piVar3[1] = piVar2[1];
        piVar3 = piVar3 + 2;
      } while (piVar3 != piVar1);
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  return;
}


// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
undefined4 __fastcall __thiscall SP::PLANNER_PREPARING_Tick(int param_1)

{
  uint3 extraout_var;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x140);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x140) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x144),*(int *)(param_1 + 0x148),
                 *(uint *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x150));
    iVar2 = (uint)extraout_var << 8;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    piVar1 = (int *)SP::cBuildingCityHall::Read();
    iVar2 = (**(code **)(*piVar1 + 0x1c))(*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (*(int **)(param_1 + 0x154) == (int *)0x0) {
    if (*(int **)(param_1 + 0x158) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x158) + 0xc))();
      piVar1 = *(int **)(param_1 + 0x158);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x158) = 0;
        iVar2 = (**(code **)(*piVar1 + 4))();
      }
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x154) + 0xc))();
    piVar1 = *(int **)(param_1 + 0x154);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x154) = 0;
      uVar3 = (**(code **)(*piVar1 + 4))();
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
int * __cdecl __thiscall SP::PLANNER_PREPARING_Tick(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    piVar1 = (int *)*param_1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_2;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      piVar1[1] = param_2[1];
    }
    *param_1 = *param_1 + 8;
  }
  ExceptionList = local_c;
  return param_1;
}


// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
int * __cdecl __thiscall SP::PLANNER_PREPARING_Tick(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  void **ppvVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_PREPARING_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
int __cdecl __thiscall SP::PLANNER_PREPARING_Tick(int *param_1,int *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))();
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] SP::PLANNER_STEALING_BABY_Deactivate
// [PDB] authentic signature: near_c void (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_STEALING_BABY_Deactivate
// [PDB] authentic signature: near_c void (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *)
int __thiscall SP::PLANNER_STEALING_BABY_Deactivate(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 8,&DAT_013ebc58,0);
  }
  SP::PLANNER_PREPARING_Tick(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


// [PDB] SP::PLANNER_GIFTING_Deactivate
// [PDB] authentic signature: near_c void (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_GIFTING_Deactivate
// [PDB] authentic signature: near_c void (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *)
void __thiscall __thiscall SP::PLANNER_GIFTING_Deactivate(void *this,void *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  pcVar1 = (char *)*puVar2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  SP::MainBehaviorWndProc((void *)(*(int *)((int)this + 0xc) + 0x68),(char *)*puVar2,pcVar3);
  return;
}


// [PDB] SP::PLANNER_GATHERING_Deactivate
// [PDB] authentic signature: near_c void (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_GATHERING_Deactivate
// [PDB] authentic signature: near_c void (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *)
void __fastcall __thiscall SP::PLANNER_GATHERING_Deactivate(int param_1)

{
  SP::cSPUISpace::HandleMessage(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}


// [PDB] SP::PLANNER_GATHERING_Deactivate
// [PDB] authentic signature: near_c void (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_GATHERING_Deactivate
// [PDB] authentic signature: near_c void (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *)
undefined4 __fastcall __thiscall SP::PLANNER_GATHERING_Deactivate(int param_1)

{
  int local_8 [2];
  
  FUN_00645ed0((void *)(param_1 + 0xb8),local_8,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xbc) >> 8),
                  local_8[0] != *(int *)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xc0) * 4));
}


// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
void __thiscall __thiscall SP::PLANNER_ASSEMBLE_WORKERS_Tick(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = (param_2[1] ^ *param_2) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_8 = *(uint **)(iVar1 + uVar2 * 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  if (local_8 != (uint *)0x0) {
    do {
      if ((*param_2 == *local_8) && (param_2[1] == local_8[1])) goto LAB_007e29a8;
      local_8 = (uint *)local_8[3];
    } while (local_8 != (uint *)0x0);
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_007e29a8:
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}


// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
void __thiscall __thiscall SP::PLANNER_ASSEMBLE_WORKERS_Tick(void *this,undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar1 = param_2[1];
  uVar2 = *param_2;
  uVar6 = (uVar1 ^ uVar2) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar5 = *(uint **)(iVar3 + uVar6 * 4);
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)SP::cMeshSimplifier::Simplify(0x10,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
      }
      puVar5[3] = 0;
      if (local_8[0] != '\0') {
        uVar6 = (uVar1 ^ uVar2) % local_4;
        FUN_007e1950(this,local_4);
      }
      iVar3 = uVar6 * 4;
      puVar5[3] = *(uint *)(iVar3 + *(int *)((int)this + 4));
      *(uint **)(iVar3 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar3;
      return;
    }
    if ((*param_2 == *puVar5) && (param_2[1] == puVar5[1])) break;
    puVar5 = (uint *)puVar5[3];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar6 * 4;
  return;
}


// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
void * __thiscall __thiscall SP::PLANNER_ASSEMBLE_WORKERS_Tick(void *this,int *param_1)

{
  undefined4 *this_00;
  int iVar1;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121663e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007e2520(this,param_1);
  local_4 = 0;
  FUN_007e2520((void *)((int)this + 0x14),piVar2 + 5);
  local_4._0_1_ = 1;
  SP::ImmediatelyStopWeaponsAndProjectiles((undefined4 *)((int)this + 0x28),piVar2[0xb] - piVar2[10] >> 3);
  SP::cSolarSystem::InitTuning(&param_1,(undefined4 *)piVar2[10],(undefined4 *)piVar2[0xb],
               *(undefined4 **)((int)this + 0x28));
  *(int **)((int)this + 0x2c) = param_1;
  this_00 = (undefined4 *)((int)this + 0x3c);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  iVar1 = piVar2[0x10];
  param_1 = (int *)piVar2[0xf];
  _Size = iVar1 - (int)param_1;
  local_4 = CONCAT31(local_4._1_3_,2);
  SP::IndexToDirection(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,param_1,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)param_1));
  *(undefined1 **)((int)this + 0x40) = puVar3;
  *puVar3 = 0;
  *(int *)((int)this + 0x4c) = piVar2[0x13];
  ExceptionList = local_c;
  return this;
}


// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
void __thiscall SP::PLANNER_ASSEMBLE_WORKERS_Tick(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 9) {
    FUN_007e1a80(param_1);
  }
  return;
}


// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
void * __cdecl __thiscall SP::PLANNER_ASSEMBLE_WORKERS_Tick(int *param_1,int *param_2,void *param_3)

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
      SP::PLANNER_ASSEMBLE_WORKERS_Tick(param_3,param_1);
    }
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
// [PDB] SP::PLANNER_ASSEMBLE_WORKERS_Tick
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float)
int __cdecl __thiscall SP::PLANNER_ASSEMBLE_WORKERS_Tick(int *param_1,int *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007e2680(param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x50;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
void __thiscall __thiscall SP::PLANNER_EQUIP_WORKERS_Activate(void *this,void *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,2);
  uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))(*puVar3);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x94))(puVar3[1]);
  iVar1 = *(int *)((int)this + 0xc);
  puVar3 = *(undefined4 **)(iVar1 + 0x58);
  if (puVar3 < *(undefined4 **)(iVar1 + 0x5c)) {
    *(undefined4 **)(iVar1 + 0x58) = puVar3 + 2;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar4;
      puVar3[1] = CONCAT31((int3)((uint)uVar4 >> 8),uVar2);
      return;
    }
  }
  else {
    FUN_007e1340((void *)(iVar1 + 0x54),puVar3,(undefined4 *)&stack0xfffffff0);
  }
  return;
}


// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
undefined4 __thiscall __thiscall SP::PLANNER_EQUIP_WORKERS_Activate(void *this,char *param_1)

{
  int *this_00;
  char *pcVar1;
  char *pcVar2;
  int local_8 [2];
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x164);
  SP::MainBehaviorWndProc(this_00,param_1,pcVar2);
  SP::cCreatureModeInputStrategy::ReloadTuning(this_00);
  FUN_007e2ea0((void *)((int)this + 0xf8),local_8,this_00);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4)) {
    return *(undefined4 *)(local_8[0] + 0x10);
  }
  return 0xffffffff;
}


// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
void __thiscall __thiscall SP::PLANNER_EQUIP_WORKERS_Activate(void *this,uint param_1,undefined4 param_2)

{
  uint local_10;
  undefined4 local_c;
  int local_8 [2];
  
  local_10 = param_1;
  local_c = param_2;
  SP::PLANNER_ASSEMBLE_WORKERS_Tick((void *)((int)this + 0xd8),local_8,&local_10);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xdc) + *(int *)((int)this + 0xe0) * 4)) {
    FUN_007e2ce0(this,*(int *)(local_8[0] + 8));
  }
  return;
}


// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
int __thiscall __thiscall SP::PLANNER_EQUIP_WORKERS_Activate(void *this,uint *param_1)

{
  uint local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c [3];
  
  SP::PLANNER_ASSEMBLE_WORKERS_Tick(this,&local_18,param_1);
  if (local_18 == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = 0;
    SP::PLANNER_ASSEMBLE_WORKERS_Tick(this,local_c,&local_18);
    local_18 = local_c[0];
  }
  return local_18 + 8;
}


// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
int * __thiscall __thiscall SP::PLANNER_EQUIP_WORKERS_Activate(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 3) < uVar8) {
      iVar5 = SP::PLANNER_STEALING_BABY_Deactivate(uVar8,piVar1,piVar3);
      FUN_007e1a50(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 8;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 8;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 3;
    if (uVar7 < uVar8) {
      FUN_007e1b00(piVar1,piVar1 + uVar7 * 2,piVar2);
      SP::PLANNER_PREPARING_Tick((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
      return this;
    }
    piVar6 = FUN_007e1b00(piVar1,piVar3,piVar2);
    FUN_007e1a50(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
  }
  return this;
}


// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
// [PDB] SP::PLANNER_EQUIP_WORKERS_Activate
// [PDB] authentic signature: near_c bool8 (void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *)
void __fastcall __thiscall SP::PLANNER_EQUIP_WORKERS_Activate(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 0x14) {
    FUN_007e2680(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}























// [PDB] eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTribePlanData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> *; SP::cTribePlanData *, unsigned int, const SP::cTribePlanData *)
// [PDB] eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTribePlanData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> *; SP::cTribePlanData *, unsigned int, const SP::cTribePlanData *)
void __thiscall eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_::DoInsertValues(void *this,void *param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = *(int **)((int)this + 0xfc);
  puVar6 = (undefined4 *)*piVar5;
  if (puVar6 == (undefined4 *)0x0) {
    piVar5 = piVar5 + 1;
    iVar2 = *piVar5;
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar6 = (undefined4 *)*piVar5;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4);
  while (puVar6 != puVar3) {
    FUN_00553cc0(param_1,puVar6);
    puVar4 = *(undefined4 **)((int)param_2 + 4);
    if (puVar4 < *(undefined4 **)((int)param_2 + 8)) {
      *(undefined4 **)((int)param_2 + 4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = puVar6[4];
      }
    }
    else {
      FUN_004558a0(param_2,puVar4,puVar6 + 4);
    }
    puVar6 = (undefined4 *)puVar6[5];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return;
}


// [PDB] eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>::insert - see headers/eastl/vector_SP__cTribePlanData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> *; SP::cTribePlanData *, unsigned int, const SP::cTribePlanData *)
// [PDB] eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>::insert - see headers/eastl/vector_SP__cTribePlanData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> *; SP::cTribePlanData *, unsigned int, const SP::cTribePlanData *)
void __fastcall eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_::insert(undefined4 *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[4] = 0xceee7649;
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01413628;
  param_1[1] = &PTR_LAB_01413614;
  param_1[2] = &PTR_LAB_01413610;
  param_1[5] = 0;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bad;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bad;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0xffffffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x40000000;
  param_1[0x30] = 1;
  param_1[0x2f] = &DAT_0154df28;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0x40000000;
  param_1[0x38] = 1;
  param_1[0x37] = &DAT_0154df28;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x40000000;
  param_1[0x40] = 1;
  param_1[0x3f] = &DAT_0154df28;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = &_Src_01667bac;
  param_1[0x5a] = &_Src_01667bac;
  param_1[0x5b] = &DAT_01667bad;
  return;
}


// [PDB] eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator>::DoInsertValues - see headers/eastl/vector_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocato_af51cc46.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> *; eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, unsigned int, const eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *)
// [PDB] eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator>::DoInsertValues - see headers/eastl/vector_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocato_af51cc46.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> *; eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *, unsigned int, const eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> > *)
undefined4 * __thiscall eastl::vector_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::allocator_::DoInsertValues(void *this,byte param_1)

{
  FUN_007e4bc0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector_map<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> >::operator[] - see headers/eastl/vector_map_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator__eastl_d0c7c377.h
// [PDB] authentic signature: thiscall eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> * (this: eastl::vector_map<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> > *; const unsigned int *)
// [PDB] eastl::vector_map<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> >::operator[] - see headers/eastl/vector_map_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator__eastl_d0c7c377.h
// [PDB] authentic signature: thiscall eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> * (this: eastl::vector_map<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> > *; const unsigned int *)
eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> * __thiscall eastl::vector_map_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::allocator_::operator(eastl::vector_map<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,eastl::vector<SP::cTribePlanData,eastl::sp_vector_allocator> >,eastl::allocator> > *this, const unsigned int *param_1)

{
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0x14;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      SP::PLANNER_ASSEMBLE_WORKERS_Tick(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007e5890(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}





