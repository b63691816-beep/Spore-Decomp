// [PDB] `anonymous namespace'::GetTimeOfDay
// [PDB] authentic signature: near_c int (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::GetTimeOfDay
// [PDB] authentic signature: near_c int (SP::cSPCreatureAnimal *)
int __cdecl anonymous_namespace_::GetTimeOfDay(SP::cSPCreatureAnimal *param_1)

{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (((param_1 == 0x2399be55) || (param_1 == 0x24682294)) || (param_1 == 0x476a98c7)) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}


// [PDB] `anonymous namespace'::GetTimeOfDay
// [PDB] authentic signature: near_c int (SP::cTribe *)
// [PDB] `anonymous namespace'::GetTimeOfDay
// [PDB] authentic signature: near_c int (SP::cTribe *)
int __fastcall anonymous_namespace_::GetTimeOfDay_cTribe(SP::cTribe *param_1)

{
  *param_1 = &PTR_FUN_013effb8;
  *param_1 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013eff74;
  *param_1 = &PTR_FUN_013eff40;
  return param_1;
}


// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,1,0>::operator* - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__eastl__multimap_enum_SP__eCreatureSched_5d7050a9.h
// [PDB] authentic signature: thiscall const eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> > * (this: const eastl::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,1,0> *; void)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,1,0>::operator* - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__eastl__multimap_enum_SP__eCreatureSched_5d7050a9.h
// [PDB] authentic signature: thiscall const eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> > * (this: const eastl::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,1,0> *; void)
undefined4 * __thiscall eastl::hashtable_iterator_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_1_0_::operator(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_FUN_013eff74;
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}


// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__eastl__multimap_enum_SP__eCreatureSched_51721395.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,0> * *)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__eastl__multimap_enum_SP__eCreatureSched_51721395.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,eastl::multimap<enum SP::eCreatureSchedulerVerb,SP::cCreatureScheduler::cActivity,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator> >,0> * *)
undefined1 eastl::hashtable_iterator_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_0_0(void)

{
  return 0;
}


// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &>,eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> >::pair<eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &>,eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> > - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_enum_SP__eCreatureSchedulerVerb_const__SP__cCreatu_b26e0992.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &>,eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> > *; const eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> *, const eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> *)
// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &>,eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> >::pair<eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &>,eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> > - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_enum_SP__eCreatureSchedulerVerb_const__SP__cCreatu_b26e0992.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &>,eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> > *; const eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> *, const eastl::rbtree_iterator<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const *,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> const &> *)
undefined4 eastl::pair_eastl::rbtree_iterator_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_const_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_const_eastl::rbtree_iterator_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_const_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_const_::pair_eastl::rbtree_iterator_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_const_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_const_eastl::rbtree_iterator_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_const_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_const(void)

{
  return 0x4fff05d3;
}


// [PDB] eastl::rbtree<enum SP::eCreatureSchedulerVerb,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> >,1,0>::DoCopySubtree - see headers/eastl/rbtree_enum_SP__eCreatureSchedulerVerb_eastl__pair_enum_SP__eCreatureSchedulerVerb_const___d1c71c31.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> > * (this: eastl::rbtree<enum SP::eCreatureSchedulerVerb,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> >,1,0> *; const eastl::rbtree_node<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> > *, eastl::rbtree_node<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> > *)
// [PDB] eastl::rbtree<enum SP::eCreatureSchedulerVerb,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> >,1,0>::DoCopySubtree - see headers/eastl/rbtree_enum_SP__eCreatureSchedulerVerb_eastl__pair_enum_SP__eCreatureSchedulerVerb_const___d1c71c31.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> > * (this: eastl::rbtree<enum SP::eCreatureSchedulerVerb,eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity>,eastl::less<enum SP::eCreatureSchedulerVerb>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> >,1,0> *; const eastl::rbtree_node<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> > *, eastl::rbtree_node<eastl::pair<enum SP::eCreatureSchedulerVerb const ,SP::cCreatureScheduler::cActivity> > *)
void __thiscall eastl::rbtree_enum_SP::eCreatureSchedulerVerb_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_1_0_::DoCopySubtree(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  uint *puVar5;
  void *local_1c;
  
  if (*(int *)this != 0) {
    if ((param_1 < *(int *)this + 0x10U) ||
       ((uint)(*(int *)this + 0x10 + *(int *)(*(int *)this + 4)) <= param_1)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      puVar5 = (uint *)(param_1 - 8);
      if ((int)*puVar5 < 0) {
        if ((*puVar5 & 0x40000000) != 0) {
          if ((*puVar5 & 0x40000000) == 0) {
            local_1c = (void *)0x0;
          }
          else {
            local_1c = *(void **)((param_1 - 0xc) + (*puVar5 & 0x3fffffff));
          }
          if (local_1c != this) goto LAB_004bcba4;
        }
        *puVar5 = *puVar5 & 0x3fffffff;
        if (puVar5 < *(uint **)(*(int *)this + 0xc)) {
          *(uint **)(*(int *)this + 0xc) = puVar5;
        }
        *(uint *)(*(int *)this + 8) = (*puVar5 & 0x3fffffff) + *(int *)(*(int *)this + 8);
      }
LAB_004bcba4:
      iVar1 = *(int *)this;
      puVar5 = (uint *)(iVar1 + 0x10);
      if ((*puVar5 & 0x3fffffff) < 0x31) {
        return;
      }
      uVar2 = *puVar5;
      piVar4 = (int *)(iVar1 + 0x18);
      *piVar4 = (*puVar5 & 0x3fffffff) - 8;
      *puVar5 = *puVar5 & 0xc0000000 | 8;
      *(int **)((int)puVar5 + (uVar2 & 0x3fffffff) + 4) = piVar4;
      *(uint **)(iVar1 + 0x1c) = puVar5;
      *(int **)(*(int *)this + 0xc) = piVar4;
      *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) + *piVar4;
      return;
    }
  }
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,param_1);
  return;
}


// [PDB] SP::cCreatureScheduler::Init - see headers/SP/cCreatureScheduler.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureScheduler *; void)
// [PDB] SP::cCreatureScheduler::Init - see headers/SP/cCreatureScheduler.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureScheduler *; void)
void __cdecl __thiscall SP::cCreatureScheduler::Init(SP::cCreatureScheduler *param_1)

{
  if (param_1 < 0x6fd7d546) {
    if (param_1 == 0x6fd7d545) {
      return 0x40606000;
    }
    if (param_1 < 0x3d0706db) {
      if (param_1 == 0x3d0706da) {
        return DAT_015d86d8;
      }
      if (param_1 == 0x326ba4c4) {
        return DAT_015d860c;
      }
      if (param_1 == 0x3673ceff) {
        return DAT_015d884c;
      }
    }
    else {
      if (param_1 == 0x3d644e05) {
        return DAT_015d87bc;
      }
      if (param_1 == 0x46f485f5) {
        return DAT_015d8608;
      }
    }
  }
  else if (param_1 < 0xe67cff29) {
    if (param_1 == 0xe67cff28) {
      return DAT_015d86fc;
    }
    if (param_1 == 0x8c6f7366) {
      return DAT_015d8a40;
    }
    if (param_1 == 0x9735dda7) {
      return DAT_015d86d8;
    }
  }
  else {
    if (param_1 == 0xf1fac055) {
      return DAT_015d860c;
    }
    if (param_1 == 0xffbbdaee) {
      return DAT_015d86e4;
    }
  }
  return param_1;
}




// [PDB] SP::cCreatureScheduler::Init - see headers/SP/cCreatureScheduler.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureScheduler *; void)
// [PDB] SP::cCreatureScheduler::Init - see headers/SP/cCreatureScheduler.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureScheduler *; void)
void __cdecl __thiscall SP::cCreatureScheduler::Init(SP::cCreatureScheduler *param_1)

{
  if (param_1 == 0x5e49ce2c) {
    param_1 = -0x2fa3ac5d;
  }
  return param_1;
}




