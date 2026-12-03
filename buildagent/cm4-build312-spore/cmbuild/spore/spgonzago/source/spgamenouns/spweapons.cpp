





// [PDB] eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator>::back - see headers/eastl/vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cBuilding> * (this: eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator>::back - see headers/eastl/vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cBuilding> * (this: eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator> *; void)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator_::back(void *param_1,void *param_2,int *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_0079b360(param_1,param_3);
  }
  return;
}


// [PDB] EA::COM::interface_cast<SP::cSPCreatureAnimal *,SP::cCombatant,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cSPCreatureAnimal * (const EA::AutoRefCount<SP::cCombatant> *)
// [PDB] EA::COM::interface_cast<SP::cSPCreatureAnimal *,SP::cCombatant,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cSPCreatureAnimal * (const EA::AutoRefCount<SP::cCombatant> *)
SP::cSPCreatureAnimal * __fastcall EA::COM::interface_cast_SP::cSPCreatureAnimal_SP::cCombatant_EA::AutoRefCount(const EA::AutoRefCount<SP::cCombatant> *param_1)

{
  undefined4 *puVar1;
  undefined4 local_78;
  undefined1 local_74 [116];
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0x1e;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xfffffffe;
      anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint((undefined1 *)(puVar1 + 1));
      return;
    }
  }
  else {
    local_78 = 0xfffffffe;
    anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(local_74);
    FUN_0079f8d0(param_1,*(undefined4 **)((int)param_1 + 4),&local_78);
  }
  return;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1>::reset - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__le_a9573947.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> *; void)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1>::reset - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__le_a9573947.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> *; void)
void __thiscall eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1_::reset(void *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0079fa70(this,piVar1,(void *)(param_1 - ((int)piVar1 - iVar2) / 0x14),local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  SP::cICBM::AsInterface(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::rb_base<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,1,eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> >::rb_base<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,1,eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> > - see headers/eastl/rb_base_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__l_5a0f0d74.h
// [PDB] authentic signature: thiscall void (this: eastl::rb_base<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,1,eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> > *; void)
// [PDB] eastl::rb_base<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,1,eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> >::rb_base<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,1,eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> > - see headers/eastl/rb_base_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__l_5a0f0d74.h
// [PDB] authentic signature: thiscall void (this: eastl::rb_base<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,1,eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> > *; void)
void * __thiscall eastl::rb_base_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_1_eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1_::rb_base_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_1_eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0079b430(param_2,*(int **)((int)this + 4),param_1);
  FUN_01023030(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}


// [PDB] eastl::fixed_vector_allocator<8,64,4,0,1>::deallocate - see headers/eastl/fixed_vector_allocator_8_64_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<8,64,4,0,1> *; void *, unsigned int)
// [PDB] eastl::fixed_vector_allocator<8,64,4,0,1>::deallocate - see headers/eastl/fixed_vector_allocator_8_64_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<8,64,4,0,1> *; void *, unsigned int)
void __thiscall eastl::fixed_vector_allocator_8_64_4_0_1_::deallocate(void *this,int *param_1,void *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  size_t sVar9;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar7 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar8 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar8 = 1;
    }
    uVar5 = iVar3 + (int)param_2;
    if ((uint)(iVar3 + (int)param_2) < uVar8) {
      uVar5 = uVar8;
    }
    if (uVar5 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)SP::cMeshSimplifier::Simplify(uVar5 * 0x14,"Graphics",0);
    }
    piVar2 = param_1;
    sVar9 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(param_2,*(void **)this,sVar9);
    puVar1 = (undefined4 *)((int)pvVar6 + ((int)sVar9 / 0x14) * 0x14);
    anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(puVar1,(int)pvVar7,param_3);
    sVar9 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar7 = memcpy(puVar1 + (int)pvVar7 * 5,piVar2,sVar9);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar7 + ((int)sVar9 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar5 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    ExceptionList = &local_c;
    anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(local_20,param_3);
    piVar2 = *(int **)((int)this + 4);
    pvVar6 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x14);
    local_4 = 0;
    if (pvVar7 < pvVar6) {
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn((int *)&param_3,piVar2 + (int)pvVar7 * -5,piVar2,(int)piVar2);
      piVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 0x14;
      FUN_0079b470(param_1,piVar2 + (int)pvVar7 * -5,piVar2);
      eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator_::back(piVar4,piVar4 + (int)pvVar7 * 5,local_20);
    }
    else {
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(piVar2,(int)pvVar7 - (int)pvVar6,local_20);
      piVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar7 - (int)pvVar6) * 0x14;
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn((int *)&param_1,param_1,piVar2,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 0x14;
      eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator_::back(piVar4,piVar2,local_20);
    }
    if ((local_20[0] != 0) && (*(int *)(local_20[0] + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_20[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}























// [PDB] SP::cStraightLineLocomotion::`scalar deleting destructor' - see headers/SP/cStraightLineLocomotion.h
// [PDB] authentic signature: thiscall void * (this: SP::cStraightLineLocomotion *; unsigned int)
// [PDB] SP::cStraightLineLocomotion::`scalar deleting destructor' - see headers/SP/cStraightLineLocomotion.h
// [PDB] authentic signature: thiscall void * (this: SP::cStraightLineLocomotion *; unsigned int)









// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
void __fastcall __thiscall SP::AngleToTarget(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213dc9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140f644;
  param_1[0x11] = 0;
  iVar2 = 0;
  iVar1 = (int)(param_1[3] - param_1[2]) >> 2;
  local_4 = 3;
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1[2] + iVar2 * 4) != 0) {
        eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(*(uint *)(param_1[2] + iVar2 * 4));
      }
      *(undefined4 *)(param_1[2] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = 0;
  iVar1 = (int)(param_1[8] - param_1[7]) >> 2;
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1[7] + iVar2 * 4) != 0) {
        FUN_00762a30(*(int **)(param_1[7] + iVar2 * 4));
      }
      *(undefined4 *)(param_1[7] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}


// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
void __thiscall SP::AngleToTarget(void)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = DAT_015ddc84;
  puStack_8 = &LAB_01213de8;
  local_c = ExceptionList;
  if (DAT_015ddc84 != 0) {
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006de350();
    DAT_015ddc84 = 0;
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_c;
  return;
}


// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
undefined4 * __thiscall __thiscall SP::AngleToTarget(void *this,undefined4 param_1,int param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213dc9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_0140f644;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  local_4 = 3;
  *(undefined4 *)((int)this + 0x48) = param_1;
  FUN_007a3ce0(this,param_2);
  ExceptionList = local_c;
  return this;
}


// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
cSPVector2 __thiscall __thiscall SP::AngleToTarget(SP::cCombatant *this, SP::cCombatant *param_1)

{
  SP::AngleToTarget(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
void __thiscall __thiscall SP::AngleToTarget(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_int_eastl::use_first_eastl::pair_unsigned_int_const_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007a4586;
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar5 * 0x18,"Graphics",0);
LAB_007a4586:
  puVar3 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}


// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
cSPVector2 __thiscall __thiscall SP::AngleToTarget(SP::cCombatant *this, SP::cCombatant *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      return;
    }
  }
  else {
    SP::AngleToTarget(this,puVar1,param_1);
  }
  return;
}


// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
void __fastcall __thiscall SP::AngleToTarget(int param_1)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = DAT_015ddc84;
  local_14 = *(int *)(DAT_015ddc84 + 0x14);
  local_18 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  local_10 = *(int *)(DAT_015ddc84 + 0x10) - local_14;
  if (*(char *)(DAT_015ddc84 + 0x40) == '\0') {
    local_c = -1;
    local_8 = 0;
    local_4 = 0;
  }
  else {
    local_8 = *(int *)(DAT_015ddc84 + 0x30);
    local_c = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2;
    local_4 = *(int *)(DAT_015ddc84 + 0x2c) - local_8;
  }
  *(undefined1 *)(DAT_015ddc84 + 0x20) = 0;
  *(undefined1 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x2c);
  if ((local_10 != 0) && ((local_c < 0 || (local_4 != 0)))) {
    if ((*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x34)) &&
       (((local_c == -1 && (iVar1 = *(int *)(param_1 + 0x34), *(int *)(iVar1 + -0x18) == local_18))
        && (*(int *)(iVar1 + -0xc) == -1)))) {
      *(int *)(iVar1 + -0x10) = *(int *)(iVar1 + -0x10) + local_10;
      return;
    }
    SP::AngleToTarget((void *)(param_1 + 0x30),&local_18);
  }
  return;
}


// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
// [PDB] SP::AngleToTarget
// [PDB] authentic signature: near_c cSPVector2 (SP::cCombatant *, SP::cCombatant *)
void __fastcall __thiscall SP::AngleToTarget(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DAT_015ddc84;
  if ((*(char *)(DAT_015ddc84 + 0x20) != '\0') || (*(char *)(DAT_015ddc84 + 0x40) != '\0')) {
    SP::AngleToTarget(param_1);
  }
  puVar1 = (undefined4 *)(iVar3 + 0xc);
  if (*(int *)(iVar3 + 0xc) != 0) {
    FUN_011f36a0(*(int *)(iVar3 + 0xc));
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 < *(undefined4 **)(param_1 + 0x10)) {
      *(undefined4 **)(param_1 + 0xc) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
      }
    }
    else {
      FUN_006ec4a0((void *)(param_1 + 8),puVar2,puVar1);
    }
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  puVar1 = (undefined4 *)(iVar3 + 0x28);
  if (*(undefined4 **)(iVar3 + 0x28) != (undefined4 *)0x0) {
    EA::XHTML::Layout::Border::DrawBeveledEdges(*(undefined4 **)(iVar3 + 0x28));
    puVar2 = *(undefined4 **)(param_1 + 0x20);
    if (puVar2 < *(undefined4 **)(param_1 + 0x24)) {
      *(undefined4 **)(param_1 + 0x20) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        return;
      }
    }
    else {
      FUN_006ec4a0((void *)(param_1 + 0x1c),puVar2,puVar1);
    }
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
  }
  return;
}


// [PDB] SP::CombatLineTest
// [PDB] authentic signature: near_c __thiscall SP::eStrikeType(const cSPVector3 *, const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *, cSPVector3 *, SP::cCombatant *)
// [PDB] SP::CombatLineTest
// [PDB] authentic signature: near_c __thiscall SP::eStrikeType(const cSPVector3 *, const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *, cSPVector3 *, SP::cCombatant *)
void __thiscall __thiscall SP::CombatLineTest(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x16a) = param_1;
  return;
}


// [PDB] SP::CombatLineTest
// [PDB] authentic signature: near_c __thiscall SP::eStrikeType(const cSPVector3 *, const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *, cSPVector3 *, SP::cCombatant *)
// [PDB] SP::CombatLineTest
// [PDB] authentic signature: near_c __thiscall SP::eStrikeType(const cSPVector3 *, const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *, cSPVector3 *, SP::cCombatant *)
void __fastcall __thiscall SP::CombatLineTest(int *param_1)

{
  if (*param_1 != 0) {
                    // WARNING: Could not recover jumptable at 0x007a4c9e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(*param_1 + 8) + 4))();
    return;
  }
  return;
}


// [PDB] SP::CombatLineTest
// [PDB] authentic signature: near_c __thiscall SP::eStrikeType(const cSPVector3 *, const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *, cSPVector3 *, SP::cCombatant *)
// [PDB] SP::CombatLineTest
// [PDB] authentic signature: near_c __thiscall SP::eStrikeType(const cSPVector3 *, const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *, cSPVector3 *, SP::cCombatant *)
undefined4 __fastcall __thiscall SP::CombatLineTest(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  piVar2 = SP::cPlayer::cPlayer();
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x10) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  if ((char)uVar3 != '\0') {
    uVar4 = SP::cBuildingIndustry::Write(*(undefined4 *)(param_1 + 0x10));
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar3 = (**(code **)(*piVar1 + 4))();
  }
  return uVar3 & 0xffffff00;
}


// [PDB] SP::CombatLineTest
// [PDB] authentic signature: near_c __thiscall SP::eStrikeType(const cSPVector3 *, const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *, cSPVector3 *, SP::cCombatant *)
// [PDB] SP::CombatLineTest
// [PDB] authentic signature: near_c __thiscall SP::eStrikeType(const cSPVector3 *, const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *, cSPVector3 *, SP::cCombatant *)
void __fastcall __thiscall SP::CombatLineTest(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x9c);
  puVar2 = (undefined4 *)(param_1 + 0xac);
  iVar1 = 4;
  do {
    if (*piVar3 != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*puVar2,puVar2[1]);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    puVar2 = puVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


// [PDB] SP::cCulturalProjectile::`scalar deleting destructor' - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void * (this: SP::cCulturalProjectile *; unsigned int)
// [PDB] SP::cCulturalProjectile::`scalar deleting destructor' - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void * (this: SP::cCulturalProjectile *; unsigned int)



// [PDB] SP::StreamableReadFunc<EA::AutoRefCount<SP::cDefaultAoEArea> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::StreamableReadFunc<EA::AutoRefCount<SP::cDefaultAoEArea> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::StreamableReadFunc_EA::AutoRefCount_SP::cDefaultAoEArea(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  bool bVar1;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x34))(param_1);
  }
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 0x80))(param_1);
  }
  if (*(char *)((int)this + 0x188) != '\0') {
    bVar1 = FUN_006a25a0(DAT_015fd918,0x64574ab);
    if (bVar1) {
      FUN_007a4e40((int)this);
    }
  }
  *(undefined4 *)((int)this + 0xcc) = 0x1010101;
  return;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__le_a9573947.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject> const *,EA::AutoRefCount<SP::cSpatialObject> const &> (this: eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> *; eastl::rbtree_node<EA::AutoRefCount<SP::cSpatialObject> > *, const EA::AutoRefCount<SP::cSpatialObject> *, bool8)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__le_a9573947.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject> const *,EA::AutoRefCount<SP::cSpatialObject> const &> (this: eastl::rbtree<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::less<EA::AutoRefCount<SP::cSpatialObject> >,eastl::allocator,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,0,1> *; eastl::rbtree_node<EA::AutoRefCount<SP::cSpatialObject> > *, const EA::AutoRefCount<SP::cSpatialObject> *, bool8)
undefined4 __fastcall eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1_::DoInsertValueImpl(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  iVar2 = FUN_006a2660(DAT_015fd918,0x5893ed4);
  iVar3 = FUN_006a2660(DAT_015fd918,0x5893ee8);
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (local_8,iVar3 * iVar2,iVar3 * iVar2,0x15,0,0xffffffff,0);
  iVar2 = puVar4[1];
  uVar1 = *puVar4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar1,iVar2,"AnimGIFExportRTT");
  if (iVar2 != -1) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar1,iVar2);
    uVar6 = FUN_00576650((void *)(param_1 + 0x58),iVar3);
    *(int *)(param_1 + 0xe4) = iVar2;
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}


// [PDB] eastl::fill<EA::AutoRefCount<SP::cTurret> *,EA::AutoRefCount<SP::cTurret> >
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *, const EA::AutoRefCount<SP::cTurret> *)
// [PDB] eastl::fill<EA::AutoRefCount<SP::cTurret> *,EA::AutoRefCount<SP::cTurret> >
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *, const EA::AutoRefCount<SP::cTurret> *)
undefined4 __fastcall eastl::fill_EA::AutoRefCount_SP::cTurret_EA::AutoRefCount_SP::cTurret(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xba595d5d,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"AORTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x68),iVar5);
    *(int *)(param_1 + 0xd4) = iVar1;
    *(undefined4 *)(param_1 + 0xd0) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}


// [PDB] SP::cArtilleryProjectile::Update - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cArtilleryProjectile *; void)
// [PDB] SP::cArtilleryProjectile::Update - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cArtilleryProjectile *; void)
bool8 __fastcall __thiscall SP::cArtilleryProjectile::Update(SP::cArtilleryProjectile *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"NMapSpecRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 100),iVar5);
    *(int *)(param_1 + 0xfc) = iVar1;
    *(undefined4 *)(param_1 + 0xf8) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}




// [PDB] SP::cArtilleryProjectile::Update - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cArtilleryProjectile *; void)
// [PDB] SP::cArtilleryProjectile::Update - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cArtilleryProjectile *; void)
bool8 __fastcall __thiscall SP::cArtilleryProjectile::Update(SP::cArtilleryProjectile *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"FinalBakedRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x6c),iVar5);
    *(int *)(param_1 + 0x104) = iVar1;
    *(undefined4 *)(param_1 + 0x100) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}




// [PDB] SP::cArtilleryProjectile::Update - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cArtilleryProjectile *; void)
// [PDB] SP::cArtilleryProjectile::Update - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cArtilleryProjectile *; void)
bool8 __fastcall __thiscall SP::cArtilleryProjectile::Update(SP::cArtilleryProjectile *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_8 [8];
  
  uVar3 = *(ushort *)(param_1 + 0x170) >> 1;
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))(local_8,uVar3,uVar3,0x15,0,0xffffffff,0)
  ;
  iVar1 = puVar4[1];
  uVar2 = *puVar4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"SmallFinalBakedRTT");
  if (iVar1 != -1) {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar7 = FUN_00576650((void *)(param_1 + 0x70),iVar6);
    *(int *)(param_1 + 0x10c) = iVar1;
    *(undefined4 *)(param_1 + 0x108) = uVar2;
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}




// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
void __fastcall __thiscall SP::cArtilleryProjectile::Explode(SP::cArtilleryProjectile *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_8 [8];
  
  piVar3 = (int *)FUN_0067dd50();
  puVar4 = (undefined2 *)(**(code **)(*piVar3 + 0x1c))();
  puVar5 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (auStack_8,*puVar4,puVar4[2],0x15,9,0xfd9802c7,0);
  iVar1 = puVar5[1];
  uVar2 = *puVar5;
  uVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"ShadowBlurTexture");
  if (iVar1 != -1) {
    iVar7 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar8 = FUN_00576650((void *)(param_1 + 0x74),iVar7);
    *(int *)(param_1 + 0x114) = iVar1;
    *(undefined4 *)(param_1 + 0x110) = uVar2;
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}




// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
void __fastcall __thiscall SP::cArtilleryProjectile::Explode(SP::cArtilleryProjectile *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_8 [8];
  
  piVar3 = (int *)FUN_0067dd50();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))();
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (auStack_8,*puVar4,puVar4[1],0x15,9,0xffffffff,0);
  iVar1 = puVar4[1];
  uVar2 = *puVar4;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"CameraSnapshot");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    FUN_00576650((void *)(param_1 + 0x84),iVar5);
    *(undefined4 *)(param_1 + 0x138) = uVar2;
    *(int *)(param_1 + 0x13c) = iVar1;
  }
  return *(int *)(param_1 + 0x84) != 0;
}




// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
void __fastcall __thiscall SP::cArtilleryProjectile::Explode(SP::cArtilleryProjectile *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  uVar2 = FUN_006a2660(DAT_015fd918,0x8649077);
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))(local_8,uVar2,uVar2,0x15,0,0xffffffff,0)
  ;
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"LargeThumbnailRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x94),iVar5);
    *(int *)(param_1 + 0x15c) = iVar1;
    *(undefined4 *)(param_1 + 0x158) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}




// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
void __fastcall __thiscall SP::cArtilleryProjectile::Explode(SP::cArtilleryProjectile *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))(local_8,0x40,0x40,0x15,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"ThumbnailBoundsRect");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x98),iVar5);
    *(int *)(param_1 + 0x164) = iVar1;
    *(undefined4 *)(param_1 + 0x160) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}




// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
// [PDB] SP::cArtilleryProjectile::Explode - see headers/SP/cArtilleryProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cArtilleryProjectile *; void)
void __fastcall __thiscall SP::cArtilleryProjectile::Explode(SP::cArtilleryProjectile *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    FUN_007a52f0(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(puVar1);
  }
  return *puVar1;
}




// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __fastcall __thiscall SP::cFlakProjectile::Explode(SP::cFlakProjectile *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_007a5410(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x5c);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(puVar1);
  }
  return *puVar1;
}




// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __fastcall __thiscall SP::cFlakProjectile::Explode(SP::cFlakProjectile *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    SP::cArtilleryProjectile::Update(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x70);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(puVar1);
  }
  return *puVar1;
}




// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __fastcall __thiscall SP::cFlakProjectile::Explode(SP::cFlakProjectile *param_1)

{
  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_007a5730(param_1);
  }
  return *(undefined4 *)(param_1 + 0x7c);
}




// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __fastcall __thiscall SP::cFlakProjectile::Explode(SP::cFlakProjectile *param_1)

{
  if (*(int *)(param_1 + 0x78) == 0) {
    FUN_007a57d0(param_1);
  }
  return *(undefined4 *)(param_1 + 0x78);
}




// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __fastcall __thiscall SP::cFlakProjectile::Explode(SP::cFlakProjectile *param_1)

{
  if (*(int *)(param_1 + 0x74) == 0) {
    SP::cArtilleryProjectile::Explode(param_1);
  }
  return *(undefined4 *)(param_1 + 0x74);
}











































// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __fastcall __thiscall SP::cFlakProjectile::Explode(SP::cFlakProjectile *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = (int *)(param_1 + 0x8c);
  puVar5 = (undefined4 *)(param_1 + 0x148);
  iVar3 = 2;
  do {
    if (piVar4[4] != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*puVar5,puVar5[1]);
      if (*piVar4 != 0) {
        piVar2 = (int *)(*piVar4 + 8);
        *piVar4 = 0;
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
    }
    puVar5 = puVar5 + 2;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}







// [PDB] SP::cSpaceDefenseMissile::Explode - see headers/SP/cSpaceDefenseMissile.h
// [PDB] authentic signature: thiscall void (this: SP::cSpaceDefenseMissile *; void)
// [PDB] SP::cSpaceDefenseMissile::Explode - see headers/SP/cSpaceDefenseMissile.h
// [PDB] authentic signature: thiscall void (this: SP::cSpaceDefenseMissile *; void)
void __thiscall SP::cSpaceDefenseMissile::Explode(SP::cSpaceDefenseMissile * pThis)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x194,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007a6010(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}







// [PDB] SP::cPathFollowingLocomotion::Execute - see headers/SP/cPathFollowingLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cPathFollowingLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cPathFollowingLocomotion::Execute - see headers/SP/cPathFollowingLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cPathFollowingLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cPathFollowingLocomotion::Execute(SP::cPathFollowingLocomotion *this, SP::tPhysicsData *param_1)

{
  void *this_00;
  
  this_00 = (void *)SP::BehaviorRule::BehaviorRule('\x01');
  if (this_00 != (void *)0x0) {
    FUN_00894670(this_00,param_1,*(undefined4 **)((int)this + 0x18));
    *(undefined1 *)((int)this + 0x1c) = 1;
  }
  return;
}




// [PDB] SP::cPathFollowingLocomotion::Execute - see headers/SP/cPathFollowingLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cPathFollowingLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cPathFollowingLocomotion::Execute - see headers/SP/cPathFollowingLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cPathFollowingLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cPathFollowingLocomotion::Execute(SP::cPathFollowingLocomotion *this, SP::tPhysicsData *param_1)

{
  uint *puVar1;
  
  *(undefined1 *)(*(int *)((int)this + 0x18) + 0x227) = 0;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(param_1 * 255.0) << 0x18;
  return;
}
















// [PDB] SP::cSpaceDefenseMissile::Update - see headers/SP/cSpaceDefenseMissile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpaceDefenseMissile *; void)
// [PDB] SP::cSpaceDefenseMissile::Update - see headers/SP/cSpaceDefenseMissile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpaceDefenseMissile *; void)
bool8 __fastcall __thiscall SP::cSpaceDefenseMissile::Update(SP::cSpaceDefenseMissile *param_1)

{
  int iVar1;
  
  if ((char)param_1[3] != '\0') {
    iVar1 = param_1[4];
    *(undefined4 *)(iVar1 + 0xa380) = 0;
    *(undefined4 *)(iVar1 + 0xa37c) = 0;
  }
  SP::cMeshSimplifier::Simplify(*param_1);
  SP::cMeshSimplifier::Simplify(param_1[1]);
  iVar1 = param_1[4];
  if (iVar1 != 0) {
    FUN_00890560(iVar1 + 0xa000);
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[5];
  if (iVar1 != 0) {
    FUN_00890560(iVar1);
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cMeshSimplifier::Simplify(param_1[6]);
  return;
}










// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
bool8 __fastcall __thiscall SP::cDefaultToolProjectile::Update(SP::cDefaultToolProjectile *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  piVar1 = (int *)FUN_0067de60();
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0x2f4e681c;
  (**(code **)(*piVar1 + 4))(&local_c,0x2f4e681c,0,0,0x22,0);
  (**(code **)(*param_1 + 0x3c))(uVar2,uVar3,uVar4,unaff_ESI,local_c,local_8,local_4,unaff_retaddr);
  return;
}




// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
bool8 __fastcall __thiscall SP::cDefaultToolProjectile::Update(SP::cDefaultToolProjectile *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007a961b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))();
    return;
  }
  return;
}




// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
bool8 __fastcall __thiscall SP::cDefaultToolProjectile::Update(SP::cDefaultToolProjectile *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121439b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x2c) != 0) {
    ExceptionList = &local_c;
    SP::CreateCity(*(int *)(param_1 + 0x2c));
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))(iVar1);
  }
  ExceptionList = local_c;
  return;
}










// [PDB] eastl::vector<cSPVector2,eastl::fixed_vector_allocator<8,64,4,0,1> >::push_back - see headers/eastl/vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPVector2,eastl::fixed_vector_allocator<8,64,4,0,1> > *; const cSPVector2 *)
// [PDB] eastl::vector<cSPVector2,eastl::fixed_vector_allocator<8,64,4,0,1> >::push_back - see headers/eastl/vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPVector2,eastl::fixed_vector_allocator<8,64,4,0,1> > *; const cSPVector2 *)
void __thiscall eastl::vector_cSPVector2_eastl::fixed_vector_allocator_8_64_4_0_1_::push_back(void *this,uint param_1,int param_2)

{
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = SP::cMeshSimplifier::Simplify(iVar1 * 4,"Graphics",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0x100;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x100;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cBuilding> *, unsigned int, const EA::AutoRefCount<SP::cBuilding> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cBuilding> *, unsigned int, const EA::AutoRefCount<SP::cBuilding> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator_::DoInsertValues(void *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint local_8;
  uint local_4;
  
  iVar6 = (param_1 >> 6) + 1;
  local_8 = (param_1 >> 6) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = SP::cMeshSimplifier::Simplify(uVar3 * 4,"Graphics",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = SP::cMeshSimplifier::Simplify(0x100,"Graphics",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x3f) * 4;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cTurret>,eastl::fixed_vector_allocator<4,32,4,0,1> >::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cTurret__eastl__fixed_vector_allocator_4_32_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cTurret>,eastl::fixed_vector_allocator<4,32,4,0,1> > *; EA::AutoRefCount<SP::cTurret> *, unsigned int, const EA::AutoRefCount<SP::cTurret> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cTurret>,eastl::fixed_vector_allocator<4,32,4,0,1> >::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cTurret__eastl__fixed_vector_allocator_4_32_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cTurret>,eastl::fixed_vector_allocator<4,32,4,0,1> > *; EA::AutoRefCount<SP::cTurret> *, unsigned int, const EA::AutoRefCount<SP::cTurret> *)
undefined4 * __thiscall eastl::vector_EA::AutoRefCount_SP::cTurret_eastl::fixed_vector_allocator_4_32_4_0_1_::DoInsertValues(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214838;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_01453e9c;
  *(int *)((int)this + 0x1c) = param_1;
  *(int *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140fef4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  uVar1 = SP::cMeshSimplifier::Simplify(param_1 * param_2,"Graphics",0);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 1;
  ExceptionList = local_c;
  return this;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cTurret>,eastl::fixed_vector_allocator<4,32,4,0,1> >::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cTurret__eastl__fixed_vector_allocator_4_32_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cTurret>,eastl::fixed_vector_allocator<4,32,4,0,1> > *; EA::AutoRefCount<SP::cTurret> *, unsigned int, const EA::AutoRefCount<SP::cTurret> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cTurret>,eastl::fixed_vector_allocator<4,32,4,0,1> >::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cTurret__eastl__fixed_vector_allocator_4_32_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cTurret>,eastl::fixed_vector_allocator<4,32,4,0,1> > *; EA::AutoRefCount<SP::cTurret> *, unsigned int, const EA::AutoRefCount<SP::cTurret> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cTurret_eastl::fixed_vector_allocator_4_32_4_0_1_::DoInsertValues(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214283;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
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
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


// [PDB] SP::BuildStraightProjectilePath
// [PDB] authentic signature: near_c void (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::BuildStraightProjectilePath
// [PDB] authentic signature: near_c void (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::BuildStraightProjectilePath(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = *param_1;
  if (!((*(byte *)(iVar1 + 0xc) & 1) != 0)) {
  if (param_1[1] == 0) {
do {
    uVar4 = *(undefined4 *)((int)this + 0x10);
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 4;
    *(undefined4 *)(iVar1 + 8) = uVar4;
  }
  else {
    eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLaneInfo_SP::cLaneInfo(param_1[1]);
    iVar5 = *(int *)(param_1[1] + 0x20);
} while (iVar5 == 0);
    if (((*(byte *)(iVar1 + 0x28) & 4) == 0) && (((byte)*(undefined4 *)(iVar5 + 4) & 0x1f) == 8)) {
      (**(code **)(**(int **)(iVar5 + 8) + 0x2c))
                (*(int **)(iVar5 + 8),*(undefined4 *)((int)this + 0xcc));
    }
    *(int *)(iVar1 + 8) = iVar5;
    piVar2 = (int *)param_1[2];
    piVar3 = *(int **)(iVar1 + 0x24);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(iVar1 + 0x24) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    if ((*(byte *)(iVar1 + 0x28) & 8) == 0) {
      if ((int *)param_1[2] == (int *)0x0) {
        SP::cCityWalls::UpdateDome(5,0);
      }
      else {
        iVar5 = (**(code **)(*(int *)param_1[2] + 0xc))(0x355d6f5);
        SP::cCityWalls::UpdateDome(5,iVar5);
      }
    }
  }
  *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  }
  if (*(int *)(iVar1 + 0x2c) != 0) {
    SP::cCity::GetSuperweaponTargetPoint(*(int *)(iVar1 + 0x2c));
    iVar5 = *(int *)(iVar1 + 0x2c);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      SP::CreateCity(iVar5);
    }
  }
  FUN_007aa320(param_1);
  return;
}


// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
void __fastcall __thiscall SP::BuildCruisePath(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0121430e;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[3] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  local_4._0_1_ = 1;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (param_1[1] != 0) {
    SP::CreateCity(param_1[1]);
  }
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 0x10);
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
      ExceptionList = pvStack_c;
      return;
    }
    LOCK();
    *piVar1 = *piVar1;
    UNLOCK();
  }
  ExceptionList = pvStack_c;
  return;
}


// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
bool8 __thiscall __thiscall SP::BuildCruisePath(cSPVector3 this, cSPVector3 param_1, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)SP::cMeshSimplifier::Simplify(8,"Graphics",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_007a99d0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
undefined4 * __fastcall __thiscall SP::BuildCruisePath(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    if (*(int *)((int)param_1 + 0x10) != 0) {
      puVar1 = *(undefined4 **)((int)param_1 + 0x10);
      *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[2] = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      LOCK();
      puVar1[4] = 1;
      UNLOCK();
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[0xb] = 0;
      return puVar1;
    }
    iVar2 = FUN_00926650(param_1,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::BuildCruisePath(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    eastl::vector_cSPVector2_eastl::fixed_vector_allocator_8_64_4_0_1_::push_back(this,1,1);
  }
  uVar3 = SP::cMeshSimplifier::Simplify(0x100,"Graphics",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x18) = uVar1;
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}


// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::BuildCruisePath
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
undefined4 * __cdecl __thiscall SP::BuildCruisePath(undefined4 *param_1,undefined4 *param_2)

{
  FUN_007a9d70(param_1,param_2);
  return param_1;
}


// [PDB] SP::BuildEllipticOrbit
// [PDB] authentic signature: near_c bool8 (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3)
// [PDB] SP::BuildEllipticOrbit
// [PDB] authentic signature: near_c bool8 (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3)
void __fastcall __thiscall SP::BuildEllipticOrbit(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      if ((void *)piVar1[1] != (void *)0x0) {
        FUN_00692400((void *)piVar1[1],'\x01');
      }
      FUN_007aa320(piVar1);
    }
    piVar1 = piVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  SP::EVOLVE_Activate(param_1 + 0x44);
  return;
}


// [PDB] SP::BuildEllipticOrbit
// [PDB] authentic signature: near_c bool8 (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3)
// [PDB] SP::BuildEllipticOrbit
// [PDB] authentic signature: near_c bool8 (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3)
void __thiscall __thiscall SP::BuildEllipticOrbit(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  char local_8 [4];
  uint local_4;
  
  uVar5 = *param_2 ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (uint *)SP::cMeshSimplifier::Simplify(0x14,"Graphics",0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        puVar3[3] = param_2[3];
      }
      puVar3[4] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_007a9920(this,local_4);
      }
      iVar1 = uVar4 * 4;
      puVar3[4] = *(uint *)(iVar1 + *(int *)((int)this + 4));
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = puVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar2 + iVar1;
      return;
    }
    if (((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) && (param_2[2] == puVar3[2])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}


// [PDB] SP::BuildEllipticOrbit
// [PDB] authentic signature: near_c bool8 (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3)
// [PDB] SP::BuildEllipticOrbit
// [PDB] authentic signature: near_c bool8 (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3)
undefined4 * __cdecl __thiscall SP::BuildEllipticOrbit(undefined4 *param_1,undefined4 *param_2)

{
  SP::BuildCruisePath(param_1,param_2);
  return param_1;
}





















































// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
void __cdecl __thiscall SP::FindProjectilePath(undefined1 *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  
  pbVar1 = param_3 + param_4;
  do {
    *param_1 = (char)((int)(*param_3 + 1 + (uint)*pbVar1) >> 1);
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4 * 2;
    pbVar1 = pbVar1 + param_4 * 2;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
void __cdecl __thiscall SP::FindProjectilePath(int *param_1,int param_2,uint *param_3,int param_4,int param_5)

{
  uint *puVar1;
  
  puVar1 = (uint *)((int)param_3 + param_4);
  do {
    *param_1 = (*puVar1 | *param_3) - ((*puVar1 ^ *param_3) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_2);
    param_3 = (uint *)((int)param_3 + param_4 * 2);
    puVar1 = (uint *)((int)puVar1 + param_4 * 2);
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
uint __cdecl __thiscall SP::FindProjectilePath(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  uVar4 = *(uint *)(param_1 + 0x1c);
  if ((uVar4 == iVar1 * 2) || ((uVar4 == 1 && (iVar1 == 1)))) {
    iVar2 = *(int *)(param_2 + 0x20);
    if (((*(int *)(param_1 + 0x20) == iVar2 * 2) ||
        ((*(int *)(param_1 + 0x20) == 1 && (iVar2 == 1)))) &&
       (iVar3 = *(int *)(param_1 + 0x24), iVar3 == *(int *)(param_2 + 0x24))) {
      iVar6 = iVar1;
      if (iVar3 == 2) {
        uVar4 = uVar4 * 4;
        iVar6 = iVar1 * 4;
      }
      if (*(int *)(param_1 + 0x20) == 1) {
        uVar4 = 0;
      }
      if (iVar3 == 1) {
        if (1 < *(int *)(param_1 + 0x1c)) {
          uVar5 = FUN_007ace40(*(undefined1 **)(param_2 + 0x28),iVar6,*(byte **)(param_1 + 0x28),
                               uVar4,iVar1,iVar2);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        uVar5 = SP::FindProjectilePath(*(undefined1 **)(param_2 + 0x28),iVar6,*(byte **)(param_1 + 0x28),uVar4
                             ,iVar2);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (iVar3 == 2) {
        if (1 < *(int *)(param_1 + 0x1c)) {
          uVar5 = SP::FindProjectilePath(*(int **)(param_2 + 0x28),iVar6,*(uint **)(param_1 + 0x28),uVar4,
                               iVar1,iVar2);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        uVar5 = SP::FindProjectilePath(*(int **)(param_2 + 0x28),iVar6,*(uint **)(param_1 + 0x28),uVar4,iVar2)
        ;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
uint __cdecl __thiscall SP::FindProjectilePath(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int local_18;
  uint local_10;
  
  uVar7 = *(uint *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x24) != 2) {
    return uVar7 & 0xffffff00;
  }
  iVar3 = *(int *)(param_2 + 0x28);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar5 = iVar4 * 4;
  if (0 < (int)uVar7) {
    pbVar11 = (byte *)(*(int *)(param_1 + 0x28) + 2);
    param_2 = (char *)(iVar3 + 1);
    param_1 = 0;
    local_10 = uVar7;
    do {
      if (0 < iVar2) {
        iVar1 = iVar5 + iVar3;
        pcVar8 = (char *)(iVar1 + param_1);
        pcVar6 = param_2;
        pbVar10 = pbVar11;
        local_18 = iVar2;
        do {
          iVar9 = 0xff - (uint)(byte)pcVar6[2];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar6[-1] = pcVar6[-1] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          *pcVar6 = *pcVar6 + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar6[1] = pcVar6[1] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar6[6];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar8[(iVar3 - iVar1) + 4] =
               pcVar8[(iVar3 - iVar1) + 4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar6[4] = pcVar6[4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar6[5] = pcVar6[5] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar8[3];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          *pcVar8 = *pcVar8 + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar6[iVar5] = pcVar6[iVar5] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar8[2] = pcVar8[2] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar8[7];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar8[4] = pcVar8[4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar8[5] = pcVar8[5] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar8[6] = pcVar8[6] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          pcVar6 = pcVar6 + 8;
          pcVar8 = pcVar8 + 8;
          pbVar10 = pbVar10 + 4;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      pbVar11 = pbVar11 + iVar2 * 4;
      uVar7 = iVar4 * 8;
      param_1 = param_1 + uVar7;
      param_2 = param_2 + uVar7;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
  }
  return CONCAT31((int3)(uVar7 >> 8),1);
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
uint __thiscall __thiscall SP::FindProjectilePath(void *this,undefined4 *param_1)

{
  int iVar1;
  uint *in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_8;
  
  iVar3 = (uint)*(byte *)((int)in_EAX + 1) - (uint)*(byte *)((int)in_EAX + 5);
  iVar7 = (uint)*(byte *)((int)in_EAX + 2) - (uint)*(byte *)((int)in_EAX + 6);
  iVar6 = (*in_EAX & 0xff) - (in_EAX[1] & 0xff);
  iVar8 = ((in_EAX[1] & 0xff) - ((uint)this & 0xff)) * 3;
  iVar1 = ((uint)*(byte *)((int)in_EAX + 5) - ((uint)this >> 8 & 0xff)) * 3;
  iVar5 = iVar1 + iVar3;
  iVar2 = ((uint)*(byte *)((int)in_EAX + 6) - ((uint)this >> 0x10 & 0xff)) * 3;
  uVar4 = iVar8 * iVar8 + iVar1 * iVar1 + iVar2 * iVar2;
  iVar2 = iVar2 + iVar7;
  iVar8 = iVar8 + iVar6;
  uVar9 = iVar8 * iVar8 + iVar5 * iVar5 + iVar2 * iVar2;
  local_8 = 1;
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 3;
    uVar4 = uVar9;
  }
  iVar5 = iVar5 + iVar3;
  iVar2 = iVar2 + iVar7;
  iVar8 = iVar8 + iVar6;
  uVar9 = iVar8 * iVar8 + iVar5 * iVar5 + iVar2 * iVar2;
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 2;
    uVar4 = uVar9;
  }
  uVar9 = (iVar8 + iVar6) * (iVar8 + iVar6) + (iVar5 + iVar3) * (iVar5 + iVar3) +
          (iVar2 + iVar7) * (iVar2 + iVar7);
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 0;
    uVar4 = uVar9;
  }
  *param_1 = local_8;
  return uVar4 / 9;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
uint __cdecl __thiscall SP::FindProjectilePath(uint param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  uint local_8;
  uint local_4;
  
  uVar9 = *param_3;
  uVar6 = param_1 >> 0x18;
  iVar1 = uVar6 - (uVar9 >> 0x18);
  uVar4 = param_1 >> 0x10 & 0xff;
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  uVar5 = param_1 >> 8 & 0xff;
  iVar3 = uVar5 - (uVar9 >> 8 & 0xff);
  uVar7 = param_1 & 0xff;
  iVar8 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar8 * iVar8 + iVar3 * iVar3 + iVar2 * iVar2 + iVar1 * iVar1;
  local_8 = 0x7fffffff;
  if (uVar9 < 0x7fffffff) {
    local_8 = uVar9;
  }
  uVar9 = param_3[1];
  iVar1 = uVar6 - (uVar9 >> 0x18);
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar8 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar3 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar3 * iVar3 + iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1;
  bVar10 = uVar9 < local_8;
  if (bVar10) {
    local_8 = uVar9;
  }
  local_4 = (uint)bVar10;
  uVar9 = param_3[2];
  iVar1 = uVar6 - (uVar9 >> 0x18);
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar8 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar3 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar3 * iVar3 + iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1;
  if (uVar9 < local_8) {
    local_4 = 2;
    local_8 = uVar9;
  }
  uVar9 = param_3[3];
  iVar3 = uVar6 - (uVar9 >> 0x18);
  iVar1 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar2 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar8 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1 + iVar3 * iVar3;
  if (uVar9 < local_8) {
    *param_2 = 3;
    return uVar9;
  }
  *param_2 = local_4;
  return local_8;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
uint __cdecl __thiscall SP::FindProjectilePath(uint *param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *param_1;
  uVar3 = in_EAX >> 0x10 & 0xff;
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  uVar4 = in_EAX >> 8 & 0xff;
  uVar8 = in_EAX & 0xff;
  iVar6 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar1 = uVar8 - (uVar7 & 0xff);
  uVar2 = iVar1 * iVar1 + iVar6 * iVar6 + iVar5 * iVar5;
  uVar7 = param_1[1];
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar1 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar1 * iVar1 + iVar5 * iVar5;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  uVar7 = param_1[2];
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar1 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar1 * iVar1 + iVar5 * iVar5;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  uVar7 = param_1[3];
  iVar1 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  iVar5 = uVar4 - (uVar7 >> 8 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar5 * iVar5 + iVar1 * iVar1;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  return uVar2;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
uint __fastcall __thiscall SP::FindProjectilePath(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_ESI;
  int iVar5;
  uint uVar6;
  
  uVar1 = param_2 & 0xff;
  uVar2 = param_2 >> 0x10 & 0xff;
  iVar3 = uVar1 - (*unaff_ESI & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 2);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  uVar4 = 0x7fffffff;
  if (uVar6 < 0x7fffffff) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[1] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 6);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[2] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 10);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[3] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 0xe);
  uVar1 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar4 <= uVar1) {
    uVar1 = uVar4;
  }
  return uVar1;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
uint __thiscall __thiscall SP::FindProjectilePath(void *this,uint *param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_14;
  uint local_10;
  uint local_c;
  
  uVar3 = *param_1;
  uVar2 = (int)this << 0x10 | in_EAX;
  iVar4 = 0;
  puVar1 = param_1;
  if (0 < (int)uVar3) {
    do {
      if (puVar1[1] == uVar2) {
        return 0x7fffffff;
      }
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar4 < (int)*param_1);
    uVar3 = *param_1;
  }
  if ((int)uVar3 < 0x100) {
    param_1[uVar3 + 1] = uVar2;
    *param_1 = *param_1 + 1;
  }
  local_10 = (((uint)this >> 0xd & 7 | (uint)(byte)((char)((uint)this >> 0xb) << 3) | 0xffffff00) <<
              8 | (uint)this >> 9 & 3 | (uint)(byte)((char)((uint)this >> 5) << 2)) << 8 |
             (uint)this >> 2 & 7 | (uint)(byte)((char)this << 3);
  local_c = ((in_EAX >> 0xd & 7 | (uint)(byte)((char)(in_EAX >> 0xb) << 3) | 0xffffff00) << 8 |
             in_EAX >> 9 & 3 | (uint)(byte)((char)(in_EAX >> 5) * '\x04')) << 8 | in_EAX >> 2 & 7 |
            (uint)(byte)((char)in_EAX << 3);
  uVar3 = 0;
  local_14 = 0;
  do {
    iVar4 = 0;
    do {
      uVar2 = SP::FindProjectilePath(&local_10);
      uVar3 = uVar3 + uVar2;
      if (param_3 < uVar3) {
        return uVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 4);
    local_14 = local_14 + 1;
  } while (local_14 < 4);
  return uVar3;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
void __cdecl __thiscall SP::FindProjectilePath(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  undefined7 uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  short sVar15;
  short sVar17;
  uint5 uVar16;
  short sVar18;
  undefined8 in_MM2;
  undefined8 uVar19;
  undefined8 in_MM3;
  undefined8 uVar20;
  byte bVar21;
  undefined8 in_MM5;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ushort uVar13;
  ulonglong uVar14;
  
  uVar25 = 0x5555555555555555;
  uVar2 = (ushort)(((uint7)(byte)((uint)param_3 >> 0x18) << 0x30) >> 0x28);
  uVar3 = CONCAT25(uVar2,CONCAT14((char)((uint)param_3 >> 0x10),param_3));
  uVar4 = (ulonglong)
          CONCAT41((int)(CONCAT34((int3)((uint7)uVar3 >> 0x20),param_3) >> 0x18),
                   (char)((uint)param_3 >> 8)) & 0xffffffff00ff;
  uVar9 = (ushort)(byte)param_3;
  uVar7 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)param_2 >> 0x18) << 0x30) >>
                                                 0x28),
                                          CONCAT14((char)((uint)param_2 >> 0x10),param_2)) >> 0x20),
                          param_2) >> 0x18);
  uVar16 = (uint5)uVar7 & 0xffffffff00;
  uVar13 = (ushort)param_2;
  uVar14 = (ulonglong)CONCAT43(uVar7,CONCAT12((char)((uint)param_2 >> 8),uVar13)) &
           0xffffffff00ffffff;
  uVar12 = uVar13 & 0xff;
  uVar19 = pshufw(in_MM2,CONCAT62((int6)uVar4,uVar9),0xe4);
  sVar10 = (short)uVar4;
  sVar11 = (short)((uint7)uVar3 >> 0x20);
  uVar2 = uVar2 >> 8;
  sVar15 = (short)(uVar14 >> 0x10);
  sVar17 = (short)(uVar16 >> 8);
  sVar18 = (short)(uVar16 >> 0x18);
  uVar19 = pmulhw(CONCAT26((short)((ulonglong)uVar19 >> 0x30) + uVar2 + sVar18,
                           CONCAT24((short)((ulonglong)uVar19 >> 0x20) + sVar11 + sVar17,
                                    CONCAT22((short)((ulonglong)uVar19 >> 0x10) + sVar10 + sVar15,
                                             (short)uVar19 + uVar9 + uVar12))),0x5555555555555555);
  uVar20 = pshufw(in_MM3,CONCAT62((int6)(uVar14 >> 0x10),uVar13) & 0xffffffffffff00ff,0xe4);
  uVar20 = pmulhw(CONCAT26((short)((ulonglong)uVar20 >> 0x30) + uVar2 + sVar18,
                           CONCAT24((short)((ulonglong)uVar20 >> 0x20) + sVar11 + sVar17,
                                    CONCAT22((short)((ulonglong)uVar20 >> 0x10) + sVar10 + sVar15,
                                             (short)uVar20 + uVar9 + uVar12))),0x5555555555555555);
  iVar5 = 0;
  iVar6 = 0x3c;
  while( true ) {
    uVar7 = *(uint *)(param_1 + iVar6) & 0xffffff;
    bVar21 = (byte)(uVar7 >> 0x10);
    uVar4 = (ulonglong)
            CONCAT51(CONCAT14(bVar21,*(uint *)(param_1 + iVar6)) >> 0x18,(char)(uVar7 >> 8)) &
            0xffffffff00ff;
    uVar23 = CONCAT62((int6)uVar4,(ushort)(byte)uVar7);
    uVar22 = pshufw(in_MM5,uVar23,0xe4);
    uVar26 = pshufw(uVar25,uVar23,0xe4);
    uVar27 = pshufw(0,uVar23,0xe4);
    uVar25 = CONCAT26(-uVar2,CONCAT24((ushort)bVar21 - sVar11,
                                      CONCAT22((short)uVar4 - sVar10,(byte)uVar7 - uVar9)));
    uVar23 = CONCAT26((short)((ulonglong)uVar22 >> 0x30) - sVar18,
                      CONCAT24((short)((ulonglong)uVar22 >> 0x20) - sVar17,
                               CONCAT22((short)((ulonglong)uVar22 >> 0x10) - sVar15,
                                        (short)uVar22 - uVar12)));
    uVar25 = pmaddwd(uVar25,uVar25);
    uVar23 = pmaddwd(uVar23,uVar23);
    uVar7 = (int)uVar25 + (int)((ulonglong)uVar25 >> 0x20);
    iVar24 = (int)((ulonglong)uVar23 >> 0x20);
    in_MM5 = CONCAT44(iVar24,iVar24);
    uVar8 = (int)uVar23 + iVar24;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar25 = CONCAT26((short)((ulonglong)uVar26 >> 0x30) - (short)((ulonglong)uVar19 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar26 >> 0x20) -
                               (short)((ulonglong)uVar19 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar26 >> 0x10) -
                                        (short)((ulonglong)uVar19 >> 0x10),
                                        (short)uVar26 - (short)uVar19)));
    uVar22 = CONCAT26((short)((ulonglong)uVar27 >> 0x30) - (short)((ulonglong)uVar20 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar27 >> 0x20) -
                               (short)((ulonglong)uVar20 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar27 >> 0x10) -
                                        (short)((ulonglong)uVar20 >> 0x10),
                                        (short)uVar27 - (short)uVar20)));
    uVar23 = pmaddwd(uVar25,uVar25);
    uVar22 = pmaddwd(uVar22,uVar22);
    iVar24 = (int)((ulonglong)uVar23 >> 0x20);
    uVar25 = CONCAT44(iVar24,iVar24);
    uVar8 = (int)uVar23 + iVar24;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar8 = (int)uVar22 + (int)((ulonglong)uVar22 >> 0x20);
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    iVar5 = iVar5 + uVar7;
    if (param_4 <= iVar5) break;
    bVar1 = iVar6 < 8;
    iVar6 = iVar6 + -8;
    if (bVar1) {
      return;
    }
  }
  return;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
void __cdecl __thiscall SP::FindProjectilePath(uint *param_1,char *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar5 = param_3 >> 0xd & 7;
  uVar7 = (uint)(byte)((char)(param_3 >> 0xb) << 3);
  uVar8 = param_3 >> 9 & 3;
  uVar9 = (uint)(byte)((char)(param_3 >> 5) * '\x04');
  uVar10 = param_3 >> 2 & 7;
  uVar1 = (uint)(byte)((char)param_3 << 3);
  uVar6 = ((uVar5 | uVar7 | 0xffffff00) << 8 | uVar8 | uVar9) << 8 | uVar10;
  local_10 = uVar6 | uVar1;
  uVar11 = (uint)(byte)((char)(param_4 >> 0xb) << 3);
  uVar2 = param_4 >> 0xd & 7;
  uVar12 = param_4 >> 9 & 3;
  uVar13 = (uint)(byte)((char)(param_4 >> 5) * '\x04');
  uVar14 = param_4 >> 2 & 7;
  uVar3 = ((uVar2 | uVar11 | 0xffffff00) << 8 | uVar12 | uVar13) << 8 | uVar14;
  uVar15 = (uint)(byte)((char)param_4 << 3);
  local_c = uVar3 | uVar15;
  *param_2 = (char)param_3;
  param_2[2] = (char)param_4;
  param_2[1] = (char)(param_3 >> 8);
  param_2[3] = (char)(param_4 >> 8);
  if (param_5 == 0) {
    if (param_4 < param_3) {
      uVar5 = uVar5 | uVar7;
      uVar2 = uVar2 | uVar11;
      uVar8 = uVar8 | uVar9;
      uVar12 = uVar12 | uVar13;
      uVar10 = uVar10 | uVar1;
      uVar14 = uVar14 | uVar15;
      local_8 = (((uVar2 + uVar5 * 2) / 3 | 0xffffff00) << 8 | (uVar12 + uVar8 * 2) / 3 & 0xff) << 8
                | (uVar14 + uVar10 * 2) / 3 & 0xff;
      local_4 = (((uVar5 + uVar2 * 2) / 3 | 0xffffff00) << 8 | (uVar8 + uVar12 * 2) / 3 & 0xff) << 8
                | (uVar10 + uVar14 * 2) / 3 & 0xff;
    }
    else {
      local_8 = ((uVar3 & 0xfefefe | uVar15) + (uVar6 & 0xfefefe | uVar1) >> 1) +
                (local_c & local_10 & 0x10101) | 0xff000000;
      local_4 = 0;
    }
    param_4 = 0;
    do {
      uVar1 = 0;
      iVar16 = 0;
      do {
        param_3 = 0;
        SP::FindProjectilePath(*param_1,&param_3,&local_10);
        bVar4 = (byte)iVar16;
        iVar16 = iVar16 + 2;
        param_1 = param_1 + 1;
        uVar1 = uVar1 | param_3 << (bVar4 & 0x1f);
      } while (iVar16 < 8);
      param_2[param_4 + 4] = (char)uVar1;
      param_4 = param_4 + 1;
    } while ((int)param_4 < 4);
    return;
  }
  param_4 = 0;
  do {
    uVar1 = 0;
    iVar16 = 0;
    do {
      param_3 = 0;
      SP::FindProjectilePath((void *)*param_1,&param_3);
      bVar4 = (byte)iVar16;
      iVar16 = iVar16 + 2;
      param_1 = param_1 + 1;
      uVar1 = uVar1 | param_3 << (bVar4 & 0x1f);
    } while (iVar16 < 8);
    param_2[param_4 + 4] = (char)uVar1;
    param_4 = param_4 + 1;
  } while ((int)param_4 < 4);
  return;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
void __cdecl __thiscall SP::FindProjectilePath(int param_1,ushort *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint5 uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  short sVar10;
  ushort uVar11;
  byte bVar12;
  short sVar13;
  ushort uVar14;
  undefined8 in_MM2;
  undefined8 uVar15;
  undefined8 in_MM3;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 in_MM5;
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar3 = (ushort)(param_4 >> 8) & 0xf800 | (ushort)(param_4 >> 5) & 0x7e0 |
          (ushort)(param_4 >> 3) & 0x1f;
  uVar5 = (ushort)(param_3 >> 8) & 0xf800 | (ushort)(param_3 >> 5) & 0x7e0 |
          (ushort)(param_3 >> 3) & 0x1f;
  *param_2 = uVar3;
  param_2[1] = uVar5;
  if (uVar3 <= uVar5) {
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  uVar4 = param_4 & 0xffffff;
  uVar7 = param_3 & 0xffffff;
  uVar21 = 0x5555555555555555;
  bVar9 = (byte)(uVar4 >> 0x10);
  uVar17 = (ulonglong)CONCAT51(CONCAT14(bVar9,param_4) >> 0x18,(char)(uVar4 >> 8)) & 0xffffffff00ff;
  uVar3 = (ushort)(byte)uVar4;
  bVar12 = (byte)(uVar7 >> 0x10);
  uVar5 = (ushort)uVar7;
  uVar2 = CONCAT23((short)(CONCAT14(bVar12,param_3) >> 0x18),CONCAT12((char)(uVar7 >> 8),uVar5)) &
          0xff00ffffff;
  uVar11 = uVar5 & 0xff;
  uVar15 = pshufw(in_MM2,CONCAT62((int6)uVar17,uVar3),0xe4);
  uVar16 = pshufw(in_MM3,(ulonglong)CONCAT52(uVar2 >> 0x10,uVar5) & 0xffffffff00ff,0xe4);
  sVar10 = (short)uVar17;
  uVar5 = (ushort)bVar9;
  sVar13 = (short)(uVar2 >> 0x10);
  uVar14 = (ushort)bVar12;
  uVar15 = pmulhw(CONCAT26((short)((ulonglong)uVar15 >> 0x30),
                           CONCAT24((short)((ulonglong)uVar15 >> 0x20) + uVar5 + uVar14,
                                    CONCAT22((short)((ulonglong)uVar15 >> 0x10) + sVar10 + sVar13,
                                             (short)uVar15 + uVar3 + uVar11))),0x5555555555555555);
  uVar16 = pmulhw(CONCAT26((short)((ulonglong)uVar16 >> 0x30),
                           CONCAT24((short)((ulonglong)uVar16 >> 0x20) + uVar5 + uVar14,
                                    CONCAT22((short)((ulonglong)uVar16 >> 0x10) + sVar10 + sVar13,
                                             (short)uVar16 + uVar3 + uVar11))),0x5555555555555555);
  uVar4 = 0;
  iVar6 = 0x3c;
  do {
    uVar7 = *(uint *)(param_1 + iVar6) & 0xffffff;
    bVar9 = (byte)(uVar7 >> 0x10);
    uVar17 = (ulonglong)
             CONCAT51(CONCAT14(bVar9,*(uint *)(param_1 + iVar6)) >> 0x18,(char)(uVar7 >> 8)) &
             0xffffffff00ff;
    uVar19 = CONCAT62((int6)uVar17,(ushort)(byte)uVar7);
    uVar18 = pshufw(in_MM5,uVar19,0xe4);
    uVar22 = pshufw(uVar21,uVar19,0xe4);
    uVar23 = pshufw(0,uVar19,0xe4);
    uVar17 = (ulonglong)CONCAT24(bVar9 - uVar5,CONCAT22((short)uVar17 - sVar10,(byte)uVar7 - uVar3))
    ;
    uVar19 = CONCAT26((short)((ulonglong)uVar18 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar18 >> 0x20) - uVar14,
                               CONCAT22((short)((ulonglong)uVar18 >> 0x10) - sVar13,
                                        (short)uVar18 - uVar11)));
    uVar21 = pmaddwd(uVar17,uVar17);
    uVar19 = pmaddwd(uVar19,uVar19);
    uVar7 = ((int)uVar21 + (int)((ulonglong)uVar21 >> 0x20)) * 4;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20);
    in_MM5 = CONCAT44(iVar20,iVar20);
    uVar8 = ((int)uVar19 + iVar20) * 4 | 1;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar21 = CONCAT26((short)((ulonglong)uVar22 >> 0x30) - (short)((ulonglong)uVar15 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar22 >> 0x20) -
                               (short)((ulonglong)uVar15 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar22 >> 0x10) -
                                        (short)((ulonglong)uVar15 >> 0x10),
                                        (short)uVar22 - (short)uVar15)));
    uVar18 = CONCAT26((short)((ulonglong)uVar23 >> 0x30) - (short)((ulonglong)uVar16 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar23 >> 0x20) -
                               (short)((ulonglong)uVar16 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar23 >> 0x10) -
                                        (short)((ulonglong)uVar16 >> 0x10),
                                        (short)uVar23 - (short)uVar16)));
    uVar19 = pmaddwd(uVar21,uVar21);
    uVar18 = pmaddwd(uVar18,uVar18);
    iVar20 = (int)((ulonglong)uVar19 >> 0x20);
    uVar21 = CONCAT44(iVar20,iVar20);
    uVar8 = ((int)uVar19 + iVar20) * 4 | 2;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar8 = ((int)uVar18 + (int)((ulonglong)uVar18 >> 0x20)) * 4 | 3;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar4 = uVar4 << 2 | uVar7 & 3;
    bVar1 = 3 < iVar6;
    iVar6 = iVar6 + -4;
  } while (bVar1);
  *(uint *)(param_2 + 2) = uVar4;
  return;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
int __cdecl __thiscall SP::FindProjectilePath(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  
  uVar4 = (uint)(byte)((char)param_2 << 3);
  uVar10 = param_2 >> 2 & 7;
  uVar5 = param_3 >> 2 & 7;
  uVar1 = (uint)(byte)((char)param_3 << 3);
  if (param_3 < param_2) {
    uVar6 = ((uVar5 | uVar1) + (uVar10 | uVar4) * 2) / 3 & 0xff;
    uVar7 = ((uVar10 | uVar4) + (uVar5 | uVar1) * 2) / 3 & 0xff;
  }
  else {
    uVar6 = ((param_3 >> 2 & 6 | uVar1) + (param_2 >> 2 & 6 | uVar4) >> 1) +
            (uVar5 & uVar10 & 0x10101);
    uVar7 = 0;
  }
  param_3 = 0;
  pbVar11 = (byte *)(param_1 + 2);
  param_2 = 0x10;
  do {
    uVar9 = (uint)*pbVar11;
    iVar2 = uVar9 - (uVar10 | uVar4);
    uVar3 = iVar2 * iVar2;
    uVar8 = 0x7fffffff;
    if (uVar3 < 0x7fffffff) {
      uVar8 = uVar3;
    }
    iVar2 = uVar9 - (uVar5 | uVar1);
    uVar3 = iVar2 * iVar2;
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    iVar2 = uVar9 - (uVar6 & 0xff);
    uVar3 = iVar2 * iVar2;
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    uVar3 = (uVar9 - uVar7) * (uVar9 - uVar7);
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    param_3 = param_3 + uVar8;
    pbVar11 = pbVar11 + 4;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  return param_3;
}


// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
// [PDB] SP::FindProjectilePath
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::cSpatialObject *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, cSPVector3, SP::eProjectilePathPrefs, float)
int __cdecl __thiscall SP::FindProjectilePath(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar2 = param_2 >> 0xd & 7;
  uVar5 = (uint)(byte)((char)(param_2 >> 0xb) << 3);
  uVar6 = param_2 >> 9 & 3;
  uVar7 = (uint)(byte)((char)(param_2 >> 5) * '\x04');
  uVar1 = (uint)(byte)((char)param_2 << 3);
  uVar8 = param_2 >> 2 & 7;
  uVar3 = ((uVar2 | uVar5 | 0xffffff00) << 8 | uVar6 | uVar7) << 8 | uVar8 | uVar1;
  if (param_3 < param_2) {
    uVar3 = ((((uVar2 | uVar5) +
              (param_3 >> 0xd & 7 | (uint)(byte)((char)(param_3 >> 0xb) << 3)) * 2) / 3 | 0xffffff00
             ) << 8 | ((uVar6 | uVar7) +
                      (param_3 >> 9 & 3 | (uint)(byte)((char)(param_3 >> 5) << 2)) * 2) / 3 & 0xff)
            << 8 | ((uVar8 | uVar1) + (param_3 >> 2 & 7 | (uint)(byte)((char)param_3 << 3)) * 2) / 3
                   & 0xff;
  }
  iVar9 = 0;
  iVar4 = 0;
  do {
    uVar3 = SP::FindProjectilePath(uVar3,*(uint *)(param_1 + iVar9 * 4));
    iVar9 = iVar9 + 1;
    iVar4 = iVar4 + uVar3;
    uVar3 = extraout_ECX;
  } while (iVar9 < 0x10);
  return iVar4;
}








// [PDB] SP::GetBestCityTarget
// [PDB] authentic signature: near_c SP::cCombatant * (SP::cCity *, SP::cCombatant *)
// [PDB] SP::GetBestCityTarget
// [PDB] authentic signature: near_c SP::cCombatant * (SP::cCity *, SP::cCombatant *)
SP::cCombatant * __thiscall __thiscall SP::GetBestCityTarget(SP::cCity *this, SP::cCombatant *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)((int)param_1 + 0x1c);
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0xc);
  SP::FindProjectilePath(*(int *)(iVar2 + iVar1 * 4),*(char **)(iVar2 + -4 + iVar1 * 4));
  if (iVar1 + -1 == 0) {
    pcVar3 = *(code **)((int)param_1 + 0x24);
    uVar6 = *(undefined4 *)((int)param_1 + 0x20);
    *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)this + 0xc);
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    uVar4 = 0;
    if (pcVar3 != (code *)0x0) {
      uVar4 = (*pcVar3)(uVar6);
    }
    if (*(int *)((int)this + 0x10) != 0) {
      piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
      uVar4 = (**(code **)(*piVar5 + 0x18))
                        (*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),0,0);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  *(int *)((int)param_1 + 0x1c) = iVar1 + -1;
  uVar6 = SP::cCity::ExpandWalls(param_1,&LAB_007ae910,this);
  return uVar6;
}


