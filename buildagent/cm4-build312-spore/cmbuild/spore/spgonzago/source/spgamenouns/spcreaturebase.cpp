














// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
SP::eSocialGoals __thiscall SP::cSPCreatureBase::GetSocialGoal(const SP::cSPCreatureBase *void)

{
  FUN_006dd8b0(DAT_01607728);
  return;
}




// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
SP::eSocialGoals __cdecl __thiscall SP::cSPCreatureBase::GetSocialGoal(const SP::cSPCreatureBase *param_1)

{
  int unaff_retaddr;
  
  if ((*(char *)((int)DAT_01607728 + 400) != '\0') || (*(char *)((int)DAT_01607728 + 0x19c) != '\0')
     ) {
    FUN_006dd8b0((int)DAT_01607728);
  }
  FUN_006dd540(DAT_01607728,param_1,unaff_retaddr);
  *(undefined4 *)((int)DAT_01607728 + 0x1a0) = 0xc;
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = 6;
  *(undefined4 *)((int)DAT_01607728 + 0x1a8) = 0;
  *(undefined4 *)((int)DAT_01607728 + 0x1ac) = 0;
  *(undefined1 *)((int)DAT_01607728 + 0x1b0) = 0;
  return;
}






















// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
bool8 __thiscall __thiscall SP::cSPCreatureBase::Hover(SP::cSPCreatureBase *this, bool8 param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return;
}



















void __cdecl __thiscall SP::cGameNounManager::CreateNoun_SP::cSpear(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      SP::cSPCreatureBase::Hover((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,eastl::fixed_hashtable_allocator<6,12,4,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoRehash - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Swarm__cIVisua_cd8c0937.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,eastl::fixed_hashtable_allocator<6,12,4,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,eastl::fixed_hashtable_allocator<6,12,4,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoRehash - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Swarm__cIVisua_cd8c0937.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,eastl::fixed_hashtable_allocator<6,12,4,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
void __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::fixed_hashtable_allocator_6_12_4_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(uint *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x10) {
    if (*(int **)(uVar3 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 0xc) + 4))();
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar1 != param_1[4])) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,eastl::fixed_hashtable_allocator<6,12,4,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFindNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Swarm__cIVisua_cd8c0937.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,0> * (this: const eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,eastl::fixed_hashtable_allocator<6,12,4,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,0> *, const unsigned int *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,eastl::fixed_hashtable_allocator<6,12,4,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFindNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Swarm__cIVisua_cd8c0937.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,0> * (this: const eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,eastl::fixed_hashtable_allocator<6,12,4,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,EA::AutoRefCount<EA::Swarm::cIVisualEffect> >,0> *, const unsigned int *, unsigned int)
void __cdecl eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::fixed_hashtable_allocator_6_12_4_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFindNode(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  FUN_006df050((int)param_1,(int)param_2);
  for (piVar2 = param_2; piVar2 < param_3; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (*(uint *)(*param_1 + 4) < *(uint *)(iVar1 + 4)) {
      *piVar2 = *param_1;
      SP::cSPCreatureBase::Hover((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_006df090(param_1,(int)param_2);
  return;
}


// [PDB] SP::RemoveSpeedBoost
// [PDB] authentic signature: near_c bool8 (SP::cModifier *)
// [PDB] SP::RemoveSpeedBoost
// [PDB] authentic signature: near_c bool8 (SP::cModifier *)
void __thiscall SP::RemoveSpeedBoost(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x16) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar1 != param_1[4])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


// [PDB] SP::SetSpatialObjectPosRotCallback
// [PDB] authentic signature: near_c bool8 (EA::COM::IUnknown32 *, const cSPVector3 *, const cSPMatrix3 *)
// [PDB] SP::SetSpatialObjectPosRotCallback
// [PDB] authentic signature: near_c bool8 (EA::COM::IUnknown32 *, const cSPVector3 *, const cSPMatrix3 *)
bool8 __thiscall __thiscall SP::SetSpatialObjectPosRotCallback(EA::COM::IUnknown32 *this, const cSPVector3 *param_1, const cSPMatrix3 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = FUN_006df2d0(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 4) + 1;
    piVar3 = puVar1 + 3;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))();
      }
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}


// [PDB] SP::SetSpatialObjectPosRotCallback
// [PDB] authentic signature: near_c bool8 (EA::COM::IUnknown32 *, const cSPVector3 *, const cSPMatrix3 *)
// [PDB] SP::SetSpatialObjectPosRotCallback
// [PDB] authentic signature: near_c bool8 (EA::COM::IUnknown32 *, const cSPVector3 *, const cSPMatrix3 *)
bool8 __cdecl __thiscall SP::SetSpatialObjectPosRotCallback(EA::COM::IUnknown32 *param_1, const cSPVector3 *param_2, const cSPMatrix3 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x34;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_006dfb00(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_006dede0(param_1,param_1 + 0x16c);
      FUN_006deee0(param_1 + 0x16c,param_2);
      return;
    }
    FUN_006dede0(param_1,param_2);
  }
  return;
}




































































// [PDB] SP::ManageBodyEffects
// [PDB] authentic signature: near_c bool8 (SP::cModifier *, float)
// [PDB] SP::ManageBodyEffects
// [PDB] authentic signature: near_c bool8 (SP::cModifier *, float)
int __fastcall __thiscall SP::ManageBodyEffects(int param_1)

{
  return param_1 + 4;
}


// [PDB] SP::cSPCreatureBase::ClearEffects - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::ClearEffects - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::ClearEffects(SP::cSPCreatureBase *param_1)

{
  DAT_016f9528 = DAT_016f9528 | 0x10;
  DAT_016f96a8 = *param_1;
  DAT_016f96ac = param_1[1];
  DAT_016f96b0 = param_1[2];
  DAT_016f96b4 = param_1[3];
  return;
}










// [PDB] SP::cSPCreatureBase::ClearEffects - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::ClearEffects - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void __thiscall SP::cSPCreatureBase::ClearEffects(SP::cSPCreatureBase * pThis)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  
  piVar1 = (int *)FUN_0067dd60();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x40))(0x100,0x100,1,8,0x15,0);
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40000,"Graphics",0);
  iVar6 = -0x100;
  uVar10 = 0;
  iVar11 = 0x100;
  puVar9 = puVar3;
  do {
    iVar4 = 0;
    uVar7 = uVar10;
    do {
      iVar8 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      if ((iVar8 < 0x40) ||
         (uVar5 = iVar6 + iVar4 >> 0x1f, (int)((iVar6 + iVar4 ^ uVar5) - uVar5) < 0x40)) {
        if ((iVar8 < 0x10) ||
           (uVar5 = iVar6 + iVar4 >> 0x1f, (int)((iVar6 + iVar4 ^ uVar5) - uVar5) < 0x10)) {
          puVar9[iVar4] = 0xffff0000;
        }
        else {
          puVar9[iVar4] = 0xffffffff;
        }
      }
      else {
        puVar9[iVar4] = 0xffffff;
      }
      iVar4 = iVar4 + 1;
      uVar7 = uVar7 + 1;
    } while (iVar4 < 0x100);
    uVar10 = uVar10 - 1;
    puVar9 = puVar9 + 0x100;
    iVar6 = iVar6 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))(puVar2);
  }
  FUN_011f0270((void *)*puVar2,puVar3,0);
  SP::cMeshSimplifier::Simplify((int)puVar3);
  return puVar2;
}




// [PDB] SP::cSPCreatureBase::CheckCreatureModel - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
// [PDB] SP::cSPCreatureBase::CheckCreatureModel - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
bool8 __thiscall __thiscall SP::cSPCreatureBase::CheckCreatureModel(SP::cSPCreatureBase *this, bool8 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd50();
  if ((param_1 != 6) && (param_1 != 5)) {
    iVar2 = (**(code **)(*piVar1 + 0x58))(0x16);
    if (iVar2 != 0) {
      *(undefined1 *)((int)this + 0x368) = (undefined1)param_1;
    }
  }
  return;
}






















// [PDB] SP::cSPCreatureBase::StartIndependentSound - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const char *, const cSPVector3 *, eastl::vector<unsigned int,eastl::sp_vector_allocator> *)
// [PDB] SP::cSPCreatureBase::StartIndependentSound - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const char *, const cSPVector3 *, eastl::vector<unsigned int,eastl::sp_vector_allocator> *)
bool8 __thiscall __thiscall SP::cSPCreatureBase::StartIndependentSound(SP::cSPCreatureBase *this, const char *param_1, const cSPVector3 *param_2, eastl::vector<unsigned int,eastl::sp_vector_allocator> *param_3)

{
  int iVar1;
  
  if (-1 < param_1) {
    if (param_1 < (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70) {
      iVar1 = param_1 * 0x70 + *(int *)((int)this + 0x48);
      *(undefined4 *)(iVar1 + 0x4c) = *param_2;
      *(undefined4 *)(iVar1 + 0x50) = param_2[1];
      *(undefined4 *)(iVar1 + 0x54) = param_2[2];
      *(undefined4 *)(iVar1 + 0x58) = param_3;
    }
  }
  return;
}










// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
undefined4 __fastcall anonymous_namespace_::smoothHeadLook(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1e0);
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
void __thiscall anonymous_namespace_::smoothHeadLook(void *this,uint param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  void *this_00;
  code *pcVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  void *in_stack_ffffff14;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_98;
  float fStack_64;
  float local_60;
  float fStack_5c;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  piVar3 = (int *)FUN_0067dd50();
  local_60 = (float)SP::cBuildingCityHall::Write();
  if (((*(int *)((int)this + 0x35c) == 0) ||
      (uVar4 = SP::cSPCreatureCitizen::AsInterface(*(int *)((int)this + 0x35c)), (char)uVar4 != '\0')) ||
     ((param_1 & 0x20) == 0)) {
    if (*(void **)((int)this + 0x360) == (void *)0x0) {
      return;
    }
    if ((param_1 & 8) == 0) {
      return;
    }
    FUN_00776a60(*(void **)((int)this + 0x360),param_1,param_2,param_3);
    return;
  }
  uVar5 = FUN_006f41e0(*(void **)((int)this + 0x35c),(float *)*param_2);
  if (uVar5 == 0) {
    return;
  }
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_34 = param_2[3];
  local_40 = uVar5;
  if (((*(int *)((int)this + 0x360) != 0) && ((param_1 & 8) != 0)) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 0x104))(), cVar1 == '\0')) {
    uStack_98 = 0x6e88d5;
    FUN_00776a60(*(void **)((int)this + 0x360),param_1,&local_40,param_3);
  }
  cVar1 = SP::cSPCreatureCitizen::GetClassId(*(int *)((int)this + 0x35c));
  if (cVar1 != '\0') {
    uStack_98 = 0x15;
    (**(code **)(*piVar3 + 0x40))();
    uStack_b0 = 0x6e8916;
    FUN_00777ae0(0x223,0,'\x01');
    FUN_006f3f20(*(void **)((int)this + 0x35c),(float *)*param_2);
    fVar10 = SP::cSPCreatureCitizen::Write(*(int *)((int)this + 0x35c));
    fStack_64 = (float)fVar10;
    fVar10 = FUN_006f4010(*(int *)((int)this + 0x35c));
    fStack_5c = (float)fVar10;
    fVar10 = SP::cSPCreatureCitizen::Read(*(int *)((int)this + 0x35c));
    local_60 = (float)fVar10;
    uStack_b0 = 0x6e897f;
    FUN_00777ae0(0x231,(int)&fStack_64,'\0');
    uStack_b0 = 8;
    uStack_b4 = 8;
    uStack_b8 = param_3;
    uStack_bc = 0x6e899c;
    (**(code **)(*piVar3 + 0x40))();
    uStack_bc = 0x1000000;
    uStack_c0 = 1;
    puStack_c4 = &stack0xffffff74;
    uStack_c8 = 10;
    uStack_cc = 10;
    uStack_d0 = param_3;
    uStack_d4 = 0x6e89b6;
    (**(code **)(*piVar3 + 0x40))();
    uStack_d4 = 0x1000000;
    piStack_d8 = (int *)&DAT_00000001;
    (**(code **)(*piVar3 + 0x40))(param_3,0xc,0xf);
    (**(code **)(*piVar3 + 0x40))(param_3,0x12,0x12,&uStack_bc,1,0x1000000);
    FUN_00777ae0(0x231,0,'\0');
    FUN_00777ae0(0x223,(int)&stack0xffffff5c,'\x01');
    goto LAB_006e8d18;
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 0x104))();
  if (cVar1 == '\0') {
    uVar4 = 4;
LAB_006e8d0e:
    puVar12 = &uStack_b8;
    uVar13 = 0;
    pcVar9 = *(code **)(*piVar3 + 0x40);
  }
  else {
    uStack_d4 = 0xffffffff;
    uStack_d0 = 0xffffffff;
    iVar6 = (**(code **)(**(int **)((int)this + 0x25c) + 0x10c))();
    fVar10 = FUN_006a2710((int)DAT_015fd918,3.460575e-35);
    iVar7 = FUN_006a2660(DAT_015fd918,0x628708c);
    bVar2 = FUN_006a25a0(DAT_015fd918,0x6395f06);
    iVar14 = (uint)bVar2 << 0x10;
    bVar2 = FUN_006a25a0(DAT_015fd918,0x6395efa);
    uVar15 = CONCAT13(bVar2,(int3)iVar14);
    if ((*(int *)((int)this + 0x360) == 0) ||
       (uVar15 = CONCAT22((short)(uVar15 >> 0x10),0x100), (uVar5 & 8) == 0)) {
      uVar15 = uVar15 & 0xffff0000;
    }
    if (iVar7 == 3) {
      piVar8 = (int *)FUN_0067dd40();
      uVar4 = 0;
LAB_006e8ae1:
      (**(code **)(*piVar8 + 0xa8))(uVar4,&uStack_d4,0);
    }
    else if (iVar7 == 2) {
      piVar8 = (int *)FUN_0067dd40();
      uVar4 = 3;
      goto LAB_006e8ae1;
    }
    puStack_c4 = (undefined1 *)0xffffffff;
    uStack_c0 = 0xffffffff;
    SP::cSPCreatureCitizen::AsInterface_1(*(void **)((int)this + 0x35c),&puStack_c4);
    FUN_007c50b0(*(void **)((int)this + 0x254),(float *)*param_2,'\0','\0');
    SP::cTribeInputStrategy::GiveGroupOrder(*(void **)((int)this + 0x254),&uStack_d4);
    FUN_007c3c50(*(void **)((int)this + 0x254),7);
    uStack_98 = *(undefined4 *)((int)this + 0x254);
    this_00 = (void *)FUN_006f3fb0(*(void **)((int)this + 0x35c),(float *)*param_2);
    SP::cTribeInputStrategy::GiveGroupOrder(this_00,&uStack_d4);
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x25c) + 0xf8))();
    FUN_007c4ba0(this_00,(float)(fVar11 - (float10)(float)fVar10));
    if ((char)(uVar15 >> 0x10) != '\0') {
      if ((char)(uVar15 >> 8) != '\0') {
        FUN_00776a60(*(void **)((int)this + 0x360),uVar5,&uStack_98,param_3);
      }
      (**(code **)(*piVar3 + 0x40))(param_3,4,7,&uStack_98,1,0);
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 0x40))(param_3,8,8,&stack0xffffff58,1,0x4000000);
        (**(code **)(*piVar3 + 0x40))(param_3,10,10,&uStack_c0,1,0x4000000);
        (**(code **)(*piVar3 + 0x40))(param_3,0xc,0x15,&piStack_d8,1,0x4000000);
      }
      if (0 < iVar7) {
        (**(code **)(*piStack_d8 + 0x5c))(&uStack_d4,&puStack_c4,param_3,0);
      }
    }
    if (((char)(uVar15 >> 0x18) == '\0') || (iVar6 != 0)) {
      if (iVar6 != 1) goto LAB_006e8d18;
      uVar4 = 8;
      goto LAB_006e8d0e;
    }
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x25c) + 0xf8))();
    FUN_007c4bc0(in_stack_ffffff14,(float)(fVar11 + (float10)(float)fVar10));
    FUN_007c3c50(in_stack_ffffff14,6);
    uVar13 = 0x2000000;
    puVar12 = (undefined4 *)&stack0xffffff78;
    pcVar9 = *(code **)(*piVar3 + 0x40);
    uVar4 = 8;
  }
  (*pcVar9)(param_3,uVar4,0x15,puVar12,1,uVar13);
LAB_006e8d18:
  if (*(char *)((int)this + 0x368) != '\0') {
    (**(code **)(*piVar3 + 0x5c))(0x16,2);
  }
  return;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
void __thiscall anonymous_namespace_::smoothHeadLook(void *this,undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    SP::AngleToTarget(DAT_015ddc84,param_1,3,2,0);
    *(undefined4 *)((int)this + 4) = 4;
    return;
  default:
    *(undefined4 *)((int)this + 4) = 0;
    return;
  case 2:
    SP::AngleToTarget(DAT_015ddc84,param_1,3,6,0);
    *(undefined4 *)((int)this + 4) = 4;
    return;
  case 3:
    SP::AngleToTarget(DAT_015ddc84,param_1,3,7,0);
    *(undefined4 *)((int)this + 4) = 4;
    return;
  case 4:
    SP::AngleToTarget(DAT_015ddc84,param_1,3,8,0);
    *(undefined4 *)((int)this + 4) = 4;
    return;
  }
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
void __thiscall anonymous_namespace_::smoothHeadLook(void *this,float param_1,float param_2,float param_3,byte param_4)

{
  int iVar1;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(int **)((int)this + 0xc) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))(), iVar1 == 0)) {
    if (0.0 < param_1) {
      SP::cTribeInputStrategy::EndSelection(*(void **)((int)this + 4),param_1 * 360.0);
    }
    if (0.0 < param_2) {
      FUN_007c4ba0(*(void **)((int)this + 4),param_2);
    }
    if (param_3 <= 0.0) {
      return;
    }
    FUN_007c4bc0(*(void **)((int)this + 4),param_3);
    return;
  }
  fStack_8 = param_2;
  fStack_c = param_1;
  fStack_4 = param_3;
  if ((param_4 & 0x10) != 0) {
    if (0.0 < param_1) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))(0x109d352,&fStack_c);
    }
    if (0.0 < param_2) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))(0x109d372,&fStack_8);
    }
    if (param_3 <= 0.0) {
      return;
    }
    (**(code **)(**(int **)((int)this + 0xc) + 4))(0x109d375,&fStack_4);
    return;
  }
  if (0.0 < param_1) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))(0x109d174,&fStack_c);
  }
  if (0.0 < param_2) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))(0x109d1aa,&fStack_8);
  }
  if (param_3 <= 0.0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0xc) + 4))(0x109d1af,&fStack_4);
  return;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
void __thiscall anonymous_namespace_::smoothHeadLook(void *this,undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 8) != 0) {
    piVar2 = (int *)FUN_0067dd40();
    cVar1 = (**(code **)(*piVar2 + 0x38))();
    if (cVar1 == '\0') {
      FUN_0076ba30(*(void **)((int)this + 8),param_1,param_2,0,(uint)(param_2 == (undefined4 *)0x0),
                   '\0',0,0,&_Source_013ec47c,0,(undefined4 *)0x0,0);
    }
  }
  return;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
undefined4 * __thiscall anonymous_namespace_::smoothHeadLook(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f0f6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  puVar3 = param_1 + 2;
  puVar4 = (undefined4 *)((int)this + 8);
  /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
  iVar2 = param_1[10];
  *(int *)((int)this + 0x28) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    UNLOCK();
  }
  iVar2 = param_1[0xb];
  *(int *)((int)this + 0x2c) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    UNLOCK();
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  local_4 = 1;
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((int)this + 0x49) = *(undefined1 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  piVar1 = (int *)param_1[0x1b];
  *(int **)((int)this + 0x6c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  ExceptionList = local_c;
  return this;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
void __thiscall anonymous_namespace_::smoothHeadLook(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  puVar2 = param_1 + 2;
  puVar3 = (undefined4 *)((int)this + 8);
  /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
  iVar1 = param_1[10];
  *(int *)((int)this + 0x28) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((int)this + 0x49) = *(undefined1 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  return;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
void * __cdecl anonymous_namespace_::smoothHeadLook(undefined4 *param_1,undefined4 *param_2,void *param_3)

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
      anonymous_namespace_::smoothHeadLook(param_3,param_1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x70);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
void * __cdecl anonymous_namespace_::smoothHeadLook(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      anonymous_namespace_::smoothHeadLook(param_3,param_1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x70);
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
int __cdecl anonymous_namespace_::smoothHeadLook(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = *(undefined4 **)(param_1 + 0x28);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
    param_1 = param_1 + 0x70;
    param_3 = param_3 + 0x70;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
int __cdecl anonymous_namespace_::smoothHeadLook(int *param_1,int *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cSPCreatureBase::StopCreatureSound(param_1);
    param_1 = param_1 + 0x1a;
    param_3 = param_3 + 0x68;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] `anonymous namespace'::smoothHeadLook
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, bool8)
void __fastcall anonymous_namespace_::smoothHeadLook(uint *param_1)

{
  uint uVar1;
  
  uVar1 = DAT_01533c74;
  *param_1 = DAT_01533c74;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  uVar1 = uVar1 ^ 0x80000000;
  param_1[3] = uVar1;
  param_1[4] = uVar1;
  param_1[5] = uVar1;
  return;
}


// [PDB] SP::Update_AnimationTarget
// [PDB] authentic signature: near_c bool8 (SP::cModifier *, float)
// [PDB] SP::Update_AnimationTarget
// [PDB] authentic signature: near_c bool8 (SP::cModifier *, float)
void __fastcall __thiscall SP::Update_AnimationTarget(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f10b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_0140af90;
  iVar1 = param_1[4];
  local_4 = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0xc))();
  }
  local_4 = 0xffffffff;
  if (param_1[2] != 0) {
    (**(code **)(*(int *)(param_1[2] + 8) + 0xc))();
  }
  ExceptionList = pvStack_c;
  return;
}


// [PDB] SP::Update_AnimationTarget
// [PDB] authentic signature: near_c bool8 (SP::cModifier *, float)
// [PDB] SP::Update_AnimationTarget
// [PDB] authentic signature: near_c bool8 (SP::cModifier *, float)
bool8 __thiscall __thiscall SP::Update_AnimationTarget(SP::cModifier *this, float param_1)

{
  SP::Update_AnimationTarget(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::Update_AnimationTarget
// [PDB] authentic signature: near_c bool8 (SP::cModifier *, float)
// [PDB] SP::Update_AnimationTarget
// [PDB] authentic signature: near_c bool8 (SP::cModifier *, float)
void __fastcall __thiscall SP::Update_AnimationTarget(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f128;
  local_c = ExceptionList;
  iVar2 = param_1[0xc35a];
  local_4 = 0;
  ExceptionList = &local_c;
  if ((iVar2 != 0) && (ExceptionList = &local_c, *(int *)(iVar2 + -4) != 0)) {
    ExceptionList = &local_c;
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0xc355];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  puVar3 = (undefined4 *)param_1[1];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)(1);
  }
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      ExceptionList = local_c;
      return;
    }
    LOCK();
    *piVar1 = *piVar1;
    UNLOCK();
  }
  ExceptionList = local_c;
  return;
}








// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __thiscall __thiscall SP::cSPCreatureBase::LookAtUpdate(SP::cSPCreatureBase *this, float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  puVar2 = param_1 + 2;
  puVar3 = (undefined4 *)((int)this + 8);
  /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
  puVar2 = (undefined4 *)param_1[10];
  puVar3 = *(undefined4 **)((int)this + 0x28);
  if (puVar2 != puVar3) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(undefined4 **)((int)this + 0x28) = puVar2;
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      puVar3[1] = 1;
      (**(code **)*puVar3)(1);
    }
  }
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((int)this + 0x49) = *(undefined1 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  return this;
}




// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __thiscall __thiscall SP::cSPCreatureBase::LookAtUpdate(SP::cSPCreatureBase *this, float param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)this;
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    *(undefined4 **)this = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  SP::cGamePlantManager::InitForGame((void *)((int)this + 0x18),(ushort *)(param_1 + 6));
  *(char *)((int)this + 0x50) = (char)param_1[0x14];
  *(undefined1 *)((int)this + 0x51) = *(undefined1 *)((int)param_1 + 0x51);
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  piVar4 = (int *)param_1[0x18];
  piVar5 = *(int **)((int)this + 0x60);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    *(int **)((int)this + 0x60) = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  *(int *)((int)this + 100) = param_1[0x19];
  return this;
}




























// [PDB] SP::cSPCreatureBase::Hibernate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::Hibernate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void __fastcall __thiscall SP::cSPCreatureBase::Hibernate(SP::cSPCreatureBase *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x70) {
    SP::cSPCreatureBase::LookAtUpdate(uVar3);
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = local_c;
  return;
}







// [PDB] SP::cSPCreatureBase::CreateEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall EA::Swarm::cIVisualEffect * (this: SP::cSPCreatureBase *; unsigned int)
// [PDB] SP::cSPCreatureBase::CreateEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall EA::Swarm::cIVisualEffect * (this: SP::cSPCreatureBase *; unsigned int)



// [PDB] SP::cSPCreatureBase::CreateEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall EA::Swarm::cIVisualEffect * (this: SP::cSPCreatureBase *; unsigned int)
// [PDB] SP::cSPCreatureBase::CreateEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall EA::Swarm::cIVisualEffect * (this: SP::cSPCreatureBase *; unsigned int)



// [PDB] SP::cSPCreatureBase::CreateAndStartEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall EA::Swarm::cIVisualEffect * (this: SP::cSPCreatureBase *; unsigned int, unsigned int)
// [PDB] SP::cSPCreatureBase::CreateAndStartEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall EA::Swarm::cIVisualEffect * (this: SP::cSPCreatureBase *; unsigned int, unsigned int)
EA::Swarm::cIVisualEffect * __thiscall __thiscall SP::cSPCreatureBase::CreateAndStartEffect(SP::cSPCreatureBase *this, unsigned int param_1, unsigned int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
    }
    local_4 = 0xffffffff;
    FUN_0042f5b0(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_006ec9ac;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 4,"Graphics",0);
LAB_006ec9ac:
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)();
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}







// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
bool8 __cdecl __thiscall SP::cSPCreatureBase::ApplyAttackEffect(SP::cSPCreatureBase *param_1, SP::cCombatant *param_2, unsigned int param_3)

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
      FUN_006ecaa0(param_3,param_1);
    }
    param_1 = param_1 + 0xc0;
    param_3 = (void *)((int)param_3 + 0xc0);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}




// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
bool8 __thiscall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(SP::cSPCreatureBase *this, SP::cCombatant *param_1, unsigned int param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  local_c = param_1;
  local_8 = param_2;
  local_4 = 0;
  if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = 0;
      return;
    }
  }
  else {
    FUN_006ec260((void *)((int)this + 8),puVar1,&local_c);
  }
  return;
}
















// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
bool8 __thiscall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(SP::cSPCreatureBase *this, SP::cCombatant *param_1, unsigned int param_2)

{
  char *pcVar1;
  int iVar2;
  
  if ((-1 < (int)param_1) &&
     ((int)param_1 < (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70)) {
    iVar2 = param_1 * 0x70;
    pcVar1 = (char *)(*(int *)((int)this + 0x48) + 0x48 + iVar2);
    if ((*pcVar1 != param_2) &&
       ((*pcVar1 = param_2, param_2 != '\0' &&
        (*(char *)(*(int *)((int)this + 0x48) + 0x49 + iVar2) == '\0')))) {
      _param_2 = param_1 & 0xffff;
      anonymous_namespace_::Creature_RouterRayCast((void *)((int)this + 0x5c),(undefined2 *)&param_2);
      *(undefined1 *)(*(int *)((int)this + 0x48) + 0x49 + iVar2) = 1;
    }
  }
  return;
}







// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
bool8 __thiscall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(SP::cSPCreatureBase *this, SP::cCombatant *param_1, unsigned int param_2)

{
  int iVar1;
  
  if ((((-1 < (int)param_1) &&
       ((int)param_1 < (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70)) &&
      (iVar1 = param_1 * 0x70 + *(int *)((int)this + 0x174), *(char *)(iVar1 + 0x48) != param_2)) &&
     ((*(char *)(iVar1 + 0x48) = param_2, param_2 != '\0' && (*(char *)(iVar1 + 0x49) == '\0')))) {
    _param_2 = param_1 & 0xffff;
    anonymous_namespace_::Creature_RouterRayCast((void *)((int)this + 0x188),(undefined2 *)&param_2);
    *(undefined1 *)(iVar1 + 0x49) = 1;
  }
  return;
}







// [PDB] SP::cSPCreatureBase::cSPCreatureBase - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::cSPCreatureBase - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void __thiscall __thiscall SP::cSPCreatureBase::cSPCreatureBase(void *this,int *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)();
  }
  local_4 = 0;
  FUN_006ed500((void *)((int)this + 0x70),(int *)&param_1);
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}




// [PDB] SP::cSPCreatureBase::cSPCreatureBase - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::cSPCreatureBase - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void __fastcall __thiscall SP::cSPCreatureBase::cSPCreatureBase(SP::cSPCreatureBase *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = DAT_01533c74;
  *(uint *)(param_1 + 0x50) = DAT_01533c74;
  *(uint *)(param_1 + 0x54) = uVar2;
  *(uint *)(param_1 + 0x58) = uVar2;
  uVar2 = uVar2 ^ 0x80000000;
  *(uint *)(param_1 + 0x5c) = uVar2;
  *(uint *)(param_1 + 0x60) = uVar2;
  *(uint *)(param_1 + 100) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = 0;
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  FUN_009e0480((void *)(param_1 + 8),*(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 0xc));
  FUN_006ec840((void *)(param_1 + 0x70),*(int **)(param_1 + 0x70),*(int **)(param_1 + 0x74));
  return;
}




// [PDB] SP::LookupEventName
// [PDB] authentic signature: near_c eastl::basic_string<char,eastl::allocator> * (unsigned int)
// [PDB] SP::LookupEventName
// [PDB] authentic signature: near_c eastl::basic_string<char,eastl::allocator> * (unsigned int)
eastl::basic_string<char,eastl::allocator> * __fastcall __thiscall SP::LookupEventName(unsigned int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120f32c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_purecall_0144933c;
  param_1[2] = &PTR_purecall_0140af70;
  param_1[3] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[4] = 0;
  param_1[5] = &PTR_SP::Audio::cListener::Update;
  param_1[6] = &PTR_purecall_013f1ab0;
  param_1[7] = &PTR_LAB_0140af90;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_LAB_0140b1f0;
  param_1[1] = &PTR_FUN_0140b1e0;
  param_1[2] = &PTR_LAB_0140b1d8;
  param_1[3] = &PTR_LAB_0140b1d4;
  param_1[5] = &PTR_LAB_0140b1c4;
  param_1[6] = &PTR_LAB_0140b1b4;
  param_1[7] = &PTR_LAB_0140b190;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  local_4 = 7;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x41,0x14,4,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 1;
  param_1[0x57] = 3000;
  param_1[0x58] = 10;
  param_1[0x59] = 0;
  param_1[0x5a] = 0xffffffff;
  param_1[0x5b] = &PTR_LAB_0140af78;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x1e5) = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  _local_4 = CONCAT31(uStack_3,0xe);
  *(undefined1 *)(param_1 + 0x7d) = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  FUN_007a8390(param_1 + 0x81);
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0xd4] = 0x3f000000;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0xd5] = 0x43480000;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  *(undefined1 *)(param_1 + 0xda) = 0;
  *(undefined1 *)((int)param_1 + 0x369) = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  ExceptionList = local_c;
  return param_1;
}


// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __thiscall __thiscall SP::cSPCreatureBase::UpdateAttack(SP::cSPCreatureBase *this, float param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_cc [4];
  int local_c8;
  int local_c0;
  int local_b8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f3bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = (undefined1 *)SP::cSPCreatureBase::CreateEffect_int(local_cc);
  iVar2 = param_1;
  local_4 = 0;
  SP::cSPCreatureBase::ApplyAttackEffect((void *)(param_1 * 0xc0 + *(int *)((int)this + 0x224)),puVar3);
  local_4 = 0xffffffff;
  if (((2 < (int)(local_c0 - local_c8 & 0xfffffffeU)) && (local_c8 != 0)) && (local_c8 != local_b8))
  {
    SP::cMeshSimplifier::Simplify(local_c8);
  }
  piVar1 = *(int **)((int)this + 0x23c);
  if (piVar1 < *(int **)((int)this + 0x240)) {
    *(int **)((int)this + 0x23c) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar2;
    }
  }
  else {
    FUN_004558a0((void *)((int)this + 0x238),piVar1,&param_1);
  }
  ExceptionList = local_c;
  return;
}







// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __thiscall __thiscall SP::cSPCreatureBase::UpdateAttack(SP::cSPCreatureBase *this, float param_1)

{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    SP::cSPCreatureBase::ApplyAttackEffect(this,_Src,uVar1,(undefined2 *)&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 2);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
  return;
}




// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __thiscall __thiscall SP::cSPCreatureBase::UpdateAttack(SP::cSPCreatureBase *this, float param_1)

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
    *(int **)((int)this + 4) = this_00 + 0x1a;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_006eb8c0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006ed6f0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}







