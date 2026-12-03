





// [PDB] spstl::sp_fixed_vector<unsigned char,136>::InitBuffer - see headers/spstl/sp_fixed_vector_unsigned_char_136_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<unsigned char,136> *; void)
// [PDB] spstl::sp_fixed_vector<unsigned char,136>::InitBuffer - see headers/spstl/sp_fixed_vector_unsigned_char_136_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<unsigned char,136> *; void)
undefined4 * __thiscall spstl::sp_fixed_vector_unsigned_char_136_::InitBuffer(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 0x1a) = 0;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1((void *)((int)this + 8),param_1 + 2);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

















// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
bool8 __thiscall __thiscall SP::cGameEditModeStrategy::LoadScenario(unsigned int this, bool8 param_1)

{
  if ((*(int *)((int)this + 0x10) != 0) && (*(int **)((int)this + 0xc) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x10))();
    (**(code **)(**(int **)((int)this + 0xc) + 0x14))(param_1,*(undefined4 *)((int)this + 0x10));
    (**(code **)(**(int **)((int)this + 0xc) + 0x18))();
  }
  return;
}







// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
bool8 __thiscall __thiscall SP::cGameEditModeStrategy::LoadScenario(unsigned int this, bool8 param_1)

{
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
bool8 __thiscall SP::cGameEditModeStrategy::LoadScenario(unsigned int param_1, bool8 param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    piVar2 = SP::cCityVisualizer::MajorUpdate(*(int *)(param_2 + 0x14));
    piVar1 = *(int **)(param_2 + 0x10);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_2 + 0x10) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  SP::cCityVisualizer::OnTick(param_1);
  return;
}







// [PDB] SP::cGameEditModeStrategy::SaveScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (const wchar_t *)
// [PDB] SP::cGameEditModeStrategy::SaveScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (const wchar_t *)
bool8 __fastcall __thiscall SP::cGameEditModeStrategy::SaveScenario(const wchar_t *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_eastl::hashtable_EA::Audio::Eapd::Collection::keynode_eastl::pair_EA::Audio::Eapd::Collection::keynode_const_EA::Audio::Eapd::Collection::atomvec_EA::Audio::Eapd::FixedHashtableAllocator_32_eastl::use_first_eastl::pair_EA::Audio::Eapd::Collection::keynode_const_EA::Audio::Eapd::Collection::atomvec_EA::Audio::Eapd::Collection::keynode_equal_to_EA::Audio::Eapd::Collection::keynode_hash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_EA::Audio::Eapd::Collection::keynode_eastl::pair_EA::Audio::Eapd::Collection::keynode_const_EA::Audio::Eapd::Collection::atomvec_EA::Audio::Eapd::FixedHashtableAllocator_32_eastl::use_first_eastl::pair_EA::Audio::Eapd::Collection::keynode_const_EA::Audio::Eapd::Collection::atomvec_EA::Audio::Eapd::Collection::keynode_equal_to_EA::Audio::Eapd::Collection::keynode_hash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return;
}




// [PDB] SP::cGameEditModeStrategy::SaveScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (const wchar_t *)
// [PDB] SP::cGameEditModeStrategy::SaveScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (const wchar_t *)
bool8 __fastcall __thiscall SP::cGameEditModeStrategy::SaveScenario(const wchar_t *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 auStack_24 [3];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(undefined4 **)((int)param_1 + 0x10) == (undefined4 *)0x0) {
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x48))();
    puStack_40 = (undefined1 *)0x8297e7;
    uVar3 = eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoFreeNode(*(int **)((int)param_1 + 0x28),piVar2);
    cVar1 = (char)uVar3 != '\0';
  }
  else {
    cVar1 = (**(code **)**(undefined4 **)((int)param_1 + 0x10))();
  }
  FUN_00829160(param_1,cVar1);
  if (*(char *)((int)param_1 + 10) != '\0') {
    *(undefined1 *)((int)param_1 + 9) = 0;
    piVar4 = (int *)(**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))();
    puStack_40 = (undefined1 *)0x829825;
    pfVar5 = (float *)SP::GetRelationshipEvents(&uStack_10,*(int **)((int)param_1 + 0x28));
    piVar2 = *(int **)((int)param_1 + 0x30);
    if ((piVar2 != (int *)0x0) && (piVar4 != piVar2)) {
      if (0.1 <= ABS(*(float *)((int)param_1 + 0xc) - (pfVar5[2] - *pfVar5))) {
        return;
      }
      puVar6 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x28) + 0x38))();
      uStack_10 = *puVar6;
      uStack_c = puVar6[1];
      uStack_8 = puVar6[2];
      auStack_24[0] = puVar6[3];
      puStack_40 = auStack_18;
      uStack_44 = 0x8298c9;
      uStack_4 = auStack_24[0];
      (**(code **)(*piVar4 + 0xc0))();
      puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0xc0))(auStack_24);
      puStack_40 = (undefined1 *)*puVar6;
      uVar3 = puVar6[1];
      uVar9 = *(undefined4 *)((int)param_1 + 0x28);
      (**(code **)(*piVar4 + 0xdc))(uVar9);
      uVar8 = *(undefined4 *)((int)param_1 + 0x28);
      (**(code **)(**(int **)((int)param_1 + 0x30) + 0xd8))(uVar8);
      iVar7 = (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc4))
                        (&stack0xffffffc8,puStack_40,uVar3);
      uStack_48 = *(undefined4 *)(iVar7 + 4);
      puVar6 = (undefined4 *)
               (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc4))(&uStack_44,uVar8,uVar9);
      puStack_40 = (undefined1 *)*puVar6;
      uStack_48 = uVar3;
      uStack_44 = uVar8;
      (**(code **)(**(int **)((int)param_1 + 0x28) + 0x6c))(&uStack_48);
      piVar2 = *(int **)((int)param_1 + 0x30);
    }
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined1 *)((int)param_1 + 10) = 0;
  }
  return;
}

























