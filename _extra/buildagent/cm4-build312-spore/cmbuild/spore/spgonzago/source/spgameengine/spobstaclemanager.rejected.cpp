// [PDB] SP::cObstacleManager::ReplaceTerrainModels - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::ReplaceTerrainModels - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __thiscall __thiscall SP::cObstacleManager::ReplaceTerrainModels(void *this,char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  
  cVar4 = *(char *)((int)this + 0xa1);
  *(char *)((int)this + 0xa1) = param_1;
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    fVar5 = (float)(uint)(param_1 == '\0');
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))(1,fVar5);
    if ((*(char *)((int)this + 0xa1) == '\0') &&
       (piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))(), piVar6 != (int *)0x0))
    {
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x34))();
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      (**(code **)(**(int **)((int)this + 0x78) + 0x60))(&stack0xffffffe8);
      (**(code **)(**(int **)((int)this + 0x78) + 100))((fVar2 - fVar5) * 2.0,(fVar3 - fVar1) * 2.0)
      ;
    }
    piVar6 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    if (*(char *)((int)this + 0xa1) != '\0') {
      if (cVar4 == '\0') {
        (**(code **)(*piVar6 + 0x5c))(0,*(undefined4 *)((int)this + 0x78));
        (**(code **)(*piVar6 + 0x5c))(1,*(undefined4 *)((int)this + 0x78));
        return;
      }
      if (*(char *)((int)this + 0xa1) != '\0') {
        return;
      }
    }
    (**(code **)(*piVar6 + 0x58))(0,*(undefined4 *)((int)this + 0x78));
    (**(code **)(*piVar6 + 0x58))(1,*(undefined4 *)((int)this + 0x78));
  }
  return;
}

// [PDB] SP::cObstacleManager::LoadObstacleDistribute - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; EA::Messaging::MessageBasic<7> *, unsigned int)
// [PDB] SP::cObstacleManager::LoadObstacleDistribute - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; EA::Messaging::MessageBasic<7> *, unsigned int)
void __fastcall __thiscall SP::cObstacleManager::LoadObstacleDistribute(void *param_1)

{
  int *piVar1;
  int *piVar2;
  
  FUN_005dda30(param_1,0);
  FUN_0058d1c0(*(void **)((int)param_1 + 0x5c),'\0');
  piVar1 = FUN_008105b0((void *)((int)param_1 + 0x14),-0xfe63d19,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = FUN_008105b0((void *)((int)param_1 + 0x2c),-0xfe63d19,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    (**(code **)(*piVar2 + 0x28))(4,1);
    (**(code **)(*piVar2 + 0x28))(0x20,1);
                    // WARNING: Could not recover jumptable at 0x005dea53. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x94))();
    return;
  }
  return;
}

// [PDB] SP::cObstacleManager::LoadObstacleDistribute - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; EA::Messaging::MessageBasic<7> *, unsigned int)
// [PDB] SP::cObstacleManager::LoadObstacleDistribute - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; EA::Messaging::MessageBasic<7> *, unsigned int)
undefined4 * __fastcall __thiscall SP::cObstacleManager::LoadObstacleDistribute(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_char_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_char_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_char_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_char_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_char_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_char_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_char_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_char_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0;
  param_1[2] = &PTR_LAB_013f92b0;
  param_1[3] = &PTR_LAB_013f92a0;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 5);
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0xb);
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0x11);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)((int)param_1 + 0xa2) = 0;
  *(undefined1 *)((int)param_1 + 0xa3) = 0xff;
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = &PTR_pfnAPC_010829f0_013f925c;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined1 *)((int)param_1 + 0xd1) = 1;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)((int)param_1 + 0x101) = 0;
  *(undefined1 *)((int)param_1 + 0x102) = 0;
  *(undefined1 *)((int)param_1 + 0x103) = 1;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  *(undefined1 *)((int)param_1 + 0x106) = 1;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x2e] = param_1;
  return param_1;
}

// [PDB] SP::cObstacleManager::LoadObstacleDistribute - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; EA::Messaging::MessageBasic<7> *, unsigned int)
// [PDB] SP::cObstacleManager::LoadObstacleDistribute - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; EA::Messaging::MessageBasic<7> *, unsigned int)
void __thiscall __thiscall SP::cObstacleManager::LoadObstacleDistribute(void *this,int *param_1)

{
  int *this_00;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 auStack_10 [4];
  
  switch(param_1) {
  case (int *)0x100:
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    param_1 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      iVar2 = *piVar6;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      piVar6 = GonzagoHintConditions((int *)&param_1);
      cVar1 = (**(code **)(iVar2 + 0xc))((int *)((int)this + 0xbc),piVar6,uVar7,uVar8,uVar9,uVar10);
      if ((((cVar1 != '\0') && (iVar2 = FUN_00421eb0((int *)&param_1), iVar2 != 0)) &&
          (iVar3 = FUN_00432f10(*(int *)(iVar2 + 0x18)), *(char *)((int)this + 0xd0) != '\0')) &&
         (uVar4 = FUN_00573070(*(void **)((int)this + 0x5c),iVar2), (char)uVar4 != '\0')) {
        uVar7 = FUN_00573050(*(int *)((int)this + 0x5c));
        if ((char)uVar7 == '\0') {
          iVar2 = -0x3bac3a;
          pvVar5 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(pvVar5,iVar2);
        }
        else {
          FUN_00579720(*(void **)((int)this + 0x5c),iVar3,*(int *)((int)this + 0xbc),
                       *(undefined4 *)((int)this + 0xc0),*(undefined4 *)((int)this + 0xc4));
        }
        if (param_1 == (int *)0x0) {
          return;
        }
        (**(code **)(*param_1 + 4))();
        return;
      }
    }
    FUN_005dda30(this,0);
    FUN_00572160(auStack_10);
    FUN_0058cee0(*(void **)((int)this + 0x5c),(undefined4 *)((int)this + 0xbc));
    iVar2 = 0;
    uVar4 = 0x3f1bf54;
    pvVar5 = (void *)FUN_00401050();
    eastl::intrusive_list_node::_intrusive_list_node(pvVar5,uVar4,iVar2);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
      return;
    }
    break;
  case (int *)0x102:
    if (*(char *)((int)this + 0xec) == '\0') {
      SP::FlockWithKindFunction(*(void **)((int)this + 0x5c),1,2,'\x01');
      return;
    }
    *(undefined4 *)((int)this + 200) = 0x61c7098;
    pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
    if (pvVar5 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)SP::cSeaTradeRoutesGfx::AddTradeRibbon(pvVar5,(int)this + 0xb4);
    }
    this_00 = (int *)((int)this + 0xe8);
    FUN_00b5f950(this_00,piVar6);
    SP::cSeaTradeRoutesGfx::AddTradeRibbon((void *)*this_00,*(int *)((int)this + 0xf0),(uint)*(byte *)((int)this + 0xf4));
    SP::cSeaTradeRoutesGfx::AddTradeRibbon(*this_00);
    return;
  case (int *)0x103:
    SP::FlockWithKindFunction(*(void **)((int)this + 0x5c),2,2,'\x01');
    return;
  case (int *)0x104:
    SP::cObstacleManager::LoadObstacleDistribute(this);
    return;
  case (int *)0x107:
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar6 + 0x18))(&DAT_0153c326,0,0,0);
  }
  return;
}

// [PDB] SP::cObstacleManager::CleanObstacleMultiMapData - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; eastl::fixed_hash_multimap<unsigned __int64,EA::AutoRefCount<SP::Obstacle>,256,257,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0> *, uint64)
// [PDB] SP::cObstacleManager::CleanObstacleMultiMapData - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; eastl::fixed_hash_multimap<unsigned __int64,EA::AutoRefCount<SP::Obstacle>,256,257,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0> *, uint64)
void __fastcall __thiscall SP::cObstacleManager::CleanObstacleMultiMapData(void *param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  
  if (*(char *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x5c) + 0x7c) + 0xc) + 0x44) != '\0') {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x5c) + 0x78);
    piVar3 = FUN_008105b0((void *)(iVar1 + 0x14),0x3f67620,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = FUN_008105b0((void *)(iVar1 + 0x2c),0x3f67620,'\x01');
    }
    bVar2 = (**(code **)(*piVar3 + 0x28))();
    if ((bVar2 & 1) != 0) {
      return;
    }
  }
  SP::cCitySimulator::OnTick(0xf515d2c3);
  *(undefined4 *)((int)param_1 + 0xcc) = 0x102;
  FUN_005df470(param_1,(int *)0x102);
  return;
}

// [PDB] SP::cObstacleManager::CleanObstacleMultiMapData - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; eastl::fixed_hash_multimap<unsigned __int64,EA::AutoRefCount<SP::Obstacle>,256,257,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0> *, uint64)
// [PDB] SP::cObstacleManager::CleanObstacleMultiMapData - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; eastl::fixed_hash_multimap<unsigned __int64,EA::AutoRefCount<SP::Obstacle>,256,257,1,eastl::hash<unsigned __int64>,eastl::equal_to<unsigned __int64>,0> *, uint64)
void __thiscall __thiscall SP::cObstacleManager::CleanObstacleMultiMapData(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (*param_1 != 0) {
    if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) &&
       (*(int *)(*(int *)(*(int *)((int)this + 0x5c) + 0x1cc) + 0x90) == 0x517560a)) {
      piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x40,"Casual",0);
      piVar6 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar2[0xc] = 0;
        *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
        LOCK();
        piVar2[1] = 0;
        UNLOCK();
        piVar2[0xe] = 0;
        *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
        (**(code **)(*piVar2 + 4))();
        piVar6 = piVar2;
      }
      piVar2 = (int *)((int)this + 0xa8);
      *piVar2 = *param_1;
      *(int *)((int)this + 0xac) = param_1[1];
      *(int *)((int)this + 0xb0) = param_1[2];
      piVar6[2] = (int)piVar2;
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar3 + 0x18))(0x4a34c11,piVar6,0,0);
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Casual",0);
      puVar5 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[0xc] = 0;
        *puVar4 = &PTR_SP::Audio::cListener::Update;
        LOCK();
        puVar4[1] = 0;
        UNLOCK();
        puVar4[0xe] = 0;
        *puVar4 = &PTR_SP::Audio::cListener::Update;
        puVar5 = puVar4;
      }
      iVar1 = *(int *)(*(int *)((int)this + 0x5c) + 0x1cc);
      *(int *)(iVar1 + 0x10) = *piVar2;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((int)this + 0xac);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)this + 0xb0);
      puVar5[2] = 0x418a508;
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x18))(0xe11332,puVar5,0,0);
      (**(code **)(*piVar6 + 8))();
      return;
    }
    FUN_005df8f0(this,*param_1,param_1[1],param_1[2]);
  }
  return;
}

// [PDB] SP::cObstacleManager::HandleMessage - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; unsigned int, void *)
// [PDB] SP::cObstacleManager::HandleMessage - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; unsigned int, void *)
undefined4 * __fastcall __thiscall SP::cObstacleManager::HandleMessage(undefined4 *param_1)

{
  FUN_00605e60(param_1);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0;
  param_1[1] = &PTR_LAB_013f93e4;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  return param_1;
}

// [PDB] SP::cObstacleManager::HandleMessage - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; unsigned int, void *)
// [PDB] SP::cObstacleManager::HandleMessage - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; unsigned int, void *)
void __fastcall __thiscall SP::cObstacleManager::HandleMessage(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0;
  param_1[1] = &PTR_LAB_013f93e4;
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  FUN_00605cb0(param_1);
  return;
}

// [PDB] SP::cObstacleManager::HandleMessage - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; unsigned int, void *)
// [PDB] SP::cObstacleManager::HandleMessage - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cObstacleManager *; unsigned int, void *)
void __fastcall __thiscall SP::cObstacleManager::HandleMessage(int param_1)

{
  int *piVar1;
  
  FUN_00605d10(param_1);
  if (*(void **)(param_1 + 0x54) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x54),'\x01');
    piVar1 = *(int **)(param_1 + 0x54);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
                    // WARNING: Could not recover jumptable at 0x005e0e7a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))();
      return;
    }
  }
  return;
}

// [PDB] SP::cObstacleManager::FindObstaclesInRadius - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; const cSPVector3 *, eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *, unsigned int, float, bool8, cSPVector3 *)
// [PDB] SP::cObstacleManager::FindObstaclesInRadius - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; const cSPVector3 *, eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *, unsigned int, float, bool8, cSPVector3 *)
void __fastcall __thiscall SP::cObstacleManager::FindObstaclesInRadius(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_013f94a8;
  param_1[1] = &PTR_LAB_013f9494;
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 4))();
  }
  if ((int *)param_1[0x5d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5d] + 4))();
  }
  if ((int *)param_1[0x5c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5c] + 4))();
  }
  puVar3 = param_1 + 0x11;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  iVar2 = 4;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// [PDB] SP::cObstacleManager::FindObstaclesInRadiusPrecise - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; const cSPVector3 *, float, unsigned int, eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *)
// [PDB] SP::cObstacleManager::FindObstaclesInRadiusPrecise - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; const cSPVector3 *, float, unsigned int, eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *)
float10 __thiscall __thiscall SP::cObstacleManager::FindObstaclesInRadiusPrecise(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x6d) == '\0') {
    return (float10)1;
  }
  if (param_2 != '\0') {
    return (float10)*(float *)(param_1 + 0xe8);
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x18);
}

// [PDB] SP::cObstacleManager::FindObstaclesAlongLine - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall int (this: SP::cObstacleManager *; const cSPVector3 *, const cSPVector3 *, float, eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *, bool8)
// [PDB] SP::cObstacleManager::FindObstaclesAlongLine - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall int (this: SP::cObstacleManager *; const cSPVector3 *, const cSPVector3 *, float, eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *, bool8)
void __thiscall __thiscall SP::cObstacleManager::FindObstaclesAlongLine(void *this,float param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  float fVar2;
  float fVar3;
  float local_8;
  
  if (*(int *)((int)this + 0x10) == 0) {
    local_8 = 1.0;
  }
  else {
    fVar1 = SP::GetRelationshipEvents(*(int *)((int)this + 0x10));
    local_8 = (float)fVar1;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    fVar3 = 1.0;
  }
  else {
    fVar1 = SP::GetRelationshipEvents(*(int *)((int)this + 0x10));
    fVar3 = (float)fVar1;
  }
  if ((local_8 != 1.0) || (fVar3 != 1.0)) {
    if ((*(int *)((int)this + 0x74) == -0x17e90fb7) || (*(int *)((int)this + 0x74) == 0x3eb432)) {
      fVar3 = param_3 - param_1;
      param_1 = param_1 - (fVar3 - fVar3 * local_8) * 0.5;
      param_3 = param_1 + fVar3;
    }
    else {
      fVar2 = param_4 - param_2;
      param_2 = param_2 - (fVar2 - fVar2 * fVar3) * 0.5;
      param_4 = param_2 + fVar2;
    }
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x60))(&param_1);
  return;
}

// [PDB] SP::cObstacleManager::InitObstacleClicking - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::InitObstacleClicking - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __thiscall __thiscall SP::cObstacleManager::InitObstacleClicking(void *this,undefined4 param_1)

{
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    *(char *)((int)this + 0x70) = (char)param_1;
    (**(code **)(**(int **)((int)this + 0x14) + 0x7c))(2,param_1);
  }
  return;
}

// [PDB] SP::cObstacleManager::UpdateObstacleClickBoxes - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::UpdateObstacleClickBoxes - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __thiscall __thiscall SP::cObstacleManager::UpdateObstacleClickBoxes(void *this,float param_1)

{
  float fVar1;
  
  if (*(char *)((int)this + 0x68) == '\0') {
    *(float *)((int)this + 0xf0) = param_1;
    *(float *)((int)this + 0xe8) = param_1;
    *(float *)((int)this + 0xe4) = param_1;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*(int *)this + 0x38))(param_1);
  }
  else {
    fVar1 = *(float *)((int)this + 0xe8);
    if (param_1 <= fVar1) {
      if (param_1 < fVar1) {
        *(undefined4 *)((int)this + 100) = 5;
        *(float *)((int)this + 0xf0) = fVar1;
        *(float *)((int)this + 0xe8) = fVar1;
        *(float *)((int)this + 0xe4) = param_1;
        *(undefined4 *)((int)this + 0xf4) = 0x3f333333;
        *(undefined4 *)((int)this + 0xec) = 0;
        if (*(char *)((int)this + 0x69) != '\0') {
          *(undefined4 *)((int)this + 0x104) = 0x3f8ccccd;
          *(undefined4 *)((int)this + 0xfc) = 0x3f8ccccd;
          *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
          *(undefined4 *)((int)this + 0x10c) = 0x3fd9999a;
          *(undefined4 *)((int)this + 0x110) = 0x3f400000;
          *(undefined4 *)((int)this + 0x108) = 0x3f333333;
          *(undefined4 *)((int)this + 0x100) = 0;
          *(undefined4 *)((int)this + 0x118) = 0x3f400000;
          *(undefined4 *)((int)this + 0x128) = 0x3ecccccd;
          *(undefined4 *)((int)this + 0x124) = 0;
          *(undefined4 *)((int)this + 0x11c) = 0;
          *(undefined4 *)((int)this + 300) = 0x3f19999a;
          *(undefined4 *)((int)this + 0x114) = 0;
          *(undefined4 *)((int)this + 0x130) = 0x3f333333;
          *(undefined4 *)((int)this + 0x120) = 0;
          if (*(int **)((int)this + 0x20) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x20) + 0x5c))(0xffff0000);
            FUN_00804fc0(*(int **)((int)this + 0x20),0.0);
            (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,1);
            return;
          }
        }
      }
    }
    else {
      *(undefined4 *)((int)this + 100) = 4;
      *(float *)((int)this + 0xf0) = fVar1;
      *(float *)((int)this + 0xe8) = fVar1;
      *(float *)((int)this + 0xe4) = param_1;
      *(undefined4 *)((int)this + 0xf4) = 0x3f333333;
      *(undefined4 *)((int)this + 0xec) = 0;
      if (*(char *)((int)this + 0x69) != '\0') {
        *(undefined4 *)((int)this + 0x104) = 0x3f666666;
        *(undefined4 *)((int)this + 0xfc) = 0x3f666666;
        *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
        *(undefined4 *)((int)this + 0x10c) = 0x3fd9999a;
        *(undefined4 *)((int)this + 0x110) = 0x3f400000;
        *(undefined4 *)((int)this + 0x108) = 0x3f333333;
        *(undefined4 *)((int)this + 0x100) = 0;
        *(undefined4 *)((int)this + 0x118) = 0x3f400000;
        *(undefined4 *)((int)this + 0x128) = 0x3ecccccd;
        *(undefined4 *)((int)this + 0x124) = 0;
        *(undefined4 *)((int)this + 0x11c) = 0;
        *(undefined4 *)((int)this + 300) = 0x3f19999a;
        *(undefined4 *)((int)this + 0x114) = 0;
        *(undefined4 *)((int)this + 0x130) = 0x3f333333;
        *(undefined4 *)((int)this + 0x120) = 0;
        if (*(int **)((int)this + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x20) + 0x5c))(0xff00ff00);
          FUN_00804fc0(*(int **)((int)this + 0x20),0.0);
          (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,1);
          return;
        }
      }
    }
  }
  return;
}

// [PDB] SP::cObstacleManager::CalculateObstaclesOcclusionAlpha - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; const cSPVector3 *, const cSPVector3 *, float, bool8)
// [PDB] SP::cObstacleManager::CalculateObstaclesOcclusionAlpha - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; const cSPVector3 *, const cSPVector3 *, float, bool8)
void __fastcall __thiscall SP::cObstacleManager::CalculateObstaclesOcclusionAlpha(int param_1)

{
  undefined4 unaff_ESI;
  float10 fVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    *(undefined4 *)(param_1 + 100) = 3;
    if ((*(char *)(param_1 + 0x69) != '\0') && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))(1,1);
    }
    return;
  }
  if (((((*(float *)(param_1 + 0xac) == 0.08) || (*(float *)(param_1 + 200) == 0.08)) &&
       (*(float *)(param_1 + 0xcc) == *(float *)(param_1 + 200))) &&
      ((*(float *)(param_1 + 0xd8) <= *(float *)(param_1 + 0xd0) &&
       (*(float *)(param_1 + 0xb0) == *(float *)(param_1 + 0xac))))) &&
     (*(float *)(param_1 + 0xbc) <= *(float *)(param_1 + 0xb4))) {
    FUN_00804fc0(*(int **)(param_1 + 0x10),0.0);
  }
  if (*(char *)(param_1 + 0x69) == '\0') {
    return;
  }
  cVar2 = '\0';
  (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))(1);
  if ((*(int *)(param_1 + 0x74) == -0x17e90fb7) || (*(int *)(param_1 + 0x74) == 0x3eb432)) {
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0xb4) = unaff_ESI;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xb8) = 0x3da3d70a;
      *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xcc) = 0x3f800000;
      *(undefined4 *)(param_1 + 200) = 0x3f800000;
    }
    else {
      FUN_00808190(*(int **)(param_1 + 0x10),0x3da3d70a,0x3f800000);
      *(undefined4 *)(param_1 + 0xb8) = 0x3da3d70a;
      *(undefined4 *)(param_1 + 0xb0) = 0x3da3d70a;
      *(undefined4 *)(param_1 + 0xbc) = 0x3f333333;
      *(undefined4 *)(param_1 + 0xc0) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xc4) = 0x3f000000;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xcc) = 0x3f800000;
      *(undefined4 *)(param_1 + 200) = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  else {
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      goto LAB_005e3c5f;
    }
    FUN_00808190(*(int **)(param_1 + 0x10),0x3f800000,0x3da3d70a);
    *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 200) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd8) = 0x3f333333;
    *(undefined4 *)(param_1 + 0xdc) = 0x3dcccccd;
    *(undefined4 *)(param_1 + 0xd4) = 0x3da3d70a;
    *(undefined4 *)(param_1 + 0xcc) = 0x3da3d70a;
    *(undefined4 *)(param_1 + 0xe0) = 0x3f000000;
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
LAB_005e3c5f:
  fVar1 = FUN_00805040(*(int **)(param_1 + 0x10));
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x140) = unaff_ESI;
    *(undefined4 *)(param_1 + 0x144) = 0;
    return;
  }
  *(float *)(param_1 + 0x144) = (float)fVar1;
  *(float *)(param_1 + 0x13c) = (float)fVar1;
  *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x150) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x148) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x14c) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x140) = 0;
  return;
}

// [PDB] SP::cObstacleManager::GetGameModelFootprint - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall const SP::cProjectedFootprint * (this: SP::cObstacleManager *; SP::cMWModel *, SP::cIModelWorld *)
// [PDB] SP::cObstacleManager::GetGameModelFootprint - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall const SP::cProjectedFootprint * (this: SP::cObstacleManager *; SP::cMWModel *, SP::cIModelWorld *)
undefined4 * __fastcall __thiscall SP::cObstacleManager::GetGameModelFootprint(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_013f68e8;
  param_1[1] = &PTR_LAB_013f68d8;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  *(undefined1 *)((int)param_1 + 0xe) = 1;
  *(undefined1 *)((int)param_1 + 0xf) = 1;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0xfffffffe;
  param_1[7] = 0x40a00000;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  FUN_006b5060(param_1 + 0x15);
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  return param_1;
}

// [PDB] SP::cObstacleManager::GetGameModelFootprint - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall const SP::cProjectedFootprint * (this: SP::cObstacleManager *; SP::cMWModel *, SP::cIModelWorld *)
// [PDB] SP::cObstacleManager::GetGameModelFootprint - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall const SP::cProjectedFootprint * (this: SP::cObstacleManager *; SP::cMWModel *, SP::cIModelWorld *)
undefined4 * __fastcall __thiscall SP::cObstacleManager::GetGameModelFootprint(undefined4 *param_1)

{
  SP::cObstacleManager::GetGameModelFootprint(param_1);
  *param_1 = &PTR_FUN_013f9564;
  param_1[1] = &PTR_LAB_013f9554;
  param_1[0x31] = 0;
  param_1[0x32] = 0xffffffff;
  return param_1;
}

// [PDB] SP::cObstacleManager::GetTerrainModelFootprint - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall const SP::cProjectedFootprint * (this: SP::cObstacleManager *; SP::cMWModel *, SP::cIModelWorld *)
// [PDB] SP::cObstacleManager::GetTerrainModelFootprint - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall const SP::cProjectedFootprint * (this: SP::cObstacleManager *; SP::cMWModel *, SP::cIModelWorld *)
void __thiscall __thiscall SP::cObstacleManager::GetTerrainModelFootprint(void *this,undefined1 param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((int)this + 0x10c) = param_1;
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_005e1fa0(*(void **)(*(int *)((int)this + 0xc) + iVar2 * 4),param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
float10 __fastcall __thiscall SP::cObstacleManager::DrawDebugInfo(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))();
  return (float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 4);
}

// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
void __fastcall __thiscall SP::cObstacleManager::DrawDebugInfo(int param_1)

{
  void *this;
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 local_10 [4];
  
  if (((*(char *)(param_1 + 0x70) != '\0') && (*(int *)(param_1 + 0x30) != 0)) ||
     (*(int *)(param_1 + 0x3c) != 0)) {
    fStack_28 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
    if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
      iVar5 = 0;
      iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
      if (0 < iVar4) {
        do {
          if (*(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4) != 0) {
            this = *(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4);
            fVar6 = FUN_005e2910((int)this,'\x01');
            fVar7 = FUN_005e28c0(*(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4),'\x01');
            pfVar2 = (float *)FUN_005e2890(*(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4),&local_20
                                          );
            fVar9 = pfVar2[2];
            fVar8 = *pfVar2;
            iVar3 = FUN_005e2890(*(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4),local_10);
            iVar1 = *(int *)(param_1 + 0x78);
            if ((iVar1 == -0x17e90fb7) || (iVar1 == 0x3eb432)) {
              local_40 = local_4c;
              local_44 = 0.0;
              local_4c = (float)fVar7 + local_4c;
            }
            else if ((iVar1 == 0x406ccc4a) || (iVar1 == -0x179b45a0)) {
              local_40 = 0.0;
              local_44 = local_48;
              local_48 = (float)fVar6 + local_48;
            }
            SP::cObstacleManager::FindObstaclesAlongLine(this,local_40,local_44,
                         local_40 + (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)),
                         local_44 + (fVar9 - fVar8));
            fStack_28 = local_4c;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
    }
    else {
      pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x38))();
      fStack_28 = pfVar2[2] - *pfVar2;
    }
    iVar4 = *(int *)(param_1 + 0x78);
    local_30 = *(float *)(param_1 + 0xa8);
    local_2c = *(float *)(param_1 + 0xac);
    if ((iVar4 == -0x17e90fb7) || (iVar4 == 0x3eb432)) {
      local_48 = *(float *)(param_1 + 0xb4) - local_2c;
    }
    else {
      local_48 = *(float *)(param_1 + 0xc4) + *(float *)(param_1 + 0xbc) + local_48;
    }
    if ((iVar4 == 0x406ccc4a) || (iVar4 == -0x179b45a0)) {
      fStack_28 = *(float *)(param_1 + 0xb0) - local_30;
    }
    else {
      fStack_28 = *(float *)(param_1 + 0xc0) + *(float *)(param_1 + 0xb8) + fStack_28;
    }
    if (iVar4 == -0x17e90fb7) {
      local_30 = *(float *)(param_1 + 0xb0) - fStack_28;
    }
    else if (iVar4 == -0x179b45a0) {
      local_2c = *(float *)(param_1 + 0xb4) - local_48;
    }
    fStack_28 = local_30 + fStack_28;
    fStack_24 = local_2c + local_48;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))(&local_30);
    return;
  }
  if ((*(int *)(param_1 + 0x74) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))();
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    fStack_28 = pfVar2[2];
    fStack_24 = pfVar2[3];
    fVar10 = fStack_28 - local_30;
    fVar11 = fStack_24 - local_2c;
    fVar8 = (*(float *)(param_1 + 0xb0) - *(float *)(param_1 + 0xa8)) / fVar10;
    fVar9 = (*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xac)) / fVar11;
    if (fVar8 < fVar9) {
      fVar9 = fVar8;
    }
    if (*(int *)(param_1 + 0x74) != 1) {
      local_30 = local_30 - (1.0 - fVar9) * fVar10 * 0.5;
      local_2c = local_2c - (1.0 - fVar9) * fVar11 * 0.5;
      fStack_28 = local_30 + fVar10;
      fStack_24 = local_2c + fVar11;
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))(&local_30);
      FUN_00808210(*(int **)(param_1 + 0x2c),(int)local_44);
      return;
    }
    local_20 = *(float *)(param_1 + 0xa8);
    fStack_1c = *(float *)(param_1 + 0xac);
    if (*(int *)(param_1 + 0x78) == -0x17e90fb7) {
      local_20 = *(float *)(param_1 + 0xb0) - fVar9 * fVar10;
    }
    else if (*(int *)(param_1 + 0x78) == -0x179b45a0) {
      fStack_1c = *(float *)(param_1 + 0xb4) - fVar9 * fVar11;
    }
    fStack_18 = local_20 + fVar9 * fVar10;
    fStack_14 = fStack_1c + fVar9 * fVar11;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))(&local_20);
  }
  return;
}

// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
void __fastcall __thiscall SP::cObstacleManager::DrawDebugInfo(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f9638;
  param_1[1] = &PTR_LAB_013f9628;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0xe816f049;
  *(undefined1 *)((int)param_1 + 0x71) = 1;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x27] = 0xbf800000;
  param_1[0x28] = 0xbf800000;
  param_1[0x29] = 0xbf800000;
  param_1[0x33] = 0xbf800000;
  param_1[0x34] = 0xbf800000;
  param_1[0x35] = 0xbf800000;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)((int)param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x93) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  *(undefined1 *)((int)param_1 + 0xda) = 1;
  *(undefined1 *)((int)param_1 + 0xdb) = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe6) = 0;
  *(undefined1 *)((int)param_1 + 0xe7) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0x3f800000;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x43) = 1;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  return;
}

// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
void __fastcall __thiscall SP::cObstacleManager::DrawDebugInfo(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013f9638;
  param_1[1] = &PTR_LAB_013f9628;
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  FUN_00ae6970(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cObstacleManager::cObstacleManager - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::cObstacleManager - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
int * __thiscall __thiscall SP::cObstacleManager::cObstacleManager(void *this,uint param_1,undefined1 *param_2)

{
  uint _Size;
  void *_Dst;
  
  _Size = param_1;
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1,"Editor",0);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + param_1;
  param_1 = CONCAT31(param_1._1_3_,*param_2);
  if (_Size != 0) {
    memset(_Dst,param_1,_Size);
  }
  *(uint *)((int)this + 4) = *(int *)this + _Size;
  return this;
}

