// [PDB] spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8>::~block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8> - see headers/spstl/block_allocator_eastl__ListNode_SP__cBehaviorTreeData__cDebugInfo__8_.h
// [PDB] authentic signature: thiscall void (this: spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8> *; void)
// [PDB] spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8>::~block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8> - see headers/spstl/block_allocator_eastl__ListNode_SP__cBehaviorTreeData__cDebugInfo__8_.h
// [PDB] authentic signature: thiscall void (this: spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8> *; void)
void __fastcall spstl::block_allocator_eastl::ListNode_SP::cBehaviorTreeData::cDebugInfo_8_::_block_allocator_eastl::ListNode_SP::cBehaviorTreeData::cDebugInfo_8(spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8> *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  for (iVar2 = *(int *)(param_1 + 0xc); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    if ((*(byte *)(iVar2 + 4) & 2) != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}





// [PDB] SP::`anonymous namespace'::SortStatRecords
// [PDB] authentic signature: near_c int (const SP::`anonymous-namespace'::cBTStatRecord *, const SP::`anonymous-namespace'::cBTStatRecord *)
// [PDB] SP::`anonymous namespace'::SortStatRecords
// [PDB] authentic signature: near_c int (const SP::`anonymous-namespace'::cBTStatRecord *, const SP::`anonymous-namespace'::cBTStatRecord *)
void __fastcall __thiscall SP::_anonymous_namespace_::SortStatRecords(int param_1)

{
  SP::cCivilization::cCivilization(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::Create
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; const char *, int, int)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::Create
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; const char *, int, int)
undefined4 __cdecl __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::Create(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_2 + 4);
  iVar3 = *piVar2;
  piVar4 = piVar2;
  if (iVar3 == 0) {
    piVar4 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != piVar2[*(int *)(param_2 + 8)]) {
    iVar3 = *(int *)(iVar3 + 4);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::Destroy
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::Destroy
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
undefined1 __cdecl __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::Destroy(int *param_1,LPCWSTR param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_40;
  undefined *local_3c;
  undefined2 *local_38;
  int local_30 [2];
  int iStack_28;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_10 [2];
  int local_8;
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  SP::cCity::CityHallArrow(&local_50);
  if (local_50 == local_4c) goto LAB_00675b3c;
  bVar6 = param_2 == (LPCWSTR)0x0;
  if (bVar6) {
    local_40 = &_Src_01667bac;
    local_3c = &_Src_01667bac;
    local_38 = &DAT_01667bae;
    ppuVar4 = &local_40;
  }
  else {
    ppuVar4 = (undefined **)eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_10,param_2,0xffffffff);
  }
  puVar2 = local_38;
  puVar1 = local_40;
  FUN_0056e2d0(&local_20,ppuVar4);
  if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
     (puVar1 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar1);
  }
  if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_10[0]);
  }
  SP::cSPUISpace::UpdateGlobal(local_30,&local_50);
  if (local_20 == local_1c) {
    cVar3 = (**(code **)*param_1)(param_4);
LAB_00675a93:
    if (cVar3 == '\0') goto LAB_00675a97;
LAB_00675acf:
    cVar3 = (**(code **)(*param_1 + 0xc))(local_30[0]);
    if (cVar3 == '\0') goto LAB_00675a97;
    bVar6 = true;
  }
  else {
    cVar3 = (**(code **)*param_1)(local_20);
    if (DAT_015d8b51 == '\0') {
      if (cVar3 != '\0') goto LAB_00675acf;
    }
    else if (cVar3 != '\0') {
      cVar3 = (**(code **)(*param_1 + 8))(&DAT_013f36bc,param_4);
      goto LAB_00675a93;
    }
LAB_00675a97:
    bVar6 = false;
  }
  if (local_20 == local_1c) {
    if (!bVar6) goto LAB_00675afb;
LAB_00675aea:
    cVar3 = (**(code **)(*param_1 + 4))(param_4);
    if (cVar3 == '\0') goto LAB_00675afb;
    uVar5 = 1;
  }
  else {
    param_4 = local_20;
    if (bVar6) goto LAB_00675aea;
LAB_00675afb:
    uVar5 = 0;
  }
  if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_30[0]);
  }
  if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
    SP::cMeshSimplifier::Simplify(local_20);
  }
LAB_00675b3c:
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_50);
  }
  return uVar5;
}


// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::empty - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP___anonymous_namespace____44eec67c.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::empty - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP___anonymous_namespace____44eec67c.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
bool8 __fastcall eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::empty(const eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *param_1)

{
  SP::cCivilization::cCivilization(*(int *)(param_1 + 100),*(uint *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (1 < *(uint *)(param_1 + 0x68)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 100));
  }
  SP::cCivilization::cCivilization(*(int *)(param_1 + 0x44),*(uint *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (1 < *(uint *)(param_1 + 0x48)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x44));
  }
  SP::cCivilization::cCivilization(*(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (1 < *(uint *)(param_1 + 0x28)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x24));
  }
  SP::cCivilization::cCivilization(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}


// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0>::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__SP___anonymous_namespace___cBTStatR_7b3f4269.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> *; eastl::hash_node<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0> * *)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0>::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__SP___anonymous_namespace___cBTStatR_7b3f4269.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> *; eastl::hash_node<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0> * *)
void __fastcall eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_0_0_::hashtable_iterator_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_0_0(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01401178;
  param_1[1] = &PTR_LAB_01401174;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x40000000;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x10] = &DAT_0154df28;
  param_1[0x11] = 1;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x40000000;
  param_1[0x19] = 1;
  param_1[0x18] = &DAT_0154df28;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0x40000000;
  param_1[0x21] = 1;
  param_1[0x20] = &DAT_0154df28;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x40000000;
  param_1[0x29] = 1;
  param_1[0x28] = &DAT_0154df28;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  return;
}


// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0>::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__SP___anonymous_namespace___cBTStatR_7b3f4269.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> *; eastl::hash_node<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0> *, eastl::hash_node<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0> * *)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0>::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__SP___anonymous_namespace___cBTStatR_7b3f4269.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> *; eastl::hash_node<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0> *, eastl::hash_node<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0> * *)
void __cdecl eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_0_0_::hashtable_iterator_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_0_0_0_0(eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0> *param_1, eastl::hash_node<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0> *param_2, eastl::hash_node<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0> * *param_3)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined *local_20;
  undefined *local_1c;
  int local_10 [2];
  int local_8;
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      cSPBoundingBox::Transform(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      SP::cMeshSimplifier::Simplify(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_014011d0;
    }
    (**(code **)*param_1)(puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
do {
        unaff_ESI = 0;
      }
      else {
        cVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::Destroy(param_1,(LPCWSTR)0x0,iVar6,0x1401158);
        unaff_ESI = 0x1000000;
} while (cVar3 ==);
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_014011d0;
    }
    (**(code **)(*param_1 + 4))(puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puVar2);
    }
  }
  return uVar4;
}


// [PDB] operator<<
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const EA::Variant *)
// [PDB] operator<<
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const EA::Variant *)
void __fastcall operator_cIObjectDatabaseOStream_Variant(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::Instance::_Instance;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x40000000;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xb] = &DAT_0154df28;
  param_1[0xc] = 1;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x14] = 1;
  param_1[0x13] = &DAT_0154df28;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x40000000;
  param_1[0x1c] = 1;
  param_1[0x1b] = &DAT_0154df28;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x40000000;
  param_1[0x24] = 1;
  param_1[0x23] = &DAT_0154df28;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  return;
}


// [PDB] eastl::ListIterator<SP::cAgentOrder,SP::cAgentOrder const *,SP::cAgentOrder const &>::operator++ - see headers/eastl/ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___.h
// [PDB] authentic signature: thiscall eastl::ListIterator<SP::cAgentOrder,SP::cAgentOrder const *,SP::cAgentOrder const &> * (this: eastl::ListIterator<SP::cAgentOrder,SP::cAgentOrder const *,SP::cAgentOrder const &> *; void)
// [PDB] eastl::ListIterator<SP::cAgentOrder,SP::cAgentOrder const *,SP::cAgentOrder const &>::operator++ - see headers/eastl/ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___.h
// [PDB] authentic signature: thiscall eastl::ListIterator<SP::cAgentOrder,SP::cAgentOrder const *,SP::cAgentOrder const &> * (this: eastl::ListIterator<SP::cAgentOrder,SP::cAgentOrder const *,SP::cAgentOrder const &> *; void)
undefined4 * __thiscall eastl::ListIterator_SP::cAgentOrder_SP::cAgentOrder_const_SP::cAgentOrder_const_::operator(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::Instance::_Instance;
  eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::empty((int)this + 0x28);
  if (*(int *)((int)this + 0xc) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0xc));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))();
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))();
  }
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] spstl::block_allocator<eastl::ListNode<SP::cAgentOrder>,1>::allocate - see headers/spstl/block_allocator_eastl__ListNode_SP__cAgentOrder__1_.h
// [PDB] authentic signature: thiscall void * (this: spstl::block_allocator<eastl::ListNode<SP::cAgentOrder>,1> *; unsigned int, int)
// [PDB] spstl::block_allocator<eastl::ListNode<SP::cAgentOrder>,1>::allocate - see headers/spstl/block_allocator_eastl__ListNode_SP__cAgentOrder__1_.h
// [PDB] authentic signature: thiscall void * (this: spstl::block_allocator<eastl::ListNode<SP::cAgentOrder>,1> *; unsigned int, int)
uint __thiscall spstl::block_allocator_eastl::ListNode_SP::cAgentOrder_1_::allocate(void *this,uint param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_00676660(this,param_1);
  return puVar1[2];
}


// [PDB] eastl::generic_iterator<SP::`anonymous namespace'::cBTStatRecord const * *,void>::base - see headers/eastl/generic_iterator_SP___anonymous_namespace___cBTStatRecord_const_____void_.h
// [PDB] authentic signature: thiscall const SP::`anonymous-namespace'::cBTStatRecord * * * (this: const eastl::generic_iterator<SP::`anonymous namespace'::cBTStatRecord const * *,void> *; void)
// [PDB] eastl::generic_iterator<SP::`anonymous namespace'::cBTStatRecord const * *,void>::base - see headers/eastl/generic_iterator_SP___anonymous_namespace___cBTStatRecord_const_____void_.h
// [PDB] authentic signature: thiscall const SP::`anonymous-namespace'::cBTStatRecord * * * (this: const eastl::generic_iterator<SP::`anonymous namespace'::cBTStatRecord const * *,void> *; void)
char __thiscall eastl::generic_iterator_SP::_anonymous_namespace_::cBTStatRecord_const_void_::base(void *this,uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  void *this_00;
  uint local_1c [2];
  undefined4 local_14 [4];
  ushort local_4;
  undefined2 local_2;
  
  uVar3 = param_1;
  iVar1 = *(int *)((int)this + 8);
  puVar2 = *(uint **)(iVar1 + 0x28);
  local_1c[0] = param_1;
  puVar4 = ATL::CImage::CInitGDIPlus::DecreaseCImageCount(*(uint **)(iVar1 + 0x24),(int)puVar2,local_1c);
  if (((puVar4 == puVar2) || (uVar3 < *puVar4)) || (puVar4 == puVar4 + 1)) {
    puVar4 = puVar2;
  }
  if (*(char *)((int)this + 0x24) == '\0') {
    piVar5 = SP::cGGECameraController::Update((void *)(iVar1 + 0x24),(int *)local_1c,&param_1);
    iVar1 = piVar5[1];
    if ((char)iVar1 != '\0') {
      if ((puVar4 == puVar2) && (piVar5 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule(), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x14))(0x5c6930e,&param_1,0);
      }
      this_00 = (void *)SP::nProcLevelGen::IsLegalLocation();
      if (this_00 != (void *)0x0) {
        local_2 = 0;
        local_4 = 0;
        FUN_00427fd0(local_14,&param_1);
        SP::nProcLevelGen::GenerateNouns(this_00,(undefined4 *)0x1edc82b0,local_14);
        if ((local_4 & 4) != 0) {
          SP::cSPUISpace::HandleMessage(local_14,'\0');
        }
      }
      FUN_006754d0((int)this);
      return (char)iVar1;
    }
  }
  return '\0';
}


// [PDB] spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8>::allocate - see headers/spstl/block_allocator_eastl__ListNode_SP__cBehaviorTreeData__cDebugInfo__8_.h
// [PDB] authentic signature: thiscall void * (this: spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8> *; unsigned int, int)
// [PDB] spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8>::allocate - see headers/spstl/block_allocator_eastl__ListNode_SP__cBehaviorTreeData__cDebugInfo__8_.h
// [PDB] authentic signature: thiscall void * (this: spstl::block_allocator<eastl::ListNode<SP::cBehaviorTreeData::cDebugInfo>,8> *; unsigned int, int)
bool __thiscall spstl::block_allocator_eastl::ListNode_SP::cBehaviorTreeData::cDebugInfo_8_::allocate(void *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint unaff_EBX;
  uint unaff_ESI;
  int iStack_4;
  
  piVar1 = param_2;
  iVar2 = (**(code **)(*param_2 + 0x30))(&param_2,4);
  if ((iVar2 != 4) || (iStack_4 != 1)) {
    return &stack0x00000000 == &DAT_00000008;
  }
  while ((iVar2 = (**(code **)(*piVar1 + 0x30))(&stack0xfffffff0,4), iVar2 == 4 &&
         (unaff_ESI != 0xffffffff))) {
    puVar3 = FUN_00676660(param_1,unaff_ESI);
    iVar2 = (**(code **)(*piVar1 + 0x30))(&stack0xfffffff4,4);
    if (iVar2 != 4) break;
    if ((*puVar3 & 2) != 0) {
      puVar3[1] = unaff_EBX;
    }
  }
  return &stack0x00000000 == &DAT_00000008;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<nSPBehaviorTree::decider_timer *,nSPBehaviorTree::decider_timer *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c nSPBehaviorTree::decider_timer * (nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<nSPBehaviorTree::decider_timer *,nSPBehaviorTree::decider_timer *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c nSPBehaviorTree::decider_timer * (nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *)
nSPBehaviorTree::decider_timer * __thiscall eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_nSPBehaviorTree::decider_timer_nSPBehaviorTree::decider_timer(nSPBehaviorTree::decider_timer *this, nSPBehaviorTree::decider_timer *param_1, nSPBehaviorTree::decider_timer *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x10);
  for (iVar2 = *(int *)((int)this + 0xc); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    if ((*(byte *)(iVar2 + 4) & 2) != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
    }
  }
  *(undefined1 *)((int)this + 0x24) = 0;
  if (0x230000 < param_2) {
    (**(code **)(*param_1 + 0x30))(&param_2,4);
    *(bool *)((int)this + 0x24) = param_2 != 0;
  }
  spstl::block_allocator_eastl::ListNode_SP::cBehaviorTreeData::cDebugInfo_8_::allocate(this,param_1);
  return;
}





// [PDB] SP::cModifiers::~cModifiers - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall void (this: SP::cModifiers *; void)
// [PDB] SP::cModifiers::~cModifiers - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall void (this: SP::cModifiers *; void)
void __fastcall __thiscall SP::cModifiers::_cModifiers(SP::cModifiers *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  float fStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0x6771a3;
  piVar2 = FUN_008105b0((void *)(param_1 + 0xc),0x6679bc8,'\x01');
  if (piVar2 != (int *)0x0) {
    uStack_1c = 0x6771cf;
    (**(code **)(*piVar2 + 0x7c))();
    uStack_1c = 0x6771d4;
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_28 = 0;
    uStack_2c = 0;
    puStack_30 = &stack0xffffffec;
    fStack_34 = 9.499924e-39;
    cVar1 = (**(code **)(*piVar3 + 0xc))();
    if (cVar1 != '\0') {
      fStack_34 = 1.4013e-45;
      (**(code **)(*piVar2 + 0x7c))(1);
      FUN_00807bb0(piVar2,&fStack_34,0xffffffff);
    }
  }
  return;
}







// [PDB] SP::cAgentOrder::operator== - see headers/SP/cAgentOrder.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cAgentOrder *; const SP::cAgentOrder *)
// [PDB] SP::cAgentOrder::operator== - see headers/SP/cAgentOrder.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cAgentOrder *; const SP::cAgentOrder *)
bool8 __thiscall __thiscall SP::cAgentOrder::operator(const SP::cAgentOrder *this, const SP::cAgentOrder *param_1)

{
  int *piVar1;
  char cVar2;
  
  if (*(void **)((int)this + 0x7c) != (void *)0x0) {
    FUN_00599be0(*(void **)((int)this + 0x7c),*(undefined4 *)((int)this + 0x9c));
    (**(code **)(**(int **)((int)this + 0x7c) + 0x20))();
    SP::Havok::PlanetHeightFieldShape::castSphere(*(void **)((int)this + 0x7c));
    cVar2 = '\x01';
    piVar1 = (int *)FUN_00828100(*(int *)((int)this + 0x7c));
    FUN_00808b20(param_1,piVar1,cVar2);
  }
  return;
}


// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void>,eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void> (eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void>, eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void>, eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void>, eastl::integral_constant<bool,0>)
// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void>,eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void> (eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void>, eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void>, eastl::generic_iterator<nSPBehaviorTree::decider_timer *,void>, eastl::integral_constant<bool,0>)
undefined4 __thiscall eastl::uninitialized_copy_impl_eastl::generic_iterator_nSPBehaviorTree::decider_timer_void_eastl::generic_iterator_nSPBehaviorTree::decider_timer_void(void *this,float param_1,float param_2)

{
  if ((((*(float *)this <= param_1) && (*(float *)((int)this + 4) <= param_2)) &&
      (param_1 < *(float *)((int)this + 8))) && (param_2 < *(float *)((int)this + 0xc))) {
    return 1;
  }
  return 0;
}


// [PDB] eastl::uninitialized_move_start<nSPBehaviorTree::decider_timer *,nSPBehaviorTree::decider_timer *>
// [PDB] authentic signature: near_c nSPBehaviorTree::decider_timer * (nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *)
// [PDB] eastl::uninitialized_move_start<nSPBehaviorTree::decider_timer *,nSPBehaviorTree::decider_timer *>
// [PDB] authentic signature: near_c nSPBehaviorTree::decider_timer * (nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *)
undefined1 __cdecl eastl::uninitialized_move_start_nSPBehaviorTree::decider_timer_nSPBehaviorTree::decider_timer(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))(0x64e5a6a);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(0x6ed3e59b);
  }
  iVar4 = 0x64e5a6b;
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))();
  if (piVar1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 0xc))(0x6ed3e59b);
  }
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x8c))(uVar3);
  }
  (**(code **)(*param_1 + 0xb8))(0x64e5a6a,0);
  (**(code **)(*param_1 + 0xb8))(0x64e5a6b,0);
  (**(code **)(*param_1 + 0x90))();
  return *(undefined1 *)(iVar4 + 4);
}


void __thiscall eastl::fill_n_imp_1_::do_fill_eastl::generic_iterator_SP::_anonymous_namespace_::cBTStatRecord_const_void_unsigned_int_SP::_anonymous_namespace_::cBTStatRecord_const(void *this,uint param_1,int param_2)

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
    iVar5 = SP::cMeshSimplifier::Simplify(iVar1 * 4,"Editor",0);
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
  *(int *)((int)this + 0x10) = iVar1 + 0x4d0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x4d0;
  return;
}





void __cdecl __thiscall SP::cModifier::operator(int *param_1,int *param_2)

{
  int *local_4;
  
  local_4 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
    local_4 = param_1;
  }
  SP::cRelationshipManager::Read(param_2,&LAB_00677fe0,&local_4);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))();
  }
  return;
}











// [PDB] eastl::copy<char *,char *>
// [PDB] authentic signature: near_c char * (char *, char *, char *)
// [PDB] eastl::copy<char *,char *>
// [PDB] authentic signature: near_c char * (char *, char *, char *)
char * __thiscall eastl::copy_char_char(char *this, char *param_1, char *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
    }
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
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0067926c;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,"Editor",0);
LAB_0067926c:
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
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
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}


// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP___anonymous_namespace____44eec67c.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0>,bool> (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP___anonymous_namespace____44eec67c.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,0,0>,bool> (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord>,eastl::allocator,eastl::use_first<eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned __int64 const ,SP::`anonymous namespace'::cBTStatRecord> *, eastl::integral_constant<bool,1>)
void __fastcall eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 + 0x134 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 8) = iVar1 + 0x134;
    SP::cModifiers::AddModifier(iVar1);
    return;
  }
  SP::cModifiers::AddModifier(iVar1);
  if (*(int *)(param_1 + 0xc) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0xc));
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
  *(int **)(param_1 + 0x14) = piVar2;
  iVar1 = *piVar2;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 0x10) = iVar1 + 0x4d0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}


// [PDB] eastl::Z::quick_sort_impl<SP::`anonymous namespace'::cBTStatRecord const * *,int,int >
// [PDB] authentic signature: near_c void (const SP::`anonymous-namespace'::cBTStatRecord * *, const SP::`anonymous-namespace'::cBTStatRecord * *, int, int (__near_c *)(const SP::`anonymous-namespace'::cBTStatRecord *, const SP::`anonymous-namespace'::cBTStatRecord *))
// [PDB] eastl::Z::quick_sort_impl<SP::`anonymous namespace'::cBTStatRecord const * *,int,int >
// [PDB] authentic signature: near_c void (const SP::`anonymous-namespace'::cBTStatRecord * *, const SP::`anonymous-namespace'::cBTStatRecord * *, int, int (__near_c *)(const SP::`anonymous-namespace'::cBTStatRecord *, const SP::`anonymous-namespace'::cBTStatRecord *))
void __thiscall eastl::Z::quick_sort_impl_SP::_anonymous_namespace_::cBTStatRecord_const_int_int(void *this,undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_134 [308];
  
  FUN_00679b40(local_134,param_1);
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    eastl::fill_n_imp_1_::do_fill_eastl::generic_iterator_SP::_anonymous_namespace_::cBTStatRecord_const_void_unsigned_int_SP::_anonymous_namespace_::cBTStatRecord_const(this,1,1);
  }
  uVar2 = SP::cMeshSimplifier::Simplify(0x4d0,"Editor",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar2;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    FUN_00679b40(*(void **)((int)this + 0x18),local_134);
  }
  piVar3 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar3;
  iVar1 = *piVar3;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x4d0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  SP::cModifiers::AddModifier((int)local_134);
  return;
}


// [PDB] SP::DebugOutputBehavior
// [PDB] authentic signature: near_c void (const char *, void)
// [PDB] SP::DebugOutputBehavior
// [PDB] authentic signature: near_c void (const char *, void)
undefined4 __thiscall __thiscall SP::DebugOutputBehavior(void *this,int *param_1,undefined4 *param_2)

{
  uint in_EAX;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_24 [9];
  
  if (*(int **)((int)this + 0xec) != (int *)0x0) {
    in_EAX = param_2[2];
    if (in_EAX != 8) {
      if (((in_EAX == 6) || (in_EAX == 0x287259f6)) && (param_1 == *(int **)((int)this + 0xec))) {
        *(undefined1 *)((int)this + 0x199) = 1;
        FUN_0067a590((void *)((int)this + -8),'\0');
        in_EAX = SP::cUFOLocomotion::UpdatePlanetLocomotion((int)this + 500);
      }
      goto LAB_0067a83d;
    }
    uVar3 = param_2[4];
    (**(code **)(*param_1 + 0xc0))(local_24,param_2[3],uVar3);
    piVar1 = (int *)(**(code **)(*param_1 + 0x14))();
    piVar2 = (int *)(**(code **)(*piVar1 + 0x44))(&stack0xffffffc8);
    piVar1 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
    in_EAX = (**(code **)(*piVar1 + 0x80))(*(undefined4 *)((int)this + 0xec));
    piVar1 = *(int **)((int)this + 0xec);
    if (piVar1 != param_1) {
      if ((char)in_EAX == '\0') {
        if (piVar2 != piVar1) goto LAB_0067a83d;
        FUN_008099a0(piVar1,0,'\0');
        goto LAB_0067a7ac;
      }
      if (piVar1 != param_1) goto LAB_0067a83d;
    }
    if (((char)in_EAX != '\0') && (piVar2 != piVar1)) {
      FUN_00809c50(piVar1,0);
LAB_0067a7ac:
      puVar5 = (undefined4 *)&stack0xffffffd0;
      /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
      local_24[0] = uVar3;
      piVar1 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
      uVar3 = (**(code **)(*piVar1 + 0x18))(0,0,&stack0xffffffd0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
LAB_0067a83d:
  return in_EAX & 0xffffff00;
}


// [PDB] SP::DebugOutputBehavior
// [PDB] authentic signature: near_c void (const char *, void)
// [PDB] SP::DebugOutputBehavior
// [PDB] authentic signature: near_c void (const char *, void)
void __cdecl __thiscall SP::DebugOutputBehavior(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  FUN_0067a590(param_1,'\0');
  if (param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0067a879. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// [PDB] eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP___anonymous_namespace___cBTStatRecord_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator> *; const SP::`anonymous-namespace'::cBTStatRecord * *, unsigned int, const SP::`anonymous-namespace'::cBTStatRecord * *)
// [PDB] eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP___anonymous_namespace___cBTStatRecord_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator> *; const SP::`anonymous-namespace'::cBTStatRecord * *, unsigned int, const SP::`anonymous-namespace'::cBTStatRecord * *)
void __cdecl eastl::vector_SP::_anonymous_namespace_::cBTStatRecord_const_eastl::sp_vector_allocator_::DoInsertValues(eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator> *param_1, const SP::`anonymous-namespace'::cBTStatRecord * *param_2, unsigned int param_3, const SP::`anonymous-namespace'::cBTStatRecord * *param_4)

{
  return ((param_2 & 0xff | param_1 << 8) << 8 | param_3 & 0xff) << 8 | param_4 & 0xff;
}


// [PDB] eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP___anonymous_namespace___cBTStatRecord_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator> *; const SP::`anonymous-namespace'::cBTStatRecord * *, unsigned int, const SP::`anonymous-namespace'::cBTStatRecord * *)
// [PDB] eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP___anonymous_namespace___cBTStatRecord_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::`anonymous namespace'::cBTStatRecord const *,eastl::sp_vector_allocator> *; const SP::`anonymous-namespace'::cBTStatRecord * *, unsigned int, const SP::`anonymous-namespace'::cBTStatRecord * *)
undefined4 __fastcall eastl::vector_SP::_anonymous_namespace_::cBTStatRecord_const_eastl::sp_vector_allocator_::DoInsertValues(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(*(int *)(param_1 + 0x4c) + 0x6c) != 0)) {
    piVar1 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
    piVar1 = (int *)(**(code **)(*piVar1 + 4))();
    uVar2 = (**(code **)(*piVar1 + 0xf0))(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x6c),1);
    return uVar2;
  }
  return 0;
}


// [PDB] SP::cBehaviorTreeData::cBehaviorTreeData - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; void)
// [PDB] SP::cBehaviorTreeData::cBehaviorTreeData - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; void)
int __thiscall __thiscall SP::cBehaviorTreeData::cBehaviorTreeData(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x20);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x24)) {
      return 0;
    }
    if (*(int *)(*piVar1 + 8) == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return *piVar1;
}




// [PDB] SP::cBehaviorTreeData::cBehaviorTreeData - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; void)
// [PDB] SP::cBehaviorTreeData::cBehaviorTreeData - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; void)
undefined4 __thiscall __thiscall SP::cBehaviorTreeData::cBehaviorTreeData(void *this,int *param_1)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_1[1] - *param_1 >> 2;
  if (uVar2 != 0) {
    do {
      in_EAX = *(uint *)(*param_1 + uVar1 * 4);
      if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2 == 0) ||
         (in_EAX = (**(code **)**(undefined4 **)(*(int *)((int)this + 0x10) + -4))(in_EAX),
         (char)in_EAX == '\0')) {
        return in_EAX & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}




// [PDB] SP::cBehaviorTreeData::cBehaviorTreeData - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; void)
// [PDB] SP::cBehaviorTreeData::cBehaviorTreeData - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; void)
undefined4 __thiscall __thiscall SP::cBehaviorTreeData::cBehaviorTreeData(void *this,int *param_1)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_1[1] - *param_1 >> 2;
  if (uVar2 != 0) {
    do {
      in_EAX = *(uint *)(*param_1 + uVar1 * 4);
      if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2 != 0) &&
         (in_EAX = (**(code **)**(undefined4 **)(*(int *)((int)this + 0x10) + -4))(in_EAX),
         (char)in_EAX != '\0')) {
        return in_EAX & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}







// [PDB] SP::cBehaviorTreeData::JoinGroup - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; SP::cGroupData *, void *, void *, bool8 (__near_c *)(SP::cGroupData *, void *))
// [PDB] SP::cBehaviorTreeData::JoinGroup - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; SP::cGroupData *, void *, void *, bool8 (__near_c *)(SP::cGroupData *, void *))



// [PDB] SP::GatherBehaviorTreeStats
// [PDB] authentic signature: near_c void (void *, double, SP::cBehaviorTreeData *)
// [PDB] SP::GatherBehaviorTreeStats
// [PDB] authentic signature: near_c void (void *, double, SP::cBehaviorTreeData *)
void __fastcall __thiscall SP::GatherBehaviorTreeStats(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  void *pvStack_24;
  uint uStack_20;
  undefined4 *local_1c;
  int iStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  piVar4 = *(int **)(param_1 + 0x24);
  puVar5 = (undefined4 *)(param_1 + 0x20);
  piVar1 = (int *)*puVar5;
  local_1c = puVar5;
  piVar3 = SP::cSPEditorSpine::DumpHavokMetrics(piVar4,piVar4,piVar1);
  SP::sUpdateTileBackground(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar4 - (int)piVar1 >> 2) * -4;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  uVar12 = 0x522de06;
  (**(code **)(*piVar4 + 0x48))(0x522de06,&local_14);
  uVar7 = iStack_18 - (int)local_1c >> 2;
  uStack_20 = uVar7;
  SP::cStarManager::CreatePlanet(puVar5,uVar7);
  iStack_4c = 0;
  if (0 < (int)uVar7) {
    do {
      puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x98,&DAT_013f6b3c,0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = SP::cBehaviorTreeData::UpdateDebugInfo(puVar5);
      }
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puVar5[1] + 1;
      }
      uStack_54 = 0;
      puStack_50 = puVar5;
      piVar4 = (int *)SP::cBuildingCityHall::Read();
      (**(code **)(*piVar4 + 0x2c))(local_1c[iStack_4c],0x522de06,&stack0xffffffa4);
      puVar5[2] = _DAT_00000008;
      SP::cCity::RunCitizenSimulation((int *)0x0,(int *)0x522de07,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 3,0);
      SP::cCity::RunCitizenSimulation((int *)0x0,(int *)0x522de08,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 8,0);
      SP::cCity::RunCitizenSimulation((int *)0x0,(int *)0x522de09,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 0xd,0);
      uVar11 = 0x522de0e;
      uVar10 = 0;
      uVar6 = FUN_006a1360((int *)0x0,0x522de0e,puVar5 + 0x1e,unaff_EBP,uVar12);
      *(char *)(puVar5 + 0x1d) = (char)uVar6;
      uVar9 = 0x522de11;
      uVar8 = 0;
      SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)0x0,0x522de11,puVar5 + 0x1b,uVar10,uVar11);
      uVar10 = 0x5234ce1;
      uVar6 = 0;
      SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)0x0,0x5234ce1,puVar5 + 0x1c,uVar8,uVar9);
      uVar7 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)0x0,0x522de10,puVar5 + 0x18,uVar6,uVar10);
      if ((char)uVar7 != '\0') {
        puVar5[0x19] = 0x2f7d0004;
      }
      puVar5[0x24] = (uint)(puVar5[0x1c] != 0x1f9e21e8);
      piVar4 = *(int **)((int)pvStack_24 + 4);
      if (piVar4 < *(int **)((int)pvStack_24 + 8)) {
        *(int **)((int)pvStack_24 + 4) = piVar4 + 1;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)puVar5;
          puVar5[1] = puVar5[1] + 1;
        }
      }
      else {
        FUN_0067b370(pvStack_24,piVar4,(int *)&puStack_50);
        puVar5 = puStack_50;
      }
      if ((puVar5 != (undefined4 *)0x0) &&
         (iVar2 = puVar5[1], puVar5[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar5[1] = 1;
        (**(code **)*puVar5)(1);
      }
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c < (int)uStack_20);
  }
  if ((local_1c != (undefined4 *)0x0) && (local_1c[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  return;
}


// [PDB] SP::UpdateBehaviorTreeStats
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::UpdateBehaviorTreeStats
// [PDB] authentic signature: near_c void (float)
void __fastcall __thiscall SP::UpdateBehaviorTreeStats(float param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x20);
  piVar1 = *(int **)(param_1 + 0x24);
  piVar2 = SP::cSPEditorSpine::DumpHavokMetrics(piVar1,piVar1,piVar3);
  SP::sUpdateTileBackground(piVar2,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar1 - (int)piVar3 >> 2) * -4;
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x3c),'\x01');
    if (*(undefined4 **)(param_1 + 0x3c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x3c))(1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar3 + 0x1c))("killallhints");
  return;
}


// [PDB] SP::UpdateBehaviorTreeStats
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::UpdateBehaviorTreeStats
// [PDB] authentic signature: near_c void (float)
int * __thiscall __thiscall SP::UpdateBehaviorTreeStats(void *this,int *param_1,size_t param_2)

{
  int *piVar1;
  
  if (param_1 == *(int **)((int)this + 4)) {
    SP::_anonymous_namespace_::sCalculateOrientation(this,(short)param_2);
    return (int *)(*(int *)((int)this + 4) + -2);
  }
  piVar1 = FUN_0067b030(this,param_1,param_2);
  return piVar1;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::WndProc
// [PDB] authentic signature: thiscall unsigned int (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; unsigned int, int, int)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::WndProc
// [PDB] authentic signature: thiscall unsigned int (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(void *this,char param_1,char param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)((int)this + 0x4c);
  if (iVar1 != 0) {
    if ((param_2 == '\0') || (cVar2 = '\x01', *(int *)(iVar1 + 0x70) != 0x1f9e21e8)) {
      cVar2 = param_1;
    }
    *(uint *)(iVar1 + 0x90) = (uint)(cVar2 == '\0');
    *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
    FUN_0067bc30(this,0,*(int *)((int)this + 0x4c));
  }
  *(undefined4 *)((int)this + 0x4c) = 0;
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::WndProc
// [PDB] authentic signature: thiscall unsigned int (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; unsigned int, int, int)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::WndProc
// [PDB] authentic signature: thiscall unsigned int (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(void *this,int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar2 != *(int **)((int)this + 0x24)) {
    while (iVar1 = *piVar2, *(int *)(iVar1 + 8) != param_1) {
      piVar2 = piVar2 + 1;
      if (piVar2 == *(int **)((int)this + 0x24)) {
        return;
      }
    }
    if (param_2 == '\0') {
      if (*(int *)(iVar1 + 0x90) == 0) {
        return;
      }
      if (*(int *)((int)this + 0x4c) == iVar1) {
        SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,'\0','\x01');
      }
      *(undefined4 *)(iVar1 + 0x90) = 0;
    }
    else {
      if (*(int *)(iVar1 + 0x90) == 1) {
        return;
      }
      *(undefined4 *)(iVar1 + 0x90) = 1;
    }
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::WndProc
// [PDB] authentic signature: thiscall unsigned int (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; unsigned int, int, int)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::WndProc
// [PDB] authentic signature: thiscall unsigned int (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(void *this,char param_1,char param_2)

{
  if (*(uint *)((int)this + 0x48) < 3) {
    if (param_1 == '\0') {
      *(undefined4 *)((int)this + 0x48) = 2;
      SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,'\0',param_2);
      return;
    }
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != *(int **)((int)this + 0x24)) {
    while ((iVar1 = *piVar3, *(int *)(iVar1 + 8) != param_1 || (iVar1 == *(int *)((int)this + 0x4c))
           )) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)((int)this + 0x24)) {
        return;
      }
    }
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) != 0x1f9e21e8);
      *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
      FUN_0067bc30(this,0,*(int *)((int)this + 0x4c));
    }
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 3;
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(void *this,int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != *(int **)((int)this + 0x24)) {
    while (iVar1 = *piVar3, *(int *)(iVar1 + 8) != param_1) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)((int)this + 0x24)) {
        return;
      }
    }
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 == iVar1) {
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x70) == 0x1f9e21e8) {
          param_2 = '\x01';
        }
        *(uint *)(iVar2 + 0x90) = (uint)(param_2 == '\0');
        *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
        FUN_0067bc30(this,0,*(int *)((int)this + 0x4c));
      }
      *(undefined4 *)((int)this + 0x4c) = 0;
      return;
    }
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(uint *)(iVar1 + 0x90) = (uint)(param_2 == '\0');
  }
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __fastcall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *param_1)

{
  int *piVar1;
  int iVar2;
  float unaff_ESI;
  float10 fVar3;
  
  fVar3 = FUN_00805080();
  *(float *)((int)param_1 + 0x34) = (float)fVar3;
  if (*(uint *)((int)param_1 + 0x48) < 2) {
    piVar1 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar1 + 0x30))(0x5b5bb5e);
    *(uint *)((int)param_1 + 0x48) = (uint)(iVar2 == 0);
    FUN_0067c450(param_1,unaff_ESI);
  }
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __fastcall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x4c);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x90) = (uint)(*(int *)(iVar1 + 0x70) != 0x1f9e21e8);
    *(undefined4 *)(*(int *)((int)param_1 + 0x4c) + 0x94) = 0;
    FUN_0067bc30(param_1,0,*(int *)((int)param_1 + 0x4c));
  }
  piVar3 = *(int **)((int)param_1 + 0x20);
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  piVar2 = *(int **)((int)param_1 + 0x24);
  do {
    if (piVar3 == piVar2) {
      return;
    }
    iVar1 = *piVar3;
    if (*(int *)(iVar1 + 0x90) == 1) {
LAB_0067ca2a:
      *(undefined4 *)(iVar1 + 0x94) = 0;
    }
    else if (*(int *)(iVar1 + 0x90) - 2U < 2) {
      *(uint *)(iVar1 + 0x90) = (uint)(*(int *)(iVar1 + 0x70) != 0x1f9e21e8);
      goto LAB_0067ca2a;
    }
    piVar3 = piVar3 + 1;
  } while( true );
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __fastcall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *param_1)

{
  *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + -4;
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(param_1);
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 < *(undefined4 **)((int)this + 0x14)) {
    *(undefined4 **)((int)this + 0x10) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(this);
      return;
    }
  }
  else {
    eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size((void *)((int)this + 0xc),puVar1,&param_1);
  }
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(this);
  return;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc48;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc4c;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc50;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc54;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc58;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc5c;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc60;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc64;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc68;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc6c;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc70;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc74;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc7c;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc80;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc84;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *void)

{
  return DAT_015fcc88;
}


// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
// [PDB] SP::`anonymous namespace'::cSPBehaviorStatsWindow::DrawStats
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cSPBehaviorStatsWindow *; void)
void __cdecl __thiscall SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(SP::`anonymous-namespace'::cSPBehaviorStatsWindow *param_1)

{
  DAT_015fcc48 = param_1;
  return;
}


